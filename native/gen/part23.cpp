#include "game.hpp"
// function 9984
Value w43(const Call& c) { (void)c;   const Value K_7837 = c.fn->held_()[0]; const Value w_7840 = c.fn->held_()[1]; const Value q2_7842 = c.fn->held_()[2];  Value p_7843 = c[0]; 
return listed({get(p_7843, NM(138), SITE(383)), Value(function(w44, "", 0, {K_7837, p_7843, w_7840, q2_7842}, 2))});
}
// dab 10442
Value f74(Value c2_8028, Value x_8029, Value y_8030, double rx_8031, Value ry_8032, Value paint4_8033, double a2_8034) { Globals& G = *now_; 
(void)({ const Value t744 = ({ const Value t742[] = {({ const Value t743[] = {Value(a2_8034), Value(5.0)}; call(G.each_422, undefined, t743, uint32_t(2)); })}; call(paint4_8033, undefined, t742, uint32_t(1)); }); set(c2_8028, NM(27), t744, SITE(594)); t744; });
{ double e_8035 = 0.0;
for (; (e_8035 < 5.0); (e_8035 = (e_8035 + 1.0))) {
{
double k_8036 = (0.5 + (0.22 * e_8035));
(void)({ const Value t746 = c2_8028; invoke(t746, NM(179), SITE(595), nullptr, uint32_t(0)); });
(void)({ const Value t747 = c2_8028; ({ const Value t748[] = {x_8029, y_8030, Value((rx_8031 * k_8036)), Value((num(ry_8032) * k_8036)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t747, NM(180), SITE(596), t748, uint32_t(7)); }); });
(void)({ const Value t749 = c2_8028; invoke(t749, NM(181), SITE(597), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10454
Value w76(const Call& c) { (void)c;   const Value sh3_8037 = c.fn->held_()[0];  Value u_8039 = c[0]; 
double w_8040 = 0.016;
double y_8041 = Jmax(0.012, num(u_8039));
{ double i_8042 = 0.0;
for (; ({ double t755 = i_8042; less(Value(t755), lengthOf(sh3_8037, SITE(602)), 0); }); (i_8042 = (i_8042 + 1.0))) {
{
const Value t756 = listOf(element(sh3_8037, i_8042)); Value a2_8043 = element(t756, 0.0); Value b_8044 = element(t756, 1.0); const Value t758 = listOf(element(sh3_8037, ({ double t757 = (i_8042 + 1.0); Jmod(t757, num(lengthOf(sh3_8037, SITE(603)))); }))); Value p_8045 = element(t758, 0.0); Value q2_8046 = element(t758, 1.0);
if (({ bool t759 = less(b_8044, Value(y_8041), 2); (t759 == less(q2_8046, Value(y_8041), 2)); })) {
continue;
}
(void)(w_8040 = ({ double t762 = w_8040; Jmax(t762, std::fabs(num(add(a2_8043, Value(({ double t761 = ({ double t760 = (num(p_8045) - num(a2_8043)); (t760 * (y_8041 - num(b_8044))); }); (t761 / (num(q2_8046) - num(b_8044))); })))))); }));
}
} }
return Value(w_8040);
}
// fillRect 11041
Value w134(const Call& c) { (void)c; Value self = c.self;  const Value own9_8355 = c.fn->held_()[0]; Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8351 = c.fn->held_()[2]; const Value Y_8352 = c.fn->held_()[3]; const Value out10_8354 = c.fn->held_()[4]; Box* n3_8360 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8463 = c[0]; Value y_8464 = c[1]; Value w_8465 = c[2]; Value h4_8466 = c[3]; 
(void)({ const Value t1300 = get(own9_8355, NM(46), SITE(888)); ({ const Value t1301[] = {self, x_8463, y_8464, w_8465, h4_8466}; invoke(t1300, NM(236), SITE(889), t1301, uint32_t(5)); }); });
(void)f120(listed({f115(self, x_8463, y_8464, M7_8356), f115(self, add(x_8463, w_8465), y_8464, M7_8356), ({ Value t1302 = add(x_8463, w_8465); f115(self, t1302, add(y_8464, h4_8466), M7_8356); }), f115(self, x_8463, add(y_8464, h4_8466), M7_8356)}), self, X_8351, Y_8352, out10_8354, n3_8360);
return undefined;
}
// function 11459
Value w175(const Call& c) { (void)c;   const double A3_8792 = num(c.fn->held_()[0]); const Value G17_8787 = c.fn->held_()[1];  Value q2_8800 = c[0]; 
return Value(((equal(get(q2_8800, NM(57), SITE(1245)), TX(61)) && ({ Value t1915 = add(Value(A3_8792), G17_8787); less(t1915, Value((num(get(q2_8800, NM(78), SITE(1246))) - 60.0)), 1); })) && less(Value(A3_8792), add(get(q2_8800, NM(76), SITE(1247)), Value(60.0)), 0)));
}
// function 12769
Value w210(const Call& c) { (void)c;     Value p_9172 = c[0]; 
return element(p_9172, 1.0);
}
// goods 16356
Value w275(const Call& c) { Globals& G = *now_; (void)c;     Value K_9695 = c[0]; Value P15_9696 = c[1]; Value a2_9697 = c[2]; Value b_9698 = c[3]; Value w_9699 = c[4]; Value h4_9700 = c[5]; Value t3810 = c[6]; if (t3810.undef()) t3810 = Value(object()); const Value t3811 = t3810; needObject(t3811); Value t3812 = get(t3811, NM(115), SITE(2491)); if (t3812.undef()) t3812 = TX(2); Value what_9701 = t3812; Value t3813 = get(t3811, NM(136), SITE(2492)); if (t3813.undef()) t3813 = Value(1.0); Value seed2_9702 = t3813; Value t3814 = get(t3811, NM(398), SITE(2493)); if (t3814.undef()) t3814 = Value(1.0); Value open11_9703 = t3814; 
if (((less(get(P15_9696, NM(264), SITE(2494)), Value(4.0), 0) || less(w_9699, Value(1.0), 0)) || less(h4_9700, Value(1.0), 0))) {
return undefined;
}
const Value t3815 = K_9695; needObject(t3815); Value L3_9704 = get(t3815, NM(191), SITE(2495)); double on13_9706 = (num(open11_9703) * num(get(L3_9704, NM(223), SITE(2496)))); Value kind3_9707 = ({ const Value t3816[] = {what_9701, seed2_9702}; call(G.kindOf2_705, undefined, t3816, uint32_t(2)); });

const Value t3817 = K_9695; needObject(t3817); Value c2_9710 = get(t3817, NM(159), SITE(2497)); Value x02_9711 = ({ const Value t3818 = P15_9696; ({ const Value t3819[] = {a2_9697}; invoke(t3818, NM(113), SITE(2498), t3819, uint32_t(1)); }); }); Value x12_9712 = ({ const Value t3820 = P15_9696; ({ const Value t3821[] = {add(a2_9697, w_9699)}; invoke(t3820, NM(113), SITE(2499), t3821, uint32_t(1)); }); }); Value y02_9713 = ({ const Value t3822 = P15_9696; ({ const Value t3823[] = {add(b_9698, h4_9700)}; invoke(t3822, NM(270), SITE(2500), t3823, uint32_t(1)); }); }); Value y12_9714 = ({ const Value t3824 = P15_9696; ({ const Value t3825[] = {b_9698}; invoke(t3824, NM(270), SITE(2501), t3825, uint32_t(1)); }); }); Value G17_9715 = ({ const Value t3826 = c2_9710; ({ const Value t3827[] = {Value(0.0), y02_9713, Value(0.0), y12_9714}; invoke(t3826, NM(294), SITE(2502), t3827, uint32_t(4)); }); });
(void)({ const Value t3828 = G17_9715; ({ const Value t3829[] = {Value(0.0), ({ const Value t3830 = K_9695; ({ const Value t3831[] = {G.LAMP_695, Value((0.34 * on13_9706))}; invoke(t3830, NM(262), SITE(2503), t3831, uint32_t(2)); }); })}; invoke(t3828, NM(45), SITE(2504), t3829, uint32_t(2)); }); });
(void)({ const Value t3832 = G17_9715; ({ const Value t3833[] = {Value(0.3), ({ const Value t3834 = K_9695; ({ const Value t3835[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9706))}; invoke(t3834, NM(262), SITE(2505), t3835, uint32_t(2)); }); })}; invoke(t3832, NM(45), SITE(2506), t3833, uint32_t(2)); }); });
(void)({ const Value t3836 = G17_9715; ({ const Value t3837[] = {Value(1.0), ({ const Value t3838 = K_9695; ({ const Value t3839[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9706) + 0.08))}; invoke(t3838, NM(262), SITE(2507), t3839, uint32_t(2)); }); })}; invoke(t3836, NM(45), SITE(2508), t3837, uint32_t(2)); }); });
(void)({ const Value t3840 = G17_9715; set(c2_9710, NM(27), t3840, SITE(2509)); t3840; });
(void)({ const Value t3841 = c2_9710; invoke(t3841, NM(179), SITE(2510), nullptr, uint32_t(0)); });
(void)({ const Value t3842 = c2_9710; ({ const Value t3843[] = {x02_9711, y02_9713}; invoke(t3842, NM(186), SITE(2511), t3843, uint32_t(2)); }); });
(void)({ const Value t3844 = c2_9710; ({ const Value t3845[] = {x12_9712, y02_9713}; invoke(t3844, NM(185), SITE(2512), t3845, uint32_t(2)); }); });
(void)({ const Value t3846 = c2_9710; ({ const Value t3847[] = {x12_9712, y12_9714}; invoke(t3846, NM(185), SITE(2513), t3847, uint32_t(2)); }); });
(void)({ const Value t3848 = c2_9710; ({ const Value t3849[] = {x02_9711, y12_9714}; invoke(t3848, NM(185), SITE(2514), t3849, uint32_t(2)); }); });
(void)({ const Value t3850 = c2_9710; invoke(t3850, NM(184), SITE(2515), nullptr, uint32_t(0)); });
(void)({ const Value t3851 = c2_9710; invoke(t3851, NM(181), SITE(2516), nullptr, uint32_t(0)); });

if (equal(kind3_9707, TX(182))) {
{
double n3_9736 = Jmax(2.0, Jround((num(h4_9700) / 0.55))); double d_9737 = ((num(h4_9700) * 0.86) / n3_9736);
{ double j_9738 = 0.0;
for (; (j_9738 < n3_9736); (j_9738 = (j_9738 + 1.0))) {
{
double y_9739 = (0.08 + (j_9738 * d_9737));
(void)({ double t3853 = (num(w_9699) - 0.24); f280(0.12, y_9739, Value(t3853), 0.05, G.WOOD2_700, 0.75, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
{ double x_9740 = 0.2; double e_9741 = 0.0;
for (; ({ double t3855 = x_9740; (t3855 < (num(w_9699) - 0.4)); }); (e_9741 = (e_9741 + 1.0))) {
{
double u_9742 = (0.1 + (0.16 * num(({ double t3856 = e_9741; f276(t3856, j_9738, seed2_9702); })))); double v_9743 = (d_9737 * (0.42 + (0.38 * num(({ double t3857 = e_9741; f276(t3857, (j_9738 + 9.0), seed2_9702); })))));
if (less(({ double t3858 = e_9741; f276(t3858, (j_9738 + 20.0), seed2_9702); }), Value(0.86), 0)) {
(void)({ double t3861 = x_9740; f280(t3861, (y_9739 + 0.05), Value(u_9742), v_9743, ({ Value t3860 = G.BOOKS_697; element(t3860, double(i32((num(({ double t3859 = e_9741; f276(t3859, (j_9738 + 30.0), seed2_9702); })) * 6.0)) | i32(0.0))); }), 0.82, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
(void)(x_9740 = (x_9740 + (u_9742 + 0.035)));
}
} }
}
} }
if ((less(w_9699, Value(2.4), 1) && less(f276(5.0, MISSING, seed2_9702), Value(0.7), 0))) {
(void)f281((num(w_9699) * (0.25 + (0.5 * num(f276(6.0, MISSING, seed2_9702))))), 7.0, MISSING, P15_9696, a2_9697, b_9698, seed2_9702, K_9695, L3_9704, on13_9706);
}
}
} else {
if (equal(kind3_9707, TX(183))) {
{
{ double j_9744 = 0.0;
for (; (j_9744 < 3.0); (j_9744 = (j_9744 + 1.0))) {
{
double y_9745 = (0.3 + ((j_9744 * num(h4_9700)) * 0.27));
(void)({ double t3863 = (num(w_9699) - 0.3); f280(0.15, y_9745, Value(t3863), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
{ double x_9746 = 0.3; double e_9747 = 0.0;
for (; ({ double t3865 = x_9746; (t3865 < (num(w_9699) - 0.35)); }); (e_9747 = (e_9747 + 1.0)), (void)(x_9746 = (x_9746 + 0.34))) {
if (less(({ double t3866 = e_9747; f276(t3866, j_9744, seed2_9702); }), Value(0.74), 0)) {
{
(void)({ double t3870 = x_9746; double t3871 = (0.1 + (0.1 * num(({ double t3867 = e_9747; f276(t3867, (j_9744 + 4.0), seed2_9702); })))); f280(t3870, (y_9745 + 0.045), Value(0.2), t3871, ({ Value t3869 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3869, double(i32((num(({ double t3868 = double(i32(e_9747) >> (u32(2.0) & 31)); f276(t3868, (j_9744 + 8.0), seed2_9702); })) * 3.0)) | i32(0.0))); }), 0.8, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
(void)({ double t3873 = (x_9746 + 0.06); double t3874 = ((y_9745 + 0.13) + (0.1 * num(({ double t3872 = e_9747; f276(t3872, (j_9744 + 4.0), seed2_9702); })))); f280(t3873, t3874, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
}
} }
}
} }
if (less(w_9699, Value(2.2), 1)) {
(void)f281((num(w_9699) * (0.3 + (0.5 * num(f276(6.0, MISSING, seed2_9702))))), 7.0, MISSING, P15_9696, a2_9697, b_9698, seed2_9702, K_9695, L3_9704, on13_9706);
}
}
} else {
if (equal(kind3_9707, TX(184))) {
{
double n3_9748 = Jmax(1.0, Jround((num(w_9699) / 1.25)));
(void)f280(0.0, 0.0, w_9699, 0.16, G.WOOD2_700, 0.7, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
{ double e_9749 = 0.0;
for (; (e_9749 < n3_9748); (e_9749 = (e_9749 + 1.0))) {
{
double x_9750 = ((num(w_9699) * (e_9749 + 0.5)) / n3_9748); Value q2_9751 = ({ Value t3876 = G.CLOTH_698; element(t3876, double(i32((num(f276(e_9749, 1.0, seed2_9702)) * 6.0)) | i32(0.0))); }); double t_9752 = Jmin((num(h4_9700) - 0.1), 1.62);
if (less(f276(e_9749, 2.0, seed2_9702), Value(0.78), 0)) {
{
(void)({ const Value t3877 = P15_9696; ({ const Value t3878[] = {listed({listed({Value((num(add(a2_9697, Value(x_9750))) - 0.24)), add(b_9698, Value((t_9752 * 0.84)))}), listed({add(add(a2_9697, Value(x_9750)), Value(0.24)), add(b_9698, Value((t_9752 * 0.84)))}), listed({add(add(a2_9697, Value(x_9750)), Value(0.17)), add(b_9698, Value((t_9752 * 0.58)))}), listed({add(add(a2_9697, Value(x_9750)), Value(0.26)), add(b_9698, Value((t_9752 * 0.34)))}), listed({Value((num(add(a2_9697, Value(x_9750))) - 0.26)), add(b_9698, Value((t_9752 * 0.34)))}), listed({Value((num(add(a2_9697, Value(x_9750))) - 0.17)), add(b_9698, Value((t_9752 * 0.58)))})}), f277(q2_9751, 0.85, K_9695, L3_9704, on13_9706), Value(false)}; invoke(t3877, NM(274), SITE(2517), t3878, uint32_t(3)); }); });
(void)f280((x_9750 - 0.07), (t_9752 * 0.84), Value(0.14), (t_9752 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
(void)f280((x_9750 - 0.03), 0.16, Value(0.06), ((t_9752 * 0.34) - 0.16), G.DARK3_701, 0.6, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
}
} else {
{
(void)f280((x_9750 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_700, 0.8, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
{ double i_9753 = 0.0;
for (; (i_9753 < 3.0); (i_9753 = (i_9753 + 1.0))) {
(void)({ double t3883 = ((x_9750 - 0.34) + (i_9753 * 0.24)); double t3884 = (0.12 + (0.2 * num(({ double t3880 = e_9749; f276(t3880, (i_9753 + 5.0), seed2_9702); })))); f280(t3883, 0.66, Value(0.18), t3884, ({ Value t3882 = G.CLOTH_698; element(t3882, double(i32((num(({ double t3881 = e_9749; f276(t3881, (i_9753 + 11.0), seed2_9702); })) * 6.0)) | i32(0.0))); }), 0.9, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9707, TX(185))) {
{
{ double x_9754 = 0.25; double e_9755 = 0.0;
for (; ({ double t3886 = x_9754; (t3886 < (num(w_9699) - 0.3)); }); (e_9755 = (e_9755 + 1.0)), (void)(x_9754 = (x_9754 + 0.42))) {
{
double v_9756 = ({ double t3887 = (0.28 + (0.5 * double(i32(e_9755) & i32(1.0)))); (t3887 + (0.2 * num(f276(e_9755, 1.0, seed2_9702)))); }); Value q2_9757 = ({ Value t3888 = G.BLOOM_699; element(t3888, double(i32((num(f276(e_9755, 2.0, seed2_9702)) * 4.0)) | i32(0.0))); });
(void)({ double t3889 = (x_9754 - 0.13); f280(t3889, 0.0, Value(0.26), v_9756, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
(void)({ const Value t3890 = P15_9696; ({ const Value t3891[] = {listed({listed({Value((num(add(a2_9697, Value(x_9754))) - 0.1)), add(b_9698, Value(v_9756))}), listed({add(add(a2_9697, Value(x_9754)), Value(0.1)), add(b_9698, Value(v_9756))}), listed({add(add(a2_9697, Value(x_9754)), Value(0.27)), add(add(b_9698, Value(v_9756)), Value(0.36))}), listed({Value((num(add(a2_9697, Value(x_9754))) - 0.27)), add(add(b_9698, Value(v_9756)), Value(0.36))})}), f277(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9695, L3_9704, on13_9706), Value(false)}; invoke(t3890, NM(274), SITE(2518), t3891, uint32_t(3)); }); });
for (Walk t3892(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3892.next();) { Value d_9758 = t3892.now();
(void)({ double t3894 = (num(add(Value(x_9754), d_9758)) - 0.08); f280(t3894, ((v_9756 + 0.3) + (0.1 * num(({ double t3893 = e_9755; f276(t3893, ((num(d_9758) * 9.0) + 4.0), seed2_9702); })))), Value(0.16), 0.15, q2_9757, 0.95, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
}
} }
if (less(w_9699, Value(2.2), 1)) {
(void)f281((num(w_9699) * 0.7), 5.0, MISSING, P15_9696, a2_9697, b_9698, seed2_9702, K_9695, L3_9704, on13_9706);
}
}
} else {
if (equal(kind3_9707, TX(186))) {
{
{ double x_9759 = 0.8; double e_9760 = 0.0;
for (; ({ double t3896 = x_9759; (t3896 < (num(w_9699) - 0.4)); }); (e_9760 = (e_9760 + 1.0)), (void)(x_9759 = (x_9759 + 1.75))) {
{
(void)({ double t3897 = (x_9759 - 0.4); f280(t3897, 0.42, Value(0.8), 0.06, G.WOOD2_700, 0.8, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
(void)({ double t3898 = (x_9759 - 0.03); f280(t3898, 0.0, Value(0.06), 0.42, G.DARK3_701, 0.7, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
for (Walk t3899(listed({Value((-0.56)), Value(0.56)})); t3899.next();) { Value d_9761 = t3899.now();
if (((less(({ double t3900 = e_9760; f276(t3900, ((num(d_9761) * 9.0) + 9.0), seed2_9702); }), Value(0.66), 0) && less(add(Value(x_9759), d_9761), Value(0.2), 1)) && ({ Value t3901 = add(Value(x_9759), d_9761); less(t3901, Value((num(w_9699) - 0.2)), 0); }))) {
{
(void)({ Value t3903; t3903 = ({ const Value t3904 = P15_9696; const Value t3905 = get(t3904, NM(261), SITE(2519)); if (t3905.none()) goto L3902; ({ const Value t3906[] = {add(add(a2_9697, Value(x_9759)), d_9761), add(b_9698, Value(0.94)), Value(0.12), f277(G.SKIN2_702, 0.7, K_9695, L3_9704, on13_9706), Value(false)}; call(t3905, t3904, t3906, uint32_t(5)); }); }); L3902: t3903; });
(void)({ double t3909 = (num(add(Value(x_9759), d_9761)) - 0.19); f280(t3909, 0.1, Value(0.38), 0.72, ({ Value t3908 = G.CLOTH_698; element(t3908, double(i32((num(({ double t3907 = e_9760; f276(t3907, ((num(d_9761) * 9.0) + 20.0), seed2_9702); })) * 6.0)) | i32(0.0))); }), 0.6, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
}
}
(void)({ const Value t3910 = P15_9696; ({ const Value t3911[] = {listed({listed({listed({add(a2_9697, Value(x_9759)), add(b_9698, h4_9700)}), listed({add(a2_9697, Value(x_9759)), Value((num(add(b_9698, h4_9700)) - 0.36))})})}), f277(G.DARK3_701, 0.6, K_9695, L3_9704, on13_9706), Value(0.7)}; invoke(t3910, NM(275), SITE(2520), t3911, uint32_t(3)); }); });
(void)({ double t3912 = (x_9759 - 0.16); double t3913 = (num(h4_9700) - 0.5); f280(t3912, t3913, Value(0.32), 0.16, G.LAMP_695, 1.05, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
} }
}
} else {
{
(void)f280(0.0, 0.0, w_9699, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
(void)f280(0.0, 0.78, w_9699, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706);
{ double x_9762 = 0.14; double e_9763 = 0.0;
for (; ({ double t3915 = x_9762; (t3915 < (num(w_9699) - 0.3)); }); (e_9763 = (e_9763 + 1.0)), (void)(x_9762 = (x_9762 + 0.36))) {
if (less(f276(e_9763, 1.0, seed2_9702), Value(0.85), 0)) {
(void)({ double t3917 = x_9762; double t3918 = (0.1 + (0.14 * num(f276(e_9763, 2.0, seed2_9702)))); f280(t3917, 0.84, Value(0.28), t3918, ({ Value t3916 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3916, double(i32((num(f276(e_9763, 3.0, seed2_9702)) * 4.0)) | i32(0.0))); }), 0.9, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
}
} }
(void)({ double t3919 = (num(w_9699) * 0.08); double t3920 = (num(h4_9700) * 0.78); double t3921 = (num(w_9699) * 0.84); f280(t3919, t3920, Value(t3921), 0.05, G.WOOD2_700, 0.7, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
{ double x_9764 = (num(w_9699) * 0.1); double e_9765 = 0.0;
for (; ({ double t3923 = x_9764; (t3923 < (num(w_9699) * 0.88)); }); (e_9765 = (e_9765 + 1.0)), (void)(x_9764 = (x_9764 + 0.24))) {
(void)({ double t3925 = x_9764; double t3926 = ((num(h4_9700) * 0.78) + 0.05); double t3927 = (0.14 + (0.12 * num(f276(e_9765, 6.0, seed2_9702)))); f280(t3925, t3926, Value(0.16), t3927, ({ Value t3924 = G.BOOKS_697; element(t3924, double(i32((num(f276(e_9765, 7.0, seed2_9702)) * 6.0)) | i32(0.0))); }), 0.8, P15_9696, a2_9697, b_9698, K_9695, L3_9704, on13_9706); });
} }
if (less(w_9699, Value(1.8), 1)) {
(void)f281((num(w_9699) * num(({ const Value t3928[] = {Value(0.25), Value(0.7), f276(8.0, MISSING, seed2_9702)}; call(G.mix3_256, undefined, t3928, uint32_t(3)); }))), 9.0, 0.62, P15_9696, a2_9697, b_9698, seed2_9702, K_9695, L3_9704, on13_9706);
}
}
}
}
}
}
}
return undefined;
}
// function 21017
Value w484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10753 = c.fn->held_()[0];  Value i_10767 = c[0]; 
return Value(less(({ Value t5678 = get(i_10767, NM(78), SITE(3689)); add(t5678, get(G.FUEL_818, NM(548), SITE(3690))); }), a2_10753, 1));
}
// stand 22034
Value f529(Value k_11172, Value rear2_11173, Value s2_11174, Value dir_11175, Value H6_11176) { 
const Value t6488 = f527(k_11172, rear2_11173); needObject(t6488); Value parts4_11177 = get(t6488, NM(574), SITE(4207)); Value mid5_11178 = get(t6488, NM(594), SITE(4208)); const Value t6489 = listOf(parts4_11177); Value q2_11180 = element(t6489, 0.0); Value r_11181 = element(t6489, 1.0);
const Value t6490 = listOf(f531(get(q2_11180, NM(4), SITE(4209)), undefined)); Value xa_11184 = element(t6490, 0.0); Value xb_11185 = element(t6490, 1.0); const Value t6496 = listOf(({ Value t6493 = f530(xa_11184, s2_11174, dir_11175, mid5_11178); Value t6494 = ({ const Value t6491[] = {f530(xa_11184, s2_11174, dir_11175, mid5_11178)}; call(H6_11176, undefined, t6491, uint32_t(1)); }); Value t6495 = f530(xb_11185, s2_11174, dir_11175, mid5_11178); f533(t6493, t6494, t6495, ({ const Value t6492[] = {f530(xb_11185, s2_11174, dir_11175, mid5_11178)}; call(H6_11176, undefined, t6492, uint32_t(1)); })); })); Value g_11186 = element(t6496, 0.0); Value y_11187 = element(t6496, 1.0); Value out10_11188 = listed({made(SHAPE(87), {q2_11180, f530(Value(0.0), s2_11174, dir_11175, mid5_11178), ({ const Value t6497[] = {f530(Value(0.0), s2_11174, dir_11175, mid5_11178)}; call(y_11187, undefined, t6497, uint32_t(1)); }), Value(std::atan(num(g_11186)))})});
if (!truthy(r_11181)) {
return out10_11188;
}
Value Xp_11189 = f530(element(get(q2_11180, NM(462), SITE(4210)), 0.0), s2_11174, dir_11175, mid5_11178); Value hp_11190 = ({ const Value t6498[] = {Xp_11189}; call(y_11187, undefined, t6498, uint32_t(1)); }); Value w_11191 = ({ Value t6499 = get(r_11181, NM(4), SITE(4211)); f531(t6499, element(get(q2_11180, NM(462), SITE(4212)), 0.0)); }); Value Xw_11192 = f530(Value((num(({ Value t6500 = element(w_11191, 0.0); add(t6500, element(w_11191, 1.0)); })) / 2.0)), s2_11174, dir_11175, mid5_11178); const Value t6502 = listOf(f533(Xw_11192, ({ const Value t6501[] = {Xw_11192}; call(H6_11176, undefined, t6501, uint32_t(1)); }), Xp_11189, hp_11190)); Value g2_11193 = element(t6502, 0.0);
(void)({ const Value t6503 = out10_11188; ({ const Value t6504[] = {made(SHAPE(87), {r_11181, Xp_11189, hp_11190, Value(std::atan(num(g2_11193)))})}; invoke(t6503, NM(2), SITE(4213), t6504, uint32_t(1)); }); });
return out10_11188;
}
// flowers 27875
Value w669(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8696 = listed({listed({x_11923, Value((num(y_11924) - 0.12))}), listed({add(x_11923, Value(0.04)), add(y_11924, Value(0.12))})}); f619(t8696, 0.03, ({ const Value t8695[] = {TX(483)}; call(tint4_11915, undefined, t8695, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
for (Walk t8697(listed({listed({Value(0.0), Value(0.16), TX(484)}), listed({Value(0.07), Value(0.2), TX(485)}), listed({Value(0.12), Value(0.13), TX(484)}), listed({Value(0.05), Value(0.12), TX(486)})})); t8697.next();) { const Value t8698 = listOf(t8697.now()); Value a2_11969 = element(t8698, 0.0); Value b_11970 = element(t8698, 1.0); Value q2_11971 = element(t8698, 2.0);
(void)({ const Value t8699[] = {add(x_11923, a2_11969), add(y_11924, b_11970), Value(0.05), ({ const Value t8700[] = {q2_11971}; call(tint4_11915, undefined, t8700, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8699, uint32_t(5)); });
}
return undefined;
}
// sack 28017
Value w708(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11912 = c.fn->held_()[0]; const Value S37_11920 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value w_11913 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4];   
(void)({ const Value t8889 = c2_11912; invoke(t8889, NM(179), SITE(5880), nullptr, uint32_t(0)); });
(void)({ const Value t8890 = c2_11912; ({ const Value t8891[] = {Value((num(element(S37_11920, 0.0)) - 0.2)), add(element(S37_11920, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_1064)}; invoke(t8890, NM(180), SITE(5881), t8891, uint32_t(7)); }); });
(void)({ const Value t8893 = ({ const Value t8892[] = {TX(528)}; call(tint4_11915, undefined, t8892, uint32_t(1)); }); set(c2_11912, NM(27), t8893, SITE(5882)); t8893; });
(void)({ const Value t8894 = c2_11912; invoke(t8894, NM(181), SITE(5883), nullptr, uint32_t(0)); });
if (less(w_11913, Value(0.11), 0)) {
{
(void)({ const Value t8895 = line8_11916; set(c2_11912, NM(178), t8895, SITE(5884)); t8895; });
(void)({ const double t8896 = (0.8 * num(w_11913)); set(c2_11912, NM(182), Value(t8896), SITE(5885)); t8896; });
(void)({ const Value t8897 = c2_11912; invoke(t8897, NM(183), SITE(5886), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tame 31131
Value f809(Value land2_12938) { 
if (truthy(({ const Value t12524 = get(land2_12938, NM(888), SITE(8073)); truthy(t12524) ? t12524 : get(land2_12938, NM(889), SITE(8074)); }))) {
return land2_12938;
}
(void)({ const bool t12525 = true; set(land2_12938, NM(889), Value(t12525), SITE(8075)); t12525; });
for (Keys t12526(get(land2_12938, NM(418), SITE(8076))); t12526.next();) { Value k_12939 = t12526.now();
{
Value R4_12940 = element(get(land2_12938, NM(418), SITE(8077)), k_12939);
if (truthy(get(R4_12940, NM(889), SITE(8078)))) {
continue;
}
(void)({ const bool t12527 = true; set(R4_12940, NM(889), Value(t12527), SITE(8079)); t12527; });
for (Walk t12528(listed({TX(723), TX(724), TX(725)})); t12528.next();) { Value n3_12941 = t12528.now();
if (truthy(element(R4_12940, n3_12941))) {
(void)({ const Value t12529 = f806(element(R4_12940, n3_12941), true); put(R4_12940, n3_12941, t12529); t12529; });
}
}
if (truthy(get(R4_12940, NM(890), SITE(8080)))) {
(void)({ const Value t12532 = ({ const Value t12530 = get(R4_12940, NM(890), SITE(8081)); ({ const Value t12531[] = {Value(function(w810, "", 1, {}, 2))}; invoke(t12530, NM(16), SITE(8082), t12531, uint32_t(1)); }); }); set(R4_12940, NM(890), t12532, SITE(8083)); t12532; });
}
if (truthy(get(R4_12940, NM(217), SITE(8084)))) {
(void)({ const Value t12535 = ({ const Value t12533 = get(R4_12940, NM(217), SITE(8085)); ({ const Value t12534[] = {Value(function(w811, "", 1, {}, 2))}; invoke(t12533, NM(16), SITE(8086), t12534, uint32_t(1)); }); }); set(R4_12940, NM(217), t12535, SITE(8087)); t12535; });
}
if (truthy(get(R4_12940, NM(699), SITE(8088)))) {
(void)({ const Value t12538 = ({ const Value t12536 = get(R4_12940, NM(699), SITE(8089)); ({ const Value t12537[] = {Value(function(w812, "", 2, {}, 2))}; invoke(t12536, NM(16), SITE(8090), t12537, uint32_t(1)); }); }); set(R4_12940, NM(699), t12538, SITE(8091)); t12538; });
}
}
}
if (truthy(get(land2_12938, NM(891), SITE(8092)))) {
(void)f808(get(land2_12938, NM(891), SITE(8093)));
}
return land2_12938;
}
Value w809(const Call& c) { (void)c;  return Value(f809(c[0])); }
// drumPump 32721
Value f876(Value K_13369, Value B13_13370, Value T5_13371, double x_13372, double n3_13373, Value filling_13374) { 
Value P15_13375 = get(T5_13371, NM(677), SITE(8770));
(void)({ const Value t13602 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t13603[] = {Value(function(w877, "", 2, {P15_13375, filling_13374, K_13369, Value(n3_13373), B13_13370, Value(x_13372)}, 2))}; invoke(t13602, NM(21), SITE(8771), t13603, uint32_t(1)); }); });
return undefined;
}
// price 32979
Value f916(Value K_13593, Value i_13594, Value B13_13595, Value T5_13596, Value x_13597) { 
(void)({ const Value t14061 = B13_13595; ({ const Value t14062[] = {Value((num(x_13597) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t14063 = T5_13596; ({ const Value t14064[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t14063, NM(677), SITE(9083), t14064, uint32_t(1)); }); })}; invoke(t14061, NM(244), SITE(9084), t14062, uint32_t(5)); }); });
(void)({ const Value t14065 = B13_13595; ({ const Value t14066[] = {add(x_13597, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t14067 = T5_13596; ({ const Value t14068[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t14067, NM(677), SITE(9085), t14068, uint32_t(1)); }); })}; invoke(t14065, NM(244), SITE(9086), t14066, uint32_t(5)); }); });
(void)({ const Value t14069 = B13_13595; ({ const Value t14070[] = {Value((num(x_13597) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t14071 = T5_13596; ({ const Value t14072[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t14071, NM(677), SITE(9087), t14072, uint32_t(1)); }); })}; invoke(t14069, NM(244), SITE(9088), t14070, uint32_t(5)); }); });
(void)({ const Value t14073 = B13_13595; ({ const Value t14074[] = {Value((num(x_13597) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t14075 = K_13593; ({ const Value t14076[] = {({ const Value t14077 = T5_13596; ({ const Value t14078[] = {get(T5_13596, NM(905), SITE(9089))}; invoke(t14077, NM(677), SITE(9090), t14078, uint32_t(1)); }); })}; invoke(t14075, NM(262), SITE(9091), t14076, uint32_t(1)); }); }), Value(false)}; invoke(t14073, NM(244), SITE(9092), t14074, uint32_t(6)); }); });
bool m3_13598 = equal(get(get(K_13593, NM(151), SITE(9093)), NM(903), SITE(9094)), TX(750)); Value l_13599 = listed({get(i_13594, NM(507), SITE(9095)), add(get(i_13594, NM(507), SITE(9096)), Value(0.09)), Value((num(get(i_13594, NM(507), SITE(9097))) - 0.08))});
(void)({ const Value t14079 = l_13599; ({ const Value t14080[] = {Value(function(w917, "", 2, {B13_13595, K_13593, i_13594, Value(m3_13598), x_13597}, 2))}; invoke(t14079, NM(21), SITE(9098), t14080, uint32_t(1)); }); });
return undefined;
}
Value w916(const Call& c) { (void)c;  return Value(f916(c[0], c[1], c[2], c[3], c[4])); }
// function 33664
Value w957(const Call& c) { Globals& G = *now_; (void)c;   const Value r_13697 = c.fn->held_()[0]; const Value look7_13695 = c.fn->held_()[1]; const Value kinds4_13702 = c.fn->held_()[2]; const Value K_13683 = c.fn->held_()[3]; const Value i_13684 = c.fn->held_()[4]; const Value box10_13693 = c.fn->held_()[5]; const Value out10_13694 = c.fn->held_()[6]; const Value c2_13685 = c.fn->held_()[7]; const Value ink2_13692 = c.fn->held_()[8];  Value x_13755 = c[0]; Value q2_13756 = c[1]; 
if (({ Value t14413 = f933(add(Value(50.0), q2_13756), i_13684); less(t14413, ({ const Value t14412 = get(look7_13695, NM(936), SITE(9321)); truthy(t14412) ? t14412 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t14415 = listOf(element(kinds4_13702, double(i32(({ Value t14414 = f933(add(Value(60.0), q2_13756), i_13684); (num(t14414) * num(lengthOf(kinds4_13702, SITE(9322)))); })) | i32(0.0)))); Value name_13757 = element(t14415, 0.0); Value lo_13758 = element(t14415, 1.0); Value hi_13759 = element(t14415, 2.0); Value h4_13760 = ({ const Value t14416[] = {({ const Value t14417[] = {lo_13758, hi_13759, f933(add(Value(70.0), q2_13756), i_13684)}; call(G.mix3_256, undefined, t14417, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_255, undefined, t14416, uint32_t(3)); }); Value X_13761 = add(x_13755, Value((1.6 * (num(f933(add(Value(80.0), q2_13756), i_13684)) - 0.5)))); double z_13762 = (27.2 - (1.2 * num(f933(add(Value(90.0), q2_13756), i_13684))));
double e_13763 = (num(h4_13760) * num(({ const Value t14418[] = {get(K_13683, NM(303), SITE(9323)), name_13757}; call(G.reach3_1337, undefined, t14418, uint32_t(2)); })));
(void)({ Value t14419 = add(TX(333), q2_13756); double t14420 = (num(X_13761) - e_13763); Value t14421 = add(X_13761, Value(e_13763)); double t14422 = (num(h4_13760) * 1.25); f936(t14419, Value(z_13762), t14420, t14421, t14422, Value(function(w958, "", 2, {name_13757, X_13761, h4_13760, q2_13756, i_13684}, 2)), MISSING, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
return undefined;
}
// tree 33693
Value f961(Value K_13779, Value B13_13780, Value name_13781, Value x_13782, Value h4_13783, Value n3_13784) { Globals& G = *now_; 
const Value t14441 = K_13779; needObject(t14441); Value c2_13785 = get(t14441, NM(159), SITE(9340)); Value css12_13786 = get(t14441, NM(262), SITE(9341)); Value mixc17_13787 = get(t14441, NM(263), SITE(9342)); Value L3_13788 = get(t14441, NM(191), SITE(9343)); Value land2_13789 = get(t14441, NM(79), SITE(9344)); double T5_13790 = (num(h4_13783) * num(get(B13_13780, NM(264), SITE(9345)))); Value l_13791 = ({ const Value t14444 = ({ const bool t14443 = (T5_13790 > 40.0); !t14443 ? Value(t14443) : ({ Value t14442 = get(K_13779, NM(303), SITE(9346)); element(t14442, add(name_13781, TX(118))); }); }); truthy(t14444) ? t14444 : element(get(K_13779, NM(303), SITE(9347)), name_13781); }); Value g_13792 = element(l_13791, Jmod(num(n3_13784), num(lengthOf(l_13791, SITE(9348))))); Value X_13793 = ({ const Value t14445 = B13_13780; ({ const Value t14446[] = {x_13782}; invoke(t14445, NM(113), SITE(9349), t14446, uint32_t(1)); }); }); Value Y_13794 = ({ const Value t14447 = B13_13780; ({ const Value t14448[] = {Value(0.0), x_13782}; invoke(t14447, NM(270), SITE(9350), t14448, uint32_t(2)); }); }); Value gold2_13795 = ({ Value t14450; t14450 = ({ const Value t14451 = get(land2_13789, NM(937), SITE(9351)); if (t14451.none()) goto L14449; element(t14451, name_13781); }); L14449: t14450; }); Value stem2_13798 = ({ const Value t14459 = ({ const Value t14458 = ({ Value t14453; t14453 = ({ const Value t14454 = get(get(get(K_13779, NM(149), SITE(9352)), NM(79), SITE(9353)), NM(938), SITE(9354)); if (t14454.none()) goto L14452; element(t14454, name_13781); }); L14452: t14453; }); truthy(t14458) ? t14458 : ({ Value t14456; t14456 = ({ const Value t14457 = get(get(get(K_13779, NM(149), SITE(9355)), NM(79), SITE(9356)), NM(939), SITE(9357)); if (t14457.none()) goto L14455; element(t14457, name_13781); }); L14455: t14456; }); }); truthy(t14459) ? t14459 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t14460 = gold2_13795; !truthy(t14460) ? t14460 : Value(less(get(K_13779, NM(304), SITE(9358)), Value(0.5), 1)); }))) {
{
Value wood4_13810 = f963(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_13786, L3_13788, mixc17_13787); Value q2_13811 = ({ Value t14461 = get(get(K_13779, NM(303), SITE(9359)), NM(304), SITE(9360)); element(t14461, Jmod(num(n3_13784), num(lengthOf(get(get(K_13779, NM(303), SITE(9361)), NM(304), SITE(9362)), SITE(9363))))); });
for (Walk t14462(listed({Value(0.0), Value(1.0)})); t14462.next();) { Value pass2_13812 = t14462.now();
{
(void)({ const Value t14463 = c2_13785; invoke(t14463, NM(179), SITE(9364), nullptr, uint32_t(0)); });
for (Walk t14464(q2_13811); t14464.next();) { const Value t14465 = listOf(t14464.now()); Value a2_13813 = element(t14465, 0.0); Value b_13814 = element(t14465, 1.0); Value e_13815 = element(t14465, 2.0); Value f3_13816 = element(t14465, 3.0); Value deep4_13817 = element(t14465, 4.0);
{
if (!equal(Value((less(deep4_13817, Value(2.0), 1) ? 0.0 : 1.0)), pass2_13812)) {
continue;
}
(void)({ const Value t14466 = c2_13785; ({ const Value t14467[] = {add(X_13793, Value((num(a2_13813) * T5_13790))), Value((num(Y_13794) - (num(b_13814) * T5_13790)))}; invoke(t14466, NM(186), SITE(9365), t14467, uint32_t(2)); }); });
(void)({ const Value t14468 = c2_13785; ({ const Value t14469[] = {add(X_13793, Value((num(e_13815) * T5_13790))), Value((num(Y_13794) - (num(f3_13816) * T5_13790)))}; invoke(t14468, NM(185), SITE(9366), t14469, uint32_t(2)); }); });
}
}
(void)({ const Value t14470 = TX(91); set(c2_13785, NM(177), t14470, SITE(9367)); t14470; });
(void)({ const Value t14471 = wood4_13810; set(c2_13785, NM(178), t14471, SITE(9368)); t14471; });
(void)({ const Value t14474 = (truthy(pass2_13812) ? ({ const Value t14472[] = {Value((T5_13790 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_255, undefined, t14472, uint32_t(3)); }) : ({ const Value t14473[] = {Value((T5_13790 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_255, undefined, t14473, uint32_t(3)); })); set(c2_13785, NM(182), t14474, SITE(9369)); t14474; });
(void)({ const Value t14475 = c2_13785; invoke(t14475, NM(183), SITE(9370), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14476 = c2_13785; invoke(t14476, NM(179), SITE(9371), nullptr, uint32_t(0)); });
(void)({ const Value t14477 = q2_13811; ({ const Value t14478[] = {Value(function(w964, "", 2, {c2_13785, X_13793, Value(T5_13790), Y_13794}, 2))}; invoke(t14477, NM(21), SITE(9372), t14478, uint32_t(1)); }); });
(void)({ const Value t14480 = ({ const Value t14479[] = {Value((T5_13790 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_255, undefined, t14479, uint32_t(3)); }); set(c2_13785, NM(182), t14480, SITE(9373)); t14480; });
(void)({ const Value t14481 = c2_13785; invoke(t14481, NM(183), SITE(9374), nullptr, uint32_t(0)); });
(void)({ const Value t14482 = TX(757); set(c2_13785, NM(177), t14482, SITE(9375)); t14482; });
return undefined;
}
}
Value leaf4_13799 = ({ const Value t14484 = ({ const Value t14483 = element(get(land2_13789, NM(891), SITE(9376)), name_13781); truthy(t14483) ? t14483 : get(get(land2_13789, NM(891), SITE(9377)), NM(15), SITE(9378)); }); truthy(t14484) ? t14484 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_13795)) {
(void)(leaf4_13799 = ({ const Value t14485[] = {leaf4_13799, gold2_13795, Value((0.5 * num(get(K_13779, NM(308), SITE(9379)))))}; call(mixc17_13787, undefined, t14485, uint32_t(3)); }));
}
Value paint4_13800 = f962(({ const Value t14486 = K_13779; ({ const Value t14487[] = {({ const Value t14488 = L3_13788; ({ const Value t14489[] = {leaf4_13799}; invoke(t14488, NM(296), SITE(9380), t14489, uint32_t(1)); }); }), Value(0.45)}; invoke(t14486, NM(309), SITE(9381), t14487, uint32_t(2)); }); }), mixc17_13787, L3_13788);
(void)f965(listed({g_13792}), paint4_13800, MISSING, c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786);
if (truthy(({ const bool t14490 = less(get(K_13779, NM(357), SITE(9382)), Value(0.2), 1); !t14490 ? Value(t14490) : get(g_13792, NM(272), SITE(9383)); }))) {
(void)({ Value t14493 = get(g_13792, NM(272), SITE(9384)); Value t14494 = ({ const Value t14491[] = {get(L3_13788, NM(79), SITE(9385)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14492 = (0.2 + (0.16 * num(get(L3_13788, NM(350), SITE(9386))))); (t14492 + (0.64 * num(get(L3_13788, NM(292), SITE(9387))))); }))}; call(mixc17_13787, undefined, t14491, uint32_t(3)); }); f965(t14493, t14494, (0.85 * num(get(K_13779, NM(357), SITE(9388)))), c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
}
(void)({ Value t14501 = ({ const Value t14498 = get(g_13792, NM(665), SITE(9389)); truthy(t14498) ? t14498 : (truthy(get(g_13792, NM(229), SITE(9391))) ? listed({get(g_13792, NM(229), SITE(9390))}) : (less(({ const Value t14497[] = {g_13792}; call(G.low2_1335, undefined, t14497, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t14495[] = {g_13792}; call(G.low2_1335, undefined, t14495, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t14496[] = {g_13792}; call(G.low2_1335, undefined, t14496, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f965(t14501, f962(({ const Value t14499 = L3_13788; ({ const Value t14500[] = {stem2_13798}; invoke(t14499, NM(296), SITE(9392), t14500, uint32_t(1)); }); }), mixc17_13787, L3_13788), MISSING, c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
(void)({ const Value t14502 = c2_13785; invoke(t14502, NM(179), SITE(9393), nullptr, uint32_t(0)); });
(void)({ const Value t14503 = K_13779; ({ const Value t14504[] = {c2_13785, g_13792, X_13793, Y_13794, Value(T5_13790)}; invoke(t14503, NM(306), SITE(9394), t14504, uint32_t(5)); }); });
(void)({ const Value t14505 = get(K_13779, NM(268), SITE(9395)); set(c2_13785, NM(178), t14505, SITE(9396)); t14505; });
(void)({ const double t14506 = 0.7; set(c2_13785, NM(182), Value(t14506), SITE(9397)); t14506; });
(void)({ const Value t14507 = c2_13785; invoke(t14507, NM(35), SITE(9398), nullptr, uint32_t(0)); });
(void)({ const Value t14508 = c2_13785; const Value t14510 = get(t14508, NM(30), SITE(9399)); const double t14511 = (num(t14510) * 0.35); set(t14508, NM(30), Value(t14511), SITE(9400)); t14511; });
(void)({ const Value t14512 = c2_13785; invoke(t14512, NM(183), SITE(9401), nullptr, uint32_t(0)); });
(void)({ const Value t14513 = c2_13785; invoke(t14513, NM(40), SITE(9402), nullptr, uint32_t(0)); });
Value w_13802 = ({ const Value t14514[] = {name_13781, g_13792}; call(G.workOf_441, undefined, t14514, uint32_t(2)); });
if (!truthy(w_13802)) {
return undefined;
}
double day17_13803 = (0.28 + (0.72 * num(get(L3_13788, NM(292), SITE(9403))))); double k_13804 = (less(get(L3_13788, NM(114), SITE(9404)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_13805 = ({ const Value t14515[] = {Value((0.45 + (0.55 * ({ Value t14517 = get(L3_13788, NM(291), SITE(9405)); Jmax(num(t14517), ({ const double t14516 = (0.7 * num(get(L3_13788, NM(310), SITE(9406)))); truthy(t14516) ? t14516 : 0.0; })); }))))}; call(G.clamp4_255, undefined, t14515, uint32_t(1)); }); Value BLACK22_13806 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_13807 = ({ const Value t14518[] = {paint4_13800, ({ const Value t14519[] = {({ const Value t14520 = L3_13788; ({ const Value t14521[] = {leaf4_13799}; invoke(t14520, NM(224), SITE(9407), t14521, uint32_t(1)); }); }), get(L3_13788, NM(261), SITE(9408)), Value(0.22)}; call(mixc17_13787, undefined, t14519, uint32_t(3)); }), Value(0.62)}; call(mixc17_13787, undefined, t14518, uint32_t(3)); });
(void)f965(get(w_13802, NM(226), SITE(9409)), paint4_13800, MISSING, c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786);
(void)({ Value t14523 = get(w_13802, NM(223), SITE(9410)); f965(t14523, ({ const Value t14522[] = {paint4_13800, BLACK22_13806, Value(0.36)}; call(mixc17_13787, undefined, t14522, uint32_t(3)); }), (0.6 * day17_13803), c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
(void)({ Value t14524 = element(get(w_13802, NM(224), SITE(9411)), k_13804); f965(t14524, light5_13807, ((0.72 * day17_13803) * num(sun_13805)), c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
(void)({ Value t14525 = element(get(w_13802, NM(225), SITE(9412)), k_13804); f965(t14525, light5_13807, ((0.8 * day17_13803) * num(sun_13805)), c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
(void)({ Value t14527 = get(w_13802, NM(227), SITE(9413)); f965(t14527, ({ const Value t14526[] = {paint4_13800, BLACK22_13806, Value(0.72)}; call(mixc17_13787, undefined, t14526, uint32_t(3)); }), (0.6 * day17_13803), c2_13785, K_13779, X_13793, Y_13794, T5_13790, css12_13786); });
return undefined;
}
// function 34328
Value w1017(const Call& c) { (void)c;   const Value S37_13996 = c.fn->held_()[0];  Value a2_14003 = c[0]; 
return ({ const Value t15456 = a2_14003; ({ const Value t15457[] = {TX(883), ({ const Value t15458 = S37_13996; ({ const Value t15459[] = {Value(6.0), Value(11.0)}; invoke(t15458, NM(145), SITE(9895), t15459, uint32_t(2)); }); })}; invoke(t15456, NM(962), SITE(9896), t15457, uint32_t(2)); }); });
}
// function 34385
Value w1033(const Call& c) { (void)c;   const Value L3_14024 = c.fn->held_()[0];  Value a2_14033 = c[0]; Value i_14034 = c[1]; 
(void)({ const double t15603 = 1.0; set(a2_14033, NM(144), Value(t15603), SITE(9988)); t15603; });
(void)({ const Value t15605 = ({ const Value t15604 = element(element(L3_14024, i_14034), 1.0); set(a2_14033, NM(486), t15604, SITE(9989)); t15604; }); set(a2_14033, NM(143), t15605, SITE(9990)); t15605; });
return undefined;
}
// function 35149
Value w1163(const Call& c) { (void)c;   const Value S37_14298 = c.fn->held_()[0]; const Value KIMONO_13913 = c.fn->held_()[1];  Value i_14300 = c[0]; 
return ({ const Value t17271 = S37_14298; ({ const Value t17272[] = {({ const Value t17273 = S37_14298; ({ const Value t17274[] = {TX(991), made(SHAPE(237), {element(KIMONO_13913, Jmod(num(({ double t17277 = (num(i_14300) * 2.0); add(Value(t17277), ({ const Value t17275 = S37_14298; ({ const Value t17276[] = {Value(0.0), Value(1.0)}; invoke(t17275, NM(959), SITE(11144), t17276, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_13913, Jmod(num(({ double t17280 = (num(i_14300) * 2.0); add(Value(t17280), ({ const Value t17278 = S37_14298; ({ const Value t17279[] = {Value(0.0), Value(1.0)}; invoke(t17278, NM(959), SITE(11145), t17279, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t17273, NM(949), SITE(11146), t17274, uint32_t(2)); }); }), TX(13)}; invoke(t17271, NM(960), SITE(11147), t17272, uint32_t(2)); }); });
}
// function 35218
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14321 = c[0]; 
const Value t17405 = listOf(({ const Value t17404[] = {S37_14321, TX(766), Value(2.0)}; call(G.group2_1348, undefined, t17404, uint32_t(3)); })); Value a2_14322 = element(t17405, 0.0); Value b_14323 = element(t17405, 1.0);
(void)(co_await Each{({ const Value t17406 = S37_14321; ({ const Value t17407[] = {({ const Value t17408 = a2_14322; ({ const Value t17409[] = {add(get(S37_14321, NM(7), SITE(11227)), Value(0.5)), get(S37_14321, NM(138), SITE(11228)), made(SHAPE(208), {Value(0.8)})}; invoke(t17408, NM(958), SITE(11229), t17409, uint32_t(3)); }); }), ({ const Value t17410 = b_14323; ({ const Value t17411[] = {Value((num(get(S37_14321, NM(7), SITE(11230))) - 0.5)), get(S37_14321, NM(138), SITE(11231)), made(SHAPE(208), {Value(0.8)})}; invoke(t17410, NM(958), SITE(11232), t17411, uint32_t(3)); }); })}; invoke(t17406, NM(299), SITE(11233), t17407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17412[] = {S37_14321, a2_14322, b_14323, Value(14.0)}; call(G.chat_6537, undefined, t17412, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17413 = S37_14321; ({ const Value t17414[] = {({ const Value t17415 = a2_14322; ({ const Value t17416[] = {Value(1.0), made(SHAPE(208), {Value(0.8)})}; invoke(t17415, NM(964), SITE(11234), t17416, uint32_t(2)); }); }), ({ const Value t17417 = b_14323; ({ const Value t17418[] = {Value((-1.0)), made(SHAPE(208), {Value(0.8)})}; invoke(t17417, NM(964), SITE(11235), t17418, uint32_t(2)); }); })}; invoke(t17413, NM(299), SITE(11236), t17414, uint32_t(2)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35371
Value w1197(const Call& c) { (void)c;   const Value S37_14364 = c.fn->held_()[0];  Value b_14370 = c[0]; 
return ({ const Value t17787 = b_14370; ({ const Value t17788[] = {({ const Value t17789 = S37_14364; ({ const Value t17790[] = {TX(1078), TX(69), TX(1054)}; invoke(t17789, NM(959), SITE(11447), t17790, uint32_t(3)); }); }), Value(8.0)}; invoke(t17787, NM(962), SITE(11448), t17788, uint32_t(2)); }); });
}
// function 36173
Value w1277(const Call& c) { (void)c;     Value b_14570 = c[0]; 
return ({ const Value t19471 = TX(1252); set(b_14570, NM(986), t19471, SITE(12635)); t19471; });
}
// function 36951
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14810 = c[0]; 
Value a2_14811 = ({ const Value t21006 = S37_14810; ({ const Value t21007[] = {({ const Value t21008 = S37_14810; ({ const Value t21009[] = {TX(766), TX(812), TX(782)}; invoke(t21008, NM(959), SITE(13628), t21009, uint32_t(3)); }); }), TX(9)}; invoke(t21006, NM(960), SITE(13629), t21007, uint32_t(2)); }); });
(void)({ const Value t21010 = TX(183); set(a2_14811, NM(58), t21010, SITE(13630)); t21010; });
(void)(co_await Each{({ const Value t21011 = a2_14811; ({ const Value t21012[] = {get(S37_14810, NM(7), SITE(13631)), get(S37_14810, NM(138), SITE(13632))}; invoke(t21011, NM(958), SITE(13633), t21012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21013 = a2_14811; ({ const Value t21014[] = {TX(212), Value(2.0)}; invoke(t21013, NM(962), SITE(13634), t21014, uint32_t(2)); }); })});
(void)({ const Value t21015 = ({ 0.0; undefined; }); set(a2_14811, NM(58), t21015, SITE(13635)); t21015; });
Value c2_14812 = ({ const Value t21016 = S37_14810; ({ const Value t21017[] = {TX(1110), get(S37_14810, NM(7), SITE(13636)), add(get(S37_14810, NM(138), SITE(13637)), Value(0.04))}; invoke(t21016, NM(967), SITE(13638), t21017, uint32_t(3)); }); }); Value g_14813 = ({ const Value t21018 = S37_14810; ({ const Value t21019[] = {TX(1328), add(get(S37_14810, NM(7), SITE(13639)), Value(1.0)), get(S37_14810, NM(138), SITE(13640))}; invoke(t21018, NM(967), SITE(13641), t21019, uint32_t(3)); }); }); Value k_14814 = ({ const Value t21020 = S37_14810; ({ const Value t21021[] = {TX(857), add(get(S37_14810, NM(7), SITE(13642)), Value(1.0)), Value((num(get(S37_14810, NM(138), SITE(13643))) - 0.04)), made(SHAPE(257), {Value(0.8), Value(0.16)})}; invoke(t21020, NM(967), SITE(13644), t21021, uint32_t(4)); }); });
(void)({ const double t21022 = 1.0; set(a2_14811, NM(144), Value(t21022), SITE(13645)); t21022; });
(void)({ const Value t21023 = TX(969); set(a2_14811, NM(486), t21023, SITE(13646)); t21023; });
{ double i_14815 = 0.0;
for (; ({ double t21027 = i_14815; less(Value(t21027), ({ const Value t21025 = S37_14810; ({ const Value t21026[] = {Value(5.0), Value(7.0)}; invoke(t21025, NM(959), SITE(13647), t21026, uint32_t(2)); }); }), 0); }); (i_14815 = (i_14815 + 1.0))) {
(void)(co_await Each{({ const Value t21028 = a2_14811; ({ const Value t21029[] = {({ const Value t21030 = S37_14810; ({ const Value t21031[] = {TX(969), TX(1269), TX(1113), TX(969)}; invoke(t21030, NM(959), SITE(13648), t21031, uint32_t(4)); }); }), ({ const Value t21032 = S37_14810; ({ const Value t21033[] = {Value(5.0), Value(10.0)}; invoke(t21032, NM(145), SITE(13649), t21033, uint32_t(2)); }); }), made(SHAPE(122), {({ const Value t21034 = S37_14810; ({ const Value t21035[] = {TX(717), ({ 0.0; undefined; }), TX(770)}; invoke(t21034, NM(959), SITE(13650), t21035, uint32_t(3)); }); }), TX(1270)})}; invoke(t21028, NM(962), SITE(13651), t21029, uint32_t(3)); }); })});
} }
(void)({ const double t21036 = 0.0; set(a2_14811, NM(486), Value(t21036), SITE(13652)); t21036; });
(void)({ const bool t21037 = true; set(k_14814, NM(968), Value(t21037), SITE(13653)); t21037; });
(void)(co_await Each{({ const Value t21038 = a2_14811; ({ const Value t21039[] = {TX(212), Value(3.0)}; invoke(t21038, NM(962), SITE(13654), t21039, uint32_t(2)); }); })});
(void)({ const bool t21041 = ({ const bool t21040 = true; set(g_14813, NM(968), Value(t21040), SITE(13655)); t21040; }); set(c2_14812, NM(968), Value(t21041), SITE(13656)); t21041; });
(void)(co_await Each{({ const Value t21042 = a2_14811; ({ const Value t21043[] = {Value(1.0)}; invoke(t21042, NM(964), SITE(13657), t21043, uint32_t(1)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39239
Value w1510(const Call& c) { (void)c;     Value a2_15240 = c[0]; Value i_15241 = c[1]; 
return ({ const Value t23699 = a2_15240; ({ const Value t23700[] = {Value((truthy(double(i32(num(i_15241)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t23699, NM(964), SITE(15380), t23700, uint32_t(1)); }); });
}
// function 39337
Value w1520(const Call& c) { (void)c;     Value a2_15275 = c[0]; 
return ({ const Value t23923 = a2_15275; ({ const Value t23924[] = {TX(826), Value(2.0)}; invoke(t23923, NM(962), SITE(15541), t23924, uint32_t(2)); }); });
}
// wild2 42044
Value f1580(Value c2_15564, Value name_15565, Value x_15566, Value y_15567, Value m0_15568, Value o_15569) { Globals& G = *now_; if (missing(o_15569)) o_15569 = Value(object()); 
Value q2_15570 = ({ const Value t24714[] = {element(G.WILD2_1445, name_15565)}; call(G.ready3_1446, undefined, t24714, uint32_t(1)); }); Value k_15571 = ({ const Value t24715 = get(o_15569, NM(163), SITE(16189)); truthy(t24715) ? t24715 : Value(1.0); }); double m3_15572 = (num(m0_15568) * num(k_15571)); Value C6_15573 = get(o_15569, NM(1035), SITE(16190)); double w_15574 = (num(({ const Value t24716 = get(o_15569, NM(4), SITE(16191)); truthy(t24716) ? t24716 : Value(0.8); })) / m3_15572); bool big3_15575 = (m3_15572 > 4.4); Value wag_15576 = ({ const Value t24717 = get(o_15569, NM(797), SITE(16192)); truthy(t24717) ? t24717 : Value(0.0); }); bool moving_15577 = (({ Value t24718 = get(o_15569, NM(141), SITE(16193)); !equal(t24718, ({ 0.0; undefined; })); }) && !truthy(get(q2_15570, NM(552), SITE(16194)))); Value run9_15578 = ({ const bool t24719 = moving_15577; !t24719 ? Value(t24719) : get(o_15569, NM(361), SITE(16195)); }); Value gait_15579 = (less(get(o_15569, NM(1037), SITE(16198)), Value(0.02), 1) ? TX(1444) : (truthy(run9_15578) ? ({ const Value t24720 = get(q2_15570, NM(361), SITE(16196)); truthy(t24720) ? t24720 : TX(549); }) : ({ const Value t24721 = get(q2_15570, NM(1036), SITE(16197)); truthy(t24721) ? t24721 : TX(71); }))); double S37_15580 = (num(({ Value t24722 = get(q2_15570, NM(1038), SITE(16199)); element(t24722, (truthy(run9_15578) ? 1.0 : 0.0)); })) * num(k_15571)); double ph_15581 = (moving_15577 ? (num(get(o_15569, NM(141), SITE(16200))) / S37_15580) : 0.0); Value duty_15582 = element(G.DUTY_1441, gait_15579); double bob_15583 = (moving_15577 ? (truthy(run9_15578) ? ({ double t24723 = (num(get(q2_15570, NM(454), SITE(16201))) * 0.035); (t24723 * std::sin(((ph_15581 * G.TAU21_1437) * 1.0))); }) : ({ double t24724 = (num(get(q2_15570, NM(454), SITE(16202))) * 0.008); (t24724 * std::sin(((ph_15581 * G.TAU21_1437) * 2.0))); })) : 0.0); Value lift6_15584 = ({ const Value t24725 = get(o_15569, NM(1037), SITE(16203)); truthy(t24725) ? t24725 : Value(0.0); });
(void)({ const Value t24726 = c2_15564; invoke(t24726, NM(35), SITE(16204), nullptr, uint32_t(0)); });
(void)({ const Value t24727 = c2_15564; ({ const Value t24728[] = {x_15566, y_15567}; invoke(t24727, NM(200), SITE(16205), t24728, uint32_t(2)); }); });
if (truthy(get(o_15569, NM(189), SITE(16206)))) {
(void)({ const Value t24729 = c2_15564; ({ const Value t24730[] = {Value((-num(get(o_15569, NM(189), SITE(16207)))))}; invoke(t24729, NM(597), SITE(16208), t24730, uint32_t(1)); }); });
}
(void)({ const Value t24731 = c2_15564; ({ const Value t24732[] = {Value((num(({ const Value t24733 = get(o_15569, NM(144), SITE(16209)); truthy(t24733) ? t24733 : Value(1.0); })) * m3_15572)), Value((-m3_15572))}; invoke(t24731, NM(175), SITE(16210), t24732, uint32_t(2)); }); });
(void)({ const Value t24735 = ({ const Value t24734 = TX(91); set(c2_15564, NM(177), t24734, SITE(16211)); t24734; }); set(c2_15564, NM(176), t24735, SITE(16212)); t24735; });
Value al_15585 = get(c2_15564, NM(30), SITE(16213));
Value legs_15586 = Value(array());
if (truthy(get(q2_15570, NM(97), SITE(16214)))) {
(void)({ const Value t24736 = get(q2_15570, NM(97), SITE(16215)); ({ const Value t24737[] = {Value(function(w1581, "", 2, {q2_15570, Value(ph_15581), Value(S37_15580), k_15571, duty_15582, Value(moving_15577), run9_15578, legs_15586, gait_15579, lift6_15584}, 2))}; invoke(t24736, NM(21), SITE(16216), t24737, uint32_t(1)); }); });
}

if (truthy(lift6_15584)) {
(void)({ const Value t24738 = c2_15564; ({ const Value t24739[] = {Value(0.0), Value((num(lift6_15584) / num(k_15571)))}; invoke(t24738, NM(200), SITE(16217), t24739, uint32_t(2)); }); });
}
if (truthy(({ const Value t24741 = ({ const Value t24740 = run9_15578; !truthy(t24740) ? t24740 : Value(!truthy(get(q2_15570, NM(1039), SITE(16218)))); }); !truthy(t24741) ? t24741 : Value(equal(gait_15579, TX(549))); }))) {
(void)({ const Value t24742 = c2_15564; ({ const Value t24743[] = {Value((0.07 * std::sin(((ph_15581 * G.TAU21_1437) + 1.0))))}; invoke(t24742, NM(597), SITE(16219), t24743, uint32_t(1)); }); });
}

double turn6_15589 = (truthy(get(q2_15570, NM(253), SITE(16223))) ? ({ double t24751 = ({ double t24749 = ({ double t24746 = (-num(({ const Value t24744 = get(o_15569, NM(804), SITE(16220)); truthy(t24744) ? t24744 : Value(0.0); }))); (t24746 * num(({ const Value t24745 = get(q2_15570, NM(804), SITE(16221)); truthy(t24745) ? t24745 : Value(0.0); }))); }); (t24749 + (moving_15577 ? ({ double t24748 = ({ double t24747 = std::sin((((ph_15581 * G.TAU21_1437) * 2.0) + 1.0)); (t24747 * (equal(name_15565, TX(1445)) ? 0.035 : 0.025)); }); (t24748 * (truthy(run9_15578) ? 2.0 : 1.0)); }) : 0.0)); }); (t24751 - (truthy(({ const Value t24750 = run9_15578; !truthy(t24750) ? t24750 : Value(!truthy(get(q2_15570, NM(1034), SITE(16222)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_15591 = (std::sin((num(wag_15576) * 1.3)) * 0.5);




if (truthy(({ const bool t24752 = big3_15575; !t24752 ? Value(t24752) : get(C6_15573, NM(49), SITE(16224)); }))) {
{
(void)({ const Value t24753 = get(C6_15573, NM(49), SITE(16225)); set(c2_15564, NM(178), t24753, SITE(16226)); t24753; });
double W9_15650 = (w_15574 * 1.5);
(void)({ const double t24754 = (num(al_15585) * 0.75); set(c2_15564, NM(30), Value(t24754), SITE(16227)); t24754; });
for (Walk t24755(legs_15586); t24755.next();) { const Value t24756 = listOf(t24755.now()); Value l_15651 = element(t24756, 1.0);
{
(void)f1582(l_15651, c2_15564);
(void)({ const double t24757 = W9_15650; set(c2_15564, NM(182), Value(t24757), SITE(16228)); t24757; });
(void)({ const Value t24758 = c2_15564; invoke(t24758, NM(183), SITE(16229), nullptr, uint32_t(0)); });
}
}
(void)f1588(W9_15650, q2_15570, c2_15564, swing3_15591, run9_15578, moving_15577, o_15569);
(void)f1583(Value(function(w1590, "", 0, {Value(W9_15650), c2_15564, q2_15570}, 2)), c2_15564, bob_15583);
if (truthy(get(q2_15570, NM(1034), SITE(16230)))) {
(void)f1584(Value(function(w1591, "", 0, {q2_15570, Value(W9_15650), o_15569, c2_15564}, 2)), c2_15564, q2_15570, turn6_15589, bob_15583);
} else {
if (truthy(get(q2_15570, NM(202), SITE(16231)))) {
(void)f1584(Value(function(w1592, "", 0, {Value(W9_15650), c2_15564, q2_15570, o_15569, wag_15576, Value(moving_15577), Value(ph_15581)}, 2)), c2_15564, q2_15570, turn6_15589, bob_15583);
}
}
(void)({ const Value t24759 = al_15585; set(c2_15564, NM(30), t24759, SITE(16232)); t24759; });
}
}

(void)({ const Value t24760 = get(C6_15573, NM(340), SITE(16233)); set(c2_15564, NM(178), t24760, SITE(16234)); t24760; });
for (Walk t24761(legs_15586); t24761.next();) { const Value t24762 = listOf(t24761.now()); Value i_15658 = element(t24762, 0.0); Value l_15659 = element(t24762, 1.0);
if (!truthy(double(i32(num(i_15658)) & i32(1.0)))) {
(void)f1593(i_15658, l_15659, true, q2_15570, C6_15573, c2_15564, big3_15575);
}
}
(void)({ const Value t24764 = (truthy(({ const Value t24763 = get(q2_15570, NM(152), SITE(16237)); !truthy(t24763) ? t24763 : Value(less(element(get(q2_15570, NM(152), SITE(16238)), 5.0), Value(0.08), 1)); })) ? get(C6_15573, NM(247), SITE(16235)) : get(C6_15573, NM(201), SITE(16236))); set(c2_15564, NM(178), t24764, SITE(16239)); t24764; });
(void)f1588(0.0, q2_15570, c2_15564, swing3_15591, run9_15578, moving_15577, o_15569);
if (truthy(({ const Value t24766 = ({ const Value t24765 = get(q2_15570, NM(152), SITE(16240)); !truthy(t24765) ? t24765 : element(get(q2_15570, NM(152), SITE(16241)), 5.0); }); !truthy(t24766) ? t24766 : Value(!truthy(run9_15578)); }))) {
{
const Value t24767 = listOf(get(q2_15570, NM(152), SITE(16242))); Value X_15660 = element(t24767, 0.0); Value Y_15661 = element(t24767, 1.0); Value dx_15662 = element(t24767, 2.0); Value dy_15663 = element(t24767, 3.0); Value T5_15664 = element(t24767, 5.0);
(void)({ const Value t24768 = get(C6_15573, NM(247), SITE(16243)); set(c2_15564, NM(178), t24768, SITE(16244)); t24768; });
(void)({ const Value t24769 = T5_15664; set(c2_15564, NM(182), t24769, SITE(16245)); t24769; });
(void)({ const Value t24770 = c2_15564; invoke(t24770, NM(179), SITE(16246), nullptr, uint32_t(0)); });
Value ex_15665 = add(add(X_15660, dx_15662), Value(((swing3_15591 * 0.16) * std::fabs(num(dy_15663))))); Value up6_15666 = ({ const Value t24771 = get(q2_15570, NM(679), SITE(16247)); !truthy(t24771) ? t24771 : Value(moving_15577); });
if (truthy(up6_15666)) {
{
(void)({ const Value t24772 = c2_15564; ({ const Value t24773[] = {add(X_15660, element(get(q2_15570, NM(679), SITE(16248)), 0.0)), add(Y_15661, element(get(q2_15570, NM(679), SITE(16249)), 1.0))}; invoke(t24772, NM(186), SITE(16250), t24773, uint32_t(2)); }); });
(void)({ const Value t24774 = c2_15564; ({ const Value t24775[] = {add(add(X_15660, element(get(q2_15570, NM(679), SITE(16251)), 0.0)), Value(0.02)), add(add(Y_15661, element(get(q2_15570, NM(679), SITE(16252)), 1.0)), Value(0.06))}; invoke(t24774, NM(185), SITE(16253), t24775, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24776 = c2_15564; ({ const Value t24777[] = {ex_15665, add(Y_15661, Value((num(dy_15663) * 0.82)))}; invoke(t24776, NM(186), SITE(16254), t24777, uint32_t(2)); }); });
(void)({ const Value t24778 = c2_15564; ({ const Value t24779[] = {ex_15665, add(Y_15661, dy_15663)}; invoke(t24778, NM(185), SITE(16255), t24779, uint32_t(2)); }); });
}
}
(void)({ const Value t24780 = c2_15564; invoke(t24780, NM(183), SITE(16256), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_15570, NM(1034), SITE(16257)))) {
(void)f1584(Value(function(w1595, "", 0, {C6_15573, c2_15564, q2_15570, o_15569}, 2)), c2_15564, q2_15570, turn6_15589, bob_15583);
}
(void)f1583(Value(function(w1596, "", 0, {C6_15573, c2_15564, q2_15570}, 2)), c2_15564, bob_15583);
for (Walk t24781(legs_15586); t24781.next();) { const Value t24782 = listOf(t24781.now()); Value i_15673 = element(t24782, 0.0); Value l_15674 = element(t24782, 1.0);
if (truthy(double(i32(num(i_15673)) & i32(1.0)))) {
(void)f1593(i_15673, l_15674, false, q2_15570, C6_15573, c2_15564, big3_15575);
}
}
(void)f1583(Value(function(w1597, "", 0, {q2_15570, C6_15573, c2_15564, o_15569, Value(big3_15575), name_15565}, 2)), c2_15564, bob_15583);
if (truthy(get(q2_15570, NM(1034), SITE(16258)))) {
(void)f1584(Value(function(w1598, "", 0, {c2_15564, C6_15573, q2_15570, o_15569}, 2)), c2_15564, q2_15570, turn6_15589, bob_15583);
} else {
if (truthy(get(q2_15570, NM(202), SITE(16259)))) {
(void)f1584(Value(function(w1599, "", 0, {q2_15570, o_15569, Value(big3_15575), c2_15564, name_15565, C6_15573, Value(m3_15572), al_15585, Value(w_15574), wag_15576, Value(turn6_15589), Value(moving_15577), Value(ph_15581)}, 2)), c2_15564, q2_15570, turn6_15589, bob_15583);
}
}
if (truthy(({ const Value t24783 = get(q2_15570, NM(1040), SITE(16260)); !truthy(t24783) ? t24783 : Value(big3_15575); }))) {
{
(void)({ const Value t24784 = get(C6_15573, NM(340), SITE(16261)); set(c2_15564, NM(178), t24784, SITE(16262)); t24784; });
(void)({ const double t24785 = (num(get(q2_15570, NM(454), SITE(16263))) * 0.1); set(c2_15564, NM(182), Value(t24785), SITE(16264)); t24785; });
(void)({ const Value t24786 = c2_15564; ({ const Value t24787[] = {get(q2_15570, NM(1040), SITE(16265))}; invoke(t24786, NM(183), SITE(16266), t24787, uint32_t(1)); }); });
}
}
(void)({ const Value t24788 = c2_15564; invoke(t24788, NM(40), SITE(16267), nullptr, uint32_t(0)); });
return undefined;
}
// function 47200
Value w1682(const Call& c) { (void)c;     Value t_16511 = c[0]; 
return ({ const Value t26733 = t_16511; invoke(t26733, NM(1097), SITE(17596), nullptr, uint32_t(0)); });
}
// function 47661
Value w1729(const Call& c) { Globals& G = *now_; (void)c;   const Value g_16789 = c.fn->held_()[0]; const Value lum2_16734 = c.fn->held_()[1]; const Value fill_16733 = c.fn->held_()[2]; const Value pale2_16736 = c.fn->held_()[3]; const Value own9_16790 = c.fn->held_()[4];  Value t_16791 = c[0]; Value n3_16792 = c[1]; 
return ({ const Value t27349 = g_16789; ({ const Value t27350[] = {t_16791, (less(lum2_16734, Value(0.2), 0) ? (truthy(n3_16792) ? ({ const Value t27351[] = {fill_16733, TX(1584), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_16792)}; call(G.mix5_1562, undefined, t27351, uint32_t(3)); }) : ({ const Value t27352[] = {fill_16733, pale2_16736, Value(0.16)}; call(G.mix5_1562, undefined, t27352, uint32_t(3)); })) : ({ const Value t27353[] = {own9_16790, TX(1585), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_16792)}; call(G.mix5_1562, undefined, t27353, uint32_t(3)); }))}; invoke(t27349, NM(45), SITE(18095), t27350, uint32_t(2)); }); });
}
// disc 48356
Value f1768(Value m3_16996, bool fine_17001, Value base10_16741, Value ctx_16713, Value line8_17000, Value lv_16726, Value tone3_16731, double fin2_16728, Value blur3_16994, double turn6_16995, double u_16739) { Globals& G = *now_; 
if ((!truthy(get(m3_16996, NM(261), SITE(18796))) || !fine_17001)) {
return undefined;
}
const Value t28272 = listOf(get(m3_16996, NM(261), SITE(18797))); Value A3_17011 = element(t28272, 0.0); Value B13_17012 = element(t28272, 1.0); Value H6_17013 = element(t28272, 3.0);
(void)f1764(Value(function(w1769, "", 0, {A3_17011, B13_17012, base10_16741, ctx_16713, line8_17000, tone3_16731, Value(u_16739)}, 2)), ctx_16713, turn6_16995);
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t28274 = ({ const Value t28273[] = {TX(294)}; call(tone3_16731, undefined, t28273, uint32_t(1)); }); set(ctx_16713, NM(27), t28274, SITE(18798)); t28274; });
(void)({ const double t28276 = ({ double t28275 = (num(base10_16741) * fin2_16728); (t28275 * (1.0 - num(blur3_16994))); }); set(ctx_16713, NM(30), Value(t28276), SITE(18799)); t28276; });
(void)({ const Value t28277 = ctx_16713; invoke(t28277, NM(179), SITE(18800), nullptr, uint32_t(0)); });
{ double k2_17014 = 0.0;
for (; ({ double t28279 = k2_17014; (t28279 < (num(H6_17013) * 3.0)); }); (k2_17014 = (k2_17014 + 1.0))) {
{
double t_17015 = ({ double t28281 = ({ double t28280 = k2_17014; (t28280 * G.TAU23_1530); }); (t28281 / (num(H6_17013) * 3.0)); }); Value q2_17016 = add(B13_17012, Value(({ double t28283 = (num(A3_17011) - num(B13_17012)); (t28283 * num(({ Value t28282 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t28282, Jmod(k2_17014, 3.0)); }))); }))); double x2_17017 = (num(q2_17016) * std::cos(t_17015)); double y2_17018 = (num(q2_17016) * std::sin(t_17015));
(void)({ const Value t28284 = ctx_16713; ({ const Value t28285[] = {Value((x2_17017 + 0.42)), Value(y2_17018)}; invoke(t28284, NM(186), SITE(18801), t28285, uint32_t(2)); }); });
(void)({ const Value t28286 = ctx_16713; ({ const Value t28287[] = {Value(x2_17017), Value(y2_17018), Value(0.42), Value(0.0), Value(G.TAU23_1530)}; invoke(t28286, NM(195), SITE(18802), t28287, uint32_t(5)); }); });
}
} }
(void)({ const Value t28288 = ctx_16713; invoke(t28288, NM(181), SITE(18803), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28289 = base10_16741; set(ctx_16713, NM(30), t28289, SITE(18804)); t28289; });
(void)({ const Value t28291 = ({ const Value t28290[] = {TX(1649)}; call(tone3_16731, undefined, t28290, uint32_t(1)); }); set(ctx_16713, NM(178), t28291, SITE(18805)); t28291; });
(void)({ const double t28292 = 1.3; set(ctx_16713, NM(182), Value(t28292), SITE(18806)); t28292; });
(void)({ const Value t28293 = ctx_16713; invoke(t28293, NM(179), SITE(18807), nullptr, uint32_t(0)); });
{ double k2_17019 = 0.0;
for (; (k2_17019 < 6.0); (k2_17019 = (k2_17019 + 1.0))) {
{
double t_17020 = (({ double t28295 = k2_17019; (t28295 * G.TAU23_1530); }) / 6.0);
(void)({ const Value t28296 = ctx_16713; ({ const Value t28297[] = {Value(((num(get(m3_16996, NM(1113), SITE(18808))) * 0.7) * std::cos((t_17020 - 0.3)))), Value(((num(get(m3_16996, NM(1113), SITE(18809))) * 0.7) * std::sin((t_17020 - 0.3))))}; invoke(t28296, NM(186), SITE(18810), t28297, uint32_t(2)); }); });
(void)({ const Value t28298 = ctx_16713; ({ const Value t28299[] = {Value((num(add(B13_17012, Value(0.5))) * std::cos(t_17020))), Value((num(add(B13_17012, Value(0.5))) * std::sin(t_17020)))}; invoke(t28298, NM(185), SITE(18811), t28299, uint32_t(2)); }); });
}
} }
(void)({ const Value t28300 = ctx_16713; invoke(t28300, NM(183), SITE(18812), nullptr, uint32_t(0)); });
return undefined;
}
// function 56157
Value w1995(const Call& c) { (void)c;     Value q2_19018 = c[0]; 
return Value((less(get(q2_19018, NM(594), SITE(20891)), Value(0.4), 1) && less(get(q2_19018, NM(534), SITE(20892)), Value(0.4), 0)));
}
// wires 59971
Value f2200(double z_20994, bool pole2_20995, Value world_19757, Box* s2_19778, Box* right_19790, Box* carX_19786, Box* dz_19768, Box* f3_19776, Value box10_19756, Box* tone3_19855, Box* L3_19812, Box* airy2_19853, Box* smear_19856, Value st4_19758, Box* PX_19791, Box* RG_19769, Box* land2_19773, Box* PY_19792, Box* c2_19755, Box* ground5_19848, Box* here3_19783, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
if (truthy(get(get(world_19757, NM(79), SITE(23643)), NM(888), SITE(23644)))) {
return undefined;
}
Value w0_20996 = ({ const Value t36816 = world_19757; ({ const Value t36817[] = {s2_19778->v}; invoke(t36816, NM(434), SITE(23645), t36817, uint32_t(1)); }); }); Value w1_20997 = ({ const Value t36818 = world_19757; ({ const Value t36819[] = {add(s2_19778->v, Value((({ double t36820 = (num(right_19790->v) - num(carX_19786->v)); (t36820 * num(add(Value(z_20994), dz_19768->v))); }) / num(f3_19776->v))))}; invoke(t36818, NM(434), SITE(23646), t36819, uint32_t(1)); }); }); Value use_20998 = ({ const Value t36821 = listed({w0_20996, w1_20997}); ({ const Value t36822[] = {Value(function(w2201, "", 1, {Value(pole2_20995)}, 2))}; invoke(t36821, NM(380), SITE(23647), t36822, uint32_t(1)); }); });
if (!truthy(use_20998)) {
return undefined;
}
double gap3_20999 = (pole2_20995 ? 46.0 : 300.0); double m3_21000 = (num(f3_19776->v) / num(add(Value(z_20994), dz_19768->v))); double tall2_21001 = (pole2_20995 ? 8.5 : 44.0); double i0_21002 = (std::floor(((num(s2_19778->v) - ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(23648)))) / m3_21000)) / gap3_20999)) - 1.0); double i1_21003 = (std::ceil((num(add(s2_19778->v, Value(((num(right_19790->v) - num(carX_19786->v)) / m3_21000)))) / gap3_20999)) + 1.0); Value col_21004 = ({ const Value t36823[] = {({ const Value t36824[] = {({ const Value t36825[] = {f2378(Value(z_20994), ({ const Value t36826 = L3_19812->v; ({ const Value t36827[] = {(pole2_20995 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36826, NM(296), SITE(23649), t36827, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23650)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23651))))))}; call(G.mixc2_1876, undefined, t36825, uint32_t(3)); }), get(L3_19812->v, NM(302), SITE(23652)), Value((f2376(Value(z_20994), st4_19758, here3_19783) * 0.5))}; call(G.mixc2_1876, undefined, t36824, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36828[] = {Value(((num(smear_19856->v) * m3_21000) / 10.0))}; call(G.clamp4_255, undefined, t36828, uint32_t(1)); }))))))}; call(G.css2_1875, undefined, t36823, uint32_t(2)); });

(void)({ const Value t36829 = col_21004; set(c2_19755->v, NM(178), t36829, SITE(23653)); t36829; });
(void)({ const double t36830 = (pole2_20995 ? 1.1 : 0.8); set(c2_19755->v, NM(182), Value(t36830), SITE(23654)); t36830; });
{ double i_21016 = i0_21002; Value o_21017 = f2203((i0_21002 - 1.0), world_19757, gap3_20999, PX_19791, z_20994, RG_19769, st4_19758, land2_19773, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, pole2_20995, yh_19788, H0_19785); Value a2_21018 = f2203(i0_21002, world_19757, gap3_20999, PX_19791, z_20994, RG_19769, st4_19758, land2_19773, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, pole2_20995, yh_19788, H0_19785); Value b_21019 = undefined;
for (; (i_21016 < i1_21003); (i_21016 = (i_21016 + 1.0)), (void)(o_21017 = a2_21018), (void)(a2_21018 = b_21019)) {
{
(void)(b_21019 = f2203((i_21016 + 1.0), world_19757, gap3_20999, PX_19791, z_20994, RG_19769, st4_19758, land2_19773, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, pole2_20995, yh_19788, H0_19785));
if ((!truthy(element(a2_21018, 3.0)) || (!truthy(element(o_21017, 3.0)) && !truthy(element(b_21019, 3.0))))) {
continue;
}
double A4_21020 = (tall2_21001 * m3_21000);
(void)({ const Value t36832 = c2_19755->v; invoke(t36832, NM(179), SITE(23655), nullptr, uint32_t(0)); });
if (pole2_20995) {
{
(void)({ const Value t36833 = c2_19755->v; ({ const Value t36834[] = {element(a2_21018, 0.0), element(a2_21018, 1.0)}; invoke(t36833, NM(186), SITE(23656), t36834, uint32_t(2)); }); });
(void)({ const Value t36835 = c2_19755->v; ({ const Value t36836[] = {element(a2_21018, 0.0), Value((num(element(a2_21018, 1.0)) - A4_21020))}; invoke(t36835, NM(185), SITE(23657), t36836, uint32_t(2)); }); });
(void)({ const Value t36837 = c2_19755->v; ({ const Value t36838[] = {Value((num(element(a2_21018, 0.0)) - 3.5)), Value((num(element(a2_21018, 1.0)) - (A4_21020 * 0.93)))}; invoke(t36837, NM(186), SITE(23658), t36838, uint32_t(2)); }); });
(void)({ const Value t36839 = c2_19755->v; ({ const Value t36840[] = {add(element(a2_21018, 0.0), Value(3.5)), Value((num(element(a2_21018, 1.0)) - (A4_21020 * 0.93)))}; invoke(t36839, NM(185), SITE(23659), t36840, uint32_t(2)); }); });
}
} else {
{
double u_21021 = (A4_21020 / 44.0);
(void)({ const Value t36841 = c2_19755->v; ({ const Value t36842[] = {Value((num(element(a2_21018, 0.0)) - (3.4 * u_21021))), add(element(a2_21018, 1.0), Value(2.0))}; invoke(t36841, NM(186), SITE(23660), t36842, uint32_t(2)); }); });
(void)({ const Value t36843 = c2_19755->v; ({ const Value t36844[] = {Value((num(element(a2_21018, 0.0)) - (0.7 * u_21021))), Value((num(element(a2_21018, 1.0)) - (30.0 * u_21021)))}; invoke(t36843, NM(185), SITE(23661), t36844, uint32_t(2)); }); });
(void)({ const Value t36845 = c2_19755->v; ({ const Value t36846[] = {element(a2_21018, 0.0), Value((num(element(a2_21018, 1.0)) - (44.0 * u_21021)))}; invoke(t36845, NM(185), SITE(23662), t36846, uint32_t(2)); }); });
(void)({ const Value t36847 = c2_19755->v; ({ const Value t36848[] = {add(element(a2_21018, 0.0), Value((0.7 * u_21021))), Value((num(element(a2_21018, 1.0)) - (30.0 * u_21021)))}; invoke(t36847, NM(185), SITE(23663), t36848, uint32_t(2)); }); });
(void)({ const Value t36849 = c2_19755->v; ({ const Value t36850[] = {add(element(a2_21018, 0.0), Value((3.4 * u_21021))), add(element(a2_21018, 1.0), Value(2.0))}; invoke(t36849, NM(185), SITE(23664), t36850, uint32_t(2)); }); });
for (Walk t36851(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36851.next();) { const Value t36852 = listOf(t36851.now()); Value y_21022 = element(t36852, 0.0); Value q2_21023 = element(t36852, 1.0);
{
(void)({ const Value t36853 = c2_19755->v; ({ const Value t36854[] = {Value(({ Value t36855 = element(a2_21018, 0.0); (num(t36855) - (num(q2_21023) * u_21021)); })), Value(({ Value t36856 = element(a2_21018, 1.0); (num(t36856) - (num(y_21022) * u_21021)); }))}; invoke(t36853, NM(186), SITE(23665), t36854, uint32_t(2)); }); });
(void)({ const Value t36857 = c2_19755->v; ({ const Value t36858[] = {({ Value t36859 = element(a2_21018, 0.0); add(t36859, Value((num(q2_21023) * u_21021))); }), Value(({ Value t36860 = element(a2_21018, 1.0); (num(t36860) - (num(y_21022) * u_21021)); }))}; invoke(t36857, NM(185), SITE(23666), t36858, uint32_t(2)); }); });
}
}
{ double e_21024 = 0.0;
for (; (e_21024 < 4.0); (e_21024 = (e_21024 + 1.0))) {
{
double y02_21025 = (e_21024 * 7.4); double y12_21026 = (y02_21025 + 7.4);
(void)({ const Value t36862 = c2_19755->v; ({ const Value t36863[] = {Value(({ Value t36864 = element(a2_21018, 0.0); (num(t36864) - (f2204(y02_21025) * u_21021)); })), Value((num(element(a2_21018, 1.0)) - (y02_21025 * u_21021)))}; invoke(t36862, NM(186), SITE(23667), t36863, uint32_t(2)); }); });
(void)({ const Value t36865 = c2_19755->v; ({ const Value t36866[] = {({ Value t36867 = element(a2_21018, 0.0); add(t36867, Value((f2204(y12_21026) * u_21021))); }), Value((num(element(a2_21018, 1.0)) - (y12_21026 * u_21021)))}; invoke(t36865, NM(185), SITE(23668), t36866, uint32_t(2)); }); });
(void)({ const Value t36868 = c2_19755->v; ({ const Value t36869[] = {({ Value t36870 = element(a2_21018, 0.0); add(t36870, Value((f2204(y02_21025) * u_21021))); }), Value((num(element(a2_21018, 1.0)) - (y02_21025 * u_21021)))}; invoke(t36868, NM(186), SITE(23669), t36869, uint32_t(2)); }); });
(void)({ const Value t36871 = c2_19755->v; ({ const Value t36872[] = {Value(({ Value t36873 = element(a2_21018, 0.0); (num(t36873) - (f2204(y12_21026) * u_21021)); })), Value((num(element(a2_21018, 1.0)) - (y12_21026 * u_21021)))}; invoke(t36871, NM(185), SITE(23670), t36872, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36874 = c2_19755->v; invoke(t36874, NM(183), SITE(23671), nullptr, uint32_t(0)); });
if (!truthy(element(b_21019, 3.0))) {
continue;
}
(void)({ const Value t36875 = c2_19755->v; invoke(t36875, NM(35), SITE(23672), nullptr, uint32_t(0)); });
(void)({ const double t36876 = 0.55; set(c2_19755->v, NM(30), Value(t36876), SITE(23673)); t36876; });
(void)({ const double t36877 = 0.7; set(c2_19755->v, NM(182), Value(t36877), SITE(23674)); t36877; });
(void)({ const Value t36878 = c2_19755->v; invoke(t36878, NM(179), SITE(23675), nullptr, uint32_t(0)); });
for (Walk t36879((pole2_20995 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36879.next();) { Value y_21029 = t36879.now();
{
double sag_21030 = ((pole2_20995 ? 0.5 : 7.5) * m3_21000); double ya_21031 = ({ Value t36880 = element(a2_21018, 1.0); (num(t36880) - (A4_21020 * num(y_21029))); }); double yb_21032 = ({ Value t36881 = element(b_21019, 1.0); (num(t36881) - (A4_21020 * num(y_21029))); });
(void)({ const Value t36882 = c2_19755->v; ({ const Value t36883[] = {element(a2_21018, 0.0), Value(ya_21031)}; invoke(t36882, NM(186), SITE(23676), t36883, uint32_t(2)); }); });
(void)({ const Value t36884 = c2_19755->v; ({ const Value t36885[] = {Value((num(({ Value t36886 = element(a2_21018, 0.0); add(t36886, element(b_21019, 0.0)); })) / 2.0)), Value((((ya_21031 + yb_21032) / 2.0) + (2.0 * sag_21030))), element(b_21019, 0.0), Value(yb_21032)}; invoke(t36884, NM(242), SITE(23677), t36885, uint32_t(4)); }); });
}
}
(void)({ const Value t36887 = c2_19755->v; invoke(t36887, NM(183), SITE(23678), nullptr, uint32_t(0)); });
(void)({ const Value t36888 = c2_19755->v; invoke(t36888, NM(40), SITE(23679), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on13 59976
Value f2202(double X_21008, Value world_19757, bool pole2_20995, Value st4_19758) { 
Value q2_21009 = ({ const Value t36890 = world_19757; ({ const Value t36891[] = {Value(X_21008)}; invoke(t36890, NM(434), SITE(23681), t36891, uint32_t(1)); }); });
return ({ const Value t36895 = ({ const Value t36892 = q2_21009; !truthy(t36892) ? t36892 : Value(equal(get(q2_21009, NM(488), SITE(23682)), Value(pole2_20995))); }); !truthy(t36895) ? t36895 : Value(!truthy(get(({ const Value t36893 = world_19757; ({ const Value t36894[] = {Value(X_21008), get(st4_19758, NM(152), SITE(23683))}; invoke(t36893, NM(54), SITE(23684), t36894, uint32_t(2)); }); }), NM(481), SITE(23685)))); });
}
// rope3 62226
Value f2349(Value u_22127, double W9_22128, Value col_22129, double al_22130, Box* c2_19755, double n3_22125, Value xa_22121, Value xb_22122, Box* PX_19791, double z_21990, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value world_19757, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
(void)({ const Value t40172 = c2_19755->v; invoke(t40172, NM(179), SITE(25624), nullptr, uint32_t(0)); });
{ double i_22131 = 0.0;
for (; (i_22131 <= n3_22125); (i_22131 = (i_22131 + 1.0))) {
{
Value X_22132 = add(xa_22121, Value((({ double t40174 = (num(xb_22122) - num(xa_22121)); (t40174 * i_22131); }) / n3_22125)));
(void)({ const Value t40175 = c2_19755->v; const Value t40176 = element(t40175, (truthy(i_22131) ? TX(116) : TX(117))); ({ const Value t40177[] = {f2357(X_22132, Value(z_21990), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(Value(f2348(X_22132, world_19757)), u_22127), Value(z_21990), yh_19788, H0_19785, f3_19776, dz_19768))}; call(t40176, t40175, t40177, uint32_t(2)); }); });
}
} }
(void)({ Value t40180 = c2_19755->v; ({ const Value t40179 = ({ const Value t40178[] = {col_22129, Value(al_22130)}; call(G.css2_1875, undefined, t40178, uint32_t(2)); }); set(t40180, NM(178), t40179, SITE(25625)); t40179; }); });
(void)({ const double t40181 = W9_22128; set(c2_19755->v, NM(182), Value(t40181), SITE(25626)); t40181; });
(void)({ const Value t40182 = c2_19755->v; invoke(t40182, NM(183), SITE(25627), nullptr, uint32_t(0)); });
return undefined;
}
// now4 58055
Value f2370(Value q2_22205, Box* doy_19801) { 
return (equal(Value(kindOf(q2_22205)), TX(125)) ? ({ const Value t40238[] = {doy_19801->v}; call(q2_22205, undefined, t40238, uint32_t(1)); }) : q2_22205);
}
Value w2370(const Call& c) { (void)c; Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2370(c[0], doy_19801)); }
// function 60968
Value w2446(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19889 = num(c.fn->held_()[2]); const Value A3_19895 = c.fn->held_()[3]; Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19757 = c.fn->held_()[5]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19893 = c.fn->held_()[8]; const Value V4_19894 = c.fn->held_()[9]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22526 = c[0]; Value k2_22527 = c[1]; 
return ({ const Value t40606 = c2_19755->v; const Value t40607 = element(t40606, (truthy(k2_22527) ? TX(116) : TX(117))); ({ Arr* t40608 = array(1); spread(t40608, f2444(i_22526, X02_19890, dX_19889, A3_19895, seaNow_19880, world_19757, PX_19791, PY_19792, P15_19893, V4_19894, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); const Value t40608r = call(t40607, t40606, t40608->a, uint32_t(t40608->n)); keep(t40608); t40608r; }); });
}
// X 64063
Value f2516(Value a2_22926, Value x_22901, Value m3_22903) { 
return add(x_22901, Value((num(a2_22926) * num(m3_22903))));
}
Value w2516(const Call& c) { (void)c; const Value x_22901 = c.fn->held_()[0]; const Value m3_22903 = c.fn->held_()[1]; return Value(f2516(c[0], x_22901, m3_22903)); }
// area5 67659
Value f2634(Value l_23750, Value q2_23751, Value c2_23733, Value o_23732, Value x_23729, Value m3_23731, Value y_23730) { 
(void)({ const Value t42989 = c2_23733; invoke(t42989, NM(179), SITE(27478), nullptr, uint32_t(0)); });
{ double i_23752 = 0.0;
for (; ({ double t42991 = i_23752; less(Value(t42991), lengthOf(l_23750, SITE(27479)), 0); }); (i_23752 = (i_23752 + 1.0))) {
(void)({ const Value t42992 = c2_23733; const Value t42993 = element(t42992, (truthy(i_23752) ? TX(116) : TX(117))); ({ const Value t42994[] = {f2632(element(element(l_23750, i_23752), 0.0), x_23729, m3_23731), Value(f2633(element(element(l_23750, i_23752), 1.0), y_23730, m3_23731))}; call(t42993, t42992, t42994, uint32_t(2)); }); });
} }
(void)({ const Value t42995 = c2_23733; invoke(t42995, NM(184), SITE(27480), nullptr, uint32_t(0)); });
(void)({ const Value t42996 = q2_23751; set(c2_23733, NM(27), t42996, SITE(27481)); t42996; });
(void)({ const Value t42997 = c2_23733; invoke(t42997, NM(181), SITE(27482), nullptr, uint32_t(0)); });
if (less(get(o_23732, NM(138), SITE(27483)), Value(1000.0), 0)) {
(void)({ const Value t42998 = c2_23733; invoke(t42998, NM(183), SITE(27484), nullptr, uint32_t(0)); });
}
return undefined;
}
// hotel 67756
Value f2635(Value K_23760, Value P15_23761, Value W9_23762, Value H6_23763, Value k_23764, double s2_23765, Value name_23766) { Globals& G = *now_; if (missing(name_23766)) name_23766 = TX(2); 
Value q2_23768 = ({ Value t42999 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t42999, double(i32((num(f2636(1.0, s2_23765)) * 7.0)) | i32(0.0))); }); Value q22_23769 = ({ const Value t43000 = q2_23768; ({ const Value t43001[] = {Value(function(w2637, "", 1, {}, 2))}; invoke(t43000, NM(16), SITE(27485), t43001, uint32_t(1)); }); }); double C6_23770 = Jmod(s2_23765, 17.0); double low9_23771 = (-30.0);
if (equal(k_23764, Value(0.0))) {
{
(void)({ const Value t43002 = P15_23761; ({ const Value t43003[] = {listed({listed({Value(0.0), Value(low9_23771)}), listed({Value(0.0), Value((num(H6_23763) * 0.94))}), listed({Value((num(W9_23762) * 0.5)), H6_23763}), listed({W9_23762, Value((num(H6_23763) * 0.94))}), listed({W9_23762, Value(low9_23771)})}), q2_23768}; invoke(t43002, NM(274), SITE(27486), t43003, uint32_t(2)); }); });
(void)({ const Value t43004 = P15_23761; ({ const Value t43005[] = {listed({listed({Value((num(W9_23762) * 0.5)), H6_23763}), listed({W9_23762, Value((num(H6_23763) * 0.94))}), listed({W9_23762, Value(low9_23771)}), listed({Value((num(W9_23762) * 0.5)), Value(low9_23771)})}), Value(0.16)}; invoke(t43004, NM(279), SITE(27487), t43005, uint32_t(2)); }); });
(void)({ const Value t43006[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.93))}; call(G.floors_2232, undefined, t43006, uint32_t(6)); });
(void)({ const Value t43007[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.9)), Value(s2_23765)}; call(G.rooms_2233, undefined, t43007, uint32_t(7)); });
(void)({ const Value t43008[] = {K_23760, P15_23761, listed({listed({listed({Value(0.0), Value((num(H6_23763) * 0.94))}), listed({Value((num(W9_23762) * 0.5)), H6_23763}), listed({W9_23762, Value((num(H6_23763) * 0.94))})})}), Value(C6_23770)}; call(G.lightLine_2231, undefined, t43008, uint32_t(4)); });
if (truthy(name_23766)) {
(void)({ const Value t43009 = P15_23761; ({ const Value t43010[] = {name_23766, Value((num(W9_23762) * 0.5)), Value((num(H6_23763) * 0.86)), Value((num(W9_23762) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23760, NM(191), SITE(27488)), NM(223), SITE(27489))))))}; invoke(t43009, NM(39), SITE(27490), t43010, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23764, Value(1.0))) {
{
double n3_23777 = 3.0;
{ double e_23778 = 0.0;
for (; (e_23778 < n3_23777); (e_23778 = (e_23778 + 1.0))) {
{
double a2_23779 = ((num(W9_23762) * e_23778) / n3_23777); double h4_23780 = (num(H6_23763) * (0.8 + (0.1 * e_23778)));
(void)({ const Value t43012 = P15_23761; ({ const Value t43013[] = {Value(a2_23779), Value(low9_23771), Value(((num(W9_23762) / n3_23777) + 0.4)), Value((h4_23780 - low9_23771)), (truthy(double(i32(e_23778) & i32(1.0))) ? q22_23769 : q2_23768)}; invoke(t43012, NM(112), SITE(27491), t43013, uint32_t(5)); }); });
(void)({ const Value t43014[] = {K_23760, P15_23761, Value(a2_23779), Value(0.0), Value((num(W9_23762) / n3_23777)), Value(h4_23780)}; call(G.floors_2232, undefined, t43014, uint32_t(6)); });
(void)({ const Value t43015[] = {K_23760, P15_23761, Value(a2_23779), Value(0.0), Value((num(W9_23762) / n3_23777)), Value((h4_23780 - 4.0)), Value((s2_23765 + e_23778))}; call(G.rooms_2233, undefined, t43015, uint32_t(7)); });
(void)({ const Value t43016[] = {K_23760, P15_23761, listed({listed({listed({Value(a2_23779), Value(h4_23780)}), listed({Value((a2_23779 + (num(W9_23762) / n3_23777))), Value(h4_23780)})})}), Value(double(i32((s2_23765 + e_23778)) & i32(15.0)))}; call(G.lightLine_2231, undefined, t43016, uint32_t(4)); });
}
} }
(void)({ const Value t43017 = P15_23761; ({ const Value t43018[] = {Value((num(W9_23762) * 0.92)), Value(0.0), Value((num(W9_23762) * 0.08)), H6_23763, Value(0.2)}; invoke(t43017, NM(280), SITE(27492), t43018, uint32_t(5)); }); });
}
} else {
if (equal(k_23764, Value(2.0))) {
{
Value g_23781 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23782 = listed({listed({Value(0.0), Value(low9_23771)}), listed({Value(0.0), Value((num(H6_23763) * 0.9))})});
{ double e_23783 = 0.0;
for (; (e_23783 <= 10.0); (e_23783 = (e_23783 + 1.0))) {
(void)({ const Value t43020 = l_23782; ({ const Value t43021[] = {listed({Value(((num(W9_23762) * e_23783) / 10.0)), Value((num(H6_23763) * (0.9 + (0.1 * std::sin(((M_PI * e_23783) / 10.0))))))})}; invoke(t43020, NM(2), SITE(27493), t43021, uint32_t(1)); }); });
} }
(void)({ const Value t43022 = l_23782; ({ const Value t43023[] = {listed({W9_23762, Value(low9_23771)})}; invoke(t43022, NM(2), SITE(27494), t43023, uint32_t(1)); }); });
(void)({ const Value t43024 = P15_23761; ({ const Value t43025[] = {l_23782, (less(f2636(2.0, s2_23765), Value(0.5), 0) ? g_23781 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t43024, NM(274), SITE(27495), t43025, uint32_t(2)); }); });
(void)({ const Value t43026 = P15_23761; ({ const Value t43027[] = {listed({listed({Value((num(W9_23762) * 0.7)), Value((num(H6_23763) * 0.98))}), listed({W9_23762, Value((num(H6_23763) * 0.9))}), listed({W9_23762, Value(low9_23771)}), listed({Value((num(W9_23762) * 0.7)), Value(low9_23771)})}), Value(0.2)}; invoke(t43026, NM(279), SITE(27496), t43027, uint32_t(2)); }); });
(void)({ const Value t43028[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.9))}; call(G.floors_2232, undefined, t43028, uint32_t(6)); });
(void)({ const Value t43029 = P15_23761; ({ const Value t43030[] = {({ const Value t43031 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t43032[] = {Value(function(w2638, "", 1, {W9_23762, H6_23763}, 2))}; invoke(t43031, NM(16), SITE(27497), t43032, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t43029, NM(275), SITE(27498), t43030, uint32_t(3)); }); });
(void)({ const Value t43033[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.88)), Value(s2_23765)}; call(G.rooms_2233, undefined, t43033, uint32_t(7)); });
(void)({ const Value t43034[] = {K_23760, P15_23761, listed({({ const Value t43035 = l_23782; ({ const Value t43036[] = {Value(1.0), Value((-1.0))}; invoke(t43035, NM(231), SITE(27499), t43036, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2231, undefined, t43034, uint32_t(4)); });
}
} else {
if (equal(k_23764, Value(3.0))) {
{
(void)({ const Value t43037 = P15_23761; ({ const Value t43038[] = {Value(0.0), Value(low9_23771), W9_23762, Value(((num(H6_23763) * 0.7) - low9_23771)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t43037, NM(112), SITE(27500), t43038, uint32_t(5)); }); });
(void)({ const Value t43039[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.7))}; call(G.floors_2232, undefined, t43039, uint32_t(6)); });
(void)({ const Value t43040[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) * 0.66)), Value(s2_23765)}; call(G.rooms_2233, undefined, t43040, uint32_t(7)); });
for (Walk t43041(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t43041.next();) { const Value t43042 = listOf(t43041.now()); Value u_23785 = element(t43042, 0.0); Value h4_23786 = element(t43042, 1.0); Value w_23787 = element(t43042, 2.0);
{
double a2_23788 = (num(W9_23762) * num(u_23785)); double w__23789 = (num(W9_23762) * num(w_23787)); Value t_23790 = ({ Value t43043 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t43043, Jmod(double(i32((s2_23765 + (num(u_23785) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t43044 = P15_23761; ({ const Value t43045[] = {Value(a2_23788), Value((num(H6_23763) * 0.6)), Value(w__23789), Value((num(H6_23763) * (num(h4_23786) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t43044, NM(112), SITE(27501), t43045, uint32_t(5)); }); });
(void)({ const Value t43046 = P15_23761; ({ const Value t43047[] = {Value((a2_23788 + (w__23789 * 0.3))), Value((num(H6_23763) * (num(h4_23786) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23789 * 0.4)), Value((num(H6_23763) * 0.04)), Value((s2_23765 + (num(u_23785) * 30.0))), made(SHAPE(451), {Value(1.0), Value(0.8)})}; invoke(t43046, NM(283), SITE(27502), t43047, uint32_t(10)); }); });
(void)({ const Value t43048 = P15_23761; ({ const Value t43049[] = {listed({listed({Value((a2_23788 - (w__23789 * 0.1))), Value((num(H6_23763) * (num(h4_23786) - 0.14)))}), listed({Value((a2_23788 + (w__23789 / 2.0))), Value((num(H6_23763) * num(h4_23786)))}), listed({Value((a2_23788 + (w__23789 * 1.1))), Value((num(H6_23763) * (num(h4_23786) - 0.14)))})}), t_23790}; invoke(t43048, NM(274), SITE(27503), t43049, uint32_t(2)); }); });
}
}
(void)({ const Value t43050 = P15_23761; ({ const Value t43051[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23763) * 0.7))}), listed({W9_23762, Value((num(H6_23763) * 0.7))}), listed({W9_23762, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t43050, NM(281), SITE(27504), t43051, uint32_t(3)); }); });
}
} else {
if (equal(k_23764, Value(4.0))) {
{
double n3_23791 = 6.0; double st4_23792 = (num(H6_23763) / n3_23791);
{ double e_23793 = 0.0;
for (; (e_23793 < n3_23791); (e_23793 = (e_23793 + 1.0))) {
{
double u_23794 = ((e_23793 / n3_23791) * 0.44);
(void)({ const Value t43053 = P15_23761; ({ const Value t43054[] = {Value((num(W9_23762) * u_23794)), Value(({ double t43055 = (e_23793 * st4_23792); (t43055 + (truthy(e_23793) ? 0.0 : low9_23771)); })), Value((num(W9_23762) * (1.0 - (2.0 * u_23794)))), Value(((st4_23792 + 1.0) - (truthy(e_23793) ? 0.0 : low9_23771))), listed({Value((74.0 - (e_23793 * 3.0))), Value((82.0 - (e_23793 * 3.0))), Value((92.0 - (e_23793 * 3.0)))})}; invoke(t43053, NM(112), SITE(27505), t43054, uint32_t(5)); }); });
(void)({ const Value t43056[] = {K_23760, P15_23761, listed({listed({listed({Value((num(W9_23762) * u_23794)), Value(((e_23793 + 1.0) * st4_23792))}), listed({Value((num(W9_23762) * (1.0 - u_23794))), Value(((e_23793 + 1.0) * st4_23792))})})}), Value(Jmod((s2_23765 + e_23793), 13.0))}; call(G.lightLine_2231, undefined, t43056, uint32_t(4)); });
(void)({ const Value t43057[] = {K_23760, P15_23761, Value((num(W9_23762) * u_23794)), Value((e_23793 * st4_23792)), Value((num(W9_23762) * (1.0 - (2.0 * u_23794)))), Value(st4_23792), Value((s2_23765 + e_23793))}; call(G.rooms_2233, undefined, t43057, uint32_t(7)); });
}
} }
(void)({ const Value t43058 = P15_23761; ({ const Value t43059[] = {listed({listed({Value((num(W9_23762) * 0.5)), H6_23763}), listed({W9_23762, Value(0.0)}), listed({Value((num(W9_23762) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t43058, NM(279), SITE(27506), t43059, uint32_t(2)); }); });
}
} else {
if (equal(k_23764, Value(5.0))) {
{
(void)({ const Value t43060 = P15_23761; ({ const Value t43061[] = {Value(0.0), Value(low9_23771), W9_23762, Value((num(H6_23763) - low9_23771)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t43060, NM(112), SITE(27507), t43061, uint32_t(5)); }); });
(void)({ const Value t43062[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, H6_23763}; call(G.floors_2232, undefined, t43062, uint32_t(6)); });
(void)({ const Value t43063[] = {K_23760, P15_23761, Value(0.0), Value(0.0), W9_23762, Value((num(H6_23763) - 6.0)), Value(s2_23765)}; call(G.rooms_2233, undefined, t43063, uint32_t(7)); });
(void)({ const Value t43064 = P15_23761; ({ const Value t43065[] = {Value((-1.0)), Value((num(H6_23763) - 5.0)), add(W9_23762, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t43064, NM(112), SITE(27508), t43065, uint32_t(5)); }); });
(void)({ const Value t43066 = P15_23761; ({ const Value t43067[] = {Value((num(W9_23762) * 0.82)), Value(0.0), Value((num(W9_23762) * 0.18)), H6_23763, Value(0.2)}; invoke(t43066, NM(280), SITE(27509), t43067, uint32_t(5)); }); });
Value c1_23795 = ({ Value t43068 = G.NEON2_2141; element(t43068, element(G.COLS2_2174, Jmod(s2_23765, 6.0))); });
{ double e_23796 = 0.0;
for (; (e_23796 < 5.0); (e_23796 = (e_23796 + 1.0))) {
(void)({ const Value t43070[] = {K_23760, P15_23761, listed({listed({listed({Value((num(W9_23762) * (0.14 + (0.18 * e_23796)))), Value(8.0)}), listed({Value((num(W9_23762) * (0.14 + (0.18 * e_23796)))), Value((num(H6_23763) - 8.0))})})}), c1_23795, Value(1.2)}; call(G.lightLine_2231, undefined, t43070, uint32_t(5)); });
} }
}
} else {
{
Value t_23797 = listed({listed({Value(0.0), Value((num(H6_23763) * 0.82))}), listed({Value((num(W9_23762) * 0.36)), H6_23763}), listed({Value((num(W9_23762) * 0.7)), Value((num(H6_23763) * 0.9))})});
for (Walk t43071(t_23797); t43071.next();) { const Value t43072 = listOf(t43071.now()); Value a2_23798 = element(t43072, 0.0); Value h4_23799 = element(t43072, 1.0);
{
double w_23800 = (num(W9_23762) * 0.32);
(void)({ const Value t43073 = P15_23761; ({ const Value t43074[] = {listed({listed({a2_23798, Value(low9_23771)}), listed({a2_23798, Value((num(h4_23799) - (w_23800 * 0.3)))}), listed({add(a2_23798, Value((w_23800 * 0.2))), h4_23799}), listed({add(a2_23798, Value((w_23800 * 0.8))), h4_23799}), listed({add(a2_23798, Value(w_23800)), Value((num(h4_23799) - (w_23800 * 0.3)))}), listed({add(a2_23798, Value(w_23800)), Value(low9_23771)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t43073, NM(274), SITE(27510), t43074, uint32_t(2)); }); });
(void)({ const Value t43075 = P15_23761; ({ const Value t43076[] = {listed({listed({add(a2_23798, Value((w_23800 * 0.6))), Value(0.0)}), listed({add(a2_23798, Value((w_23800 * 0.6))), h4_23799}), listed({add(a2_23798, Value((w_23800 * 0.8))), h4_23799}), listed({add(a2_23798, Value(w_23800)), Value((num(h4_23799) - (w_23800 * 0.3)))}), listed({add(a2_23798, Value(w_23800)), Value(0.0)})}), Value(0.18)}; invoke(t43075, NM(279), SITE(27511), t43076, uint32_t(2)); }); });
(void)({ const Value t43077[] = {K_23760, P15_23761, a2_23798, Value(0.0), Value(w_23800), Value((num(h4_23799) - (w_23800 * 0.3)))}; call(G.floors_2232, undefined, t43077, uint32_t(6)); });
(void)({ const Value t43078[] = {K_23760, P15_23761, a2_23798, Value(0.0), Value(w_23800), Value((num(h4_23799) - (w_23800 * 0.4))), add(Value(s2_23765), a2_23798)}; call(G.rooms_2233, undefined, t43078, uint32_t(7)); });
(void)({ const Value t43079[] = {K_23760, P15_23761, listed({listed({listed({add(a2_23798, Value((w_23800 * 0.2))), h4_23799}), listed({add(a2_23798, Value((w_23800 * 0.8))), h4_23799})})}), Value(Jmod(double(i32(num(add(Value(s2_23765), a2_23798))) | i32(0.0)), 11.0))}; call(G.lightLine_2231, undefined, t43079, uint32_t(4)); });
}
}
for (Walk t43080(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t43080.next();) { const Value t43081 = listOf(t43080.now()); Value a2_23801 = element(t43081, 0.0); Value w_23802 = element(t43081, 1.0);
(void)({ const Value t43082 = P15_23761; ({ const Value t43083[] = {Value((num(W9_23762) * num(a2_23801))), Value((num(H6_23763) * 0.5)), Value((num(W9_23762) * num(w_23802))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t43082, NM(112), SITE(27512), t43083, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23772 = ({ const Value t43084 = element(made(SHAPE(452), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23764); truthy(t43084) ? t43084 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23773 = (less(f2636(8.0, s2_23765), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23773)) {
(void)f2639(K_23760, P15_23761, glow__23773, k_23764, W9_23762, H6_23763, tops2_23772);
} else {
(void)({ const Value t43085[] = {K_23760, P15_23761, Value(function(w2641, "", 2, {Value(C6_23770), k_23764, W9_23762, H6_23763, tops2_23772}, 2))}; call(G.alive_1929, undefined, t43085, uint32_t(3)); });
}
if (less(H6_23763, Value(60.0), 1)) {
{
(void)({ const Value t43086 = P15_23761; ({ const Value t43087[] = {Value((num(W9_23762) * 0.3)), add(H6_23763, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t43086, NM(286), SITE(27513), t43087, uint32_t(6)); }); });
(void)({ const Value t43088 = P15_23761; ({ const Value t43089[] = {Value((num(W9_23762) * 0.7)), add(H6_23763, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t43088, NM(286), SITE(27514), t43089, uint32_t(6)); }); });
}
}
return undefined;
}
// function 76781
Value w2862(const Call& c) { (void)c;   const Value stacks2_25285 = c.fn->held_()[0]; const bool isles2_25284 = truthy(c.fn->held_()[1]);  Value q2_25302 = c[0]; 
return ({ const Value t46363 = (truthy(stacks2_25285) ? get(q2_25302, NM(1586), SITE(29531)) : (isles2_25284 ? get(q2_25302, NM(1326), SITE(29532)) : get(q2_25302, NM(1587), SITE(29533)))); truthy(t46363) ? t46363 : Value(0.0); });
}
// function 86893
Value w3062(const Call& c) { (void)c;   const Value f3_27207 = c.fn->held_()[0];  Value c2_27208 = c[0]; Value dim15_27209 = c[1]; Value x02_27210 = c[2]; Value q2_27211 = c[3]; 
(void)({ const Value t50395 = c2_27208; ({ const Value t50396[] = {Value((-num(x02_27210))), Value(0.0)}; invoke(t50395, NM(200), SITE(31816), t50396, uint32_t(2)); }); });
(void)({ const Value t50397[] = {c2_27208, dim15_27209, Value(function(w3063, "", 2, {dim15_27209, c2_27208}, 2)), q2_27211}; call(f3_27207, undefined, t50397, uint32_t(4)); });
return undefined;
}
// function 86997
Value w3078(const Call& c) { (void)c;   const double cx_27308 = num(c.fn->held_()[0]); const double y02_27291 = num(c.fn->held_()[1]); const double top3_27292 = num(c.fn->held_()[2]); const double H6_27309 = num(c.fn->held_()[3]);  Value x_27325 = c[0]; 
return listed({listed({add(Value(cx_27308), x_27325), Value((y02_27291 + 0.2))}), listed({add(Value(cx_27308), x_27325), Value((top3_27292 + (H6_27309 * 0.7)))})});
}
// garage3 87606
Value f3109(double h4_27615, Value q2_27616, Value P15_27603, double w_27612, Value mat5_27605, Value K_27602, Value L3_27609, Value i_27606) { Globals& G = *now_; 
(void)({ const Value t51329 = P15_27603; ({ const Value t51330[] = {Value(0.0), Value(0.0), Value(w_27612), Value(h4_27615), ({ const Value t51331[] = {q2_27616}; call(mat5_27605, undefined, t51331, uint32_t(1)); })}; invoke(t51329, NM(112), SITE(32287), t51330, uint32_t(5)); }); });
{ double y_27617 = 4.2;
for (; (y_27617 < (h4_27615 - 1.0)); (void)(y_27617 = (y_27617 + 2.9))) {
(void)({ const Value t51333 = P15_27603; ({ const Value t51334[] = {Value(0.5), Value(y_27617), Value((w_27612 - 1.0)), Value(1.3), ({ const Value t51335 = K_27602; ({ const Value t51336[] = {({ const Value t51337 = K_27602; ({ const Value t51338[] = {({ const Value t51339 = L3_27609; ({ const Value t51340[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51339, NM(296), SITE(32288), t51340, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27609, NM(223), SITE(32289)))))}; invoke(t51337, NM(263), SITE(32290), t51338, uint32_t(3)); }); })}; invoke(t51335, NM(262), SITE(32291), t51336, uint32_t(1)); }); }), Value(false)}; invoke(t51333, NM(112), SITE(32292), t51334, uint32_t(6)); }); });
} }
(void)({ const Value t51341 = P15_27603; ({ const Value t51342[] = {Value(1.0), Value(0.1), Value((w_27612 - 2.0)), Value(3.0), ({ const Value t51343[] = {K_27602, Value(0.3)}; call(G.glass_2809, undefined, t51343, uint32_t(2)); })}; invoke(t51341, NM(112), SITE(32293), t51342, uint32_t(5)); }); });
(void)({ double t51346 = (num(i_27606) * 3.0); f282(K_27602, P15_27603, Value(1.0), 0.1, (w_27612 - 2.0), 3.0, Value(t51346), ({ const Value t51344 = L3_27609; ({ const Value t51345[] = {Value(0.3), Value(0.7)}; invoke(t51344, NM(298), SITE(32294), t51345, uint32_t(2)); }); })); });
(void)({ const Value t51347 = P15_27603; ({ const Value t51348[] = {Value((w_27612 * 0.4)), Value(0.0), Value((w_27612 * 0.2)), Value(3.6), ({ const Value t51349[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27605, undefined, t51349, uint32_t(1)); })}; invoke(t51347, NM(112), SITE(32295), t51348, uint32_t(5)); }); });
return undefined;
}
// at15 87814
Value f3124(Value X_27773, Value PY_27754, Value world_27760, double z_27761) { 
return add(({ const Value t51701[] = {({ const Value t51702 = world_27760; ({ const Value t51703[] = {X_27773}; invoke(t51702, NM(42), SITE(32426), t51703, uint32_t(1)); }); }), Value(z_27761)}; call(PY_27754, undefined, t51701, uint32_t(2)); }), Value(1.0));
}
// function 89589
Value w3137(const Call& c) { (void)c;     Value __27893 = c[0]; Value e_27894 = c[1]; 
return listed({listed({Value((6.0 + (num(e_27894) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_27894) * 4.0))), Value(5.1)})});
}
// stamp 91235
Value f3167(Value key7_28107, Value w_28108, Value lo_28109, Value hi_28110, Value m3_28111, Value paint4_28112) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_28113 = ({ const Value t52569[] = {Value((num(m3_28111) * num(call(G.dpr_2955, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2956, undefined, t52569, uint32_t(1)); }); Value id_28114 = ({ Value t52572 = add(key7_28107, TX(583)); add(t52572, ({ const Value t52570 = q2_28113; ({ const Value t52571[] = {Value(2.0)}; invoke(t52570, NM(194), SITE(33027), t52571, uint32_t(1)); }); })); });
Value S37_28115 = ({ const Value t52573 = G.kept5_2952; ({ const Value t52574[] = {id_28114}; invoke(t52573, NM(196), SITE(33028), t52574, uint32_t(1)); }); });
if (truthy(S37_28115)) {
{
(void)({ const Value t52575 = G.kept5_2952; ({ const Value t52576[] = {id_28114}; invoke(t52575, NM(527), SITE(33029), t52576, uint32_t(1)); }); });
(void)({ const Value t52577 = G.kept5_2952; ({ const Value t52578[] = {id_28114, S37_28115}; invoke(t52577, NM(199), SITE(33030), t52578, uint32_t(2)); }); });
return S37_28115;
}
}
double W9_28116 = Jmax(2.0, (std::ceil((num(w_28108) * num(q2_28113))) + 2.0)); double H6_28117 = Jmax(2.0, (std::ceil(((num(hi_28110) - num(lo_28109)) * num(q2_28113))) + 2.0));
(void)(S37_28115 = made(SHAPE(487), {f3168(0.0, W9_28116, H6_28117, q2_28113, lo_28109, paint4_28112), f3168(1.0, W9_28116, H6_28117, q2_28113, lo_28109, paint4_28112), Value((W9_28116 / num(q2_28113))), add(Value(((H6_28117 - 1.0) / num(q2_28113))), lo_28109), Value((H6_28117 / num(q2_28113))), Value(((2.0 * W9_28116) * H6_28117))}));
({ const Value t52579 = G.stats_2954; const Value t52581 = get(t52579, NM(67), SITE(33031)); const double t52582 = (num(t52581) + 1.0); set(t52579, NM(67), Value(t52582), SITE(33032)); t52582; });
(void)({ const Value t52583 = G.kept5_2952; ({ const Value t52584[] = {id_28114, S37_28115}; invoke(t52583, NM(199), SITE(33033), t52584, uint32_t(2)); }); });
(void)(G.sum_2953 = ({ Value t52585 = G.sum_2953; add(t52585, get(S37_28115, NM(197), SITE(33034))); }));
for (Walk t52586(G.kept5_2952); t52586.next();) { const Value t52587 = listOf(t52586.now()); Value k_28122 = element(t52587, 0.0); Value o_28123 = element(t52587, 1.0);
{
if (({ Value t52588 = G.sum_2953; less(t52588, Value(G.LIM_2938), 0); })) {
break;
}
if (equal(o_28123, S37_28115)) {
break;
}
(void)({ const Value t52589 = G.kept5_2952; ({ const Value t52590[] = {k_28122}; invoke(t52589, NM(527), SITE(33035), t52590, uint32_t(1)); }); });
(void)(G.sum_2953 = Value(({ Value t52591 = G.sum_2953; (num(t52591) - num(get(o_28123, NM(197), SITE(33036)))); })));
}
}
return S37_28115;
}
// house4 92782
Value f3221(Value B13_28531, double w_28532, double h4_28533, double sd_28534, bool rock3_28535, Value n3_28536) { Globals& G = *now_; if (missing(n3_28536)) n3_28536 = Value(0.0); 
Value st4_28538 = ({ Value t53434 = listed({element(G.STONE3_2948, 0.0), element(G.STONE3_2948, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53434, double(i32((num(f3222(1.0, sd_28534)) * 6.0)) | i32(0.0))); }); Value what_28539 = ({ const Value t53435[] = {G.SHOPS2_3019, n3_28536}; call(G.nameAt_2974, undefined, t53435, uint32_t(2)); }); double a2_28540 = ((-w_28532) / 2.0); double g_28541 = 4.1; Value tint4_28542 = ({ Value t53436 = listed({G.WARM20_2941, G.WARM20_2941, G.COOL2_2942, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53436, double(i32((num(f3222(3.0, sd_28534)) * 4.0)) | i32(0.0))); }); Value sign4_28543 = ({ Value t53437 = listed({G.TEAL_2944, G.ROSE_2943, G.AMBER_2945, G.WARM20_2941, G.VIOLET_2946, G.COOL2_2942}); element(t53437, double(i32((num(f3222(4.0, sd_28534)) * 6.0)) | i32(0.0))); }); double floors2_28544 = Jround(((h4_28533 - g_28541) / 3.3));
if (less(f3222(5.0, sd_28534), Value(0.3), 0)) {
(void)({ const Value t53438 = B13_28531; ({ const Value t53439[] = {listed({listed({Value(a2_28540), Value(0.0)}), listed({Value(a2_28540), Value((h4_28533 - 3.0))}), listed({Value(a2_28540), Value(h4_28533), Value((a2_28540 + 3.0)), Value(h4_28533)}), listed({Value(((-a2_28540) - 3.0)), Value(h4_28533)}), listed({Value((-a2_28540)), Value(h4_28533), Value((-a2_28540)), Value((h4_28533 - 3.0))}), listed({Value((-a2_28540)), Value(0.0)})}), st4_28538}; invoke(t53438, NM(274), SITE(33637), t53439, uint32_t(2)); }); });
} else {
(void)({ const Value t53440 = B13_28531; ({ const Value t53441[] = {Value(a2_28540), Value(0.0), Value(w_28532), Value(h4_28533), st4_28538}; invoke(t53440, NM(112), SITE(33638), t53441, uint32_t(5)); }); });
}
(void)({ const Value t53442 = B13_28531; ({ const Value t53443[] = {Value((a2_28540 + 0.5)), Value(0.35), Value((w_28532 - 1.0)), Value((g_28541 - 1.0)), ({ const Value t53444 = B13_28531; ({ const Value t53445[] = {tint4_28542, Value(1.0), Value(0.42)}; invoke(t53444, NM(131), SITE(33639), t53445, uint32_t(3)); }); }), Value(0.6)}; invoke(t53442, NM(112), SITE(33640), t53443, uint32_t(6)); }); });
{ double e_28546 = 0.0;
for (; (e_28546 < 3.0); (e_28546 = (e_28546 + 1.0))) {
{
double y_28547 = (0.75 + (e_28546 * 0.72)); double X02_28548 = (a2_28540 + 1.0); double n4_28549 = std::floor(((w_28532 * 0.42) / 0.42));
(void)({ const Value t53447 = B13_28531; ({ const Value t53448[] = {Value(X02_28548), Value((y_28547 - 0.1)), Value((n4_28549 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53447, NM(112), SITE(33641), t53448, uint32_t(6)); }); });
{ double i_28550 = 0.0;
for (; (i_28550 < n4_28549); (i_28550 = (i_28550 + 1.0))) {
{
if (less(({ const Value t53450[] = {Value(sd_28534), Value(81.0), Value(i_28550), Value(e_28546)}; call(G.hash_259, undefined, t53450, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28551 = ({ Value t53452 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53452, double(i32((num(({ const Value t53451[] = {Value(sd_28534), Value(82.0), Value(i_28550), Value(e_28546)}; call(G.hash_259, undefined, t53451, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53453 = B13_28531; ({ const Value t53454[] = {Value(((X02_28548 + (i_28550 * 0.42)) + 0.04)), Value(y_28547), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53455[] = {Value(sd_28534), Value(83.0), Value(i_28550), Value(e_28546)}; call(G.hash_259, undefined, t53455, uint32_t(4)); }))))), (truthy(get(B13_28531, NM(145), SITE(33642))) ? ({ const Value t53456[] = {listed({Value(((num(element(q2_28551, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28551, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28551, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3021, undefined, t53456, uint32_t(1)); }) : q2_28551), Value(0.0)}; invoke(t53453, NM(112), SITE(33643), t53454, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53457 = B13_28531; ({ const Value t53458[] = {Value((w_28532 * 0.08)), Value(0.35), Value((w_28532 * 0.22)), Value(1.05), (truthy(get(B13_28531, NM(145), SITE(33644))) ? ({ const Value t53459[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3021, undefined, t53459, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53457, NM(112), SITE(33645), t53458, uint32_t(6)); }); });
{ double i_28552 = 0.0;
for (; (i_28552 < 4.0); (i_28552 = (i_28552 + 1.0))) {
{
double x_28553 = ((a2_28540 + 1.5) + ((i_28552 * (w_28532 - 3.0)) / 3.0));
(void)({ const Value t53461 = B13_28531; ({ const Value t53462[] = {listed({listed({Value(x_28553), Value((g_28541 - 0.7))}), listed({Value(x_28553), Value((g_28541 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53461, NM(49), SITE(33646), t53462, uint32_t(3)); }); });
(void)({ const Value t53463 = B13_28531; ({ const Value t53464[] = {Value(x_28553), Value((g_28541 - 1.4)), Value(0.22), ({ const Value t53465 = B13_28531; ({ const Value t53466[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53465, NM(131), SITE(33647), t53466, uint32_t(3)); }); })}; invoke(t53463, NM(261), SITE(33648), t53464, uint32_t(4)); }); });
if (truthy(get(B13_28531, NM(145), SITE(33649)))) {
(void)({ const Value t53467 = B13_28531; ({ const Value t53468[] = {Value(x_28553), Value((g_28541 - 1.4)), Value(2.2), tint4_28542, Value(0.5)}; invoke(t53467, NM(239), SITE(33650), t53468, uint32_t(5)); }); });
}
}
} }
{ double x_28554 = (a2_28540 + 0.5);
for (; (x_28554 <= ((-a2_28540) - 0.4)); (void)(x_28554 = (x_28554 + ((w_28532 - 1.0) / 4.0)))) {
(void)({ const Value t53470 = B13_28531; ({ const Value t53471[] = {listed({listed({Value(x_28554), Value(0.35)}), listed({Value(x_28554), Value((g_28541 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53470, NM(49), SITE(33651), t53471, uint32_t(3)); }); });
} }
(void)({ const Value t53472 = B13_28531; ({ const Value t53473[] = {Value(((-a2_28540) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53474 = B13_28531; ({ const Value t53475[] = {tint4_28542, Value(1.0), Value(0.5)}; invoke(t53474, NM(131), SITE(33652), t53475, uint32_t(3)); }); }), Value(0.7)}; invoke(t53472, NM(112), SITE(33653), t53473, uint32_t(6)); }); });
(void)({ const Value t53476 = B13_28531; ({ const Value t53477[] = {Value(a2_28540), Value((g_28541 - 0.7)), Value(w_28532), Value(0.75), (less(f3222(6.0, sd_28534), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53478 = sign4_28543; ({ const Value t53479[] = {Value(function(w3223, "", 1, {}, 2))}; invoke(t53478, NM(16), SITE(33654), t53479, uint32_t(1)); }); })), Value(0.4)}; invoke(t53476, NM(112), SITE(33655), t53477, uint32_t(6)); }); });
(void)({ const Value t53480 = B13_28531; ({ const Value t53481[] = {what_28539, Value((a2_28540 + (w_28532 * 0.36))), Value((g_28541 - 0.55)), Value(0.66), (truthy(get(B13_28531, NM(145), SITE(33657))) ? ({ const Value t53482 = sign4_28543; ({ const Value t53483[] = {Value(function(w3224, "", 1, {}, 2))}; invoke(t53482, NM(16), SITE(33656), t53483, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53480, NM(39), SITE(33658), t53481, uint32_t(5)); }); });
if (less(f3222(7.0, sd_28534), Value(0.5), 0)) {
(void)({ const Value t53484 = B13_28531; ({ const Value t53485[] = {listed({listed({Value((a2_28540 + 0.3)), Value((g_28541 - 0.7))}), listed({Value(((a2_28540 - 0.2) + 0.3)), Value((g_28541 - 1.4))}), listed({Value((a2_28540 + (w_28532 * 0.62))), Value((g_28541 - 1.4))}), listed({Value((a2_28540 + (w_28532 * 0.6))), Value((g_28541 - 0.7))})}), ({ Value t53486 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53486, double(i32((num(f3222(8.0, sd_28534)) * 3.0)) | i32(0.0))); })}; invoke(t53484, NM(274), SITE(33659), t53485, uint32_t(2)); }); });
}
{ double f3_28557 = 0.0;
for (; (f3_28557 < floors2_28544); (f3_28557 = (f3_28557 + 1.0))) {
{
double y_28558 = ((g_28541 + 0.5) + (f3_28557 * 3.3)); Value k_28559 = f3222((20.0 + f3_28557), sd_28534);
(void)({ const Value t53488 = B13_28531; ({ const Value t53489[] = {Value((a2_28540 + 0.5)), Value(((-a2_28540) - 0.5)), Value(y_28558), Value((y_28558 + 2.7)), Value((2.2 + (1.2 * num(f3222(9.0, sd_28534))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28534 + (f3_28557 * 5.0))), Value((rock3_28535 ? 0.72 : 0.56))}; invoke(t53488, NM(1640), SITE(33660), t53489, uint32_t(10)); }); });
if (less(k_28559, Value(0.62), 0)) {
{
double X_28560 = (a2_28540 + (w_28532 * (0.06 + (0.3 * num(f3222((30.0 + f3_28557), sd_28534)))))); double W9_28561 = (w_28532 * (0.3 + (0.4 * num(f3222((40.0 + f3_28557), sd_28534)))));
(void)({ const Value t53490 = B13_28531; ({ const Value t53491[] = {Value(X_28560), Value((y_28558 - 0.35)), Value(W9_28561), Value(0.22), element(G.STONE3_2948, 2.0), Value(0.5)}; invoke(t53490, NM(112), SITE(33661), t53491, uint32_t(6)); }); });
(void)({ const Value t53492 = B13_28531; ({ const Value t53493[] = {listed({listed({Value(X_28560), Value((y_28558 + 0.65))}), listed({Value((X_28560 + W9_28561)), Value((y_28558 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53492, NM(49), SITE(33662), t53493, uint32_t(3)); }); });
{ double e_28562 = 0.0;
for (; (e_28562 <= W9_28561); (void)(e_28562 = (e_28562 + 0.5))) {
(void)({ const Value t53495 = B13_28531; ({ const Value t53496[] = {listed({listed({Value((X_28560 + e_28562)), Value((y_28558 - 0.2))}), listed({Value((X_28560 + e_28562)), Value((y_28558 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53495, NM(49), SITE(33663), t53496, uint32_t(4)); }); });
} }
if (less(k_28559, Value(0.34), 0)) {
(void)({ const Value t53497 = B13_28531; ({ const Value t53498[] = {Value((X_28560 + 0.1)), Value((y_28558 - 0.15)), Value((W9_28561 * 0.6)), Value(0.8), Value((sd_28534 + f3_28557))}; invoke(t53497, NM(72), SITE(33664), t53498, uint32_t(5)); }); });
} else {
if (less(k_28559, Value(0.5), 0)) {
{
(void)({ const Value t53499 = B13_28531; ({ const Value t53500[] = {listed({listed({Value((X_28560 + 0.3)), Value((y_28558 + 1.5))}), listed({Value(((X_28560 + W9_28561) - 0.3)), Value((y_28558 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53499, NM(49), SITE(33665), t53500, uint32_t(3)); }); });
{ double e_28563 = 0.0;
for (; (e_28563 < ((W9_28561 / 0.7) - 1.0)); (e_28563 = (e_28563 + 1.0))) {
{
Value q2_28564 = ({ Value t53503 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53503, double(i32((num(({ const Value t53502[] = {Value(sd_28534), Value(84.0), Value(e_28563), Value(f3_28557)}; call(G.hash_259, undefined, t53502, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53504 = B13_28531; ({ const Value t53505[] = {Value(((X_28560 + 0.5) + (e_28563 * 0.7))), Value((y_28558 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28563) & i32(1.0))))), q2_28564, Value(0.0)}; invoke(t53504, NM(112), SITE(33666), t53505, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3222(10.0, sd_28534), Value(0.6), 0)) {
(void)({ const Value t53506 = B13_28531; ({ const Value t53507[] = {Value(a2_28540), Value(h4_28533), Value(w_28532), Value(1.5), Value(sd_28534)}; invoke(t53506, NM(72), SITE(33667), t53507, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53508 = B13_28531; ({ const Value t53509[] = {Value((a2_28540 + 1.0)), Value(h4_28533), Value(2.0), Value(1.4), element(G.METAL2_2949, 0.0)}; invoke(t53508, NM(112), SITE(33668), t53509, uint32_t(5)); }); });
(void)({ const Value t53510 = B13_28531; ({ const Value t53511[] = {listed({listed({Value(((-a2_28540) - 2.0)), Value(h4_28533)}), listed({Value(((-a2_28540) - 2.0)), Value((h4_28533 + 4.0))})}), null}; invoke(t53510, NM(49), SITE(33669), t53511, uint32_t(2)); }); });
}
}
if (less(f3222(11.0, sd_28534), Value(0.4), 0)) {
{
(void)({ const Value t53512 = B13_28531; ({ const Value t53513[] = {Value(((-a2_28540) - 1.1)), Value((g_28541 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28533 - g_28541) - 2.0))), (truthy(get(B13_28531, NM(145), SITE(33671))) ? ({ const Value t53514[] = {({ const Value t53515 = sign4_28543; ({ const Value t53516[] = {Value(function(w3225, "", 1, {}, 2))}; invoke(t53515, NM(16), SITE(33670), t53516, uint32_t(1)); }); })}; call(G.css32_3021, undefined, t53514, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53512, NM(112), SITE(33672), t53513, uint32_t(6)); }); });
{ double e_28566 = 0.0;
for (; (e_28566 < 3.0); (e_28566 = (e_28566 + 1.0))) {
(void)({ const Value t53518 = B13_28531; ({ const Value t53519[] = {Value(((-a2_28540) - 0.7)), Value(((g_28541 + 1.7) + (e_28566 * 1.4))), Value(0.26), ({ const Value t53520 = B13_28531; ({ const Value t53521[] = {sign4_28543, Value(1.0), Value(0.7)}; invoke(t53520, NM(131), SITE(33673), t53521, uint32_t(3)); }); })}; invoke(t53518, NM(261), SITE(33674), t53519, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28531, NM(145), SITE(33675)))) {
(void)({ const Value t53522 = B13_28531; ({ const Value t53523[] = {Value(0.0), Value(0.4), Value((w_28532 * 0.6)), tint4_28542, Value(0.22)}; invoke(t53522, NM(239), SITE(33676), t53523, uint32_t(5)); }); });
}
return undefined;
}
// function 93074
Value w3262(const Call& c) { (void)c;   const Value Q5_28684 = c.fn->held_()[0];  Value q2_28699 = c[0]; 
return add(({ const Value t53868 = Q5_28684; ({ const Value t53869[] = {q2_28699}; invoke(t53868, NM(391), SITE(33877), t53869, uint32_t(1)); }); }), Value(0.3));
}
// t 93084
Value f3265(Value q2_28710, Value K_28702) { 
return ({ const Value t53900 = K_28702; ({ const Value t53901[] = {({ const Value t53902 = K_28702; ({ const Value t53903[] = {({ const Value t53904 = get(K_28702, NM(191), SITE(33898)); ({ const Value t53905[] = {q2_28710}; invoke(t53904, NM(296), SITE(33899), t53905, uint32_t(1)); }); }), get(get(K_28702, NM(191), SITE(33900)), NM(79), SITE(33901)), Value(0.1)}; invoke(t53902, NM(263), SITE(33902), t53903, uint32_t(3)); }); })}; invoke(t53900, NM(262), SITE(33903), t53901, uint32_t(1)); }); });
}
// under5 93983
Value f3351(Value K_29325, Value Q5_29326, Value far7_29327, Value z_29328, Value z2_29329, Value P15_29330) { Globals& G = *now_; 
{ double i_29331 = 0.0;
for (; ({ double t55516 = i_29331; less(Value(t55516), lengthOf(G.DZ_3037, SITE(34840)), 0); }); (i_29331 = (i_29331 + 1.0))) {
{
Value Z6_29332 = ({ Value t55517 = G.DZ_3037; element(t55517, i_29331); });
if (((less(Z6_29332, z_29328, 3) || less(Z6_29332, z2_29329, 0)) || less(Z6_29332, Value((num(far7_29327) - 90.0)), 1))) {
continue;
}
double u_29333 = (num(Z6_29332) / 1500.0);
(void)({ Value t55519 = add(Z6_29332, Value(24.0)); f3197(K_29325, Q5_29326, t55519, ({ const Value t55518[] = {((Jmod(i_29331, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_29331, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_29330, undefined, t55518, uint32_t(1)); }), MISSING); });
if ((i_29331 == 4.0)) {
(void)f3355(K_29325, Q5_29326, add(Z6_29332, Value(30.0)));
}
if (truthy(Jmod(i_29331, 2.0))) {
(void)f3204(K_29325, Q5_29326, add(Z6_29332, Value(18.0)), 0.6);
}
if (less(Z6_29332, Value(200.0), 1)) {
(void)f3188(K_29325, Q5_29326, Z6_29332, made(SHAPE(508), {Value((40.0 + (num(Z6_29332) * 0.02))), Value((0.82 - (0.3 * double((i_29331 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_29333)) + 40.0))}), Value(0.12)}));
} else {
(void)f3188(K_29325, Q5_29326, Z6_29332, made(SHAPE(513), {(less(Z6_29332, Value(120.0), 1) ? TX(1511) : TX(212)), Value(46.0), Value(0.6), (less(Z6_29332, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55520 = (num(Z6_29332) - 10.0); f3303(K_29325, Q5_29326, t55520, (less(Z6_29332, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_29331 == 5.0)) {
(void)f3205(K_29325, Q5_29326, (num(Z6_29332) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// tint 94885
Value w3413(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29770 = c.fn->held_()[0];  Value v_29808 = c[0]; 
return ({ const Value t56411[] = {K_29770, ({ const Value t56412[] = {v_29808}; call(G.hexa_3089, undefined, t56412, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3074, undefined, t56411, uint32_t(3)); });
}
// function 95135
Value w3433(const Call& c) { (void)c;     Value v_29955 = c[0]; 
return Value((num(v_29955) * 0.7));
}
// r 95158
Value f3437(double k_29980, double sd_29976, Box* e_29977) { Globals& G = *now_; 
return ({ const Value t56841[] = {Value(sd_29976), add(Value(40.0), e_29977->v), Value(k_29980)}; call(G.hash_259, undefined, t56841, uint32_t(3)); });
}
// function 96073
Value w3457(const Call& c) { (void)c;   const Value a2_30093 = c.fn->held_()[0]; const Value b_30094 = c.fn->held_()[1]; const double H6_30098 = num(c.fn->held_()[2]);  Value u_30101 = c[0]; 
return listed({listed({add(a2_30093, Value(((num(b_30094) - num(a2_30093)) * num(u_30101)))), Value(0.3)}), listed({add(a2_30093, Value(((num(b_30094) - num(a2_30093)) * num(u_30101)))), Value((H6_30098 - 0.12))})});
}
// r 96314
Value f3476(double q2_30275, Value sd_30222, Value n3_30195, Box* e_30263, Box* i_30262) { Globals& G = *now_; 
return ({ const Value t57565[] = {sd_30222, add(({ double t57566 = (3020.0 + (num(n3_30195) * 4.0)); add(Value(t57566), e_30263->v); }), Value((q2_30275 * 50.0))), i_30262->v}; call(G.hash_259, undefined, t57565, uint32_t(3)); });
}
// function 98724
Value w3588(const Call& c) { (void)c;     Value __31171 = c[0]; Value i_31172 = c[1]; 
return Value(Jmod(num(i_31172), 2.0));
}
// function 99519
Value w3677(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31764 = c.fn->held_()[0];  Value X_31768 = c[0]; 
return ({ Value t60918; t60918 = ({ const Value t60920 = ({ const Value t60919[] = {K_31764, X_31768}; call(G.lookAt2_3281, undefined, t60919, uint32_t(2)); }); if (t60920.none()) goto L60917; get(t60920, NM(121), SITE(37931)); }); L60917: t60918; });
}
// flag2 100283
Value f3738(Value K_32206, Value P15_32207, double a2_32208, double h4_32209, Value q2_32210, Value t_32211, Value seed2_32212) { Globals& G = *now_; if (missing(seed2_32212)) seed2_32212 = Value(0.0); 
Value f3_32213 = ({ const Value t62208[] = {K_32206}; call(G.near6_2489, undefined, t62208, uint32_t(1)); }); double sw_32214 = ({ double t62210 = (0.12 * std::sin(num(add(Value(((num(get(K_32206, NM(153), SITE(38488))) * 2.1) + (a2_32208 * 1.7))), seed2_32212)))); (t62210 + (num(({ const Value t62209 = get(get(K_32206, NM(150), SITE(38489)), NM(301), SITE(38490)); truthy(t62209) ? t62209 : Value(0.0); })) * 0.012)); });
(void)({ const Value t62211 = P15_32207; ({ const Value t62212[] = {listed({listed({listed({Value(a2_32208), Value(0.0)}), listed({Value(a2_32208), Value(h4_32209)}), listed({Value((a2_32208 + 0.62)), Value(h4_32209)})})}), ({ const Value t62213[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_32213, undefined, t62213, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_32207, NM(264), SITE(38491))))))}; invoke(t62211, NM(275), SITE(38492), t62212, uint32_t(3)); }); });
(void)({ const Value t62214 = P15_32207; ({ const Value t62215[] = {listed({listed({Value((a2_32208 + 0.02)), Value((h4_32209 - 0.02))}), listed({Value((a2_32208 + 0.6)), Value((h4_32209 - 0.02))}), listed({Value(((a2_32208 + 0.62) + sw_32214)), Value((h4_32209 * 0.56))}), listed({Value(((a2_32208 + 0.58) + (sw_32214 * 1.7))), Value((h4_32209 * 0.24))}), listed({Value((a2_32208 + 0.03)), Value((h4_32209 * 0.24))})}), ({ const Value t62216[] = {q2_32210}; call(f3_32213, undefined, t62216, uint32_t(1)); })}; invoke(t62214, NM(274), SITE(38493), t62215, uint32_t(2)); }); });
if (truthy(t_32211)) {
(void)({ const Value t62217[] = {K_32206, P15_32207, t_32211, Value(((a2_32208 + 0.32) + (sw_32214 * 0.5))), Value((h4_32209 * 0.96)), Value(Jmin(0.44, ((h4_32209 * 0.68) / num(lengthOf(({ Arr* t62218 = array(1); spread(t62218, t_32211); Value{t62218}; }), SITE(38494)))))), ({ const Value t62219 = K_32206; ({ const Value t62220[] = {({ const Value t62221 = K_32206; ({ const Value t62222[] = {({ const Value t62223 = get(K_32206, NM(191), SITE(38495)); ({ const Value t62224[] = {(less(({ Value t62226 = ({ Value t62225 = element(q2_32210, 0.0); add(t62225, element(q2_32210, 1.0)); }); add(t62226, element(q2_32210, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3204)}; invoke(t62223, NM(296), SITE(38496), t62224, uint32_t(1)); }); }), get(get(K_32206, NM(191), SITE(38497)), NM(79), SITE(38498)), Value(0.1)}; invoke(t62221, NM(263), SITE(38499), t62222, uint32_t(3)); }); })}; invoke(t62219, NM(262), SITE(38500), t62220, uint32_t(1)); }); })}; call(G.down2_3223, undefined, t62217, uint32_t(7)); });
}
return undefined;
}
// bigferry 100441
Value f3746(Value K_32318, Value i_32319, Value T5_32320) { Globals& G = *now_; 
const Value t62584 = listOf(({ const Value t62580[] = {({ Value t62583 = get(K_32318, NM(153), SITE(38698)); add(t62583, Value((500.0 * num(({ const Value t62581 = T5_32320; ({ const Value t62582[] = {Value(1.0)}; invoke(t62581, NM(157), SITE(38699), t62582, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2290, undefined, t62580, uint32_t(4)); })); Value u_32321 = element(t62584, 0.0); Value off3_32322 = element(t62584, 1.0); Value h4_32323 = element(t62584, 2.0); Value z_32324 = add(get(i_32319, NM(138), SITE(38700)), off3_32322); Value P15_32325 = ({ const Value t62585[] = {K_32318, ({ const Value t62586 = K_32318; ({ const Value t62587[] = {add(get(i_32319, NM(78), SITE(38701)), u_32321), z_32324}; invoke(t62586, NM(322), SITE(38702), t62587, uint32_t(2)); }); }), ({ const Value t62588 = K_32318; ({ const Value t62589[] = {Value(0.0), z_32324}; invoke(t62588, NM(323), SITE(38703), t62589, uint32_t(2)); }); }), Value(({ Value t62590 = get(K_32318, NM(201), SITE(38704)); (num(t62590) / num(add(z_32324, get(K_32318, NM(313), SITE(38705))))); })), get(T5_32320, NM(49), SITE(38706)), ({ const Value t62591[] = {h4_32323, Value(0.2)}; call(G.broad_2292, undefined, t62591, uint32_t(2)); })}; call(G.pen6_3215, undefined, t62585, uint32_t(6)); }); Value q2_32326 = get(T5_32320, NM(269), SITE(38707)); const Value t62592 = K_32318; needObject(t62592); Value L3_32327 = get(t62592, NM(191), SITE(38708));
if ((({ Value t62596 = ({ const Value t62593 = P15_32325; ({ const Value t62594[] = {Value(0.0)}; invoke(t62593, NM(113), SITE(38709), t62594, uint32_t(1)); }); }); less(t62596, Value(({ Value t62595 = get(get(K_32318, NM(112), SITE(38710)), NM(7), SITE(38711)); (num(t62595) - (160.0 * num(get(P15_32325, NM(264), SITE(38712))))); })), 0); }) || ({ Value t62600 = ({ const Value t62597 = P15_32325; ({ const Value t62598[] = {Value(0.0)}; invoke(t62597, NM(113), SITE(38713), t62598, uint32_t(1)); }); }); less(t62600, ({ Value t62599 = get(K_32318, NM(326), SITE(38714)); add(t62599, Value((160.0 * num(get(P15_32325, NM(264), SITE(38715)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62601 = P15_32325; ({ const Value t62602[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62603[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_32326, undefined, t62603, uint32_t(1)); })}; invoke(t62601, NM(274), SITE(38716), t62602, uint32_t(2)); }); });
(void)({ const Value t62604 = P15_32325; ({ const Value t62605[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62606[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_32326, undefined, t62606, uint32_t(1)); })}; invoke(t62604, NM(274), SITE(38717), t62605, uint32_t(2)); }); });
(void)({ const Value t62607 = P15_32325; ({ const Value t62608[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62609[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32326, undefined, t62609, uint32_t(1)); })}; invoke(t62607, NM(112), SITE(38718), t62608, uint32_t(5)); }); });
(void)({ const Value t62610 = P15_32325; ({ const Value t62611[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62612[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32326, undefined, t62612, uint32_t(1)); })}; invoke(t62610, NM(112), SITE(38719), t62611, uint32_t(5)); }); });
(void)({ const Value t62613 = P15_32325; ({ const Value t62614[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62615[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32326, undefined, t62615, uint32_t(1)); })}; invoke(t62613, NM(112), SITE(38720), t62614, uint32_t(5)); }); });
(void)({ const Value t62616 = P15_32325; ({ const Value t62617[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62618[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32326, undefined, t62618, uint32_t(1)); })}; invoke(t62616, NM(112), SITE(38721), t62617, uint32_t(5)); }); });
(void)({ const Value t62619 = P15_32325; ({ const Value t62620[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62621[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32326, undefined, t62621, uint32_t(1)); }), Value(false)}; invoke(t62619, NM(112), SITE(38722), t62620, uint32_t(6)); }); });
(void)({ const Value t62622[] = {K_32318, P15_32325, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_32319, NM(136), SITE(38723)), made(SHAPE(558), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3231, undefined, t62622, uint32_t(10)); });
(void)({ const Value t62623 = P15_32325; ({ const Value t62624[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62625[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_32326, undefined, t62625, uint32_t(1)); }), Value(false)}; invoke(t62623, NM(112), SITE(38724), t62624, uint32_t(6)); }); });
if (less(({ const Value t62626[] = {K_32318}; call(G.eve3_3224, undefined, t62626, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62627 = P15_32325; ({ const Value t62628[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62629 = K_32318; ({ const Value t62630[] = {({ const Value t62631 = K_32318; ({ const Value t62632[] = {get(L3_32327, NM(302), SITE(38725)), G.WHITE24_3204, Value(0.5)}; invoke(t62631, NM(263), SITE(38726), t62632, uint32_t(3)); }); }), Value(0.4)}; invoke(t62629, NM(262), SITE(38727), t62630, uint32_t(2)); }); }), Value(false)}; invoke(t62627, NM(274), SITE(38728), t62628, uint32_t(3)); }); });
}
(void)({ const Value t62633[] = {K_32318, P15_32325, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_32319, NM(136), SITE(38729)), ({ const Value t62634 = K_32318; ({ const Value t62635[] = {get(L3_32327, NM(302), SITE(38730)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62634, NM(263), SITE(38731), t62635, uint32_t(3)); }); })}; call(G.steam_3273, undefined, t62633, uint32_t(9)); });
return undefined;
}
Value w3746(const Call& c) { (void)c;  return Value(f3746(c[0], c[1], c[2])); }
// function 105197
Value w3897(const Call& c) { (void)c;     Value v_33607 = c[0]; Value i_33608 = c[1]; 
return Value((num(v_33607) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33608))));
}
// function 105423
Value w3927(const Call& c) { (void)c;     Value e_33821 = c[0]; 
return get(get(e_33821, NM(1029), SITE(40305)), NM(1102), SITE(40306));
}
// function 107104
Value w4090(const Call& c) { (void)c;     Value u_34835 = c[0]; 
return Value((1.0 - num(u_34835)));
}
// pt 107288
Value f4106(Value f3_35014, Value o_35015, double i_35016, double r_35017, double E2_35012, double y_35010, Value out10_34671) { 
return f4072(f3_35014, add(o_35015, Value((r_35017 * std::cos((((i_35016 / E2_35012) * 2.0) * M_PI))))), Value((y_35010 + (r_35017 * std::sin((((i_35016 / E2_35012) * 2.0) * M_PI))))), out10_34671);
}
// glider 109445
Value f4127(Value K_35186, Value X_35187, double d_35188) { Globals& G = *now_; 
(void)({ const Value t67472 = K_35186; ({ const Value t67473[] = {add(X_35187, Value(3.0)), Value(d_35188)}; invoke(t67472, NM(54), SITE(41660), t67473, uint32_t(2)); }); });
Value c2_35189 = get(G.C2_3649, NM(357), SITE(41661));
(void)({ const Value t67474 = K_35186; ({ const Value t67475[] = {listed({listed({X_35187, Value(0.7), Value(d_35188)}), listed({add(X_35187, Value(2.6)), Value(0.5), Value(d_35188)}), listed({add(X_35187, Value(2.6)), Value(1.35), Value(d_35188)}), listed({add(X_35187, Value(0.5)), Value(1.15), Value(d_35188)})}), c2_35189}; invoke(t67474, NM(688), SITE(41662), t67475, uint32_t(2)); }); });
(void)({ const Value t67476 = K_35186; ({ const Value t67477[] = {listed({listed({add(X_35187, Value(2.6)), Value(0.5), Value(d_35188)}), listed({add(X_35187, Value(7.0)), Value(0.95), Value(d_35188)}), listed({add(X_35187, Value(7.0)), Value(1.2), Value(d_35188)}), listed({add(X_35187, Value(2.6)), Value(1.35), Value(d_35188)})}), ({ const Value t67478[] = {c2_35189, Value(0.94)}; call(G.dim8_3648, undefined, t67478, uint32_t(2)); })}; invoke(t67476, NM(688), SITE(41663), t67477, uint32_t(2)); }); });
(void)({ const Value t67479 = K_35186; ({ const Value t67480[] = {listed({listed({add(X_35187, Value(6.4)), Value(1.1), Value(d_35188)}), listed({add(X_35187, Value(7.0)), Value(1.1), Value(d_35188)}), listed({add(X_35187, Value(7.1)), Value(2.3), Value(d_35188)}), listed({add(X_35187, Value(6.6)), Value(2.3), Value(d_35188)})}), ({ const Value t67481[] = {c2_35189, Value(0.9)}; call(G.dim8_3648, undefined, t67481, uint32_t(2)); })}; invoke(t67479, NM(688), SITE(41664), t67480, uint32_t(2)); }); });
(void)({ const Value t67482 = K_35186; ({ const Value t67483[] = {add(X_35187, Value(6.3)), add(X_35187, Value(7.2)), Value(2.25), Value(2.33), Value((d_35188 - 0.8)), c2_35189}; invoke(t67482, NM(366), SITE(41665), t67483, uint32_t(6)); }); });
(void)({ const Value t67484 = K_35186; ({ const Value t67485[] = {add(X_35187, Value(1.0)), add(X_35187, Value(2.4)), Value(0.98), Value(1.3), Value((d_35188 - 0.02)), get(G.C2_3649, NM(295), SITE(41666))}; invoke(t67484, NM(366), SITE(41667), t67485, uint32_t(6)); }); });
(void)({ const Value t67486 = K_35186; ({ const Value t67487[] = {add(X_35187, Value(2.2)), add(X_35187, Value(3.0)), Value((d_35188 - 5.5)), Value((d_35188 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67488[] = {c2_35189, Value(1.04)}; call(G.dim8_3648, undefined, t67488, uint32_t(2)); })}; invoke(t67486, NM(444), SITE(41668), t67487, uint32_t(7)); }); });
(void)({ const Value t67489 = K_35186; ({ const Value t67490[] = {add(X_35187, Value(1.9)), Value(0.25), Value(0.25), Value((d_35188 - 0.02)), get(G.C2_3649, NM(793), SITE(41669))}; invoke(t67489, NM(261), SITE(41670), t67490, uint32_t(5)); }); });
return undefined;
}
// way3 109904
Value f4196(double i_35616, double k_35617, Value X_35607) { 
Value a2_35618 = element(X_35607, i_35616); Value b_35619 = element(X_35607, k_35617);
if ((!truthy(a2_35618) || !truthy(b_35619))) {
return null;
}
double x_35620 = ({ Value t68137 = element(b_35619, 0.0); (num(t68137) - num(element(a2_35618, 0.0))); }); double z_35621 = ({ Value t68138 = element(b_35619, 2.0); (num(t68138) - num(element(a2_35618, 2.0))); }); double d_35622 = ({ const double t68139 = Jhypot(x_35620, z_35621); truthy(t68139) ? t68139 : 1.0; });
return listed({Value(((-z_35621) / d_35622)), Value((x_35620 / d_35622))});
}
// on_ 109943
Value f4199(Value l_35654, Value w_35501) { 
return ({ const Value t68150 = l_35654; ({ const Value t68151[] = {Value(function(w4200, "", 1, {w_35501}, 2))}; invoke(t68150, NM(16), SITE(41887), t68151, uint32_t(1)); }); });
}
// function 112134
Value w4257(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36232 = c.fn->held_()[0]; const double mid5_36234 = num(c.fn->held_()[1]);  Value s2_36241 = c[0]; 
return ({ const bool t69298 = (((({ Value t69290 = get(q2_36232, NM(254), SITE(42686)); less(t69290, Value((num(get(s2_36241, NM(254), SITE(42687))) - 0.35)), 1); }) && ({ Value t69291 = get(q2_36232, NM(255), SITE(42688)); less(t69291, add(get(s2_36241, NM(255), SITE(42689)), Value(0.35)), 0); })) && ({ Value t69292 = get(q2_36232, NM(256), SITE(42690)); less(t69292, Value((num(get(s2_36241, NM(256), SITE(42691))) - 0.5)), 1); })) && ({ Value t69293 = get(q2_36232, NM(257), SITE(42692)); less(t69293, add(get(s2_36241, NM(257), SITE(42693)), Value(0.25)), 0); })); !t69298 ? Value(t69298) : ({ const Value t69294[] = {get(s2_36241, NM(253), SITE(42694)), ({ const Value t69295[] = {Value(mid5_36234), add(get(s2_36241, NM(254), SITE(42695)), Value(0.02)), Value((num(get(s2_36241, NM(255), SITE(42696))) - 0.02))}; call(G.clamp4_255, undefined, t69295, uint32_t(3)); }), Value(({ double t69297 = (num(({ Value t69296 = get(q2_36232, NM(256), SITE(42697)); add(t69296, get(q2_36232, NM(257), SITE(42698))); })) / 2.0); Jmin(t69297, (num(get(s2_36241, NM(257), SITE(42699))) - 0.05)); }))}; call(G.inside9_3770, undefined, t69294, uint32_t(3)); }); });
}
// hw 112627
double f4315(Value x_36499, Value s2_36422, Box* D10_36435) { Globals& G = *now_; 
Value u_36500 = ({ const Value t69965[] = {Value(({ double t69966 = (num(x_36499) - num(get(s2_36422, NM(254), SITE(43383)))); (t69966 / num(get(s2_36422, NM(4), SITE(43384)))); }))}; call(G.clamp4_255, undefined, t69965, uint32_t(1)); });
return ({ double t69967 = (num(D10_36435->v) / 2.0); (t69967 * Jmin(1.0, (Jpow((Jmin(num(u_36500), ((1.0 - num(u_36500)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// loose 112962
Value f4389(Value c2_36871, Value card4_36872, Value f3_36873, Value sheet10_36874, Value hint3_36875) { Globals& G = *now_; if (missing(hint3_36875)) hint3_36875 = Value(object()); 
if (truthy(get(hint3_36875, NM(304), SITE(43704)))) {
return Value(array());
}
double W9_36876 = ({ Value t70354 = get(card4_36872, NM(255), SITE(43705)); (num(t70354) - num(get(card4_36872, NM(254), SITE(43706)))); }); double H6_36877 = ({ Value t70355 = get(card4_36872, NM(257), SITE(43707)); (num(t70355) - num(get(card4_36872, NM(256), SITE(43708)))); }); double k_36878 = Jmin(Jmin((420.0 / W9_36876), (320.0 / H6_36877)), 12.0); double w_36879 = std::ceil((W9_36876 * k_36878)); double h4_36880 = std::ceil((H6_36877 * k_36878)); Value g_36881 = ({ const Value t70356[] = {Value(w_36879), Value(h4_36880)}; call(sheet10_36874, undefined, t70356, uint32_t(2)); });
(void)({ const Value t70357 = g_36881; ({ const Value t70358[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70357, NM(567), SITE(43709), t70358, uint32_t(6)); }); });
(void)({ const Value t70359 = TX(2505); set(g_36881, NM(237), t70359, SITE(43710)); t70359; });
(void)({ const Value t70360 = g_36881; ({ const Value t70361[] = {get(c2_36871, NM(1532), SITE(43711)), Value(0.0), Value(0.0), Value(w_36879), Value(h4_36880)}; invoke(t70360, NM(47), SITE(43712), t70361, uint32_t(5)); }); });
(void)({ const Value t70362 = TX(2506); set(g_36881, NM(237), t70362, SITE(43713)); t70362; });
(void)({ const double t70364 = Jmax(Jmax(4.5, (0.55 * k_36878)), ((3.0 / num(({ const Value t70363 = get(card4_36872, NM(1539), SITE(43714)); truthy(t70363) ? t70363 : Value(9.0); }))) * k_36878)); set(g_36881, NM(182), Value(t70364), SITE(43715)); t70364; });
(void)({ const Value t70365 = TX(91); set(g_36881, NM(176), t70365, SITE(43716)); t70365; });
(void)({ const Value t70367 = ({ const Value t70366 = TX(15); set(g_36881, NM(178), t70366, SITE(43717)); t70366; }); set(g_36881, NM(27), t70367, SITE(43718)); t70367; });
Value line8_36882 = get(g_36881, NM(182), SITE(43719));
for (Walk t70368(get(f3_36873, NM(203), SITE(43720))); t70368.next();) { Value s2_36894 = t70368.now();
for (Walk t70369(listed({listed({get(s2_36894, NM(253), SITE(43721)), get(s2_36894, NM(15), SITE(43722))}), listed({({ Value t70372; t70372 = ({ const Value t70373 = get(s2_36894, NM(278), SITE(43723)); if (t70373.none()) goto L70371; get(t70373, NM(253), SITE(43724)); }); L70371: t70372; }), ({ Value t70375; t70375 = ({ const Value t70376 = get(s2_36894, NM(278), SITE(43725)); if (t70376.none()) goto L70374; get(t70376, NM(15), SITE(43726)); }); L70374: t70375; })}), listed({({ Value t70378; t70378 = ({ const Value t70379 = get(s2_36894, NM(1206), SITE(43727)); if (t70379.none()) goto L70377; get(t70379, NM(253), SITE(43728)); }); L70377: t70378; }), ({ Value t70381; t70381 = ({ const Value t70382 = get(s2_36894, NM(1206), SITE(43729)); if (t70382.none()) goto L70380; get(t70382, NM(15), SITE(43730)); }); L70380: t70381; })})})); t70369.next();) { const Value t70370 = listOf(t70369.now()); Value p_36895 = element(t70370, 0.0); Value r_36896 = element(t70370, 1.0);
if (truthy(p_36895)) {
{
(void)({ const Value t70383 = (truthy(r_36896) ? Value(Jmax(num(line8_36882), ((0.06 * num(get(s2_36894, NM(4), SITE(43731)))) * k_36878))) : line8_36882); set(g_36881, NM(182), t70383, SITE(43732)); t70383; });
(void)({ const Value t70384 = g_36881; invoke(t70384, NM(179), SITE(43733), nullptr, uint32_t(0)); });
(void)({ const Value t70385 = p_36895; ({ const Value t70386[] = {Value(function(w4390, "", 2, {g_36881, card4_36872, Value(k_36878)}, 2))}; invoke(t70385, NM(21), SITE(43734), t70386, uint32_t(1)); }); });
(void)({ const Value t70387 = g_36881; invoke(t70387, NM(184), SITE(43735), nullptr, uint32_t(0)); });
(void)({ const Value t70388 = g_36881; invoke(t70388, NM(181), SITE(43736), nullptr, uint32_t(0)); });
(void)({ const Value t70389 = g_36881; invoke(t70389, NM(183), SITE(43737), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70390 = TX(110); set(g_36881, NM(237), t70390, SITE(43738)); t70390; });
Value d_36883 = get(({ const Value t70391 = g_36881; ({ const Value t70392[] = {Value(0.0), Value(0.0), Value(w_36879), Value(h4_36880)}; invoke(t70391, NM(1082), SITE(43739), t70392, uint32_t(4)); }); }), NM(673), SITE(43740)); double q2_36884 = 4.0; double nx_36885 = std::ceil((w_36879 / q2_36884)); double ny_36886 = std::ceil((h4_36880 / q2_36884)); Value on13_36887 = ({ const Value t70393[] = {Value((nx_36885 * ny_36886))}; construct(global(NM(1175), SITE(43741)), t70393, uint32_t(1)); });
{ double y_36900 = 0.0;
for (; (y_36900 < h4_36880); (y_36900 = (y_36900 + 1.0))) {
{ double x_36901 = 0.0;
for (; (x_36901 < w_36879); (x_36901 = (x_36901 + 1.0))) {
if (less(element(d_36883, ((({ double t70396 = (y_36900 * w_36879); (t70396 + x_36901); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t70398 = 1.0; put(on13_36887, Value(({ double t70397 = (double(i32((y_36900 / q2_36884)) | i32(0.0)) * nx_36885); (t70397 + double(i32((x_36901 / q2_36884)) | i32(0.0))); })), Value(t70398)); t70398; });
}
} }
} }
Value tr_36888 = ({ const Value t70399[] = {Value((nx_36885 * ny_36886))}; construct(global(NM(1175), SITE(43742)), t70399, uint32_t(1)); }); Value woods4_36889 = ({ const Value t70403 = ({ Value t70401; t70401 = ({ const Value t70402 = get(card4_36872, NM(1791), SITE(43743)); if (t70402.none()) goto L70400; get(t70402, NM(249), SITE(43744)); }); L70400: t70401; }); truthy(t70403) ? t70403 : Value(array()); });
(void)({ const Value t70404 = woods4_36889; ({ const Value t70405[] = {Value(function(w4391, "", 2, {card4_36872, Value(k_36878), Value(q2_36884), Value(ny_36886), Value(nx_36885), on13_36887, tr_36888}, 2))}; invoke(t70404, NM(21), SITE(43745), t70405, uint32_t(1)); }); });
Value id_36890 = ({ const Value t70406[] = {Value((nx_36885 * ny_36886))}; construct(global(NM(1321), SITE(43746)), t70406, uint32_t(1)); }); Value out10_36891 = Value(array()); Value lumps_36892 = Value(array());
double n3_36893 = 0.0;
{ double i_36913 = 0.0;
for (; ({ double t70408 = i_36913; less(Value(t70408), lengthOf(on13_36887, SITE(43747)), 0); }); (i_36913 = (i_36913 + 1.0))) {
{
if (truthy(({ const bool t70409 = !truthy(element(on13_36887, i_36913)); t70409 ? Value(t70409) : element(id_36890, i_36913); }))) {
continue;
}
Value st4_36914 = listed({Value(i_36913)}); Value l_36915 = Value(array());
(void)({ double t70411 = i_36913; ({ const double t70410 = (n3_36893 = (n3_36893 + 1.0)); put(id_36890, Value(t70411), Value(t70410)); t70410; }); });
while (truthy(lengthOf(st4_36914, SITE(43748)))) {
{
Value e_36937 = ({ const Value t70412 = st4_36914; invoke(t70412, NM(222), SITE(43749), nullptr, uint32_t(0)); }); double x_36938 = Jmod(num(e_36937), nx_36885); double y_36939 = double(i32((num(e_36937) / nx_36885)) | i32(0.0));
(void)({ const Value t70413 = l_36915; ({ const Value t70414[] = {e_36937}; invoke(t70413, NM(2), SITE(43750), t70414, uint32_t(1)); }); });
{ double dy_36940 = (-1.0);
for (; (dy_36940 < 2.0); (dy_36940 = (dy_36940 + 1.0))) {
{ double dx_36941 = (-1.0);
for (; (dx_36941 < 2.0); (dx_36941 = (dx_36941 + 1.0))) {
{
double X_36942 = (x_36938 + dx_36941); double Y2_36943 = (y_36939 + dy_36940);
if (((((X_36942 < 0.0) || (Y2_36943 < 0.0)) || (X_36942 >= nx_36885)) || (Y2_36943 >= ny_36886))) {
continue;
}
double o_36944 = ((Y2_36943 * nx_36885) + X_36942);
if (truthy(({ const Value t70419 = ({ const Value t70417 = element(on13_36887, o_36944); !truthy(t70417) ? t70417 : Value(!truthy(element(id_36890, o_36944))); }); !truthy(t70419) ? t70419 : Value(({ Value t70418 = element(tr_36888, o_36944); equal(t70418, element(tr_36888, i_36913)); })); }))) {
{
(void)({ const double t70420 = n3_36893; put(id_36890, Value(o_36944), Value(t70420)); t70420; });
(void)({ const Value t70421 = st4_36914; ({ const Value t70422[] = {Value(o_36944)}; invoke(t70421, NM(2), SITE(43751), t70422, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_36916 = box(Value(nx_36885)); Box* x12_36917 = box(Value(0.0)); Box* y02_36918 = box(Value(ny_36886)); Box* y12_36919 = box(Value(0.0));
for (Walk t70423(l_36915); t70423.next();) { Value e_36945 = t70423.now();
{
double x_36946 = Jmod(num(e_36945), nx_36885); double y_36947 = double(i32((num(e_36945) / nx_36885)) | i32(0.0));
(void)(x02_36916->v = Value(Jmin(num(x02_36916->v), x_36946)));
(void)(x12_36917->v = Value(Jmax(num(x12_36917->v), (x_36946 + 1.0))));
(void)(y02_36918->v = Value(Jmin(num(y02_36918->v), y_36947)));
(void)(y12_36919->v = Value(Jmax(num(y12_36919->v), (y_36947 + 1.0))));
}
}
double low9_36922 = f4395(num(y12_36919->v), card4_36872, q2_36884, k_36878); double top3_36923 = f4395(num(y02_36918->v), card4_36872, q2_36884, k_36878); double wide4_36924 = ({ Value t70424 = f4394(x12_36917->v, card4_36872, q2_36884, k_36878); (num(t70424) - num(f4394(x02_36916->v, card4_36872, q2_36884, k_36878))); });
if (((top3_36923 < 0.45) || ((((top3_36923 - low9_36922) * wide4_36924) < 0.12) && less(lengthOf(l_36915, SITE(43752)), Value(2.0), 0)))) {
continue;
}
Box* b_36925 = box(Value(0.0));
double mid5_36926 = (truthy(element(tr_36888, i_36913)) ? (num(({ Value t70425 = element(element(woods4_36889, (num(element(tr_36888, i_36913)) - 1.0)), 0.0); add(t70425, element(element(woods4_36889, (num(element(tr_36888, i_36913)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t70426 = f4394(x02_36916->v, card4_36872, q2_36884, k_36878); add(t70426, f4394(x12_36917->v, card4_36872, q2_36884, k_36878)); })) / 2.0));
if (less(Value(low9_36922), add((truthy(get(hint3_36875, NM(391), SITE(43754))) ? ({ const Value t70427 = hint3_36875; ({ const Value t70428[] = {Value(mid5_36926)}; invoke(t70427, NM(391), SITE(43753), t70428, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_36925->v = Value((num(({ const Value t70429 = global(NM(14), SITE(43755)); ({ Arr* t70430 = array(2); t70430->push(Value(0.0)); spread(t70430, ({ const Value t70433 = ({ const Value t70431 = get(f3_36873, NM(203), SITE(43756)); ({ const Value t70432[] = {Value(function(w4396, "", 1, {Value(reinterpret_cast<uint64_t>(x02_36916), 0), Value(reinterpret_cast<uint64_t>(x12_36917), 0), card4_36872, Value(q2_36884), Value(k_36878)}, 2))}; invoke(t70431, NM(53), SITE(43757), t70432, uint32_t(1)); }); }); ({ const Value t70434[] = {Value(function(w4397, "", 1, {}, 2))}; invoke(t70433, NM(16), SITE(43758), t70434, uint32_t(1)); }); })); const Value t70430r = invoke(t70429, NM(251), SITE(43759), t70430->a, uint32_t(t70430->n)); keep(t70430); t70430r; }); })) - 0.12)));
}
} else {
{
Value t_36952 = Value((-9.0));
for (Walk t70435(get(f3_36873, NM(203), SITE(43760))); t70435.next();) { Value s2_36953 = t70435.now();
{
Value y_36954 = (truthy(get(s2_36953, NM(278), SITE(43764))) ? get(get(s2_36953, NM(278), SITE(43761)), NM(257), SITE(43762)) : get(s2_36953, NM(257), SITE(43763)));
if (((((mid5_36926 > (num(get(s2_36953, NM(254), SITE(43765))) - 0.5)) && less(Value(mid5_36926), add(get(s2_36953, NM(255), SITE(43766)), Value(0.5)), 0)) && less(y_36954, t_36952, 1)) && less(Value(low9_36922), get(s2_36953, NM(256), SITE(43767)), 1))) {
{
(void)(t_36952 = y_36954);
(void)(b_36925->v = (((equal(get(s2_36953, NM(57), SITE(43770)), TX(2504)) || equal(get(s2_36953, NM(57), SITE(43771)), TX(1946))) || ((low9_36922 > (num(y_36954) - 0.7)) && !equal(get(s2_36953, NM(57), SITE(43772)), TX(725)))) ? ({ Value t70436 = get(s2_36953, NM(126), SITE(43768)); add(t70436, Value((num(get(s2_36953, NM(900), SITE(43769))) / 2.0))); }) : Value((num(({ const Value t70437[] = {s2_36953, Value(low9_36922)}; call(G.lean2_3781, undefined, t70437, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_36927 = (truthy(get(hint3_36875, NM(391), SITE(43774))) ? ({ const Value t70438 = hint3_36875; ({ const Value t70439[] = {Value(mid5_36926)}; invoke(t70438, NM(391), SITE(43773), t70439, uint32_t(1)); }); }) : Value(0.0)); bool foot8_36928 = less(Value(low9_36922), add(soil_36927, Value(1.4)), 0); bool thick_36929 = (({ Value t70443 = lengthOf(l_36915, SITE(43775)); (num(t70443) / ({ double t70442 = ({ Value t70440 = x12_36917->v; (num(t70440) - num(x02_36916->v)); }); (t70442 * ({ Value t70441 = y12_36919->v; (num(t70441) - num(y02_36918->v)); })); })); }) > 0.42); Value plant5_36930 = ({ const Value t70444 = Value(function(w4398, "", 0, {Value(nx_36885), Value(reinterpret_cast<uint64_t>(y12_36919), 0), Value(reinterpret_cast<uint64_t>(y02_36918), 0), l_36915}, 2)); call(t70444, undefined, nullptr, uint32_t(0)); }); Value twin_36931 = ((((((((!truthy(get(hint3_36875, NM(1792), SITE(43776))) && !thick_36929) && !truthy(plant5_36930)) && (wide4_36924 > (0.42 * (top3_36923 - low9_36922)))) && (low9_36922 < 1.4)) && ((top3_36923 - low9_36922) > 9.0)) && (wide4_36924 > 5.0)) && (wide4_36924 < (6.0 * (top3_36923 - low9_36922)))) ? ({ const Value t70445[] = {Value((0.2 * wide4_36924)), Value(1.6), Value(9.0)}; call(G.clamp4_255, undefined, t70445, uint32_t(3)); }) : Value(0.0)); Value leafy_36932 = ({ const Value t70450 = ({ const Value t70449 = ({ const Value t70448 = ({ const Value t70447 = ({ const bool t70446 = thick_36929; t70446 ? Value(t70446) : plant5_36930; }); truthy(t70447) ? t70447 : element(tr_36888, i_36913); }); !truthy(t70448) ? t70448 : Value(foot8_36928); }); !truthy(t70449) ? t70449 : Value((wide4_36924 < 15.0)); }); !truthy(t70450) ? t70450 : Value(less(Value(top3_36923), add(soil_36927, Value(0.8)), 1)); }); bool turn6_36933 = (((!truthy(twin_36931) && !truthy(leafy_36932)) && ((top3_36923 - low9_36922) > 3.5)) && (wide4_36924 < (0.42 * (top3_36923 - low9_36922)))); Value row7_36934 = construct(global(NM(422), SITE(43777)), nullptr, uint32_t(0)); Value from3_36935 = lengthOf(out10_36891, SITE(43778));
for (Walk t70451(l_36915); t70451.next();) { Value e_36963 = t70451.now();
{
double y_36964 = double(i32((num(e_36963) / nx_36885)) | i32(0.0));
(void)({ const Value t70459 = ({ const Value t70458 = ({ const Value t70452 = row7_36934; ({ const Value t70453[] = {Value(y_36964)}; invoke(t70452, NM(196), SITE(43779), t70453, uint32_t(1)); }); }); truthy(t70458) ? t70458 : ({ const Value t70456 = ({ const Value t70454 = row7_36934; ({ const Value t70455[] = {Value(y_36964), Value(array())}; invoke(t70454, NM(199), SITE(43780), t70455, uint32_t(2)); }); }); ({ const Value t70457[] = {Value(y_36964)}; invoke(t70456, NM(196), SITE(43781), t70457, uint32_t(1)); }); }); }); ({ const Value t70460[] = {Value(Jmod(num(e_36963), nx_36885))}; invoke(t70459, NM(2), SITE(43782), t70460, uint32_t(1)); }); });
}
}
Value open11_36936 = Value(array());
{ double y_36965 = num(y02_36918->v);
for (; ({ double t70462 = y_36965; less(Value(t70462), y12_36919->v, 2); }); (y_36965 = (y_36965 + 1.0))) {
{
Value xs_36966 = ({ const Value t70466 = ({ const Value t70465 = ({ const Value t70463 = row7_36934; ({ const Value t70464[] = {Value(y_36965)}; invoke(t70463, NM(196), SITE(43783), t70464, uint32_t(1)); }); }); truthy(t70465) ? t70465 : Value(array()); }); ({ const Value t70467[] = {Value(function(w4399, "", 2, {}, 2))}; invoke(t70466, NM(68), SITE(43784), t70467, uint32_t(1)); }); }); Value runs5_36967 = Value(array());
for (Walk t70468(xs_36966); t70468.next();) { Value x_36971 = t70468.now();
{
Value r_36972 = element(runs5_36967, (num(lengthOf(runs5_36967, SITE(43785))) - 1.0));
if (truthy(({ const Value t70469 = r_36972; !truthy(t70469) ? t70469 : Value(less(x_36971, add(element(r_36972, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t70470 = add(x_36971, Value(1.0)); put(r_36972, Value(1.0), t70470); t70470; });
} else {
(void)({ const Value t70471 = runs5_36967; ({ const Value t70472[] = {listed({x_36971, add(x_36971, Value(1.0))})}; invoke(t70471, NM(2), SITE(43786), t70472, uint32_t(1)); }); });
}
}
}
Value next3_36968 = Value(array());
for (Walk t70473(runs5_36967); t70473.next();) { Value r_36973 = t70473.now();
{
Value i2_36974 = ({ const Value t70474 = open11_36936; ({ const Value t70475[] = {Value(function(w4400, "", 1, {r_36973}, 2))}; invoke(t70474, NM(470), SITE(43787), t70475, uint32_t(1)); }); });
if (less(i2_36974, Value(0.0), 3)) {
(void)({ const Value t70476 = next3_36968; ({ const Value t70477[] = {element(({ const Value t70478 = open11_36936; ({ const Value t70479[] = {i2_36974, Value(1.0)}; invoke(t70478, NM(343), SITE(43788), t70479, uint32_t(2)); }); }), 0.0)}; invoke(t70476, NM(2), SITE(43789), t70477, uint32_t(1)); }); });
} else {
(void)({ const Value t70480 = next3_36968; ({ const Value t70481[] = {listed({element(r_36973, 0.0), element(r_36973, 1.0), Value(y_36965)})}; invoke(t70480, NM(2), SITE(43790), t70481, uint32_t(1)); }); });
}
}
}
for (Walk t70482(open11_36936); t70482.next();) { Value o_36976 = t70482.now();
(void)({ const Value t70483 = out10_36891; ({ const Value t70484[] = {listed({f4394(element(o_36976, 0.0), card4_36872, q2_36884, k_36878), Value(f4395((y_36965 + 0.2), card4_36872, q2_36884, k_36878)), f4394(element(o_36976, 1.0), card4_36872, q2_36884, k_36878), Value(f4395((num(element(o_36976, 2.0)) - 0.2), card4_36872, q2_36884, k_36878)), b_36925->v, (truthy(({ const bool t70485 = turn6_36933; t70485 ? Value(t70485) : leafy_36932; })) ? Value(mid5_36926) : null), Value(foot8_36928), leafy_36932})}; invoke(t70483, NM(2), SITE(43791), t70484, uint32_t(1)); }); });
if (truthy(twin_36931)) { (void)({ const Value t70486 = out10_36891; ({ const Value t70487[] = {listed({f4394(element(o_36976, 0.0), card4_36872, q2_36884, k_36878), Value(f4395((y_36965 + 0.2), card4_36872, q2_36884, k_36878)), f4394(element(o_36976, 1.0), card4_36872, q2_36884, k_36878), Value(f4395((num(element(o_36976, 2.0)) - 0.2), card4_36872, q2_36884, k_36878)), add(b_36925->v, twin_36931), null, Value(true)})}; invoke(t70486, NM(2), SITE(43792), t70487, uint32_t(1)); }); });
 }
}
(void)(open11_36936 = next3_36968);
}
} }
if (truthy(({ const Value t70490 = leafy_36932; !truthy(t70490) ? t70490 : ({ const Value t70488 = get(f3_36873, NM(203), SITE(43793)); ({ const Value t70489[] = {Value(function(w4401, "", 1, {Value(reinterpret_cast<uint64_t>(b_36925), 0), Value(mid5_36926), Value(low9_36922)}, 2))}; invoke(t70488, NM(56), SITE(43794), t70489, uint32_t(1)); }); }); }))) {
{
(void)(b_36925->v = Value((num(b_36925->v) - Jmax(0.0, ((0.46 * wide4_36924) - 0.12)))));
{ Value e_36978 = from3_36935;
for (; ({ Value t70492 = e_36978; less(t70492, lengthOf(out10_36891, SITE(43795)), 0); }); (e_36978 = Value((num(e_36978) + 1.0)))) {
(void)({ Value t70494 = element(out10_36891, e_36978); ({ const Value t70493 = b_36925->v; put(t70494, Value(4.0), t70493); t70493; }); });
} }
}
}
(void)({ const Value t70495 = lumps_36892; ({ const Value t70496[] = {made(SHAPE(638), {({ const Value t70497 = out10_36891; ({ const Value t70498[] = {from3_36935}; invoke(t70497, NM(231), SITE(43796), t70498, uint32_t(1)); }); }), b_36925->v, Value(foot8_36928)})}; invoke(t70495, NM(2), SITE(43797), t70496, uint32_t(1)); }); });
}
} }
(void)f4368(f3_36873, lumps_36892, ((((num(line8_36882) / 2.0) / k_36878) + ((1.5 * q2_36884) / k_36878)) + 0.1), ((2.2 * q2_36884) / k_36878));
for (Walk t70499(({ const Value t70501 = get(f3_36873, NM(252), SITE(43798)); truthy(t70501) ? t70501 : Value(array()); })); t70499.next();) { const Value t70500 = listOf(t70499.now()); Value a2_36979 = element(t70500, 0.0); Value b_36980 = element(t70500, 1.0); Value y_36981 = element(t70500, 2.0);
{
Value s2_36982 = null; Value t_36983 = Value(0.0);
for (Walk t70502(get(f3_36873, NM(203), SITE(43799))); t70502.next();) { Value e_36984 = t70502.now();
{
Value v_36985 = ({ const Value t70503[] = {a2_36979, b_36980, Value((num(get(e_36984, NM(254), SITE(43800))) - 1.0)), add(get(e_36984, NM(255), SITE(43801)), Value(1.0))}; call(G.cross3_3775, undefined, t70503, uint32_t(4)); }); Value up6_36986 = (truthy(get(e_36984, NM(278), SITE(43805))) ? get(get(e_36984, NM(278), SITE(43802)), NM(257), SITE(43803)) : get(e_36984, NM(257), SITE(43804)));
if ((((less(v_36985, t_36983, 1) && less(v_36985, Value((0.5 * (num(b_36980) - num(a2_36979)))), 1)) && less(y_36981, get(e_36984, NM(256), SITE(43806)), 1)) && less(y_36981, add(up6_36986, Value(1.0)), 0))) {
{
(void)(t_36983 = v_36985);
(void)(s2_36982 = e_36984);
}
}
}
}
if (truthy(({ const bool t70507 = (!truthy(s2_36982) || (less(y_36981, Value((num(get(s2_36982, NM(257), SITE(43807))) - 0.1)), 0) && !truthy(({ const Value t70504 = get(s2_36982, NM(278), SITE(43808)); !truthy(t70504) ? t70504 : Value(less(y_36981, Value((num(get(get(s2_36982, NM(278), SITE(43809)), NM(256), SITE(43810))) - 0.1)), 1)); })))); t70507 ? Value(t70507) : ({ const Value t70505 = out10_36891; ({ const Value t70506[] = {Value(function(w4402, "", 1, {y_36981, a2_36979, b_36980}, 2))}; invoke(t70505, NM(56), SITE(43811), t70506, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t70508 = out10_36891; ({ const Value t70509[] = {listed({Value((num(a2_36979) - 0.1)), Value((num(y_36981) - 0.22)), add(b_36980, Value(0.1)), add(y_36981, Value(0.22)), Value((num(({ const Value t70510[] = {s2_36982, y_36981}; call(G.lean2_3781, undefined, t70510, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t70508, NM(2), SITE(43812), t70509, uint32_t(1)); }); });
}
}
return out10_36891;
}
// up6 113285
Value f4429(Value s2_37157, Value lots_37128, Value drawn2_37120, Value ground5_37119, Value off3_37118, Value sg_37122, Value M7_37123, Value cols2_37124, Value sc_37114, Value out10_37116) { 
Value u_37158 = s2_37157;
while (truthy(get(u_37158, NM(913), SITE(44030)))) {
(void)(u_37158 = get(u_37158, NM(913), SITE(44031)));
}
return f4427(Value((num(({ Value t70759 = get(u_37158, NM(254), SITE(44032)); add(t70759, get(u_37158, NM(255), SITE(44033))); })) / 2.0)), lots_37128, drawn2_37120, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116);
}
// turn4 114047
Value f4473(Value K_37454, Value i0_37455, Value X_37456, Value d_37457, double a2_37458) { 
double u_37459 = std::cos(a2_37458); double v_37460 = std::sin(a2_37458);
{ Value i_37461 = i0_37455;
for (; ({ Value t71303 = i_37461; less(t71303, lengthOf(get(K_37454, NM(201), SITE(44468)), SITE(44469)), 0); }); (i_37461 = Value((num(i_37461) + 1.0)))) {
{
Value f3_37462 = ({ Value t71304 = get(K_37454, NM(201), SITE(44470)); element(t71304, i_37461); });
(void)({ const Value t71307 = ({ const Value t71305 = get(f3_37462, NM(253), SITE(44471)); ({ const Value t71306[] = {Value(function(w4474, "", 1, {X_37456, Value(u_37459), d_37457, Value(v_37460)}, 2))}; invoke(t71305, NM(16), SITE(44472), t71306, uint32_t(1)); }); }); set(f3_37462, NM(253), t71307, SITE(44473)); t71307; });
(void)({ const double t71311 = ({ Value t71308 = element(element(get(f3_37462, NM(253), SITE(44474)), 0.0), 2.0); Value t71309 = element(element(get(f3_37462, NM(253), SITE(44475)), 1.0), 2.0); Value t71310 = element(element(get(f3_37462, NM(253), SITE(44476)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t71308), num(t71309)), num(t71310)), num(element(element(get(f3_37462, NM(253), SITE(44477)), 3.0), 2.0))); }); set(f3_37462, NM(247), Value(t71311), SITE(44478)); t71311; });
}
} }
return undefined;
}
// kiosk 114079
Value w4478(const Call& c) { Globals& G = *now_; (void)c;     Value K_37477 = c[0]; const Value t71350 = c[1]; needObject(t71350); Value X_37478 = get(t71350, NM(113), SITE(44503)); Value d_37479 = get(t71350, NM(247), SITE(44504)); 
(void)({ const Value t71351 = K_37477; ({ const Value t71352[] = {add(X_37478, Value(1.7)), d_37479}; invoke(t71351, NM(54), SITE(44505), t71352, uint32_t(2)); }); });
double W9_37480 = 3.4; Value D10_37481 = add(d_37479, Value(2.0)); double y_37482 = 2.35;
(void)({ const Value t71353 = K_37477; ({ const Value t71354[] = {X_37478, add(X_37478, Value(W9_37480)), Value(0.0), Value(y_37482), D10_37481, ({ const Value t71355[] = {get(G.C3_3854, NM(665), SITE(44506)), Value(0.55)}; call(G.dim11_3853, undefined, t71355, uint32_t(2)); })}; invoke(t71353, NM(366), SITE(44507), t71354, uint32_t(6)); }); });
(void)({ const Value t71356 = K_37477; ({ const Value t71357[] = {X_37478, add(d_37479, Value(0.1)), D10_37481, Value(0.0), Value(y_37482), ({ const Value t71358[] = {get(G.C3_3854, NM(72), SITE(44508)), Value(0.8)}; call(G.dim11_3853, undefined, t71358, uint32_t(2)); })}; invoke(t71356, NM(114), SITE(44509), t71357, uint32_t(6)); }); });
(void)({ const Value t71359 = K_37477; ({ const Value t71360[] = {add(X_37478, Value(W9_37480)), add(d_37479, Value(0.1)), D10_37481, Value(0.0), Value(y_37482), ({ const Value t71361[] = {get(G.C3_3854, NM(72), SITE(44510)), Value(0.72)}; call(G.dim11_3853, undefined, t71361, uint32_t(2)); })}; invoke(t71359, NM(114), SITE(44511), t71360, uint32_t(6)); }); });
(void)({ const Value t71362 = K_37477; ({ const Value t71363[] = {X_37478, add(X_37478, Value(W9_37480)), d_37479, add(d_37479, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3854, NM(72), SITE(44512))}; invoke(t71362, NM(112), SITE(44513), t71363, uint32_t(7)); }); });
{ double i_37483 = 1.0;
for (; (i_37483 < 9.0); (i_37483 = (i_37483 + 1.0))) {
(void)({ const Value t71365 = K_37477; ({ const Value t71366[] = {Value((num(add(X_37478, Value(((i_37483 * W9_37480) / 9.0)))) - 0.012)), add(add(X_37478, Value(((i_37483 * W9_37480) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_37479) - 0.012)), ({ const Value t71367[] = {get(G.C3_3854, NM(72), SITE(44514)), Value(0.72)}; call(G.dim11_3853, undefined, t71367, uint32_t(2)); })}; invoke(t71365, NM(366), SITE(44515), t71366, uint32_t(6)); }); });
} }
(void)({ const Value t71368 = K_37477; ({ const Value t71369[] = {Value((num(X_37478) - 0.08)), add(add(X_37478, Value(W9_37480)), Value(0.08)), Value((num(d_37479) - 0.1)), add(d_37479, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3854, NM(665), SITE(44516))}; invoke(t71368, NM(112), SITE(44517), t71369, uint32_t(7)); }); });
for (Walk t71370(listed({Value(1.38), Value(1.78)})); t71370.next();) { Value h4_37484 = t71370.now();
{
(void)({ const Value t71371 = K_37477; ({ const Value t71372[] = {add(X_37478, Value(0.1)), Value((num(add(X_37478, Value(W9_37480))) - 0.1)), Value((num(h4_37484) - 0.04)), h4_37484, Value((num(D10_37481) - 0.3)), ({ const Value t71373[] = {get(G.C3_3854, NM(665), SITE(44518)), Value(0.8)}; call(G.dim11_3853, undefined, t71373, uint32_t(2)); })}; invoke(t71371, NM(366), SITE(44519), t71372, uint32_t(6)); }); });
{ double i_37485 = 0.0;
for (; (i_37485 < 15.0); (i_37485 = (i_37485 + 1.0))) {
if ((std::fabs((i_37485 - 9.0)) > 1.5)) {
{
(void)({ const Value t71375 = K_37477; ({ const Value t71376[] = {({ Value t71377 = add(X_37478, Value(0.2)); add(t71377, Value((i_37485 * 0.21))); }), ({ Value t71378 = add(X_37478, Value(0.33)); add(t71378, Value((i_37485 * 0.21))); }), h4_37484, add(h4_37484, Value(0.17)), Value((num(D10_37481) - 0.31)), get(G.C3_3854, NM(1806), SITE(44520))}; invoke(t71375, NM(366), SITE(44521), t71376, uint32_t(6)); }); });
(void)({ const Value t71379 = K_37477; ({ const Value t71380[] = {({ Value t71381 = add(X_37478, Value(0.2)); add(t71381, Value((i_37485 * 0.21))); }), ({ Value t71382 = add(X_37478, Value(0.33)); add(t71382, Value((i_37485 * 0.21))); }), add(h4_37484, Value(0.15)), add(h4_37484, Value(0.18)), Value((num(D10_37481) - 0.32)), get(G.C3_3854, NM(714), SITE(44522))}; invoke(t71379, NM(366), SITE(44523), t71380, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t71383(listed({Value(0.0), Value(1.0), Value(2.0)})); t71383.next();) { Value i_37486 = t71383.now();
(void)({ const Value t71384 = K_37477; ({ const Value t71385[] = {({ Value t71386 = add(X_37478, Value(0.3)); add(t71386, Value((num(i_37486) * 0.2))); }), ({ Value t71387 = add(X_37478, Value(0.43)); add(t71387, Value((num(i_37486) * 0.2))); }), Value(1.06), Value(1.23), add(d_37479, Value(0.1)), get(G.C3_3854, NM(1806), SITE(44524))}; invoke(t71384, NM(366), SITE(44525), t71385, uint32_t(6)); }); });
}
{
Value x_37487 = add(X_37478, Value(2.24)); Value e_37488 = add(d_37479, Value(1.05));
(void)f4479((-0.2), 0.2, 0.95, 1.5, get(G.C3_3854, NM(1807), SITE(44526)), MISSING, K_37477, x_37487, e_37488);
(void)f4479((-0.05), 0.05, 1.48, 1.6, ({ const Value t71388[] = {get(G.C3_3854, NM(89), SITE(44527)), Value(1.2)}; call(G.dim11_3853, undefined, t71388, uint32_t(2)); }), MISSING, K_37477, x_37487, e_37488);
(void)({ const Value t71389 = K_37477; ({ const Value t71390[] = {x_37487, Value(1.68), Value(0.12), Value((num(e_37488) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t71389, NM(261), SITE(44528), t71390, uint32_t(5)); }); });
(void)f4479((-0.13), 0.13, 1.72, 1.82, get(G.C3_3854, NM(108), SITE(44529)), 0.02, K_37477, x_37487, e_37488);
(void)f4479((-0.24), (-0.02), 1.71, 1.745, ({ const Value t71391[] = {get(G.C3_3854, NM(108), SITE(44530)), Value(0.8)}; call(G.dim11_3853, undefined, t71391, uint32_t(2)); }), 0.03, K_37477, x_37487, e_37488);
(void)f4479((-0.2), (-0.13), 1.1, 1.42, ({ const Value t71392[] = {get(G.C3_3854, NM(1807), SITE(44531)), Value(0.8)}; call(G.dim11_3853, undefined, t71392, uint32_t(2)); }), 0.02, K_37477, x_37487, e_37488);
}
{ double i_37496 = 0.0;
for (; (i_37496 < 10.0); (i_37496 = (i_37496 + 1.0))) {
{
double a2_37497 = ({ double t71394 = (num(X_37478) - 0.15); (t71394 + ((i_37496 * (W9_37480 + 0.3)) / 10.0)); }); double b_37498 = (a2_37497 + ((W9_37480 + 0.3) / 10.0)); Value c2_37499 = (truthy(double(i32(i_37496) & i32(1.0))) ? get(G.C3_3854, NM(1745), SITE(44532)) : get(G.C3_3854, NM(24), SITE(44533)));
(void)({ const Value t71395 = K_37477; ({ const Value t71396[] = {Value(a2_37497), Value(b_37498), Value((num(d_37479) - 0.75)), add(d_37479, Value(0.5)), Value(2.2), Value(2.62), c2_37499}; invoke(t71395, NM(444), SITE(44534), t71396, uint32_t(7)); }); });
(void)({ const Value t71397 = K_37477; ({ const Value t71398[] = {Value(a2_37497), Value(b_37498), Value(2.04), Value(2.2), Value((num(d_37479) - 0.75)), ({ const Value t71399[] = {c2_37499, Value(0.92)}; call(G.dim11_3853, undefined, t71399, uint32_t(2)); })}; invoke(t71397, NM(366), SITE(44535), t71398, uint32_t(6)); }); });
}
} }
(void)({ const Value t71400 = K_37477; ({ const Value t71401[] = {add(X_37478, Value(0.55)), Value((num(add(X_37478, Value(W9_37480))) - 0.55)), Value(2.62), Value(3.1), add(d_37479, Value(0.1)), get(G.C3_3854, NM(1745), SITE(44536))}; invoke(t71400, NM(366), SITE(44537), t71401, uint32_t(6)); }); });
(void)({ const Value t71402 = K_37477; ({ const Value t71403[] = {TX(2542), add(X_37478, Value((W9_37480 / 2.0))), Value(2.72), add(d_37479, Value(0.08)), Value(0.28), get(G.C3_3854, NM(24), SITE(44538))}; invoke(t71402, NM(1808), SITE(44539), t71403, uint32_t(6)); }); });
(void)({ const Value t71404 = K_37477; ({ const Value t71405[] = {add(X_37478, Value(0.55)), add(d_37479, Value(0.1)), add(d_37479, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71406[] = {get(G.C3_3854, NM(1745), SITE(44540)), Value(0.8)}; call(G.dim11_3853, undefined, t71406, uint32_t(2)); })}; invoke(t71404, NM(114), SITE(44541), t71405, uint32_t(6)); }); });
(void)({ const Value t71407 = K_37477; ({ const Value t71408[] = {Value((num(add(X_37478, Value(W9_37480))) - 0.55)), add(d_37479, Value(0.1)), add(d_37479, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71409[] = {get(G.C3_3854, NM(1745), SITE(44542)), Value(0.8)}; call(G.dim11_3853, undefined, t71409, uint32_t(2)); })}; invoke(t71407, NM(114), SITE(44543), t71408, uint32_t(6)); }); });
(void)({ const Value t71410 = K_37477; ({ const Value t71411[] = {add(X_37478, Value(0.22)), add(X_37478, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_37479) - 0.02)), get(G.C3_3854, NM(743), SITE(44544))}; invoke(t71410, NM(366), SITE(44545), t71411, uint32_t(6)); }); });
(void)({ const Value t71412 = K_37477; ({ const Value t71413[] = {TX(2543), add(X_37478, Value(0.91)), Value(0.57), Value((num(d_37479) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t71412, NM(1808), SITE(44546), t71413, uint32_t(6)); }); });
(void)({ const Value t71414 = K_37477; ({ const Value t71415[] = {add(X_37478, Value(2.0)), add(X_37478, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_37479) - 0.02)), get(G.C3_3854, NM(743), SITE(44547))}; invoke(t71414, NM(366), SITE(44548), t71415, uint32_t(6)); }); });
(void)({ const Value t71416 = K_37477; ({ const Value t71417[] = {TX(2544), add(X_37478, Value(2.5)), Value(0.57), Value((num(d_37479) - 0.03)), Value(0.15), get(G.C3_3854, NM(24), SITE(44549))}; invoke(t71416, NM(1808), SITE(44550), t71417, uint32_t(6)); }); });
(void)({ const Value t71418 = get(K_37477, NM(287), SITE(44551)); ({ const Value t71419[] = {made(SHAPE(649), {add(X_37478, Value((W9_37480 / 2.0))), add(d_37479, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t71418, NM(2), SITE(44552), t71419, uint32_t(1)); }); });
return undefined;
}
// function 114987
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_38055 = c.fn->held_()[0];   
Value t_38068 = ({ const Value t72589 = gl_38055; ({ const Value t72590[] = {Value(256.0), Value(256.0)}; invoke(t72589, NM(1354), SITE(45269), t72590, uint32_t(2)); }); });
(void)({ const Value t72591 = gl_38055; ({ const Value t72592[] = {t_38068, call(G.canopy2_3898, undefined, nullptr, uint32_t(0))}; invoke(t72591, NM(181), SITE(45270), t72592, uint32_t(2)); }); });
return t_38068;
}
// function 115420
Value w4635(const Call& c) { Globals& G = *now_; (void)c;   const double sun_38475 = num(c.fn->held_()[0]); const Value seed2_38457 = c.fn->held_()[1]; Box* e_38472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_38473 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_38478 = c[0]; 
return Value(({ double t73169 = (num(v_38478) * sun_38475); (t73169 * (0.94 + (0.12 * num(({ const Value t73168[] = {seed2_38457, add(Value(30.0), e_38472->v), i_38473->v}; call(G.hash_259, undefined, t73168, uint32_t(3)); }))))); }));
}
// function 115372
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_38496 = c.fn->held_()[0];  Value v_38510 = c[0]; Value e_38511 = c[1]; 
return ({ const Value t73184[] = {v_38510, element(far7_38496, e_38511), Value(0.7)}; call(G.mix3_256, undefined, t73184, uint32_t(3)); });
}
// X_ 119037
Value f4794(Value y_39343, Value z_39344, Value W9_39212, Value E2_38967, Value len2_38979) { Globals& G = *now_; 
return f4773(({ Value t74891 = f4767(y_39343, E2_38967); (num(t74891) * num(({ const Value t74890[] = {get(E2_38967, NM(473), SITE(46576)), Value((num(z_39344) / num(len2_38979)))}; call(G.line4_3996, undefined, t74890, uint32_t(2)); }))); }), y_39343, z_39344, E2_38967);
}
Value w4794(const Call& c) { (void)c; const Value W9_39212 = c.fn->held_()[0]; const Value E2_38967 = c.fn->held_()[1]; const Value len2_38979 = c.fn->held_()[2]; return Value(f4794(c[0], c[1], W9_39212, E2_38967, len2_38979)); }
// on13 119141
Value f4821(Value z_39447, double x_39448, Value n3_39226, Value m3_39227, double M7_39221, Value ring7_39225) { Globals& G = *now_; 
double i_39449 = 0.0;
while ((({ double t75014 = i_39449; (t75014 < (num(n3_39226) - 2.0)); }) && less(f4793(Value((i_39449 + 1.0)), ring7_39225), z_39447, 0))) {
(i_39449 = (i_39449 + 1.0));
}
Value u_39450 = ({ const Value t75015[] = {Value(({ double t75017 = (num(z_39447) - num(f4793(Value(i_39449), ring7_39225))); (t75017 / ({ Value t75016 = f4793(Value((i_39449 + 1.0)), ring7_39225); (num(t75016) - num(f4793(Value(i_39449), ring7_39225))); })); }))}; call(G.clamp4_255, undefined, t75015, uint32_t(1)); });
return add(({ const Value t75018[] = {f4822(element(ring7_39225, i_39449), m3_39227, M7_39221, x_39448), f4822(element(ring7_39225, (i_39449 + 1.0)), m3_39227, M7_39221, x_39448), u_39450}; call(G.mix3_256, undefined, t75018, uint32_t(3)); }), Value(0.5));
}
// add10 136906
Value f4977(Value side7_40375, Value ends4_40376, Value body4_40377, Value trim_40378, Value o_40379, double mid5_40380, Value n3_40381, Value gl_40366, Value q2_40367, Value out10_40368) { Globals& G = *now_; 
Value sh3_40382 = ({ const Value t76556[] = {gl_40366, made(SHAPE(707), {side7_40375, ends4_40376, body4_40377, trim_40378, get(q2_40367, NM(34), SITE(47328)), o_40379})}; call(G.shape9_7172, undefined, t76556, uint32_t(2)); });
(void)eraseName(sh3_40382, NM(498));
(void)({ const Value t76558 = ({ const Value t76557 = get(get(sh3_40382, NM(1797), SITE(47329)), NM(50), SITE(47330)); !t76557.none() ? t76557 : get(sh3_40382, NM(1797), SITE(47331)); }); set(sh3_40382, NM(1797), t76558, SITE(47332)); t76558; });
(void)({ const Value t76560 = ({ const Value t76559 = get(get(sh3_40382, NM(1354), SITE(47333)), NM(50), SITE(47334)); !t76559.none() ? t76559 : get(sh3_40382, NM(1354), SITE(47335)); }); set(sh3_40382, NM(1354), t76560, SITE(47336)); t76560; });
(void)({ const double t76561 = mid5_40380; set(sh3_40382, NM(594), Value(t76561), SITE(47337)); t76561; });
(void)({ const Value t76562 = n3_40381; set(sh3_40382, NM(145), t76562, SITE(47338)); t76562; });
(void)({ const Value t76563 = get(ends4_40376, NM(617), SITE(47339)); set(sh3_40382, NM(617), t76563, SITE(47340)); t76563; });
(void)({ const Value t76564 = out10_40368; ({ const Value t76565[] = {sh3_40382}; invoke(t76564, NM(2), SITE(47341), t76565, uint32_t(1)); }); });
return undefined;
}
// pools3 139018
Value f5008(Value A3_40566, Value s2_40567, double from3_40568, double rain2_40569, Value L3_40570) { Globals& G = *now_; 
Value X_40571 = get(get(A3_40566, NM(4), SITE(47484)), NM(436), SITE(47485));
if (truthy(({ const Value t76812 = ({ const bool t76811 = !truthy(({ Value t76809; t76809 = ({ const Value t76810 = X_40571; if (t76810.none()) goto L76808; get(t76810, NM(1890), SITE(47486)); }); L76808: t76809; })); t76811 ? Value(t76811) : get(get(A3_40566, NM(4), SITE(47487)), NM(122), SITE(47488)); }); truthy(t76812) ? t76812 : get(A3_40566, NM(350), SITE(47489)); }))) {
return undefined;
}
Value l_40572 = ({ const Value t76813 = X_40571; ({ const Value t76814[] = {Value(from3_40568), add(s2_40567, Value(G.SEEN4_4458))}; invoke(t76813, NM(1890), SITE(47490), t76814, uint32_t(2)); }); }); Value f3_40573 = ({ const Value t76815 = X_40571; ({ const Value t76816[] = {Value(from3_40568), add(s2_40567, Value(G.SEEN4_4458))}; invoke(t76815, NM(1891), SITE(47491), t76816, uint32_t(2)); }); }); Value gl_40574 = get(A3_40566, NM(338), SITE(47492)); Value g_40575 = get(gl_40574, NM(265), SITE(47493)); Value T5_40576 = get(A3_40566, NM(1468), SITE(47494)); Value E2_40577 = get(A3_40566, NM(846), SITE(47495));
(void)({ const Value t76817 = l_40572; set(A3_40566, NM(1892), t76817, SITE(47496)); t76817; });
if ((!truthy(lengthOf(l_40572, SITE(47497))) && !truthy(lengthOf(f3_40573, SITE(47498))))) {
return undefined;
}
Box* n3_40578 = box(Value(0.0));


for (Walk t76818(l_40572); t76818.next();) { Value p_40608 = t76818.now();
{
Value L5_40609 = ({ Value t76819 = get(p_40608, NM(59), SITE(47499)); add(t76819, Value(G.MORE2_4462)); }); double m3_40610 = Jmax(1.0, std::ceil(({ double t76820 = (2.0 * num(L5_40609)); (t76820 / G.STEP11_4459); })));
if (({ Value t76822 = ({ Value t76821 = n3_40578->v; add(t76821, Value(((m3_40610 * 6.0) * G.V2_4461))); }); less(t76822, lengthOf(G.B12_4464, SITE(47500)), 1); })) {
break;
}
{ double i_40611 = 0.0;
for (; (i_40611 < m3_40610); (i_40611 = (i_40611 + 1.0))) {
{
double a2_40612 = ({ double t76825 = (num(get(p_40608, NM(78), SITE(47501))) - num(L5_40609)); (t76825 + (({ double t76824 = (2.0 * num(L5_40609)); (t76824 * i_40611); }) / m3_40610)); }); double b_40613 = ({ double t76827 = (num(get(p_40608, NM(78), SITE(47502))) - num(L5_40609)); (t76827 + (({ double t76826 = (2.0 * num(L5_40609)); (t76826 * (i_40611 + 1.0)); }) / m3_40610)); });
(void)({ Value t76833 = get(p_40608, NM(7), SITE(47503)); Value t76834 = ({ Value t76828 = get(p_40608, NM(4), SITE(47504)); add(t76828, Value(G.MORE2_4462)); }); Value t76835 = ({ const Value t76829 = get(A3_40566, NM(4), SITE(47505)); ({ const Value t76830[] = {Value(a2_40612)}; invoke(t76829, NM(42), SITE(47506), t76830, uint32_t(1)); }); }); Value t76836 = ({ const Value t76831 = get(A3_40566, NM(4), SITE(47507)); ({ const Value t76832[] = {Value(b_40613)}; invoke(t76831, NM(42), SITE(47508), t76832, uint32_t(1)); }); }); Value t76837 = get(p_40608, NM(127), SITE(47509)); Value t76838 = get(p_40608, NM(59), SITE(47510)); Value t76839 = get(p_40608, NM(136), SITE(47511)); Value t76840 = get(p_40608, NM(553), SITE(47512)); Value t76841 = get(p_40608, NM(553), SITE(47513)); Value t76842 = get(p_40608, NM(78), SITE(47514)); f5010(Value(a2_40612), Value(b_40613), t76833, t76834, t76835, t76836, t76837, t76838, t76839, t76840, t76841, t76842, get(p_40608, NM(126), SITE(47515)), T5_40576, E2_40577, n3_40578); });
}
} }
}
}
double low9_40581 = ((1.05 + ({ double t76843 = (1.1 * num(get(L3_40570, NM(292), SITE(47516)))); (t76843 * (1.0 - num(get(L3_40570, NM(292), SITE(47517))))); })) / 255.0);
(void)({ const Value t76844 = g_40575; ({ const Value t76845[] = {get(g_40575, NM(1893), SITE(47518))}; invoke(t76844, NM(1737), SITE(47519), t76845, uint32_t(1)); }); });
(void)({ const Value t76846 = g_40575; ({ const Value t76847[] = {Value((-1.0)), Value((-3.0))}; invoke(t76846, NM(1894), SITE(47520), t76847, uint32_t(2)); }); });
(void)({ const Value t76848 = g_40575; ({ const Value t76849[] = {Value(false)}; invoke(t76848, NM(1738), SITE(47521), t76849, uint32_t(1)); }); });
(void)({ const Value t76850 = gl_40574; ({ const Value t76851[] = {TX(2684), made(SHAPE(713), {({ const Value t76852[] = {Value((rain2_40569 * 1.6))}; call(G.clamp4_255, undefined, t76852, uint32_t(1)); }), Value((0.26 * num(get(L3_40570, NM(292), SITE(47522))))), listed({Value((num(element(get(L3_40570, NM(302), SITE(47523)), 0.0)) * low9_40581)), Value((num(element(get(L3_40570, NM(302), SITE(47524)), 1.0)) * low9_40581)), Value((num(element(get(L3_40570, NM(302), SITE(47525)), 2.0)) * low9_40581))})})}; invoke(t76850, NM(639), SITE(47526), t76851, uint32_t(2)); }); });
(void)({ const Value t76853 = gl_40574; ({ const Value t76854[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76853, NM(199), SITE(47527), t76854, uint32_t(2)); }); });
if (truthy(n3_40578->v)) {
(void)({ const Value t76855 = gl_40574; ({ const Value t76856[] = {TX(2684), G.B12_4464, n3_40578->v}; invoke(t76855, NM(832), SITE(47528), t76856, uint32_t(3)); }); });
}
(void)(n3_40578->v = Value(0.0));
for (Walk t76857(f3_40573); t76857.next();) { Value q2_40614 = t76857.now();
{
Value w_40615 = ({ const Value t76858 = get(A3_40566, NM(4), SITE(47529)); ({ const Value t76859[] = {get(q2_40614, NM(78), SITE(47530))}; invoke(t76858, NM(146), SITE(47531), t76859, uint32_t(1)); }); }); double r_40616 = ({ double t76861 = G.OURS_264; (t76861 - num(({ const Value t76860[] = {w_40615}; call(G.nearOf_273, undefined, t76860, uint32_t(1)); }))); }); double left_40617 = ({ double t76863 = G.OURS_264; (t76863 - num(({ const Value t76862[] = {w_40615}; call(G.farOf_274, undefined, t76862, uint32_t(1)); }))); }); double mid5_40618 = ((r_40616 + left_40617) / 2.0); double half5_40619 = (((r_40616 - left_40617) / 2.0) + 12.0); double a0_40620 = Jmax(num(get(q2_40614, NM(130), SITE(47532))), from3_40568); double b0_40621 = ({ Value t76864 = get(q2_40614, NM(533), SITE(47533)); Jmin(num(t76864), num(add(s2_40567, Value(G.SEEN4_4458)))); }); double m3_40622 = Jmax(1.0, std::ceil(((b0_40621 - a0_40620) / 8.0)));
if (((b0_40621 <= a0_40620) || ({ Value t76866 = ({ Value t76865 = n3_40578->v; add(t76865, Value(((m3_40622 * 6.0) * G.V2_4461))); }); less(t76866, lengthOf(G.B12_4464, SITE(47534)), 1); }))) {
continue;
}
{ double i_40623 = 0.0;
for (; (i_40623 < m3_40622); (i_40623 = (i_40623 + 1.0))) {
{
Value a2_40624 = ({ const Value t76868[] = {Value(a0_40620), Value(b0_40621), Value((i_40623 / m3_40622))}; call(G.mix3_256, undefined, t76868, uint32_t(3)); }); Value b_40625 = ({ const Value t76869[] = {Value(a0_40620), Value(b0_40621), Value(((i_40623 + 1.0) / m3_40622))}; call(G.mix3_256, undefined, t76869, uint32_t(3)); });
(void)({ Value t76876 = get(q2_40614, NM(13), SITE(47535)); Value t76877 = get(q2_40614, NM(13), SITE(47536)); double t76878 = ({ Value t76872 = get(q2_40614, NM(13), SITE(47537)); (num(t76872) - num(({ const Value t76870 = get(A3_40566, NM(4), SITE(47538)); ({ const Value t76871[] = {a2_40624}; invoke(t76870, NM(42), SITE(47539), t76871, uint32_t(1)); }); }))); }); double t76879 = ({ Value t76875 = get(q2_40614, NM(13), SITE(47540)); (num(t76875) - num(({ const Value t76873 = get(A3_40566, NM(4), SITE(47541)); ({ const Value t76874[] = {b_40625}; invoke(t76873, NM(42), SITE(47542), t76874, uint32_t(1)); }); }))); }); double t76880 = (std::floor((num(get(q2_40614, NM(78), SITE(47543))) / 1000.0)) * 1000.0); f5010(a2_40624, b_40625, Value(mid5_40618), Value(half5_40619), t76876, t76877, Value(half5_40619), Value(1.0), Value((-1.0)), Value(t76878), Value(t76879), Value(t76880), G.NONE7_4463, T5_40576, E2_40577, n3_40578); });
}
} }
}
}
if (truthy(n3_40578->v)) {
{
(void)({ const Value t76881 = g_40575; ({ const Value t76882[] = {Value(true)}; invoke(t76881, NM(1738), SITE(47544), t76882, uint32_t(1)); }); });
(void)({ const Value t76883 = gl_40574; ({ const Value t76884[] = {TX(2684), G.B12_4464, n3_40578->v}; invoke(t76883, NM(832), SITE(47545), t76884, uint32_t(3)); }); });
}
}
(void)({ const Value t76885 = g_40575; ({ const Value t76886[] = {get(g_40575, NM(1893), SITE(47546))}; invoke(t76885, NM(1896), SITE(47547), t76886, uint32_t(1)); }); });
(void)({ const Value t76887 = g_40575; ({ const Value t76888[] = {Value(true)}; invoke(t76887, NM(1738), SITE(47548), t76888, uint32_t(1)); }); });
return undefined;
}
// glyph 147356
double f5087(Value x_41282, Value i_41283, double px3_41284, Value py2_41285, double k_41286, Value dist_41287, Value o_41288) { Globals& G = *now_; if (missing(o_41288)) o_41288 = Value(object()); 
Value a2_41289 = element(G.ART_1559, i_41283); Value q2_41290 = ({ const Value t78324 = get(a2_41289, NM(1905), SITE(48488)); !t78324.none() ? t78324 : get(a2_41289, NM(575), SITE(48489)); }); Value nose2_41291 = add(q2_41290, Value(({ double t78326 = (num(get(a2_41289, NM(575), SITE(48490))) - num(q2_41290)); (t78326 * num(({ const Value t78325 = get(o_41288, NM(1044), SITE(48491)); truthy(t78325) ? t78325 : Value(0.0); }))); })));
(void)({ double t78330 = (px3_41284 - (num(nose2_41291) * k_41286)); f1879(x_41282, i_41283, Value(t78330), py2_41285, Value(k_41286), made(SHAPE(719), {({ Value t78328; t78328 = ({ const Value t78329 = get(o_41288, NM(296), SITE(48492)); if (t78329.none()) goto L78327; get(t78329, NM(159), SITE(48493)); }); L78327: t78328; })})); });
(void)({ double t78332 = (px3_41284 - (num(nose2_41291) * k_41286)); f1724(x_41282, i_41283, Value(t78332), py2_41285, Value(k_41286), ({ Obj* t78331 = object(2); t78331->put(NM(564), Value((num(dist_41287) / num(get(element(get(a2_41289, NM(624), SITE(48494)), 0.0), NM(157), SITE(48495)))))); copyInto(t78331, o_41288); Value{t78331}; })); });
return (num(lengthOf(a2_41289, SITE(48496))) * k_41286);
}
// function 148776
Value w5125(const Call& c) { (void)c;   const Value g_41431 = c.fn->held_()[0];  Value v_41445 = c[0]; Value i_41446 = c[1]; 
return Value((num(element(g_41431, i_41446)) - num(v_41445)));
}
// here3 158084
Value f5210(Value s2_41886, Value c2_41887, Box* stamp3_41647) { 
return ({ const Value t79540 = ({ const Value t79537 = ({ const Value t79536 = c2_41887; !truthy(t79536) ? t79536 : Value(!truthy(get(c2_41887, NM(1992), SITE(49585)))); }); !truthy(t79537) ? t79537 : Value(!truthy(get(c2_41887, NM(2028), SITE(49586)))); }); !truthy(t79540) ? t79540 : Value(({ Value t79539 = get(c2_41887, NM(964), SITE(49587)); less(t79539, ({ const Value t79538[] = {s2_41886}; call(stamp3_41647->v, undefined, t79538, uint32_t(1)); }), 2); })); });
}
// function 159789
Value w5327(const Call& c) { (void)c;     Value y_42214 = c[0]; 
return get(y_42214, NM(682), SITE(50352));
}
// giveFan 162475
bool f5511(Value s2_42914, Value o_42915) { Globals& G = *now_; 
if (truthy(({ const Value t83076 = ({ const bool t83073 = !truthy(element(G.CARS4_5039, 33.0)); t83073 ? Value(t83073) : get(get(s2_42914, NM(2003), SITE(53000)), NM(1720), SITE(53001)); }); truthy(t83076) ? t83076 : Value(!truthy(({ const Value t83074 = get(o_42915, NM(2015), SITE(53002)); ({ const Value t83075[] = {TX(3662)}; invoke(t83074, NM(305), SITE(53003), t83075, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t83078 = get(s2_42914, NM(2003), SITE(53005)); ({ const Value t83077 = get(s2_42914, NM(421), SITE(53004)); set(t83078, NM(1720), t83077, SITE(53006)); t83077; }); });
Value c2_42916 = f5335(s2_42914, Value(33.0), Value(0.0));
(void)({ const Value t83079 = global(NM(51), SITE(53007)); ({ const Value t83080[] = {c2_42916, made(SHAPE(864), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(796), {TX(3110), Value(95.0)})})}; invoke(t83079, NM(453), SITE(53008), t83080, uint32_t(2)); }); });
(void)({ const Value t83081 = get(s2_42914, NM(1427), SITE(53009)); ({ const Value t83082[] = {c2_42916}; invoke(t83081, NM(2), SITE(53010), t83082, uint32_t(1)); }); });
(void)({ const Value t83083[] = {s2_42914, glue({TX(3676), ({ const Value t83084[] = {Value(33.0)}; call(G.carName_5045, undefined, t83084, uint32_t(1)); }), TX(3677)}), TX(2869)}; call(G.note_5105, undefined, t83083, uint32_t(3)); });
return true;
}
// function 163379
Value w5579(const Call& c) { (void)c;     Value p3_43091 = c[0]; 
(void)({ const Value t83747 = p3_43091; ({ const Value t83748[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1725)}; invoke(t83747, NM(157), SITE(53562), t83748, uint32_t(5)); }); });
(void)({ const Value t83749 = p3_43091; ({ const Value t83750[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1790)}; invoke(t83749, NM(157), SITE(53563), t83750, uint32_t(5)); }); });
return undefined;
}
// dim15 163486
Value f5585(Value c2_43132, Value d_43121) { Globals& G = *now_; 
return ({ const Value t83790[] = {({ const Value t83791 = c2_43132; ({ const Value t83792[] = {Value(function(w5586, "", 1, {d_43121}, 2))}; invoke(t83791, NM(16), SITE(53584), t83792, uint32_t(1)); }); })}; call(G.css9_5311, undefined, t83790, uint32_t(1)); });
}
Value w5585(const Call& c) { (void)c; const Value d_43121 = c.fn->held_()[0]; return Value(f5585(c[0], d_43121)); }
// function 163726
Value w5624(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43270 = c[0]; 
return ({ const Value t84101[] = {p2_43270, made(SHAPE(885), {get(s2_43202, NM(2252), SITE(53763))})}; call(G.drum_1783, undefined, t84101, uint32_t(2)); });
}
// function 165117
Value w5744(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43602 = c.fn->held_()[0];  Value p2_43703 = c[0]; 
return ({ const Value t85062[] = {p2_43703, made(SHAPE(905), {get(s2_43602, NM(1876), SITE(54340))})}; call(G.under10_5400, undefined, t85062, uint32_t(2)); });
}
// hang2 165870
Value f5798(Value id_43920, Value f3_43921, Value p_43885, Value X_43880, Value B13_43884, Value k_43879, Value P15_43877) { 
Value q2_43922 = f5797(id_43920, P15_43877);
if (truthy(q2_43922)) {
(void)({ const Value t85543 = p_43885; ({ const Value t85544[] = {({ const Value t85545[] = {get(q2_43922, NM(7), SITE(54612))}; call(X_43880, undefined, t85545, uint32_t(1)); }), Value((num(B13_43884) - (num(get(q2_43922, NM(8), SITE(54613))) * num(k_43879)))), f3_43921}; invoke(t85543, NM(54), SITE(54614), t85544, uint32_t(3)); }); });
}
return undefined;
}
// shedV10 167824
Value w5919(const Call& c) { Globals& G = *now_; (void)c;     const Value t86769 = c[0]; needObject(t86769); Value P15_44269 = get(t86769, NM(677), SITE(55234)); 
Value X_44270 = get(P15_44269, NM(159), SITE(55235)); Value r_44271 = ({ const Value t86770[] = {TX(2859), add(X_44270, Value(1.05))}; construct(G.Way2_5353, t86770, uint32_t(2)); }); Value z_44272 = ({ const Value t86771[] = {TX(2878), Value((num(X_44270) - 0.98))}; construct(G.Way2_5353, t86771, uint32_t(2)); }); Value y_44273 = ({ const Value t86772[] = {TX(2963), Value((num(X_44270) - 2.5))}; construct(G.Way2_5353, t86772, uint32_t(2)); });
(void)({ const Value t86783 = ({ const Value t86781 = ({ const Value t86779 = ({ const Value t86777 = ({ const Value t86775 = ({ const Value t86773 = r_44271; ({ const Value t86774[] = {Value((-1.0))}; invoke(t86773, NM(688), SITE(55236), t86774, uint32_t(1)); }); }); ({ const Value t86776[] = {TX(856), Value(2.7)}; invoke(t86775, NM(962), SITE(55237), t86776, uint32_t(2)); }); }); ({ const Value t86778[] = {TX(4015), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86777, NM(962), SITE(55238), t86778, uint32_t(3)); }); }); ({ const Value t86780[] = {TX(1024), Value(9.0)}; invoke(t86779, NM(962), SITE(55239), t86780, uint32_t(2)); }); }); ({ const Value t86782[] = {TX(70), Value(9.0)}; invoke(t86781, NM(962), SITE(55240), t86782, uint32_t(2)); }); }); invoke(t86783, NM(76), SITE(55241), nullptr, uint32_t(0)); });
(void)({ const Value t86794 = ({ const Value t86792 = ({ const Value t86790 = ({ const Value t86788 = ({ const Value t86786 = ({ const Value t86784 = z_44272; ({ const Value t86785[] = {Value((-1.0))}; invoke(t86784, NM(688), SITE(55242), t86785, uint32_t(1)); }); }); ({ const Value t86787[] = {TX(67), Value(2.4)}; invoke(t86786, NM(962), SITE(55243), t86787, uint32_t(2)); }); }); ({ const Value t86789[] = {Value(1.0)}; invoke(t86788, NM(688), SITE(55244), t86789, uint32_t(1)); }); }); ({ const Value t86791[] = {TX(884), Value(2.2)}; invoke(t86790, NM(962), SITE(55245), t86791, uint32_t(2)); }); }); ({ const Value t86793[] = {TX(565), Value(40.0)}; invoke(t86792, NM(962), SITE(55246), t86793, uint32_t(2)); }); }); invoke(t86794, NM(76), SITE(55247), nullptr, uint32_t(0)); });
(void)({ const Value t86803 = ({ const Value t86801 = ({ const Value t86799 = ({ const Value t86797 = ({ const Value t86795 = y_44273; ({ const Value t86796[] = {Value((num(X_44270) - 1.86)), Value(0.9)}; invoke(t86795, NM(958), SITE(55248), t86796, uint32_t(2)); }); }); ({ const Value t86798[] = {Value(1.0)}; invoke(t86797, NM(688), SITE(55249), t86798, uint32_t(1)); }); }); ({ const Value t86800[] = {TX(856), Value(5.4)}; invoke(t86799, NM(962), SITE(55250), t86800, uint32_t(2)); }); }); ({ const Value t86802[] = {TX(4442), Value(40.0)}; invoke(t86801, NM(962), SITE(55251), t86802, uint32_t(2)); }); }); invoke(t86803, NM(76), SITE(55252), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5920, "view", 1, {X_44270}, 2)), listed({listed({Value(0.2), TX(2878), TX(4443)}), listed({Value(4.0), TX(2878), TX(4444)}), listed({Value(8.1), TX(2859), TX(4445)}), listed({Value(13.3), TX(2878), TX(4446)})}), listed({listed({Value(2.87), TX(720), Value(5.0)}), listed({Value(10.9), TX(1090)})}), Value(function(w5921, "at", 1, {z_44272, r_44271, y_44273, X_44270}, 0))});
}
// function 167877
Value w5938(const Call& c) { (void)c;   const Value X_44297 = c.fn->held_()[0]; const double y02_44298 = num(c.fn->held_()[1]);  Value p_44306 = c[0]; 
return ({ const Value t86954 = p_44306; ({ const Value t86955[] = {X_44297, Value(y02_44298), Value(function(w5939, "", 1, {}, 2))}; invoke(t86954, NM(457), SITE(55310), t86955, uint32_t(3)); }); });
}
// x 168223
double f6033(Value t_44604, double hit2_44600) { 
return (less(t_44604, Value(hit2_44600), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44604) / hit2_44600)), 1.5)) : 0.0);
}
// pads 168643
Value f6122(Value c2_44943) { Globals& G = *now_; 
Value w_44944 = get(get(c2_44943, NM(451), SITE(56098)), NM(386), SITE(56099)); Value cx_44945 = ({ Value t88098 = get(w_44944, NM(7), SITE(56100)); add(t88098, Value((equal(get(get(c2_44943, NM(451), SITE(56101)), NM(57), SITE(56102)), TX(1327)) ? 0.1 : (-0.06)))); }); Value cy_44946 = add(get(w_44944, NM(157), SITE(56103)), Value(0.1)); Value mx_44947 = add(({ Value t88099 = get(w_44944, NM(7), SITE(56104)); add(t88099, get(w_44944, NM(157), SITE(56105))); }), Value(0.26));
return made(SHAPE(891), {TX(4166), listed({Value((num(get(w_44944, NM(7), SITE(56106))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_44943, NM(949), SITE(56107)), TX(4166)})}), ({ Arr* t88100 = array(3); spread(t88100, ({ const Value t88101[] = {({ const Value t88102[] = {Value(0.02), Value(0.7)}; call(G.backs2_5348, undefined, t88102, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88101, uint32_t(2)); })); t88100->push(listed({Value(1.72), TX(4578)})); spread(t88100, ({ const Value t88103[] = {({ const Value t88104[] = {Value(3.12), Value(3.9)}; call(G.backs2_5348, undefined, t88104, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88103, uint32_t(2)); })); Value{t88100}; }), Value(function(w6123, "at", 1, {cx_44945, cy_44946, c2_44943, mx_44947}, 0))});
}
// function 168648
Value w6124(const Call& c) { Globals& G = *now_; (void)c;   const Value x_44950 = c.fn->held_()[0]; const Value y_44951 = c.fn->held_()[1]; const double u_44949 = num(c.fn->held_()[2]); const Value t_44948 = c.fn->held_()[3]; const Value f3_44952 = c.fn->held_()[4];  Value p_44954 = c[0]; 
(void)({ const Value t88116[] = {p_44954, x_44950, y_44951, Value((0.5 + (0.5 * u_44949)))}; call(G.caliper_1754, undefined, t88116, uint32_t(4)); });
if (less(t_44948, Value(1.4), 1)) {
for (Walk t88117(listed({Value(0.0), Value(1.0)})); t88117.next();) { Value n3_44955 = t88117.now();
(void)({ const Value t88118 = p_44954; ({ const Value t88119[] = {Value(({ double t88121 = (num(x_44950) - 0.02); (t88121 + ({ double t88120 = (num(n3_44955) * 0.07); (t88120 * num(add(Value(1.0), f3_44952))); })); })), ({ const Value t88122[] = {Value((num(y_44951) - 0.04)), Value(0.0), Value((num(f3_44952) * num(f3_44952)))}; call(G.mix27_5566, undefined, t88122, uint32_t(3)); }), Value(0.045), Value((less(f3_44952, Value(1.0), 0) ? 0.03 : 0.008)), TX(4579), Value(0.6)}; invoke(t88118, NM(157), SITE(56109), t88119, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88123[] = {t_44948, Value(2.0), Value(2.6)}; call(G.on8_5571, undefined, t88123, uint32_t(3)); }))) {
(void)({ const Value t88124 = p_44954; ({ const Value t88125[] = {({ const Value t88126[] = {add(x_44950, Value(0.12)), Value((num(x_44950) - 0.02)), ({ const Value t88127[] = {t_44948, Value(2.0), Value(2.5)}; call(G.S21_5570, undefined, t88127, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88126, uint32_t(3)); }), Value((num(y_44951) - 0.02)), Value(0.04), Value(0.045), TX(4580), Value(0.8)}; invoke(t88124, NM(157), SITE(56110), t88125, uint32_t(6)); }); });
}
return undefined;
}
// function 168687
Value w6136(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_44984 = c.fn->held_()[0]; const double F6_44987 = num(c.fn->held_()[1]); const bool lift6_44985 = truthy(c.fn->held_()[2]); const Value t_44994 = c.fn->held_()[3]; const double run9_45000 = num(c.fn->held_()[4]); const double y02_44991 = num(c.fn->held_()[5]); const double mouth2_44992 = num(c.fn->held_()[6]);  Value p_45002 = c[0]; 
(void)({ const Value t88200 = p_45002; ({ const Value t88201[] = {ex_44984, Value(F6_44987), Value(function(w6137, "", 1, {Value(lift6_44985), t_44994}, 2))}; invoke(t88200, NM(457), SITE(56152), t88201, uint32_t(3)); }); });
if ((run9_45000 > 0.03)) {
{
double w_45005 = (0.008 + (0.016 * run9_45000));
(void)({ const Value t88202 = p_45002; ({ const Value t88203[] = {listed({listed({ex_44984, Value(y02_44991)}), listed({add(ex_44984, Value((0.006 * std::sin((num(t_44994) * 23.0))))), ({ const Value t88204[] = {Value(y02_44991), Value(mouth2_44992), ({ const Value t88205[] = {t_44994, Value(0.6), Value(0.8)}; call(G.S21_5570, undefined, t88205, uint32_t(3)); })}; call(G.mix27_5566, undefined, t88204, uint32_t(3)); })})}), TX(4016), Value(w_45005)}; invoke(t88202, NM(203), SITE(56153), t88203, uint32_t(3)); }); });
(void)({ const Value t88206 = p_45002; ({ const Value t88207[] = {listed({listed({Value((num(ex_44984) - (w_45005 * 0.25))), Value((y02_44991 - 0.05))}), listed({Value((num(ex_44984) - (w_45005 * 0.25))), ({ const Value t88208[] = {Value(y02_44991), Value(mouth2_44992), Value((num(({ const Value t88209[] = {t_44994, Value(0.6), Value(0.8)}; call(G.S21_5570, undefined, t88209, uint32_t(3)); })) * 0.8))}; call(G.mix27_5566, undefined, t88208, uint32_t(3)); })})}), TX(4585), Value(0.004)}; invoke(t88206, NM(203), SITE(56154), t88207, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168726
Value w6145(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45012 = c.fn->held_()[0];  Value p2_45025 = c[0]; 
(void)({ const Value t88254 = p2_45025; ({ const Value t88255[] = {Value((-0.5)), Value(0.0), G.creeper_1759}; invoke(t88254, NM(457), SITE(56173), t88255, uint32_t(3)); }); });
(void)({ const Value t88256 = p2_45025; ({ const Value t88257[] = {Value(0.0), Value(0.1), Value(function(w6146, "", 1, {G17_45012}, 2)), Value(0.0), Value(0.72)}; invoke(t88256, NM(457), SITE(56174), t88257, uint32_t(5)); }); });
return undefined;
}
// function 168784
Value w6160(const Call& c) { (void)c;   const bool engine3_45067 = truthy(c.fn->held_()[0]); const Value G17_45063 = c.fn->held_()[1]; const double down5_45075 = num(c.fn->held_()[2]);  Value p2_45083 = c[0]; 
return (engine3_45067 ? ({ Value t88336 = get(G17_45063, NM(140), SITE(56226)); f1859(p2_45083, t88336, made(SHAPE(878), {Value(0.0)})); }) : ({ const Value t88337 = p2_45083; ({ const Value t88338[] = {Value(0.0), Value(0.0), Value(function(w6161, "", 1, {G17_45063, Value(down5_45075)}, 2)), Value(0.0), get(G17_45063, NM(2255), SITE(56227)), Value(1.0)}; invoke(t88337, NM(457), SITE(56228), t88338, uint32_t(6)); }); }));
}
// function 168784
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45063 = c.fn->held_()[0]; const double down5_45075 = num(c.fn->held_()[1]);  Value p3_45084 = c[0]; 
return ({ const Value t88339[] = {p3_45084, made(SHAPE(893), {get(G17_45063, NM(146), SITE(56229)), Value((down5_45075 > 0.5))})}; call(G.gearbox_1765, undefined, t88339, uint32_t(2)); });
}
// at 168874
Value w6186(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45159 = c.fn->held_()[0]; const double mx_45164 = num(c.fn->held_()[1]); const Value X_45162 = c.fn->held_()[2]; const double y_45163 = num(c.fn->held_()[3]);  Value t_45165 = c[0]; 
Value m3_45166 = ({ Value t88475 = get(c2_45159, NM(949), SITE(56301)); Value t88476 = listed({listed({Value(0.0), Value(mx_45164), TX(2222)}), listed({Value(3.4), Value(mx_45164), TX(2222)})}); f5674(t_45165, t88475, t88476, made(SHAPE(210), {Value(1.0)})); }); Value a2_45167 = add(X_45162, Value((0.085 * std::cos(({ double t88477 = ((num(t_45165) - num(element(G.RUB_5581, 0.0))) * M_PI); (t88477 / num(element(G.RUB_5581, 1.0))); }))))); bool w_45168 = less(t_45165, Value(3.3), 0);
if (w_45168) {
(void)f5675(m3_45166, Value((num(a2_45167) - 0.02)), Value(y_45163), undefined);
} else {
(void)f5675(m3_45166, Value((num(X_45162) - 0.12)), Value((y_45163 + 0.18)), undefined);
}
return made(SHAPE(1013), {Value(object()), listed({m3_45166}), listed({Value(function(w6187, "", 1, {X_45162, Value(y_45163), t_45165, Value(w_45168), a2_45167}, 2))})});
}
// y 171669
double f6312(double u_45712) { 
return (2.5 - (0.34 * std::sin((u_45712 * M_PI))));
}
// function 179728
Value w6374(const Call& c) { Globals& G = *now_; (void)c;     Value v_45975 = c[0]; Value n3_45976 = c[1]; 
return ({ const Value t90126 = G.host3_5989; ({ const Value t90127[] = {TX(2815), made(SHAPE(1096), {add(Value(40.0), n3_45976), v_45975})}; invoke(t90126, NM(2386), SITE(57595), t90127, uint32_t(2)); }); });
}
// el2 10
Value f6461(Value no_46266) { 
return made(SHAPE(1121), {Value(object()), made(SHAPE(1122), {Value(function(w6462, "contains", 0, {}, 2)), no_46266, no_46266}), Value(object()), no_46266, no_46266, no_46266, Value(function(w6463, "getContext", 0, {}, 2))});
}
Value w6461(const Call& c) { (void)c; const Value no_46266 = c.fn->held_()[0]; return Value(f6461(no_46266)); }
// function 12
Value w6467(const Call& c) { (void)c;   const Value no_46266 = c.fn->held_()[0];   
return made(SHAPE(1123), {Value(false), no_46266, no_46266});
}
// tankOf 121
Value w6494(const Call& c) { (void)c;     Value v_46308 = c[0]; 
double max12_46309 = (less(get(v_46308, NM(2508), SITE(59677)), Value(7000.0), 1) ? 300.0 : (less(get(v_46308, NM(550), SITE(59676)), Value(25.0), 1) ? 180.0 : (less(get(v_46308, NM(2508), SITE(59675)), Value(140.0), 0) ? 6.0 : (less(get(v_46308, NM(2508), SITE(59674)), Value(420.0), 0) ? 17.0 : (less(get(v_46308, NM(2508), SITE(59673)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1125), {({ const Value t91972 = get(v_46308, NM(547), SITE(59678)); truthy(t91972) ? t91972 : Value(max12_46309); }), Value(Jmin(num(({ const Value t91973 = get(v_46308, NM(547), SITE(59679)); truthy(t91973) ? t91973 : Value(max12_46309); })), Jround((max12_46309 * 0.25))))});
}
// function 711
Value w6561(const Call& c) { (void)c;     Value c2_46513 = c[0]; 
return listed({element(c2_46513, 0.0), c2_46513});
}
// draw 1038
Value w6616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46752 = c[0]; 
(void)({ Value t93083 = G.HUD_66; ({ const Value t93082 = Value(array()); set(t93083, NM(2408), t93082, SITE(60769)); t93082; }); });
if (truthy(({ const Value t93084 = get(self, NM(970), SITE(60770)); !truthy(t93084) ? t93084 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t93085 = self; ({ const Value t93086[] = {t_46752}; invoke(t93085, NM(936), SITE(60771), t93086, uint32_t(1)); }); });
}
(void)({ const Value t93087 = TX(2); set(self, NM(2545), t93087, SITE(60772)); t93087; });
Value x_46753 = ({ const Value t93088 = get(self, NM(78), SITE(60773)); invoke(t93088, NM(1225), SITE(60774), nullptr, uint32_t(0)); });
if (truthy(({ const bool t93092 = (!truthy(x_46753) || !truthy(get(self, NM(159), SITE(60775)))); t93092 ? Value(t93092) : ({ const Value t93091 = ({ const Value t93089 = get(G.HUD_66, NM(248), SITE(60776)); !truthy(t93089) ? t93089 : Value(!truthy(get(self, NM(609), SITE(60777)))); }); !truthy(t93091) ? t93091 : Value(!truthy(({ const Value t93090 = get(G.EYE_104, NM(1847), SITE(60778)); !truthy(t93090) ? t93090 : get(G.low_63, NM(2428), SITE(60779)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t93093 = get(self, NM(609), SITE(60780)); truthy(t93093) ? t93093 : get(G.low_63, NM(2428), SITE(60781)); }))) {
return ({ const Value t93094 = self; ({ const Value t93095[] = {x_46753, t_46752}; invoke(t93094, NM(275), SITE(60782), t93095, uint32_t(2)); }); });
}
Value all6_46754 = ({ const Value t93096 = self; ({ const Value t93097[] = {Value(99.0)}; invoke(t93096, NM(1164), SITE(60783), t93097, uint32_t(1)); }); });
if (!equal(get(self, NM(1307), SITE(60784)), all6_46754)) {
{
(void)({ const Value t93098 = all6_46754; set(self, NM(1307), t93098, SITE(60785)); t93098; });
(void)({ const bool t93099 = true; set(get(self, NM(78), SITE(60786)), NM(2429), Value(t93099), SITE(60787)); t93099; });
}
}
(void)({ Value t93103 = G.HUD_66; ({ const Value t93102 = ({ const Value t93100 = all6_46754; ({ const Value t93101[] = {Value(function(w6617, "", 1, {}, 2))}; invoke(t93100, NM(16), SITE(60788), t93101, uint32_t(1)); }); }); set(t93103, NM(2408), t93102, SITE(60789)); t93102; }); });
const Value t93104 = get(self, NM(78), SITE(60790)); needObject(t93104); Value w_46755 = get(t93104, NM(4), SITE(60791)); Value h4_46756 = get(t93104, NM(202), SITE(60792)); double L3_46757 = std::ceil((num(lengthOf(all6_46754, SITE(60793))) / 2.0)); Value row7_46758 = ({ const Value t93105 = get(self, NM(1414), SITE(60794)); !truthy(t93105) ? t93105 : lengthOf(all6_46754, SITE(60795)); }); Value cw_46759 = (truthy(row7_46758) ? Value(((num(w_46755) - (14.0 * (num(row7_46758) - 1.0))) / num(row7_46758))) : ({ const Value t93106[] = {w_46755}; call(G.flank_100, undefined, t93106, uint32_t(1)); })); double ch2_46760 = (truthy(row7_46758) ? 62.0 : Jmin(66.0, (num(h4_46756) / 4.0))); double y02_46761 = ((num(h4_46756) - (ch2_46760 * 4.0)) / 2.0); double fs_46763 = Jmin(Jmin(25.0, (ch2_46760 * 0.42)), Jmax(13.0, ((ch2_46760 - 31.0) / 0.82))); double foot8_46764 = ((!truthy(row7_46758) && (ch2_46760 < 39.0)) ? 6.5 : 9.0); double over22_46765 = ((foot8_46764 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t93107 = get(get(self, NM(78), SITE(60796)), NM(2429), SITE(60797)); truthy(t93107) ? t93107 : Value(!truthy(get(self, NM(2546), SITE(60798)))); }))) {
{
(void)({ const Value t93109 = ({ const Value t93108[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t93108, uint32_t(2)); }); set(x_46753, NM(26), t93109, SITE(60799)); t93109; });
double n3_46768 = (num(get(({ const Value t93110 = x_46753; ({ const Value t93111[] = {TX(10)}; invoke(t93110, NM(28), SITE(60800), t93111, uint32_t(1)); }); }), NM(29), SITE(60801))) / 100.0); double dot3_46769 = (num(get(({ const Value t93112 = x_46753; ({ const Value t93113[] = {TX(2884)}; invoke(t93112, NM(28), SITE(60802), t93113, uint32_t(1)); }); }), NM(29), SITE(60803))) / 100.0); double minus_46770 = (num(get(({ const Value t93114 = x_46753; ({ const Value t93115[] = {TX(4874)}; invoke(t93114, NM(28), SITE(60804), t93115, uint32_t(1)); }); }), NM(29), SITE(60805))) / 100.0);
(void)({ const Value t93117 = ({ const Value t93116[] = {Value(12.0)}; call(G.F_31, undefined, t93116, uint32_t(1)); }); set(x_46753, NM(26), t93117, SITE(60806)); t93117; });
(void)({ const Value t93120 = ({ const Value t93118 = all6_46754; ({ const Value t93119[] = {Value(function(w6619, "", 1, {Value(dot3_46769), Value(minus_46770), Value(n3_46768), Value(fs_46763), cw_46759, x_46753}, 2))}; invoke(t93118, NM(16), SITE(60807), t93119, uint32_t(1)); }); }); set(self, NM(2546), t93120, SITE(60808)); t93120; });
}
}
(void)({ const Value t93121 = get(self, NM(78), SITE(60809)); ({ const Value t93122[] = {Value(function(w6622, "", 1, {all6_46754, Value(ch2_46760), Value(foot8_46764), Value(fs_46763), Value(over22_46765), cw_46759, row7_46758, h4_46756, Value(L3_46757), w_46755, Value(y02_46761)}, 2))}; invoke(t93121, NM(2536), SITE(60810), t93122, uint32_t(1)); }); });
if (truthy(get(G.EYE_104, NM(131), SITE(60811)))) {
{
(void)({ const Value t93123 = TX(2506); set(x_46753, NM(237), t93123, SITE(60812)); t93123; });
(void)({ const Value t93124 = glue({TX(5205), Value((0.3 * num(get(G.EYE_104, NM(131), SITE(60813))))), TX(22)}); set(x_46753, NM(27), t93124, SITE(60814)); t93124; });
(void)({ const Value t93125 = all6_46754; ({ const Value t93126[] = {Value(function(w6624, "", 2, {x_46753, cw_46759, Value(ch2_46760), row7_46758, h4_46756, Value(L3_46757), w_46755, Value(y02_46761)}, 2))}; invoke(t93125, NM(21), SITE(60815), t93126, uint32_t(1)); }); });
(void)({ const Value t93127 = TX(110); set(x_46753, NM(237), t93127, SITE(60816)); t93127; });
}
}
(void)({ const Value t93128 = all6_46754; ({ const Value t93129[] = {Value(function(w6625, "", 2, {Value(ch2_46760), Value(foot8_46764), t_46752, cw_46759, x_46753, row7_46758, h4_46756, Value(L3_46757), w_46755, Value(y02_46761), self}, 2))}; invoke(t93128, NM(21), SITE(60817), t93129, uint32_t(1)); }); });
(void)({ const double t93130 = 1.0; set(x_46753, NM(30), Value(t93130), SITE(60818)); t93130; });
return undefined;
}
// live 2145
Value w6728(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value TAU88_47045 = c.fn->held_()[4]; const Value clk2_47035 = c.fn->held_()[5]; const Value SOFT9_47053 = c.fn->held_()[6]; const Value TOP13_47057 = c.fn->held_()[7]; const Value bodyOf3_47047 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_47429 = c[0]; Value S37_47430 = c[1]; Value D10_47431 = c[2]; Value v_47432 = c[3]; 
Value t_47433 = get(v_47432, NM(152), SITE(61887)); Value N8_47434 = TX(5525); Value d_47435 = construct(global(NM(540), SITE(61888)), nullptr, uint32_t(0));
(void)({ const Value t94712 = listed({({ const Value t94708[] = {t_47433, D10_47431}; call(fuel2_47041, undefined, t94708, uint32_t(2)); }), ({ const Value t94709[] = {t_47433}; call(water5_47040, undefined, t94709, uint32_t(1)); }), ({ const Value t94710[] = {t_47433}; call(oilP2_47038, undefined, t94710, uint32_t(1)); }), ({ const Value t94711[] = {Value((truthy(get(t_47433, NM(2390), SITE(61890))) ? 0.56 : (truthy(get(v_47432, NM(131), SITE(61889))) ? 0.36 : 0.5)))}; call(clamp54_47037, undefined, t94711, uint32_t(1)); })}); ({ const Value t94713[] = {Value(function(w6729, "", 2, {p_47429, N8_47434, self}, 2))}; invoke(t94712, NM(21), SITE(61891), t94713, uint32_t(1)); }); });
double h4_47436 = ({ double t94716 = Jmod(num(({ const Value t94714 = d_47435; invoke(t94714, NM(1303), SITE(61892), nullptr, uint32_t(0)); })), 12.0); (t94716 + (num(({ const Value t94715 = d_47435; invoke(t94715, NM(1304), SITE(61893), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47437 = ({ const Value t94717 = d_47435; invoke(t94717, NM(1304), SITE(61894), nullptr, uint32_t(0)); });
(void)({ const Value t94718 = p_47429; ({ const Value t94719[] = {Value((-110.0)), Value(2.0), Value((((h4_47436 / 12.0) * num(TAU88_47045)) - (M_PI / 2.0))), TX(5280), Value(14.0), Value(2.4), TX(5526), Value(0.0)}; invoke(t94718, NM(593), SITE(61895), t94719, uint32_t(8)); }); });
(void)({ const Value t94720 = p_47429; ({ const Value t94721[] = {Value((-110.0)), Value(2.0), Value((((num(m3_47437) / 60.0) * num(TAU88_47045)) - (M_PI / 2.0))), TX(5280), Value(21.0), Value(1.8), TX(5526), Value(0.0)}; invoke(t94720, NM(593), SITE(61896), t94721, uint32_t(8)); }); });
(void)({ const Value t94722 = p_47429; ({ const Value t94723[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5527)}; invoke(t94722, NM(261), SITE(61897), t94723, uint32_t(4)); }); });
{
Value a2_47440 = ({ const Value t94724 = p_47429; ({ const Value t94725[] = {S37_47430, get(v_47432, NM(0), SITE(61898))}; invoke(t94724, NM(1421), SITE(61899), t94725, uint32_t(2)); }); }); double c2_47441 = std::cos(num(a2_47440)); double s2_47442 = std::sin(num(a2_47440));
(void)({ const Value t94726 = p_47429; ({ const Value t94727[] = {TX(5528), Value(4.6), Value(((-110.0) + (c2_47441 * 34.0))), Value((2.0 + (s2_47442 * 34.0))), Value(((-110.0) + (c2_47441 * 50.0))), Value((2.0 + (s2_47442 * 50.0)))}; invoke(t94726, NM(49), SITE(61900), t94727, uint32_t(6)); }); });
(void)({ const Value t94728 = p_47429; ({ const Value t94729[] = {TX(5528), Value(3.0), Value(((-110.0) + (c2_47441 * 48.0))), Value((2.0 + (s2_47442 * 48.0))), Value(((-110.0) + (c2_47441 * 64.0))), Value((2.0 + (s2_47442 * 64.0)))}; invoke(t94728, NM(49), SITE(61901), t94729, uint32_t(6)); }); });
}
(void)f6672(p_47429, get(v_47432, NM(940), SITE(61902)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ Value t94732 = get(v_47432, NM(38), SITE(61903)); f6672(p_47429, t94732, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t94730 = v_47432; ({ const Value t94731[] = {TX(5258), TX(5279)}; invoke(t94730, NM(268), SITE(61904), t94731, uint32_t(2)); }); }), undefined, SOFT9_47053); });
(void)({ const Value t94733 = p_47429; ({ const Value t94734[] = {Value(26.0), Value(2.0), ({ const Value t94735[] = {Value(((-130.0) + (260.0 * num(f6677(v_47432, f6673(D10_47431, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94735, uint32_t(1)); }), TX(5280), Value(52.0), Value(4.0), N8_47434, Value(9.0)}; invoke(t94733, NM(593), SITE(61905), t94734, uint32_t(8)); }); });
(void)({ const Value t94736 = p_47429; ({ const Value t94737[] = {Value(26.0), Value(2.0), Value(7.0), TX(5282)}; invoke(t94736, NM(261), SITE(61906), t94737, uint32_t(4)); }); });
(void)({ const Value t94738 = p_47429; ({ const Value t94739[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5283)}; invoke(t94738, NM(48), SITE(61907), t94739, uint32_t(5)); }); });
return undefined;
}
// tape2 2890
Value f6792(Value s2_47898, double x_47899, double y_47900, double w_47901, Value p_47893) { 
(void)({ const Value t95883 = p_47893; ({ const Value t95884[] = {Value((x_47899 - (w_47901 / 2.0))), Value((y_47900 - 6.0)), Value(w_47901), Value(12.0), Value(1.0), TX(5742), TX(5357), Value(0.5)}; invoke(t95883, NM(112), SITE(62576), t95884, uint32_t(8)); }); });
(void)({ const Value t95885 = p_47893; ({ const Value t95886[] = {s2_47898, Value(x_47899), Value(y_47900), Value(8.4), TX(5726), made(SHAPE(1194), {TX(5720), Value(700.0), Value((w_47901 - 4.0)), Value(4.5)})}; invoke(t95885, NM(108), SITE(62577), t95886, uint32_t(6)); }); });
return undefined;
}
// live 2978
Value w6798(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47039 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value press3_47042 = c.fn->held_()[4]; const Value fuel2_47041 = c.fn->held_()[5]; const Value clk2_47035 = c.fn->held_()[6]; const Value SANS3_47049 = c.fn->held_()[7]; const Value SOFT9_47053 = c.fn->held_()[8]; const Value TOP13_47057 = c.fn->held_()[9]; const Value bodyOf3_47047 = c.fn->held_()[10]; const Value U2_47046 = c.fn->held_()[11];  Value p_47945 = c[0]; Value S37_47946 = c[1]; Value D10_47947 = c[2]; Value v_47948 = c[3]; 
Value t_47949 = get(v_47948, NM(152), SITE(62628)); Value N8_47950 = TX(5758); Value hub2_47951 = TX(322);
(void)({ const Value t95979 = listed({({ const Value t95973[] = {t_47949}; call(oilT2_47039, undefined, t95973, uint32_t(1)); }), ({ const Value t95974[] = {t_47949}; call(water5_47040, undefined, t95974, uint32_t(1)); }), ({ const Value t95975[] = {t_47949}; call(oilP2_47038, undefined, t95975, uint32_t(1)); }), ({ const Value t95976[] = {({ const Value t95977[] = {t_47949, D10_47947}; call(press3_47042, undefined, t95977, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47037, undefined, t95976, uint32_t(3)); }), ({ const Value t95978[] = {t_47949, D10_47947}; call(fuel2_47041, undefined, t95978, uint32_t(2)); })}); ({ const Value t95980[] = {Value(function(w6799, "", 2, {p_47945, clk2_47035, clamp54_47037, N8_47950, hub2_47951, self}, 2))}; invoke(t95979, NM(21), SITE(62629), t95980, uint32_t(1)); }); });
(void)({ const Value t95986 = listed({listed({TX(5575), ({ const Value t95981 = get(v_47948, NM(131), SITE(62630)); !truthy(t95981) ? t95981 : Value(!truthy(get(t_47949, NM(2390), SITE(62631)))); })}), listed({TX(5575), ({ const Value t95984 = ({ const Value t95982 = get(v_47948, NM(131), SITE(62632)); !truthy(t95982) ? t95982 : get(t_47949, NM(2390), SITE(62633)); }); !truthy(t95984) ? t95984 : Value(less(({ const Value t95983 = get(t_47949, NM(2539), SITE(62634)); truthy(t95983) ? t95983 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95985 = get(v_47948, NM(131), SITE(62635)); !truthy(t95985) ? t95985 : Value(!!truthy(get(t_47949, NM(2540), SITE(62636)))); })}), listed({TX(5575), Value(!!truthy(get(t_47949, NM(593), SITE(62637))))})}); ({ const Value t95987[] = {Value(function(w6800, "", 2, {p_47945}, 2))}; invoke(t95986, NM(21), SITE(62638), t95987, uint32_t(1)); }); });
(void)f6672(p_47945, get(v_47948, NM(940), SITE(62639)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t95988 = p_47945; ({ const Value t95989[] = {get(v_47948, NM(38), SITE(62640)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t95990 = v_47948; ({ const Value t95991[] = {TX(5514), TX(5699)}; invoke(t95990, NM(268), SITE(62641), t95991, uint32_t(2)); }); }), ({ Obj* t95992 = object(2); copyInto(t95992, SANS3_47049); t95992->put(NM(2432), Value(15.0)); Value{t95992}; })}; invoke(t95988, NM(2580), SITE(62642), t95989, uint32_t(6)); }); });
for (Walk t95993(listed({listed({Value((-58.0)), ({ const Value t95995[] = {Value(((-125.0) + (250.0 * num(f6677(v_47948, f6673(D10_47947, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95995, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95996 = p_47945; ({ const Value t95997[] = {S37_47946, get(v_47948, NM(0), SITE(62643))}; invoke(t95996, NM(1421), SITE(62644), t95997, uint32_t(2)); }); })})})); t95993.next();) { const Value t95994 = listOf(t95993.now()); Value X_47963 = element(t95994, 0.0); Value w_47964 = element(t95994, 1.0);
{
(void)({ const Value t95998 = p_47945; ({ const Value t95999[] = {X_47963, Value(4.0), w_47964, TX(5280), Value(51.0), Value(2.8), N8_47950, Value(0.0)}; invoke(t95998, NM(593), SITE(62645), t95999, uint32_t(8)); }); });
(void)({ const Value t96000 = p_47945; ({ const Value t96001[] = {X_47963, Value(4.0), Value(9.6), hub2_47951}; invoke(t96000, NM(261), SITE(62646), t96001, uint32_t(4)); }); });
(void)({ const Value t96002 = p_47945; ({ const Value t96003[] = {X_47963, Value(4.0), Value(9.6), Value(0.9), TX(5759)}; invoke(t96002, NM(48), SITE(62647), t96003, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3278
Value w6827(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value clk2_47035 = c.fn->held_()[3]; const Value clamp54_47037 = c.fn->held_()[4]; const Value SANS3_47049 = c.fn->held_()[5]; const Value SOFT9_47053 = c.fn->held_()[6]; const Value TOP13_47057 = c.fn->held_()[7]; const Value bodyOf3_47047 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_48143 = c[0]; Value S37_48144 = c[1]; Value D10_48145 = c[2]; Value v_48146 = c[3]; 
Value t_48147 = get(v_48146, NM(152), SITE(62886)); Value N8_48148 = TX(5809); Value hub2_48149 = TX(5286);
(void)({ const Value t96439 = listed({({ const Value t96436[] = {t_48147, D10_48145}; call(fuel2_47041, undefined, t96436, uint32_t(2)); }), ({ const Value t96437[] = {t_48147}; call(water5_47040, undefined, t96437, uint32_t(1)); }), ({ const Value t96438[] = {t_48147}; call(oilP2_47038, undefined, t96438, uint32_t(1)); })}); ({ const Value t96440[] = {Value(function(w6828, "", 2, {p_48143, clk2_47035, clamp54_47037, N8_48148, hub2_48149, self}, 2))}; invoke(t96439, NM(21), SITE(62887), t96440, uint32_t(1)); }); });
(void)({ const Value t96444 = listed({listed({TX(5575), ({ const Value t96442 = get(v_48146, NM(131), SITE(62888)); !truthy(t96442) ? t96442 : Value((!truthy(get(t_48147, NM(2390), SITE(62889))) || less(({ const Value t96441 = get(t_48147, NM(2539), SITE(62890)); truthy(t96441) ? t96441 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5300), ({ const Value t96443 = get(v_48146, NM(131), SITE(62891)); !truthy(t96443) ? t96443 : Value(!!truthy(get(t_48147, NM(2540), SITE(62892)))); })}), listed({TX(5575), Value(!!truthy(get(t_48147, NM(593), SITE(62893))))})}); ({ const Value t96445[] = {Value(function(w6829, "", 2, {p_48143}, 2))}; invoke(t96444, NM(21), SITE(62894), t96445, uint32_t(1)); }); });
(void)f6672(p_48143, get(v_48146, NM(940), SITE(62895)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96446 = p_48143; ({ const Value t96447[] = {get(v_48146, NM(38), SITE(62896)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t96448 = v_48146; ({ const Value t96449[] = {TX(5805), TX(5586)}; invoke(t96448, NM(268), SITE(62897), t96449, uint32_t(2)); }); }), ({ Obj* t96450 = object(2); copyInto(t96450, SANS3_47049); t96450->put(NM(2432), Value(14.0)); Value{t96450}; })}; invoke(t96446, NM(2580), SITE(62898), t96447, uint32_t(6)); }); });
for (Walk t96451(listed({listed({Value((-60.0)), ({ const Value t96453 = p_48143; ({ const Value t96454[] = {S37_48144, get(v_48146, NM(0), SITE(62899))}; invoke(t96453, NM(1421), SITE(62900), t96454, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t96455[] = {Value(((-140.0) + (280.0 * num(f6677(v_48146, f6673(D10_48145, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96455, uint32_t(1)); })})})); t96451.next();) { const Value t96452 = listOf(t96451.now()); Value X_48157 = element(t96452, 0.0); Value w_48158 = element(t96452, 1.0);
{
(void)({ const Value t96456 = p_48143; ({ const Value t96457[] = {X_48157, Value(8.0), w_48158, TX(5309), Value(50.0), Value(3.0), N8_48148, Value(15.0)}; invoke(t96456, NM(593), SITE(62901), t96457, uint32_t(8)); }); });
(void)({ const Value t96458 = p_48143; ({ const Value t96459[] = {X_48157, Value(8.0), Value(11.0), hub2_48149}; invoke(t96458, NM(261), SITE(62902), t96459, uint32_t(4)); }); });
(void)({ const Value t96460 = p_48143; ({ const Value t96461[] = {X_48157, Value(8.0), Value(11.0), Value(0.9), TX(5698)}; invoke(t96460, NM(48), SITE(62903), t96461, uint32_t(5)); }); });
}
}
return undefined;
}
// P 6309
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49506 = c[0]; Value f3_49507 = c[1]; 
return listed({Value((num(m3_49506) * num(({ const Value t99972[] = {Value(92.0), Value(26.0), f3_49507}; call(G.mix_129, undefined, t99972, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_49507))))});
}
// function 7028
Value w7152(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_49834 = c.fn->held_()[0]; const Value x_49812 = c.fn->held_()[1]; const Value lit7_49848 = c.fn->held_()[2];  Value k_49876 = c[0]; Value i_49877 = c[1]; 
(void)({ const double t101042 = (0.62 * num(({ const Value t101041[] = {Value(((1.0 - num(last4_49834)) * 1.6))}; call(G.clamp2_127, undefined, t101041, uint32_t(1)); }))); set(x_49812, NM(30), Value(t101042), SITE(66090)); t101042; });
for (Walk t101043(({ const Value t101044 = element(lit7_49848, i_49877); truthy(t101044) ? t101044 : Value(array()); })); t101043.next();) { Value f3_49878 = t101043.now();
(void)call(f3_49878, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 8636
Value w7347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t103036 = listOf(c[0]); Value k_50743 = element(t103036, 0.0); Value v_50744 = element(t103036, 1.0); 
return listed({k_50743, listed({({ const Value t103037[] = {Value(({ Value t103038 = element(v_50744, 0.0); (num(t103038) / Jmax(1.0, num(lengthOf(get(self, NM(124), SITE(68030)), SITE(68031))))); }))}; call(G.r1_235, undefined, t103037, uint32_t(1)); }), Value(Jround(num(element(v_50744, 1.0))))})});
}
// r 8821
double f7377(double n3_50833, Value seed2_50820) { 
double v_50834 = (std::sin(((num(seed2_50820) * 12.9898) + (n3_50833 * 78.233))) * 43758.5453);
return (v_50834 - std::floor(v_50834));
}
// warm 9564
Value w7438(const Call& c) { (void)c;     Value t_51311 = c[0]; 
return Value((Jmod(num(get(t_51311, NM(59), SITE(68917))), 2.0) < 1.0));
}
// id 9645
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_51348 = c[0]; 
return ({ const Value t104216[] = {Value((Jround((num(p_51348) * 58.2)) * 100.0)), TX(2884)}; call(G.dots_338, undefined, t104216, uint32_t(2)); });
}
// gateAt 10209
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value i_51454 = c[0]; Value time_51455 = c[1]; 
double t_51456 = Jmod(num(add(time_51455, Value((74.0 * num(({ const Value t104373[] = {get(i_51454, NM(136), SITE(69075)), Value(4.0)}; call(G.hash_259, undefined, t104373, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1279), {Value(t_51456), Value(((t_51456 > 4.0) && (t_51456 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// bezierCurveTo 11653
Value w7550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51666 = c[0]; Value b_51667 = c[1]; Value d_51668 = c[2]; Value e_51669 = c[3]; Value x_51670 = c[4]; Value y_51671 = c[5]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = true);
(void)(G.ax_488 = x_51670);
(void)(G.ay_489 = y_51671);
(void)({ const Value t104658[] = {Value((num(add(a2_51666, d_51668)) / 2.0)), Value((num(add(b_51667, e_51669)) / 2.0))}; call(G.see_484, undefined, t104658, uint32_t(2)); });
(void)({ const Value t104659[] = {x_51670, y_51671}; call(G.see_484, undefined, t104659, uint32_t(2)); });
(void)({ const Value t104660 = get(G.P2_471, NM(243), SITE(69238)); ({ const Value t104661[] = {self, a2_51666, b_51667, d_51668, e_51669, x_51670, y_51671}; invoke(t104660, NM(236), SITE(69239), t104661, uint32_t(7)); }); });
return undefined;
}
// list 11972
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51782 = c[0]; Value b_51783 = c[1]; 
Value out10_51784 = Value(array()); Value w_51785 = get(self, NM(4), SITE(69405));
if (((({ Value t104827 = get(self, NM(125), SITE(69406)); !equal(t104827, ({ 0.0; undefined; })); }) && less(a2_51782, get(self, NM(125), SITE(69407)), 3)) && less(b_51783, get(self, NM(126), SITE(69408)), 2))) {
{
for (Walk t104828(get(self, NM(203), SITE(69409))); t104828.next();) { Value q2_51789 = t104828.now();
if ((less(({ Value t104830 = get(q2_51789, NM(78), SITE(69410)); add(t104830, ({ const Value t104829[] = {q2_51789}; call(G.wide_513, undefined, t104829, uint32_t(1)); })); }), a2_51782, 1) && less(Value(({ Value t104832 = get(q2_51789, NM(78), SITE(69411)); (num(t104832) - num(({ const Value t104831[] = {q2_51789}; call(G.wide_513, undefined, t104831, uint32_t(1)); }))); })), b_51783, 0))) {
(void)({ const Value t104833 = out10_51784; ({ const Value t104834[] = {q2_51789}; invoke(t104833, NM(2), SITE(69412), t104834, uint32_t(1)); }); });
}
}
return out10_51784;
}
}
double a0_51786 = (num(a2_51782) - 3000.0); Value b0_51787 = add(b_51783, Value(3000.0)); Value l_51788 = Value(array());
{ double i_51790 = std::floor(((a0_51786 - 12000.0) / G.CELL3_508));
for (; ({ double t104837 = i_51790; (t104837 <= ({ Value t104836 = add(b0_51787, Value(12000.0)); (num(t104836) / G.CELL3_508); })); }); (i_51790 = (i_51790 + 1.0))) {
{
Value q2_51791 = ({ const Value t104838 = self; ({ const Value t104839[] = {Value(i_51790)}; invoke(t104838, NM(1636), SITE(69413), t104839, uint32_t(1)); }); });
if (truthy(({ const Value t104845 = ({ const Value t104842 = q2_51791; !truthy(t104842) ? t104842 : Value(less(({ Value t104841 = get(q2_51791, NM(78), SITE(69414)); add(t104841, ({ const Value t104840[] = {q2_51791}; call(G.wide_513, undefined, t104840, uint32_t(1)); })); }), Value(a0_51786), 1)); }); !truthy(t104845) ? t104845 : Value(less(Value(({ Value t104844 = get(q2_51791, NM(78), SITE(69415)); (num(t104844) - num(({ const Value t104843[] = {q2_51791}; call(G.wide_513, undefined, t104843, uint32_t(1)); }))); })), b0_51787, 0)); }))) {
(void)({ const Value t104846 = l_51788; ({ const Value t104847[] = {q2_51791}; invoke(t104846, NM(2), SITE(69416), t104847, uint32_t(1)); }); });
}
}
} }
for (Walk t104848(({ const Value t104849 = w_51785; ({ const Value t104850[] = {Value((a0_51786 - 700.0)), add(b0_51787, Value(700.0)), TX(204)}; invoke(t104849, NM(75), SITE(69417), t104850, uint32_t(3)); }); })); t104848.next();) { Value i_51792 = t104848.now();
if ((equal(get(i_51792, NM(115), SITE(69418)), TX(213)) && !truthy(get(get(w_51785, NM(79), SITE(69419)), NM(888), SITE(69420))))) {
{
Value q2_51793 = ({ const Value t104851 = self; ({ const Value t104852[] = {i_51792}; invoke(t104851, NM(2724), SITE(69421), t104852, uint32_t(1)); }); });
if (truthy(q2_51793)) {
(void)({ const Value t104853 = l_51788; ({ const Value t104854[] = {q2_51793}; invoke(t104853, NM(2), SITE(69422), t104854, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t104855 = l_51788; ({ const Value t104856[] = {Value(function(w7584, "", 2, {}, 2))}; invoke(t104855, NM(68), SITE(69423), t104856, uint32_t(1)); }); });
(void)({ const Value t104861 = ({ const Value t104859 = ({ const Value t104857 = l_51788; ({ const Value t104858[] = {Value(function(w7585, "", 2, {l_51788}, 2))}; invoke(t104857, NM(53), SITE(69424), t104858, uint32_t(1)); }); }); ({ const Value t104860[] = {Value(function(w7587, "", 2, {}, 2))}; invoke(t104859, NM(68), SITE(69425), t104860, uint32_t(1)); }); }); set(self, NM(203), t104861, SITE(69426)); t104861; });
(void)({ const double t104862 = a0_51786; set(self, NM(125), Value(t104862), SITE(69427)); t104862; });
(void)({ const Value t104863 = b0_51787; set(self, NM(126), t104863, SITE(69428)); t104863; });
return ({ const Value t104864 = self; ({ const Value t104865[] = {a2_51782, b_51783}; invoke(t104864, NM(75), SITE(69429), t104865, uint32_t(2)); }); });
}
// pen 12311
Value w7601(const Call& c) { (void)c;     Value K_51859 = c[0]; Value x_51860 = c[1]; Value y_51861 = c[2]; Value m3_51862 = c[3]; Value ink2_51863 = c[4]; Value t104997 = c[5]; if (t104997.undef()) t104997 = Value(1.0); Value dir_51864 = t104997; 
const Value t104998 = K_51859; needObject(t104998); Value c2_51865 = get(t104998, NM(159), SITE(69558)); Value X_51866 = Value(function(w7602, "X", 1, {x_51860, m3_51862, dir_51864}, 2)); Value Y_51867 = Value(function(w7603, "Y", 1, {y_51861, m3_51862}, 2));
return made(SHAPE(1283), {X_51866, Y_51867, Value(function(w7604, "area", 2, {c2_51865, X_51866, Y_51867, ink2_51863, x_51860, m3_51862, dir_51864, y_51861}, 0)), Value(function(w7606, "lines", 3, {c2_51865, X_51866, Y_51867, x_51860, m3_51862, dir_51864, y_51861}, 0)), Value(function(w7608, "box", 6, {}, 0))});
}
// function 13209
Value w7683(const Call& c) { (void)c;   const Value used_52381 = c.fn->held_()[0];  Value a2_52395 = c[0]; Value b_52396 = c[1]; 
return (({ Value t106378 = f7682(b_52396, used_52381); less(t106378, f7682(a2_52395, used_52381), 0); }) ? b_52396 : a2_52395);
}
// arches 13239
Value w7689(const Call& c) { (void)c;     Value P15_52418 = c[0]; Value l_52419 = c[1]; Value q2_52420 = c[2]; 
const Value t106402 = P15_52418; needObject(t106402); Value c2_52421 = get(t106402, NM(159), SITE(70413));
(void)({ const Value t106403 = c2_52421; invoke(t106403, NM(179), SITE(70414), nullptr, uint32_t(0)); });
for (Walk t106404(l_52419); t106404.next();) { const Value t106405 = listOf(t106404.now()); Value a2_52422 = element(t106405, 0.0); Value b_52423 = element(t106405, 1.0); Value w_52424 = element(t106405, 2.0); Value h4_52425 = element(t106405, 3.0);
{
(void)({ const Value t106406 = c2_52421; ({ const Value t106407[] = {({ const Value t106408 = P15_52418; ({ const Value t106409[] = {a2_52422}; invoke(t106408, NM(113), SITE(70415), t106409, uint32_t(1)); }); }), ({ const Value t106410 = P15_52418; ({ const Value t106411[] = {b_52423}; invoke(t106410, NM(270), SITE(70416), t106411, uint32_t(1)); }); })}; invoke(t106406, NM(186), SITE(70417), t106407, uint32_t(2)); }); });
(void)({ const Value t106412 = c2_52421; ({ const Value t106413[] = {({ const Value t106414 = P15_52418; ({ const Value t106415[] = {a2_52422}; invoke(t106414, NM(113), SITE(70418), t106415, uint32_t(1)); }); }), ({ const Value t106416 = P15_52418; ({ const Value t106417[] = {add(b_52423, Value((num(h4_52425) * 0.72)))}; invoke(t106416, NM(270), SITE(70419), t106417, uint32_t(1)); }); })}; invoke(t106412, NM(185), SITE(70420), t106413, uint32_t(2)); }); });
(void)({ const Value t106418 = c2_52421; ({ const Value t106419[] = {({ const Value t106420 = P15_52418; ({ const Value t106421[] = {add(a2_52422, Value((num(w_52424) * 0.06)))}; invoke(t106420, NM(113), SITE(70421), t106421, uint32_t(1)); }); }), ({ const Value t106422 = P15_52418; ({ const Value t106423[] = {add(b_52423, Value((num(h4_52425) * 0.92)))}; invoke(t106422, NM(270), SITE(70422), t106423, uint32_t(1)); }); }), ({ const Value t106424 = P15_52418; ({ const Value t106425[] = {add(a2_52422, Value((num(w_52424) / 2.0)))}; invoke(t106424, NM(113), SITE(70423), t106425, uint32_t(1)); }); }), ({ const Value t106426 = P15_52418; ({ const Value t106427[] = {add(b_52423, h4_52425)}; invoke(t106426, NM(270), SITE(70424), t106427, uint32_t(1)); }); })}; invoke(t106418, NM(242), SITE(70425), t106419, uint32_t(4)); }); });
(void)({ const Value t106428 = c2_52421; ({ const Value t106429[] = {({ const Value t106430 = P15_52418; ({ const Value t106431[] = {add(a2_52422, Value((num(w_52424) * 0.94)))}; invoke(t106430, NM(113), SITE(70426), t106431, uint32_t(1)); }); }), ({ const Value t106432 = P15_52418; ({ const Value t106433[] = {add(b_52423, Value((num(h4_52425) * 0.92)))}; invoke(t106432, NM(270), SITE(70427), t106433, uint32_t(1)); }); }), ({ const Value t106434 = P15_52418; ({ const Value t106435[] = {add(a2_52422, w_52424)}; invoke(t106434, NM(113), SITE(70428), t106435, uint32_t(1)); }); }), ({ const Value t106436 = P15_52418; ({ const Value t106437[] = {add(b_52423, Value((num(h4_52425) * 0.72)))}; invoke(t106436, NM(270), SITE(70429), t106437, uint32_t(1)); }); })}; invoke(t106428, NM(242), SITE(70430), t106429, uint32_t(4)); }); });
(void)({ const Value t106438 = c2_52421; ({ const Value t106439[] = {({ const Value t106440 = P15_52418; ({ const Value t106441[] = {add(a2_52422, w_52424)}; invoke(t106440, NM(113), SITE(70431), t106441, uint32_t(1)); }); }), ({ const Value t106442 = P15_52418; ({ const Value t106443[] = {b_52423}; invoke(t106442, NM(270), SITE(70432), t106443, uint32_t(1)); }); })}; invoke(t106438, NM(185), SITE(70433), t106439, uint32_t(2)); }); });
(void)({ const Value t106444 = c2_52421; invoke(t106444, NM(184), SITE(70434), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106447 = ({ const Value t106445 = P15_52418; ({ const Value t106446[] = {q2_52420}; invoke(t106445, NM(193), SITE(70435), t106446, uint32_t(1)); }); }); set(c2_52421, NM(27), t106447, SITE(70436)); t106447; });
(void)({ const Value t106448 = c2_52421; invoke(t106448, NM(181), SITE(70437), nullptr, uint32_t(0)); });
return undefined;
}
// stadium 13747
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value K_52710 = c[0]; Value i_52711 = c[1]; Value T5_52712 = c[2]; 
Value P15_52713 = f139(K_52710, T5_52712, made(SHAPE(1293), {Value(1.0)})); double W9_52714 = 104.0; bool day62_52715 = (Jmod(num(({ Value t107144 = get(get(K_52710, NM(149), SITE(70883)), NM(376), SITE(70884)); add(t107144, Value(double(i32((num(get(get(K_52710, NM(151), SITE(70885)), NM(152), SITE(70886))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_52716 = (((day62_52715 && less(get(K_52710, NM(132), SITE(70887)), Value(13.0), 1)) && less(get(K_52710, NM(132), SITE(70888)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_52710, NM(149), SITE(70889)), NM(376), SITE(70890)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_52710, NM(132), SITE(70891)), Value(18.0), 1)) && less(get(K_52710, NM(132), SITE(70892)), Value(23.0), 0))); double on13_52717 = ({ double t107147 = (0.5 * num(get(get(K_52710, NM(191), SITE(70893)), NM(223), SITE(70894)))); Jmax(t107147, num((game_52716 ? ({ const Value t107145 = get(K_52710, NM(191), SITE(70895)); ({ const Value t107146[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t107145, NM(131), SITE(70896), t107146, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t107148(listed({Value(((-W9_52714) + 14.0)), Value((W9_52714 - 14.0))})); t107148.next();) { Value a2_52719 = t107148.now();
(void)f242(K_52710, P15_52713, a2_52719, 66.0, (on13_52717 * 0.9));
}
(void)({ const Value t107149 = P15_52713; ({ const Value t107150[] = {Value((-W9_52714)), Value((-2.0)), Value((2.0 * W9_52714)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t107149, NM(112), SITE(70897), t107150, uint32_t(5)); }); });
(void)({ const Value t107151 = P15_52713; ({ const Value t107152[] = {listed({listed({Value((-W9_52714)), Value(12.0)}), listed({Value(((-W9_52714) - 3.0)), Value(27.0)}), listed({Value((W9_52714 + 3.0)), Value(27.0)}), listed({Value(W9_52714), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t107151, NM(274), SITE(70898), t107152, uint32_t(2)); }); });
(void)({ const Value t107153 = P15_52713; ({ const Value t107154[] = {listed({listed({Value((-W9_52714)), Value(12.0)}), listed({Value(((-W9_52714) - 3.0)), Value(27.0)}), listed({Value((W9_52714 + 3.0)), Value(27.0)}), listed({Value(W9_52714), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t107153, NM(281), SITE(70899), t107154, uint32_t(3)); }); });
Value l_52718 = Value(array());
{ double e_52720 = 1.0;
for (; (e_52720 < 26.0); (e_52720 = (e_52720 + 1.0))) {
(void)({ const Value t107156 = l_52718; ({ const Value t107157[] = {listed({listed({Value(((-W9_52714) + (e_52720 * 8.0))), Value(0.0)}), listed({({ Value t107159 = ({ const Value t107158[] = {Value((-W9_52714)), Value(((-W9_52714) - 3.0)), Value(0.9)}; call(G.mix3_256, undefined, t107158, uint32_t(3)); }); add(t107159, Value((e_52720 * 8.24))); }), Value(26.0)})})}; invoke(t107156, NM(2), SITE(70900), t107157, uint32_t(1)); }); });
} }
(void)({ const Value t107160 = P15_52713; ({ const Value t107161[] = {l_52718, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_52712, NM(264), SITE(70901))))))}; invoke(t107160, NM(275), SITE(70902), t107161, uint32_t(3)); }); });
(void)({ const Value t107162 = P15_52713; ({ const Value t107163[] = {Value(((-W9_52714) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_52711, NM(136), SITE(70903)), made(SHAPE(451), {Value(1.0), Value(0.7)})}; invoke(t107162, NM(283), SITE(70904), t107163, uint32_t(10)); }); });
(void)({ const Value t107164 = P15_52713; ({ const Value t107165[] = {listed({listed({Value(((-W9_52714) - 9.0)), Value(27.0)}), listed({Value(((-W9_52714) - 7.0)), Value(30.6)}), listed({Value((W9_52714 + 7.0)), Value(30.6)}), listed({Value((W9_52714 + 9.0)), Value(27.0)})}), ({ const Value t107166 = P15_52713; ({ const Value t107167[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t107166, NM(278), SITE(70905), t107167, uint32_t(1)); }); })}; invoke(t107164, NM(274), SITE(70906), t107165, uint32_t(2)); }); });
(void)({ const Value t107168 = P15_52713; ({ const Value t107169[] = {Value(((-W9_52714) - 9.0)), Value(26.2), Value(((2.0 * W9_52714) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t107168, NM(112), SITE(70907), t107169, uint32_t(6)); }); });
for (Walk t107170(listed({Value(((-W9_52714) - 4.0)), Value((W9_52714 + 4.0))})); t107170.next();) { Value a2_52721 = t107170.now();
(void)f242(K_52710, P15_52713, a2_52721, 72.0, on13_52717);
}
if ((on13_52717 > 0.02)) {
(void)({ const Value t107171 = P15_52713; ({ const Value t107172[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_52717))}; invoke(t107171, NM(288), SITE(70908), t107172, uint32_t(5)); }); });
}
{ double e_52722 = 0.0;
for (; (e_52722 < 7.0); (e_52722 = (e_52722 + 1.0))) {
{
double a2_52723 = ((-84.0) + (e_52722 * 28.0)); double u_52724 = std::sin(({ double t107174 = (num(get(K_52710, NM(153), SITE(70909))) * 2.4); (t107174 + e_52722); }));
(void)({ const Value t107175 = P15_52713; ({ const Value t107176[] = {listed({listed({listed({Value(a2_52723), Value(30.6)}), listed({Value(a2_52723), Value(39.0)})})}), get(P15_52713, NM(268), SITE(70910)), Value(0.9)}; invoke(t107175, NM(275), SITE(70911), t107176, uint32_t(3)); }); });
(void)({ const Value t107177 = P15_52713; ({ const Value t107178[] = {listed({listed({Value(a2_52723), Value(38.8)}), listed({Value((a2_52723 + 2.6)), Value((38.6 + (0.3 * u_52724)))}), listed({Value((a2_52723 + 5.0)), Value((38.8 - (0.3 * u_52724)))}), listed({Value((a2_52723 + 5.0)), Value((35.8 - (0.3 * u_52724)))}), listed({Value((a2_52723 + 2.6)), Value((35.6 + (0.3 * u_52724)))}), listed({Value(a2_52723), Value(35.8)})}), (truthy(double(i32(e_52722) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t107177, NM(274), SITE(70912), t107178, uint32_t(2)); }); });
}
} }
(void)({ const Value t107179 = P15_52713; ({ const Value t107180[] = {TX(6588), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t107179, NM(39), SITE(70913), t107180, uint32_t(5)); }); });
if ((game_52716 || day62_52715)) {
{ double e_52725 = 0.0;
for (; (e_52725 < 30.0); (e_52725 = (e_52725 + 1.0))) {
(void)({ const Value t107182 = K_52710; ({ const Value t107183[] = {Value(({ double t107185 = ({ double t107184 = (num(get(i_52711, NM(78), SITE(70914))) - 80.0); (t107184 + (e_52725 * 5.4)); }); (t107185 + (3.0 * std::sin((e_52725 * 7.0)))); })), Value(({ double t107186 = (num(get(i_52711, NM(138), SITE(70915))) - 5.0); (t107186 - (Jmod(e_52725, 4.0) * 2.0)); })), ({ Obj* t107187 = object(4); copyInto(t107187, ({ const Value t107188 = K_52710; ({ const Value t107189[] = {Value(double(i32(num(({ Value t107190 = get(i_52711, NM(136), SITE(70916)); add(t107190, Value(e_52725)); }))) & i32(4095.0)))}; invoke(t107188, NM(378), SITE(70917), t107189, uint32_t(1)); }); })); t107187->put(NM(91), (truthy(Jmod(e_52725, 3.0)) ? TX(6589) : TX(2180))); t107187->put(NM(144), Value((truthy(double(i32(e_52725) & i32(1.0))) ? 1.0 : (-1.0)))); t107187->put(NM(141), Value(({ double t107191 = (num(get(K_52710, NM(153), SITE(70918))) * 4.6); (t107191 + e_52725); }))); Value{t107187}; })}; invoke(t107182, NM(156), SITE(70919), t107183, uint32_t(3)); }); });
} }
}
for (Walk t107192(listed({Value(((-W9_52714) - 22.0)), Value(((-W9_52714) - 32.0)), Value((W9_52714 + 24.0)), Value((W9_52714 + 34.0))})); t107192.next();) { Value a2_52726 = t107192.now();
(void)({ const Value t107193 = P15_52713; ({ const Value t107194[] = {a2_52726, Value(0.0), Value((13.0 + double(i32(num(a2_52726)) & i32(3.0)))), TX(91), Value(double(i32(num(a2_52726)) & i32(7.0)))}; invoke(t107193, NM(290), SITE(70920), t107194, uint32_t(5)); }); });
}
return undefined;
}
// set2 13964
Value w7751(const Call& c) { (void)c;     Value l_52770 = c[0]; 
return ({ const Value t107324[] = {({ const Value t107325 = l_52770; ({ const Value t107326[] = {TX(231)}; invoke(t107325, NM(20), SITE(71050), t107326, uint32_t(1)); }); })}; construct(global(NM(482), SITE(71051)), t107324, uint32_t(1)); });
}
// function 14386
Value w7839(const Call& c) { (void)c;   const double a2_53098 = num(c.fn->held_()[0]); const Value b_53099 = c.fn->held_()[1];  Value __53102 = c[0]; Value e_53103 = c[1]; 
return Value((a2_53098 + (((num(b_53099) - a2_53098) * num(e_53103)) / 16.0)));
}
// row7 14973
Value f7884(Value f3_53352, double n3_53353, double peak3_53321, double W9_53320) { 
Value g_53354 = Value(array());
{ double e_53355 = 0.0;
for (; (e_53355 <= n3_53353); (e_53355 = (e_53355 + 1.0))) {
{
double a3_53356 = ((peak3_53321 - W9_53320) + (((2.0 * W9_53320) * e_53355) / n3_53353));
(void)({ const Value t108933 = g_53354; ({ const Value t108934[] = {listed({Value(a3_53356), ({ const Value t108935[] = {Value(a3_53356), Value(e_53355)}; call(f3_53352, undefined, t108935, uint32_t(2)); })})}; invoke(t108933, NM(2), SITE(72077), t108934, uint32_t(1)); }); });
}
} }
return g_53354;
}
// function 15093
Value w7907(const Call& c) { Globals& G = *now_; (void)c;   const Value i_53439 = c.fn->held_()[0]; const Value K_53438 = c.fn->held_()[1]; const double w_53449 = num(c.fn->held_()[2]); const double h4_53448 = num(c.fn->held_()[3]);  Value a2_53470 = c[0]; 
return Value(({ double t109246 = f7904(a2_53470, K_53438, i_53439, w_53449); Jmax(t109246, ({ double t109245 = f7903(a2_53470, h4_53448, i_53439); (t109245 + ({ double t109244 = (11.0 + (7.0 * std::fabs(num(({ const Value t109243[] = {get(i_53439, NM(136), SITE(72285)), Value(9.0), Value((num(a2_53470) * 9.0))}; call(G.noise_260, undefined, t109243, uint32_t(3)); }))))); (t109244 * (1.0 - (num(a2_53470) * num(a2_53470)))); })); })); }));
}
// hill2 15203
Value f7913(double d_53522, Value c2_53512, Value X_53516, double w_53518, Value m3_53515, Value y_53517, double h4_53519, double top3_53520, Value i_53510, Value K_53509, Value L3_53514, Value T5_53511, Value css12_53513) { Globals& G = *now_; 
(void)({ const Value t109309 = c2_53512; invoke(t109309, NM(179), SITE(72327), nullptr, uint32_t(0)); });
(void)({ const Value t109310 = c2_53512; ({ const Value t109311[] = {add(X_53516, Value((((d_53522 * w_53518) * 0.55) * num(m3_53515)))), add(y_53517, Value((8.0 * num(m3_53515))))}; invoke(t109310, NM(186), SITE(72328), t109311, uint32_t(2)); }); });
(void)({ const Value t109312 = c2_53512; ({ const Value t109313[] = {add(X_53516, Value((((d_53522 * w_53518) * 0.8) * num(m3_53515)))), Value((num(y_53517) - ((h4_53519 * 0.5) * num(m3_53515))))}; invoke(t109312, NM(185), SITE(72329), t109313, uint32_t(2)); }); });
(void)({ const Value t109314 = c2_53512; ({ const Value t109315[] = {add(X_53516, Value((((d_53522 * w_53518) * 0.97) * num(m3_53515)))), Value((top3_53520 - (3.0 * num(m3_53515))))}; invoke(t109314, NM(185), SITE(72330), t109315, uint32_t(2)); }); });
{ double e_53525 = 1.0;
for (; (e_53525 <= 6.0); (e_53525 = (e_53525 + 1.0))) {
(void)({ const Value t109317 = c2_53512; ({ const Value t109318[] = {add(X_53516, Value(((d_53522 * (w_53518 + (e_53525 * 34.0))) * num(m3_53515)))), Value((top3_53520 - (({ double t109322 = ({ double t109320 = (10.0 + (26.0 * std::sin((e_53525 * 0.52)))); (t109320 - (({ double t109319 = e_53525; (t109319 * e_53525); }) * 1.6)); }); (t109322 + (9.0 * num(({ const Value t109321[] = {add(get(i_53510, NM(136), SITE(72331)), Value(d_53522)), Value(5.0), Value((e_53525 * 1.3))}; call(G.noise_260, undefined, t109321, uint32_t(3)); })))); }) * num(m3_53515))))}; invoke(t109317, NM(185), SITE(72332), t109318, uint32_t(2)); }); });
} }
Value g_53523 = ({ const Value t109323 = c2_53512; ({ const Value t109324[] = {Value(0.0), Value(top3_53520), Value(0.0), add(y_53517, Value((8.0 * num(m3_53515))))}; invoke(t109323, NM(294), SITE(72333), t109324, uint32_t(4)); }); }); Value far7_53524 = ({ const Value t109325 = K_53509; ({ const Value t109326[] = {get(K_53509, NM(391), SITE(72334)), get(L3_53514, NM(302), SITE(72335)), get(T5_53511, NM(392), SITE(72336))}; invoke(t109325, NM(263), SITE(72337), t109326, uint32_t(3)); }); });
(void)({ const Value t109327 = g_53523; ({ const Value t109328[] = {Value(0.0), ({ const Value t109329[] = {K_53509, get(i_53510, NM(138), SITE(72338)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__688, undefined, t109329, uint32_t(3)); })}; invoke(t109327, NM(45), SITE(72339), t109328, uint32_t(2)); }); });
(void)({ const Value t109330 = g_53523; ({ const Value t109331[] = {Value(0.72), ({ const Value t109332[] = {K_53509, get(i_53510, NM(138), SITE(72340)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__688, undefined, t109332, uint32_t(3)); })}; invoke(t109330, NM(45), SITE(72341), t109331, uint32_t(2)); }); });
(void)({ const Value t109333 = g_53523; ({ const Value t109334[] = {Value(1.0), ({ const Value t109335[] = {far7_53524}; call(css12_53513, undefined, t109335, uint32_t(1)); })}; invoke(t109333, NM(45), SITE(72342), t109334, uint32_t(2)); }); });
(void)({ const Value t109336 = get(T5_53511, NM(49), SITE(72343)); set(c2_53512, NM(178), t109336, SITE(72344)); t109336; });
(void)({ const double t109337 = 0.8; set(c2_53512, NM(182), Value(t109337), SITE(72345)); t109337; });
(void)({ const Value t109338 = c2_53512; invoke(t109338, NM(183), SITE(72346), nullptr, uint32_t(0)); });
(void)({ const Value t109339 = c2_53512; ({ const Value t109340[] = {add(X_53516, Value(((d_53522 * (w_53518 + 260.0)) * num(m3_53515)))), add(y_53517, Value((8.0 * num(m3_53515))))}; invoke(t109339, NM(185), SITE(72347), t109340, uint32_t(2)); }); });
(void)({ const Value t109341 = c2_53512; invoke(t109341, NM(184), SITE(72348), nullptr, uint32_t(0)); });
(void)({ const Value t109342 = g_53523; set(c2_53512, NM(27), t109342, SITE(72349)); t109342; });
(void)({ const Value t109343 = c2_53512; invoke(t109343, NM(181), SITE(72350), nullptr, uint32_t(0)); });
return undefined;
}
// marmots 15432
Value w7925(const Call& c) { Globals& G = *now_; (void)c;     Value K_53574 = c[0]; Value q2_53575 = c[1]; Value T5_53576 = c[2]; 
const Value t109436 = K_53574; needObject(t109436); Value c2_53577 = get(t109436, NM(159), SITE(72418)); bool shy_53578 = ((std::fabs(({ Value t109437 = get(q2_53575, NM(78), SITE(72419)); (num(t109437) - num(get(K_53574, NM(78), SITE(72420)))); })) < 46.0) && less(get(K_53574, NM(187), SITE(72421)), Value(2.0), 1)); Value col_53579 = TX(57);
(void)({ const Value t109438 = T5_53576; ({ const Value t109439[] = {get(T5_53576, NM(7), SITE(72422)), get(T5_53576, NM(8), SITE(72423)), Value(1.0)}; invoke(t109438, NM(340), SITE(72424), t109439, uint32_t(3)); }); });
(void)({ const Value t109442 = ({ const Value t109440 = T5_53576; ({ const Value t109441[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t109440, NM(181), SITE(72425), t109441, uint32_t(1)); }); }); set(c2_53577, NM(27), t109442, SITE(72426)); t109442; });
(void)({ const Value t109443 = c2_53577; invoke(t109443, NM(179), SITE(72427), nullptr, uint32_t(0)); });
(void)({ const Value t109444 = c2_53577; ({ const Value t109445[] = {get(T5_53576, NM(7), SITE(72428)), get(T5_53576, NM(8), SITE(72429)), Value((1.2 * num(get(T5_53576, NM(264), SITE(72430))))), Value((0.32 * num(get(T5_53576, NM(264), SITE(72431))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t109444, NM(180), SITE(72432), t109445, uint32_t(7)); }); });
(void)({ const Value t109446 = c2_53577; invoke(t109446, NM(181), SITE(72433), nullptr, uint32_t(0)); });
Value u_53580 = ({ const Value t109447[] = {Value(((46.0 - std::fabs(({ Value t109448 = get(q2_53575, NM(78), SITE(72434)); (num(t109448) - num(get(K_53574, NM(78), SITE(72435)))); }))) / 26.0))}; call(G.clamp4_255, undefined, t109447, uint32_t(1)); });
{ double j_53581 = 0.0;
for (; (j_53581 < 4.0); (j_53581 = (j_53581 + 1.0))) {
{
double a2_53582 = ({ double t109452 = ((num(({ const Value t109450 = T5_53576; ({ const Value t109451[] = {Value((1.0 + j_53581))}; invoke(t109450, NM(157), SITE(72436), t109451, uint32_t(1)); }); })) - 0.5) * 9.0); (t109452 + ((j_53581 - 1.5) * 1.6)); }); double x_53583 = (shy_53578 ? (a2_53582 * (1.0 - num(u_53580))) : (a2_53582 + (truthy(j_53581) ? 0.0 : 0.0)));
if ((shy_53578 && less(u_53580, Value(0.94), 1))) {
continue;
}
bool run9_53584 = (shy_53578 && less(u_53580, Value(0.03), 1));
(void)({ const Value t109453 = K_53574; ({ const Value t109454[] = {((!run9_53584 && ((j_53581 == 0.0) || less(({ const Value t109455[] = {get(q2_53575, NM(140), SITE(72437)), Value(j_53581), Value(double(i32((num(get(K_53574, NM(153), SITE(72438))) / 5.0)) | i32(0.0)))}; call(G.hash_259, undefined, t109455, uint32_t(3)); }), Value(0.3), 0))) ? TX(6660) : TX(836)), add(get(q2_53575, NM(78), SITE(72439)), Value(x_53583)), get(q2_53575, NM(138), SITE(72440)), made(SHAPE(1309), {Value((shy_53578 ? (-Jsign(a2_53582)) : (less(({ const Value t109456[] = {get(q2_53575, NM(140), SITE(72441)), Value(j_53581)}; call(G.hash_259, undefined, t109456, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_53579, (run9_53584 ? Value(({ double t109457 = (num(get(K_53574, NM(78), SITE(72442))) * 3.0); (t109457 + j_53581); })) : ({ 0.0; undefined; }))})}; invoke(t109453, NM(986), SITE(72443), t109454, uint32_t(4)); }); });
}
} }
return undefined;
}
// flowerfield 19723
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value K_55591 = c[0]; Value q2_55592 = c[1]; Value T5_55593 = c[2]; 
Value doy_55594 = ({ const Value t115190[] = {K_55591}; call(G.doyOf_467, undefined, t115190, uint32_t(1)); }); Value P15_55595 = f139(K_55591, T5_55593, undefined);
if ((less(doy_55594, Value(334.0), 1) && less(doy_55594, Value(359.0), 0))) {
{
(void)({ const Value t115191 = P15_55595; ({ const Value t115192[] = {({ Arr* t115193 = array(2); t115193->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t115193, ({ const Value t115194 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t115195[] = {Value(function(w8225, "", 1, {}, 2))}; invoke(t115194, NM(16), SITE(76200), t115195, uint32_t(1)); }); })); Value{t115193}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t115191, NM(275), SITE(76201), t115192, uint32_t(3)); }); });
{ double e_55598 = 0.0;
for (; (e_55598 < 11.0); (e_55598 = (e_55598 + 1.0))) {
(void)({ const Value t115197 = P15_55595; ({ const Value t115198[] = {Value(((-6.4) + (e_55598 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t115199 = T5_55593; ({ const Value t115200[] = {Value(e_55598)}; invoke(t115199, NM(157), SITE(76202), t115200, uint32_t(1)); }); }))))), TX(119), Value(e_55598)}; invoke(t115197, NM(290), SITE(76203), t115198, uint32_t(5)); }); });
} }
(void)({ const Value t115201 = P15_55595; ({ const Value t115202[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t115201, NM(112), SITE(76204), t115202, uint32_t(5)); }); });
(void)({ const Value t115203 = P15_55595; ({ const Value t115204[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t115205 = global(NM(174), SITE(76205)); ({ const Value t115206[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8226, "", 2, {}, 2))}; invoke(t115205, NM(130), SITE(76206), t115206, uint32_t(2)); }); })}), get(P15_55595, NM(268), SITE(76207)), Value(0.9)}; invoke(t115203, NM(275), SITE(76208), t115204, uint32_t(3)); }); });
(void)({ const Value t115207 = P15_55595; ({ const Value t115208[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t115207, NM(112), SITE(76209), t115208, uint32_t(5)); }); });
(void)({ const Value t115209 = P15_55595; ({ const Value t115210[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_55595, NM(268), SITE(76210)), Value(1.0)}; invoke(t115209, NM(275), SITE(76211), t115210, uint32_t(3)); }); });
(void)({ const Value t115211 = P15_55595; ({ const Value t115212[] = {TX(6748), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t115211, NM(39), SITE(76212), t115212, uint32_t(5)); }); });
{ double e_55601 = 0.0;
for (; (e_55601 <= 12.0); (e_55601 = (e_55601 + 1.0))) {
(void)({ const Value t115214 = P15_55595; ({ const Value t115215[] = {Value(((-7.0) + ((e_55601 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_55601 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t115214, NM(286), SITE(76213), t115215, uint32_t(6)); }); });
} }
(void)({ const Value t115216[] = {K_55591, q2_55592, Value(1.0), made(SHAPE(1356), {Value(3.0), TX(315), Value((-1.0))})}; call(G.one2_781, undefined, t115216, uint32_t(4)); });
(void)({ const Value t115217[] = {K_55591, q2_55592, Value(3.4), made(SHAPE(1357), {Value(3.0), TX(6721), TX(719), Value(1.0)}), Value(1.0)}; call(G.one2_781, undefined, t115217, uint32_t(5)); });
(void)({ const Value t115218 = K_55591; ({ const Value t115219[] = {Value((num(get(q2_55592, NM(78), SITE(76214))) - 1.0)), get(q2_55592, NM(138), SITE(76215)), ({ const Value t115220[] = {K_55591, add(get(q2_55592, NM(140), SITE(76216)), Value(2.0)), made(SHAPE(1358), {TX(1063), Value(3.0), TX(6722)})}; call(G.kids_468, undefined, t115220, uint32_t(3)); })}; invoke(t115218, NM(156), SITE(76217), t115219, uint32_t(3)); }); });
return undefined;
}
}
double on13_55596 = ({ Value t115223 = ({ const Value t115221[] = {doy_55594, Value(176.0), Value(200.0)}; call(G.ease_258, undefined, t115221, uint32_t(3)); }); (num(t115223) * (1.0 - num(({ const Value t115222[] = {doy_55594, Value(276.0), Value(296.0)}; call(G.ease_258, undefined, t115222, uint32_t(3)); })))); });
(void)({ const Value t115224 = P15_55595; ({ const Value t115225[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t115224, NM(112), SITE(76218), t115225, uint32_t(5)); }); });
(void)({ const Value t115226 = P15_55595; ({ const Value t115227[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_55595, NM(268), SITE(76219)), Value(1.1)}; invoke(t115226, NM(275), SITE(76220), t115227, uint32_t(3)); }); });
(void)({ const Value t115228 = P15_55595; ({ const Value t115229[] = {TX(179), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t115228, NM(39), SITE(76221), t115229, uint32_t(5)); }); });
if ((on13_55596 > 0.1)) {
{ double e_55602 = 0.0;
for (; (e_55602 < 26.0); (e_55602 = (e_55602 + 1.0))) {
{
double a2_55603 = ((-2.4) + (e_55602 * 0.42)); double h4_55604 = ((1.1 + (0.7 * num(({ const Value t115231 = T5_55593; ({ const Value t115232[] = {Value(e_55602)}; invoke(t115231, NM(157), SITE(76222), t115232, uint32_t(1)); }); })))) * on13_55596);
(void)({ const Value t115233 = P15_55595; ({ const Value t115234[] = {listed({listed({listed({Value(a2_55603), Value(0.0)}), listed({Value(a2_55603), Value(h4_55604)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t115233, NM(275), SITE(76223), t115234, uint32_t(3)); }); });
(void)({ const Value t115235 = P15_55595; ({ const Value t115236[] = {Value(a2_55603), Value(h4_55604), Value(0.24), ({ Value t115237 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t115237, double(i32(e_55602) & i32(3.0))); }), Value(false)}; invoke(t115235, NM(261), SITE(76224), t115236, uint32_t(5)); }); });
if (!truthy(double(i32(e_55602) & i32(2.0)))) {
(void)({ const Value t115238 = P15_55595; ({ const Value t115239[] = {Value(a2_55603), Value(h4_55604), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t115238, NM(261), SITE(76225), t115239, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t115241 = (on13_55596 > 0.5); !t115241 ? Value(t115241) : ({ const Value t115240[] = {K_55591}; call(G.out_779, undefined, t115240, uint32_t(1)); }); }))) {
(void)({ const Value t115242[] = {K_55591, q2_55592, Value(3.0), made(SHAPE(1358), {TX(719), Value(2.0), TX(6749)})}; call(G.one2_781, undefined, t115242, uint32_t(4)); });
}
return undefined;
}
// function 19726
Value w8225(const Call& c) { (void)c;     Value a2_55597 = c[0]; 
return listed({listed({a2_55597, Value(0.0)}), listed({a2_55597, Value(1.1)})});
}
// function 19729
Value w8226(const Call& c) { (void)c;     Value __55599 = c[0]; Value e_55600 = c[1]; 
return listed({Value(((-7.0) + ((num(e_55600) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_55600) * 0.525)))))});
}
// terrace 19898
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value sd_55685 = c[0]; Value X_55686 = c[1]; 
return ({ const Value t115509[] = {({ const Value t115510[] = {sd_55685, Value(1470.0), Value((num(X_55686) / 520.0))}; call(G.noise_260, undefined, t115510, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_258, undefined, t115509, uint32_t(3)); });
}
// boardsOf 21012
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55764 = c[0]; 
return (truthy(({ const Value t115596[] = {land2_55764}; call(G.countsDown_814, undefined, t115596, uint32_t(1)); })) ? G.STROKES_812 : G.ARROW_813);
}
// step 22716
Value w8371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56086 = c[0]; Value s2_56087 = c[1]; Value v_56088 = c[2]; Value here3_56089 = c[3]; const Value t116177 = c[4]; needObject(t116177); Value off3_56090 = get(t116177, NM(892), SITE(76686)); Value special_56091 = get(t116177, NM(1431), SITE(76687)); Value odd3_56092 = get(t116177, NM(2755), SITE(76688)); Value idler_56093 = get(t116177, NM(2756), SITE(76689)); 
const Value t116178 = self; needObject(t116178); Value Q5_56094 = get(t116178, NM(1192), SITE(76690)); Value T5_56095 = get(t116178, NM(561), SITE(76691)); Value t_56096 = get(T5_56095, NM(153), SITE(76692)); double kmh_56097 = (num(v_56088) * 3.6); double me_56098 = (num(get(T5_56095, NM(59), SITE(76693))) / 2.0);
(void)({ const double t116180 = Jmax(0.0, ({ Value t116179 = get(self, NM(2088), SITE(76694)); (num(t116179) - (num(dt_56086) / 13.0)); })); set(self, NM(2088), Value(t116180), SITE(76695)); t116180; });
(void)({ const double t116182 = Jmax(0.0, ({ Value t116181 = get(self, NM(2265), SITE(76696)); (num(t116181) - (num(dt_56086) / 9.0)); })); set(self, NM(2265), Value(t116182), SITE(76697)); t116182; });
{ double i_56103 = (num(lengthOf(get(self, NM(2023), SITE(76698)), SITE(76699))) - 1.0);
for (; (i_56103 >= 0.0); (i_56103 = (i_56103 - 1.0))) {
{
Value q2_56104 = ({ Value t116184 = get(self, NM(2023), SITE(76700)); element(t116184, i_56103); });
if ((({ const Value t116185 = q2_56104; const Value t116187 = get(t116185, NM(152), SITE(76701)); const double t116188 = (num(t116187) - num(dt_56086)); set(t116185, NM(152), Value(t116188), SITE(76702)); t116188; }) <= 0.0)) {
{
(void)({ const Value t116189 = get(self, NM(2023), SITE(76703)); ({ const Value t116190[] = {Value(i_56103), Value(1.0)}; invoke(t116189, NM(343), SITE(76704), t116190, uint32_t(2)); }); });
if (truthy(({ const Value t116191 = get(T5_56095, NM(203), SITE(76705)); ({ const Value t116192[] = {get(q2_56104, NM(142), SITE(76706))}; invoke(t116191, NM(305), SITE(76707), t116192, uint32_t(1)); }); }))) {
(void)({ const Value t116193 = q2_56104; ({ const Value t116194[] = {get(q2_56104, NM(142), SITE(76708))}; invoke(t116193, NM(962), SITE(76709), t116194, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t116196 = self; Value t116195 = get(t116196, NM(2753), SITE(76710)); if (t116195.none()) { t116195 = Value(({ Value t116200 = ({ const Value t116197 = self; invoke(t116197, NM(1305), SITE(76712), nullptr, uint32_t(0)); }); (num(t116200) * num(({ const Value t116198 = self; ({ const Value t116199[] = {get(Q5_56094, NM(940), SITE(76713))}; invoke(t116198, NM(894), SITE(76714), t116199, uint32_t(1)); }); }))); })); set(t116196, NM(2753), t116195, SITE(76711)); } t116195; });
(void)({ const Value t116202 = self; Value t116201 = get(t116202, NM(2752), SITE(76715)); if (t116201.none()) { t116201 = Value(({ Value t116206 = ({ const Value t116203 = self; invoke(t116203, NM(1305), SITE(76717), nullptr, uint32_t(0)); }); (num(t116206) * num(({ const Value t116204 = self; ({ const Value t116205[] = {get(Q5_56094, NM(1809), SITE(76718))}; invoke(t116204, NM(894), SITE(76719), t116205, uint32_t(1)); }); }))); })); set(t116202, NM(2752), t116201, SITE(76716)); } t116201; });
(void)({ const Value t116208 = self; Value t116207 = get(t116208, NM(2751), SITE(76720)); if (t116207.none()) { t116207 = Value(0.0); set(t116208, NM(2751), t116207, SITE(76721)); } t116207; });
(void)({ const Value t116209 = self; const Value t116211 = get(t116209, NM(2751), SITE(76722)); const double t116212 = (num(t116211) - num(dt_56086)); set(t116209, NM(2751), Value(t116212), SITE(76723)); t116212; });
bool fast_56099 = ((less(Value(kmh_56097), get(get(Q5_56094, NM(940), SITE(76724)), NM(2757), SITE(76725)), 1) && !truthy(off3_56090)) && !equal(get(here3_56089, NM(496), SITE(76726)), Value(0.0)));
if (fast_56099) {
(void)({ const Value t116213 = self; const Value t116215 = get(t116213, NM(2753), SITE(76727)); const double t116216 = (num(t116215) - num(dt_56086)); set(t116213, NM(2753), Value(t116216), SITE(76728)); t116216; });
}
Value known4_56100 = ({ const Value t116219 = ({ const Value t116218 = ({ const Value t116217 = special_56091; !truthy(t116217) ? t116217 : Value((kmh_56097 > 25.0)); }); !truthy(t116218) ? t116218 : Value((kmh_56097 < 190.0)); }); !truthy(t116219) ? t116219 : Value(!truthy(off3_56090)); });
if (truthy(known4_56100)) {
(void)({ const Value t116220 = self; const Value t116222 = get(t116220, NM(2752), SITE(76729)); const double t116223 = (num(t116222) - num(dt_56086)); set(t116220, NM(2752), Value(t116223), SITE(76730)); t116223; });
}
Value tear_56101 = ({ const Value t116226 = ({ const Value t116225 = ({ const Value t116224 = get(here3_56089, NM(129), SITE(76731)); !truthy(t116224) ? t116224 : Value(!truthy(off3_56090)); }); !truthy(t116225) ? t116225 : Value(less(get(here3_56089, NM(496), SITE(76732)), Value(0.0), 1)); }); !truthy(t116226) ? t116226 : Value((kmh_56097 > Jmax(75.0, (1.5 * num(get(here3_56089, NM(496), SITE(76733))))))); });
(void)({ const Value t116228 = self; Value t116227 = get(t116228, NM(2758), SITE(76734)); if (t116227.none()) { t116227 = Value((2.0 + (3.0 * num(({ const Value t116229 = self; invoke(t116229, NM(1305), SITE(76736), nullptr, uint32_t(0)); }))))); set(t116228, NM(2758), t116227, SITE(76735)); } t116227; });
if (truthy(tear_56101)) {
(void)({ const Value t116230 = self; const Value t116232 = get(t116230, NM(2758), SITE(76737)); const double t116233 = (num(t116232) - num(dt_56086)); set(t116230, NM(2758), Value(t116233), SITE(76738)); t116233; });
}
Value way3_56102 = ({ const Value t116235 = self; Value t116234 = get(t116235, NM(110), SITE(76739)); if (t116234.none()) { t116234 = ({ const Value t116236[] = {get(get(Q5_56094, NM(940), SITE(76741)), NM(2754), SITE(76742)), ({ const Value t116237 = self; invoke(t116237, NM(1305), SITE(76743), nullptr, uint32_t(0)); })}; call(G.pickWay_944, undefined, t116236, uint32_t(2)); }); set(t116235, NM(110), t116234, SITE(76740)); } t116234; });
for (Walk t116238(get(T5_56095, NM(203), SITE(76744))); t116238.next();) { Value o_56105 = t116238.now();
{
if (truthy(({ const Value t116239 = get(o_56105, NM(552), SITE(76745)); truthy(t116239) ? t116239 : get(o_56105, NM(619), SITE(76746)); }))) {
continue;
}
double d_56106 = (num(get(o_56105, NM(78), SITE(76747))) - num(s2_56087)); double rel_56107 = (({ Value t116240 = get(o_56105, NM(187), SITE(76748)); (num(t116240) * num(get(o_56105, NM(144), SITE(76749)))); }) - num(v_56088)); double ttc_56108 = (((rel_56107 * d_56106) < 0.0) ? ((-d_56106) / rel_56107) : 99.0); Value was_56109 = ({ const Value t116241 = get(o_56105, NM(2759), SITE(76750)); !t116241.none() ? t116241 : Value(99.0); });
(void)({ const double t116242 = ttc_56108; set(o_56105, NM(2759), Value(t116242), SITE(76751)); t116242; });
if (truthy(({ const Value t116246 = ({ const Value t116243 = get(T5_56095, NM(2760), SITE(76752)); !truthy(t116243) ? t116243 : Value(less(v_56088, Value(3.0), 1)); }); !truthy(t116246) ? t116246 : Value(!truthy(({ const Value t116244 = G.SILENT_935; ({ const Value t116245[] = {get(o_56105, NM(163), SITE(76753))}; invoke(t116244, NM(58), SITE(76754), t116245, uint32_t(1)); }); }))); }))) {
{
bool first3_56111 = ((({ Value t116247 = get(o_56105, NM(2267), SITE(76755)); equal(t116247, ({ 0.0; undefined; })); }) && (ttc_56108 < 1.7)) && (less(get(o_56105, NM(144), SITE(76756)), Value(0.0), 0) ? (d_56106 > 0.0) : (d_56106 < 0.0)));
if ((first3_56111 || (((less(get(o_56105, NM(144), SITE(76757)), Value(0.0), 1) && (d_56106 < (-4.0))) && (d_56106 > ((-30.0) - (num(v_56088) * 0.5)))) && (({ const double t116250 = (num(({ const Value t116249 = get(o_56105, NM(2267), SITE(76758)); !t116249.none() ? t116249 : Value((0.4 + (2.0 * num(({ const Value t116248 = self; invoke(t116248, NM(1305), SITE(76759), nullptr, uint32_t(0)); }))))); })) - num(dt_56086)); set(o_56105, NM(2267), Value(t116250), SITE(76760)); t116250; }) < 0.0)))) {
{
(void)({ const double t116252 = (9.0 + (22.0 * num(({ const Value t116251 = self; invoke(t116251, NM(1305), SITE(76761), nullptr, uint32_t(0)); })))); set(o_56105, NM(2267), Value(t116252), SITE(76762)); t116252; });
(void)({ const Value t116253 = self; ({ const Value t116254[] = {o_56105, Value(true)}; invoke(t116253, NM(918), SITE(76763), t116254, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t116255 = off3_56090; truthy(t116255) ? t116255 : Value(less(t_56096, get(self, NM(2179), SITE(76764)), 0)); }))) {
continue;
}

if (truthy(({ const Value t116259 = ({ const Value t116257 = ({ const Value t116256 = tear_56101; !truthy(t116256) ? t116256 : Value(less(get(self, NM(2758), SITE(76765)), Value(0.0), 0)); }); !truthy(t116257) ? t116257 : Value(f8372(element(G.LEAD3_945, way3_56102), was_56109, ttc_56108)); }); !truthy(t116259) ? t116259 : Value((less(get(o_56105, NM(144), SITE(76766)), Value(0.0), 0) || less(({ const Value t116258 = self; invoke(t116258, NM(1305), SITE(76767), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t116260 = self; ({ const Value t116261[] = {o_56105, ({ const Value t116262 = self; ({ const Value t116263[] = {way3_56102}; invoke(t116262, NM(1357), SITE(76768), t116263, uint32_t(1)); }); }), TX(61)}; invoke(t116260, NM(2750), SITE(76769), t116261, uint32_t(3)); }); }))) {
{
(void)({ const double t116267 = ({ double t116266 = (4.0 + (9.0 * num(({ const Value t116264 = self; invoke(t116264, NM(1305), SITE(76770), nullptr, uint32_t(0)); })))); (t116266 * num(({ const Value t116265[] = {Value((90.0 / kmh_56097)), Value(0.5), Value(1.2)}; call(G.clamp4_255, undefined, t116265, uint32_t(3)); }))); }); set(self, NM(2758), Value(t116267), SITE(76771)); t116267; });
(void)({ const Value t116268 = null; set(self, NM(110), t116268, SITE(76772)); t116268; });
(void)({ const Value t116269 = add(t_56096, Value(2.5)); set(self, NM(2179), t116269, SITE(76773)); t116269; });
return undefined;
}
}
}
}
if (((((fast_56099 && less(get(self, NM(2753), SITE(76774)), Value(0.0), 0)) && f8372(element(G.LEAD3_945, way3_56102), was_56109, ttc_56108)) && less(get(o_56105, NM(144), SITE(76775)), Value(0.0), 0)) && !truthy(get(here3_56089, NM(129), SITE(76776))))) {
{
if (truthy(({ const Value t116270 = self; ({ const Value t116271[] = {o_56105, way3_56102, TX(5162)}; invoke(t116270, NM(2750), SITE(76777), t116271, uint32_t(3)); }); }))) {
{
(void)({ const Value t116274 = ({ const Value t116272 = self; ({ const Value t116273[] = {get(Q5_56094, NM(940), SITE(76778))}; invoke(t116272, NM(894), SITE(76779), t116273, uint32_t(1)); }); }); set(self, NM(2753), t116274, SITE(76780)); t116274; });
(void)({ const Value t116275 = null; set(self, NM(110), t116275, SITE(76781)); t116275; });
(void)({ const Value t116276 = add(t_56096, Value(20.0)); set(self, NM(2179), t116276, SITE(76782)); t116276; });
return undefined;
}
}
}
}
if (truthy(({ const Value t116281 = ({ const Value t116279 = ({ const Value t116278 = ({ const Value t116277 = known4_56100; !truthy(t116277) ? t116277 : Value(less(get(o_56105, NM(144), SITE(76783)), Value(0.0), 0)); }); !truthy(t116278) ? t116278 : Value(less(get(self, NM(2752), SITE(76784)), Value(0.0), 0)); }); !truthy(t116279) ? t116279 : Value(f8372(Value(0.7), was_56109, ttc_56108)); }); !truthy(t116281) ? t116281 : Value(less(({ const Value t116280 = self; invoke(t116280, NM(1305), SITE(76785), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t116282 = self; ({ const Value t116283[] = {o_56105, Value((less(({ const Value t116284 = self; invoke(t116284, NM(1305), SITE(76786), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_942 : G.TAP_939)), TX(6794)}; invoke(t116282, NM(2750), SITE(76787), t116283, uint32_t(3)); }); }))) {
{
if (less(({ const Value t116285 = self; invoke(t116285, NM(1305), SITE(76788), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t116286 = 0.8; set(o_56105, NM(224), Value(t116286), SITE(76789)); t116286; });
}
(void)({ const Value t116289 = ({ const Value t116287 = self; ({ const Value t116288[] = {get(Q5_56094, NM(1809), SITE(76790))}; invoke(t116287, NM(894), SITE(76791), t116288, uint32_t(1)); }); }); set(self, NM(2752), t116289, SITE(76792)); t116289; });
(void)({ const Value t116290 = add(t_56096, Value(20.0)); set(self, NM(2179), t116290, SITE(76793)); t116290; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 23555
Value w8441(const Call& c) { (void)c;   const Value T5_56366 = c.fn->held_()[0];  Value a2_56387 = c[0]; Value b2_56388 = c[1]; 
return Value(({ double t117052 = std::fabs(({ Value t117050 = get(b2_56388, NM(78), SITE(77603)); (num(t117050) - num(get(T5_56366, NM(78), SITE(77604)))); })); (t117052 - std::fabs(({ Value t117051 = get(a2_56387, NM(78), SITE(77605)); (num(t117051) - num(get(T5_56366, NM(78), SITE(77606)))); }))); }));
}
// secs 23895
Value w8474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56576 = c[0]; Value l_56577 = c[1]; 
return ({ const Value t117514 = get(get(get(self, NM(561), SITE(78108)), NM(593), SITE(78109)), NM(645), SITE(78110)); ({ const Value t117515[] = {o_56576, Value(((num(l_56577) - num(({ const Value t117516 = self; ({ const Value t117517[] = {o_56576}; invoke(t117516, NM(548), SITE(78111), t117517, uint32_t(1)); }); }))) * 3.7))}; invoke(t117514, NM(575), SITE(78112), t117515, uint32_t(2)); }); });
}
// function 24575
Value w8544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_56937 = c[0]; 
return ({ const Value t118324 = self; ({ const Value t118325[] = {o_56937}; invoke(t118324, NM(609), SITE(78895), t118325, uint32_t(1)); }); });
}
// when 24733
Value w8558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56988 = c[0]; 
Value T5_56989 = get(self, NM(561), SITE(79050)); double d_56990 = ({ Value t118465 = get(o_56988, NM(78), SITE(79051)); (num(t118465) - num(get(T5_56989, NM(78), SITE(79052)))); }); double u_56991 = ({ Value t118467 = get(T5_56989, NM(187), SITE(79053)); (num(t118467) - ({ Value t118466 = get(o_56988, NM(187), SITE(79054)); (num(t118466) * num(get(o_56988, NM(144), SITE(79055)))); })); }); double L3_56992 = (num(({ Value t118468 = get(o_56988, NM(59), SITE(79056)); add(t118468, get(T5_56989, NM(59), SITE(79057))); })) / 2.0);
if ((std::fabs(d_56990) < L3_56992)) {
return listed({Value(0.0), Value(((u_56991 > 0.1) ? ((d_56990 + L3_56992) / u_56991) : 9.0))});
}
if (((d_56990 < 0.0) || (u_56991 < 0.1))) {
return null;
}
return listed({Value(((d_56990 - L3_56992) / u_56991)), Value(((d_56990 + L3_56992) / u_56991))});
}
// sees 25297
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57276 = c[0]; Value dir_57277 = c[1]; Value far7_57278 = c[2]; 
Value m3_57279 = far7_57278;
{ double x_57280 = 0.0;
for (; ({ double t119337 = x_57280; (t119337 < Jmin(num(m3_57279), 260.0)); }); (void)(x_57280 = (x_57280 + 20.0))) {
{
Value p_57281 = ({ const Value t119338 = get(get(self, NM(561), SITE(79983)), NM(110), SITE(79984)); ({ const Value t119339[] = {add(s2_57276, Value((num(dir_57277) * x_57280)))}; invoke(t119338, NM(54), SITE(79985), t119339, uint32_t(1)); }); });
if (truthy(get(p_57281, NM(481), SITE(79986)))) {
return Value(x_57280);
}
if (less(get(p_57281, NM(512), SITE(79987)), Value((1.0 / 760.0)), 1)) {
(void)(m3_57279 = Value(({ Value t119341 = m3_57279; Jmin(num(t119341), ({ double t119340 = x_57280; (t119340 + (6.3 / std::sqrt(num(get(p_57281, NM(512), SITE(79988)))))); })); })));
} else {
if (truthy(get(p_57281, NM(429), SITE(79989)))) {
(void)(m3_57279 = Value(({ Value t119342 = m3_57279; Jmin(num(t119342), (x_57280 + 150.0)); })));
}
}
}
} }
return m3_57279;
}
// constructor 26603
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_57832 = c[0]; Value n3_57833 = c[1]; Value R4_57834 = c[2]; Value dx_57835 = c[3]; 
(void)({ const Value t121417 = sd_57832; set(self, NM(1633), t121417, SITE(82460)); t121417; });
(void)({ const Value t121418 = n3_57833; set(self, NM(145), t121418, SITE(82461)); t121418; });
(void)({ const Value t121419 = R4_57834; set(self, NM(120), t121419, SITE(82462)); t121419; });
(void)({ const Value t121420 = dx_57835; set(self, NM(266), t121420, SITE(82463)); t121420; });
(void)({ const Value t121424 = ({ const Value t121422 = ({ const Value t121421[] = {Value(1024.0)}; construct(global(NM(1321), SITE(82464)), t121421, uint32_t(1)); }); ({ const Value t121423[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t121422, NM(181), SITE(82465), t121423, uint32_t(1)); }); }); set(self, NM(140), t121424, SITE(82466)); t121424; });
(void)({ const Value t121426 = ({ const Value t121425[] = {Value(1024.0)}; construct(global(NM(539), SITE(82467)), t121425, uint32_t(1)); }); set(self, NM(202), t121426, SITE(82468)); t121426; });
(void)({ const Value t121427 = construct(global(NM(422), SITE(82469)), nullptr, uint32_t(0)); set(self, NM(2535), t121427, SITE(82470)); t121427; });
return self;
}
// sneeze 26958
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value t_57901 = c[0]; 
Value a2_57902 = ({ const Value t121515[] = {t_57901, Value(0.1), Value(0.9)}; call(G.ease2_1075, undefined, t121515, uint32_t(3)); }); double j_57903 = ({ Value t121518 = ({ const Value t121516[] = {t_57901, Value(1.0), Value(1.12)}; call(G.ease2_1075, undefined, t121516, uint32_t(3)); }); (num(t121518) * (1.0 - num(({ const Value t121517[] = {t_57901, Value(1.3), Value(1.9)}; call(G.ease2_1075, undefined, t121517, uint32_t(3)); })))); });
return made(SHAPE(1422), {Value(((((-0.12) * num(a2_57902)) * (1.0 - j_57903)) + (0.5 * j_57903))), ({ const Value t121519[] = {G.D3_1078, listed({Value(0.13), Value(0.1)}), a2_57902}; call(G.mid2_1077, undefined, t121519, uint32_t(3)); }), G.E_1079, Value(((((-0.35) * num(a2_57902)) * (1.0 - j_57903)) + (0.5 * j_57903)))});
}
// wai 27082
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value t_57983 = c[0]; 
return made(SHAPE(1450), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t121654[] = {t_57983, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1076, undefined, t121654, uint32_t(4)); })))), Value((0.1 * num(({ const Value t121655[] = {t_57983, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1076, undefined, t121655, uint32_t(4)); }))))});
}
// rgb3 28067
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58044 = c[0]; 
Value q2_58045 = ({ const Value t121750 = G.RGB_1098; ({ const Value t121751[] = {s2_58044}; invoke(t121750, NM(196), SITE(82512), t121751, uint32_t(1)); }); });
if (truthy(q2_58045)) {
return q2_58045;
}
if (truthy(({ const Value t121752 = global(NM(174), SITE(82513)); ({ const Value t121753[] = {s2_58044}; invoke(t121752, NM(1501), SITE(82514), t121753, uint32_t(1)); }); }))) {
return s2_58044;
}
if (equal(element(s2_58044, 0.0), TX(1442))) {
(void)(q2_58045 = (less(lengthOf(s2_58044, SITE(82517)), Value(5.0), 0) ? ({ const Value t121754 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t121755[] = {Value(function(w8812, "", 1, {s2_58044}, 2))}; invoke(t121754, NM(16), SITE(82515), t121755, uint32_t(1)); }); }) : ({ const Value t121756 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121757[] = {Value(function(w8813, "", 1, {s2_58044}, 2))}; invoke(t121756, NM(16), SITE(82516), t121757, uint32_t(1)); }); })));
} else {
(void)(q2_58045 = ({ const Value t121763 = ({ const Value t121761 = ({ const Value t121760 = ({ const Value t121758 = s2_58044; ({ const Value t121759[] = {regex(TX(6830), "g")}; invoke(t121758, NM(1086), SITE(82518), t121759, uint32_t(1)); }); }); truthy(t121760) ? t121760 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t121762[] = {Value(0.0), Value(3.0)}; invoke(t121761, NM(231), SITE(82519), t121762, uint32_t(2)); }); }); ({ const Value t121764[] = {global(NM(1085), SITE(82520))}; invoke(t121763, NM(16), SITE(82521), t121764, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1098, NM(197), SITE(82522)), Value(600.0), 1)) {
(void)({ const Value t121765 = G.RGB_1098; invoke(t121765, NM(198), SITE(82523), nullptr, uint32_t(0)); });
}
(void)({ const Value t121766 = G.RGB_1098; ({ const Value t121767[] = {s2_58044, q2_58045}; invoke(t121766, NM(199), SITE(82524), t121767, uint32_t(2)); }); });
return q2_58045;
}
// flat2 32987
Value w9036(const Call& c) { (void)c;     Value h4_59015 = c[0]; Value th2_59016 = c[1]; Value t124112 = c[2]; if (t124112.undef()) t124112 = Value(17.0); Value w_59017 = t124112; Value t124113 = c[3]; if (t124113.undef()) t124113 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_59018 = t124113; 
return Value(function(w9037, "", 5, {w_59017, th2_59016, q2_59018}, 2));
}
// put 33426
Value w9086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59241 = c[0]; Value U2_59242 = c[1]; Value go4_59243 = c[2]; Value v_59244 = c[3]; Value i_59245 = c[4]; Value things21_59246 = c[5]; Value dt_59247 = c[6]; 
double m3_59248 = (less(get(g_59241, NM(893), SITE(84829)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_59249 = made(SHAPE(1488), {get(g_59241, NM(78), SITE(84830)), get(g_59241, NM(892), SITE(84831)), get(g_59241, NM(646), SITE(84832)), ({ 0.0; undefined; }), get(g_59241, NM(59), SITE(84833)), ({ const Value t125031[] = {g_59241}; call(G.width_1232, undefined, t125031, uint32_t(1)); })});
(void)({ Value t125035 = get(g_59241, NM(59), SITE(84834)); Value t125036 = ({ 0.0; undefined; }); f819(o_59249, U2_59242, go4_59243, v_59244, t125035, t125036, ({ Value t125033; t125033 = ({ const Value t125034 = get(g_59241, NM(390), SITE(84835)); if (t125034.none()) goto L125032; get(t125034, NM(2541), SITE(84836)); }); L125032: t125033; })); });
Value b_59250 = ({ const Value t125037[] = {o_59249, get(i_59245, NM(78), SITE(84837))}; call(G.bodyOf2_1246, undefined, t125037, uint32_t(2)); });
for (Walk t125038(things21_59246); t125038.next();) { Value t_59251 = t125038.now();
for (Walk t125039((truthy(get(t_59251, NM(895), SITE(84838))) ? listed({Value(m3_59248), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t125039.next();) { Value e_59252 = t125039.now();
if ((f818(b_59250, get(t_59251, NM(112), SITE(84839)), e_59252, undefined) && !({ Value t125040 = get(g_59241, NM(112), SITE(84840)); f818(t125040, get(t_59251, NM(112), SITE(84841)), e_59252, undefined); }))) {
{
if (truthy(get(t_59251, NM(125), SITE(84842)))) {
(void)({ Value t125042; t125042 = ({ const Value t125043 = self; const Value t125044 = get(t125043, NM(2306), SITE(84843)); if (t125044.none()) goto L125041; ({ const Value t125045[] = {get(t_59251, NM(125), SITE(84844)), Value((30.0 - num(({ const Value t125046[] = {Value(({ Value t125047 = get(g_59241, NM(78), SITE(84845)); (num(t125047) - num(get(i_59245, NM(78), SITE(84846)))); })), get(g_59241, NM(892), SITE(84847))}; call(G.lat_1226, undefined, t125046, uint32_t(2)); })))), dt_59247, Value(true)}; call(t125044, t125043, t125045, uint32_t(4)); }); }); L125041: t125042; });
}
return Value(false);
}
}
}
}
(void)({ const Value t125048 = get(o_59249, NM(78), SITE(84848)); set(g_59241, NM(78), t125048, SITE(84849)); t125048; });
(void)({ const Value t125049 = get(o_59249, NM(568), SITE(84850)); set(g_59241, NM(892), t125049, SITE(84851)); t125049; });
(void)({ const Value t125050 = get(o_59249, NM(646), SITE(84852)); set(g_59241, NM(646), t125050, SITE(84853)); t125050; });
(void)({ const Value t125051 = g_59241; const Value t125053 = get(t125051, NM(564), SITE(84854)); const Value t125054 = add(t125053, go4_59243); set(t125051, NM(564), t125054, SITE(84855)); t125054; });
(void)({ const Value t125055 = b_59250; set(g_59241, NM(112), t125055, SITE(84856)); t125055; });
return Value(true);
}
// function 36569
Value w9154(const Call& c) { (void)c;   const Value S37_59439 = c.fn->held_()[0]; const Value eat_59446 = c.fn->held_()[1];  Value a2_59455 = c[0]; 
const Value t125890 = listOf((truthy(({ const Value t125888 = S37_59439; ({ const Value t125889[] = {Value(0.32)}; invoke(t125888, NM(253), SITE(85481), t125889, uint32_t(1)); }); })) ? listed({TX(1114)}) : (truthy(({ const Value t125886 = S37_59439; ({ const Value t125887[] = {Value(0.15)}; invoke(t125886, NM(253), SITE(85480), t125887, uint32_t(1)); }); })) ? listed({TX(969)}) : ({ const Value t125884 = S37_59439; ({ const Value t125885[] = {eat_59446}; invoke(t125884, NM(959), SITE(85479), t125885, uint32_t(1)); }); })))); Value p_59456 = element(t125890, 0.0); Value h4_59457 = element(t125890, 1.0); Value c2_59458 = element(t125890, 2.0);
return ({ const Value t125891 = a2_59455; ({ const Value t125892[] = {p_59456, ({ const Value t125893 = S37_59439; ({ const Value t125894[] = {Value(4.0), Value(9.0)}; invoke(t125893, NM(145), SITE(85482), t125894, uint32_t(2)); }); }), made(SHAPE(122), {h4_59457, c2_59458})}; invoke(t125891, NM(962), SITE(85483), t125892, uint32_t(3)); }); });
}
// function 38541
static Sleeper g9211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59618 = c[0]; 
Value a2_59619 = ({ const Value t126978 = S37_59618; ({ const Value t126979[] = {TX(778)}; invoke(t126978, NM(960), SITE(86275), t126979, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126980 = a2_59619; ({ const Value t126981[] = {get(S37_59618, NM(7), SITE(86276)), get(S37_59618, NM(138), SITE(86277))}; invoke(t126980, NM(958), SITE(86278), t126981, uint32_t(2)); }); })});
(void)({ const Value t126982 = S37_59618; ({ const Value t126983[] = {TX(1055), Value((-24.0)), a2_59619}; invoke(t126982, NM(943), SITE(86279), t126983, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126984 = a2_59619; ({ const Value t126985[] = {TX(785), Value(2.2)}; invoke(t126984, NM(962), SITE(86280), t126985, uint32_t(2)); }); })});
if (truthy(({ const Value t126986 = S37_59618; ({ const Value t126987[] = {Value(0.35)}; invoke(t126986, NM(253), SITE(86281), t126987, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126988 = a2_59619; ({ const Value t126989[] = {TX(856), Value(2.0)}; invoke(t126988, NM(962), SITE(86282), t126989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126990 = a2_59619; ({ const Value t126991[] = {TX(1251), Value(1.6)}; invoke(t126990, NM(962), SITE(86283), t126991, uint32_t(2)); }); })});
(void)({ const Value t126992 = S37_59618; ({ const Value t126993[] = {TX(1088), Value((-16.0)), a2_59619}; invoke(t126992, NM(943), SITE(86284), t126993, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126994 = a2_59619; ({ const Value t126995[] = {TX(859), Value(1.6)}; invoke(t126994, NM(962), SITE(86285), t126995, uint32_t(2)); }); })});
(void)({ const Value t126996 = S37_59618; ({ const Value t126997[] = {TX(1088), Value((-16.0)), a2_59619}; invoke(t126996, NM(943), SITE(86286), t126997, uint32_t(3)); }); });
}
}
(void)({ const Value t126998 = S37_59618; ({ const Value t126999[] = {TX(1158), Value((-18.0)), a2_59619, Value(0.4)}; invoke(t126998, NM(943), SITE(86287), t126999, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127000 = a2_59619; ({ const Value t127001[] = {TX(882), Value(1.8)}; invoke(t127000, NM(962), SITE(86288), t127001, uint32_t(2)); }); })});
(void)({ const Value t127002 = S37_59618; ({ const Value t127003[] = {TX(878), Value((-24.0)), a2_59619, Value(0.6)}; invoke(t127002, NM(943), SITE(86289), t127003, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127004 = a2_59619; ({ const Value t127005[] = {TX(768), ({ const Value t127006 = S37_59618; ({ const Value t127007[] = {Value(5.0), Value(10.0)}; invoke(t127006, NM(145), SITE(86290), t127007, uint32_t(2)); }); }), made(SHAPE(119), {TX(787)})}; invoke(t127004, NM(962), SITE(86291), t127005, uint32_t(3)); }); })});
if (truthy(({ const Value t127008 = S37_59618; ({ const Value t127009[] = {Value(0.15)}; invoke(t127008, NM(253), SITE(86292), t127009, uint32_t(1)); }); }))) {
(void)({ const Value t127010 = S37_59618; ({ const Value t127011[] = {TX(1040), Value((-22.0)), a2_59619}; invoke(t127010, NM(943), SITE(86293), t127011, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127012 = a2_59619; invoke(t127012, NM(964), SITE(86294), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38848
static Sleeper g9246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59716 = c[0]; 
Value c2_59717 = listed({({ const Value t127626 = S37_59716; ({ const Value t127627[] = {TX(641), Value((num(get(S37_59716, NM(7), SITE(86722))) - 2.0)), get(S37_59716, NM(138), SITE(86723))}; invoke(t127626, NM(967), SITE(86724), t127627, uint32_t(3)); }); }), ({ const Value t127628 = S37_59716; ({ const Value t127629[] = {TX(641), add(get(S37_59716, NM(7), SITE(86725)), Value(2.0)), get(S37_59716, NM(138), SITE(86726))}; invoke(t127628, NM(967), SITE(86727), t127629, uint32_t(3)); }); })}); Value a2_59718 = ({ const Value t127630 = S37_59716; ({ const Value t127631[] = {TX(773), TX(13)}; invoke(t127630, NM(960), SITE(86728), t127631, uint32_t(2)); }); }); Value b_59719 = ({ const Value t127632 = S37_59716; ({ const Value t127633[] = {TX(773), TX(13)}; invoke(t127632, NM(960), SITE(86729), t127633, uint32_t(2)); }); });
(void)({ const Value t127634 = b_59719; const Value t127636 = get(t127634, NM(7), SITE(86730)); const double t127637 = (num(t127636) - 1.0); set(t127634, NM(7), Value(t127637), SITE(86731)); t127637; });
(void)({ const Value t127638 = TX(6906); set(a2_59718, NM(58), t127638, SITE(86732)); t127638; });
(void)(co_await Each{({ const Value t127639 = S37_59716; ({ const Value t127640[] = {({ const Value t127641 = a2_59718; ({ const Value t127642[] = {Value((num(get(S37_59716, NM(7), SITE(86733))) - 0.6)), get(S37_59716, NM(138), SITE(86734))}; invoke(t127641, NM(958), SITE(86735), t127642, uint32_t(2)); }); }), ({ const Value t127643 = b_59719; ({ const Value t127644[] = {add(get(S37_59716, NM(7), SITE(86736)), Value(0.9)), get(S37_59716, NM(138), SITE(86737))}; invoke(t127643, NM(958), SITE(86738), t127644, uint32_t(2)); }); })}; invoke(t127639, NM(299), SITE(86739), t127640, uint32_t(2)); }); })});
(void)({ const double t127645 = (-1.0); set(b_59719, NM(144), Value(t127645), SITE(86740)); t127645; });
{ double i_59720 = 0.0;
for (; (i_59720 < 4.0); (i_59720 = (i_59720 + 1.0))) {
{
(void)(co_await Each{({ const Value t127647 = S37_59716; ({ const Value t127648[] = {({ const Value t127649 = a2_59718; ({ const Value t127650[] = {TX(6906), ({ const Value t127651 = S37_59716; ({ const Value t127652[] = {Value(4.0), Value(7.0)}; invoke(t127651, NM(145), SITE(86741), t127652, uint32_t(2)); }); })}; invoke(t127649, NM(962), SITE(86742), t127650, uint32_t(2)); }); }), ({ const Value t127653 = b_59719; ({ const Value t127654[] = {({ const Value t127655 = S37_59716; ({ const Value t127656[] = {TX(856), TX(1045), TX(68), TX(565), TX(768)}; invoke(t127655, NM(959), SITE(86743), t127656, uint32_t(5)); }); }), ({ const Value t127657 = S37_59716; ({ const Value t127658[] = {Value(4.0), Value(7.0)}; invoke(t127657, NM(145), SITE(86744), t127658, uint32_t(2)); }); }), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t127653, NM(962), SITE(86745), t127654, uint32_t(3)); }); })}; invoke(t127647, NM(299), SITE(86746), t127648, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t127659 = S37_59716; ({ const Value t127660[] = {Value(0.4)}; invoke(t127659, NM(253), SITE(86747), t127660, uint32_t(1)); }); }))) {
{
(void)({ const Value t127661 = S37_59716; ({ const Value t127662[] = {TX(827), Value((-20.0)), b_59719}; invoke(t127661, NM(943), SITE(86748), t127662, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127663 = S37_59716; ({ const Value t127664[] = {({ const Value t127665 = a2_59718; ({ const Value t127666[] = {TX(826), Value(2.5)}; invoke(t127665, NM(962), SITE(86749), t127666, uint32_t(2)); }); }), ({ const Value t127667 = b_59719; ({ const Value t127668[] = {TX(826), Value(2.5)}; invoke(t127667, NM(962), SITE(86750), t127668, uint32_t(2)); }); })}; invoke(t127663, NM(299), SITE(86751), t127664, uint32_t(2)); }); })});
}
}
(void)({ const Value t127669 = c2_59717; ({ const Value t127670[] = {Value(function(w9247, "", 1, {}, 2))}; invoke(t127669, NM(21), SITE(86752), t127670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127671 = S37_59716; ({ const Value t127672[] = {({ const Value t127673 = a2_59718; ({ const Value t127674[] = {Value(1.0)}; invoke(t127673, NM(964), SITE(86753), t127674, uint32_t(1)); }); }), ({ const Value t127675 = b_59719; ({ const Value t127676[] = {Value(1.0)}; invoke(t127675, NM(964), SITE(86754), t127676, uint32_t(1)); }); })}; invoke(t127671, NM(299), SITE(86755), t127672, uint32_t(2)); }); })});
co_return undefined;
}
Value w9246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 39709
static Sleeper g9277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_59806 = c[0]; Value z_59807 = c[1]; Value t128043 = c[2]; if (t128043.undef()) t128043 = Value(object()); Value o_59808 = t128043; 
if (({ Value t128044 = z_59807; equal(t128044, ({ 0.0; undefined; })); })) {
{
(void)(z_59807 = get(self, NM(138), SITE(87024)));
if (truthy(({ const Value t128046 = get(self, NM(457), SITE(87025)); !truthy(t128046) ? t128046 : Value(({ Value t128045 = get(o_59808, NM(457), SITE(87026)); equal(t128045, ({ 0.0; undefined; })); })); }))) {
(void)(o_59808 = ({ Obj* t128047 = object(2); copyInto(t128047, o_59808); t128047->put(NM(457), Value(true)); Value{t128047}; }));
}
}
}
double v_59809 = ({ Value t128051 = ({ const Value t128049 = get(o_59808, NM(940), SITE(87027)); truthy(t128049) ? t128049 : (truthy(get(o_59808, NM(361), SITE(87029))) ? Value(3.6) : ({ const Value t128048 = get(self, NM(988), SITE(87028)); truthy(t128048) ? t128048 : Value(1.25); })); }); (num(t128051) * (truthy(({ const Value t128050 = get(self, NM(163), SITE(87030)); !truthy(t128050) ? t128050 : Value(less(get(self, NM(163), SITE(87031)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_59808, NM(682), SITE(87032)))) {
(void)({ const bool t128052 = true; set(self, NM(682), Value(t128052), SITE(87033)); t128052; });
}
Value mine5_59810 = ({ const Value t128053 = Value(object()); set(self, NM(2807), t128053, SITE(87034)); t128053; });
(void)({ const Value t128054 = listed({x_59806, z_59807}); set(self, NM(563), t128054, SITE(87035)); t128054; });
Value L3_59811 = get(get(self, NM(645), SITE(87036)), NM(909), SITE(87037));
if (((({ Value t128055 = get(self, NM(110), SITE(87038)); equal(t128055, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(457), SITE(87039)))) && !truthy(get(self, NM(976), SITE(87040))))) {
{
if ((({ Value t128056 = get(self, NM(7), SITE(87041)); less(t128056, Value((num(element(get(L3_59811, NM(347), SITE(87042)), 0.0)) - 0.5)), 0); }) || ({ Value t128057 = get(self, NM(7), SITE(87043)); less(t128057, add(element(get(L3_59811, NM(347), SITE(87044)), 1.0), Value(0.5)), 1); }))) {
{ double n3_59814 = 0.0;
for (; truthy(({ const bool t128063 = (n3_59814 < 12.0); !t128063 ? Value(t128063) : ({ const Value t128062 = ({ const Value t128059 = get(get(self, NM(645), SITE(87045)), NM(203), SITE(87046)); ({ const Value t128060[] = {Value(function(w9278, "", 1, {self}, 2))}; invoke(t128059, NM(56), SITE(87047), t128060, uint32_t(1)); }); }); truthy(t128062) ? t128062 : ({ const Value t128061[] = {L3_59811, self, get(self, NM(7), SITE(87048)), get(self, NM(138), SITE(87049)), made(SHAPE(1496), {Value(false)})}; call(G.touch_6550, undefined, t128061, uint32_t(5)); }); }); })); (n3_59814 = (n3_59814 + 1.0))) {
(void)({ const Value t128064 = self; const Value t128066 = get(t128064, NM(7), SITE(87050)); const Value t128067 = add(t128066, Value(((({ Value t128068 = get(self, NM(7), SITE(87051)); less(t128068, element(get(L3_59811, NM(347), SITE(87052)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t128064, NM(7), t128067, SITE(87053)); t128067; });
} }
}
}
}
Value W9_59812 = ({ const Value t128069 = L3_59811; ({ const Value t128070[] = {get(self, NM(7), SITE(87054)), get(self, NM(138), SITE(87055)), x_59806, z_59807, self, get(o_59808, NM(457), SITE(87056))}; invoke(t128069, NM(110), SITE(87057), t128070, uint32_t(6)); }); }); double last4_59813 = (num(lengthOf(W9_59812, SITE(87058))) - 1.0);
{ double n3_59816 = 0.0;
for (; (n3_59816 <= last4_59813); (n3_59816 = (n3_59816 + 1.0))) {
{
const Value t128072 = listOf(element(W9_59812, n3_59816)); Value X_59817 = element(t128072, 0.0); Value Y_59818 = element(t128072, 1.0); Value into2_59819 = element(t128072, 2.0); bool seen2_59820 = false; Value best2_59821 = Value(1000000000.0); Value slow5_59822 = Value(0.0); double free4_59823 = 0.0; double tries_59824 = 0.0;
if (truthy(({ const bool t128074 = ({ bool t128073 = !!truthy(into2_59819); !(t128073 == !!truthy(get(self, NM(457), SITE(87059)))); }); !t128074 ? Value(t128074) : get(get(self, NM(909), SITE(87060)), NM(957), SITE(87061)); }))) {
{
(void)(co_await Each{({ const Value t128075 = self; ({ const Value t128076[] = {Value(!!truthy(into2_59819))}; invoke(t128075, NM(1932), SITE(87062), t128076, uint32_t(1)); }); })});
if (!equal(get(self, NM(2807), SITE(87063)), mine5_59810)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2807), SITE(87064)), mine5_59810)) {
co_return undefined;
}
double dx_59825 = ({ Value t128078 = X_59817; (num(t128078) - num(get(self, NM(7), SITE(87065)))); }); double dz_59826 = ({ Value t128079 = Y_59818; (num(t128079) - num(get(self, NM(138), SITE(87066)))); }); Value d_59827 = ({ const Value t128080[] = {Value(dx_59825), Value(dz_59826)}; call(G.hypot5_1406, undefined, t128080, uint32_t(2)); });
if ((((((((n3_59816 == last4_59813) && !truthy(into2_59819)) && !truthy(get(self, NM(457), SITE(87067)))) && !seen2_59820) && less(d_59827, Value(1.6), 0)) && !truthy(get(o_59808, NM(2912), SITE(87068)))) && !equal(get(self, NM(57), SITE(87069)), TX(727)))) {
{
(void)(seen2_59820 = true);
(void)({ const Value t128081 = ({ Value t128083 = X_59817; f1560(L3_59811, self, t128083, Y_59818, undefined); }); const Value t128082 = listOf(t128081); X_59817 = element(t128082, 0.0); Y_59818 = element(t128082, 1.0); t128081; });
continue;
}
}
if (less(d_59827, Value((((((n3_59816 < last4_59813) && !truthy(into2_59819)) && !truthy(get(self, NM(457), SITE(87070)))) && !truthy(element(element(W9_59812, (n3_59816 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t128084 = !!truthy(into2_59819); set(self, NM(457), Value(t128084), SITE(87071)); t128084; });
break;
}
}
Value dt_59828 = (co_await Rest{undefined}); Value q2_59829 = ({ const Value t128085[] = {d_59827, Value((v_59809 * num(dt_59828)))}; call(G.min8_1403, undefined, t128085, uint32_t(2)); });
if (less(get(self, NM(2767), SITE(87072)), Value(0.0), 1)) {
{
(void)({ const Value t128086 = self; const Value t128088 = get(t128086, NM(2767), SITE(87073)); const double t128089 = (num(t128088) - num(dt_59828)); set(t128086, NM(2767), Value(t128089), SITE(87074)); t128089; });
continue;
}
}
Value ux_59830 = Value((dx_59825 / num(d_59827))); Value uz_59831 = Value((dz_59826 / num(d_59827)));
if ((!truthy(get(self, NM(457), SITE(87075))) && !truthy(into2_59819))) {
{
if (less(d_59827, Value((num(best2_59821) - 0.25)), 0)) {
{
(void)(best2_59821 = d_59827);
(void)(slow5_59822 = Value(0.0));
}
} else {
(void)(slow5_59822 = add(slow5_59822, dt_59828));
}
if (less(slow5_59822, Value(11.0), 1)) {
{
(void)(free4_59823 = 1.6);
(void)(slow5_59822 = Value(0.0));
(tries_59824 = (tries_59824 + 1.0));
}
}
(void)(free4_59823 = ({ double t128090 = free4_59823; (t128090 - (num(dt_59828) * v_59809)); }));
Value to_59832 = (truthy(get(L3_59811, NM(429), SITE(87076))) ? listed({ux_59830, uz_59831}) : ((free4_59823 > 0.0) ? ({ const Value t128093 = ({ const bool t128092 = (tries_59824 < 3.0); !t128092 ? Value(t128092) : ({ const Value t128091[] = {L3_59811, self, X_59817, Y_59818, made(SHAPE(67), {Value(v_59809)}), made(SHAPE(1497), {Value(true)})}; call(G.ahead_6552, undefined, t128091, uint32_t(6)); }); }); truthy(t128093) ? t128093 : listed({ux_59830, uz_59831}); }) : ({ const Value t128094[] = {L3_59811, self, X_59817, Y_59818, made(SHAPE(67), {Value(v_59809)}), made(SHAPE(1498), {Value((less(slow5_59822, Value(9.0), 1) ? 0.3 : (less(slow5_59822, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6552, undefined, t128094, uint32_t(6)); })));
if (!truthy(to_59832)) {
{
(void)({ const Value t128095 = self; invoke(t128095, NM(552), SITE(87077), nullptr, uint32_t(0)); });
(void)({ const Value t128096 = null; set(self, NM(1024), t128096, SITE(87078)); t128096; });
continue;
}
}
(void)({ const Value t128097 = to_59832; const Value t128098 = listOf(t128097); ux_59830 = element(t128098, 0.0); uz_59831 = element(t128098, 1.0); t128097; });
Value nx_59833 = ({ Value t128100 = get(self, NM(7), SITE(87079)); add(t128100, Value(({ Value t128099 = ux_59830; (num(t128099) * num(add(q2_59829, Value(0.15)))); }))); }); Value nz_59834 = ({ Value t128102 = get(self, NM(138), SITE(87080)); add(t128102, Value(({ Value t128101 = uz_59831; (num(t128101) * num(add(q2_59829, Value(0.15)))); }))); }); Value g_59835 = ({ const Value t128112 = ({ const Value t128103 = L3_59811; ({ const Value t128104[] = {nx_59833, nz_59834, get(self, NM(7), SITE(87081)), get(self, NM(138), SITE(87082))}; invoke(t128103, NM(981), SITE(87083), t128104, uint32_t(4)); }); }); truthy(t128112) ? t128112 : ({ const bool t128111 = (!truthy(({ const Value t128105 = L3_59811; ({ const Value t128106[] = {x_59806, z_59807}; invoke(t128105, NM(1022), SITE(87084), t128106, uint32_t(2)); }); })) && !truthy(({ const Value t128107 = L3_59811; ({ const Value t128108[] = {get(self, NM(7), SITE(87085)), get(self, NM(138), SITE(87086))}; invoke(t128107, NM(1022), SITE(87087), t128108, uint32_t(2)); }); }))); !t128111 ? Value(t128111) : ({ const Value t128109 = L3_59811; ({ const Value t128110[] = {nx_59833, nz_59834}; invoke(t128109, NM(1022), SITE(87088), t128110, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t128118 = g_59835; !truthy(t128118) ? t128118 : Value(({ Value t128117 = ({ const Value t128114 = add(({ const Value t128113 = get(self, NM(1479), SITE(87089)); truthy(t128113) ? t128113 : Value(0.0); }), dt_59828); set(self, NM(1479), t128114, SITE(87090)); t128114; }); less(t128117, Value((truthy(({ const Value t128116 = get(g_59835, NM(59), SITE(87091)); !truthy(t128116) ? t128116 : ({ const Value t128115 = get(g_59835, NM(968), SITE(87092)); truthy(t128115) ? t128115 : Value(less(get(g_59835, NM(152), SITE(87093)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t128119 = self; invoke(t128119, NM(552), SITE(87094), nullptr, uint32_t(0)); });
(void)(slow5_59822 = Value(0.0));
if (truthy(({ const bool t128124 = less(get(g_59835, NM(187), SITE(87095)), Value(0.1), 1); t128124 ? Value(t128124) : ({ const Value t128123 = ({ const Value t128121 = get(g_59835, NM(59), SITE(87096)); !truthy(t128121) ? t128121 : ({ const Value t128120 = get(g_59835, NM(968), SITE(87097)); truthy(t128120) ? t128120 : Value(less(get(g_59835, NM(152), SITE(87098)), Value(0.0), 0)); }); }); !truthy(t128123) ? t128123 : Value(less(({ const Value t128122 = get(self, NM(1670), SITE(87099)); truthy(t128122) ? t128122 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t128126 = add(({ const Value t128125 = get(self, NM(1670), SITE(87100)); truthy(t128125) ? t128125 : Value(0.0); }), Value(1.0)); set(self, NM(1670), t128126, SITE(87101)); t128126; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t128127 = self; ({ const Value t128128[] = {x_59806, z_59807, o_59808}; invoke(t128127, NM(958), SITE(87102), t128128, uint32_t(3)); }); })});
(void)({ const double t128129 = 0.0; set(self, NM(1670), Value(t128129), SITE(87103)); t128129; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t128133 = ({ const Value t128130[] = {Value(0.0), Value(({ Value t128132 = ({ const Value t128131 = get(self, NM(1479), SITE(87104)); truthy(t128131) ? t128131 : Value(0.0); }); (num(t128132) - (num(dt_59828) * 0.5)); }))}; call(G.max8_1404, undefined, t128130, uint32_t(2)); }); set(self, NM(1479), t128133, SITE(87105)); t128133; });
(void)({ const Value t128134 = self; const Value t128136 = get(t128134, NM(7), SITE(87106)); const Value t128137 = add(t128136, Value((num(ux_59830) * num(q2_59829)))); set(t128134, NM(7), t128137, SITE(87107)); t128137; });
(void)({ const Value t128138 = self; const Value t128140 = get(t128138, NM(138), SITE(87108)); const Value t128141 = add(t128140, Value((num(uz_59831) * num(q2_59829)))); set(t128138, NM(138), t128141, SITE(87109)); t128141; });
if ((less(({ const Value t128142[] = {ux_59830}; call(G.abs7_1405, undefined, t128142, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t128143[] = {Value(dx_59825)}; call(G.abs7_1405, undefined, t128143, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t128144 = (less(ux_59830, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(144), Value(t128144), SITE(87110)); t128144; });
}
(void)({ const Value t128145 = listed({Value((num(ux_59830) * v_59809)), Value((num(uz_59831) * v_59809))}); set(self, NM(1024), t128145, SITE(87111)); t128145; });
(void)({ const Value t128146 = self; ({ const Value t128147[] = {q2_59829, Value(v_59809)}; invoke(t128146, NM(1785), SITE(87112), t128147, uint32_t(2)); }); });
if (truthy(({ Value t128149; t128149 = ({ const Value t128150 = o_59808; const Value t128151 = get(t128150, NM(984), SITE(87113)); if (t128151.none()) goto L128148; call(t128151, t128150, nullptr, uint32_t(0)); }); L128148: t128149; }))) {
{
(void)({ const Value t128152 = self; invoke(t128152, NM(552), SITE(87114), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t128153 = self; invoke(t128153, NM(552), SITE(87115), nullptr, uint32_t(0)); });
(void)({ const bool t128154 = false; set(self, NM(682), Value(t128154), SITE(87116)); t128154; });
co_return undefined;
}
Value w9277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 40092
Value w9309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59947 = c[0]; Value owner_59948 = c[1]; Value t128564 = c[2]; if (t128564.undef()) t128564 = Value(object()); Value o_59949 = t128564; 
Value c2_59950 = element(G.COATS_1382, kind3_59947); Value a2_59951 = ({ const Value t128565 = self; ({ const Value t128566[] = {({ Obj* t128567 = object(10); t128567->put(NM(986), kind3_59947); t128567->put(NM(193), (truthy(c2_59950) ? element(c2_59950, double(i32(({ Value t128569 = ({ const Value t128568 = self; invoke(t128568, NM(157), SITE(87461), nullptr, uint32_t(0)); }); (num(t128569) * num(lengthOf(c2_59950, SITE(87462)))); })) | i32(0.0))) : TX(57))); t128567->put(NM(800), element(G.MARKS2_1383, kind3_59947)); t128567->put(NM(163), ({ const Value t128570 = self; ({ const Value t128571[] = {Value(0.92), Value(1.08)}; invoke(t128570, NM(145), SITE(87463), t128571, uint32_t(2)); }); })); t128567->put(NM(997), owner_59948); t128567->put(NM(966), ({ const Value t128572 = get(o_59949, NM(966), SITE(87464)); !t128572.none() ? t128572 : Value(!!truthy(owner_59948)); })); t128567->put(NM(978), (truthy(owner_59948) ? ({ const Value t128573 = self; ({ const Value t128574[] = {Value(0.8), Value(1.15)}; invoke(t128573, NM(145), SITE(87465), t128574, uint32_t(2)); }); }) : Value(0.0))); t128567->put(NM(940), Value(1.25)); t128567->put(NM(799), Value(!!truthy(get(o_59949, NM(193), SITE(87466))))); copyInto(t128567, o_59949); Value{t128567}; }), ({ const Value t128576 = get(o_59949, NM(7), SITE(87467)); !t128576.none() ? t128576 : (truthy(owner_59948) ? Value(({ Value t128575 = get(owner_59948, NM(7), SITE(87468)); (num(t128575) - (num(get(owner_59948, NM(144), SITE(87469))) * 0.9)); })) : get(self, NM(7), SITE(87470))); }), ({ const Value t128578 = get(o_59949, NM(138), SITE(87471)); !t128578.none() ? t128578 : (truthy(owner_59948) ? ({ const Value t128577[] = {Value(10.0), Value((num(get(owner_59948, NM(138), SITE(87472))) - 0.12))}; call(G.max8_1404, undefined, t128577, uint32_t(2)); }) : get(self, NM(138), SITE(87473))); })}; invoke(t128565, NM(476), SITE(87474), t128566, uint32_t(3)); }); });
(void)({ const Value t128580 = a2_59951; Value t128579 = get(t128580, NM(193), SITE(87475)); if (!truthy(t128579)) { t128579 = (truthy(c2_59950) ? element(c2_59950, 0.0) : TX(57)); set(t128580, NM(193), t128579, SITE(87476)); } t128579; });
if (truthy(owner_59948)) {
(void)({ const Value t128581 = get(owner_59948, NM(144), SITE(87477)); set(a2_59951, NM(144), t128581, SITE(87478)); t128581; });
}
return a2_59951;
}
// function 40728
Value w9426(const Call& c) { (void)c;   const Value K_60313 = c.fn->held_()[0]; const Value a2_60311 = c.fn->held_()[1]; const Value X_60314 = c.fn->held_()[2]; const double m3_60315 = num(c.fn->held_()[3]);   
return ({ Value t129649 = ({ const Value t129641 = K_60313; ({ const Value t129642[] = {X_60314, get(a2_60311, NM(138), SITE(88492))}; invoke(t129641, NM(322), SITE(88493), t129642, uint32_t(2)); }); }); f1571(K_60313, a2_60311, t129649, ({ const Value t129643 = K_60313; ({ const Value t129644[] = {({ Value t129648 = ({ const Value t129645 = get(K_60313, NM(149), SITE(88494)); ({ const Value t129646[] = {X_60314}; invoke(t129645, NM(42), SITE(88495), t129646, uint32_t(1)); }); }); add(t129648, ({ const Value t129647 = get(a2_60311, NM(679), SITE(88496)); truthy(t129647) ? t129647 : Value(0.0); })); }), get(a2_60311, NM(138), SITE(88497))}; invoke(t129643, NM(323), SITE(88498), t129644, uint32_t(2)); }); }), m3_60315); });
}
// function 40851
Value w9447(const Call& c) { (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value x_60345 = c.fn->held_()[3]; const Value m3_60347 = c.fn->held_()[4]; const Value d_60350 = c.fn->held_()[5]; const Value y_60346 = c.fn->held_()[6];  const Value t129783 = listOf(c[0]); Value u_60375 = element(t129783, 0.0); Value v_60376 = element(t129783, 1.0); Value i_60377 = c[1]; 
return ({ const Value t129784 = c2_60349; const Value t129785 = element(t129784, (truthy(i_60377) ? TX(116) : TX(117))); ({ const Value t129786[] = {f9440(u_60375, x_60345, m3_60347, d_60350), Value(f9441(v_60376, y_60346, m3_60347))}; call(t129785, t129784, t129786, uint32_t(2)); }); });
}
// bucket 41025
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K_60647 = c[0]; Value a2_60648 = c[1]; Value x_60649 = c[2]; Value y_60650 = c[3]; Value m3_60651 = c[4]; Value t_60652 = c[5]; Value line8_60653 = c[6]; 
return ({ const Value t130086 = ({ const Value t130085[] = {K_60647, a2_60648, x_60649, y_60650, m3_60651, line8_60653}; call(G.pen2_1427, undefined, t130085, uint32_t(6)); }); ({ const Value t130087[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t130088[] = {({ const Value t130089 = get(a2_60648, NM(170), SITE(88732)); truthy(t130089) ? t130089 : TX(462); })}; call(t_60652, undefined, t130088, uint32_t(1)); })}; invoke(t130086, NM(306), SITE(88733), t130087, uint32_t(2)); }); });
}
// constructor 42431
Value w9542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61064 = c[0]; 
(void)({ const Value t131171 = w_61064; set(self, NM(4), t131171, SITE(89483)); t131171; });
(void)({ const Value t131172 = null; set(self, NM(152), t131172, SITE(89484)); t131172; });
(void)({ const double t131173 = 0.0; set(self, NM(78), Value(t131173), SITE(89485)); t131173; });
(void)({ const double t131174 = 0.0; set(self, NM(187), Value(t131174), SITE(89486)); t131174; });
(void)({ const Value t131175 = construct(global(NM(422), SITE(89487)), nullptr, uint32_t(0)); set(self, NM(832), t131175, SITE(89488)); t131175; });
(void)({ const Value t131176 = construct(global(NM(422), SITE(89489)), nullptr, uint32_t(0)); set(self, NM(898), t131176, SITE(89490)); t131176; });
(void)({ const Value t131177 = construct(global(NM(422), SITE(89491)), nullptr, uint32_t(0)); set(self, NM(842), t131177, SITE(89492)); t131177; });
(void)({ const double t131178 = 0.0; set(self, NM(1483), Value(t131178), SITE(89493)); t131178; });
(void)({ const double t131179 = 0.0; set(self, NM(223), Value(t131179), SITE(89494)); t131179; });
return self;
}
// lamp2 43972
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61276 = c[0]; Value dim15_61277 = c[1]; 
double up6_61278 = ({ double t131603 = std::sin(({ Value t131602 = ({ const Value t131601[] = {add(f3_61276, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1477, undefined, t131601, uint32_t(3)); }); (num(t131602) * G.RAD3_1476); })); (t131603 / std::sin((48.0 * G.RAD3_1476))); }); Value seen2_61279 = ({ const Value t131604[] = {Value((2.0 * num(f3_61276)))}; call(G.round3_1482, undefined, t131604, uint32_t(1)); }); double coat3_61280 = ({ double t131607 = (0.05 + (0.15 * num(({ const Value t131605[] = {Value(5.0), Value(14.0), f3_61276}; call(G.soft2_1478, undefined, t131605, uint32_t(3)); })))); (t131607 + (0.3 * Jpow(std::sin(({ double t131606 = Jmax(0.0, (num(f3_61276) - 3.0)); (t131606 * G.RAD3_1476); })), 2.0))); });
return listed({({ const Value t131608[] = {Value(({ double t131610 = (coat3_61280 * num(seen2_61279)); (t131610 + (0.08 * num(({ const Value t131609[] = {Value(20.0), Value(70.0), f3_61276}; call(G.soft2_1478, undefined, t131609, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1477, undefined, t131608, uint32_t(3)); }), ({ const Value t131611[] = {Value(({ double t131615 = ((up6_61278 < 1.0) ? (((1.0 - up6_61278) * 0.82) * num(dim15_61277)) : 0.0); (t131615 + ({ double t131614 = (0.1 * (1.0 - num(({ const Value t131612[] = {Value(0.03), Value(0.3), seen2_61279}; call(G.soft2_1478, undefined, t131612, uint32_t(3)); })))); (t131614 * num(({ const Value t131613[] = {Value((-24.0)), Value((-4.0)), f3_61276}; call(G.soft2_1478, undefined, t131613, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1477, undefined, t131611, uint32_t(3)); })});
}
// function 44527
Value w9630(const Call& c) { (void)c;     Value q2_61481 = c[0]; 
return ({ const Value t131985 = q2_61481; invoke(t131985, NM(1097), SITE(90057), nullptr, uint32_t(0)); });
}
// compressor 48983
Value w9740(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1773;
}
// lost 49063
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_61709 = c[0]; 
return ({ const Value t132466[] = {Value(((0.72 - num(paint4_61709)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_255, undefined, t132466, uint32_t(3)); });
}
// function 49430
Value w9869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62096 = c.fn->held_()[0]; const Value dirt2_62103 = c.fn->held_()[1]; const Value j_62095 = c.fn->held_()[2]; const Value line8_62100 = c.fn->held_()[3];  Value h4_62109 = c[0]; 
Value X_62110 = add(S03_62096, Value(({ Value t133217 = ({ const Value t133216[] = {Value(0.0)}; call(h4_62109, undefined, t133216, uint32_t(1)); }); (num(t133217) * G.CELL7_1584); })));
double n3_62111 = double(i32((10.0 + (12.0 * num(({ const Value t133218[] = {Value(1.0)}; call(h4_62109, undefined, t133218, uint32_t(1)); }))))) | i32(0.0)); double c2_62112 = (less(({ const Value t133219[] = {Value(2.0)}; call(h4_62109, undefined, t133219, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_263); double u_62113 = (0.55 + (0.28 * num(({ const Value t133220[] = {Value(3.0)}; call(h4_62109, undefined, t133220, uint32_t(1)); }))));
if ((!truthy(({ const Value t133221[] = {X_62110}; call(dirt2_62103, undefined, t133221, uint32_t(1)); })) || !truthy(({ const Value t133222[] = {add(X_62110, Value((n3_62111 * u_62113)))}; call(dirt2_62103, undefined, t133222, uint32_t(1)); })))) {
return undefined;
}
{ double i_62114 = 0.0;
for (; (i_62114 < n3_62111); (i_62114 = (i_62114 + 1.0))) {
{
Value m3_62115 = ({ const Value t133224[] = {Value(((M_PI * (i_62114 + 0.5)) / n3_62111))}; call(G.sin8_1593, undefined, t133224, uint32_t(1)); }); double a2_62116 = ({ double t133227 = (1.5 * (0.5 + (0.5 * num(m3_62115)))); (t133227 * (0.8 + (0.3 * num(({ const Value t133225 = self; ({ const Value t133226[] = {Value(207.0), j_62095, Value(i_62114)}; invoke(t133225, NM(202), SITE(90656), t133226, uint32_t(3)); }); }))))); });
(void)({ const Value t133228[] = {listed({listed({X_62110, Value((c2_62112 - a2_62116))}), listed({({ Value t133231 = X_62110; add(t133231, Value(((num(({ const Value t133229 = self; ({ const Value t133230[] = {Value(208.0), j_62095, Value(i_62114)}; invoke(t133229, NM(202), SITE(90657), t133230, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_62112 + (a2_62116 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1569), {Value(1.0)})}; call(line8_62100, undefined, t133228, uint32_t(4)); });
(void)(X_62110 = ({ Value t133234 = X_62110; add(t133234, Value((u_62113 * (0.85 + (0.3 * num(({ const Value t133232 = self; ({ const Value t133233[] = {Value(209.0), j_62095, Value(i_62114)}; invoke(t133232, NM(202), SITE(90658), t133233, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// mmh 51366
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value r_62957 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t134641[] = {r_62957}; call(G.clamp4_255, undefined, t134641, uint32_t(1)); })), 2.6)));
}
// name 51549
Value w10006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63018 = get(self, NM(1307), SITE(91504)); Value n3_63019 = get(self, NM(979), SITE(91505)); Value names6_63020 = made(SHAPE(1605), {TX(7089), TX(7109), TX(7110), TX(7101)});
if (truthy(({ const Value t134828 = ({ const Value t134827 = o_63018; !truthy(t134827) ? t134827 : Value(less(get(o_63018, NM(133), SITE(91506)), Value(0.05), 1)); }); !truthy(t134828) ? t134828 : Value(((equal(n3_63019, TX(7100)) || equal(n3_63019, TX(7099))) || equal(n3_63019, TX(7101)))); }))) {
return (less(get(o_63018, NM(931), SITE(91507)), Value(0.5), 1) ? (equal(n3_63019, TX(7101)) ? TX(7111) : TX(7106)) : n3_63019);
}
return ({ const Value t134829 = element(names6_63020, n3_63019); truthy(t134829) ? t134829 : n3_63019; });
}
// step 52087
Value w10046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63236 = c[0]; Value dt_63237 = c[1]; 
(void)({ const Value t135677 = K_63236; set(self, NM(2992), t135677, SITE(92237)); t135677; });
Value o_63238 = get(K_63236, NM(150), SITE(92238)); Value q2_63239 = ({ const Value t135680 = ({ const Value t135678 = self; ({ const Value t135679[] = {o_63238}; invoke(t135678, NM(549), SITE(92239), t135679, uint32_t(1)); }); }); set(self, NM(595), t135680, SITE(92240)); t135680; }); Value r_63240 = get(self, NM(1305), SITE(92241));
if (less(dt_63237, Value(0.0), 1)) {
for (Keys t135681(G.RATES2_1720); t135681.next();) { Value k_63241 = t135681.now();
{
Value R4_63242 = element(G.RATES2_1720, k_63241); Value on13_63243 = (truthy(get(o_63238, NM(481), SITE(92243))) ? Value(0.0) : ({ const Value t135682 = R4_63242; ({ const Value t135683[] = {q2_63239}; invoke(t135682, NM(947), SITE(92242), t135683, uint32_t(1)); }); }));
if (({ Value t135684 = element(get(self, NM(2782), SITE(92244)), k_63241); equal(t135684, ({ 0.0; undefined; })); })) {
(void)({ Value t135688 = get(self, NM(2782), SITE(92249)); ({ const Value t135687 = (truthy(get(R4_63242, NM(485), SITE(92248))) ? ({ const Value t135685[] = {element(get(R4_63242, NM(485), SITE(92245)), 0.0), element(get(R4_63242, NM(485), SITE(92246)), 1.0), call(r_63240, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t135685, uint32_t(3)); }) : Value((({ double t135686 = ((-std::log((1.0 - (0.999 * num(call(r_63240, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t135686 / num(get(R4_63242, NM(202), SITE(92247)))); }) * 0.7))); put(t135688, k_63241, t135687); t135687; }); });
}
if (less(on13_63243, Value(0.02), 0)) {
continue;
}
(void)({ const Value t135689 = get(self, NM(2782), SITE(92250)); const Value t135690 = k_63241; const Value t135691 = element(t135689, t135690); const double t135692 = (num(t135691) - (num(dt_63237) * num(on13_63243))); put(t135689, t135690, Value(t135692)); t135692; });
if (less(element(get(self, NM(2782), SITE(92251)), k_63241), Value(0.0), 2)) {
{
(void)({ Value t135697 = get(self, NM(2782), SITE(92255)); ({ const double t135696 = ({ Value t135695 = get(R4_63242, NM(1583), SITE(92252)); (num(t135695) - ({ double t135694 = std::log((1.0 - (0.999 * num(call(r_63240, undefined, nullptr, uint32_t(0)))))); (t135694 * Jmax(10.0, ({ double t135693 = (3600.0 / num(get(R4_63242, NM(202), SITE(92253)))); (t135693 - num(get(R4_63242, NM(1583), SITE(92254)))); }))); })); }); put(t135697, k_63241, Value(t135696)); t135696; }); });
if (less(lengthOf(get(self, NM(203), SITE(92256)), SITE(92257)), Value(9.0), 0)) {
(void)({ const Value t135698 = self; ({ const Value t135699[] = {K_63236, k_63241}; invoke(t135698, NM(2412), SITE(92258), t135699, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_63244 = lengthOf(get(self, NM(203), SITE(92259)), SITE(92260));
for (; truthy(({ const double t135701 = num(i_63244); i_63244 = Value((t135701 - 1.0)); t135701; })); ) {
{
Value e_63245 = ({ Value t135702 = get(self, NM(203), SITE(92261)); element(t135702, i_63244); });
(void)({ const Value t135703 = e_63245; const Value t135705 = get(t135703, NM(152), SITE(92262)); const Value t135706 = add(t135705, dt_63237); set(t135703, NM(152), t135706, SITE(92263)); t135706; });
(void)({ const Value t135707 = e_63245; const Value t135709 = get(t135707, NM(113), SITE(92264)); const Value t135710 = add(t135709, Value((num(({ Value t135713 = get(e_63245, NM(2993), SITE(92265)); add(t135713, Value(({ double t135712 = (0.16 * num(get(e_63245, NM(2994), SITE(92266)))); (t135712 * num(({ const Value t135711[] = {get(e_63245, NM(50), SITE(92267)), Value(3.0), Value((num(get(e_63245, NM(152), SITE(92268))) * 0.9))}; call(G.noise_260, undefined, t135711, uint32_t(3)); }))); }))); })) * num(dt_63237)))); set(t135707, NM(113), t135710, SITE(92269)); t135710; });
Value x_63246 = ({ const Value t135714 = K_63236; ({ const Value t135715[] = {get(e_63245, NM(113), SITE(92270)), get(e_63245, NM(138), SITE(92271))}; invoke(t135714, NM(322), SITE(92272), t135715, uint32_t(2)); }); }); double pad3_63247 = ({ double t135717 = (5.0 * num(get(K_63236, NM(201), SITE(92273)))); (t135717 / num(({ Value t135716 = get(e_63245, NM(138), SITE(92274)); add(t135716, get(K_63236, NM(313), SITE(92275))); }))); });
if (((less(get(e_63245, NM(152), SITE(92276)), Value(45.0), 1) || (less(get(e_63245, NM(144), SITE(92280)), Value(0.0), 0) ? less(x_63246, Value((num(get(get(K_63236, NM(112), SITE(92277)), NM(7), SITE(92278))) - pad3_63247)), 0) : less(x_63246, add(get(K_63236, NM(326), SITE(92279)), Value(pad3_63247)), 1))) || (less(get(e_63245, NM(144), SITE(92284)), Value(0.0), 0) ? less(x_63246, add(get(K_63236, NM(326), SITE(92281)), Value(900.0)), 1) : less(x_63246, Value((num(get(get(K_63236, NM(112), SITE(92282)), NM(7), SITE(92283))) - 900.0)), 0)))) {
(void)({ const Value t135718 = get(self, NM(203), SITE(92285)); ({ const Value t135719[] = {i_63244, Value(1.0)}; invoke(t135718, NM(343), SITE(92286), t135719, uint32_t(2)); }); });
} else {
if (((equal(get(e_63245, NM(163), SITE(92287)), TX(546)) && !truthy(get(e_63245, NM(2115), SITE(92288)))) && (std::fabs((num(x_63246) - (num(({ Value t135720 = get(get(K_63236, NM(112), SITE(92289)), NM(7), SITE(92290)); add(t135720, get(K_63236, NM(326), SITE(92291))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t135721 = true; set(e_63245, NM(2115), Value(t135721), SITE(92292)); t135721; });
(void)({ const Value t135722 = get(self, NM(1369), SITE(92293)); ({ const Value t135723[] = {made(SHAPE(373), {TX(7118), Value((num(get(e_63245, NM(138), SITE(92294))) * 0.6)), Value(0.0)})}; invoke(t135722, NM(2), SITE(92295), t135723, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// P15 52131
Value w10050(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63267 = c.fn->held_()[0]; const Value e_63268 = c.fn->held_()[1];  Value col_63278 = c[0]; 
return ({ const Value t135815 = self; ({ const Value t135816[] = {K_63267, get(e_63268, NM(138), SITE(92388)), col_63278}; invoke(t135815, NM(296), SITE(92389), t135816, uint32_t(3)); }); });
}
// e 54045
Value w10198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64582 = c[0]; Value b_64583 = c[1]; Value r_64584 = c[2]; Value q2_64585 = c[3]; Value f3_64586 = c[4]; Value t138695 = c[5]; if (t138695.undef()) t138695 = Value(1.0); Value s2_64587 = t138695; Value lw_64588 = c[6]; 
Value x_64589 = get(self, NM(7), SITE(94703));
(void)({ const Value t138696 = x_64589; invoke(t138696, NM(179), SITE(94704), nullptr, uint32_t(0)); });
(void)({ const Value t138697 = x_64589; ({ const Value t138698[] = {a2_64582, b_64583, r_64584, q2_64585, Value(0.0), Value(0.0), Value(G.TAU29_1736)}; invoke(t138697, NM(180), SITE(94705), t138698, uint32_t(7)); }); });
if (truthy(f3_64586)) {
{
(void)({ const Value t138699 = f3_64586; set(x_64589, NM(27), t138699, SITE(94706)); t138699; });
(void)({ const Value t138700 = x_64589; invoke(t138700, NM(181), SITE(94707), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138701 = self; ({ const Value t138702[] = {s2_64587, lw_64588}; invoke(t138701, NM(268), SITE(94708), t138702, uint32_t(2)); }); });
return undefined;
}
// function 55106
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65047 = c[0]; 
for (Walk t139935(listed({Value((-0.8)), Value(0.8)})); t139935.next();) { Value a2_65048 = t139935.now();
(void)({ const Value t139936 = p3_65047; ({ const Value t139937[] = {listed({listed({a2_65048, Value(0.0)}), listed({a2_65048, Value(0.9)})}), TX(1730), Value(0.04)}; invoke(t139936, NM(203), SITE(95405), t139937, uint32_t(3)); }); });
}
(void)({ const Value t139938 = p3_65047; ({ const Value t139939[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1803), G.INK5_1809, Value(0.02)}; invoke(t139938, NM(157), SITE(95406), t139939, uint32_t(7)); }); });
(void)({ const Value t139940 = p3_65047; ({ const Value t139941[] = {TX(7378), Value(0.0), Value(0.7), Value(0.36), TX(7379)}; invoke(t139940, NM(152), SITE(95407), t139941, uint32_t(5)); }); });
return undefined;
}
// mesh 55143
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value p_65054 = c[0]; Value x_65055 = c[1]; Value push_65056 = c[2]; Value near13_65057 = c[3]; 
double y12_65058 = 2.0;
for (Walk t139956((truthy(near13_65057) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t139956.next();) { Value q2_65061 = t139956.now();
{
Value l_65062 = Value(array());
{ double y_65063 = 0.0;
for (; (y_65063 <= (y12_65058 + 0.01)); (void)(y_65063 = (y_65063 + 0.1))) {
(void)({ const Value t139958 = l_65062; ({ const Value t139959[] = {listed({({ Value t139960 = f10340(y_65063, x_65055, push_65056, y12_65058, near13_65057); add(t139960, Value((num(q2_65061) * (1.0 - (0.25 * num(push_65056)))))); }), Value(y_65063)})}; invoke(t139958, NM(2), SITE(95415), t139959, uint32_t(1)); }); });
} }
(void)({ const Value t139961 = p_65054; ({ const Value t139962[] = {l_65062, TX(7382), Value(0.04)}; invoke(t139961, NM(203), SITE(95416), t139962, uint32_t(3)); }); });
(void)({ const Value t139963 = p_65054; ({ const Value t139964[] = {l_65062, TX(1812), Value(0.026)}; invoke(t139963, NM(203), SITE(95417), t139964, uint32_t(3)); }); });
}
}
{ double y_65064 = 0.12;
for (; (y_65064 < y12_65058); (void)(y_65064 = (y_65064 + 0.22))) {
(void)({ const Value t139966 = p_65054; ({ const Value t139967[] = {listed({listed({f10340(y_65064, x_65055, push_65056, y12_65058, near13_65057), Value(y_65064)}), listed({({ Value t139969 = f10340(y_65064, x_65055, push_65056, y12_65058, near13_65057); add(t139969, Value(({ double t139968 = (truthy(near13_65057) ? 0.52 : 0.4); (t139968 * (1.0 - (0.25 * num(push_65056)))); }))); }), Value((y_65064 + 0.02))})}), TX(1813), Value(0.02)}; invoke(t139966, NM(203), SITE(95418), t139967, uint32_t(3)); }); });
} }
if (truthy(near13_65057)) {
{
(void)({ const Value t139970 = p_65054; ({ const Value t139971[] = {add(x_65055, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1827), G.INK5_1809, Value(0.02)}; invoke(t139970, NM(157), SITE(95419), t139971, uint32_t(7)); }); });
{ double y_65065 = 0.2;
for (; (y_65065 < 2.1); (void)(y_65065 = (y_65065 + 0.4))) {
(void)({ const Value t139973 = p_65054; ({ const Value t139974[] = {add(x_65055, Value(0.56)), Value(y_65065), Value(0.1), Value(0.16), TX(1803), Value(0.0)}; invoke(t139973, NM(157), SITE(95420), t139974, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// paint 55766
Value w10372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65215 = c[0]; Value kind3_65216 = c[1]; Value s2_65217 = c[2]; 
const Value t140291 = K_65215; needObject(t140291); Value L3_65218 = get(t140291, NM(191), SITE(95656)); Value mixc17_65219 = get(t140291, NM(263), SITE(95657)); Value ground5_65220 = get(t140291, NM(391), SITE(95658)); Value WHITE34_65221 = get(t140291, NM(1064), SITE(95659)); Value BLACK22_65222 = get(t140291, NM(1065), SITE(95660));
(void)({ s2_65217; undefined; });
return (equal(kind3_65216, TX(1836)) ? ({ const Value t140292[] = {get(L3_65218, NM(79), SITE(95661)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_65218, NM(292), SITE(95662))))))}; call(mixc17_65219, undefined, t140292, uint32_t(3)); }) : (equal(kind3_65216, TX(408)) ? ({ const Value t140293[] = {ground5_65220, WHITE34_65221, Value(0.12)}; call(mixc17_65219, undefined, t140293, uint32_t(3)); }) : (equal(kind3_65216, TX(1837)) ? ({ const Value t140294[] = {ground5_65220, BLACK22_65222, Value(0.45)}; call(mixc17_65219, undefined, t140294, uint32_t(3)); }) : (equal(kind3_65216, TX(763)) ? ({ const Value t140295[] = {({ const Value t140296 = L3_65218; ({ const Value t140297[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t140296, NM(296), SITE(95663), t140297, uint32_t(1)); }); }), ({ const Value t140298[] = {get(L3_65218, NM(302), SITE(95664)), ground5_65220, Value(0.5)}; call(mixc17_65219, undefined, t140298, uint32_t(3)); }), Value(0.25)}; call(mixc17_65219, undefined, t140295, uint32_t(3)); }) : ({ const Value t140299[] = {ground5_65220, ({ const Value t140300[] = {get(L3_65218, NM(302), SITE(95665)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_65218, NM(292), SITE(95666)))))}; call(mixc17_65219, undefined, t140300, uint32_t(3)); }), Value((equal(kind3_65216, TX(1838)) ? 0.5 : 0.46))}; call(mixc17_65219, undefined, t140299, uint32_t(3)); })))));
}
// under4 57031
Value w10428(const Call& c) { (void)c;     Value K_65474 = c[0]; Value P15_65475 = c[1]; Value f3_65476 = c[2]; 
if (truthy(get(K_65474, NM(529), SITE(95883)))) {
(void)({ const Value t140720 = get(get(K_65474, NM(529), SITE(95884)), NM(913), SITE(95885)); ({ const Value t140721[] = {f3_65476}; invoke(t140720, NM(2), SITE(95886), t140721, uint32_t(1)); }); });
} else {
(void)({ const Value t140722[] = {K_65474, P15_65475}; call(f3_65476, undefined, t140722, uint32_t(2)); });
}
return undefined;
}
// out3 63498
Value w10586(const Call& c) { (void)c;     Value K_66593 = c[0]; 
return Value((less(get(get(K_66593, NM(150), SITE(97565)), NM(133), SITE(97566)), Value(0.3), 0) && less(get(get(K_66593, NM(191), SITE(97567)), NM(377), SITE(97568)), Value((-14.0)), 1)));
}
// at15 64033
Value f10666(double X_66974, Value K_66911) { 
return ({ const Value t144326 = get(K_66911, NM(149), SITE(98093)); ({ const Value t144327[] = {Value(X_66974), Value(function(w10667, "", 1, {}, 2))}; invoke(t144326, NM(328), SITE(98094), t144327, uint32_t(2)); }); });
}
// has 64059
Value w10672(const Call& c) { (void)c;     Value R4_66991 = c[0]; 
return get(R4_66991, NM(3055), SITE(98097));
}
// shape6 65019
Value w10772(const Call& c) { (void)c;     Value up6_67403 = c[0]; Value down5_67404 = c[1]; Value flat11_67405 = c[2]; Value tall2_67406 = c[3]; 
return Value(function(w10773, "", 5, {up6_67403, down5_67404, flat11_67405, tall2_67406}, 2));
}
// function 65451
Value w10804(const Call& c) { (void)c;   const Value K_67499 = c.fn->held_()[0];  Value q2_67500 = c[0]; 
return ({ const Value t145402 = K_67499; ({ const Value t145403[] = {({ const Value t145404 = K_67499; ({ const Value t145405[] = {({ const Value t145406 = get(K_67499, NM(191), SITE(98785)); ({ const Value t145407[] = {q2_67500}; invoke(t145406, NM(296), SITE(98786), t145407, uint32_t(1)); }); }), get(get(K_67499, NM(191), SITE(98787)), NM(79), SITE(98788)), Value(0.14)}; invoke(t145404, NM(263), SITE(98789), t145405, uint32_t(3)); }); })}; invoke(t145402, NM(262), SITE(98790), t145403, uint32_t(1)); }); });
}
// pronghorn 66725
Value w10912(const Call& c) { (void)c;     Value K_68128 = c[0]; Value q2_68129 = c[1]; Value T5_68130 = c[2]; 
(void)({ const Value t147270 = K_68128; ({ const Value t147271[] = {q2_68129, TX(7617), made(SHAPE(1286), {Value(double(i32((3.0 + (num(({ const Value t147272 = T5_68130; ({ const Value t147273[] = {Value(1.0)}; invoke(t147272, NM(157), SITE(99931), t147273, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7618), TX(7619)}), listed({TX(7620), TX(7621)})})})}; invoke(t147270, NM(1482), SITE(99932), t147271, uint32_t(3)); }); });
return undefined;
}
// r 67201
Value f10959(double n3_68395, Value i_68385) { Globals& G = *now_; 
return ({ const Value t148012[] = {get(i_68385, NM(136), SITE(100441)), Value(n3_68395)}; call(G.hash_259, undefined, t148012, uint32_t(2)); });
}
// greats 67841
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value K_68646 = c[0]; Value t_68647 = c[1]; 
if (truthy(get(t_68647, NM(3069), SITE(100577)))) {
return get(t_68647, NM(3069), SITE(100578));
}
if (!equal(({ const Value t148386[] = {K_68646, t_68647}; call(G.typeOf_2240, undefined, t148386, uint32_t(2)); }), TX(39))) {
return ({ const Value t148387 = Value(array()); set(t_68647, NM(3069), t148387, SITE(100579)); t148387; });
}
Value l_68648 = ({ const Value t148390 = ({ const Value t148388 = G.GREAT_2236; ({ const Value t148389[] = {Value(function(w11015, "", 2, {K_68646, t_68647}, 2))}; invoke(t148388, NM(16), SITE(100580), t148389, uint32_t(1)); }); }); ({ const Value t148391[] = {Value(function(w11016, "", 2, {}, 2))}; invoke(t148390, NM(68), SITE(100581), t148391, uint32_t(1)); }); }); double room8_68649 = ({ double t148393 = (({ Value t148392 = get(t_68647, NM(76), SITE(100582)); (num(t148392) - num(get(t_68647, NM(78), SITE(100583)))); }) - 700.0); (t148393 / num(lengthOf(l_68648, SITE(100584)))); }); Value busy3_68650 = ({ const Value t148394 = get(K_68646, NM(149), SITE(100585)); ({ const Value t148395[] = {get(t_68647, NM(78), SITE(100586)), get(t_68647, NM(76), SITE(100587)), TX(204)}; invoke(t148394, NM(75), SITE(100588), t148395, uint32_t(3)); }); });
return ({ const Value t148400 = ({ const Value t148398 = ({ const Value t148396 = l_68648; ({ const Value t148397[] = {Value(function(w11017, "", 2, {t_68647, Value(room8_68649), busy3_68650}, 2))}; invoke(t148396, NM(16), SITE(100589), t148397, uint32_t(1)); }); }); ({ const Value t148399[] = {Value(function(w11018, "", 3, {busy3_68650}, 2))}; invoke(t148398, NM(53), SITE(100590), t148399, uint32_t(1)); }); }); set(t_68647, NM(3069), t148400, SITE(100591)); t148400; });
}
// species 68464
Value w11058(const Call& c) { (void)c;     Value r_68748 = c[0]; 
return (less(r_68748, Value(0.74), 0) ? listed({TX(7874), Value(17.0), Value(34.0)}) : (less(r_68748, Value(0.86), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : listed({TX(124), Value(0.8), Value(3.6)})));
}
// broad 69096
Value w11087(const Call& c) { (void)c;     Value h4_68834 = c[0]; Value t148644 = c[1]; if (t148644.undef()) t148644 = Value(0.2); Value beam2_68835 = t148644; 
return Value(((less(h4_68834, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_68835), std::fabs(num(h4_68834)))));
}
// function 69314
Value w11120(const Call& c) { (void)c;     Value p_69027 = c[0]; Value q2_69028 = c[1]; 
return Value(({ Value t149052 = element(p_69027, 1.0); (num(t149052) - num(element(q2_69028, 1.0))); }));
}
// function 69587
Value w11148(const Call& c) { (void)c;   Box* e_69211 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_69214 = c[0]; 
return Value(({ Value t149560 = f11147(element(element(p_69214, 0.0), 0.0)); equal(t149560, e_69211->v); }));
}
// minetown 70312
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_69619 = c[0]; Value i_69620 = c[1]; Value T5_69621 = c[2]; 
Value g_69622 = ({ const Value t150771 = K_69619; ({ const Value t150772[] = {Value(1.0), get(T5_69621, NM(264), SITE(102035))}; invoke(t150771, NM(34), SITE(102036), t150772, uint32_t(2)); }); }); Value P15_69623 = ({ const Value t150773[] = {K_69619, T5_69621, made(SHAPE(1329), {g_69622, Value((less(({ const Value t150774 = T5_69621; ({ const Value t150775[] = {Value(1.0)}; invoke(t150774, NM(157), SITE(102037), t150775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150773, uint32_t(3)); }); Value s2_69624 = get(i_69620, NM(136), SITE(102038));
(void)({ const Value t150776 = P15_69623; ({ const Value t150777[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t150778 = K_69619; ({ const Value t150779[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t150778, NM(309), SITE(102039), t150779, uint32_t(2)); }); })}; invoke(t150776, NM(274), SITE(102040), t150777, uint32_t(2)); }); });

{ double q2_69627 = 3.0;
for (; (q2_69627 >= 0.0); (q2_69627 = (q2_69627 - 1.0))) {
{ double e_69628 = 0.0;
for (; ({ double t150782 = e_69628; (t150782 < (8.0 - q2_69627)); }); (e_69628 = (e_69628 + 1.0))) {
{
double a2_69629 = ({ double t150785 = ({ double t150783 = ((-56.0) + (e_69628 * 14.0)); (t150783 + (q2_69627 * 7.0)); }); (t150785 + (5.0 * num(({ const Value t150784[] = {s2_69624, Value(e_69628), Value(q2_69627)}; call(G.hash_259, undefined, t150784, uint32_t(3)); })))); }); double b_69630 = ((({ double t150787 = ({ Value t150786 = f11212(a2_69629); Jmin(num(t150786), num(f11212((a2_69629 + 8.0)))); }); (t150787 * (q2_69627 + 0.2)); }) / 3.6) - 1.0); double w_69631 = (7.0 + (2.4 * num(({ const Value t150788[] = {s2_69624, Value(e_69628), Value((q2_69627 + 5.0))}; call(G.hash_259, undefined, t150788, uint32_t(3)); })))); Value c2_69632 = ({ Value t150790 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t150790, double(i32((num(({ const Value t150789[] = {s2_69624, Value(e_69628), Value((q2_69627 + 9.0))}; call(G.hash_259, undefined, t150789, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t150791 = P15_69623; ({ const Value t150792[] = {Value(a2_69629), Value((b_69630 - 2.0)), Value(w_69631), Value(5.6), Value(2.2), c2_69632, ({ Value t150794 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t150794, double(i32((num(({ const Value t150793[] = {s2_69624, Value(e_69628), Value((q2_69627 + 11.0))}; call(G.hash_259, undefined, t150793, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t150791, NM(282), SITE(102041), t150792, uint32_t(8)); }); });
(void)({ const Value t150795 = P15_69623; ({ const Value t150796[] = {Value((a2_69629 + 1.0)), Value((b_69630 + 0.8)), Value(2.0), Value(1.0), Value((w_69631 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t150797 = add(s2_69624, Value(e_69628)); add(t150797, Value((q2_69627 * 9.0))); })}; invoke(t150795, NM(283), SITE(102042), t150796, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t150798 = P15_69623; ({ const Value t150799[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t150798, NM(275), SITE(102043), t150799, uint32_t(3)); }); });
(void)({ const Value t150800 = P15_69623; ({ const Value t150801[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t150800, NM(112), SITE(102044), t150801, uint32_t(5)); }); });
(void)({ const Value t150802 = P15_69623; ({ const Value t150803[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t150802, NM(112), SITE(102045), t150803, uint32_t(5)); }); });
(void)({ const Value t150804 = P15_69623; ({ const Value t150805[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_69624, Value(object())}; invoke(t150804, NM(283), SITE(102046), t150805, uint32_t(10)); }); });
(void)({ const Value t150806 = P15_69623; ({ const Value t150807[] = {TX(6643), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t150806, NM(39), SITE(102047), t150807, uint32_t(5)); }); });
(void)({ const Value t150808 = P15_69623; ({ const Value t150809[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t150808, NM(112), SITE(102048), t150809, uint32_t(5)); }); });
(void)({ const Value t150810 = P15_69623; ({ const Value t150811[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t150810, NM(112), SITE(102049), t150811, uint32_t(5)); }); });
(void)({ const Value t150812 = P15_69623; ({ const Value t150813[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t150812, NM(274), SITE(102050), t150813, uint32_t(2)); }); });
return undefined;
}
// function 70395
Value w11217(const Call& c) { (void)c;     Value e_69679 = c[0]; 
return listed({listed({Value((1.0 + (num(e_69679) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_69679) * 0.8))), Value(2.4)})});
}
// streamliner 70741
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_69943 = c[0]; Value q2_69944 = c[1]; Value T5_69945 = c[2]; 
Value P15_69946 = f139(K_69943, T5_69945, undefined); Value c2_69947 = ({ Value t151587 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t151587, Jmod(std::fabs(num(get(q2_69944, NM(140), SITE(102552)))), 3.0)); });
(void)({ const Value t151588 = T5_69945; ({ const Value t151589[] = {get(T5_69945, NM(7), SITE(102553)), get(T5_69945, NM(8), SITE(102554)), Value(4.0)}; invoke(t151588, NM(340), SITE(102555), t151589, uint32_t(3)); }); });
(void)({ const Value t151590 = P15_69946; ({ const Value t151591[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_69947}; invoke(t151590, NM(274), SITE(102556), t151591, uint32_t(2)); }); });
(void)({ const Value t151592 = P15_69946; ({ const Value t151593[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t151592, NM(274), SITE(102557), t151593, uint32_t(2)); }); });
(void)({ const Value t151594 = P15_69946; ({ const Value t151595[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t151594, NM(274), SITE(102558), t151595, uint32_t(2)); }); });
(void)({ const Value t151596 = P15_69946; ({ const Value t151597[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_69944, NM(140), SITE(102559)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t151596, NM(39), SITE(102560), t151597, uint32_t(5)); }); });
for (Walk t151598(listed({Value((-3.2)), Value(2.6)})); t151598.next();) { Value a2_69948 = t151598.now();
(void)({ const Value t151599 = P15_69946; ({ const Value t151600[] = {a2_69948, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151599, NM(261), SITE(102561), t151600, uint32_t(4)); }); });
}
if (!truthy(({ const Value t151601[] = {K_69943}; call(G.out5_2319, undefined, t151601, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t151602[] = {K_69943, q2_69944, Value((-6.0)), made(SHAPE(4), {TX(719), Value(1.0)})}; call(G.one4_2322, undefined, t151602, uint32_t(4)); });
(void)({ const Value t151603[] = {K_69943, q2_69944, Value(1.6), made(SHAPE(1699), {TX(719), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t151603, uint32_t(5)); });
(void)({ const Value t151604[] = {K_69943, q2_69944, Value(6.6), made(SHAPE(1713), {Value((-1.0)), TX(717), TX(6963)}), Value(2.0)}; call(G.one4_2322, undefined, t151604, uint32_t(5)); });
return undefined;
}
// hoops 71143
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_70178 = c[0]; Value q2_70179 = c[1]; Value T5_70180 = c[2]; 
Value P15_70181 = f139(K_70178, T5_70180, undefined); double u_70182 = Jmod((num(get(K_70178, NM(153), SITE(102915))) * 0.5), 1.0); Value a2_70183 = ({ const Value t152137[] = {Value((-1.6)), Value(2.3), ({ const Value t152138[] = {Value(u_70182), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t152138, uint32_t(3)); })}; call(G.mix3_256, undefined, t152137, uint32_t(3)); }); double b_70184 = ((u_70182 < 0.5) ? (1.6 + ({ double t152141 = (7.4 * num(({ const Value t152139[] = {Value(u_70182), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t152139, uint32_t(3)); }))); (t152141 * (1.0 - (0.62 * num(({ const Value t152140[] = {Value(u_70182), Value(0.1), Value(0.5)}; call(G.ease_258, undefined, t152140, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_70182 - 0.5) * 9.0))) * 2.7) * (1.4 - u_70182)));
(void)({ const Value t152142 = P15_70181; ({ const Value t152143[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_70181, NM(268), SITE(102916)), Value(1.6)}; invoke(t152142, NM(275), SITE(102917), t152143, uint32_t(3)); }); });
(void)({ const Value t152144 = P15_70181; ({ const Value t152145[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152144, NM(112), SITE(102918), t152145, uint32_t(5)); }); });
(void)({ const Value t152146 = P15_70181; ({ const Value t152147[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t152146, NM(275), SITE(102919), t152147, uint32_t(3)); }); });
(void)({ const Value t152148 = P15_70181; ({ const Value t152149[] = {a2_70183, Value(b_70184), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t152148, NM(261), SITE(102920), t152149, uint32_t(5)); }); });
(void)({ const Value t152150[] = {K_70178, q2_70179, Value((-2.0)), made(SHAPE(1738), {Value(1.0), ((u_70182 < 0.3) ? TX(1063) : TX(70)), Value(0.9)})}; call(G.one4_2322, undefined, t152150, uint32_t(4)); });
(void)({ const Value t152151[] = {K_70178, q2_70179, Value(0.6), made(SHAPE(1736), {Value((-1.0)), Value(0.86), TX(719)}), Value(1.0)}; call(G.one4_2322, undefined, t152151, uint32_t(5)); });
return undefined;
}
// guardpost 71462
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_70362 = c[0]; Value q2_70363 = c[1]; Value T5_70364 = c[2]; 
Value P15_70365 = f139(K_70362, T5_70364, undefined);
(void)({ const Value t152627 = P15_70365; ({ const Value t152628[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t152627, NM(112), SITE(103192), t152628, uint32_t(5)); }); });
(void)({ const Value t152629 = P15_70365; ({ const Value t152630[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t152629, NM(112), SITE(103193), t152630, uint32_t(5)); }); });
(void)({ const Value t152631 = P15_70365; ({ const Value t152632[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_70363, NM(140), SITE(103194)), made(SHAPE(454), {Value(1.0)})}; invoke(t152631, NM(283), SITE(103195), t152632, uint32_t(10)); }); });
(void)({ const Value t152633 = P15_70365; ({ const Value t152634[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_70365, NM(268), SITE(103196)), Value(2.0)}; invoke(t152633, NM(275), SITE(103197), t152634, uint32_t(3)); }); });
{ double e_70367 = 0.0;
for (; (e_70367 < 7.0); (e_70367 = (e_70367 + 1.0))) {
(void)({ const Value t152636 = P15_70365; ({ const Value t152637[] = {Value((2.0 + (e_70367 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_70367) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t152636, NM(112), SITE(103198), t152637, uint32_t(6)); }); });
} }
Value l_70366 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_70368 = (-9.0);
for (; (a2_70368 <= (-2.0)); (void)(a2_70368 = (a2_70368 + 1.75))) {
(void)({ const Value t152639 = l_70366; ({ const Value t152640[] = {listed({listed({Value(a2_70368), Value(0.0)}), listed({Value(a2_70368), Value(2.2)}), listed({Value((a2_70368 - 0.3)), Value(2.5)})})}; invoke(t152639, NM(2), SITE(103199), t152640, uint32_t(1)); }); });
} }
(void)({ const Value t152641 = P15_70365; ({ const Value t152642[] = {l_70366, get(P15_70365, NM(268), SITE(103200)), Value(0.9)}; invoke(t152641, NM(275), SITE(103201), t152642, uint32_t(3)); }); });
(void)({ const Value t152643 = P15_70365; ({ const Value t152644[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152643, NM(286), SITE(103202), t152644, uint32_t(4)); }); });
(void)({ const Value t152645[] = {K_70362, q2_70363, Value(1.7), made(SHAPE(1725), {Value(1.0), TX(8004), TX(8004), Value(1.0), TX(8005)})}; call(G.one4_2322, undefined, t152645, uint32_t(4)); });
return undefined;
}
// function 71684
Value w11373(const Call& c) { (void)c;   const Value a2_70516 = c.fn->held_()[0]; const Value d_70514 = c.fn->held_()[1]; const double w_70517 = num(c.fn->held_()[2]);  Value __70519 = c[0]; Value e_70520 = c[1]; 
return listed({({ Value t152999 = add(a2_70516, Value((0.4 * num(d_70514)))); add(t152999, Value((1.1 * std::cos(((num(e_70520) * 0.628) + w_70517))))); }), Value((3.1 + (0.3 * std::sin(((num(e_70520) * 0.628) + w_70517)))))});
}
// mulecorral 72406
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_70982 = c[0]; Value i_70983 = c[1]; Value T5_70984 = c[2]; 
Value P15_70985 = ({ const Value t154302[] = {K_70982, ({ const Value t154303[] = {K_70982, i_70983, T5_70984}; call(G.atRoad_2340, undefined, t154303, uint32_t(3)); })}; call(G.kit4_2338, undefined, t154302, uint32_t(2)); });
(void)({ const Value t154304 = P15_70985; ({ const Value t154305[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t154304, NM(112), SITE(104211), t154305, uint32_t(5)); }); });
(void)({ const Value t154306 = P15_70985; ({ const Value t154307[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t154308 = P15_70985; ({ const Value t154309[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t154308, NM(278), SITE(104212), t154309, uint32_t(1)); }); })}; invoke(t154306, NM(274), SITE(104213), t154307, uint32_t(2)); }); });
(void)({ const Value t154310 = P15_70985; ({ const Value t154311[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t154310, NM(112), SITE(104214), t154311, uint32_t(5)); }); });
Value l_70986 = Value(array());
for (Walk t154312(listed({Value(0.5), Value(1.0), Value(1.45)})); t154312.next();) { Value b_70987 = t154312.now();
(void)({ const Value t154313 = l_70986; ({ const Value t154314[] = {listed({listed({Value((-10.0)), b_70987}), listed({Value(16.0), b_70987})})}; invoke(t154313, NM(2), SITE(104215), t154314, uint32_t(1)); }); });
}
{ double e_70988 = 0.0;
for (; (e_70988 < 11.0); (e_70988 = (e_70988 + 1.0))) {
(void)({ const Value t154316 = l_70986; ({ const Value t154317[] = {listed({listed({Value(((-10.0) + (e_70988 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_70988 * 2.6))), Value(1.6)})})}; invoke(t154316, NM(2), SITE(104216), t154317, uint32_t(1)); }); });
} }
{ double e_70989 = 0.0;
for (; (e_70989 < 7.0); (e_70989 = (e_70989 + 1.0))) {
{
Value h4_70990 = ({ const Value t154319[] = {get(i_70983, NM(136), SITE(104217)), Value(e_70989)}; call(G.hash_259, undefined, t154319, uint32_t(2)); });
(void)({ const Value t154320 = K_70982; ({ const Value t154321[] = {TX(865), add(Value(({ double t154322 = (num(get(i_70983, NM(78), SITE(104218))) - 7.0); (t154322 + (e_70989 * 3.1)); })), h4_70990), Value((num(get(i_70983, NM(138), SITE(104219))) - 0.1)), made(SHAPE(1765), {Value((less(h4_70990, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154323[] = {Value(std::sin(({ double t154324 = (num(get(K_70982, NM(153), SITE(104220))) * 0.15); (t154324 + (e_70989 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_258, undefined, t154323, uint32_t(3)); }), ({ Value t154325 = get(K_70982, NM(153), SITE(104221)); add(t154325, Value(e_70989)); }), ({ Value t154326 = listed({TX(7935), TX(8052), TX(6603), TX(7601)}); element(t154326, double(i32((num(h4_70990) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t154320, NM(986), SITE(104222), t154321, uint32_t(4)); }); });
}
} }
(void)({ const Value t154327 = P15_70985; ({ const Value t154328[] = {l_70986, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_70985, NM(264), SITE(104223))))))}; invoke(t154327, NM(275), SITE(104224), t154328, uint32_t(3)); }); });
{ double e_70991 = 0.0;
for (; (e_70991 < 4.0); (e_70991 = (e_70991 + 1.0))) {
(void)({ const Value t154330 = P15_70985; ({ const Value t154331[] = {listed({listed({Value(((-9.0) + (e_70991 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_70991 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_70991 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_70991 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_70991 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t154330, NM(274), SITE(104225), t154331, uint32_t(2)); }); });
} }
(void)({ const Value t154332 = P15_70985; ({ const Value t154333[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t154332, NM(112), SITE(104226), t154333, uint32_t(5)); }); });
(void)({ const Value t154334[] = {K_70982, i_70983, Value((num(get(i_70983, NM(138), SITE(104227))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1657), {Value(1.0), Value(2.0), TX(8053), TX(719)})}), listed({Value(8.0), made(SHAPE(1654), {Value((-1.0)), Value(2.0), TX(7952)})}), listed({Value(12.0), made(SHAPE(1701), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2341, undefined, t154334, uint32_t(4)); });
(void)({ const Value t154335 = P15_70985; ({ const Value t154336[] = {Value(22.0), Value(0.0), Value(5.0), TX(123), Value(3.0)}; invoke(t154335, NM(290), SITE(104228), t154336, uint32_t(5)); }); });
return undefined;
}
// protea 73369
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71337 = c[0]; 
Value L3_71338 = Value(array()); Value W9_71339 = Value(array());
{ double i_71340 = 0.0;
for (; (i_71340 < 6.0); (i_71340 = (i_71340 + 1.0))) {
{
double a2_71341 = ((-1.0) + ((2.0 * i_71340) / 5.0)); double x_71342 = (std::sin(a2_71341) * 0.5); double y_71343 = (0.4 + ((std::cos(a2_71341) * 0.34) * (0.8 + (0.4 * num(({ const Value t154809[] = {s2_71337, Value(i_71340)}; call(G.hash_259, undefined, t154809, uint32_t(2)); }))))));
(void)({ const Value t154810 = L3_71338; ({ const Value t154811[] = {({ const Value t154812[] = {Value(({ double t154813 = (num(s2_71337) * 5.0); (t154813 + i_71340); })), Value(x_71342), Value(y_71343), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2374, undefined, t154812, uint32_t(7)); })}; invoke(t154810, NM(2), SITE(104441), t154811, uint32_t(1)); }); });
if (less(({ const Value t154814[] = {s2_71337, Value(i_71340), Value(7.0)}; call(G.hash_259, undefined, t154814, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t154815 = W9_71339; ({ const Value t154816[] = {listed({listed({Value((x_71342 - 0.05)), Value((y_71343 + 0.14))}), listed({Value((x_71342 - 0.07)), Value((y_71343 + 0.25))}), listed({Value(x_71342), Value((y_71343 + 0.3))}), listed({Value((x_71342 + 0.07)), Value((y_71343 + 0.25))}), listed({Value((x_71342 + 0.05)), Value((y_71343 + 0.14))})})}; invoke(t154815, NM(2), SITE(104442), t154816, uint32_t(1)); }); });
}
}
} }
return ({ const Value t154817[] = {L3_71338, W9_71339}; call(G.many2_2372, undefined, t154817, uint32_t(2)); });
}
// protea 73382
Value w11535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154845[] = {Value(5.0), G.protea_2394}; call(G.set6_2371, undefined, t154845, uint32_t(2)); });
}
// floor5 73422
Value w11540(const Call& c) { (void)c;     Value K_71371 = c[0]; Value X_71372 = c[1]; Value z_71373 = c[2]; 
return ({ Value t154873 = ({ const Value t154867 = K_71371; ({ const Value t154868[] = {(less(z_71373, Value(52.0), 0) ? ({ const Value t154869 = get(K_71371, NM(149), SITE(104457)); ({ const Value t154870[] = {X_71372}; invoke(t154869, NM(42), SITE(104458), t154870, uint32_t(1)); }); }) : ({ const Value t154871 = get(K_71371, NM(79), SITE(104459)); ({ const Value t154872[] = {X_71372, z_71373}; invoke(t154871, NM(54), SITE(104460), t154872, uint32_t(2)); }); })), z_71373}; invoke(t154867, NM(323), SITE(104461), t154868, uint32_t(2)); }); }); add(t154873, Value((less(z_71373, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// rhinos 73827
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_71603 = c[0]; Value q2_71604 = c[1]; Value T5_71605 = c[2]; 
(void)({ Value t155215 = ({ const Value t155214[] = {T5_71605, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155214, uint32_t(4)); }); f2751(K_71603, q2_71604, T5_71605, TX(8100), t155215, 11.0, made(SHAPE(1779), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 74807
Value w11719(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72268 = c.fn->held_()[0]; const Value T5_72270 = c.fn->held_()[1]; const double W9_72276 = num(c.fn->held_()[2]); const Value m3_72275 = c.fn->held_()[3]; const Value PY_72273 = c.fn->held_()[4]; const Value i_72269 = c.fn->held_()[5];   
{ double j_72286 = 0.0;
for (; (j_72286 < 7.0); (j_72286 = (j_72286 + 1.0))) {
{
double a2_72287 = ((-0.6) + (j_72286 * 0.2));
Value P15_72288 = ({ const Value t157344[] = {K_72268, ({ Value t157345 = get(T5_72270, NM(113), SITE(106102)); add(t157345, Value(((a2_72287 * W9_72276) * num(m3_72275)))); }), Value(({ Value t157351 = ({ const Value t157346[] = {({ const Value t157347 = get(K_72268, NM(79), SITE(106103)); ({ const Value t157348[] = {add(get(i_72269, NM(78), SITE(106104)), Value((a2_72287 * W9_72276))), get(i_72269, NM(138), SITE(106105))}; invoke(t157347, NM(54), SITE(106106), t157348, uint32_t(2)); }); }), get(i_72269, NM(138), SITE(106107))}; call(PY_72273, undefined, t157346, uint32_t(2)); }); (num(t157351) - (((13.0 * (1.0 - (a2_72287 * a2_72287))) * (0.35 + (0.4 * num(({ const Value t157349 = T5_72270; ({ const Value t157350[] = {Value(j_72286)}; invoke(t157349, NM(157), SITE(106108), t157350, uint32_t(1)); }); }))))) * num(m3_72275))); })), Value(Jmax(num(m3_72275), 2.0)), get(T5_72270, NM(49), SITE(106109))}; call(G.pen4_2144, undefined, t157344, uint32_t(5)); });
(void)({ const Value t157352 = P15_72288; ({ const Value t157353[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t157354 = T5_72270; ({ const Value t157355[] = {({ Value t157357 = G.STRONG_2406; element(t157357, Jmod(num(({ double t157356 = (j_72286 * 2.0); add(Value(t157356), get(i_72269, NM(136), SITE(106110))); })), 9.0)); })}; invoke(t157354, NM(269), SITE(106111), t157355, uint32_t(1)); }); }), Value(false)}; invoke(t157352, NM(112), SITE(106112), t157353, uint32_t(6)); }); });
(void)({ const Value t157358 = P15_72288; ({ const Value t157359[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t157360 = T5_72270; ({ const Value t157361[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t157360, NM(269), SITE(106113), t157361, uint32_t(1)); }); })}; invoke(t157358, NM(261), SITE(106114), t157359, uint32_t(4)); }); });
(void)({ const Value t157362 = P15_72288; ({ const Value t157363[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t157364 = T5_72270; ({ const Value t157365[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t157364, NM(269), SITE(106115), t157365, uint32_t(1)); }); }), Value(false)}; invoke(t157362, NM(112), SITE(106116), t157363, uint32_t(6)); }); });
}
} }
return undefined;
}
// areca 76419
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72997 = c[0]; 
Value m3_72998 = listed({({ const Value t159320[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2503, undefined, t159320, uint32_t(6)); })});
{ double i_73000 = 0.0;
for (; (i_73000 < 7.0); (i_73000 = (i_73000 + 1.0))) {
{
double u_73001 = (i_73000 / 6.0); Value a2_73002 = ({ const Value t159322[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_73001)}; call(G.mix3_256, undefined, t159322, uint32_t(3)); });
(void)({ const Value t159323 = m3_72998; ({ const Value t159324[] = {({ const Value t159325[] = {Value(0.0), Value(0.8), a2_73002, Value((0.17 + (0.03 * num(({ const Value t159326[] = {s2_72997, Value(i_73000)}; call(G.hash_259, undefined, t159326, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2507, undefined, t159325, uint32_t(6)); })}; invoke(t159323, NM(2), SITE(107290), t159324, uint32_t(1)); }); });
}
} }
(void)({ const Value t159327 = m3_72998; ({ const Value t159328[] = {({ const Value t159329[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2503, undefined, t159329, uint32_t(5)); })}; invoke(t159327, NM(2), SITE(107291), t159328, uint32_t(1)); }); });
Value g_72999 = ({ const Value t159330[] = {m3_72998}; call(G.many3_2502, undefined, t159330, uint32_t(1)); });
(void)({ const Value t159331 = element(m3_72998, 0.0); set(g_72999, NM(229), t159331, SITE(107292)); t159331; });
return g_72999;
}
// function 76558
Value w11900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73097 = c.fn->held_()[0]; const double y02_73098 = num(c.fn->held_()[1]); const Value bark2_73100 = c.fn->held_()[2]; const Value m3_73101 = c.fn->held_()[3];  const Value t159495 = listOf(c[0]); Value a2_73103 = element(t159495, 0.0); Value b_73104 = element(t159495, 1.0); Value i_73105 = c[1]; 
Value x_73106 = add(a2_73103, Value((0.05 * (num(({ const Value t159496[] = {s2_73097, i_73105, Value(2.0)}; call(G.hash_259, undefined, t159496, uint32_t(3)); })) - 0.5)))); double y_73107 = Jmin(0.95, num(add(b_73104, Value((0.05 * (num(({ const Value t159497[] = {s2_73097, i_73105, Value(3.0)}; call(G.hash_259, undefined, t159497, uint32_t(3)); })) - 0.5)))))); double kx2_73108 = (num(x_73106) * 0.5); Value ky2_73109 = ({ const Value t159498[] = {Value(y02_73098), Value(y_73107), Value(0.55)}; call(G.mix3_256, undefined, t159498, uint32_t(3)); });
if ((!equal(i_73105, Value(4.0)) && !equal(i_73105, Value(5.0)))) {
(void)({ const Value t159499 = bark2_73100; ({ const Value t159500[] = {({ const Value t159501[] = {Value(0.0), Value(y02_73098), Value(kx2_73108), ky2_73109, Value(0.013), Value(0.009)}; call(G.stick3_2503, undefined, t159501, uint32_t(6)); }), ({ const Value t159502[] = {Value(kx2_73108), ky2_73109, x_73106, Value(y_73107), Value(0.009), Value(0.004)}; call(G.stick3_2503, undefined, t159502, uint32_t(6)); })}; invoke(t159499, NM(2), SITE(107335), t159500, uint32_t(2)); }); });
}
double r_73110 = (0.085 + (0.035 * num(({ const Value t159503[] = {s2_73097, i_73105, Value(4.0)}; call(G.hash_259, undefined, t159503, uint32_t(3)); }))));
(void)({ const Value t159504 = m3_73101; ({ const Value t159505[] = {({ const Value t159506[] = {add(Value((num(s2_73097) * 9.0)), i_73105), x_73106, Value(y_73107), Value(r_73110), Value((r_73110 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2506, undefined, t159506, uint32_t(7)); }), ({ const Value t159507[] = {add(Value((num(s2_73097) * 5.0)), i_73105), add(x_73106, Value((((less(({ const Value t159508[] = {s2_73097, i_73105, Value(5.0)}; call(G.hash_259, undefined, t159508, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_73110) * 0.9))), Value((y_73107 - 0.035)), Value((r_73110 * 0.62)), Value((r_73110 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t159507, uint32_t(7)); })}; invoke(t159504, NM(2), SITE(107336), t159505, uint32_t(2)); }); });
return undefined;
}
// lookout 78430
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_74058 = c[0]; Value q2_74059 = c[1]; Value T5_74060 = c[2]; 
Value P15_74061 = ({ const Value t162299[] = {K_74058, get(T5_74060, NM(7), SITE(109210)), get(T5_74060, NM(8), SITE(109211)), get(T5_74060, NM(264), SITE(109212)), get(T5_74060, NM(268), SITE(109213))}; call(G.pen5_2492, undefined, t162299, uint32_t(5)); }); Value f3_74062 = get(T5_74060, NM(181), SITE(109214)); const Value t162300 = T5_74060; needObject(t162300); Value r_74063 = get(t162300, NM(157), SITE(109215)); Value l_74064 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t162301 = 0.9; set(get(K_74058, NM(159), SITE(109216)), NM(182), Value(t162301), SITE(109217)); t162301; });
{ double a2_74065 = (-7.0);
for (; (a2_74065 <= 7.0); (void)(a2_74065 = (a2_74065 + 2.0))) {
(void)({ const Value t162303 = l_74064; ({ const Value t162304[] = {listed({listed({Value(a2_74065), Value(0.0)}), listed({Value(a2_74065), Value(0.95)})})}; invoke(t162303, NM(2), SITE(109218), t162304, uint32_t(1)); }); });
} }
(void)({ const Value t162305 = K_74058; ({ const Value t162306[] = {Value((num(get(q2_74059, NM(78), SITE(109219))) - 5.0)), add(get(q2_74059, NM(138), SITE(109220)), Value(0.2)), ({ Obj* t162307 = object(3); copyInto(t162307, ({ const Value t162308 = K_74058; ({ const Value t162309[] = {add(get(q2_74059, NM(140), SITE(109221)), Value(1.0))}; invoke(t162308, NM(378), SITE(109222), t162309, uint32_t(1)); }); })); t162307->put(NM(143), TX(1063)); t162307->put(NM(144), Value(1.0)); Value{t162307}; })}; invoke(t162305, NM(156), SITE(109223), t162306, uint32_t(3)); }); });
(void)({ const Value t162310 = K_74058; ({ const Value t162311[] = {Value((num(get(q2_74059, NM(78), SITE(109224))) - 5.8)), add(get(q2_74059, NM(138), SITE(109225)), Value(0.2)), ({ Obj* t162312 = object(3); copyInto(t162312, ({ const Value t162313 = K_74058; ({ const Value t162314[] = {add(get(q2_74059, NM(140), SITE(109226)), Value(2.0))}; invoke(t162313, NM(378), SITE(109227), t162314, uint32_t(1)); }); })); t162312->put(NM(143), TX(70)); t162312->put(NM(144), Value(1.0)); Value{t162312}; })}; invoke(t162310, NM(156), SITE(109228), t162311, uint32_t(3)); }); });
(void)({ const Value t162315 = P15_74061; ({ const Value t162316[] = {l_74064, ({ const Value t162317[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_74062, undefined, t162317, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T5_74060, NM(264), SITE(109229))))))}; invoke(t162315, NM(275), SITE(109230), t162316, uint32_t(3)); }); });
(void)({ const Value t162318 = K_74058; ({ const Value t162319[] = {Value((num(get(q2_74059, NM(78), SITE(109231))) - 3.0)), Value((num(get(q2_74059, NM(138), SITE(109232))) - 0.4)), ({ Obj* t162320 = object(3); copyInto(t162320, ({ const Value t162321 = K_74058; ({ const Value t162322[] = {get(q2_74059, NM(140), SITE(109233))}; invoke(t162321, NM(378), SITE(109234), t162322, uint32_t(1)); }); })); t162320->put(NM(58), TX(718)); t162320->put(NM(144), Value((-1.0))); Value{t162320}; })}; invoke(t162318, NM(156), SITE(109235), t162319, uint32_t(3)); }); });
{ double e_74066 = 0.0;
for (; (e_74066 < 3.0); (e_74066 = (e_74066 + 1.0))) {
(void)({ const Value t162324[] = {K_74058, ({ Value t162325 = add(get(q2_74059, NM(78), SITE(109236)), Value(1.0)); add(t162325, Value((e_74066 * 1.1))); }), Value((num(get(q2_74059, NM(138), SITE(109237))) - 0.6)), Value(({ double t162327 = double(i32((num(({ const Value t162326[] = {Value(3.0)}; call(r_74063, undefined, t162326, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t162327 + e_74066); }))}; call(G.scoot_2555, undefined, t162324, uint32_t(4)); });
} }
if (less(({ const Value t162328[] = {Value(1.0)}; call(r_74063, undefined, t162328, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t162329 = P15_74061; ({ const Value t162330[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t162331[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_74062, undefined, t162331, uint32_t(1)); })}; invoke(t162329, NM(112), SITE(109238), t162330, uint32_t(5)); }); });
(void)({ const Value t162332 = P15_74061; ({ const Value t162333[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T5_74060, NM(268), SITE(109239)), Value(1.2)}; invoke(t162332, NM(275), SITE(109240), t162333, uint32_t(3)); }); });
(void)({ const Value t162334 = P15_74061; ({ const Value t162335[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t162336[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_74062, undefined, t162336, uint32_t(1)); })}; invoke(t162334, NM(274), SITE(109241), t162335, uint32_t(2)); }); });
(void)({ const Value t162337 = K_74058; ({ const Value t162338[] = {add(get(q2_74059, NM(78), SITE(109242)), Value(7.2)), get(q2_74059, NM(138), SITE(109243)), ({ Obj* t162339 = object(3); copyInto(t162339, ({ const Value t162340 = K_74058; ({ const Value t162341[] = {add(get(q2_74059, NM(140), SITE(109244)), Value(5.0))}; invoke(t162340, NM(378), SITE(109245), t162341, uint32_t(1)); }); })); t162339->put(NM(143), TX(70)); t162339->put(NM(144), Value((-1.0))); Value{t162339}; })}; invoke(t162337, NM(156), SITE(109246), t162338, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79779
Value w12081(const Call& c) { (void)c;     Value __74449 = c[0]; Value e_74450 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_74450) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_74450) * 1.36))), Value(7.9)})});
}
// function 80095
Value w12112(const Call& c) { (void)c;   const double a2_74693 = num(c.fn->held_()[0]); const double w2_74694 = num(c.fn->held_()[1]); const double y2_74695 = num(c.fn->held_()[2]);  Value __74698 = c[0]; Value e_74699 = c[1]; 
return listed({Value(((a2_74693 - w2_74694) + ((num(e_74699) * w2_74694) / 12.0))), Value((y2_74695 - (truthy(double(i32(num(e_74699)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// P02 80714
Value w12159(const Call& c) { Globals& G = *now_; (void)c;     Value K_75115 = c[0]; Value T5_75116 = c[1]; Value t165365 = c[2]; if (t165365.undef()) t165365 = Value(1.0); Value dir_75117 = t165365; Value t165366 = c[3]; if (t165366.undef()) t165366 = Value(1.0); Value up6_75118 = t165366; 
(void)({ const double t165367 = 0.9; set(get(K_75115, NM(159), SITE(111098)), NM(182), Value(t165367), SITE(111099)); t165367; });
return ({ const Value t165368[] = {K_75115, get(T5_75116, NM(113), SITE(111100)), add(get(T5_75116, NM(8), SITE(111101)), up6_75118), get(T5_75116, NM(264), SITE(111102)), get(T5_75116, NM(49), SITE(111103)), dir_75117}; call(G.pen5_2492, undefined, t165368, uint32_t(6)); });
}
// whales 81304
Value w12192(const Call& c) { Globals& G = *now_; (void)c;     Value K_75299 = c[0]; Value i_75300 = c[1]; Value T5_75301 = c[2]; 
const Value t165733 = K_75299; needObject(t165733); Value c2_75302 = get(t165733, NM(159), SITE(111274)); Value L3_75303 = get(t165733, NM(191), SITE(111275)); const Value t165734 = T5_75301; needObject(t165734); Value r_75304 = get(t165734, NM(157), SITE(111276));
{ double j_75305 = 0.0;
for (; (j_75305 < 2.0); (j_75305 = (j_75305 + 1.0))) {
{
double u_75306 = Jmod(num(({ Value t165738 = ({ double t165737 = (num(get(K_75299, NM(153), SITE(111277))) / 17.0); add(Value(t165737), ({ const Value t165736[] = {Value(j_75305)}; call(r_75304, undefined, t165736, uint32_t(1)); })); }); add(t165738, Value((j_75305 * 0.4))); })), 1.0); Value x_75307 = ({ const Value t165739 = K_75299; ({ const Value t165740[] = {Value((num(({ Value t165741 = get(i_75300, NM(78), SITE(111278)); add(t165741, Value((j_75305 * 60.0))); })) - 30.0)), get(i_75300, NM(138), SITE(111279))}; invoke(t165739, NM(322), SITE(111280), t165740, uint32_t(2)); }); }); Value y_75308 = ({ const Value t165742 = K_75299; ({ const Value t165743[] = {Value(0.0), get(i_75300, NM(138), SITE(111281))}; invoke(t165742, NM(323), SITE(111282), t165743, uint32_t(2)); }); }); Value m3_75309 = get(T5_75301, NM(264), SITE(111283)); double a2_75310 = std::sin((Jmin(1.0, (u_75306 * 1.6)) * M_PI));
if ((a2_75310 <= 0.02)) {
continue;
}
Value P15_75311 = ({ const Value t165744[] = {K_75299, x_75307, y_75308, m3_75309, get(T5_75301, NM(49), SITE(111284)), Value((truthy(j_75305) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t165744, uint32_t(6)); }); Value q2_75312 = ({ const Value t165745 = T5_75301; ({ const Value t165746[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t165745, NM(269), SITE(111285), t165746, uint32_t(1)); }); });
(void)({ const Value t165747 = c2_75302; invoke(t165747, NM(35), SITE(111286), nullptr, uint32_t(0)); });
(void)({ const Value t165748 = c2_75302; invoke(t165748, NM(179), SITE(111287), nullptr, uint32_t(0)); });
(void)({ const Value t165749 = c2_75302; ({ const Value t165750[] = {Value((num(x_75307) - (14.0 * num(m3_75309)))), Value((num(y_75308) - (20.0 * num(m3_75309)))), Value((28.0 * num(m3_75309))), Value((20.0 * num(m3_75309)))}; invoke(t165749, NM(244), SITE(111288), t165750, uint32_t(4)); }); });
(void)({ const Value t165751 = c2_75302; invoke(t165751, NM(316), SITE(111289), nullptr, uint32_t(0)); });
if ((u_75306 < 0.36)) {
(void)({ const Value t165752 = P15_75311; ({ const Value t165753[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_75310)), Value(0.0), Value((2.4 * a2_75310))}), listed({Value(5.0), Value((2.2 * a2_75310)), Value(7.0), Value((-0.4))})}), q2_75312}; invoke(t165752, NM(512), SITE(111290), t165753, uint32_t(2)); }); });
} else {
{
(void)({ const Value t165754 = P15_75311; ({ const Value t165755[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_75310)), Value((-0.3)), Value((3.2 * a2_75310))}), listed({Value((-2.0)), Value((4.0 * a2_75310)), Value((-3.2)), Value((4.6 * a2_75310))}), listed({Value((-1.4)), Value((5.0 * a2_75310)), Value(0.0), Value((3.9 * a2_75310))}), listed({Value(1.4), Value((5.0 * a2_75310)), Value(3.2), Value((4.6 * a2_75310))}), listed({Value(2.0), Value((4.0 * a2_75310)), Value(0.3), Value((3.2 * a2_75310))}), listed({Value(0.5), Value((2.0 * a2_75310)), Value(0.7), Value((-0.4))})}), q2_75312}; invoke(t165754, NM(512), SITE(111291), t165755, uint32_t(2)); }); });
}
}
(void)({ const Value t165756 = c2_75302; invoke(t165756, NM(40), SITE(111292), nullptr, uint32_t(0)); });
if ((u_75306 < 0.3)) {
{ double e_75313 = 0.0;
for (; (e_75313 < 5.0); (e_75313 = (e_75313 + 1.0))) {
(void)({ Value t165760 = add(x_75307, Value((((e_75313 - 2.0) * 0.5) * num(m3_75309)))); double t165761 = (num(y_75308) - ((2.4 + (((5.4 * u_75306) / 0.3) * (0.6 + (0.1 * e_75313)))) * num(m3_75309))); double t165762 = ((0.7 + (3.0 * u_75306)) * num(m3_75309)); Value t165763 = ({ const Value t165758 = K_75299; ({ const Value t165759[] = {get(L3_75303, NM(302), SITE(111293)), G.WHITE15_2601, Value(0.6)}; invoke(t165758, NM(263), SITE(111294), t165759, uint32_t(3)); }); }); f69(c2_75302, t165760, Value(t165761), t165762, t165763, Value((0.6 * (1.0 - (u_75306 / 0.3)))), Value(e_75313)); });
} }
}
(void)({ const Value t165764 = P15_75311; ({ const Value t165765[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t165766 = K_75299; ({ const Value t165767[] = {G.WHITE15_2601, Value(((0.5 * num(get(L3_75303, NM(292), SITE(111295)))) + 0.1))}; invoke(t165766, NM(262), SITE(111296), t165767, uint32_t(2)); }); }), Value(1.0)}; invoke(t165764, NM(275), SITE(111297), t165765, uint32_t(3)); }); });
}
} }
return undefined;
}
// w 81345
double f12195(double y_75336) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_75336 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t165866[] = {Value(y_75336), Value(74.0), Value(100.0)}; call(G.ease_258, undefined, t165866, uint32_t(3)); }))));
}
// teeth 81762
Value f12238(double a2_75650, Value b_75651, Value y_75652, Value q2_75653, Value P15_75646) { 
{ double x_75654 = a2_75650;
for (; ({ double t166894 = x_75654; (t166894 < (num(b_75651) - 0.5)); }); (void)(x_75654 = (x_75654 + 1.6))) {
(void)({ const Value t166895 = P15_75646; ({ const Value t166896[] = {Value(x_75654), y_75652, Value(0.9), Value(1.0), q2_75653}; invoke(t166895, NM(112), SITE(111938), t166896, uint32_t(5)); }); });
} }
return undefined;
}
// mesas 82193
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value X_75990 = c[0]; Value z_75991 = c[1]; Value base10_75992 = c[2]; Value k_75993 = c[3]; Value sd_75994 = c[4]; 
Value n3_75995 = ({ const Value t167765[] = {sd_75994, k_75993, X_75990, z_75991}; call(G.roll2_2649, undefined, t167765, uint32_t(4)); }); double off3_75996 = Jmax(0.0, (num(z_75991) - 45.0)); Value low9_75997 = add(add(base10_75992, Value(({ double t167767 = (num(({ const Value t167766[] = {Value(off3_75996), Value(10.0), Value(200.0)}; call(G.ease_258, undefined, t167766, uint32_t(3)); })) * 1.8); (t167767 * (num(n3_75995) - 0.1)); }))), Value((Jmin(off3_75996, 5000.0) * 0.004)));
if (less(z_75991, Value(1200.0), 0)) {
return low9_75997;
}
Value q2_75998 = ({ Value t167770 = ({ const Value t167768[] = {sd_75994, add(k_75993, Value(300.0)), Value((num(X_75990) / ((num(z_75991) * 0.17) + 520.0)))}; call(G.noise_260, undefined, t167768, uint32_t(3)); }); add(t167770, Value((0.1 * num(({ const Value t167769[] = {sd_75994, add(k_75993, Value(310.0)), Value((num(X_75990) / ((num(z_75991) * 0.03) + 90.0)))}; call(G.noise_260, undefined, t167769, uint32_t(3)); }))))); }); double sheet10_75999 = (less(z_75991, Value(2600.0), 0) ? 120.0 : (less(z_75991, Value(5000.0), 0) ? 190.0 : (less(z_75991, Value(9000.0), 0) ? 330.0 : (less(z_75991, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_76000 = ({ double t167773 = (0.6 * num(({ const Value t167771[] = {q2_75998, Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t167771, uint32_t(3)); }))); (t167773 + (0.4 * num(({ const Value t167772[] = {q2_75998, Value(0.27), Value(0.315)}; call(G.ease_258, undefined, t167772, uint32_t(3)); })))); }); Value butte_76001 = ({ const Value t167774[] = {sd_75994, add(k_75993, Value(330.0)), Value((num(X_75990) / ((num(z_75991) * 0.05) + 160.0)))}; call(G.noise_260, undefined, t167774, uint32_t(3)); }); double b2_76002 = ({ double t167777 = (0.52 * num(({ const Value t167775[] = {butte_76001, Value(0.34), Value(0.6)}; call(G.ease_258, undefined, t167775, uint32_t(3)); }))); (t167777 + (0.3 * num(({ const Value t167776[] = {butte_76001, Value(0.58), Value(0.63)}; call(G.ease_258, undefined, t167776, uint32_t(3)); })))); });
return ({ Value t167778 = add(low9_75997, Value((sheet10_75999 * Jmax(step4_76000, (b2_76002 * 0.8))))); add(t167778, Value(((step4_76000 > 0.98) ? (3.0 * num(n3_75995)) : 0.0))); });
}
// species 83278
Value w12344(const Call& c) { (void)c;     Value r_76102 = c[0]; 
return (less(r_76102, Value(0.66), 0) ? listed({TX(2131), Value(8.0), Value(16.0)}) : (less(r_76102, Value(0.8), 0) ? listed({TX(2069), Value(7.0), Value(12.0)}) : (less(r_76102, Value(0.92), 0) ? listed({TX(8278), Value(2.4), Value(4.2)}) : listed({TX(97), Value(1.0), Value(2.4)}))));
}
// lorry 83692
Value w12384(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76213 = c[0]; 
const Value t168240 = S37_76213; needObject(t168240); Value K_76214 = get(t168240, NM(1029), SITE(112735)); Value P15_76215 = get(t168240, NM(677), SITE(112736));
(void)({ const Value t168241 = K_76214; ({ const Value t168242[] = {made(SHAPE(461), {TX(1386), get(S37_76213, NM(113), SITE(112737)), Value((less(({ const Value t168243 = S37_76213; ({ const Value t168244[] = {Value(4.0)}; invoke(t168243, NM(157), SITE(112738), t168244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t168245 = listed({TX(8184), TX(8283), TX(8195)}); element(t168245, Jmod(num(get(S37_76213, NM(140), SITE(112739))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_76213, NM(138), SITE(112740)), get(get(K_76214, NM(149), SITE(112741)), NM(42), SITE(112742))}; invoke(t168241, NM(1510), SITE(112743), t168242, uint32_t(3)); }); });
double d_76216 = (less(({ const Value t168246 = S37_76213; ({ const Value t168247[] = {Value(4.0)}; invoke(t168246, NM(157), SITE(112744), t168247, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t168248 = S37_76213; ({ const Value t168249[] = {Value(function(w12385, "", 0, {S37_76213, Value(d_76216)}, 2))}; invoke(t168248, NM(1077), SITE(112745), t168249, uint32_t(1)); }); });
(void)({ const Value t168250[] = {S37_76213, listed({Value((d_76216 * 1.6))})}; call(G.buyers2_2675, undefined, t168250, uint32_t(2)); });
(void)({ P15_76215; undefined; });
return undefined;
}
// marina 85744
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_76944 = c[0]; Value i_76945 = c[1]; Value T5_76946 = c[2]; 
const Value t169843 = T5_76946; needObject(t169843); Value r_76947 = get(t169843, NM(157), SITE(113632)); const Value t169844 = K_76944; needObject(t169844); Value c2_76948 = get(t169844, NM(159), SITE(113633)); Value L3_76949 = get(t169844, NM(191), SITE(113634)); Value time_76950 = get(t169844, NM(153), SITE(113635)); Value P15_76951 = ({ const Value t169845[] = {K_76944, i_76945, T5_76946}; call(G.float_2739, undefined, t169845, uint32_t(3)); }); Value mat5_76952 = ({ const Value t169846[] = {K_76944}; call(G.near6_2489, undefined, t169846, uint32_t(1)); });
{ double e_76953 = 8.0;
for (; (e_76953 >= 0.0); (e_76953 = (e_76953 - 1.0))) {
{
Value x_76954 = ({ double t169849 = ((-21.0) + (e_76953 * 5.4)); add(Value(t169849), ({ const Value t169848[] = {Value(e_76953)}; call(r_76947, undefined, t169848, uint32_t(1)); })); }); double b_76955 = (0.12 * std::sin(({ double t169850 = (num(time_76950) * 0.9); (t169850 + e_76953); }))); bool sail2_76956 = less(({ const Value t169851[] = {Value((20.0 + e_76953))}; call(r_76947, undefined, t169851, uint32_t(1)); }), Value(0.4), 0); Value col_76957 = ({ const Value t169852[] = {(truthy(Jmod(e_76953, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t169853 = G.TRIM_2731; element(t169853, Jmod(e_76953, 5.0)); }))}; call(mat5_76952, undefined, t169852, uint32_t(1)); });
Value B_2_76958 = ({ const Value t169854[] = {K_76944, ({ const Value t169855 = P15_76951; ({ const Value t169856[] = {Value(0.0)}; invoke(t169855, NM(113), SITE(113636), t169856, uint32_t(1)); }); }), ({ const Value t169857 = P15_76951; ({ const Value t169858[] = {Value(b_76955)}; invoke(t169857, NM(270), SITE(113637), t169858, uint32_t(1)); }); }), get(P15_76951, NM(264), SITE(113638)), get(P15_76951, NM(268), SITE(113639))}; call(G.pen5_2492, undefined, t169854, uint32_t(5)); });
(void)({ const Value t169859[] = {K_76944, B_2_76958, x_76954, Value(6.4), col_76957, made(SHAPE(516), {Value(1.0)})}; call(G.boat2_2724, undefined, t169859, uint32_t(6)); });
if (sail2_76956) {
(void)({ const Value t169860 = B_2_76958; ({ const Value t169861[] = {listed({listed({listed({x_76954, Value(1.2)}), listed({x_76954, Value((11.0 + (3.0 * num(({ const Value t169862[] = {Value((30.0 + e_76953))}; call(r_76947, undefined, t169862, uint32_t(1)); })))))})}), listed({listed({x_76954, Value(2.3)}), listed({Value((num(x_76954) - 2.6)), Value(2.4)})})}), ({ const Value t169863 = K_76944; ({ const Value t169864[] = {({ const Value t169865 = K_76944; ({ const Value t169866[] = {({ const Value t169867 = get(K_76944, NM(191), SITE(113640)); ({ const Value t169868[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t169867, NM(296), SITE(113641), t169868, uint32_t(1)); }); }), get(K_76944, NM(49), SITE(113642)), Value(0.3)}; invoke(t169865, NM(263), SITE(113643), t169866, uint32_t(3)); }); })}; invoke(t169863, NM(262), SITE(113644), t169864, uint32_t(1)); }); }), Value(1.0)}; invoke(t169860, NM(275), SITE(113645), t169861, uint32_t(3)); }); });
} else {
{
(void)({ const Value t169869 = B_2_76958; ({ const Value t169870[] = {listed({listed({Value((num(x_76954) - 1.4)), Value(1.2)}), listed({Value((num(x_76954) - 1.1)), Value(2.7)}), listed({add(x_76954, Value(0.8)), Value(2.7)}), listed({add(x_76954, Value(1.5)), Value(1.2)})}), ({ const Value t169871[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_76952, undefined, t169871, uint32_t(1)); })}; invoke(t169869, NM(274), SITE(113646), t169870, uint32_t(2)); }); });
(void)({ const Value t169872 = B_2_76958; ({ const Value t169873[] = {listed({listed({Value((num(x_76954) - 0.9)), Value(1.7)}), listed({Value((num(x_76954) - 0.8)), Value(2.4)}), listed({add(x_76954, Value(0.7)), Value(2.4)}), listed({add(x_76954, Value(1.0)), Value(1.7)})}), ({ const Value t169874 = K_76944; ({ const Value t169875[] = {({ const Value t169876 = K_76944; ({ const Value t169877[] = {({ const Value t169878 = L3_76949; ({ const Value t169879[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t169878, NM(296), SITE(113647), t169879, uint32_t(1)); }); }), G.WARM17_2727, Value((0.5 * num(get(L3_76949, NM(223), SITE(113648)))))}; invoke(t169876, NM(263), SITE(113649), t169877, uint32_t(3)); }); })}; invoke(t169874, NM(262), SITE(113650), t169875, uint32_t(1)); }); }), Value(false)}; invoke(t169872, NM(274), SITE(113651), t169873, uint32_t(3)); }); });
if (truthy(double(i32(e_76953) & i32(1.0)))) {
(void)({ const Value t169880 = B_2_76958; ({ const Value t169881[] = {listed({listed({listed({Value((num(x_76954) - 0.8)), Value(2.7)}), listed({Value((num(x_76954) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_76954) - 0.2)), Value(2.7)}), listed({Value((num(x_76954) - 2.0)), Value(6.4)})})}), ({ const Value t169882 = K_76944; ({ const Value t169883[] = {get(K_76944, NM(49), SITE(113652)), Value(0.7)}; invoke(t169882, NM(262), SITE(113653), t169883, uint32_t(2)); }); }), Value(0.8)}; invoke(t169880, NM(275), SITE(113654), t169881, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t169884 = P15_76951; ({ const Value t169885[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t169886[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_76952, undefined, t169886, uint32_t(1)); })}; invoke(t169884, NM(112), SITE(113655), t169885, uint32_t(5)); }); });
(void)({ const Value t169887 = P15_76951; ({ const Value t169888[] = {({ const Value t169889 = global(NM(174), SITE(113656)); ({ const Value t169890[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12547, "", 2, {}, 2))}; invoke(t169889, NM(130), SITE(113657), t169890, uint32_t(2)); }); }), ({ const Value t169891[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_76952, undefined, t169891, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_76951, NM(264), SITE(113658))))))}; invoke(t169887, NM(275), SITE(113659), t169888, uint32_t(3)); }); });
(void)({ const Value t169892 = P15_76951; ({ const Value t169893[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t169894[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_76952, undefined, t169894, uint32_t(1)); })}; invoke(t169892, NM(112), SITE(113660), t169893, uint32_t(5)); }); });
(void)({ const Value t169895 = P15_76951; ({ const Value t169896[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t169897[] = {element(G.TIN4_2735, 0.0)}; call(mat5_76952, undefined, t169897, uint32_t(1)); })}; invoke(t169895, NM(274), SITE(113661), t169896, uint32_t(2)); }); });
(void)({ const Value t169898 = P15_76951; ({ const Value t169899[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t169900[] = {K_76944, ({ const Value t169901[] = {Value(3.0)}; call(r_76947, undefined, t169901, uint32_t(1)); })}; call(G.pane3_2491, undefined, t169900, uint32_t(2)); })}; invoke(t169898, NM(112), SITE(113662), t169899, uint32_t(5)); }); });
(void)({ const Value t169902 = P15_76951; ({ const Value t169903[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t169904[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_76952, undefined, t169904, uint32_t(1)); })}; invoke(t169902, NM(112), SITE(113663), t169903, uint32_t(5)); }); });
(void)({ const Value t169905 = P15_76951; ({ const Value t169906[] = {TX(8422), Value(20.0), Value(2.92), Value(0.5), ({ const Value t169907 = K_76944; ({ const Value t169908[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t169907, NM(262), SITE(113664), t169908, uint32_t(1)); }); })}; invoke(t169905, NM(39), SITE(113665), t169906, uint32_t(5)); }); });
(void)({ const Value t169909[] = {K_76944, P15_76951, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2487, NM(1571), SITE(113666)), Value(1.2)}; call(G.tube4_2494, undefined, t169909, uint32_t(5)); });
{ double e_76961 = 0.0;
for (; (e_76961 < 3.0); (e_76961 = (e_76961 + 1.0))) {
if (less(({ const Value t169911[] = {Value((50.0 + e_76961))}; call(r_76947, undefined, t169911, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t169912 = K_76944; ({ const Value t169913[] = {TX(896), Value(({ double t169914 = (num(get(i_76945, NM(78), SITE(113667))) - 20.0); (t169914 + (e_76961 * 12.0)); })), get(i_76945, NM(138), SITE(113668)), made(SHAPE(1868), {({ const Value t169915 = P15_76951; ({ const Value t169916[] = {Value(1.7)}; invoke(t169915, NM(270), SITE(113669), t169916, uint32_t(1)); }); }), Value((less(({ const Value t169917[] = {Value((54.0 + e_76961))}; call(r_76947, undefined, t169917, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8423)})}; invoke(t169912, NM(986), SITE(113670), t169913, uint32_t(4)); }); });
}
} }
(void)({ const Value t169918[] = {K_76944, P15_76951, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t169918, uint32_t(4)); });
return undefined;
}
// function 85789
Value w12550(const Call& c) { (void)c;     Value x_76978 = c[0]; 
return listed({listed({listed({x_76978, Value(2.3)}), listed({Value((num(x_76978) - 1.2)), Value(1.7)}), listed({Value((num(x_76978) - 1.0)), Value(0.6)})}), listed({listed({add(x_76978, Value(0.4)), Value(2.3)}), listed({add(x_76978, Value(1.0)), Value(1.5)}), listed({add(x_76978, Value(1.4)), Value(0.6)})})});
}
// axle 88739
Value f12782(Value x_78589, double k_78590, Value P15_78581, double y_78585, Value mat5_78582) { if (missing(k_78590)) k_78590 = 0.46; 
(void)({ const Value t174996 = P15_78581; ({ const Value t174997[] = {x_78589, Value(((y_78585 + k_78590) - 0.1)), Value(k_78590), ({ const Value t174998[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_78582, undefined, t174998, uint32_t(1)); })}; invoke(t174996, NM(261), SITE(116653), t174997, uint32_t(4)); }); });
return undefined;
}
// function 88838
Value w12789(const Call& c) { (void)c;     Value __78642 = c[0]; Value e_78643 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_78643) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_78643) * 20.0)))})});
}
// function 89776
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value e_79212 = c[0]; 
return ({ const Value t176760 = ({ const Value t176759[] = {e_79212}; call(G.night6_2877, undefined, t176759, uint32_t(1)); }); !truthy(t176760) ? t176760 : Value(less(get(get(e_79212, NM(150), SITE(117632)), NM(133), SITE(117633)), Value(0.05), 0)); });
}
// twin 91370
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79598 = c[0]; Value w_79599 = c[1]; Value h4_79600 = c[2]; Value sd_79601 = c[3]; 
Value st4_79603 = ({ Value t177353 = G.STONE3_2948; element(t177353, Jmod(num(add(sd_79601, Value(1.0))), 5.0)); }); double W9_79604 = (num(w_79599) * 0.36); double k_79605 = (0.78 + (0.18 * num(f13027(1.0, sd_79601))));
for (Walk t177354(listed({listed({Value(((-num(w_79599)) * 0.32)), h4_79600, st4_79603}), listed({Value((num(w_79599) * 0.32)), Value((num(h4_79600) * k_79605)), ({ const Value t177356[] = {st4_79603, element(G.METAL2_2949, 0.0), Value(0.4)}; call(G.mixc3_2940, undefined, t177356, uint32_t(3)); })})})); t177354.next();) { const Value t177355 = listOf(t177354.now()); Value x_79607 = element(t177355, 0.0); Value hh_79608 = element(t177355, 1.0); Value q2_79609 = element(t177355, 2.0);
{
(void)({ const Value t177357 = B13_79598; ({ const Value t177358[] = {Value((num(x_79607) - (W9_79604 / 2.0))), Value(0.0), Value(W9_79604), hh_79608, q2_79609}; invoke(t177357, NM(112), SITE(118065), t177358, uint32_t(5)); }); });
(void)({ const Value t177359 = B13_79598; ({ const Value t177360[] = {Value(((num(x_79607) - (W9_79604 / 2.0)) + 0.8)), Value((num(add(x_79607, Value((W9_79604 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_79608) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79601, Value(double(i32(num(x_79607)) | i32(0.0))))}; invoke(t177359, NM(1640), SITE(118066), t177360, uint32_t(9)); }); });
(void)({ const Value t177361 = B13_79598; ({ const Value t177362[] = {Value((num(x_79607) - (W9_79604 / 2.0))), Value(0.0), Value(W9_79604), hh_79608, Value(0.26)}; invoke(t177361, NM(15), SITE(118067), t177362, uint32_t(5)); }); });
(void)({ const Value t177363 = B13_79598; ({ const Value t177364[] = {Value((num(x_79607) - (W9_79604 / 2.0))), hh_79608, Value(W9_79604), Value(2.0), add(sd_79601, Value(4.0))}; invoke(t177363, NM(72), SITE(118068), t177364, uint32_t(5)); }); });
}
}
{ double y_79610 = (22.0 + (12.0 * num(f13027(2.0, sd_79601))));
for (; ({ double t177367 = y_79610; (t177367 < ((num(h4_79600) * k_79605) - 8.0)); }); (void)(y_79610 = ({ double t177365 = y_79610; (t177365 + (30.0 + (14.0 * num(f13027(double(i32(y_79610) | i32(0.0)), sd_79601))))); }))) {
{
(void)({ const Value t177368 = B13_79598; ({ const Value t177369[] = {Value(((-num(w_79599)) * 0.16)), Value(y_79610), Value((num(w_79599) * 0.32)), Value(4.0), element(G.STONE3_2948, 2.0)}; invoke(t177368, NM(112), SITE(118069), t177369, uint32_t(5)); }); });
(void)({ const Value t177370 = B13_79598; ({ const Value t177371[] = {Value(((-num(w_79599)) * 0.16)), Value((y_79610 + 1.0)), Value((num(w_79599) * 0.32)), Value(1.7), ({ const Value t177372 = B13_79598; ({ const Value t177373[] = {G.WARM20_2941, Value(0.95), Value(0.35)}; invoke(t177372, NM(131), SITE(118070), t177373, uint32_t(3)); }); }), Value(0.0)}; invoke(t177370, NM(112), SITE(118071), t177371, uint32_t(6)); }); });
(void)({ const Value t177374 = B13_79598; ({ const Value t177375[] = {Value(((-num(w_79599)) * 0.15)), Value((y_79610 + 4.0)), Value((num(w_79599) * 0.3)), Value(1.4), sd_79601}; invoke(t177374, NM(72), SITE(118072), t177375, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 91691
Value f13064(double i_79862, Value sd_79852) { Globals& G = *now_; 
return ({ const Value t177879[] = {sd_79852, Value(62.0), Value(i_79862)}; call(G.hash_259, undefined, t177879, uint32_t(3)); });
}
// stall 92127
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80095 = c[0]; 
(void)({ const Value t178477 = E2_80095; ({ const Value t178478[] = {TX(7725), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_80095, NM(140), SITE(118595)))), 5.0))}; invoke(t178477, NM(476), SITE(118596), t178478, uint32_t(6)); }); });
if (less(get(E2_80095, NM(963), SITE(118597)), Value(0.2), 1)) {
{
(void)({ const Value t178479 = E2_80095; ({ const Value t178480[] = {Value(1.0), Value(0.5), made(SHAPE(1909), {({ Value t178481 = listed({TX(4015), TX(67), TX(1024)}); element(t178481, Jmod(std::fabs(num(get(E2_80095, NM(140), SITE(118598)))), 3.0)); }), Value((-1.0)), TX(56), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t178479, NM(949), SITE(118599), t178480, uint32_t(5)); }); });
if (less(({ const Value t178482 = E2_80095; ({ const Value t178483[] = {Value(4.0)}; invoke(t178482, NM(157), SITE(118600), t178483, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t178484 = E2_80095; ({ const Value t178485[] = {Value(2.0), Value((-1.4)), made(SHAPE(1898), {TX(69), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t178484, NM(949), SITE(118601), t178485, uint32_t(5)); }); });
}
if (less(({ const Value t178486 = E2_80095; ({ const Value t178487[] = {Value(5.0)}; invoke(t178486, NM(157), SITE(118602), t178487, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178488 = E2_80095; ({ const Value t178489[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(565), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t178488, NM(949), SITE(118603), t178489, uint32_t(5)); }); });
}
}
}
(void)({ const Value t178490[] = {E2_80095, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2984, undefined, t178490, uint32_t(4)); });
return undefined;
}
// hazard 94586
Value w13235(const Call& c) { (void)c;     Value B13_80420 = c[0]; Value x_80421 = c[1]; Value y_80422 = c[2]; Value w_80423 = c[3]; Value h4_80424 = c[4]; 
const Value t179076 = B13_80420; needObject(t179076); Value c2_80425 = get(t179076, NM(159), SITE(119038));
(void)({ const Value t179077 = c2_80425; invoke(t179077, NM(35), SITE(119039), nullptr, uint32_t(0)); });
(void)({ const Value t179078 = c2_80425; invoke(t179078, NM(179), SITE(119040), nullptr, uint32_t(0)); });
(void)({ const Value t179079 = c2_80425; ({ const Value t179080[] = {x_80421, y_80422, w_80423, h4_80424}; invoke(t179079, NM(244), SITE(119041), t179080, uint32_t(4)); }); });
(void)({ const Value t179081 = c2_80425; invoke(t179081, NM(316), SITE(119042), nullptr, uint32_t(0)); });
(void)({ const Value t179082 = B13_80420; ({ const Value t179083[] = {x_80421, y_80422, w_80423, h4_80424, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t179082, NM(112), SITE(119043), t179083, uint32_t(6)); }); });
{ double e_80426 = (num(x_80421) - num(h4_80424));
for (; ({ double t179086 = e_80426; less(Value(t179086), add(x_80421, w_80423), 0); }); (void)(e_80426 = ({ double t179084 = e_80426; (t179084 + (num(h4_80424) * 1.4)); }))) {
(void)({ const Value t179087 = B13_80420; ({ const Value t179088[] = {listed({listed({Value(e_80426), y_80422}), listed({Value(({ double t179089 = e_80426; (t179089 + (num(h4_80424) * 0.7)); })), y_80422}), listed({Value(({ double t179090 = e_80426; (t179090 + (num(h4_80424) * 1.7)); })), add(y_80422, h4_80424)}), listed({add(Value(e_80426), h4_80424), add(y_80422, h4_80424)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t179087, NM(274), SITE(119044), t179088, uint32_t(3)); }); });
} }
(void)({ const Value t179091 = c2_80425; invoke(t179091, NM(40), SITE(119045), nullptr, uint32_t(0)); });
return undefined;
}
// hexa 94890
Value w13250(const Call& c) { (void)c;     Value v_80516 = c[0]; 
return (equal(Value(kindOf(v_80516)), TX(112)) ? ({ const Value t179360 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179361[] = {Value(function(w13251, "", 1, {v_80516}, 2))}; invoke(t179360, NM(16), SITE(119153), t179361, uint32_t(1)); }); }) : v_80516);
}
// bystander 95234
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value i_80578 = c[0]; Value B13_80579 = c[1]; 
return ({ const Value t179456[] = {B13_80579, Value(function(w13273, "", 1, {i_80578, B13_80579}, 2))}; call(G.onto3_3095, undefined, t179456, uint32_t(2)); });
}
// drillhole 96847
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K_81291 = c[0]; Value i_81292 = c[1]; Value T5_81293 = c[2]; 
Value P15_81294 = ({ const Value t181503[] = {K_81291, i_81292, T5_81293}; call(G.begin2_3158, undefined, t181503, uint32_t(3)); }); Value mat5_81295 = ({ const Value t181504[] = {K_81291, T5_81293}; call(G.matOf_3175, undefined, t181504, uint32_t(2)); }); const Value t181505 = K_81291; needObject(t181505); Value c2_81296 = get(t181505, NM(159), SITE(120402)); Value L3_81297 = get(t181505, NM(191), SITE(120403)); Value time_81298 = get(t181505, NM(153), SITE(120404));
(void)({ const Value t181506 = P15_81294; ({ const Value t181507[] = {f3498(P15_81294, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t181506, NM(275), SITE(120405), t181507, uint32_t(3)); }); });
(void)({ const Value t181508 = P15_81294; ({ const Value t181509[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t181510[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81295, undefined, t181510, uint32_t(1)); })}; invoke(t181508, NM(112), SITE(120406), t181509, uint32_t(5)); }); });
(void)({ const Value t181515 = ({ const Value t181511 = K_81291; ({ const Value t181512[] = {({ const Value t181513 = K_81291; ({ const Value t181514[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_81297, NM(223), SITE(120407)))))}; invoke(t181513, NM(263), SITE(120408), t181514, uint32_t(3)); }); })}; invoke(t181511, NM(262), SITE(120409), t181512, uint32_t(1)); }); }); set(c2_81296, NM(27), t181515, SITE(120410)); t181515; });
(void)({ const Value t181516 = c2_81296; invoke(t181516, NM(179), SITE(120411), nullptr, uint32_t(0)); });
(void)({ const Value t181517 = c2_81296; ({ const Value t181518[] = {({ const Value t181519 = P15_81294; ({ const Value t181520[] = {Value(0.0)}; invoke(t181519, NM(113), SITE(120412), t181520, uint32_t(1)); }); }), ({ const Value t181521 = P15_81294; ({ const Value t181522[] = {Value((-0.1))}; invoke(t181521, NM(270), SITE(120413), t181522, uint32_t(1)); }); }), Value((5.0 * num(get(P15_81294, NM(264), SITE(120414))))), Value((0.9 * num(get(P15_81294, NM(264), SITE(120415))))), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t181517, NM(180), SITE(120416), t181518, uint32_t(7)); }); });
(void)({ const Value t181523 = c2_81296; invoke(t181523, NM(181), SITE(120417), nullptr, uint32_t(0)); });
(void)({ const Value t181524 = c2_81296; invoke(t181524, NM(183), SITE(120418), nullptr, uint32_t(0)); });
const Value t181526 = listOf(({ const Value t181525[] = {add(time_81298, Value(Jmod(num(get(i_81292, NM(136), SITE(120419))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3161, undefined, t181525, uint32_t(3)); })); Value y_81299 = element(t181526, 0.0); Value b_81300 = add(Value(9.0), y_81299);
(void)({ const Value t181527 = P15_81294; ({ const Value t181528[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_81300, Value(2.0))})})}), null, Value(1.0)}; invoke(t181527, NM(275), SITE(120420), t181528, uint32_t(3)); }); });
(void)({ const Value t181529 = P15_81294; ({ const Value t181530[] = {listed({listed({Value((-1.4)), Value((num(b_81300) - 2.6))}), listed({Value((-1.6)), add(b_81300, Value(1.0))}), listed({Value((-1.4)), add(b_81300, Value(2.2)), Value(0.0), add(b_81300, Value(2.2))}), listed({Value(1.4), add(b_81300, Value(2.2)), Value(1.6), add(b_81300, Value(1.0))}), listed({Value(1.4), Value((num(b_81300) - 2.6))})}), ({ const Value t181531[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_81295, undefined, t181531, uint32_t(1)); })}; invoke(t181529, NM(512), SITE(120421), t181530, uint32_t(2)); }); });
(void)({ const Value t181532 = P15_81294; ({ const Value t181533[] = {Value(0.0), add(b_81300, Value(0.4)), Value(0.7), ({ const Value t181534[] = {K_81291, Value(0.3), G.CYAN2_3150}; call(G.pane3_2491, undefined, t181534, uint32_t(3)); }), Value(true)}; invoke(t181532, NM(261), SITE(120422), t181533, uint32_t(5)); }); });
(void)({ const Value t181535 = P15_81294; ({ const Value t181536[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t181537[] = {element(G.HULL4_3155, 1.0)}; call(mat5_81295, undefined, t181537, uint32_t(1)); })}; invoke(t181535, NM(112), SITE(120423), t181536, uint32_t(5)); }); });
(void)({ const Value t181538 = P15_81294; ({ const Value t181539[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t181540[] = {K_81291, Value(0.5)}; call(G.pane3_2491, undefined, t181540, uint32_t(2)); })}; invoke(t181538, NM(112), SITE(120424), t181539, uint32_t(5)); }); });
(void)({ const Value t181541 = P15_81294; ({ const Value t181542[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t181543[] = {K_81291, Value(0.6)}; call(G.pane3_2491, undefined, t181543, uint32_t(2)); })}; invoke(t181541, NM(112), SITE(120425), t181542, uint32_t(5)); }); });
(void)({ Value t181546 = ({ const Value t181544[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_81295, undefined, t181544, uint32_t(1)); }); f3496(K_81291, P15_81294, 28.0, Value(5.0), Value(2.4), Value(0.8), t181546, ({ const Value t181545[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_81295, undefined, t181545, uint32_t(1)); })); });
(void)({ const Value t181547[] = {K_81291, Value((num(get(i_81292, NM(78), SITE(120426))) - 9.0)), Value((num(get(i_81292, NM(138), SITE(120427))) - 2.0)), made(SHAPE(1343), {Value(1.0), TX(719)})}; call(G.who_3168, undefined, t181547, uint32_t(4)); });
return undefined;
}
// hopper 96906
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K_81308 = c[0]; Value q2_81309 = c[1]; Value T5_81310 = c[2]; 
const Value t181552 = q2_81309; needObject(t181552); Value r_81311 = get(t181552, NM(157), SITE(120430)); const Value t181557 = listOf(({ const Value t181553[] = {({ Value t181555 = get(K_81308, NM(153), SITE(120431)); add(t181555, Value((300.0 * num(({ const Value t181554[] = {Value(1.0)}; call(r_81311, undefined, t181554, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t181556[] = {Value(2.0)}; call(r_81311, undefined, t181556, uint32_t(1)); })))))}; call(G.turn2_3161, undefined, t181553, uint32_t(3)); })); Value u_81312 = element(t181557, 0.0); Value dir_81313 = element(t181557, 1.0);
(void)({ const Value t181558[] = {K_81308, add(get(q2_81309, NM(78), SITE(120432)), u_81312), get(q2_81309, NM(138), SITE(120433)), ({ Obj* t181559 = object(3); t181559->put(NM(144), dir_81313); t181559->put(NM(50), Value(((num(get(q2_81309, NM(140), SITE(120434))) * 7.0) + 1.0))); copyInto(t181559, ({ const Value t181560[] = {K_81308, get(q2_81309, NM(78), SITE(120435)), ({ const Value t181561[] = {Value(3.0)}; call(r_81311, undefined, t181561, uint32_t(1)); })}; call(G.leap2_3169, undefined, t181560, uint32_t(3)); })); Value{t181559}; })}; call(G.who_3168, undefined, t181558, uint32_t(4)); });
if (less(({ const Value t181562[] = {Value(4.0)}; call(r_81311, undefined, t181562, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t181563[] = {K_81308, Value(({ Value t181564 = add(get(q2_81309, NM(78), SITE(120436)), u_81312); (num(t181564) - (num(dir_81313) * 2.6)); })), get(q2_81309, NM(138), SITE(120437)), ({ Obj* t181565 = object(3); t181565->put(NM(144), dir_81313); t181565->put(NM(50), Value(((num(get(q2_81309, NM(140), SITE(120438))) * 7.0) + 2.0))); copyInto(t181565, ({ const Value t181566[] = {K_81308, get(q2_81309, NM(78), SITE(120439)), add(({ const Value t181567[] = {Value(5.0)}; call(r_81311, undefined, t181567, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3169, undefined, t181566, uint32_t(3)); })); Value{t181565}; })}; call(G.who_3168, undefined, t181563, uint32_t(4)); });
}
(void)({ T5_81310; undefined; });
return undefined;
}
// function 97852
Value w13500(const Call& c) { (void)c;     const Value t182647 = listOf(c[0]); Value k_81898 = element(t182647, 0.0); const Value t182648 = listOf(element(t182647, 1.0)); Value a2_81899 = element(t182648, 0.0); Value b_81900 = element(t182648, 1.0); 
return listed({k_81898, Value(function(w13501, "", 3, {a2_81899, b_81900, k_81898}, 2))});
}
// function 97935
Value w13512(const Call& c) { (void)c;   const Value k_81963 = c.fn->held_()[0]; const Value RG_81954 = c.fn->held_()[1];  Value e_81964 = c[0]; 
return ({ const bool t182815 = equal(element(e_81964, 0.0), k_81963); !t182815 ? Value(t182815) : ({ Value t182813; t182813 = ({ const Value t182814 = element(RG_81954, k_81963); if (t182814.none()) goto L182812; get(t182814, NM(3142), SITE(121083)); }); L182812: t182813; }); });
}
// function 99033
Value w13549(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82155 = c.fn->held_()[0]; const Value P15_82156 = c.fn->held_()[1]; const Value G17_82159 = c.fn->held_()[2]; const double w_82165 = num(c.fn->held_()[3]); const double n3_82162 = num(c.fn->held_()[4]); const Value X_82160 = c.fn->held_()[5];   
return ({ const Value t183099[] = {K_82155, P15_82156, Value(0.0), Value((num(G17_82159) * w_82165)), Value((n3_82162 + 1.0)), X_82160, f13548(1.0, n3_82162)}; call(G.pencil_3302, undefined, t183099, uint32_t(7)); });
}
// function 100762
Value w13614(const Call& c) { (void)c;   Box* q2_82548 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __82551 = c[0]; Value e_82552 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_82552)) / 12.0))), Value(f13613((num(e_82552) / 12.0), q2_82548))});
}
// ricework 101973
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K_83355 = c[0]; Value q2_83356 = c[1]; Value T5_83357 = c[2]; 
const Value t186251 = listOf(({ const Value t186249[] = {({ const Value t186250[] = {K_83355}; call(G.dayOf2_3212, undefined, t186250, uint32_t(1)); })}; call(G.crop2_3218, undefined, t186249, uint32_t(1)); })); Value k_83358 = element(t186251, 0.0); double dir_83359 = (less(({ const Value t186252 = T5_83357; ({ const Value t186253[] = {Value(1.0)}; invoke(t186252, NM(157), SITE(122868), t186253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186257 = listOf(({ const Value t186254[] = {get(K_83355, NM(153), SITE(122869)), Value(0.8), Value(44.0), Value((num(({ const Value t186255 = T5_83357; ({ const Value t186256[] = {Value(2.0)}; invoke(t186255, NM(157), SITE(122870), t186256, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3275, undefined, t186254, uint32_t(5)); })); Value u_83360 = element(t186257, 0.0); Value a2_83361 = element(t186257, 1.0); Value X_83362 = ({ Value t186258 = get(q2_83356, NM(78), SITE(122871)); add(t186258, Value((dir_83359 * num(u_83360)))); }); Value P15_83363 = ({ const Value t186259[] = {K_83355, ({ const Value t186260 = K_83355; ({ const Value t186261[] = {X_83362, get(q2_83356, NM(138), SITE(122872))}; invoke(t186260, NM(322), SITE(122873), t186261, uint32_t(2)); }); }), add(({ const Value t186262 = K_83355; ({ const Value t186263[] = {({ const Value t186264 = get(K_83355, NM(79), SITE(122874)); ({ const Value t186265[] = {X_83362, get(q2_83356, NM(138), SITE(122875))}; invoke(t186264, NM(54), SITE(122876), t186265, uint32_t(2)); }); }), get(q2_83356, NM(138), SITE(122877))}; invoke(t186262, NM(323), SITE(122878), t186263, uint32_t(2)); }); }), Value(1.0)), get(T5_83357, NM(264), SITE(122879)), get(T5_83357, NM(268), SITE(122880)), Value(dir_83359)}; call(G.pen6_3215, undefined, t186259, uint32_t(6)); }); Value f3_83364 = ({ const Value t186266[] = {K_83355}; call(G.near6_2489, undefined, t186266, uint32_t(1)); }); Value g_83365 = get(get(K_83355, NM(159), SITE(122881)), NM(30), SITE(122882));
(void)({ const double t186267 = 0.9; set(get(K_83355, NM(159), SITE(122883)), NM(182), Value(t186267), SITE(122884)); t186267; });
if ((equal(k_83358, TX(44)) || (equal(k_83358, TX(2074)) && less(({ const Value t186268[] = {K_83355}; call(G.dayOf2_3212, undefined, t186268, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_83366 = 0.0;
for (; (j_83366 < 2.0); (j_83366 = (j_83366 + 1.0))) {
(void)({ const Value t186270 = K_83355; ({ const Value t186271[] = {({ Value t186272 = get(q2_83356, NM(78), SITE(122885)); add(t186272, Value((j_83366 * 3.0))); }), get(q2_83356, NM(138), SITE(122886)), ({ Obj* t186273 = object(7); copyInto(t186273, ({ const Value t186274 = K_83355; ({ const Value t186275[] = {({ Value t186276 = get(q2_83356, NM(140), SITE(122887)); add(t186276, Value(j_83366)); })}; invoke(t186274, NM(378), SITE(122888), t186275, uint32_t(1)); }); })); t186273->put(NM(103), Value(2.0)); t186273->put(NM(104), TX(8824)); t186273->put(NM(143), TX(719)); t186273->put(NM(153), Value(({ double t186277 = (num(get(K_83355, NM(153), SITE(122889))) * 0.3); (t186277 + j_83366); }))); t186273->put(NM(144), Value((truthy(j_83366) ? 1.0 : (-1.0)))); t186273->put(NM(97), TX(8825)); Value{t186273}; })}; invoke(t186270, NM(156), SITE(122890), t186271, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t186279 = get(K_83355, NM(159), SITE(122891)); ({ const double t186278 = (num(g_83365) * num(a2_83361)); set(t186279, NM(30), Value(t186278), SITE(122892)); t186278; }); });
if ((equal(k_83358, TX(66)) || equal(k_83358, TX(37)))) {
{
(void)({ const Value t186280 = P15_83363; ({ const Value t186281[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t186282[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_83364, undefined, t186282, uint32_t(1)); })}; invoke(t186280, NM(112), SITE(122893), t186281, uint32_t(5)); }); });
(void)({ const Value t186283 = P15_83363; ({ const Value t186284[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t186285[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83364, undefined, t186285, uint32_t(1)); }), Value(1.4)}; invoke(t186283, NM(275), SITE(122894), t186284, uint32_t(3)); }); });
(void)({ const Value t186286 = P15_83363; ({ const Value t186287[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t186288[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83364, undefined, t186288, uint32_t(1)); })}; invoke(t186286, NM(261), SITE(122895), t186287, uint32_t(4)); }); });
(void)({ const Value t186289 = P15_83363; ({ const Value t186290[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t186291[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83364, undefined, t186291, uint32_t(1)); })}; invoke(t186289, NM(261), SITE(122896), t186290, uint32_t(4)); }); });
(void)({ const Value t186292 = P15_83363; ({ const Value t186293[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t186294[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_83364, undefined, t186294, uint32_t(1)); })}; invoke(t186292, NM(274), SITE(122897), t186293, uint32_t(2)); }); });
(void)({ const Value t186295 = get(K_83355, NM(159), SITE(122898)); invoke(t186295, NM(35), SITE(122899), nullptr, uint32_t(0)); });
(void)({ const Value t186296 = get(K_83355, NM(159), SITE(122900)); ({ const Value t186297[] = {Value(0.0), Value(((-0.5) * num(get(T5_83357, NM(264), SITE(122901)))))}; invoke(t186296, NM(200), SITE(122902), t186297, uint32_t(2)); }); });
(void)({ const Value t186298 = K_83355; ({ const Value t186299[] = {X_83362, get(q2_83356, NM(138), SITE(122903)), ({ Obj* t186300 = object(5); copyInto(t186300, ({ const Value t186301 = K_83355; ({ const Value t186302[] = {get(q2_83356, NM(140), SITE(122904))}; invoke(t186301, NM(378), SITE(122905), t186302, uint32_t(1)); }); })); t186300->put(NM(103), Value(2.0)); t186300->put(NM(104), TX(8824)); t186300->put(NM(143), TX(969)); t186300->put(NM(144), Value(dir_83359)); Value{t186300}; })}; invoke(t186298, NM(156), SITE(122906), t186299, uint32_t(3)); }); });
(void)({ const Value t186303 = get(K_83355, NM(159), SITE(122907)); invoke(t186303, NM(40), SITE(122908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t186304 = P15_83363; ({ const Value t186305[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t186306[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_83364, undefined, t186306, uint32_t(1)); })}; invoke(t186304, NM(112), SITE(122909), t186305, uint32_t(5)); }); });
(void)({ const Value t186307 = P15_83363; ({ const Value t186308[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t186309[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83364, undefined, t186309, uint32_t(1)); })}; invoke(t186307, NM(112), SITE(122910), t186308, uint32_t(5)); }); });
(void)({ const Value t186310 = P15_83363; ({ const Value t186311[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t186312[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83364, undefined, t186312, uint32_t(1)); })}; invoke(t186310, NM(112), SITE(122911), t186311, uint32_t(5)); }); });
(void)({ const Value t186313 = P15_83363; ({ const Value t186314[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t186315[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_83364, undefined, t186315, uint32_t(1)); })}; invoke(t186313, NM(274), SITE(122912), t186314, uint32_t(2)); }); });
(void)({ const Value t186316 = P15_83363; ({ const Value t186317[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t186318[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_83364, undefined, t186318, uint32_t(1)); })}; invoke(t186316, NM(112), SITE(122913), t186317, uint32_t(5)); }); });
(void)({ const Value t186319 = P15_83363; ({ const Value t186320[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t186321[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_83364, undefined, t186321, uint32_t(1)); }), Value(2.0)}; invoke(t186319, NM(275), SITE(122914), t186320, uint32_t(3)); }); });
}
}
(void)({ const Value t186322 = g_83365; set(get(K_83355, NM(159), SITE(122915)), NM(30), t186322, SITE(122916)); t186322; });
return undefined;
}
// one9 102199
Value f13755(Value X_83538, Value j_83539, Value dir_83540, Value u_83541, Value K_83530, Value q2_83531, Value summer3_83534, bool par_83536, Value T5_83532) { Globals& G = *now_; 
(void)({ Value t186764 = get(q2_83531, NM(138), SITE(123172)); Value t186765 = add(Value((num(get(q2_83531, NM(140), SITE(123173))) * 3.0)), j_83539); f3779(K_83530, X_83538, t186764, t186765, made(SHAPE(1977), {summer3_83534, dir_83540, (equal(u_83541, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t186763[] = {u_83541}; call(G.step3_3375, undefined, t186763, uint32_t(1)); })) * 1.25)), j_83539)), Value((equal(j_83539, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_83536 && !truthy(j_83539))) {
{
Value P15_83542 = ({ const Value t186766[] = {K_83530, ({ const Value t186767 = K_83530; ({ const Value t186768[] = {X_83538, get(q2_83531, NM(138), SITE(123174))}; invoke(t186767, NM(322), SITE(123175), t186768, uint32_t(2)); }); }), ({ const Value t186769 = K_83530; ({ const Value t186770[] = {({ const Value t186771 = get(K_83530, NM(149), SITE(123176)); ({ const Value t186772[] = {X_83538}; invoke(t186771, NM(42), SITE(123177), t186772, uint32_t(1)); }); }), get(q2_83531, NM(138), SITE(123178))}; invoke(t186769, NM(323), SITE(123179), t186770, uint32_t(2)); }); }), get(T5_83532, NM(264), SITE(123180)), get(T5_83532, NM(268), SITE(123181)), dir_83540}; call(G.pen6_3215, undefined, t186766, uint32_t(6)); }); Value f3_83543 = ({ const Value t186773[] = {K_83530}; call(G.near6_2489, undefined, t186773, uint32_t(1)); }); Value c2_83544 = ({ Value t186775 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t186775, ({ const Value t186774[] = {get(q2_83531, NM(140), SITE(123182)), Value(3.0)}; call(G.mod2_3278, undefined, t186774, uint32_t(2)); })); });
(void)({ const Value t186776 = P15_83542; ({ const Value t186777[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t186778[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83543, undefined, t186778, uint32_t(1)); }), Value(1.0)}; invoke(t186776, NM(275), SITE(123183), t186777, uint32_t(3)); }); });
(void)({ const Value t186779 = P15_83542; ({ const Value t186780[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t186781[] = {c2_83544}; call(f3_83543, undefined, t186781, uint32_t(1)); })}; invoke(t186779, NM(512), SITE(123184), t186780, uint32_t(2)); }); });
(void)({ const Value t186782 = P15_83542; ({ const Value t186783[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t186784[] = {({ const Value t186785[] = {c2_83544, G.WHITE24_3204, Value(0.4)}; call(G.rgb7_3219, undefined, t186785, uint32_t(3)); })}; call(f3_83543, undefined, t186784, uint32_t(1)); }), Value(0.8)}; invoke(t186782, NM(275), SITE(123185), t186783, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13755(const Call& c) { (void)c; const Value K_83530 = c.fn->held_()[0]; const Value q2_83531 = c.fn->held_()[1]; const Value summer3_83534 = c.fn->held_()[2]; const bool par_83536 = truthy(c.fn->held_()[3]); const Value T5_83532 = c.fn->held_()[4]; return Value(f13755(c[0], c[1], c[2], c[3], K_83530, q2_83531, summer3_83534, par_83536, T5_83532)); }
// boars 102595
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K_83819 = c[0]; Value q2_83820 = c[1]; Value T5_83821 = c[2]; 
(void)({ const Value t187661[] = {K_83819, get(q2_83820, NM(78), SITE(123691)), get(q2_83820, NM(138), SITE(123692)), get(q2_83820, NM(140), SITE(123693)), Value(30.0), Value(0.9), Value(object()), Value(function(w13799, "", 3, {K_83819, q2_83820}, 2))}; call(G.goes_3335, undefined, t187661, uint32_t(8)); });
return undefined;
}
// snow 103277
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value d_84182 = c[0]; 
Value l_84183 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_84184 = 1.0;
for (; ({ double t188375 = i_84184; less(Value(t188375), lengthOf(l_84183, SITE(124036)), 0); }); (i_84184 = (i_84184 + 1.0))) {
if (less(d_84182, element(element(l_84183, i_84184), 0.0), 2)) {
return ({ const Value t188376[] = {element(element(l_84183, (i_84184 - 1.0)), 1.0), element(element(l_84183, i_84184), 1.0), Value(({ double t188378 = (num(d_84182) - num(element(element(l_84183, (i_84184 - 1.0)), 0.0))); (t188378 / ({ Value t188377 = element(element(l_84183, i_84184), 0.0); (num(t188377) - num(element(element(l_84183, (i_84184 - 1.0)), 0.0))); })); }))}; call(G.mix3_256, undefined, t188376, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 103785
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value e_84198 = c[0]; 
return ({ const Value t188384 = ({ const Value t188382[] = {e_84198}; call(G.fair4_3414, undefined, t188382, uint32_t(1)); }); !truthy(t188384) ? t188384 : Value(!truthy(({ const Value t188383[] = {e_84198}; call(G.white_3416, undefined, t188383, uint32_t(1)); }))); });
}
// paint 104155
Value w13921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84330 = c[0]; Value draw4_84331 = c[1]; 
(void)({ const Value t188691 = ({ const Value t188690 = get(at15_84330, NM(357), SITE(124263)); truthy(t188690) ? t188690 : Value(0.0); }); set(self, NM(887), t188691, SITE(124264)); t188691; });
{ Finally fin_188692([&] {
(void)({ const double t188693 = 0.0; set(self, NM(887), Value(t188693), SITE(124265)); t188693; });
});
{
return ({ const Value t188694 = self; ({ const Value t188695[] = {at15_84330, draw4_84331}; invoke(t188694, NM(3160), SITE(124266), t188695, uint32_t(2)); }); });
}
}
}
// one 104396
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84485 = c[0]; 
Value c2_84486 = get(get(self, NM(249), SITE(124493)), NM(159), SITE(124494)); double z_84487 = 150.0; double n3_84488 = 8.0; double T5_84489 = ({ double t188941 = G.TREE_3460; (t188941 * num(get(q2_84485, NM(197), SITE(124495)))); }); double high4_84490 = 10.0; double k_84491 = 2.0; double m3_84492 = ((T5_84489 / k_84491) / high4_84490); Value hour_84493 = get(self, NM(132), SITE(124496));
(void)({ const double t188942 = 12.4; set(self, NM(132), Value(t188942), SITE(124497)); t188942; });
(void)({ const Value t188943 = c2_84486; ({ const Value t188944[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t188943, NM(567), SITE(124498), t188944, uint32_t(6)); }); });
(void)({ const Value t188945 = c2_84486; ({ const Value t188946[] = {Value(0.0), Value(0.0), Value(G.TREE_3460), Value(G.TREE_3460)}; invoke(t188945, NM(1835), SITE(124499), t188946, uint32_t(4)); }); });
(void)({ const Value t188947 = c2_84486; invoke(t188947, NM(35), SITE(124500), nullptr, uint32_t(0)); });
(void)({ const Value t188948 = Value(function(w13953, "", 0, {}, 2)); set(c2_84486, NM(316), t188948, SITE(124501)); t188948; });
{ Finally fin_188949([&] {
(void)eraseName(c2_84486, NM(316));
(void)({ const Value t188950 = c2_84486; invoke(t188950, NM(40), SITE(124502), nullptr, uint32_t(0)); });
(void)({ const Value t188951 = hour_84493; set(self, NM(132), t188951, SITE(124503)); t188951; });
});
try {
(void)({ const Value t188953 = self; ({ const Value t188954[] = {c2_84486, Value(1200.0), Value(100000.0), made(SHAPE(1993), {({ const Value t188955 = get(self, NM(54), SITE(124504)); !t188955.none() ? t188955 : Value(0.0); }), Value(((m3_84492 * z_84487) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13954, "", 1, {c2_84486, Value(n3_84488), Value(z_84487), q2_84485, Value(high4_84490), Value(k_84491)}, 2))}; invoke(t188953, NM(2086), SITE(124505), t188954, uint32_t(5)); }); });
}
 catch (Thrown& t188952) { (void)t188952; Value e_84527 = t188952.v;
(void)({ const Value t188956 = global(NM(2351), SITE(124506)); ({ const Value t188957[] = {TX(333), get(q2_84485, NM(65), SITE(124507)), get(e_84527, NM(2665), SITE(124508))}; invoke(t188956, NM(32), SITE(124509), t188957, uint32_t(3)); }); });
} }
(void)({ const Value t188958 = get(self, NM(338), SITE(124510)); ({ const Value t188959[] = {get(self, NM(2703), SITE(124511)), get(c2_84486, NM(1532), SITE(124512)), Value(({ double t188960 = Jmod(num(get(q2_84485, NM(145), SITE(124513))), 8.0); (t188960 * G.TREE_3460); })), Value(({ double t188961 = double(i32(num(get(q2_84485, NM(145), SITE(124514)))) >> (u32(3.0) & 31)); (t188961 * G.TREE_3460); })), Value(false)}; invoke(t188958, NM(181), SITE(124515), t188959, uint32_t(5)); }); });
return undefined;
}
// function 104405
Value w13954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84486 = c.fn->held_()[0]; const double n3_84488 = num(c.fn->held_()[1]); const double z_84487 = num(c.fn->held_()[2]); const Value q2_84485 = c.fn->held_()[3]; const double high4_84490 = num(c.fn->held_()[4]); const double k_84491 = num(c.fn->held_()[5]);  Value K_84494 = c[0]; 
(void)eraseName(c2_84486, NM(316));
Value land2_84495 = get(K_84494, NM(79), SITE(124516)); Value keep4_84496 = get(land2_84495, NM(939), SITE(124517)); Value slot_84497 = element(get(K_84494, NM(1402), SITE(124518)), n3_84488); double i0_84498 = Jround((num(get(K_84494, NM(78), SITE(124519))) / num(slot_84497))); Value id_84499 = ({ const Value t188962[] = {Value(512.0)}; construct(global(NM(1321), SITE(124520)), t188962, uint32_t(1)); }); Value v_84500 = ({ const Value t188964 = ({ const Value t188963[] = {Value(512.0)}; construct(global(NM(174), SITE(124521)), t188963, uint32_t(1)); }); ({ const Value t188965[] = {null}; invoke(t188964, NM(181), SITE(124522), t188965, uint32_t(1)); }); });
{ double i_84512 = (i0_84498 - 256.0);
for (; (i_84512 < (i0_84498 + 256.0)); (i_84512 = (i_84512 + 1.0))) {
(void)({ double t188968 = double(i32(i_84512) & i32(511.0)); ({ const double t188967 = i_84512; put(id_84499, Value(t188968), Value(t188967)); t188967; }); });
} }
Value H6_84501 = ({ const Value t188969 = land2_84495; ({ const Value t188970[] = {get(K_84494, NM(78), SITE(124523)), Value(z_84487)}; invoke(t188969, NM(54), SITE(124524), t188970, uint32_t(2)); }); });
(void)({ const Value t188971 = made(SHAPE(1994), {get(K_84494, NM(78), SITE(124525)), H6_84501, get(q2_84485, NM(65), SITE(124526)), Value(high4_84490), Value((num(add(get(q2_84485, NM(959), SITE(124527)), Value(0.5))) / 4.0)), get(q2_84485, NM(381), SITE(124528))}); put(v_84500, Value(double(i32(i0_84498) & i32(511.0))), t188971); t188971; });
(void)({ const Value t188974 = ({ const Value t188972 = get(K_84494, NM(667), SITE(124529)); ({ const Value t188973[] = {Value(function(w13955, "", 0, {id_84499, v_84500}, 2))}; invoke(t188972, NM(16), SITE(124530), t188973, uint32_t(1)); }); }); set(land2_84495, NM(939), t188974, SITE(124531)); t188974; });
Value x_84502 = ({ const Value t188975 = K_84494; ({ const Value t188976[] = {get(K_84494, NM(78), SITE(124532)), Value(z_84487)}; invoke(t188975, NM(322), SITE(124533), t188976, uint32_t(2)); }); }); Value y_84503 = add(({ const Value t188977 = K_84494; ({ const Value t188978[] = {H6_84501, Value(z_84487)}; invoke(t188977, NM(323), SITE(124534), t188978, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t188979 = c2_84486; ({ const Value t188980[] = {Value(k_84491), Value(0.0), Value(0.0), Value(k_84491), Value(({ double t188981 = (G.TREE_3460 / 2.0); (t188981 - (num(x_84502) * k_84491)); })), Value(({ double t188982 = (G.TREE_3460 * 0.97); (t188982 - (num(y_84503) * k_84491)); }))}; invoke(t188979, NM(567), SITE(124535), t188980, uint32_t(6)); }); });
Value L3_84504 = get(K_84494, NM(191), SITE(124536)); Value P15_84505 = get(L3_84504, NM(296), SITE(124537)); Value Q5_84506 = get(L3_84504, NM(224), SITE(124538)); Value S37_84507 = get(L3_84504, NM(340), SITE(124539)); Value W9_84508 = ({ const Value t188983[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_84505, undefined, t188983, uint32_t(1)); });
(void)({ const Value t188984 = Value(function(w13958, "", 1, {}, 2)); set(L3_84504, NM(296), t188984, SITE(124540)); t188984; });
(void)({ const Value t188985 = Value(function(w13959, "", 1, {Q5_84506, W9_84508}, 2)); set(L3_84504, NM(224), t188985, SITE(124541)); t188985; });
(void)({ const Value t188986 = Value(function(w13960, "", 1, {S37_84507, W9_84508}, 2)); set(L3_84504, NM(340), t188986, SITE(124542)); t188986; });
Value faces3_84510 = ({ const Value t188988 = ({ Value t188987 = get(K_84494, NM(303), SITE(124543)); element(t188987, get(q2_84485, NM(65), SITE(124544))); }); truthy(t188988) ? t188988 : Value(array()); }); Value as_84511 = ({ const Value t188989 = faces3_84510; invoke(t188989, NM(231), SITE(124545), nullptr, uint32_t(0)); });
(void)({ const Value t188990 = as_84511; ({ const Value t188991[] = {Value(function(w13961, "", 2, {faces3_84510}, 2))}; invoke(t188990, NM(21), SITE(124546), t188991, uint32_t(1)); }); });
{ Finally fin_188992([&] {
(void)({ const Value t188993 = as_84511; ({ const Value t188994[] = {Value(function(w13962, "", 2, {faces3_84510}, 2))}; invoke(t188993, NM(21), SITE(124547), t188994, uint32_t(1)); }); });
(void)({ const Value t188995 = keep4_84496; set(land2_84495, NM(939), t188995, SITE(124548)); t188995; });
(void)({ const Value t188996 = P15_84505; set(L3_84504, NM(296), t188996, SITE(124549)); t188996; });
(void)({ const Value t188997 = Q5_84506; set(L3_84504, NM(224), t188997, SITE(124550)); t188997; });
(void)({ const Value t188998 = S37_84507; set(L3_84504, NM(340), t188998, SITE(124551)); t188998; });
});
{
(void)({ const Value t188999 = K_84494; ({ const Value t189000[] = {Value(n3_84488), Value(z_84487)}; invoke(t188999, NM(249), SITE(124552), t189000, uint32_t(2)); }); });
Value big3_84521 = ({ const Value t189002 = ({ Value t189001 = get(K_84494, NM(303), SITE(124553)); element(t189001, add(get(q2_84485, NM(65), SITE(124554)), TX(118))); }); truthy(t189002) ? t189002 : faces3_84510; }); Value g_84522 = ({ const bool t189004 = (equal(element(get(q2_84485, NM(1478), SITE(124555)), 0.0), TX(2183)) && !equal(get(q2_84485, NM(65), SITE(124556)), TX(1865))); !t189004 ? Value(t189004) : element(big3_84521, std::floor(({ double t189003 = (num(add(get(q2_84485, NM(959), SITE(124557)), Value(0.5))) / 4.0); (t189003 * num(lengthOf(big3_84521, SITE(124558)))); }))); });
if (truthy(({ const Value t189005 = g_84522; !truthy(t189005) ? t189005 : get(g_84522, NM(272), SITE(124559)); }))) {
{
(void)({ const Value t189006 = TX(8898); set(c2_84486, NM(27), t189006, SITE(124560)); t189006; });
double tall2_84523 = ({ Value t189011 = ({ const Value t189007 = K_84494; ({ const Value t189008[] = {H6_84501, Value(z_84487)}; invoke(t189007, NM(323), SITE(124561), t189008, uint32_t(2)); }); }); (num(t189011) - num(({ const Value t189009 = K_84494; ({ const Value t189010[] = {add(H6_84501, Value(high4_84490)), Value(z_84487)}; invoke(t189009, NM(323), SITE(124562), t189010, uint32_t(2)); }); }))); });
for (Walk t189012(get(g_84522, NM(272), SITE(124563))); t189012.next();) { Value l_84524 = t189012.now();
{
(void)({ const Value t189013 = c2_84486; invoke(t189013, NM(179), SITE(124564), nullptr, uint32_t(0)); });
(void)({ const Value t189014 = K_84494; ({ const Value t189015[] = {c2_84486, l_84524, x_84502, y_84503, Value(tall2_84523)}; invoke(t189014, NM(306), SITE(124565), t189015, uint32_t(5)); }); });
(void)({ const Value t189016 = c2_84486; invoke(t189016, NM(181), SITE(124566), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// far_ 105327
Value w14000(const Call& c) { (void)c;     Value a2_84638 = c[0]; Value b_84639 = c[1]; 
return Value(({ double t189158 = ({ Value t189156 = element(get(a2_84638, NM(253), SITE(124678)), 0.0); (num(t189156) - num(element(get(b_84639, NM(253), SITE(124679)), 0.0))); }); Jhypot(t189158, ({ Value t189157 = element(get(a2_84638, NM(253), SITE(124680)), 2.0); (num(t189157) - num(element(get(b_84639, NM(253), SITE(124681)), 2.0))); })); }));
}
// farm 105752
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84739 = c[0]; Value sc_84740 = c[1]; Value L3_84741 = c[2]; Value i_84742 = c[3]; 
const Value t189308 = T5_84739; needObject(t189308); Value a2_84743 = get(t189308, NM(125), SITE(124741)); Value box10_84744 = get(t189308, NM(112), SITE(124742)); Value m3_84745 = get(i_84742, NM(78), SITE(124743)); double M7_84746 = 12.7; double o_84747 = 5.7; double x_84748 = 15.5; double y_84749 = 4.62; double r_84750 = 6.2; double X_84751 = 12.4; Value tin_84752 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_84753 = 14.0;
for (Walk t189309(listed({Value((-1.0)), Value(1.0)})); t189309.next();) { Value e_84754 = t189309.now();
{
{ double n3_84755 = 0.0;
for (; (n3_84755 < N8_84753); (n3_84755 = (n3_84755 + 1.0))) {
{
double u_84756 = (((n3_84755 / N8_84753) * 2.0) - 1.0); double v_84757 = ((((n3_84755 + 1.0) / N8_84753) * 2.0) - 1.0);
(void)({ const Value t189311 = L3_84741; ({ const Value t189312[] = {({ const Value t189313[] = {add(m3_84745, Value((u_84756 * x_84748))), Value((M7_84746 + (num(e_84754) * o_84747))), Value((y_84749 + 0.3))}; call(a2_84743, undefined, t189313, uint32_t(3)); }), ({ const Value t189314[] = {add(m3_84745, Value((v_84757 * x_84748))), Value((M7_84746 + (num(e_84754) * o_84747))), Value((y_84749 + 0.3))}; call(a2_84743, undefined, t189314, uint32_t(3)); }), ({ const Value t189315[] = {add(m3_84745, Value((v_84757 * X_84751))), Value(M7_84746), Value(r_84750)}; call(a2_84743, undefined, t189315, uint32_t(3)); }), ({ const Value t189316[] = {add(m3_84745, Value((u_84756 * X_84751))), Value(M7_84746), Value(r_84750)}; call(a2_84743, undefined, t189316, uint32_t(3)); }), ({ const Value t189317 = sc_84740; ({ const Value t189318[] = {({ const Value t189319[] = {tin_84752, Value(({ double t189320 = (truthy(double(i32(n3_84755) & i32(1.0))) ? 1.04 : 0.93); (t189320 * (less(e_84754, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3550, undefined, t189319, uint32_t(2)); })}; invoke(t189317, NM(309), SITE(124744), t189318, uint32_t(1)); }); }), Value(3.0)}; invoke(t189311, NM(1660), SITE(124745), t189312, uint32_t(6)); }); });
}
} }
{ double n3_84758 = 0.0;
for (; (n3_84758 < 4.0); (n3_84758 = (n3_84758 + 1.0))) {
{
double u_84759 = ((n3_84758 / 2.0) - 1.0); double v_84760 = (((n3_84758 + 1.0) / 2.0) - 1.0);
(void)({ const Value t189322 = L3_84741; ({ const Value t189323[] = {({ const Value t189324[] = {add(m3_84745, Value((num(e_84754) * x_84748))), Value((M7_84746 + (u_84759 * o_84747))), Value((y_84749 + 0.3))}; call(a2_84743, undefined, t189324, uint32_t(3)); }), ({ const Value t189325[] = {add(m3_84745, Value((num(e_84754) * x_84748))), Value((M7_84746 + (v_84760 * o_84747))), Value((y_84749 + 0.3))}; call(a2_84743, undefined, t189325, uint32_t(3)); }), ({ const Value t189326[] = {add(m3_84745, Value((num(e_84754) * X_84751))), Value(M7_84746), Value(r_84750)}; call(a2_84743, undefined, t189326, uint32_t(3)); }), ({ const Value t189327[] = {add(m3_84745, Value((num(e_84754) * X_84751))), Value(M7_84746), Value(r_84750)}; call(a2_84743, undefined, t189327, uint32_t(3)); }), ({ const Value t189328 = sc_84740; ({ const Value t189329[] = {({ const Value t189330[] = {tin_84752, Value((truthy(double(i32(n3_84758) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3550, undefined, t189330, uint32_t(2)); })}; invoke(t189328, NM(309), SITE(124746), t189329, uint32_t(1)); }); }), Value(3.0)}; invoke(t189322, NM(1660), SITE(124747), t189323, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t189331[] = {Value((num(m3_84745) - x_84748)), add(m3_84745, Value(x_84748)), Value((M7_84746 - o_84747)), Value((M7_84746 + o_84747)), Value(y_84749), Value((y_84749 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_84744, undefined, t189331, uint32_t(7)); });
for (Walk t189332(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189332.next();) { Value s2_84761 = t189332.now();
(void)({ const Value t189333[] = {Value((num(add(m3_84745, s2_84761)) - 0.1)), add(add(m3_84745, s2_84761), Value(0.1)), Value((G.P13_3549 - 0.1)), Value((G.P13_3549 + 0.1)), Value(0.15), Value(y_84749), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_84744, undefined, t189333, uint32_t(7)); });
}
return Value(y_84749);
}
// quad2 106502
Value f14094(Value o0_85209, Value h0_85210, Value k0_85211, Value o1_85212, Value h1_85213, Value k1_85214, Value col_85215, double k_85216, Value L3_85176, Value at15_85178, Value a2_85196, Value b_85197, Value o_85186) { if (missing(k_85216)) k_85216 = 3.0; 
return ({ const Value t190151 = L3_85176; ({ const Value t190152[] = {({ const Value t190153[] = {a2_85196, o0_85209, h0_85210}; call(at15_85178, undefined, t190153, uint32_t(3)); }), ({ const Value t190154[] = {b_85197, o1_85212, h1_85213}; call(at15_85178, undefined, t190154, uint32_t(3)); }), ({ const Value t190155[] = {b_85197, element(k1_85214, 0.0), element(k1_85214, 1.0)}; call(at15_85178, undefined, t190155, uint32_t(3)); }), ({ const Value t190156[] = {a2_85196, element(k0_85211, 0.0), element(k0_85211, 1.0)}; call(at15_85178, undefined, t190156, uint32_t(3)); }), col_85215, Value(k_85216), f14093(a2_85196, o_85186), f14093(b_85197, o_85186), f14093(b_85197, o_85186), f14093(a2_85196, o_85186)}; invoke(t190151, NM(1660), SITE(125198), t190152, uint32_t(10)); }); });
}
// side 107648
Value w14147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85525 = c[0]; Value d0_85526 = c[1]; Value d1_85527 = c[2]; Value y02_85528 = c[3]; Value y12_85529 = c[4]; Value c2_85530 = c[5]; Value t190429 = c[6]; if (t190429.undef()) t190429 = y12_85529; Value y2_85531 = t190429; 
(void)({ const Value t190430 = self; ({ const Value t190431[] = {listed({listed({X_85525, y02_85528, d0_85526}), listed({X_85525, y02_85528, d1_85527}), listed({X_85525, y2_85531, d1_85527}), listed({X_85525, y12_85529, d0_85526})}), c2_85530}; invoke(t190430, NM(688), SITE(125397), t190431, uint32_t(2)); }); });
return undefined;
}
// write 107904
Value w14176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85731 = c[0]; Value X_85732 = c[1]; Value y_85733 = c[2]; Value d_85734 = c[3]; Value h4_85735 = c[4]; Value c2_85736 = c[5]; Value t190844 = c[6]; if (t190844.undef()) t190844 = Value(object()); const Value t190845 = t190844; needObject(t190845); Value t190846 = get(t190845, NM(146), SITE(125619)); if (t190846.undef()) t190846 = Value(0.0); Value across3_85737 = t190846; Value t190847 = get(t190845, NM(1041), SITE(125620)); if (t190847.undef()) t190847 = Value(0.13); Value thick_85738 = t190847; Value t190848 = get(t190845, NM(163), SITE(125621)); if (t190848.undef()) t190848 = Value(3.0); Value k_85739 = t190848; 
Value S37_85740 = get(self, NM(78), SITE(125622)); double e_85741 = (num(h4_85735) / 6.0); Value W9_85742 = ({ const Value t190849[] = {t_85731, h4_85735}; call(G.lettersWide_3656, undefined, t190849, uint32_t(2)); }); double w_85743 = ((num(h4_85735) * num(thick_85738)) / 2.0);
double u0_85744 = ((-num(W9_85742)) / 2.0);

for (Walk t190850(t_85731); t190850.next();) { Value q2_85748 = t190850.now();
{
Value n3_85749 = ({ const Value t190851 = element(G.NARROW_3655, q2_85748); !t190851.none() ? t190851 : Value(4.0); }); double off3_85750 = ((4.0 - num(n3_85749)) / 2.0);
for (Walk t190852(({ const Value t190853 = element(G.STROKES2_3654, q2_85748); truthy(t190853) ? t190853 : Value(array()); })); t190852.next();) { Value l_85751 = t190852.now();
{ double i_85752 = 1.0;
for (; ({ double t190855 = i_85752; less(Value(t190855), lengthOf(l_85751, SITE(125623)), 0); }); (i_85752 = (i_85752 + 1.0))) {
{
const Value t190856 = listOf(element(l_85751, (i_85752 - 1.0))); Value x02_85753 = element(t190856, 0.0); Value y02_85754 = element(t190856, 1.0); const Value t190857 = listOf(element(l_85751, i_85752)); Value x12_85755 = element(t190857, 0.0); Value y12_85756 = element(t190857, 1.0); double L3_85757 = ({ double t190858 = (num(x12_85755) - num(x02_85753)); Jhypot(t190858, (num(y12_85756) - num(y02_85754))); }); double tx_85758 = (((num(x12_85755) - num(x02_85753)) / L3_85757) * w_85743); double ty_85759 = (((num(y12_85756) - num(y02_85754)) / L3_85757) * w_85743); Value a2_85760 = listed({Value(({ double t190859 = u0_85744; (t190859 + ((num(x02_85753) - off3_85750) * e_85741)); })), Value((num(y02_85754) * e_85741))}); Value b_85761 = listed({Value(({ double t190860 = u0_85744; (t190860 + ((num(x12_85755) - off3_85750) * e_85741)); })), Value((num(y12_85756) * e_85741))});
(void)({ const Value t190861 = self; ({ const Value t190862[] = {listed({({ double t190863 = ((num(element(a2_85760, 0.0)) - tx_85758) - ty_85759); f14177(Value(t190863), Value(((num(element(a2_85760, 1.0)) - ty_85759) + tx_85758)), across3_85737, X_85732, y_85733, d_85734, S37_85740); }), ({ double t190864 = (num(add(element(b_85761, 0.0), Value(tx_85758))) - ty_85759); f14177(Value(t190864), add(add(element(b_85761, 1.0), Value(ty_85759)), Value(tx_85758)), across3_85737, X_85732, y_85733, d_85734, S37_85740); }), ({ Value t190865 = add(add(element(b_85761, 0.0), Value(tx_85758)), Value(ty_85759)); f14177(t190865, Value((num(add(element(b_85761, 1.0), Value(ty_85759))) - tx_85758)), across3_85737, X_85732, y_85733, d_85734, S37_85740); }), ({ double t190866 = ((num(element(a2_85760, 0.0)) - tx_85758) + ty_85759); f14177(Value(t190866), Value(((num(element(a2_85760, 1.0)) - ty_85759) - tx_85758)), across3_85737, X_85732, y_85733, d_85734, S37_85740); })}), c2_85736, k_85739}; invoke(t190861, NM(688), SITE(125624), t190862, uint32_t(3)); }); });
}
} }
}
(void)(u0_85744 = ({ double t190867 = u0_85744; (t190867 + (num(add(n3_85749, Value(1.4))) * e_85741)); }));
}
}
return undefined;
}
// cane2 108426
Value f14228(Value X_86156, double d_86157, double h4_86158, double lean5_86159, Value K_86129, Value bam_86134) { Globals& G = *now_; if (missing(lean5_86159)) lean5_86159 = 0.0; 
(void)({ const Value t191672 = K_86129; ({ const Value t191673[] = {listed({listed({Value((num(X_86156) - 0.04)), Value(0.0), Value(d_86157)}), listed({add(X_86156, Value(0.04)), Value(0.0), Value(d_86157)}), listed({add(add(X_86156, Value(0.04)), Value(lean5_86159)), Value(h4_86158), Value(d_86157)}), listed({Value(((num(X_86156) - 0.04) + lean5_86159)), Value(h4_86158), Value(d_86157)})}), bam_86134}; invoke(t191672, NM(688), SITE(125980), t191673, uint32_t(2)); }); });
(void)({ const Value t191674 = K_86129; ({ const Value t191675[] = {listed({listed({X_86156, Value(0.0), Value((d_86157 - 0.04))}), listed({X_86156, Value(0.0), Value((d_86157 + 0.04))}), listed({add(X_86156, Value(lean5_86159)), Value(h4_86158), Value((d_86157 + 0.04))}), listed({add(X_86156, Value(lean5_86159)), Value(h4_86158), Value((d_86157 - 0.04))})}), ({ const Value t191676[] = {bam_86134, Value(0.8)}; call(G.dim8_3648, undefined, t191676, uint32_t(2)); })}; invoke(t191674, NM(688), SITE(125981), t191675, uint32_t(2)); }); });
return undefined;
}
// function 111124
Value w14455(const Call& c) { (void)c;   const Value lats_87245 = c.fn->held_()[0]; const Value R4_87254 = c.fn->held_()[1]; const Value l_87243 = c.fn->held_()[2]; const Value h4_87227 = c.fn->held_()[3]; const Value side7_87253 = c.fn->held_()[4]; const Value base10_87241 = c.fn->held_()[5];  Value s2_87258 = c[0]; Value i_87259 = c[1]; 
return ({ const Value t194420 = lats_87245; ({ const Value t194421[] = {Value(function(w14456, "", 2, {R4_87254, i_87259, lats_87245, l_87243, h4_87227, s2_87258, side7_87253, base10_87241}, 2))}; invoke(t194420, NM(16), SITE(127571), t194421, uint32_t(1)); }); });
}
// half5 111318
double f14493(Value s2_87538, Value d_87498) { 
return std::sqrt(Jmax(0.0, ({ double t194725 = Jpow((num(get(d_87498, NM(120), SITE(127717))) - 3.0), 2.0); (t194725 - Jpow((num(s2_87538) - num(get(d_87498, NM(1099), SITE(127718)))), 2.0)); })));
}
// function 111504
Value w14559(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0];  Value f3_87824 = c[0]; 
return Value((num(({ const Value t195060[] = {f3_87824}; call(o_87818, undefined, t195060, uint32_t(1)); })) - 0.9));
}
// P15 111613
Value f14596(double e_88016, double r_88017, double u_88018, Value pt_88011, Value f3_88012, Value o_88013, Value Q5_88001, Value wd_88005) { 
Value p_88019 = ({ const Value t195248[] = {f3_88012, add(add(o_88013, Value((num(get(Q5_88001, NM(114), SITE(128078))) * 9.0))), Value(((std::sin(e_88016) * r_88017) * 24.0))), Value(u_88018)}; call(pt_88011, undefined, t195248, uint32_t(3)); }); double d_88020 = (((std::cos(e_88016) * r_88017) * num(wd_88005)) * 1.15);
return listed({({ Value t195249 = element(p_88019, 0.0); add(t195249, Value((num(get(f3_88012, NM(145), SITE(128079))) * d_88020))); }), element(p_88019, 1.0), Value(({ Value t195250 = element(p_88019, 2.0); (num(t195250) - (num(get(f3_88012, NM(159), SITE(128080))) * d_88020)); }))});
}
// mesh 111922
Value w14626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88160 = c[0]; Value out10_88161 = c[1]; Value i_88162 = c[2]; 
Value V4_88163 = Value(array()); Value N8_88164 = get(self, NM(3220), SITE(128456)); Value NH2_88165 = get(self, NM(3221), SITE(128457)); Value T5_88166 = get(self, NM(1334), SITE(128458)); double o0_88167 = (({ Value t195579 = get(i_88162, NM(163), SITE(128459)); (num(t195579) * G.CHUNK_3743); }) - 60.0); Value l_88168 = ({ const Value t195587 = ({ const Value t195585 = ({ const Value t195583 = ({ const Value t195582 = ({ const Value t195580 = get(self, NM(949), SITE(128460)); ({ const Value t195581[] = {get(i_88162, NM(163), SITE(128461))}; invoke(t195580, NM(196), SITE(128462), t195581, uint32_t(1)); }); }); truthy(t195582) ? t195582 : Value(array()); }); ({ const Value t195584[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t195583, NM(53), SITE(128463), t195584, uint32_t(1)); }); }); ({ const Value t195586[] = {Value(function(w14628, "", 1, {Value(o0_88167)}, 2))}; invoke(t195585, NM(16), SITE(128464), t195586, uint32_t(1)); }); }); ({ const Value t195588[] = {Value(function(w14629, "", 2, {}, 2))}; invoke(t195587, NM(68), SITE(128465), t195588, uint32_t(1)); }); });
for (Walk t195589(l_88168); t195589.next();) { const Value t195590 = listOf(t195589.now()); Value e_88173 = element(t195590, 1.0);
{
const Value t195591 = e_88173; needObject(t195591); Value d_88174 = get(t195591, NM(247), SITE(128466)); Value s2_88175 = get(t195591, NM(78), SITE(128467)); Value side7_88176 = get(t195591, NM(114), SITE(128468));
if (truthy(({ const bool t195594 = (less(side7_88176, Value(0.0), 1) && less(get(e_88173, NM(138), SITE(128469)), Value(130.0), 0)); !t195594 ? Value(t195594) : ({ const Value t195592 = get(i_88162, NM(1712), SITE(128470)); ({ const Value t195593[] = {Value(function(w14630, "", 1, {s2_88175}, 2))}; invoke(t195592, NM(56), SITE(128471), t195593, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_88177 = ({ const Value t195595 = sc_88160; ({ const Value t195596[] = {s2_88175, out10_88161}; invoke(t195595, NM(193), SITE(128472), t195596, uint32_t(2)); }); }); bool wall5_88178 = equal(get(d_88174, NM(57), SITE(128473)), TX(1181)); Value lat2_88179 = ({ const Value t195597 = T5_88166; ({ const Value t195598[] = {side7_88176, f3_88177, (wall5_88178 ? Value((num(get(e_88173, NM(138), SITE(128474))) - 33.0)) : get(e_88173, NM(138), SITE(128475)))}; invoke(t195597, NM(420), SITE(128476), t195598, uint32_t(3)); }); }); Value o_88180 = ({ const Value t195599[] = {f3_88177, lat2_88179}; call(G.bow2_3457, undefined, t195599, uint32_t(2)); }); Value x_88181 = ({ Value t195600 = get(f3_88177, NM(7), SITE(128477)); add(t195600, Value((num(get(f3_88177, NM(159), SITE(128478))) * num(o_88180)))); }); Value z_88182 = ({ Value t195601 = get(f3_88177, NM(138), SITE(128479)); add(t195601, Value((num(get(f3_88177, NM(145), SITE(128480))) * num(o_88180)))); }); double y_88183 = ({ Value t195602 = get(e_88173, NM(202), SITE(128481)); (num(t195602) - num(get(out10_88161, NM(8), SITE(128482)))); }); const Value t195603 = listOf(get(d_88174, NM(112), SITE(128483))); Value a2_88186 = element(t195603, 0.0); Value b0_88187 = element(t195603, 1.0); Value b_88188 = element(t195603, 2.0); Value t_88189 = element(t195603, 3.0);
if ((!wall5_88178 && !truthy(get(d_88174, NM(1866), SITE(128484))))) {
{
for (Walk t195604(listed({listed({a2_88186, b0_88187}), listed({b_88188, b0_88187}), listed({b_88188, t_88189}), listed({a2_88186, b0_88187}), listed({b_88188, t_88189}), listed({a2_88186, t_88189})})); t195604.next();) { const Value t195605 = listOf(t195604.now()); Value m3_88197 = element(t195605, 0.0); Value h4_88198 = element(t195605, 1.0);
(void)({ const Value t195606 = V4_88163; ({ const Value t195607[] = {x_88181, add(Value(y_88183), h4_88198), z_88182, Value(f14631(m3_88197, d_88174, e_88173, N8_88164)), Value(f14632(h4_88198, d_88174, NH2_88165)), m3_88197, Value(1.0)}; invoke(t195606, NM(2), SITE(128485), t195607, uint32_t(7)); }); });
}
continue;
}
}
Value F6_88190 = Value(function(w14633, "F6", 5, {side7_88176, V4_88163, x_88181, f3_88177, Value(y_88183), z_88182, b0_88187, t_88189, d_88174, e_88173, N8_88164, NH2_88165}, 2));
double deep4_88192 = (equal(get(d_88174, NM(57), SITE(128486)), TX(755)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_88188) - num(a2_88186)) * 0.4)))); double near13_88193 = (less(side7_88176, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_88174, NM(1866), SITE(128487)))) {
for (Walk t195608(get(d_88174, NM(1866), SITE(128488))); t195608.next();) { Value g_88210 = t195608.now();
{
Value m3_88211 = element(g_88210, near13_88193); Value w_88212 = add(m3_88211, Value(({ double t195610 = (less(side7_88176, Value(0.0), 0) ? 1.0 : (-1.0)); (t195610 * Jmin(deep4_88192, (({ Value t195609 = element(g_88210, 3.0); (num(t195609) - num(element(g_88210, 2.0))); }) * 0.9))); })));
(void)({ Value t195611 = listed({m3_88211, Value(deep4_88192), element(g_88210, 0.0), w_88212, Value(0.7)}); Value t195612 = listed({m3_88211, Value(0.02), element(g_88210, 0.0), m3_88211, Value(0.7)}); Value t195613 = listed({m3_88211, Value(0.02), element(g_88210, 1.0), m3_88211, Value(0.7)}); f14634(t195611, t195612, t195613, listed({m3_88211, Value(deep4_88192), element(g_88210, 1.0), w_88212, Value(0.7)}), F6_88190); });
if (equal(get(d_88174, NM(57), SITE(128489)), TX(2194))) {
(void)({ Value t195614 = listed({element(g_88210, 2.0), Value(0.02), add(element(g_88210, 0.0), Value(0.01)), element(g_88210, 2.0), Value(0.42)}); Value t195615 = listed({element(g_88210, 3.0), Value(0.02), add(element(g_88210, 0.0), Value(0.01)), element(g_88210, 3.0), Value(0.42)}); Value t195616 = listed({element(g_88210, 3.0), Value(deep4_88192), add(element(g_88210, 0.0), Value(0.01)), element(g_88210, 3.0), Value(0.42)}); f14634(t195614, t195615, t195616, listed({element(g_88210, 2.0), Value(deep4_88192), add(element(g_88210, 0.0), Value(0.01)), element(g_88210, 2.0), Value(0.42)}), F6_88190); });
}
}
}
}
(void)({ Value t195617 = listed({a2_88186, Value(0.0), b0_88187, a2_88186, Value(1.0)}); Value t195618 = listed({b_88188, Value(0.0), b0_88187, b_88188, Value(1.0)}); Value t195619 = listed({b_88188, Value(0.0), t_88189, b_88188, Value(1.0)}); f14634(t195617, t195618, t195619, listed({a2_88186, Value(0.0), t_88189, a2_88186, Value(1.0)}), F6_88190); });
}
}
return V4_88163;
}
// F6 111932
Value w14633(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88176 = c.fn->held_()[0]; const Value V4_88163 = c.fn->held_()[1]; const Value x_88181 = c.fn->held_()[2]; const Value f3_88177 = c.fn->held_()[3]; const double y_88183 = num(c.fn->held_()[4]); const Value z_88182 = c.fn->held_()[5]; const Value b0_88187 = c.fn->held_()[6]; const Value t_88189 = c.fn->held_()[7]; const Value d_88174 = c.fn->held_()[8]; const Value e_88173 = c.fn->held_()[9]; const Value N8_88164 = c.fn->held_()[10]; const Value NH2_88165 = c.fn->held_()[11];  Value m3_88199 = c[0]; Value dp_88200 = c[1]; Value h4_88201 = c[2]; Value tex2_88202 = c[3]; Value sh3_88203 = c[4]; 
Value w_88204 = (less(side7_88176, Value(0.0), 0) ? m3_88199 : Value((-num(m3_88199))));
(void)({ const Value t195631 = V4_88163; ({ const Value t195632[] = {({ Value t195633 = add(x_88181, Value((num(get(f3_88177, NM(145), SITE(128507))) * num(w_88204)))); add(t195633, Value(((num(get(f3_88177, NM(159), SITE(128508))) * num(side7_88176)) * num(dp_88200)))); }), add(Value(y_88183), h4_88201), Value(({ double t195634 = (num(z_88182) - (num(get(f3_88177, NM(159), SITE(128509))) * num(w_88204))); (t195634 + ((num(get(f3_88177, NM(145), SITE(128510))) * num(side7_88176)) * num(dp_88200))); })), Value(f14631(tex2_88202, d_88174, e_88173, N8_88164)), Value(f14632(({ const Value t195635[] = {h4_88201, b0_88187, t_88189}; call(G.clamp4_255, undefined, t195635, uint32_t(3)); }), d_88174, NH2_88165)), Value(0.0), sh3_88203}; invoke(t195631, NM(2), SITE(128511), t195632, uint32_t(7)); }); });
return undefined;
}
// beams2 113469
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88496 = c[0]; Value t196048 = c[1]; if (t196048.undef()) t196048 = Value(0.0); Value phase2_88497 = t196048; Value t196049 = c[2]; if (t196049.undef()) t196049 = Value(0.0); Value foul_88498 = t196049; 
return made(SHAPE(2048), {Value(((less(phase2_88497, Value(3.0), 0) && less(pos_88496, Value(({ double t196050 = G.FIRST3_3814; (t196050 - G.EARLY_3816); })), 3)) && less(pos_88496, Value(({ double t196051 = G.FIRST3_3814; (t196051 + G.WIDE10_3815); })), 0))), Value(((less(phase2_88497, Value(3.0), 0) && less(pos_88496, Value((-G.EARLY_3816)), 3)) && less(pos_88496, Value(G.WIDE10_3815), 0))), Value((less(foul_88498, Value(0.0), 1) || (equal(phase2_88497, Value(0.0)) && less(pos_88496, Value(G.WIDE10_3815), 3))))});
}
// free 115053
Value w14776(const Call& c) { (void)c;      
return undefined;
}
// toFro3 115539
Value w14810(const Call& c) { (void)c;     Value X_88813 = c[0]; 
double m3_88814 = Jmod((Jmod(num(X_88813), 8000.0) + 8000.0), 8000.0);
return Value(((m3_88814 > 4000.0) ? (8000.0 - m3_88814) : m3_88814));
}
// col 116756
Value w15006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89856 = c[0]; Value out10_89857 = c[1]; 
Value c2_89858 = ({ const Value t199014 = get(self, NM(152), SITE(131231)); ({ const Value t199015[] = {s2_89856, Value(object())}; invoke(t199014, NM(54), SITE(131232), t199015, uint32_t(2)); }); }); Value q2_89859 = ({ const Value t199016 = get(self, NM(4), SITE(131233)); ({ const Value t199017[] = {s2_89856}; invoke(t199016, NM(146), SITE(131234), t199017, uint32_t(1)); }); }); Value st4_89860 = ({ const Value t199018 = get(out10_89857, NM(75), SITE(131235)); ({ const Value t199019[] = {Value(function(w15007, "", 1, {s2_89856}, 2))}; invoke(t199018, NM(380), SITE(131236), t199019, uint32_t(1)); }); });
return ({ Obj* t199020 = object(11); t199020->put(NM(78), s2_89856); copyInto(t199020, ({ const Value t199021 = get(self, NM(152), SITE(131237)); ({ const Value t199022[] = {s2_89856, Value(object())}; invoke(t199021, NM(1022), SITE(131238), t199022, uint32_t(2)); }); })); t199020->put(NM(7), Value(({ Value t199023 = get(c2_89858, NM(7), SITE(131239)); (num(t199023) - num(get(out10_89857, NM(7), SITE(131240)))); }))); t199020->put(NM(8), Value(({ Value t199024 = get(c2_89858, NM(8), SITE(131241)); (num(t199024) - num(get(out10_89857, NM(8), SITE(131242)))); }))); t199020->put(NM(138), Value(({ Value t199025 = get(c2_89858, NM(138), SITE(131243)); (num(t199025) - num(get(out10_89857, NM(138), SITE(131244)))); }))); t199020->put(NM(159), Value(std::cos(num(get(c2_89858, NM(125), SITE(131245)))))); t199020->put(NM(145), Value(std::sin(num(get(c2_89858, NM(125), SITE(131246)))))); t199020->put(NM(220), get(c2_89858, NM(8), SITE(131247))); t199020->put(NM(1698), Value((num(({ const Value t199026[] = {q2_89859}; call(G.farOf_274, undefined, t199026, uint32_t(1)); })) - 30.0))); t199020->put(NM(1699), ({ double t199031 = (30.0 - num(({ const Value t199027[] = {q2_89859}; call(G.nearOf_273, undefined, t199027, uint32_t(1)); }))); add(Value(t199031), (truthy(st4_89860) ? ({ const Value t199028 = self; ({ const Value t199029[] = {st4_89860, s2_89856, Value((30.0 - num(({ const Value t199030[] = {q2_89859}; call(G.nearOf_273, undefined, t199030, uint32_t(1)); }))))}; invoke(t199028, NM(1451), SITE(131248), t199029, uint32_t(3)); }); }) : Value(0.0))); })); t199020->put(NM(1714), Value((30.0 - num(({ const Value t199032[] = {q2_89859}; call(G.nearOf_273, undefined, t199032, uint32_t(1)); }))))); Value{t199020}; });
}
// function 116780
Value w15019(const Call& c) { (void)c;     Value i_89908 = c[0]; 
return Value(equal(get(i_89908, NM(57), SITE(131353)), TX(65)));
}
// function 116884
Value w15039(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0]; const Value z_90015 = c.fn->held_()[1];  Value q3_90050 = c[0]; 
return Value(((less(X_90025, Value((num(get(q3_90050, NM(78), SITE(131522))) - 6.0)), 1) && less(X_90025, add(get(q3_90050, NM(76), SITE(131523)), Value(6.0)), 0)) && less(z_90015, Value(300.0), 0)));
}
// work 117085
Value w15066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90263 = c[0]; Value most_90264 = c[1]; Value t199717 = c[2]; if (t199717.undef()) t199717 = Value(7.0); Value budget_90265 = t199717; Value t199718 = c[3]; if (t199718.undef()) t199718 = Value(0.0); Value lead_90266 = t199718; 
Value t0_90267 = ({ const Value t199719 = global(NM(1071), SITE(131858)); invoke(t199719, NM(979), SITE(131859), nullptr, uint32_t(0)); });
Value n3_90268 = ({ const Value t199720 = get(self, NM(151), SITE(131860)); ({ const Value t199721[] = {Value(8.0)}; invoke(t199720, NM(1453), SITE(131861), t199721, uint32_t(1)); }); });
if (truthy(get(self, NM(350), SITE(131862)))) {
{
(void)(n3_90268 = ({ Value t199724 = n3_90268; add(t199724, ({ const Value t199722 = get(self, NM(350), SITE(131863)); ({ const Value t199723[] = {self, s2_90263, Value((num(budget_90265) * 0.7))}; invoke(t199722, NM(1226), SITE(131864), t199723, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t199725 = global(NM(1071), SITE(131865)); invoke(t199725, NM(979), SITE(131866), nullptr, uint32_t(0)); })) - num(t0_90267))), budget_90265, 1)) {
return n3_90268;
}
}
}
for (Walk t199726(({ const Value t199727 = get(self, NM(217), SITE(131867)); invoke(t199727, NM(1329), SITE(131868), nullptr, uint32_t(0)); })); t199726.next();) { Value q2_90270 = t199726.now();
if ((((!truthy(get(q2_90270, NM(2345), SITE(131869))) && !truthy(({ const Value t199729 = get(get(self, NM(4), SITE(131870)), NM(122), SITE(131871)); !truthy(t199729) ? t199729 : ({ const Value t199728[] = {get(self, NM(4), SITE(131872)), add(get(q2_90270, NM(78), SITE(131873)), Value(50.0))}; call(G.near11_3885, undefined, t199728, uint32_t(2)); }); }))) && ({ Value t199731 = ({ Value t199730 = get(q2_90270, NM(78), SITE(131874)); add(t199730, Value(G.PIECE_3929)); }); less(t199731, Value(((num(s2_90263) - 10.0) + Jmin(0.0, num(lead_90266)))), 1); })) && ((num(get(q2_90270, NM(78), SITE(131875))) - num(s2_90263)) < (330.0 + Jmax(0.0, num(lead_90266)))))) {
{
(void)({ const bool t199732 = true; set(q2_90270, NM(2345), Value(t199732), SITE(131876)); t199732; });
(void)({ const Value t199733 = get(self, NM(873), SITE(131877)); ({ const Value t199734[] = {self, q2_90270, G.NEARD_3944, made(SHAPE(2088), {({ const Value t199737 = ({ const Value t199735 = get(q2_90270, NM(75), SITE(131878)); ({ const Value t199736[] = {Value(function(w15067, "", 1, {}, 2))}; invoke(t199735, NM(53), SITE(131879), t199736, uint32_t(1)); }); }); ({ const Value t199738[] = {(truthy(get(self, NM(350), SITE(131884))) ? ({ const Value t199739 = get(self, NM(350), SITE(131880)); ({ const Value t199740[] = {get(q2_90270, NM(78), SITE(131881)), add(get(q2_90270, NM(78), SITE(131882)), Value(100.0))}; invoke(t199739, NM(2345), SITE(131883), t199740, uint32_t(2)); }); }) : Value(array()))}; invoke(t199737, NM(412), SITE(131885), t199738, uint32_t(1)); }); }), ({ const Value t199741 = get(q2_90270, NM(75), SITE(131886)); ({ const Value t199742[] = {Value(function(w15068, "", 1, {}, 2))}; invoke(t199741, NM(53), SITE(131887), t199742, uint32_t(1)); }); }), ({ const Value t199743 = get(q2_90270, NM(75), SITE(131888)); ({ const Value t199744[] = {Value(function(w15069, "", 1, {}, 2))}; invoke(t199743, NM(53), SITE(131889), t199744, uint32_t(1)); }); })})}; invoke(t199733, NM(1072), SITE(131890), t199734, uint32_t(4)); }); });
if ((less((n3_90268 = Value((num(n3_90268) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t199745 = global(NM(1071), SITE(131891)); invoke(t199745, NM(979), SITE(131892), nullptr, uint32_t(0)); })) - num(t0_90267))), budget_90265, 1))) {
return n3_90268;
}
}
}
}
Value all6_90269 = Value(array());
for (Walk t199746(({ const Value t199747 = get(self, NM(217), SITE(131893)); invoke(t199747, NM(1329), SITE(131894), nullptr, uint32_t(0)); })); t199746.next();) { Value q2_90274 = t199746.now();
for (Walk t199748(get(q2_90274, NM(466), SITE(131895))); t199748.next();) { Value i_90275 = t199748.now();
{
if (truthy(get(i_90275, NM(1798), SITE(131896)))) {
continue;
}
double d_90276 = (num(get(i_90275, NM(113), SITE(131897))) - num(s2_90263)); Value want_90277 = (truthy(({ Value t199751; t199751 = ({ const Value t199752 = get(i_90275, NM(1730), SITE(131901)); if (t199752.none()) goto L199750; get(t199752, NM(2883), SITE(131902)); }); L199750: t199751; })) ? get(i_90275, NM(448), SITE(131898)) : ({ const Value t199749[] = {Value(Jmax(num((equal(get(i_90275, NM(57), SITE(131900)), TX(753)) ? get(i_90275, NM(138), SITE(131899)) : Value(0.0))), (d_90276 - Jmax(0.0, num(lead_90266)))))}; call(G.levelAt_3942, undefined, t199749, uint32_t(1)); }));
if (truthy(({ const bool t199756 = (d_90276 < Jmin((-60.0), num(lead_90266))); t199756 ? Value(t199756) : ({ const Value t199755 = ({ const Value t199753 = get(i_90275, NM(898), SITE(131903)); !truthy(t199753) ? t199753 : Value(less(get(i_90275, NM(448), SITE(131904)), want_90277, 3)); }); !truthy(t199755) ? t199755 : Value(!truthy(({ const Value t199754 = get(i_90275, NM(86), SITE(131905)); !truthy(t199754) ? t199754 : Value((d_90276 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t199757 = all6_90269; ({ const Value t199758[] = {listed({Value(({ double t199761 = (truthy(get(i_90275, NM(898), SITE(131908))) ? (less(get(i_90275, NM(448), SITE(131906)), want_90277, 0) ? 300.0 : 2500.0) : ({ double t199759 = (equal(get(i_90275, NM(57), SITE(131907)), TX(8994)) ? 60.0 : 0.0); (t199759 + (((d_90276 < 0.0) && less(lead_90266, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t199761 + (std::fabs(d_90276) * (truthy(({ const Value t199760 = get(i_90275, NM(898), SITE(131909)); !truthy(t199760) ? t199760 : Value(less(get(i_90275, NM(448), SITE(131910)), want_90277, 0)); })) ? 0.5 : 1.0))); })), i_90275, q2_90274, (truthy(get(i_90275, NM(898), SITE(131912))) ? Value(Jmax(num(want_90277), num(get(i_90275, NM(448), SITE(131911))))) : want_90277)})}; invoke(t199757, NM(2), SITE(131913), t199758, uint32_t(1)); }); });
}
}
}
(void)({ const Value t199762 = all6_90269; ({ const Value t199763[] = {Value(function(w15070, "", 2, {}, 2))}; invoke(t199762, NM(68), SITE(131914), t199763, uint32_t(1)); }); });
for (Walk t199764(all6_90269); t199764.next();) { const Value t199765 = listOf(t199764.now()); Value i_90280 = element(t199765, 1.0); Value q2_90281 = element(t199765, 2.0); Value l_90282 = element(t199765, 3.0);
{
if ((less(n3_90268, most_90264, 3) || less(Value((num(({ const Value t199766 = global(NM(1071), SITE(131915)); invoke(t199766, NM(979), SITE(131916), nullptr, uint32_t(0)); })) - num(t0_90267))), budget_90265, 1))) {
break;
}
(void)({ const Value t199767 = self; ({ const Value t199768[] = {i_90280, q2_90281, l_90282}; invoke(t199767, NM(1375), SITE(131917), t199768, uint32_t(3)); }); });
(n3_90268 = Value((num(n3_90268) + 1.0)));
}
}
(void)({ const double t199770 = Jmax(0.0, ({ Value t199769 = lengthOf(all6_90269, SITE(131918)); (num(t199769) - num(n3_90268)); })); set(self, NM(1622), Value(t199770), SITE(131919)); t199770; });
return n3_90268;
}
// function 117223
Value w15089(const Call& c) { (void)c;     Value p2_90348 = c[0]; 
return get(p2_90348, NM(220), SITE(132530));
}
// function 117238
Value w15091(const Call& c) { (void)c;   const Value st4_90295 = c.fn->held_()[0];  Value K_90352 = c[0]; 
return ({ const Value t200219 = get(get(st4_90295, NM(4), SITE(132532)), NM(79), SITE(132533)); ({ const Value t200220[] = {K_90352}; invoke(t200219, NM(585), SITE(132534), t200220, uint32_t(1)); }); });
}
// band7 117613
Value f15134(Value y02_90773, Value y12_90774, Value c3_90775, Value i_90720, Value L3_90732, Value o2_90764, Value o_90763, Value kw_90728, Value p_90762, Value out10_90721) { 
return (less(get(i_90720, NM(114), SITE(133135)), Value(0.0), 0) ? ({ const Value t200780 = L3_90732; ({ const Value t200781[] = {f15132(o2_90764, y02_90773, p_90762, out10_90721), f15132(o_90763, y02_90773, p_90762, out10_90721), f15132(o_90763, y12_90774, p_90762, out10_90721), f15132(o2_90764, y12_90774, p_90762, out10_90721), c3_90775, kw_90728}; invoke(t200780, NM(1660), SITE(133133), t200781, uint32_t(6)); }); }) : ({ const Value t200782 = L3_90732; ({ const Value t200783[] = {f15132(o_90763, y02_90773, p_90762, out10_90721), f15132(o2_90764, y02_90773, p_90762, out10_90721), f15132(o2_90764, y12_90774, p_90762, out10_90721), f15132(o_90763, y12_90774, p_90762, out10_90721), c3_90775, kw_90728}; invoke(t200782, NM(1660), SITE(133134), t200783, uint32_t(6)); }); }));
}
// constructor 117889
Value w15156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_90891 = c[0]; 
(void)({ const Value t201152 = ask2_90891; set(self, NM(546), t201152, SITE(133561)); t201152; });
(void)({ const Value t201153 = listed({null, null}); set(self, NM(163), t201153, SITE(133562)); t201153; });
(void)({ const double t201154 = 1.0; set(self, NM(152), Value(t201154), SITE(133563)); t201154; });
(void)({ const double t201155 = 0.0; set(self, NM(1174), Value(t201155), SITE(133564)); t201155; });
(void)({ const double t201156 = 0.0; set(self, NM(145), Value(t201156), SITE(133565)); t201156; });
(void)({ const double t201157 = 14.0; set(self, NM(510), Value(t201157), SITE(133566)); t201157; });
(void)({ const bool t201158 = true; set(self, NM(1309), Value(t201158), SITE(133567)); t201158; });
return self;
}
// back 120802
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91500 = c[0]; 
(void)({ const Value t203119 = P15_91500; ({ const Value t203120[] = {TX(9092), Value(0.5), TX(2589), Value(0.6)}; invoke(t203119, NM(569), SITE(134548), t203120, uint32_t(4)); }); });
(void)({ const Value t203121 = P15_91500; ({ const Value t203122[] = {TX(9093), Value(0.9), TX(2589), Value(0.7)}; invoke(t203121, NM(203), SITE(134549), t203122, uint32_t(4)); }); });
(void)({ const Value t203123 = P15_91500; ({ const Value t203124[] = {({ const Value t203125[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx2_4003, undefined, t203125, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.8)}; invoke(t203123, NM(203), SITE(134550), t203124, uint32_t(4)); }); });
for (Walk t203126(listed({Value(80.0), Value(116.0), Value(160.0)})); t203126.next();) { Value y_91501 = t203126.now();
(void)({ const Value t203127 = P15_91500; ({ const Value t203128[] = {({ const Value t203129[] = {Value((-50.0)), y_91501, Value((-40.0)), add(y_91501, Value(5.0)), Value(1.0)}; call(G.bx2_4003, undefined, t203129, uint32_t(5)); }), TX(2594), Value(0.85)}; invoke(t203127, NM(201), SITE(134551), t203128, uint32_t(3)); }); });
}
(void)({ const Value t203130[] = {P15_91500, ({ const Value t203131[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx2_4003, undefined, t203131, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_4046, undefined, t203130, uint32_t(5)); });
(void)({ const Value t203132[] = {P15_91500, ({ const Value t203133[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx2_4003, undefined, t203133, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_4045, undefined, t203132, uint32_t(5)); });
(void)({ const Value t203134[] = {P15_91500, Value(0.0), Value(108.0), Value(37.0), TX(2616)}; call(G.spare_4049, undefined, t203134, uint32_t(5)); });
(void)({ const Value t203135 = P15_91500; ({ const Value t203136[] = {({ const Value t203137[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx2_4003, undefined, t203137, uint32_t(5)); }), TX(2594)}; invoke(t203135, NM(201), SITE(134552), t203136, uint32_t(2)); }); });
(void)({ const Value t203138[] = {P15_91500, Value(77.0), Value(4.8), listed({listed({TX(1946), Value(108.0)}), listed({TX(47), Value(94.0)})})}; call(G.discs_4065, undefined, t203138, uint32_t(4)); });
(void)({ const Value t203139 = P15_91500; ({ const Value t203140[] = {TX(2608), ({ const Value t203141[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov2_4004, undefined, t203141, uint32_t(3)); })}; invoke(t203139, NM(286), SITE(134553), t203140, uint32_t(2)); }); });
(void)({ const Value t203142 = P15_91500; ({ const Value t203143[] = {({ const Value t203144[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4003, undefined, t203144, uint32_t(5)); }), TX(2594)}; invoke(t203142, NM(201), SITE(134554), t203143, uint32_t(2)); }); });
(void)({ const Value t203145 = P15_91500; ({ const Value t203146[] = {({ const Value t203147[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4003, undefined, t203147, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203145, NM(265), SITE(134555), t203146, uint32_t(4)); }); });
(void)({ const Value t203148 = P15_91500; ({ const Value t203149[] = {({ const Value t203150[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx2_4003, undefined, t203150, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203148, NM(126), SITE(134556), t203149, uint32_t(2)); }); });
(void)({ const Value t203151 = P15_91500; ({ const Value t203152[] = {({ const Value t203153[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx2_4003, undefined, t203153, uint32_t(5)); }), TX(2615), Value(0.8)}; invoke(t203151, NM(201), SITE(134557), t203152, uint32_t(3)); }); });
(void)({ const Value t203154[] = {P15_91500, Value(70.0), TX(2611), Value((-56.0))}; call(G.plate5_7180, undefined, t203154, uint32_t(4)); });
(void)({ const Value t203155[] = {P15_91500, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_4018, undefined, t203155, uint32_t(4)); });
return undefined;
}
// lid 121293
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91576 = c[0]; 
(void)({ const Value t203727 = P15_91576; ({ const Value t203728[] = {({ const Value t203729[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4003, undefined, t203729, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t203727, NM(201), SITE(134719), t203728, uint32_t(3)); }); });
(void)({ const Value t203730 = P15_91576; ({ const Value t203731[] = {({ const Value t203732[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4003, undefined, t203732, uint32_t(4)); }), TX(2645), Value(0.6)}; invoke(t203730, NM(201), SITE(134720), t203731, uint32_t(3)); }); });
return undefined;
}
// hat3 126857
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92901 = c[0]; Value y_92902 = c[1]; Value front6_92903 = c[2]; Value peak3_92904 = c[3]; 
if (truthy(get(get(P15_92901, NM(142), SITE(137459)), NM(583), SITE(137460)))) {
return undefined;
}
Value c2_92905 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_92906 = ({ const Value t211968[] = {glue({TX(9609), Value((num(y_92902) - 13.4)), TX(10239), Value((num(y_92902) - 13.0)), TX(10240), Value((num(y_92902) - 10.0)), TX(10241), Value((num(y_92902) - 3.0)), TX(10242), add(y_92902, Value(4.0)), TX(2643), add(y_92902, Value(11.0)), TX(10243), add(y_92902, Value(14.0)), TX(2640), add(y_92902, Value(14.8))})}; call(G.half2_4159, undefined, t211968, uint32_t(1)); });
(void)({ const Value t211969 = P15_92901; ({ const Value t211970[] = {d_92906, c2_92905}; invoke(t211969, NM(201), SITE(137461), t211970, uint32_t(2)); }); });
(void)({ const Value t211971 = P15_92901; ({ const Value t211972[] = {d_92906, Value((num(y_92902) - 13.0)), add(y_92902, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t211971, NM(265), SITE(137462), t211972, uint32_t(4)); }); });
(void)({ const Value t211973 = P15_92901; ({ const Value t211974[] = {d_92906, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t211973, NM(1868), SITE(137463), t211974, uint32_t(4)); }); });
(void)({ const Value t211975 = P15_92901; ({ const Value t211976[] = {d_92906, Value(0.4), TX(242), Value(0.6)}; invoke(t211975, NM(203), SITE(137464), t211976, uint32_t(4)); }); });
if (!truthy(front6_92903)) {
{
(void)({ const Value t211977 = P15_92901; ({ const Value t211978[] = {({ const Value t211979[] = {glue({TX(9609), Value((num(y_92902) - 13.6)), TX(10239), Value((num(y_92902) - 13.2)), TX(10240), Value((num(y_92902) - 10.2)), TX(10244), Value((num(y_92902) - 10.6)), TX(2640), Value((num(y_92902) - 11.6))})}; call(G.half2_4159, undefined, t211979, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t211977, NM(201), SITE(137465), t211978, uint32_t(3)); }); });
return undefined;
}
}
Value v_92907 = ({ const Value t211980[] = {glue({TX(9609), Value((num(y_92902) - 5.4)), TX(10245), Value((num(y_92902) - 5.0)), TX(10246), Value((num(y_92902) - 3.0)), TX(10247), add(y_92902, Value(1.0)), TX(10246), add(y_92902, Value(5.4)), TX(10245), add(y_92902, Value(7.0)), TX(2640), add(y_92902, Value(7.4))})}; call(G.half2_4159, undefined, t211980, uint32_t(1)); });
(void)({ const Value t211981 = P15_92901; ({ const Value t211982[] = {v_92907, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t211981, NM(201), SITE(137466), t211982, uint32_t(2)); }); });
(void)({ const Value t211983 = P15_92901; ({ const Value t211984[] = {v_92907, Value((num(y_92902) - 5.0)), add(y_92902, Value(7.4)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t211983, NM(265), SITE(137467), t211984, uint32_t(4)); }); });
(void)({ const Value t211985 = P15_92901; ({ const Value t211986[] = {v_92907, Value(0.5), TX(242), Value(0.7)}; invoke(t211985, NM(203), SITE(137468), t211986, uint32_t(4)); }); });
(void)({ const Value t211987 = P15_92901; ({ const Value t211988[] = {({ const Value t211989[] = {glue({TX(9609), Value((num(y_92902) - 10.4)), TX(10248), Value((num(y_92902) - 10.2)), TX(10249), Value((num(y_92902) - 8.8)), TX(2640), Value((num(y_92902) - 8.6))})}; call(G.half2_4159, undefined, t211989, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t211987, NM(201), SITE(137469), t211988, uint32_t(3)); }); });
if (truthy(peak3_92904)) {
{
Value q2_92908 = ({ const Value t211990[] = {glue({TX(9609), add(y_92902, Value(5.4)), TX(10250), add(y_92902, Value(4.4)), TX(10251), add(y_92902, Value(5.6)), TX(10252), add(y_92902, Value(9.0)), TX(10253), add(y_92902, Value(12.0)), TX(2640), add(y_92902, Value(13.0))})}; call(G.half2_4159, undefined, t211990, uint32_t(1)); });
(void)({ const Value t211991 = P15_92901; ({ const Value t211992[] = {q2_92908, c2_92905}; invoke(t211991, NM(201), SITE(137470), t211992, uint32_t(2)); }); });
(void)({ const Value t211993 = P15_92901; ({ const Value t211994[] = {q2_92908, add(y_92902, Value(4.0)), add(y_92902, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t211993, NM(265), SITE(137471), t211994, uint32_t(4)); }); });
(void)({ const Value t211995 = P15_92901; ({ const Value t211996[] = {q2_92908, Value(0.4), TX(242), Value(0.6)}; invoke(t211995, NM(203), SITE(137472), t211996, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 130002
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93530 = c[0]; 
(void)({ const Value t218012 = P15_93530; ({ const Value t218013[] = {TX(11440), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t218012, NM(201), SITE(139567), t218013, uint32_t(2)); }); });
(void)({ const Value t218014 = P15_93530; ({ const Value t218015[] = {TX(11441), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t218014, NM(265), SITE(139568), t218015, uint32_t(4)); }); });
Value A3_93531 = TX(11442); Value M7_93532 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t218016 = P15_93530; ({ const Value t218017[] = {A3_93531, Value((-36.0)), Value((-18.0)), M7_93532}; invoke(t218016, NM(265), SITE(139569), t218017, uint32_t(4)); }); });
(void)({ const Value t218018 = P15_93530; ({ const Value t218019[] = {A3_93531, Value(0.6), TX(2632), Value(0.8)}; invoke(t218018, NM(203), SITE(139570), t218019, uint32_t(4)); }); });
(void)({ const Value t218020[] = {P15_93530, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2632)}; call(G.slats2_4239, undefined, t218020, uint32_t(7)); });
(void)({ const Value t218021 = P15_93530; ({ const Value t218022[] = {TX(11443), Value((-35.0)), Value((-20.0)), M7_93532}; invoke(t218021, NM(265), SITE(139571), t218022, uint32_t(4)); }); });
(void)({ const Value t218023 = P15_93530; ({ const Value t218024[] = {TX(11444), Value(0.6), TX(2632), Value(0.7)}; invoke(t218023, NM(203), SITE(139572), t218024, uint32_t(4)); }); });
(void)({ const Value t218025 = P15_93530; ({ const Value t218026[] = {TX(11445), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t218025, NM(201), SITE(139573), t218026, uint32_t(2)); }); });
(void)({ const Value t218027 = P15_93530; ({ const Value t218028[] = {TX(11446), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218027, NM(201), SITE(139574), t218028, uint32_t(2)); }); });
(void)({ const Value t218029 = P15_93530; ({ const Value t218030[] = {TX(11447), Value(0.7), TX(2632), Value(0.7)}; invoke(t218029, NM(203), SITE(139575), t218030, uint32_t(4)); }); });
(void)({ const Value t218031 = P15_93530; ({ const Value t218032[] = {({ const Value t218033[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4213, undefined, t218033, uint32_t(5)); }), TX(242)}; invoke(t218031, NM(201), SITE(139576), t218032, uint32_t(2)); }); });
(void)({ const Value t218034 = P15_93530; ({ const Value t218035[] = {({ const Value t218036[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4213, undefined, t218036, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t218034, NM(201), SITE(139577), t218035, uint32_t(2)); }); });
for (Walk t218037(listed({Value(33.6), Value(48.4)})); t218037.next();) { Value x_93533 = t218037.now();
{
(void)({ const Value t218038 = P15_93530; ({ const Value t218039[] = {({ const Value t218040[] = {x_93533, Value((-35.6)), Value(1.7)}; call(G.ell_4212, undefined, t218040, uint32_t(3)); }), TX(2632)}; invoke(t218038, NM(201), SITE(139578), t218039, uint32_t(2)); }); });
(void)({ const Value t218041 = P15_93530; ({ const Value t218042[] = {({ const Value t218043[] = {x_93533, Value((-35.6)), Value(0.8)}; call(G.ell_4212, undefined, t218043, uint32_t(3)); }), TX(2616)}; invoke(t218041, NM(201), SITE(139579), t218042, uint32_t(2)); }); });
}
}
(void)({ const Value t218044 = P15_93530; ({ const Value t218045[] = {({ const Value t218046[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4213, undefined, t218046, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218044, NM(201), SITE(139580), t218045, uint32_t(3)); }); });
{ double x_93534 = 34.6;
for (; (x_93534 < 48.0); (void)(x_93534 = (x_93534 + 1.6))) {
(void)({ const Value t218048 = P15_93530; ({ const Value t218049[] = {glue({TX(260), Value(x_93534), TX(11448)}), Value(0.4), TX(2616), Value(0.6)}; invoke(t218048, NM(203), SITE(139581), t218049, uint32_t(4)); }); });
} }
(void)({ const Value t218050[] = {P15_93530, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4218, undefined, t218050, uint32_t(5)); });
return undefined;
}
// dash 131027
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93856 = c[0]; 
(void)({ const Value t219791[] = {P15_93856, TX(11801), Value((-28.0)), Value((-15.4))}; call(G.lid3_4256, undefined, t219791, uint32_t(4)); });
(void)({ const Value t219792 = P15_93856; ({ const Value t219793[] = {TX(11802), TX(242)}; invoke(t219792, NM(201), SITE(140272), t219793, uint32_t(2)); }); });
(void)({ const Value t219794 = P15_93856; ({ const Value t219795[] = {TX(11803), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t219794, NM(265), SITE(140273), t219795, uint32_t(4)); }); });
(void)({ const Value t219796 = P15_93856; ({ const Value t219797[] = {TX(11804), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219796, NM(201), SITE(140274), t219797, uint32_t(2)); }); });
(void)({ const Value t219798 = P15_93856; ({ const Value t219799[] = {({ const Value t219800[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4244, undefined, t219800, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t219798, NM(201), SITE(140275), t219799, uint32_t(2)); }); });
(void)({ const Value t219801 = P15_93856; ({ const Value t219802[] = {({ const Value t219803[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4244, undefined, t219803, uint32_t(5)); }), TX(242)}; invoke(t219801, NM(201), SITE(140276), t219802, uint32_t(2)); }); });
(void)({ const Value t219804 = P15_93856; ({ const Value t219805[] = {({ const Value t219806[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4244, undefined, t219806, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t219804, NM(201), SITE(140277), t219805, uint32_t(2)); }); });
{ double i_93857 = 0.0;
for (; (i_93857 < 9.0); (i_93857 = (i_93857 + 1.0))) {
(void)({ const Value t219808 = P15_93856; ({ const Value t219809[] = {({ const Value t219810[] = {Value((34.0 + (Jmod(i_93857, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_93857 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4244, undefined, t219810, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t219808, NM(201), SITE(140278), t219809, uint32_t(2)); }); });
} }
(void)({ const Value t219811[] = {P15_93856, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t219811, uint32_t(7)); });
(void)({ const Value t219812[] = {P15_93856, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t219812, uint32_t(7)); });
(void)({ const Value t219813 = P15_93856; ({ const Value t219814[] = {TX(11805), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219813, NM(201), SITE(140279), t219814, uint32_t(2)); }); });
(void)({ const Value t219815 = P15_93856; ({ const Value t219816[] = {TX(11806), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t219815, NM(203), SITE(140280), t219816, uint32_t(4)); }); });
(void)({ const Value t219817 = P15_93856; ({ const Value t219818[] = {({ const Value t219819[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4244, undefined, t219819, uint32_t(5)); }), TX(242)}; invoke(t219817, NM(201), SITE(140281), t219818, uint32_t(2)); }); });
for (Walk t219820(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t219820.next();) { Value x_93858 = t219820.now();
(void)({ const Value t219821 = P15_93856; ({ const Value t219822[] = {({ const Value t219823[] = {x_93858, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4244, undefined, t219823, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t219821, NM(201), SITE(140282), t219822, uint32_t(2)); }); });
}
(void)({ const Value t219824[] = {P15_93856, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t219824, uint32_t(7)); });
(void)({ const Value t219825 = P15_93856; ({ const Value t219826[] = {TX(11807), Value(0.5), TX(242), Value(0.8)}; invoke(t219825, NM(203), SITE(140283), t219826, uint32_t(4)); }); });
(void)({ const Value t219827[] = {P15_93856, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4254, undefined, t219827, uint32_t(4)); });
(void)({ const Value t219828 = P15_93856; ({ const Value t219829[] = {TX(11808), Value(0.5), TX(242), Value(0.8)}; invoke(t219828, NM(203), SITE(140284), t219829, uint32_t(4)); }); });
(void)({ const Value t219830[] = {P15_93856, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4253, undefined, t219830, uint32_t(7)); });
(void)({ const Value t219831 = P15_93856; ({ const Value t219832[] = {TX(11809), Value(0.5), TX(242), Value(0.7)}; invoke(t219831, NM(203), SITE(140285), t219832, uint32_t(4)); }); });
(void)({ const Value t219833[] = {P15_93856, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4257, undefined, t219833, uint32_t(5)); });
return undefined;
}
// T5 132599
Value f15977(double d_94244) { 
return glue({TX(260), Value((14.4 - d_94244)), TX(1), Value((77.0 + d_94244)), TX(2610), Value((13.8 - d_94244)), TX(1), Value(74.6), TX(231), Value((13.8 - d_94244)), TX(1), Value(72.6), TX(231), Value((14.4 - d_94244)), TX(1), Value((71.6 - d_94244)), TX(12314), Value((71.4 - d_94244)), TX(12315), Value((71.2 - d_94244)), TX(12316), Value((69.6 - d_94244)), TX(12309), Value((69.4 - d_94244)), TX(241), Value((79.6 + d_94244)), TX(1), Value((69.6 - d_94244)), TX(2610), Value((80.8 + d_94244)), TX(12317), Value((81.4 + d_94244)), TX(11409), Value((81.2 + d_94244)), TX(1), Value((77.4 + d_94244)), TX(11429), Value((78.0 + d_94244)), TX(12318), Value((78.0 + d_94244)), TX(2691), Value((77.2 + d_94244)), TX(12319), Value((77.1 + d_94244)), TX(262)});
}
// draw 132748
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94274 = c[0]; 
(void)({ const Value t222670 = P15_94274; ({ const Value t222671[] = {({ const Value t222672[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4212, undefined, t222672, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t222670, NM(203), SITE(141392), t222671, uint32_t(4)); }); });
(void)({ const Value t222673 = P15_94274; ({ const Value t222674[] = {({ const Value t222675[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4212, undefined, t222675, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t222673, NM(203), SITE(141393), t222674, uint32_t(4)); }); });
(void)({ const Value t222676 = P15_94274; ({ const Value t222677[] = {({ const Value t222678[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4212, undefined, t222678, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t222676, NM(203), SITE(141394), t222677, uint32_t(4)); }); });
{ double i_94275 = 0.0;
for (; (i_94275 < 40.0); (i_94275 = (i_94275 + 1.0))) {
{
double a2_94276 = (i_94275 * 0.157); double r_94277 = 19.4;
(void)({ const Value t222680 = P15_94274; ({ const Value t222681[] = {glue({TX(260), ({ const Value t222682 = Value((r_94277 * std::cos(a2_94276))); ({ const Value t222683[] = {Value(2.0)}; invoke(t222682, NM(194), SITE(141395), t222683, uint32_t(1)); }); }), TX(1), ({ const Value t222684 = Value((r_94277 * std::sin(a2_94276))); ({ const Value t222685[] = {Value(2.0)}; invoke(t222684, NM(194), SITE(141396), t222685, uint32_t(1)); }); }), TX(241), ({ const Value t222686 = Value((r_94277 * std::cos((a2_94276 + 0.1)))); ({ const Value t222687[] = {Value(2.0)}; invoke(t222686, NM(194), SITE(141397), t222687, uint32_t(1)); }); }), TX(1), ({ const Value t222688 = Value((r_94277 * std::sin((a2_94276 + 0.1)))); ({ const Value t222689[] = {Value(2.0)}; invoke(t222688, NM(194), SITE(141398), t222689, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t222680, NM(203), SITE(141399), t222681, uint32_t(4)); }); });
}
} }
for (Walk t222690(listed({Value(90.0), Value(210.0), Value(330.0)})); t222690.next();) { Value a2_94278 = t222690.now();
{
double c2_94279 = std::cos(((num(a2_94278) * M_PI) / 180.0)); double s2_94280 = std::sin(((num(a2_94278) * M_PI) / 180.0)); Value S37_94282 = glue({TX(260), f15984(Value(3.0), 1.9, c2_94279, s2_94280), TX(241), f15984(Value(18.4), 1.4, c2_94279, s2_94280), TX(241), f15984(Value(18.4), (-1.4), c2_94279, s2_94280), TX(241), f15984(Value(3.0), (-1.9), c2_94279, s2_94280), TX(262)});
(void)({ const Value t222691 = P15_94274; ({ const Value t222692[] = {S37_94282, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t222691, NM(201), SITE(141400), t222692, uint32_t(2)); }); });
(void)({ const Value t222693 = P15_94274; ({ const Value t222694[] = {S37_94282, Value(0.35), TX(2589), Value(0.6)}; invoke(t222693, NM(203), SITE(141401), t222694, uint32_t(4)); }); });
(void)({ const Value t222695 = P15_94274; ({ const Value t222696[] = {glue({TX(260), f15984(Value(5.0), 1.45, c2_94279, s2_94280), TX(241), f15984(Value(18.0), 1.05, c2_94279, s2_94280)}), Value(0.25), TX(263), Value(0.7)}; invoke(t222695, NM(203), SITE(141402), t222696, uint32_t(4)); }); });
for (Walk t222697(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t222697.next();) { const Value t222698 = listOf(t222697.now()); Value f3_94285 = element(t222698, 0.0); Value t_94286 = element(t222698, 1.0);
(void)({ const Value t222699 = P15_94274; ({ const Value t222700[] = {glue({TX(260), f15984(f3_94285, 0.72, c2_94279, s2_94280), TX(241), f15984(t_94286, 0.6, c2_94279, s2_94280), TX(241), f15984(t_94286, (-0.6), c2_94279, s2_94280), TX(241), f15984(f3_94285, (-0.72), c2_94279, s2_94280), TX(262)}), TX(242)}; invoke(t222699, NM(201), SITE(141403), t222700, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222701 = P15_94274; ({ const Value t222702[] = {({ const Value t222703[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4212, undefined, t222703, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t222701, NM(201), SITE(141404), t222702, uint32_t(2)); }); });
(void)({ const Value t222704 = P15_94274; ({ const Value t222705[] = {({ const Value t222706[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4212, undefined, t222706, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t222704, NM(265), SITE(141405), t222705, uint32_t(4)); }); });
(void)({ const Value t222707 = P15_94274; ({ const Value t222708[] = {({ const Value t222709[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4212, undefined, t222709, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t222707, NM(203), SITE(141406), t222708, uint32_t(4)); }); });
(void)({ const Value t222710 = P15_94274; ({ const Value t222711[] = {({ const Value t222712[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4212, undefined, t222712, uint32_t(3)); }), TX(1523)}; invoke(t222710, NM(201), SITE(141407), t222711, uint32_t(2)); }); });
(void)({ const Value t222713 = P15_94274; ({ const Value t222714[] = {({ const Value t222715[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4212, undefined, t222715, uint32_t(3)); }), TX(242)}; invoke(t222713, NM(201), SITE(141408), t222714, uint32_t(2)); }); });
(void)({ const Value t222716 = P15_94274; ({ const Value t222717[] = {({ const Value t222718[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4212, undefined, t222718, uint32_t(3)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t222716, NM(203), SITE(141409), t222717, uint32_t(4)); }); });
return undefined;
}
// bonnet 135166
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94863 = c[0]; 
Value d_94864 = ({ const Value t227203[] = {TX(13248)}; call(G.shut_4161, undefined, t227203, uint32_t(1)); });
(void)({ const Value t227204 = P15_94863; ({ const Value t227205[] = {d_94864}; invoke(t227204, NM(201), SITE(143057), t227205, uint32_t(1)); }); });
(void)({ const Value t227206 = P15_94863; ({ const Value t227207[] = {d_94864, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t227206, NM(265), SITE(143058), t227207, uint32_t(4)); }); });
(void)({ const Value t227208 = P15_94863; ({ const Value t227209[] = {({ const Value t227210[] = {TX(13249)}; call(G.run4_4162, undefined, t227210, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t227208, NM(203), SITE(143059), t227209, uint32_t(4)); }); });
(void)({ const Value t227211 = P15_94863; ({ const Value t227212[] = {({ const Value t227213[] = {TX(13250)}; call(G.run4_4162, undefined, t227213, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t227211, NM(203), SITE(143060), t227212, uint32_t(4)); }); });
return undefined;
}
// draw 136511
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95472 = c[0]; Value L3_95473 = c[1]; Value X_95474 = c[2]; 
Value q2_95475 = ({ const Value t229666[] = {Value((num(L3_95473) * 0.5))}; call(X_95474, undefined, t229666, uint32_t(1)); });
(void)({ const Value t229667 = P15_95472; ({ const Value t229668[] = {({ const Value t229669[] = {Value(((-num(q2_95475)) * 0.05)), Value((num(L3_95473) * 0.36)), Value((num(q2_95475) * 0.05)), Value((num(L3_95473) * 0.56)), Value(3.0)}; call(G.box8_4339, undefined, t229669, uint32_t(5)); }), Value((num(L3_95473) * 0.34)), Value((num(L3_95473) * 0.56)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t229667, NM(265), SITE(143797), t229668, uint32_t(4)); }); });
(void)({ const Value t229670 = P15_95472; ({ const Value t229671[] = {glue({TX(260), ({ const Value t229672[] = {Value(((-num(q2_95475)) * 0.5))}; call(G.N5_4329, undefined, t229672, uint32_t(1)); }), TX(1), ({ const Value t229673[] = {Value((num(L3_95473) * 0.3))}; call(G.N5_4329, undefined, t229673, uint32_t(1)); }), TX(241), ({ const Value t229674[] = {Value((num(q2_95475) * 0.5))}; call(G.N5_4329, undefined, t229674, uint32_t(1)); }), TX(1), ({ const Value t229675[] = {Value((num(L3_95473) * 0.3))}; call(G.N5_4329, undefined, t229675, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229670, NM(203), SITE(143798), t229671, uint32_t(4)); }); });
for (Walk t229676(listed({Value((-1.0)), Value(1.0)})); t229676.next();) { Value s2_95476 = t229676.now();
{
(void)({ const Value t229677 = P15_95472; ({ const Value t229678[] = {({ const Value t229679[] = {Value((less(s2_95476, Value(0.0), 1) ? (num(q2_95475) * 0.6) : ((-num(q2_95475)) * 0.98))), Value(0.0), Value((less(s2_95476, Value(0.0), 1) ? (num(q2_95475) * 0.98) : ((-num(q2_95475)) * 0.6))), Value((num(L3_95473) * 0.84)), Value(9.0)}; call(G.box8_4339, undefined, t229679, uint32_t(5)); }), Value(0.0), Value((num(L3_95473) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229677, NM(265), SITE(143799), t229678, uint32_t(4)); }); });
(void)({ const Value t229680 = P15_95472; ({ const Value t229681[] = {glue({TX(260), ({ const Value t229682[] = {Value(((num(s2_95476) * num(q2_95475)) * 0.56))}; call(G.N5_4329, undefined, t229682, uint32_t(1)); }), TX(1), ({ const Value t229683[] = {Value((num(L3_95473) * 0.06))}; call(G.N5_4329, undefined, t229683, uint32_t(1)); }), TX(261), ({ const Value t229684[] = {Value(((num(s2_95476) * num(q2_95475)) * 0.52))}; call(G.N5_4329, undefined, t229684, uint32_t(1)); }), TX(1), ({ const Value t229685[] = {Value((num(L3_95473) * 0.5))}; call(G.N5_4329, undefined, t229685, uint32_t(1)); }), TX(231), ({ const Value t229686[] = {Value(((num(s2_95476) * num(q2_95475)) * 0.44))}; call(G.N5_4329, undefined, t229686, uint32_t(1)); }), TX(1), ({ const Value t229687[] = {Value((num(L3_95473) * 0.86))}; call(G.N5_4329, undefined, t229687, uint32_t(1)); })}), Value(3.4), TX(242), Value(0.12)}; invoke(t229680, NM(203), SITE(143800), t229681, uint32_t(4)); }); });
}
}
return undefined;
}
// loft 136712
Value w16197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_95594 = c[0]; Value col_95595 = c[1]; Value t229878 = c[2]; if (t229878.undef()) t229878 = Value(object()); const Value t229879 = t229878; needObject(t229879); Value t229880 = get(t229879, NM(15), SITE(143872)); if (t229880.undef()) t229880 = Value(false); Value round14_95596 = t229880; Value t229881 = get(t229879, NM(532), SITE(143873)); if (t229881.undef()) t229881 = Value(true); Value ends4_95597 = t229881; 
Value m3_95598 = lengthOf(element(rings4_95594, 0.0), SITE(143874)); Value mid5_95599 = ({ const Value t229882 = rings4_95594; ({ const Value t229883[] = {Value(function(w16198, "", 1, {m3_95598}, 2))}; invoke(t229882, NM(16), SITE(143875), t229883, uint32_t(1)); }); });
{ double i_95603 = 0.0;
for (; ({ double t229885 = i_95603; (t229885 < (num(lengthOf(rings4_95594, SITE(143876))) - 1.0)); }); (i_95603 = (i_95603 + 1.0))) {
{ double j_95604 = 0.0;
for (; less(Value(j_95604), m3_95598, 0); (j_95604 = (j_95604 + 1.0))) {
{
double k_95605 = Jmod((j_95604 + 1.0), num(m3_95598)); Value q2_95606 = listed({({ Value t229887 = element(rings4_95594, i_95603); element(t229887, j_95604); }), element(element(rings4_95594, i_95603), k_95605), element(element(rings4_95594, (i_95603 + 1.0)), k_95605), ({ Value t229888 = element(rings4_95594, (i_95603 + 1.0)); element(t229888, j_95604); })}); Value c2_95607 = ({ const Value t229890 = ({ const Value t229889[] = {element(mid5_95599, i_95603), element(mid5_95599, (i_95603 + 1.0))}; call(G.add9_4352, undefined, t229889, uint32_t(2)); }); ({ const Value t229891[] = {Value(function(w16200, "", 1, {}, 2))}; invoke(t229890, NM(16), SITE(143877), t229891, uint32_t(1)); }); });
Value f3_95608 = ({ const Value t229892[] = {({ const Value t229893[] = {({ const Value t229894[] = {element(q2_95606, 2.0), element(q2_95606, 0.0)}; call(G.sub_4353, undefined, t229894, uint32_t(2)); }), ({ const Value t229895[] = {element(q2_95606, 3.0), element(q2_95606, 1.0)}; call(G.sub_4353, undefined, t229895, uint32_t(2)); })}; call(G.cross4_4355, undefined, t229893, uint32_t(2)); })}; call(G.unit_4356, undefined, t229892, uint32_t(1)); });
if (less(({ const Value t229896[] = {f3_95608, ({ const Value t229897[] = {({ const Value t229899 = ({ const Value t229898[] = {element(q2_95606, 0.0), element(q2_95606, 2.0)}; call(G.add9_4352, undefined, t229898, uint32_t(2)); }); ({ const Value t229900[] = {Value(function(w16201, "", 1, {}, 2))}; invoke(t229899, NM(16), SITE(143878), t229900, uint32_t(1)); }); }), c2_95607}; call(G.sub_4353, undefined, t229897, uint32_t(2)); })}; call(G.dot2_4354, undefined, t229896, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_95608 = ({ const Value t229901 = f3_95608; ({ const Value t229902[] = {Value(function(w16202, "", 1, {}, 2))}; invoke(t229901, NM(16), SITE(143879), t229902, uint32_t(1)); }); }));
}
(void)({ const Value t229903 = self; ({ const Value t229904[] = {q2_95606, (truthy(round14_95596) ? listed({({ const Value t229905[] = {element(q2_95606, 0.0), element(mid5_95599, i_95603)}; call(G.sub_4353, undefined, t229905, uint32_t(2)); }), ({ const Value t229906[] = {element(q2_95606, 1.0), element(mid5_95599, i_95603)}; call(G.sub_4353, undefined, t229906, uint32_t(2)); }), ({ const Value t229907[] = {element(q2_95606, 2.0), element(mid5_95599, (i_95603 + 1.0))}; call(G.sub_4353, undefined, t229907, uint32_t(2)); }), ({ const Value t229908[] = {element(q2_95606, 3.0), element(mid5_95599, (i_95603 + 1.0))}; call(G.sub_4353, undefined, t229908, uint32_t(2)); })}) : f3_95608), col_95595}; invoke(t229903, NM(1660), SITE(143880), t229904, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_95597)) {
for (Walk t229909(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_95594, SITE(143881))) - 1.0)), Value((num(lengthOf(rings4_95594, SITE(143882))) - 2.0))})})); t229909.next();) { const Value t229910 = listOf(t229909.now()); Value i_95612 = element(t229910, 0.0); Value o_95613 = element(t229910, 1.0);
{
Value f3_95614 = ({ const Value t229911[] = {({ const Value t229912[] = {element(mid5_95599, i_95612), element(mid5_95599, o_95613)}; call(G.sub_4353, undefined, t229912, uint32_t(2)); })}; call(G.unit_4356, undefined, t229911, uint32_t(1)); });
{ double j_95615 = 1.0;
for (; ({ double t229914 = j_95615; (t229914 < (num(m3_95598) - 1.0)); }); (j_95615 = (j_95615 + 1.0))) {
(void)({ const Value t229915 = self; ({ const Value t229916[] = {listed({element(element(rings4_95594, i_95612), 0.0), ({ Value t229917 = element(rings4_95594, i_95612); element(t229917, j_95615); }), ({ Value t229918 = element(rings4_95594, i_95612); element(t229918, (j_95615 + 1.0)); })}), listed({f3_95614, f3_95614, f3_95614}), col_95595}; invoke(t229915, NM(3339), SITE(143883), t229916, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229919 = self; invoke(t229919, NM(707), SITE(143884), nullptr, uint32_t(0)); });
return undefined;
}
// function 136747
Value w16210(const Call& c) { (void)c;   const Value s2_95651 = c.fn->held_()[0];  Value v_95653 = c[0]; 
return Value((num(v_95653) * num(s2_95651)));
}
// function 140030
Value w16507(const Call& c) { (void)c;     Value v_97228 = c[0]; 
return Value((num(v_97228) / 255.0));
}
// function 140662
Value w16572(const Call& c) { (void)c;   const Value l_97570 = c.fn->held_()[0]; const Value S37_97572 = c.fn->held_()[1]; const Value T5_97564 = c.fn->held_()[2]; const Value q2_97565 = c.fn->held_()[3];   
double d_97575 = Jmax(0.0, Jmin(100.0, ({ double t235188 = ({ Value t235186 = element(get(l_97570, NM(1727), SITE(148527)), 0.0); (num(t235186) * std::sin(num(get(S37_97572, NM(125), SITE(148528))))); }); (t235188 - ({ Value t235187 = element(get(l_97570, NM(1727), SITE(148529)), 2.0); (num(t235187) * std::cos(num(get(S37_97572, NM(125), SITE(148530))))); })); }))); Value e_97576 = ({ const Value t235189 = T5_97564; ({ const Value t235190[] = {add(get(q2_97565, NM(78), SITE(148531)), Value(d_97575)), Value(object())}; invoke(t235189, NM(54), SITE(148532), t235190, uint32_t(2)); }); }); double n3_97577 = (({ Value t235195 = get(({ const Value t235191 = T5_97564; ({ const Value t235192[] = {add(add(get(q2_97565, NM(78), SITE(148533)), Value(d_97575)), Value(6.0)), Value(object())}; invoke(t235191, NM(54), SITE(148534), t235192, uint32_t(2)); }); }), NM(8), SITE(148535)); (num(t235195) - num(get(({ const Value t235193 = T5_97564; ({ const Value t235194[] = {Value((num(add(get(q2_97565, NM(78), SITE(148536)), Value(d_97575))) - 6.0)), Value(object())}; invoke(t235193, NM(54), SITE(148537), t235194, uint32_t(2)); }); }), NM(8), SITE(148538)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_97576, NM(125), SITE(148539)))) * n3_97577)), Value(((-std::cos(num(get(e_97576, NM(125), SITE(148540))))) * n3_97577))});
}
// function 141117
Value w16637(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_98001 = num(c.fn->held_()[0]); const Value k_98011 = c.fn->held_()[1]; const Value base10_98003 = c.fn->held_()[2]; const Value g_98013 = c.fn->held_()[3]; const Value vf_97998 = c.fn->held_()[4]; const Value o_98012 = c.fn->held_()[5];  const Value t236017 = listOf(c[0]); Value h4_98014 = element(t236017, 0.0); Value m3_98015 = element(t236017, 1.0); 
Value e_98016 = ({ const Value t236018 = self; ({ const Value t236019[] = {Value((num(h4_98014) / H6_98001)), k_98011}; invoke(t236018, NM(897), SITE(149059), t236019, uint32_t(2)); }); }); Value y_98017 = (truthy(h4_98014) ? element(e_98016, 1.0) : ({ const Value t236020[] = {Value((num(element(e_98016, 0.0)) - num(g_98013)))}; call(base10_98003, undefined, t236020, uint32_t(1)); })); double u_98018 = ({ Value t236023 = add((truthy(h4_98014) ? element(e_98016, 0.0) : element(({ const Value t236021 = self; ({ const Value t236022[] = {Value(((num(y_98017) - num(vf_97998)) / H6_98001)), k_98011}; invoke(t236021, NM(897), SITE(149060), t236022, uint32_t(2)); }); }), 0.0)), o_98012); (num(t236023) - (num(g_98013) * num(m3_98015))); });
return listed({Value(u_98018), y_98017});
}
// door 142192
Value w16713(const Call& c) { (void)c;     Value D10_98289 = c[0]; 
Value I2_98290 = TX(13812);
(void)({ const Value t237384 = D10_98289; ({ const Value t237385[] = {I2_98290, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237384, NM(201), SITE(149743), t237385, uint32_t(2)); }); });
{ double i_98291 = 0.0;
for (; (i_98291 < 8.0); (i_98291 = (i_98291 + 1.0))) {
(void)({ const Value t237387 = D10_98289; ({ const Value t237388[] = {listed({listed({Value(((-8.0) + (i_98291 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_98291 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t237387, NM(203), SITE(149744), t237388, uint32_t(4)); }); });
} }
(void)({ const Value t237389 = D10_98289; ({ const Value t237390[] = {TX(13813), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t237389, NM(203), SITE(149745), t237390, uint32_t(4)); }); });
(void)({ const Value t237391 = D10_98289; ({ const Value t237392[] = {TX(13814), TX(242), Value(1.0), Value(1.0)}; invoke(t237391, NM(201), SITE(149746), t237392, uint32_t(4)); }); });
(void)({ const Value t237393 = D10_98289; ({ const Value t237394[] = {TX(13815), Value(0.8), TX(2632), Value(0.9), Value(2.0)}; invoke(t237393, NM(203), SITE(149747), t237394, uint32_t(5)); }); });
return undefined;
}
// hex10 142717
Value w16740(const Call& c) { (void)c;     Value s2_98379 = c[0]; 
Value q2_98380 = ({ const Value t238002 = regex(TX(13560), "i"); ({ const Value t238003[] = {({ const Value t238004 = s2_98379; truthy(t238004) ? t238004 : TX(2); })}; invoke(t238002, NM(259), SITE(150052), t238003, uint32_t(1)); }); });
return (truthy(q2_98380) ? ({ const Value t238005 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t238006[] = {Value(function(w16741, "", 1, {q2_98380}, 2))}; invoke(t238005, NM(16), SITE(150053), t238006, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// health 142786
Value w16755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lights 142792
Value w16758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98427 = c[0]; Value L3_98428 = c[1]; Value a2_98429 = restArgs(c, 2); 
(void)({ const Value t238068 = a2_98429; set(self, NM(617), t238068, SITE(150099)); t238068; });
return undefined;
}
// draw 142951
Value w16776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_98452 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_98519 = c[0]; Value box10_98520 = c[1]; Box* q2_98521 = box(c[2]); 
Value E2_98522 = ({ Value t238262 = G.ENDS2_4348; element(t238262, get(q2_98521->v, NM(970), SITE(150268))); }); Value C6_98523 = ({ Value t238264; t238264 = ({ const Value t238265 = E2_98522; if (t238265.none()) goto L238263; get(t238265, NM(1486), SITE(150269)); }); L238263: t238264; });
if (!truthy(C6_98523)) {
return Value(false);
}
Value D10_98524 = ({ const Value t238266[] = {get(q2_98521->v, NM(970), SITE(150270)), C6_98523}; call(G.chief_227, undefined, t238266, uint32_t(2)); });
(void)({ const double t238267 = 0.0; set(self, NM(1156), Value(t238267), SITE(150271)); t238267; });
{
Value up6_98562 = ({ double t238287 = ({ Value t238279 = ({ const Value t238268 = get(C6_98523, NM(679), SITE(150272)); truthy(t238268) ? t238268 : Value(0.0); }); Value t238280 = (truthy(({ const Value t238274[] = {box10_98520}; call(G.upright3_4563, undefined, t238274, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238273 = ({ Value t238270; t238270 = ({ const Value t238272 = ({ Value t238271 = G.LIFT_4574; element(t238271, get(q2_98521->v, NM(970), SITE(150273))); }); if (t238272.none()) goto L238269; element(t238272, (truthy(get(q2_98521->v, NM(1359), SITE(150274))) ? 0.0 : 1.0)); }); L238269: t238270; }); truthy(t238273) ? t238273 : Value(0.0); })); Jmax(Jmax(num(t238279), num(t238280)), ((({ Value t238278 = get(q2_98521->v, NM(478), SITE(150279)); !equal(t238278, ({ 0.0; undefined; })); }) && !truthy(get(E2_98522, NM(681), SITE(150280)))) ? Jmin(8.0, ({ Value t238277 = ({ double t238276 = ({ Value t238275 = get(q2_98521->v, NM(651), SITE(150275)); (num(t238275) - num(get(box10_98520, NM(8), SITE(150276)))); }); add(Value(t238276), get(q2_98521->v, NM(478), SITE(150277))); }); (num(t238277) / num(get(q2_98521->v, NM(163), SITE(150278)))); })) : 0.0)); }); add(Value(t238287), (truthy(({ const Value t238286[] = {box10_98520}; call(G.upright3_4563, undefined, t238286, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238285 = ({ Value t238282; t238282 = ({ const Value t238284 = ({ Value t238283 = G.MORE3_4575; element(t238283, get(q2_98521->v, NM(970), SITE(150281))); }); if (t238284.none()) goto L238281; element(t238284, (truthy(get(q2_98521->v, NM(1359), SITE(150282))) ? 0.0 : 1.0)); }); L238281: t238282; }); truthy(t238285) ? t238285 : Value(0.0); }))); });
if (less(up6_98562, Value(0.0), 1)) {
{
double u_98563 = ({ double t238288 = (Jround((num(up6_98562) * 4.0)) / 4.0); (t238288 * num(get(q2_98521->v, NM(163), SITE(150283)))); });
if (({ Value t238289 = get(C6_98523, NM(2724), SITE(150284)); !equal(t238289, ({ 0.0; undefined; })); })) {
(void)({ const double t238291 = Jmax(0.0, ({ double t238290 = (u_98563 / num(get(q2_98521->v, NM(163), SITE(150285)))); (t238290 - num(get(C6_98523, NM(2724), SITE(150286)))); })); set(self, NM(1156), Value(t238291), SITE(150287)); t238291; });
}
(void)(q2_98521->v = ({ Obj* t238292 = object(3); copyInto(t238292, q2_98521->v); t238292->put(NM(651), Value((num(get(q2_98521->v, NM(651), SITE(150288))) - u_98563))); t238292->put(NM(188), ({ const Value t238295 = get(q2_98521->v, NM(188), SITE(150289)); !truthy(t238295) ? t238295 : ({ const Value t238293 = get(q2_98521->v, NM(188), SITE(150290)); ({ const Value t238294[] = {Value(function(w16777, "", 1, {Value(u_98563)}, 2))}; invoke(t238293, NM(16), SITE(150291), t238294, uint32_t(1)); }); }); })); Value{t238292}; }));
}
}
}
(void)({ const Value t238296 = get(q2_98521->v, NM(651), SITE(150292)); set(self, NM(651), t238296, SITE(150293)); t238296; });
double mid5_98525 = ({ double t238299 = (num(get(box10_98520, NM(4), SITE(150294))) / 2.0); (t238299 - ({ Value t238298 = ({ const Value t238297[] = {get(q2_98521->v, NM(970), SITE(150295)), box10_98520, get(q2_98521->v, NM(163), SITE(150296))}; call(G.aside4_4564, undefined, t238297, uint32_t(3)); }); (num(t238298) * num(get(q2_98521->v, NM(163), SITE(150297)))); })); }); Value d_98526 = get(q2_98521->v, NM(2659), SITE(150298)); double W9_98527 = Jround((num(get(box10_98520, NM(4), SITE(150299))) * num(d_98526))); Value at15_98528 = (truthy(get(q2_98521->v, NM(188), SITE(150302))) ? element(get(q2_98521->v, NM(188), SITE(150300)), 1.0) : get(q2_98521->v, NM(651), SITE(150301))); Value tall2_98529 = (truthy(get(q2_98521->v, NM(188), SITE(150307))) ? Value(({ Value t238301 = ({ Value t238300 = get(box10_98520, NM(202), SITE(150303)); add(t238300, element(get(q2_98521->v, NM(188), SITE(150304)), 1.0)); }); (num(t238301) - num(element(get(q2_98521->v, NM(188), SITE(150305)), 0.0))); })) : get(box10_98520, NM(202), SITE(150306))); double H6_98530 = Jround((num(tall2_98529) * num(d_98526))); double k_98531 = (num(get(q2_98521->v, NM(163), SITE(150308))) * num(d_98526)); double hy2_98532 = (num(at15_98528) * num(d_98526)); Value l_98533 = ({ const Value t238302 = get(q2_98521->v, NM(241), SITE(150309)); ({ const Value t238303[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t238302, NM(296), SITE(150310), t238303, uint32_t(1)); }); }); Value now4_98534 = ({ const Value t238304 = global(NM(1071), SITE(150311)); invoke(t238304, NM(979), SITE(150312), nullptr, uint32_t(0)); }); double glow4_98535 = ({ Value t238308 = ({ const Value t238305 = get(q2_98521->v, NM(287), SITE(150313)); truthy(t238305) ? t238305 : Value(0.0); }); (num(t238308) * num(({ const Value t238306[] = {Value((num(({ const Value t238307 = get(get(q2_98521->v, NM(241), SITE(150314)), NM(223), SITE(150315)); truthy(t238307) ? t238307 : Value(0.0); })) * 1.5))}; call(G.clamp15_4558, undefined, t238306, uint32_t(1)); }))); }); double burn2_98536 = (truthy(get(q2_98521->v, NM(287), SITE(150316))) ? 1.0 : 0.0); double glow22_98537 = (truthy(({ const Value t238309 = get(q2_98521->v, NM(287), SITE(150317)); truthy(t238309) ? t238309 : get(get(G.SEEN_169, NM(286), SITE(150318)), NM(1406), SITE(150319)); })) ? 0.85 : 0.0); Value O2_98538 = get(self, NM(2206), SITE(150320));
(void)({ const Value t238310 = O2_98538; ({ const Value t238311[] = {get(q2_98521->v, NM(970), SITE(150321)), get(q2_98521->v, NM(2284), SITE(150322)), ({ const Value t238312 = get(q2_98521->v, NM(1920), SITE(150323)); truthy(t238312) ? t238312 : Value(1.0); }), C6_98523}; invoke(t238310, NM(199), SITE(150324), t238311, uint32_t(4)); }); });
Value tight2_98539 = ({ const Value t238315 = ({ const Value t238314 = get(q2_98521->v, NM(1359), SITE(150325)); !truthy(t238314) ? t238314 : Value(!truthy(({ const Value t238313[] = {box10_98520}; call(G.upright3_4563, undefined, t238313, uint32_t(1)); }))); }); !truthy(t238315) ? t238315 : Value(!truthy(get(E2_98522, NM(681), SITE(150326)))); }); Value hid_98540 = (truthy(tight2_98539) ? Value(function(w16778, "", 1, {Value(reinterpret_cast<uint64_t>(q2_98521), 0), box10_98520, C6_98523, Value(mid5_98525)}, 2)) : null); Value base10_98541 = ({ const Value t238322 = listed({tight2_98539, get(self, NM(1156), SITE(150327)), get(q2_98521->v, NM(970), SITE(150328)), get(q2_98521->v, NM(969), SITE(150329)), Value(W9_98527), Value(H6_98530), Value(Jround(hy2_98532)), ({ const Value t238316 = Value(k_98531); ({ const Value t238317[] = {Value(2.0)}; invoke(t238316, NM(194), SITE(150330), t238317, uint32_t(1)); }); }), get(get(q2_98521->v, NM(296), SITE(150331)), NM(159), SITE(150332)), ({ const Value t238319 = ({ const Value t238318 = get(get(q2_98521->v, NM(296), SITE(150333)), NM(13), SITE(150334)); truthy(t238318) ? t238318 : get(get(q2_98521->v, NM(296), SITE(150335)), NM(528), SITE(150336)); }); truthy(t238319) ? t238319 : TX(2); }), get(O2_98538, NM(213), SITE(150337)), ({ const Value t238320 = O2_98538; ({ const Value t238321[] = {get(q2_98521->v, NM(152), SITE(150338)), Value(0.0)}; invoke(t238320, NM(800), SITE(150339), t238321, uint32_t(2)); }); })}); invoke(t238322, NM(17), SITE(150340), nullptr, uint32_t(0)); }); Value key7_98542 = add(base10_98541, Value(Jround((glow4_98535 * 8.0)))); Value key22_98543 = ({ Value t238327 = add(add(add(base10_98541, TX(583)), Value(glow22_98537)), TX(583)); add(t238327, ({ const Value t238326 = ({ Value t238324; t238324 = ({ const Value t238325 = get(q2_98521->v, NM(3491), SITE(150341)); if (t238325.none()) goto L238323; get(t238325, NM(2187), SITE(150342)); }); L238323: t238324; }); truthy(t238326) ? t238326 : Value(0.0); })); }); bool far7_98544 = (!truthy(get(self, NM(203), SITE(150343))) || (({ double t238332 = ({ double t238330 = std::fabs(({ Value t238328 = element(l_98533, 0.0); (num(t238328) - num(element(get(self, NM(203), SITE(150344)), 0.0))); })); (t238330 + std::fabs(({ Value t238329 = element(l_98533, 1.0); (num(t238329) - num(element(get(self, NM(203), SITE(150345)), 1.0))); }))); }); (t238332 + std::fabs(({ Value t238331 = element(l_98533, 2.0); (num(t238331) - num(element(get(self, NM(203), SITE(150346)), 2.0))); }))); }) > 5.0)); Value other2_98545 = ({ const Value t238336 = get(q2_98521->v, NM(585), SITE(150347)); !truthy(t238336) ? t238336 : ({ const bool t238335 = !truthy(get(self, NM(3489), SITE(150348))); t238335 ? Value(t238335) : ({ const bool t238334 = ((((num(now4_98534) - num(get(self, NM(54), SITE(150349)))) > 1500.0) && less(get(self, NM(1025), SITE(150350)), Value(1.0), 3)) && !less(get(q2_98521->v, NM(913), SITE(150351)), Value(0.004), 1)); !t238334 ? Value(t238334) : ({ const Value t238333[] = {get(q2_98521->v, NM(585), SITE(150352)), get(self, NM(3489), SITE(150353))}; call(G.unlike_4577, undefined, t238333, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t238339 = (!equal(get(self, NM(1351), SITE(150354)), Value(burn2_98536)) && equal(get(self, NM(118), SITE(150355)), base10_98541)); !t238339 ? Value(t238339) : ({ const bool t238338 = !equal(key7_98542, get(self, NM(1236), SITE(150356))); t238338 ? Value(t238338) : ({ const Value t238337 = get(self, NM(3488), SITE(150357)); !truthy(t238337) ? t238337 : Value(!equal(key22_98543, get(self, NM(3488), SITE(150358)))); }); }); }))) {
{
(void)({ const Value t238340 = self; ({ const Value t238341[] = {get(self, NM(86), SITE(150359)), get(self, NM(576), SITE(150360)), get(self, NM(3485), SITE(150361)), ({ const Value t238342[] = {({ const Value t238343 = get(q2_98521->v, NM(913), SITE(150362)); truthy(t238343) ? t238343 : Value(0.0); })}; call(G.clamp15_4558, undefined, t238342, uint32_t(1)); })}; invoke(t238340, NM(682), SITE(150363), t238341, uint32_t(4)); }); });
(void)({ const Value t238344 = self; ({ const Value t238345[] = {get(self, NM(3487), SITE(150364)), get(self, NM(226), SITE(150365)), get(self, NM(3486), SITE(150366)), ({ const Value t238346[] = {({ const Value t238347 = get(q2_98521->v, NM(913), SITE(150367)); truthy(t238347) ? t238347 : Value(0.0); })}; call(G.clamp15_4558, undefined, t238346, uint32_t(1)); })}; invoke(t238344, NM(682), SITE(150368), t238345, uint32_t(4)); }); });
(void)({ const double t238348 = 0.0; set(self, NM(1025), Value(t238348), SITE(150369)); t238348; });
(void)({ const Value t238350 = ({ const Value t238349 = O2_98538; invoke(t238349, NM(3492), SITE(150370), nullptr, uint32_t(0)); }); set(self, NM(3493), t238350, SITE(150371)); t238350; });
}
}
(void)({ const double t238351 = burn2_98536; set(self, NM(1351), Value(t238351), SITE(150372)); t238351; });
(void)({ const Value t238352 = base10_98541; set(self, NM(118), t238352, SITE(150373)); t238352; });
double fresh4_98546 = 0.0;
if (truthy(({ const Value t238354 = ({ const bool t238353 = !equal(key7_98542, get(self, NM(1236), SITE(150374))); t238353 ? Value(t238353) : other2_98545; }); truthy(t238354) ? t238354 : Value((far7_98544 && ((num(now4_98534) - num(get(self, NM(54), SITE(150375)))) > 90.0))); }))) {
{
(void)({ const Value t238355 = key7_98542; set(self, NM(1236), t238355, SITE(150376)); t238355; });
(void)({ const Value t238356 = get(q2_98521->v, NM(585), SITE(150377)); set(self, NM(3489), t238356, SITE(150378)); t238356; });
(void)({ const Value t238357 = l_98533; set(self, NM(203), t238357, SITE(150379)); t238357; });
(void)({ const Value t238358 = now4_98534; set(self, NM(54), t238358, SITE(150380)); t238358; });
(void)(fresh4_98546 = 1.0);
(void)({ const Value t238359 = self; ({ const Value t238360[] = {Value(W9_98527), Value(H6_98530), Value(k_98531), Value(hy2_98532), get(q2_98521->v, NM(970), SITE(150381)), get(q2_98521->v, NM(296), SITE(150382)), get(q2_98521->v, NM(241), SITE(150383)), made(SHAPE(2248), {get(q2_98521->v, NM(969), SITE(150384)), Value(glow4_98535), Value(double((({ Value t238361 = get(get(q2_98521->v, NM(152), SITE(150385)), NM(1430), SITE(150386)); equal(t238361, ({ 0.0; undefined; })); }) || less(get(get(q2_98521->v, NM(152), SITE(150387)), NM(1430), SITE(150388)), Value(0.0), 1)))), get(q2_98521->v, NM(163), SITE(150389)), hid_98540}), Value((mid5_98525 * num(d_98526)))}; invoke(t238359, NM(3494), SITE(150390), t238360, uint32_t(9)); }); });
(void)({ const Value t238363 = ({ const Value t238362 = O2_98538; invoke(t238362, NM(3492), SITE(150391), nullptr, uint32_t(0)); }); set(self, NM(3495), t238363, SITE(150392)); t238363; });
}
}
Value under__98547 = (truthy(get(q2_98521->v, NM(2673), SITE(150394))) ? ({ const Value t238364[] = {({ const Value t238365 = get(q2_98521->v, NM(913), SITE(150393)); truthy(t238365) ? t238365 : Value(0.0); })}; call(G.clamp15_4558, undefined, t238364, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t238368 = ({ const Value t238366 = get(q2_98521->v, NM(2673), SITE(150395)); !truthy(t238366) ? t238366 : Value(!equal(get(self, NM(3488), SITE(150396)), key22_98543)); }); !truthy(t238368) ? t238368 : Value(!truthy(({ const double t238367 = fresh4_98546; !truthy(t238367) ? Value(t238367) : Value(less(get(self, NM(1025), SITE(150397)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t238369 = key22_98543; set(self, NM(3488), t238369, SITE(150398)); t238369; });
(void)({ const Value t238370 = self; ({ const Value t238371[] = {Value(W9_98527), Value(H6_98530), Value(k_98531), Value(hy2_98532), get(q2_98521->v, NM(970), SITE(150399)), get(q2_98521->v, NM(296), SITE(150400)), get(q2_98521->v, NM(3491), SITE(150401)), made(SHAPE(2248), {get(q2_98521->v, NM(969), SITE(150402)), Value(glow22_98537), Value(double((({ Value t238372 = get(get(q2_98521->v, NM(152), SITE(150403)), NM(1430), SITE(150404)); equal(t238372, ({ 0.0; undefined; })); }) || less(get(get(q2_98521->v, NM(152), SITE(150405)), NM(1430), SITE(150406)), Value(0.0), 1)))), get(q2_98521->v, NM(163), SITE(150407)), hid_98540}), Value((mid5_98525 * num(d_98526))), get(self, NM(3485), SITE(150408)), get(self, NM(3486), SITE(150409)), ({ const Value t238373 = get(q2_98521->v, NM(585), SITE(150410)); !truthy(t238373) ? t238373 : G.UNDER3_4576; })}; invoke(t238370, NM(3494), SITE(150411), t238371, uint32_t(12)); }); });
(void)({ const Value t238375 = ({ const Value t238374 = O2_98538; invoke(t238374, NM(3492), SITE(150412), nullptr, uint32_t(0)); }); set(self, NM(3496), t238375, SITE(150413)); t238375; });
}
} else {
if (truthy(({ const bool t238376 = !truthy(get(q2_98521->v, NM(2673), SITE(150414))); !t238376 ? Value(t238376) : get(self, NM(3488), SITE(150415)); }))) {
{
(void)({ const Value t238377 = TX(2); set(self, NM(3488), t238377, SITE(150416)); t238377; });
(void)({ Value t238384 = get(self, NM(3485), SITE(150423)); ({ const double t238383 = ({ Value t238382 = get(self, NM(3485), SITE(150421)); ({ const double t238381 = ({ Value t238380 = get(self, NM(3486), SITE(150419)); ({ const double t238379 = ({ const double t238378 = 1.0; set(get(self, NM(3486), SITE(150417)), NM(42), Value(t238378), SITE(150418)); t238378; }); set(t238380, NM(29), Value(t238379), SITE(150420)); t238379; }); }); set(t238382, NM(42), Value(t238381), SITE(150422)); t238381; }); }); set(t238384, NM(29), Value(t238383), SITE(150424)); t238383; }); });
}
}
}
bool two8_98548 = (less(under__98547, Value(0.004), 1) && equal(get(self, NM(3488), SITE(150425)), key22_98543)); bool ready7_98549 = (!less(under__98547, Value(0.004), 1) || two8_98548);
if ((less(get(self, NM(1025), SITE(150426)), Value(1.0), 0) && ready7_98549)) {
{
(void)({ const double t238386 = Jmin(1.0, num(({ Value t238385 = get(self, NM(1025), SITE(150427)); add(t238385, Value((Jmax(num(get(q2_98521->v, NM(2479), SITE(150428))), 0.004) / 0.3))); }))); set(self, NM(1025), Value(t238386), SITE(150429)); t238386; });
if (less(get(self, NM(1025), SITE(150430)), Value(1.0), 3)) {
(void)({ Value t238393 = get(self, NM(86), SITE(150437)); ({ const double t238392 = ({ Value t238391 = get(self, NM(86), SITE(150435)); ({ const double t238390 = ({ Value t238389 = get(self, NM(3487), SITE(150433)); ({ const double t238388 = ({ const double t238387 = 1.0; set(get(self, NM(3487), SITE(150431)), NM(42), Value(t238387), SITE(150432)); t238387; }); set(t238389, NM(29), Value(t238388), SITE(150434)); t238388; }); }); set(t238391, NM(42), Value(t238390), SITE(150436)); t238390; }); }); set(t238393, NM(29), Value(t238392), SITE(150438)); t238392; }); });
}
}
}
Value f__98550 = get(self, NM(1025), SITE(150439)); Value all6_98551 = ({ const Value t238394 = get(q2_98521->v, NM(653), SITE(150440)); !t238394.none() ? t238394 : Value(1.0); });
if (truthy(get(self, NM(3495), SITE(150441)))) {
{
(void)({ const Value t238395 = O2_98538; ({ const Value t238396[] = {get(self, NM(3495), SITE(150442)), (two8_98548 ? get(self, NM(3496), SITE(150443)) : null), under__98547}; invoke(t238395, NM(317), SITE(150444), t238396, uint32_t(3)); }); });
if (truthy(({ const bool t238397 = less(f__98550, Value(1.0), 0); !t238397 ? Value(t238397) : get(self, NM(3493), SITE(150445)); }))) {
(void)({ const Value t238398 = O2_98538; ({ const Value t238399[] = {get(self, NM(3493), SITE(150446)), ({ const Value t238400 = O2_98538; invoke(t238400, NM(3492), SITE(150447), nullptr, uint32_t(0)); }), f__98550}; invoke(t238398, NM(317), SITE(150448), t238399, uint32_t(3)); }); });
}
}
}
Value K_98552 = get(self, NM(2075), SITE(150449));
(void)({ const Value t238401 = get(D10_98524, NM(2031), SITE(150450)); set(K_98552, NM(681), t238401, SITE(150451)); t238401; });
if (({ Value t238406 = get(self, NM(57), SITE(150452)); !equal(t238406, ({ Value t238405 = add(get(q2_98521->v, NM(970), SITE(150453)), TX(583)); add(t238405, ({ Value t238403; t238403 = ({ const Value t238404 = get(q2_98521->v, NM(2284), SITE(150454)); if (t238404.none()) goto L238402; get(t238404, NM(1919), SITE(150455)); }); L238402: t238403; })); })); })) {
{
(void)({ const Value t238411 = ({ Value t238410 = add(get(q2_98521->v, NM(970), SITE(150456)), TX(583)); add(t238410, ({ Value t238408; t238408 = ({ const Value t238409 = get(q2_98521->v, NM(2284), SITE(150457)); if (t238409.none()) goto L238407; get(t238409, NM(1919), SITE(150458)); }); L238407: t238408; })); }); set(self, NM(57), t238411, SITE(150459)); t238411; });
(void)({ const Value t238412 = K_98552; ({ const Value t238413[] = {get(q2_98521->v, NM(2284), SITE(150460)), ({ const Value t238414 = get(q2_98521->v, NM(1920), SITE(150461)); truthy(t238414) ? t238414 : Value(1.0); })}; invoke(t238412, NM(2384), SITE(150462), t238413, uint32_t(2)); }); });
}
}
double wide4_98553 = ({ double t238415 = (num(get(D10_98524, NM(157), SITE(150463))) * 2.0); (t238415 * num(get(q2_98521->v, NM(163), SITE(150464)))); }); double over22_98554 = (equal(get(K_98552, NM(15), SITE(150465)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t238416 = K_98552; ({ const Value t238417[] = {Value(Jmin(520.0, ((wide4_98553 * over22_98554) * Jmin(3.0, (num(d_98526) * 1.25)))))}; invoke(t238416, NM(197), SITE(150466), t238417, uint32_t(1)); }); });
(void)({ const Value t238418 = get(G.SEEN_169, NM(606), SITE(150467)); set(K_98552, NM(606), t238418, SITE(150468)); t238418; });
(void)({ const Value t238419 = get(G.SEEN_169, NM(137), SITE(150469)); set(K_98552, NM(137), t238419, SITE(150470)); t238419; });
(void)({ const Value t238420 = null; set(K_98552, NM(617), t238420, SITE(150471)); t238420; });
(void)({ const Value t238421 = K_98552; ({ const Value t238422[] = {get(q2_98521->v, NM(152), SITE(150472)), G.SEEN_169, get(q2_98521->v, NM(2479), SITE(150473))}; invoke(t238421, NM(333), SITE(150474), t238422, uint32_t(3)); }); });
(void)({ const Value t238423 = x_98519; invoke(t238423, NM(35), SITE(150475), nullptr, uint32_t(0)); });
(void)({ const Value t238425 = ({ const Value t238424 = get(q2_98521->v, NM(653), SITE(150476)); !t238424.none() ? t238424 : Value(1.0); }); set(x_98519, NM(30), t238425, SITE(150477)); t238425; });
(void)({ const bool t238426 = true; set(x_98519, NM(1193), Value(t238426), SITE(150478)); t238426; });
(void)({ const Value t238427 = x_98519; invoke(t238427, NM(179), SITE(150479), nullptr, uint32_t(0)); });
(void)({ const Value t238428 = x_98519; ({ const Value t238429[] = {get(box10_98520, NM(7), SITE(150480)), get(box10_98520, NM(8), SITE(150481)), get(box10_98520, NM(4), SITE(150482)), get(box10_98520, NM(202), SITE(150483))}; invoke(t238428, NM(244), SITE(150484), t238429, uint32_t(4)); }); });
(void)({ const Value t238430 = x_98519; invoke(t238430, NM(316), SITE(150485), nullptr, uint32_t(0)); });

(void)({ Value t238432 = get(self, NM(576), SITE(150486)); Value t238433 = get(self, NM(3485), SITE(150487)); Value t238434 = get(self, NM(86), SITE(150488)); Value t238435 = get(box10_98520, NM(7), SITE(150489)); double t238436 = (num(({ Value t238431 = get(box10_98520, NM(8), SITE(150490)); add(t238431, get(q2_98521->v, NM(651), SITE(150491))); })) - num(at15_98528)); f16779(t238432, t238433, t238434, t238435, t238436, get(box10_98520, NM(4), SITE(150492)), tall2_98529, f__98550, x_98519, all6_98551, two8_98548, under__98547); });
if (truthy(({ const Value t238444 = ({ const Value t238443 = ({ Value t238438; t238438 = ({ const Value t238439 = get(q2_98521->v, NM(585), SITE(150493)); if (t238439.none()) goto L238437; get(t238439, NM(832), SITE(150494)); }); L238437: t238438; }); !truthy(t238443) ? t238443 : ({ Value t238441; t238441 = ({ const Value t238442 = get(self, NM(2359), SITE(150495)); if (t238442.none()) goto L238440; lengthOf(t238442, SITE(150496)); }); L238440: t238441; }); }); !truthy(t238444) ? t238444 : Value(equal(all6_98551, Value(1.0))); }))) {
{
double t_98573 = (truthy(get(C6_98523, NM(3490), SITE(150497))) ? (-1.0) : 1.0);
(void)({ const Value t238445 = x_98519; invoke(t238445, NM(35), SITE(150498), nullptr, uint32_t(0)); });
(void)({ const Value t238446 = x_98519; ({ const Value t238447[] = {add(get(box10_98520, NM(7), SITE(150499)), Value(mid5_98525)), ({ Value t238448 = get(box10_98520, NM(8), SITE(150500)); add(t238448, get(q2_98521->v, NM(651), SITE(150501))); })}; invoke(t238446, NM(200), SITE(150502), t238447, uint32_t(2)); }); });
(void)({ const Value t238449 = x_98519; ({ const Value t238450[] = {Value((num(get(q2_98521->v, NM(163), SITE(150503))) * t_98573)), Value((-num(get(q2_98521->v, NM(163), SITE(150504)))))}; invoke(t238449, NM(175), SITE(150505), t238450, uint32_t(2)); }); });
(void)({ const Value t238451 = x_98519; ({ const Value t238452[] = {Value(0.0), Value((-num(get(self, NM(1156), SITE(150506)))))}; invoke(t238451, NM(200), SITE(150507), t238452, uint32_t(2)); }); });
(void)({ Value t238455 = ({ const Value t238453 = get(self, NM(2359), SITE(150508)); ({ const Value t238454[] = {Value(function(w16780, "", 1, {}, 2))}; invoke(t238453, NM(53), SITE(150509), t238454, uint32_t(1)); }); }); Value t238456 = get(get(q2_98521->v, NM(585), SITE(150510)), NM(832), SITE(150511)); f5026(x_98519, t238455, t238456, (less(get(q2_98521->v, NM(913), SITE(150513)), Value(0.5), 1) ? G.UNDER3_4576 : get(q2_98521->v, NM(585), SITE(150512))), t_98573); });
(void)({ const Value t238457 = x_98519; invoke(t238457, NM(40), SITE(150514), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_98523, NM(2188), SITE(150515)))) {
{
(void)({ const Value t238458 = x_98519; invoke(t238458, NM(35), SITE(150516), nullptr, uint32_t(0)); });
(void)({ const Value t238459 = x_98519; ({ const Value t238460[] = {add(get(box10_98520, NM(7), SITE(150517)), Value(mid5_98525)), ({ Value t238461 = get(box10_98520, NM(8), SITE(150518)); add(t238461, get(q2_98521->v, NM(651), SITE(150519))); })}; invoke(t238459, NM(200), SITE(150520), t238460, uint32_t(2)); }); });
(void)({ const Value t238462 = x_98519; ({ const Value t238463[] = {get(q2_98521->v, NM(163), SITE(150521)), get(q2_98521->v, NM(163), SITE(150522))}; invoke(t238462, NM(175), SITE(150523), t238463, uint32_t(2)); }); });
(void)({ Value t238464 = get(C6_98523, NM(2188), SITE(150524)); Value t238465 = get(q2_98521->v, NM(152), SITE(150525)); bool t238466 = less(get(K_98552, NM(652), SITE(150526)), Value(0.3), 1); f4967(x_98519, t238464, t238465, t238466, get(q2_98521->v, NM(287), SITE(150527))); });
(void)({ const Value t238467 = x_98519; invoke(t238467, NM(40), SITE(150528), nullptr, uint32_t(0)); });
}
}
Value own9_98556 = made(SHAPE(2249), {get(q2_98521->v, NM(132), SITE(150529)), get(q2_98521->v, NM(163), SITE(150530)), Value(k_98531), hid_98540});
(void)({ const Value t238468 = x_98519; invoke(t238468, NM(35), SITE(150531), nullptr, uint32_t(0)); });
(void)({ const Value t238469 = x_98519; ({ const Value t238470[] = {add(get(box10_98520, NM(7), SITE(150532)), Value(mid5_98525)), ({ Value t238471 = get(box10_98520, NM(8), SITE(150533)); add(t238471, get(q2_98521->v, NM(651), SITE(150534))); })}; invoke(t238469, NM(200), SITE(150535), t238470, uint32_t(2)); }); });
(void)({ const Value t238472 = x_98519; ({ const Value t238473[] = {get(q2_98521->v, NM(163), SITE(150536)), get(q2_98521->v, NM(163), SITE(150537))}; invoke(t238472, NM(175), SITE(150538), t238473, uint32_t(2)); }); });
(void)({ const Value t238474 = O2_98538; ({ const Value t238475[] = {x_98519, get(q2_98521->v, NM(152), SITE(150539)), get(q2_98521->v, NM(2479), SITE(150540)), own9_98556}; invoke(t238474, NM(832), SITE(150541), t238475, uint32_t(4)); }); });
(void)({ const Value t238476 = x_98519; invoke(t238476, NM(40), SITE(150542), nullptr, uint32_t(0)); });
Value cx_98557 = ({ Value t238478 = add(get(box10_98520, NM(7), SITE(150543)), Value(mid5_98525)); add(t238478, Value(({ Value t238477 = get(D10_98524, NM(7), SITE(150544)); (num(t238477) * num(get(q2_98521->v, NM(163), SITE(150545)))); }))); }); double cy_98558 = ({ Value t238481 = ({ Value t238479 = get(box10_98520, NM(8), SITE(150546)); add(t238479, get(q2_98521->v, NM(651), SITE(150547))); }); (num(t238481) - ({ Value t238480 = get(D10_98524, NM(8), SITE(150548)); (num(t238480) * num(get(q2_98521->v, NM(163), SITE(150549)))); })); }); double r_98559 = (wide4_98553 / 2.0);
(void)({ const Value t238488 = ({ Arr* t238482 = array(2); spread(t238482, (equal(get(q2_98521->v, NM(970), SITE(150551)), Value(13.0)) ? ({ const Value t238483 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t238484[] = {Value(function(w16781, "", 1, {cx_98557, Value(reinterpret_cast<uint64_t>(q2_98521), 0), Value(cy_98558)}, 2))}; invoke(t238483, NM(16), SITE(150550), t238484, uint32_t(1)); }); }) : listed({listed({cx_98557, Value(cy_98558), Value(r_98559)})}))); spread(t238482, ({ const Value t238486 = ({ const Value t238485[] = {get(q2_98521->v, NM(970), SITE(150552))}; call(G.large_218, undefined, t238485, uint32_t(1)); }); ({ const Value t238487[] = {Value(function(w16782, "", 1, {cx_98557, D10_98524, Value(reinterpret_cast<uint64_t>(q2_98521), 0), Value(cy_98558)}, 2))}; invoke(t238486, NM(16), SITE(150553), t238487, uint32_t(1)); }); })); Value{t238482}; }); set(self, NM(842), t238488, SITE(150554)); t238488; });
(void)({ const Value t238494 = ({ const Value t238492 = (truthy(({ const Value t238491[] = {box10_98520}; call(G.upright3_4563, undefined, t238491, uint32_t(1)); })) ? Value(array()) : ({ const Value t238490 = ({ Value t238489 = G.KNOBS_4578; element(t238489, get(q2_98521->v, NM(970), SITE(150555))); }); truthy(t238490) ? t238490 : Value(array()); })); ({ const Value t238493[] = {Value(function(w16783, "", 1, {cx_98557, D10_98524, Value(reinterpret_cast<uint64_t>(q2_98521), 0), Value(cy_98558)}, 2))}; invoke(t238492, NM(16), SITE(150556), t238493, uint32_t(1)); }); }); set(self, NM(3497), t238494, SITE(150557)); t238494; });
(void)({ const Value t238498 = ({ const Value t238496 = ({ const Value t238495[] = {get(q2_98521->v, NM(970), SITE(150558)), C6_98523}; call(G.small_222, undefined, t238495, uint32_t(2)); }); ({ const Value t238497[] = {Value(function(w16784, "", 1, {box10_98520, Value(mid5_98525), Value(reinterpret_cast<uint64_t>(q2_98521), 0)}, 2))}; invoke(t238496, NM(16), SITE(150559), t238497, uint32_t(1)); }); }); set(self, NM(3498), t238498, SITE(150560)); t238498; });
{
Value f3_98585 = ({ const Value t238499[] = {get(q2_98521->v, NM(970), SITE(150561)), C6_98523}; call(G.tank_224, undefined, t238499, uint32_t(2)); });
(void)({ const bool t238503 = ((!!truthy(f3_98585) && ((mid5_98525 + ({ Value t238500 = element(f3_98585, 0.0); (num(t238500) * num(get(q2_98521->v, NM(163), SITE(150562)))); })) > (-2.0))) && ({ double t238502 = (mid5_98525 + ({ Value t238501 = element(f3_98585, 1.0); (num(t238501) * num(get(q2_98521->v, NM(163), SITE(150563)))); })); less(Value(t238502), add(get(box10_98520, NM(4), SITE(150564)), Value(2.0)), 0); })); set(self, NM(467), Value(t238503), SITE(150565)); t238503; });
}
if (!truthy(get(D10_98524, NM(582), SITE(150566)))) {
(void)({ const Value t238504 = self; ({ const Value t238505[] = {x_98519, K_98552, cx_98557, Value(cy_98558), Value(r_98559), Value(over22_98554)}; invoke(t238504, NM(2130), SITE(150567), t238505, uint32_t(6)); }); });
}
if (truthy(({ const bool t238506 = equal(get(q2_98521->v, NM(970), SITE(150568)), Value(1.0)); !t238506 ? Value(t238506) : get(D10_98524, NM(157), SITE(150569)); }))) {
{
double s2_98586 = (r_98559 / 77.2);
(void)({ const Value t238507 = x_98519; invoke(t238507, NM(35), SITE(150570), nullptr, uint32_t(0)); });
(void)({ const Value t238508 = x_98519; ({ const Value t238509[] = {cx_98557, Value((cy_98558 + (20.0 * s2_98586)))}; invoke(t238508, NM(200), SITE(150571), t238509, uint32_t(2)); }); });
(void)({ const Value t238510 = x_98519; ({ const Value t238511[] = {Value(s2_98586), Value(s2_98586)}; invoke(t238510, NM(175), SITE(150572), t238511, uint32_t(2)); }); });
Value p_98587 = ({ const Value t238512[] = {x_98519, Value(s2_98586)}; construct(G.Pen_138, t238512, uint32_t(2)); });
(void)({ const Value t238516 = ({ const Value t238515 = get(G.SEEN_169, NM(286), SITE(150573)); !truthy(t238515) ? t238515 : Value(less(({ const Value t238513 = global(NM(14), SITE(150574)); ({ Arr* t238514 = array(1); spread(t238514, get(get(G.SEEN_169, NM(286), SITE(150575)), NM(521), SITE(150576))); const Value t238514r = invoke(t238513, NM(250), SITE(150577), t238514->a, uint32_t(t238514->n)); keep(t238514); t238514r; }); }), Value(0.5), 0)); }); set(p_98587, NM(351), t238516, SITE(150578)); t238516; });
(void)({ const Value t238517 = p_98587; ({ const Value t238518[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t238519 = p_98587; ({ const Value t238520[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t238519, NM(1758), SITE(150579), t238520, uint32_t(3)); }); }), TX(5262)}; invoke(t238517, NM(306), SITE(150580), t238518, uint32_t(4)); }); });
(void)({ const Value t238521 = p_98587; ({ const Value t238522[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5918), get(K_98552, NM(271), SITE(150581)), TX(5601)}; invoke(t238521, NM(286), SITE(150582), t238522, uint32_t(6)); }); });
(void)({ const Value t238523 = x_98519; invoke(t238523, NM(40), SITE(150583), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_98521->v, NM(970), SITE(150584)), Value(12.0))) {
{
(void)({ const Value t238524 = x_98519; invoke(t238524, NM(35), SITE(150585), nullptr, uint32_t(0)); });
(void)({ const Value t238525 = x_98519; ({ const Value t238526[] = {cx_98557, Value(cy_98558)}; invoke(t238525, NM(200), SITE(150586), t238526, uint32_t(2)); }); });
double s2_98588 = (r_98559 / 100.0); Value p_98589 = ({ const Value t238527[] = {x_98519, Value(s2_98588)}; construct(G.Pen_138, t238527, uint32_t(2)); }); Value t_98590 = ({ const Value t238528 = get(q2_98521->v, NM(152), SITE(150587)); truthy(t238528) ? t238528 : Value(object()); }); bool go4_98591 = !!truthy(get(t_98590, NM(1430), SITE(150588))); bool all7_98592 = less(get(K_98552, NM(652), SITE(150589)), Value(0.0), 1);
(void)({ const Value t238529 = x_98519; ({ const Value t238530[] = {Value(s2_98588), Value(s2_98588)}; invoke(t238529, NM(175), SITE(150590), t238530, uint32_t(2)); }); });
(void)({ const Value t238534 = ({ const Value t238533 = get(G.SEEN_169, NM(286), SITE(150591)); !truthy(t238533) ? t238533 : Value(less(({ const Value t238531 = global(NM(14), SITE(150592)); ({ Arr* t238532 = array(1); spread(t238532, get(get(G.SEEN_169, NM(286), SITE(150593)), NM(521), SITE(150594))); const Value t238532r = invoke(t238531, NM(250), SITE(150595), t238532->a, uint32_t(t238532->n)); keep(t238532); t238532r; }); }), Value(0.5), 0)); }); set(p_98589, NM(351), t238534, SITE(150596)); t238534; });
bool oil3_98593 = (go4_98591 && less(({ const Value t238535 = get(t_98590, NM(2539), SITE(150597)); truthy(t238535) ? t238535 : Value(0.0); }), Value(0.7), 0)); bool dry6_98594 = (go4_98591 && !!truthy(get(t_98590, NM(2540), SITE(150598))));
for (Walk t238536(listed({listed({Value((-89.0)), Value((-64.0)), TX(6082), Value(oil3_98593)}), listed({Value(105.0), Value(38.0), TX(5300), Value(dry6_98594)}), listed({Value(89.0), Value((-64.0)), TX(6083), Value((go4_98591 && !truthy(get(t_98590, NM(38), SITE(150599)))))})})); t238536.next();) { const Value t238537 = listOf(t238536.now()); Value X_98595 = element(t238537, 0.0); Value Y_98596 = element(t238537, 1.0); Value c2_98597 = element(t238537, 2.0); Value on13_98598 = element(t238537, 3.0);
if (truthy(({ const Value t238538 = on13_98598; truthy(t238538) ? t238538 : Value((go4_98591 && all7_98592)); }))) {
(void)({ const Value t238539 = p_98589; ({ const Value t238540[] = {Value((({ double t238541 = (num(X_98595) * 10.0); (t238541 * num(get(q2_98521->v, NM(163), SITE(150600)))); }) / r_98559)), Value((({ double t238542 = (num(Y_98596) * 10.0); (t238542 * num(get(q2_98521->v, NM(163), SITE(150601)))); }) / r_98559)), Value(((90.0 * num(get(q2_98521->v, NM(163), SITE(150602)))) / r_98559)), c2_98597, ({ const bool t238543 = (go4_98591 && all7_98592); t238543 ? Value(t238543) : on13_98598; }), TX(4188)}; invoke(t238539, NM(286), SITE(150603), t238540, uint32_t(6)); }); });
}
}
(void)({ const Value t238544 = x_98519; invoke(t238544, NM(40), SITE(150604), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_98552, NM(617), SITE(150605)))) {
(void)({ const Value t238545 = get(get(G.Tach_177, NM(234), SITE(150606)), NM(73), SITE(150607)); ({ Arr* t238546 = array(4); t238546->push(K_98552); t238546->push(x_98519); t238546->push(made(SHAPE(2250), {cx_98557, Value(0.0), Value((52.0 + (r_98559 * 0.8))), Value((r_98559 * 1.6)), Value(((cy_98558 - r_98559) - 15.0))})); spread(t238546, get(K_98552, NM(617), SITE(150608))); const Value t238546r = invoke(t238545, NM(236), SITE(150609), t238546->a, uint32_t(t238546->n)); keep(t238546); t238546r; }); });
}
Value w_98560 = get(C6_98523, NM(582), SITE(150610)); double R4_98561 = (num(get(self, NM(120), SITE(150611))) / num(d_98526));
(void)({ const Value t238547 = x_98519; invoke(t238547, NM(35), SITE(150612), nullptr, uint32_t(0)); });
(void)({ const Value t238548 = x_98519; ({ const Value t238549[] = {({ Value t238551 = add(get(box10_98520, NM(7), SITE(150613)), Value(mid5_98525)); add(t238551, Value(({ Value t238550 = get(w_98560, NM(7), SITE(150614)); (num(t238550) * num(get(q2_98521->v, NM(163), SITE(150615)))); }))); }), Value(({ Value t238556 = ({ Value t238552 = get(box10_98520, NM(8), SITE(150616)); add(t238552, get(q2_98521->v, NM(651), SITE(150617))); }); (num(t238556) - ({ Value t238555 = ({ const Value t238553 = _Cab_98452->v; ({ const Value t238554[] = {get(q2_98521->v, NM(970), SITE(150618))}; invoke(t238553, NM(3480), SITE(150619), t238554, uint32_t(1)); }); }); (num(t238555) * num(get(q2_98521->v, NM(163), SITE(150620)))); })); }))}; invoke(t238548, NM(200), SITE(150621), t238549, uint32_t(2)); }); });
(void)({ const Value t238557 = x_98519; ({ const Value t238558[] = {Value(1.0), ({ const Value t238559 = get(w_98560, NM(1067), SITE(150622)); truthy(t238559) ? t238559 : Value(1.0); })}; invoke(t238557, NM(175), SITE(150623), t238558, uint32_t(2)); }); });
(void)({ const Value t238560 = x_98519; ({ const Value t238561[] = {(truthy(get(E2_98522, NM(681), SITE(150626))) ? ({ const Value t238562[] = {Value((num(get(q2_98521->v, NM(390), SITE(150624))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4558, undefined, t238562, uint32_t(3)); }) : get(q2_98521->v, NM(390), SITE(150625)))}; invoke(t238560, NM(597), SITE(150627), t238561, uint32_t(1)); }); });
(void)({ Value t238563 = get(self, NM(226), SITE(150628)); Value t238564 = get(self, NM(3486), SITE(150629)); f16779(t238563, t238564, get(self, NM(3487), SITE(150630)), Value((-R4_98561)), (-R4_98561), Value((2.0 * R4_98561)), Value((2.0 * R4_98561)), f__98550, x_98519, all6_98551, two8_98548, under__98547); });
if (truthy(({ const Value t238573 = ({ const Value t238568 = ({ Value t238566; t238566 = ({ const Value t238567 = get(q2_98521->v, NM(585), SITE(150631)); if (t238567.none()) goto L238565; get(t238567, NM(832), SITE(150632)); }); L238565: t238566; }); !truthy(t238568) ? t238568 : Value(equal(all6_98551, Value(1.0))); }); !truthy(t238573) ? t238573 : ({ Value t238570; t238570 = ({ const Value t238571 = get(self, NM(2359), SITE(150633)); if (t238571.none()) goto L238569; ({ const Value t238572[] = {Value(function(w16785, "", 1, {}, 2))}; invoke(t238571, NM(56), SITE(150634), t238572, uint32_t(1)); }); }); L238569: t238570; }); }))) {
{
(void)({ const Value t238574 = x_98519; invoke(t238574, NM(35), SITE(150635), nullptr, uint32_t(0)); });
(void)({ const Value t238575 = x_98519; ({ const Value t238576[] = {get(q2_98521->v, NM(163), SITE(150636)), Value((-num(get(q2_98521->v, NM(163), SITE(150637)))))}; invoke(t238575, NM(175), SITE(150638), t238576, uint32_t(2)); }); });
(void)({ Value t238579 = ({ const Value t238577 = get(self, NM(2359), SITE(150639)); ({ const Value t238578[] = {Value(function(w16786, "", 1, {}, 2))}; invoke(t238577, NM(53), SITE(150640), t238578, uint32_t(1)); }); }); Value t238580 = get(get(q2_98521->v, NM(585), SITE(150641)), NM(832), SITE(150642)); f5026(x_98519, t238579, t238580, (less(get(q2_98521->v, NM(913), SITE(150644)), Value(0.5), 1) ? G.UNDER3_4576 : get(q2_98521->v, NM(585), SITE(150643))), MISSING); });
(void)({ const Value t238581 = x_98519; invoke(t238581, NM(40), SITE(150645), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t238582 = get(O2_98538, NM(191), SITE(150646)); ({ const Value t238583[] = {Value(function(w16787, "", 1, {}, 2))}; invoke(t238582, NM(56), SITE(150647), t238583, uint32_t(1)); }); }))) {
{
(void)({ const Value t238584 = x_98519; ({ const Value t238585[] = {get(q2_98521->v, NM(163), SITE(150648)), get(q2_98521->v, NM(163), SITE(150649))}; invoke(t238584, NM(175), SITE(150650), t238585, uint32_t(2)); }); });
(void)({ const Value t238586 = O2_98538; ({ const Value t238587[] = {x_98519, get(q2_98521->v, NM(152), SITE(150651)), Value(0.0), ({ Obj* t238588 = object(2); copyInto(t238588, own9_98556); t238588->put(NM(321), Value(1.0)); Value{t238588}; })}; invoke(t238586, NM(832), SITE(150652), t238587, uint32_t(4)); }); });
}
}
(void)({ const Value t238589 = x_98519; invoke(t238589, NM(40), SITE(150653), nullptr, uint32_t(0)); });
if (truthy(get(D10_98524, NM(582), SITE(150654)))) {
(void)({ const Value t238590 = self; ({ const Value t238591[] = {x_98519, K_98552, cx_98557, Value(cy_98558), Value(r_98559), Value(over22_98554)}; invoke(t238590, NM(2130), SITE(150655), t238591, uint32_t(6)); }); });
}
(void)({ const Value t238592 = x_98519; invoke(t238592, NM(40), SITE(150656), nullptr, uint32_t(0)); });
return Value(true);
}
// function 143711
Value w16841(const Call& c) { (void)c;     Value a2_98842 = c[0]; Value b_98843 = c[1]; 
return Value(({ double t239051 = ({ double t239047 = ({ Value t239045 = element(b_98843, 2.0); (num(t239045) - num(element(b_98843, 0.0))); }); (t239047 * ({ Value t239046 = element(b_98843, 3.0); (num(t239046) - num(element(b_98843, 1.0))); })); }); (t239051 - ({ double t239050 = ({ Value t239048 = element(a2_98842, 2.0); (num(t239048) - num(element(a2_98842, 0.0))); }); (t239050 * ({ Value t239049 = element(a2_98842, 3.0); (num(t239049) - num(element(a2_98842, 1.0))); })); })); }));
}
// dust 143838
Value w16852(const Call& c) { Globals& G = *now_; (void)c;     Value o_98879 = c[0]; Value u_98880 = c[1]; 
bool leg3_98881 = (Jmod(num(u_98880), 2.2) > 1.1); double w_98882 = (std::sin(((num(u_98880) * G.TAU63_4608) * 2.6)) * 0.06);
(void)({ const Value t239122[] = {o_98879, Value((G.STAND2_4635 - (0.03 * double(leg3_98881)))), Value((leg3_98881 ? 26.0 : 6.0)), Value((leg3_98881 ? 30.0 : 22.0)), (leg3_98881 ? TX(13902) : TX(3981)), (leg3_98881 ? TX(13903) : TX(3981))}; call(G.pose2_4651, undefined, t239122, uint32_t(6)); });
(void)({ const Value t239123 = o_98879; const Value t239124 = Value(10.0); const Value t239125 = element(t239123, t239124); const Value t239126 = add(t239125, Value(w_98882)); put(t239123, t239124, t239126); t239126; });
(void)({ const Value t239127 = o_98879; const Value t239128 = Value(12.0); const Value t239129 = element(t239127, t239128); const double t239130 = (num(t239129) - w_98882); put(t239127, t239128, Value(t239130)); t239130; });
return undefined;
}
// sip 143877
Value w16860(const Call& c) { Globals& G = *now_; (void)c;     Value o_98902 = c[0]; Value u_98903 = c[1]; 
double s2_98904 = ({ Value t239173 = ({ const Value t239171[] = {Value(((Jmod(num(u_98903), 6.0) - 2.0) * 2.0))}; call(G.ease9_4615, undefined, t239171, uint32_t(1)); }); (num(t239173) * (1.0 - num(({ const Value t239172[] = {Value(((Jmod(num(u_98903), 6.0) - 3.6) * 2.0))}; call(G.ease9_4615, undefined, t239172, uint32_t(1)); })))); });
(void)({ const Value t239174[] = {o_98902, Value(G.STAND2_4635), Value((2.0 - (4.0 * s2_98904))), Value((4.0 - (16.0 * s2_98904))), TX(856), TX(2194)}; call(G.pose2_4651, undefined, t239174, uint32_t(6)); });
(void)({ const Value t239176 = ({ const Value t239175[] = {Value(0.24), Value(0.13), Value(s2_98904)}; call(G.mix13_4614, undefined, t239175, uint32_t(3)); }); put(o_98902, Value(11.0), t239176); t239176; });
(void)({ const Value t239178 = ({ const Value t239177[] = {Value((-0.3)), Value(0.06), Value(s2_98904)}; call(G.mix13_4614, undefined, t239177, uint32_t(3)); }); put(o_98902, Value(12.0), t239178); t239178; });
return undefined;
}
// sweep 143949
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value o_98931 = c[0]; Value u_98932 = c[1]; 
(void)({ const Value t239250[] = {o_98931, Value((G.STAND2_4635 - 0.05)), Value(20.0), Value(24.0), TX(13905), TX(1024)}; call(G.pose2_4651, undefined, t239250, uint32_t(6)); });
double s2_98933 = std::sin(((num(u_98932) * G.TAU63_4608) * 0.7));
(void)({ const Value t239251 = o_98931; const Value t239252 = Value(9.0); const Value t239253 = element(t239251, t239252); const Value t239254 = add(t239253, Value((0.12 * s2_98933))); put(t239251, t239252, t239254); t239254; });
(void)({ const Value t239255 = o_98931; const Value t239256 = Value(11.0); const Value t239257 = element(t239255, t239256); const Value t239258 = add(t239257, Value((0.1 * s2_98933))); put(t239255, t239256, t239258); t239258; });
(void)({ const double t239259 = 0.18; put(o_98931, Value(3.0), Value(t239259)); t239259; });
(void)({ const double t239260 = (-0.16); put(o_98931, Value(6.0), Value(t239260)); t239260; });
return undefined;
}
// arms 145970
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_99782 = get(self, NM(140), SITE(153422)); Value k_99783 = get(self, NM(57), SITE(153423));
return ((equal(k_99783, TX(1327)) || equal(k_99783, TX(3969))) ? TX(1452) : (truthy(({ const Value t242040 = ({ const Value t242039 = ({ const Value t242037 = G.NOARM_4620; ({ const Value t242038[] = {i_99782}; invoke(t242037, NM(58), SITE(153425), t242038, uint32_t(1)); }); }); truthy(t242039) ? t242039 : Value(equal(k_99783, TX(144))); }); truthy(t242040) ? t242040 : Value(equal(get(get(self, NM(159), SITE(153426)), NM(964), SITE(153427)), TX(2578))); })) ? TX(2) : (truthy(({ Value t242035; t242035 = ({ const Value t242036 = element(G.ART_1559, i_99782); if (t242036.none()) goto L242034; get(t242036, NM(398), SITE(153424)); }); L242034: t242035; })) ? TX(1433) : TX(772))));
}
// start 146467
Value w17029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99995 = c[0]; 
Value C6_99996 = get(self, NM(159), SITE(153989)); Value L3_99997 = ({ const Value t242706 = ({ const Value t242705 = construct(G.Loose_3852, nullptr, uint32_t(0)); set(self, NM(538), t242705, SITE(153990)); t242705; }); set(self, NM(124), t242706, SITE(153991)); t242706; });
(void)({ const Value t242707 = self; invoke(t242707, NM(198), SITE(153992), nullptr, uint32_t(0)); });
(void)({ const Value t242709 = ({ const Value t242708 = L3_99997; set(self, NM(538), t242708, SITE(153993)); t242708; }); set(self, NM(124), t242709, SITE(153994)); t242709; });
(void)({ const Value t242710 = global(NM(51), SITE(153995)); ({ const Value t242711[] = {L3_99997, made(SHAPE(2283), {made(SHAPE(2284), {get(C6_99996, NM(202), SITE(153996)), Value(({ Value t242712 = get(C6_99996, NM(386), SITE(153997)); (num(t242712) - num(get(C6_99996, NM(596), SITE(153998)))); })), Value(0.0), get(C6_99996, NM(157), SITE(153999)), Value(({ double t242713 = (num(get(C6_99996, NM(59), SITE(154000))) / 2.0); (t242713 - num(get(C6_99996, NM(596), SITE(154001)))); })), Value(({ double t242714 = ((-num(get(C6_99996, NM(59), SITE(154002)))) / 2.0); (t242714 - num(get(C6_99996, NM(596), SITE(154003)))); }))}), get(C6_99996, NM(57), SITE(154004)), Value((num(get(C6_99996, NM(59), SITE(154005))) / 2.0)), Value((-0.4))})}; invoke(t242710, NM(453), SITE(154006), t242711, uint32_t(2)); }); });
(void)({ const Value t242715 = get(q2_99995, NM(57), SITE(154007)); set(self, NM(57), t242715, SITE(154008)); t242715; });
(void)({ const double t242716 = 0.0; set(self, NM(152), Value(t242716), SITE(154009)); t242716; });
(void)({ const Value t242718 = ({ Obj* t242717 = object(4); t242717->put(NM(12), Value(1000000000.0)); t242717->put(NM(326), Value(1000000000.0)); t242717->put(NM(424), Value(1000000000.0)); copyInto(t242717, q2_99995); Value{t242717}; }); set(self, NM(595), t242718, SITE(154010)); t242718; });
Value n3_99998 = ({ const Value t242719 = get(q2_99995, NM(136), SITE(154011)); !t242719.none() ? t242719 : Value(1.0); });
(void)({ const Value t242722 = ({ const Value t242720 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t242721[] = {Value(function(w17030, "", 1, {n3_99998}, 2))}; invoke(t242720, NM(16), SITE(154012), t242721, uint32_t(1)); }); }); set(self, NM(136), t242722, SITE(154013)); t242722; });
if ((std::fabs(num(element(get(self, NM(136), SITE(154014)), 0.0))) < 0.25)) {
(void)({ Value t242724 = get(self, NM(136), SITE(154016)); ({ const double t242723 = (less(element(get(self, NM(136), SITE(154015)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t242724, Value(0.0), Value(t242723)); t242723; }); });
}
double v_99999 = (num(get(q2_99995, NM(1904), SITE(154017))) / 3.6);
(void)({ const Value t242726 = ({ const Value t242725[] = {Value((num(get(q2_99995, NM(1904), SITE(154018))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4689, undefined, t242725, uint32_t(3)); }); set(self, NM(1340), t242726, SITE(154019)); t242726; });
(void)({ const Value t242727 = made(SHAPE(2285), {Value(0.0), Value(0.0), Value(0.0), Value(v_99999), Value(0.0), Value(0.0), Value((equal(get(q2_99995, NM(57), SITE(154020)), TX(13953)) ? 0.55 : 0.0)), Value((equal(get(q2_99995, NM(57), SITE(154021)), TX(13953)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(264), t242727, SITE(154022)); t242727; });
Value m3_100000 = get(self, NM(264), SITE(154023)); double way3_100001 = (less(element(get(self, NM(136), SITE(154024)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_99995, NM(57), SITE(154025)), TX(2717))) {
{
(void)({ const Value t242729 = ({ const Value t242728[] = {get(q2_99995, NM(1904), SITE(154026)), get(C6_99996, NM(57), SITE(154027))}; call(G.blow_3847, undefined, t242728, uint32_t(2)); }); set(self, NM(1120), t242729, SITE(154028)); t242729; });
}
}
if (equal(get(q2_99995, NM(57), SITE(154029)), TX(5066))) {
{
(void)({ const double t242731 = (way3_100001 * num(({ const Value t242730[] = {Value((1.1 + (v_99999 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4689, undefined, t242730, uint32_t(3)); }))); set(m3_100000, NM(4), Value(t242731), SITE(154030)); t242731; });
(void)({ const double t242732 = ((way3_100001 * v_99999) * 0.05); set(m3_100000, NM(3590), Value(t242732), SITE(154031)); t242732; });
}
}
if (equal(get(q2_99995, NM(57), SITE(154032)), TX(1181))) {
{
double s2_100003 = (({ Value t242733 = get(q2_99995, NM(12), SITE(154033)); less(t242733, get(q2_99995, NM(326), SITE(154034)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t242734 = (s2_100003 * 0.1); set(m3_100000, NM(125), Value(t242734), SITE(154035)); t242734; });
(void)({ const double t242735 = ((s2_100003 * v_99999) * 0.1); set(m3_100000, NM(3590), Value(t242735), SITE(154036)); t242735; });
}
}
if (equal(get(q2_99995, NM(57), SITE(154037)), TX(1213))) {
{ double i_100004 = 0.0;
for (; (i_100004 < 16.0); (i_100004 = (i_100004 + 1.0))) {
(void)({ const Value t242737 = L3_99997; ({ const Value t242738[] = {Value(3.0), ({ Value t242740 = get(C6_99996, NM(1993), SITE(154038)); add(t242740, Value(((num(({ const Value t242739[] = {Value(i_100004)}; call(G.rand_4695, undefined, t242739, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_99996, NM(202), SITE(154039))) * 0.5)), Value(((v_99999 + (num(({ const Value t242741[] = {Value((i_100004 + 50.0))}; call(G.rand_4695, undefined, t242741, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t242742[] = {Value((i_100004 + 90.0))}; call(G.rand_4695, undefined, t242742, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t242743[] = {Value((i_100004 + 20.0))}; call(G.rand_4695, undefined, t242743, uint32_t(1)); })), Value(1.2)}; invoke(t242737, NM(836), SITE(154040), t242738, uint32_t(7)); }); });
} }
}
if (equal(get(q2_99995, NM(57), SITE(154041)), TX(1213))) {
{
(void)({ const Value t242744 = L3_99997; ({ const Value t242745[] = {get(G.BIT_3841, NM(758), SITE(154042)), get(C6_99996, NM(1993), SITE(154043)), Value(0.4), Value((v_99999 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t242744, NM(3232), SITE(154044), t242745, uint32_t(7)); }); });
{ double i_100005 = 0.0;
for (; (i_100005 < 6.0); (i_100005 = (i_100005 + 1.0))) {
(void)({ const Value t242747 = L3_99997; ({ const Value t242748[] = {get(G.BIT_3841, NM(3233), SITE(154045)), get(C6_99996, NM(1993), SITE(154046)), Value(0.4), Value((v_99999 * (0.6 + (0.4 * num(({ const Value t242749[] = {Value(i_100005)}; call(G.rand_4695, undefined, t242749, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t242750[] = {Value((i_100005 + 9.0))}; call(G.rand_4695, undefined, t242750, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t242747, NM(3232), SITE(154047), t242748, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_99995, NM(57), SITE(154048)), TX(6905))) {
{ double i_100006 = 0.0;
for (; (i_100006 < 9.0); (i_100006 = (i_100006 + 1.0))) {
(void)({ const Value t242752 = L3_99997; ({ const Value t242753[] = {get(G.BIT_3841, NM(1206), SITE(154049)), get(C6_99996, NM(596), SITE(154050)), Value(0.3), Value((v_99999 * (0.4 + (0.5 * num(({ const Value t242754[] = {Value(i_100006)}; call(G.rand_4695, undefined, t242754, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t242755[] = {Value((i_100006 + 5.0))}; call(G.rand_4695, undefined, t242755, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t242756[] = {Value((i_100006 + 7.0))}; call(G.rand_4695, undefined, t242756, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t242752, NM(3232), SITE(154051), t242753, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 146929
Value w17057(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_100387 = num(c.fn->held_()[0]); const double H6_100388 = num(c.fn->held_()[1]); const double m3_100386 = num(c.fn->held_()[2]); const Value f3_100385 = c.fn->held_()[3]; const Value time_100383 = c.fn->held_()[4];  Value c2_100389 = c[0]; 
return ({ double t243551 = (num(({ const Value t243548 = get(get(self, NM(538), SITE(154713)), NM(301), SITE(154714)); truthy(t243548) ? t243548 : Value(0.0); })) * 0.2); f4467(c2_100389, Value((W9_100387 / 2.0)), (H6_100388 - 4.0), Value(m3_100386), f3_100385, time_100383, t243551, 0.0, ({ const Value t243550 = ({ const Value t243549 = get(get(self, NM(538), SITE(154715)), NM(187), SITE(154716)); !t243549.none() ? t243549 : get(self, NM(940), SITE(154717)); }); !t243550.none() ? t243550 : Value(0.0); })); });
}
// hear 147945
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_100839 = c[0]; Value bulb2_100840 = c[1]; 
Value Z6_100841 = (truthy(get(f3_100839, NM(325), SITE(156351))) ? null : get(self, NM(2369), SITE(156350))); Value cab3_100842 = ({ const Value t245111 = get(get(global(NM(5), SITE(156352)), NM(6), SITE(156353)), NM(18), SITE(156354)); ({ const Value t245112[] = {TX(4896)}; invoke(t245111, NM(2413), SITE(156355), t245112, uint32_t(1)); }); }); double y_100843 = (truthy(Z6_100841) ? Jround(num(({ Value t245116 = ({ Value t245113 = get(f3_100839, NM(8), SITE(156356)); add(t245113, element(Z6_100841, 1.0)); }); add(t245116, Value((truthy(cab3_100842) ? (-49.0) : (truthy(({ const Value t245115 = get(f3_100839, NM(2048), SITE(156357)); !truthy(t245115) ? t245115 : ({ const Value t245114 = get(self, NM(1760), SITE(156358)); truthy(t245114) ? t245114 : Value(!truthy(get(f3_100839, NM(510), SITE(156359)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_100844 = (truthy(Z6_100841) ? Jround((num(({ Value t245117 = get(f3_100839, NM(7), SITE(156360)); add(t245117, element(Z6_100841, 0.0)); })) - 12.0)) : 0.0); Value at15_100845 = add(add(add(Value(y_100843), TX(583)), Value(r_100844)), cab3_100842);
if ((!equal(get(self, NM(3632), SITE(156361)), at15_100845) || !truthy(call(G.speaks_4711, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t245118 = 0.0; set(self, NM(913), Value(t245118), SITE(156362)); t245118; });
}
(void)({ const Value t245119 = at15_100845; set(self, NM(3632), t245119, SITE(156363)); t245119; });
double low9_100846 = 0.0;
if (truthy(({ const Value t245121 = ({ const Value t245120 = Z6_100841; !truthy(t245120) ? t245120 : bulb2_100840; }); !truthy(t245121) ? t245121 : call(G.speaks_4711, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_100850 = 50.0; Value t_100851 = ({ const Value t245122 = get(self, NM(913), SITE(156364)); truthy(t245122) ? t245122 : Value(y_100843); }); Value end_100852 = (truthy(cab3_100842) ? ({ const Value t245123 = get(self, NM(1509), SITE(156365)); ({ const Value t245124[] = {Value(0.0), Value(r_100844)}; invoke(t245123, NM(2357), SITE(156366), t245124, uint32_t(2)); }); }) : (truthy(get(f3_100839, NM(510), SITE(156369))) ? ({ Value t245125 = get(f3_100839, NM(8), SITE(156367)); add(t245125, get(f3_100839, NM(510), SITE(156368))); }) : Value(1000000000.0)));
if ((less(t_100851, add(({ Value t245126 = get(f3_100839, NM(8), SITE(156370)); add(t245126, element(bulb2_100840, 1.0)); }), Value(3.0)), 0) && ({ Value t245128 = add(t_100851, Value(H6_100850)); less(t245128, Value((num(({ Value t245127 = get(f3_100839, NM(8), SITE(156371)); add(t245127, element(bulb2_100840, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_100846 = ({ double t245132 = Jround(num(add(({ Value t245129 = get(f3_100839, NM(8), SITE(156372)); add(t245129, element(bulb2_100840, 1.0)); }), Value(6.0)))); Jmax(t245132, (truthy(cab3_100842) ? Jround(num(({ Value t245131 = ({ Value t245130 = get(f3_100839, NM(8), SITE(156373)); add(t245130, element(Z6_100841, 1.0)); }); add(t245131, Value((truthy(get(f3_100839, NM(2048), SITE(156374))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t245134 = low9_100846; !truthy(t245134) ? Value(t245134) : Value(({ double t245133 = (low9_100846 + H6_100850); (t245133 > (num(end_100852) - 4.0)); })); }))) {
(void)(low9_100846 = 0.0);
}
}
}
if (truthy(low9_100846)) {
(void)({ const double t245135 = low9_100846; set(self, NM(913), Value(t245135), SITE(156375)); t245135; });
}
Value now4_100847 = ({ Value t245137 = add(at15_100845, TX(583)); add(t245137, ({ const Value t245136 = get(self, NM(913), SITE(156376)); truthy(t245136) ? t245136 : Value(0.0); })); });
if (equal(get(self, NM(3633), SITE(156377)), now4_100847)) {
return undefined;
}
(void)({ const Value t245138 = now4_100847; set(self, NM(3633), t245138, SITE(156378)); t245138; });
Value s2_100848 = get(({ const Value t245139 = global(NM(5), SITE(156379)); ({ const Value t245140[] = {TX(13966)}; invoke(t245139, NM(2436), SITE(156380), t245140, uint32_t(1)); }); }), NM(22), SITE(156381)); Value whole3_100849 = ({ const Value t245141 = cab3_100842; !truthy(t245141) ? t245141 : Value(!truthy(get(self, NM(913), SITE(156382)))); });
(void)({ const Value t245143 = (truthy(Z6_100841) ? add(({ const Value t245142 = get(self, NM(913), SITE(156383)); truthy(t245142) ? t245142 : Value(y_100843); }), TX(8)) : TX(2)); set(s2_100848, NM(13), t245143, SITE(156384)); t245143; });
(void)({ const Value t245145 = (truthy(({ const Value t245144 = Z6_100841; !truthy(t245144) ? t245144 : Value(!truthy(whole3_100849)); })) ? add(Value(Jround(((r_100844 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_100848, NM(12), t245145, SITE(156385)); t245145; });
(void)({ const Value t245146 = (truthy(Z6_100841) ? (truthy(whole3_100849) ? TX(13998) : add(Value((r_100844 - 12.0)), TX(8))) : TX(2)); set(s2_100848, NM(3634), t245146, SITE(156386)); t245146; });
(void)({ const Value t245148 = (truthy(({ const Value t245147 = Z6_100841; !truthy(t245147) ? t245147 : whole3_100849; })) ? TX(13999) : TX(2)); set(s2_100848, NM(3635), t245148, SITE(156387)); t245148; });
return undefined;
}
// len 148110
Value w17152(const Call& c) { Globals& G = *now_; (void)c;     Value mm_100870 = c[0]; 
return (less(get(G.U_21, NM(163), SITE(156429)), Value(1.0), 0) ? add(({ const Value t245185 = Value((num(mm_100870) / 25.4)); ({ const Value t245186[] = {Value(1.0)}; invoke(t245185, NM(194), SITE(156427), t245186, uint32_t(1)); }); }), TX(14006)) : add(({ const Value t245187 = Value((num(mm_100870) / 1000.0)); ({ const Value t245188[] = {Value(2.0)}; invoke(t245187, NM(194), SITE(156428), t245188, uint32_t(1)); }); }), TX(1850)));
}
// function 149960
Value w17393(const Call& c) { (void)c;     Value e_101478 = c[0]; 
return Value((({ Value t247614 = ({ const Value t247610 = get(e_101478, NM(1654), SITE(158730)); truthy(t247610) ? t247610 : ({ const Value t247608 = e_101478; ({ const Value t247609[] = {TX(66)}; invoke(t247608, NM(54), SITE(158731), t247609, uint32_t(1)); }); }); }); (num(t247614) * num(({ Value t247613 = ({ Value t247612 = ({ Value t247611 = get(e_101478, NM(3763), SITE(158732)); add(t247611, get(e_101478, NM(3762), SITE(158733))); }); add(t247612, Value((0.3 * num(get(e_101478, NM(292), SITE(158734)))))); }); add(t247613, Value((0.3 * num(get(e_101478, NM(351), SITE(158735)))))); }))); }) * 0.35));
}
// function 150067
Value w17492(const Call& c) { (void)c;     Value e_101577 = c[0]; 
return Value(({ double t248308 = ({ double t248307 = ({ Value t248304 = ({ const Value t248300 = e_101577; ({ const Value t248301[] = {TX(3416), TX(214)}; invoke(t248300, NM(54), SITE(159073), t248301, uint32_t(2)); }); }); (num(t248304) * num(({ const Value t248302 = e_101577; ({ const Value t248303[] = {Value(0.0), Value(5.0)}; invoke(t248302, NM(404), SITE(159074), t248303, uint32_t(2)); }); }))); }); (t248307 * num(add(({ const Value t248305 = e_101577; ({ const Value t248306[] = {Value(262.0), Value(335.0)}; invoke(t248305, NM(421), SITE(159075), t248306, uint32_t(2)); }); }), Value(0.1)))); }); (t248308 * (truthy(get(e_101577, NM(3764), SITE(159076))) ? 1.2 : 0.6)); }));
}
// function 150095
Value w17518(const Call& c) { Globals& G = *now_; (void)c;     Value e_101603 = c[0]; 
return Value(({ Value t248545 = ({ const Value t248542 = e_101603; ({ const Value t248543[] = {TX(14236), Value(1600.0)}; invoke(t248542, NM(2267), SITE(159167), t248543, uint32_t(2)); }); }); (num(t248545) * num(({ const Value t248544[] = {e_101603}; call(G.work_4802, undefined, t248544, uint32_t(1)); }))); }));
}
// function 150120
Value w17542(const Call& c) { (void)c;     Value e_101627 = c[0]; 
return Value(({ double t248730 = ({ double t248729 = ({ Value t248726 = ({ const Value t248724 = e_101627; ({ const Value t248725[] = {TX(1943), TX(1890), TX(239)}; invoke(t248724, NM(54), SITE(159247), t248725, uint32_t(3)); }); }); (num(t248726) * num(get(e_101627, NM(351), SITE(159248)))); }); (t248729 * num(({ const Value t248727 = e_101627; ({ const Value t248728[] = {Value(345.0), Value(55.0)}; invoke(t248727, NM(421), SITE(159249), t248728, uint32_t(2)); }); }))); }); (t248730 * double(less(get(e_101627, NM(202), SITE(159250)), Value(1800.0), 0))); }));
}
// thunder 150757
Value w17796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250704 = c[0]; if (t250704.undef()) t250704 = Value(0.0); Value wait_102021 = t250704; 
(void)({ const Value t250705 = get(self, NM(2023), SITE(160604)); ({ const Value t250706[] = {made(SHAPE(2367), {add(get(self, NM(152), SITE(160605)), wait_102021), Value(function(w17797, "do", 0, {self}, 2))})}; invoke(t250705, NM(2), SITE(160606), t250706, uint32_t(1)); }); });
return undefined;
}
// cools 150863
Value w17810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102088 = c[0]; Value dt_102089 = c[1]; 
Value t_102090 = get(self, NM(152), SITE(160763));
if (truthy(get(o_102088, NM(2390), SITE(160764)))) {
{
(void)({ const double t250881 = Jmin(1.0, num(({ Value t250880 = ({ const Value t250879 = get(self, NM(87), SITE(160765)); truthy(t250879) ? t250879 : Value(0.0); }); add(t250880, Value((num(dt_102089) / 90.0))); }))); set(self, NM(87), Value(t250881), SITE(160766)); t250881; });
(void)({ const Value t250884 = ({ Value t250883 = add(t_102090, Value(7.0)); add(t250883, Value((6.0 * num(({ const Value t250882 = self; invoke(t250882, NM(1305), SITE(160767), nullptr, uint32_t(0)); }))))); }); set(self, NM(3794), t250884, SITE(160768)); t250884; });
return undefined;
}
}
if (!less(get(self, NM(87), SITE(160769)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t250886 = Jmax(0.0, ({ Value t250885 = get(self, NM(87), SITE(160770)); (num(t250885) - (num(dt_102089) / 190.0)); })); set(self, NM(87), Value(t250886), SITE(160771)); t250886; });
if (((less(get(self, NM(552), SITE(160772)), Value(2.0), 0) || less(get(self, NM(87), SITE(160773)), Value(0.12), 0)) || less(t_102090, ({ const Value t250887 = get(self, NM(3794), SITE(160774)); !t250887.none() ? t250887 : Value(0.0); }), 0))) {
return undefined;
}
Value k_102091 = ({ Value t250890 = ({ const Value t250888 = self; ({ const Value t250889[] = {TX(14256)}; invoke(t250888, NM(3790), SITE(160775), t250889, uint32_t(1)); }); }); element(t250890, (less(get(self, NM(87), SITE(160776)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t250894 = ({ Value t250893 = add(t_102090, Value(15.0)); add(t250893, Value(({ double t250892 = (30.0 * (1.0 - num(get(self, NM(87), SITE(160777))))); (t250892 * num(add(Value(1.0), ({ const Value t250891 = self; invoke(t250891, NM(1305), SITE(160778), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3794), t250894, SITE(160779)); t250894; });
if (truthy(k_102091)) {
{
(void)({ Value t250896; t250896 = ({ const Value t250897 = get(self, NM(142), SITE(160780)); const Value t250898 = get(t250897, NM(3721), SITE(160781)); if (t250898.none()) goto L250895; ({ const Value t250899[] = {k_102091, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(87), SITE(160782)))))))}; call(t250898, t250897, t250899, uint32_t(2)); }); }); L250895: t250896; });
(void)({ Value t250901; t250901 = ({ const Value t250902 = self; const Value t250903 = get(t250902, NM(1990), SITE(160783)); if (t250903.none()) goto L250900; ({ const Value t250904[] = {made(SHAPE(2375), {t_102090, k_102091})}; call(t250903, t250902, t250904, uint32_t(1)); }); }); L250900: t250901; });
}
}
return undefined;
}
// function 151351
Value w17859(const Call& c) { (void)c;     Value p_102294 = c[0]; 
return Value(!equal(get(p_102294, NM(2169), SITE(161550)), TX(238)));
}
// airs 152028
Value w17928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102574 = c[0]; 
Box* r_102575 = box(Value(271.0));

Value out10_102580 = Value(function(w17933, "out10", 1, {self}, 2));
Value air_102581 = f17930(7.0, Value(function(w17934, "", 2, {Value(reinterpret_cast<uint64_t>(r_102575), 0)}, 2)), c2_102574); Value dry6_102582 = f17930(11.3, Value(function(w17935, "", 2, {c2_102574, Value(reinterpret_cast<uint64_t>(r_102575), 0)}, 2)), c2_102574);
Value hi_102583 = f17931(TX(14190), 260.0, c2_102574); Value lo_102584 = f17931(TX(14189), 1150.0, c2_102574); Value split4_102585 = ({ const Value t252709 = c2_102574; ({ const Value t252710[] = {Value(2.0)}; invoke(t252709, NM(3850), SITE(162535), t252710, uint32_t(1)); }); }); Value join2_102586 = ({ const Value t252711 = c2_102574; ({ const Value t252712[] = {Value(2.0)}; invoke(t252711, NM(3741), SITE(162536), t252712, uint32_t(1)); }); }); Value l_102587 = f17932(c2_102574); Value R4_102588 = f17932(c2_102574);
(void)({ const Value t252713 = air_102581; ({ const Value t252714[] = {hi_102583}; invoke(t252713, NM(3734), SITE(162537), t252714, uint32_t(1)); }); });
(void)({ const Value t252715 = hi_102583; ({ const Value t252716[] = {lo_102584}; invoke(t252715, NM(3734), SITE(162538), t252716, uint32_t(1)); }); });
(void)({ const Value t252717 = lo_102584; ({ const Value t252718[] = {split4_102585}; invoke(t252717, NM(3734), SITE(162539), t252718, uint32_t(1)); }); });
(void)({ const Value t252719 = split4_102585; ({ const Value t252720[] = {l_102587, Value(0.0)}; invoke(t252719, NM(3734), SITE(162540), t252720, uint32_t(2)); }); });
(void)({ const Value t252721 = split4_102585; ({ const Value t252722[] = {R4_102588, Value(1.0)}; invoke(t252721, NM(3734), SITE(162541), t252722, uint32_t(2)); }); });
(void)({ const Value t252723 = l_102587; ({ const Value t252724[] = {join2_102586, Value(0.0), Value(0.0)}; invoke(t252723, NM(3734), SITE(162542), t252724, uint32_t(3)); }); });
(void)({ const Value t252725 = R4_102588; ({ const Value t252726[] = {join2_102586, Value(0.0), Value(1.0)}; invoke(t252725, NM(3734), SITE(162543), t252726, uint32_t(3)); }); });
(void)({ const Value t252727 = join2_102586; ({ const Value t252728[] = {get(self, NM(2228), SITE(162544))}; invoke(t252727, NM(3734), SITE(162545), t252728, uint32_t(1)); }); });
Value deep4_102589 = f17931(TX(14190), 42.0, c2_102574); Value deeper_102590 = f17931(TX(14189), 150.0, c2_102574); Value low9_102591 = ({ const Value t252729[] = {f17932(c2_102574)}; call(out10_102580, undefined, t252729, uint32_t(1)); });
(void)({ const Value t252730 = air_102581; ({ const Value t252731[] = {deep4_102589}; invoke(t252730, NM(3734), SITE(162546), t252731, uint32_t(1)); }); });
(void)({ const Value t252732 = deep4_102589; ({ const Value t252733[] = {deeper_102590}; invoke(t252732, NM(3734), SITE(162547), t252733, uint32_t(1)); }); });
(void)({ const Value t252734 = deeper_102590; ({ const Value t252735[] = {low9_102591}; invoke(t252734, NM(3734), SITE(162548), t252735, uint32_t(1)); }); });
Value top3_102592 = f17931(TX(14190), 1900.0, c2_102574); Value soft9_102593 = f17931(TX(14189), 6200.0, c2_102574); Value g_102594 = ({ const Value t252736[] = {f17932(c2_102574)}; call(out10_102580, undefined, t252736, uint32_t(1)); });
(void)({ const Value t252737 = dry6_102582; ({ const Value t252738[] = {top3_102592}; invoke(t252737, NM(3734), SITE(162549), t252738, uint32_t(1)); }); });
(void)({ const Value t252739 = top3_102592; ({ const Value t252740[] = {soft9_102593}; invoke(t252739, NM(3734), SITE(162550), t252740, uint32_t(1)); }); });
(void)({ const Value t252741 = soft9_102593; ({ const Value t252742[] = {g_102594}; invoke(t252741, NM(3734), SITE(162551), t252742, uint32_t(1)); }); });
return made(SHAPE(2418), {c2_102574, hi_102583, lo_102584, l_102587, R4_102588, low9_102591, g_102594});
}
// gain 152222
Value w17945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(131), SITE(162765))) ? ({ double t252956 = ({ double t252954 = Jpow(num(get(self, NM(448), SITE(162762))), 1.5); (t252954 * num(get(self, NM(2397), SITE(162763)))); }); (t252956 * num(element(({ Value t252955 = G.PLACE3_4850; element(t252955, get(self, NM(769), SITE(162764))); }), 0.0))); }) : 0.0));
}
// step 152256
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_102681 = c[0]; 
if (!equal(on13_102681, Value(!!truthy(get(self, NM(131), SITE(162821)))))) {
{
(void)({ const Value t253012 = on13_102681; set(self, NM(131), t253012, SITE(162822)); t253012; });
(void)({ const Value t253013 = self; ({ const Value t253014[] = {Value((truthy(on13_102681) ? 0.5 : 0.12))}; invoke(t253013, NM(390), SITE(162823), t253014, uint32_t(1)); }); });
(void)({ const Value t253016 = ({ const Value t253015 = self; invoke(t253015, NM(2075), SITE(162824), nullptr, uint32_t(0)); }); set(self, NM(12), t253016, SITE(162825)); t253016; });
}
}
Value ok2_102682 = ({ const Value t253018 = ({ const Value t253017 = get(get(self, NM(202), SITE(162826)), NM(2068), SITE(162827)); !truthy(t253017) ? t253017 : Value(equal(get(get(get(self, NM(202), SITE(162828)), NM(2068), SITE(162829)), NM(549), SITE(162830)), TX(14191))); }); !truthy(t253018) ? t253018 : Value(less(get(self, NM(448), SITE(162831)), Value(0.0), 1)); });
if (truthy(({ const Value t253022 = get(self, NM(979), SITE(162832)); !truthy(t253022) ? t253022 : Value(((!truthy(ok2_102682) || ({ Value t253019 = get(get(self, NM(979), SITE(162833)), NM(2068), SITE(162834)); !equal(t253019, get(get(self, NM(202), SITE(162835)), NM(2068), SITE(162836))); })) || (!truthy(on13_102681) && (({ Value t253021 = ({ const Value t253020 = self; invoke(t253020, NM(2075), SITE(162837), nullptr, uint32_t(0)); }); (num(t253021) - num(get(self, NM(12), SITE(162838)))); }) > 6.0)))); }))) {
return ({ const Value t253023 = self; invoke(t253023, NM(984), SITE(162839), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_102681) || !truthy(ok2_102682)) || ({ Value t253025 = ({ const Value t253024 = self; invoke(t253024, NM(2075), SITE(162840), nullptr, uint32_t(0)); }); less(t253025, get(self, NM(1592), SITE(162841)), 0); }))) {
{
if (truthy(on13_102681)) {
return undefined;
}
(void)({ const double t253029 = ({ Value t253028 = ({ const Value t253026 = get(self, NM(12), SITE(162842)); !t253026.none() ? t253026 : Value(0.0); }); Jmin(num(t253028), num(({ const Value t253027 = self; invoke(t253027, NM(2075), SITE(162843), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t253029), SITE(162844)); t253029; });
return undefined;
}
}
(void)({ const Value t253031 = ({ const Value t253030 = self; invoke(t253030, NM(2075), SITE(162845), nullptr, uint32_t(0)); }); set(self, NM(12), t253031, SITE(162846)); t253031; });
if (!truthy(get(self, NM(75), SITE(162847)))) {
{
(void)({ const Value t253032 = self; invoke(t253032, NM(611), SITE(162848), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_102683 = ({ const Value t253033 = self; invoke(t253033, NM(521), SITE(162849), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(979), SITE(162856))) ? ({ Value t253034 = get(a2_102683, NM(54), SITE(162850)); less(t253034, Value((num(get(get(a2_102683, NM(595), SITE(162851)), NM(78), SITE(162852))) - 3.0)), 0); }) : ({ Value t253035 = get(a2_102683, NM(595), SITE(162853)); !equal(t253035, get(get(self, NM(979), SITE(162854)), NM(595), SITE(162855))); }))) {
(void)({ const Value t253036 = self; ({ const Value t253037[] = {get(a2_102683, NM(595), SITE(162857))}; invoke(t253036, NM(932), SITE(162858), t253037, uint32_t(1)); }); });
}
return undefined;
}
// function 152459
Value w17980(const Call& c) { (void)c;      
return Value(object());
}
// function 152620
Value w18019(const Call& c) { (void)c;     Value c2_102893 = c[0]; 
return get(c2_102893, NM(1083), SITE(163318));
}
// function 152694
Value w18046(const Call& c) { (void)c;     Value a2_102951 = c[0]; Value c2_102952 = c[1]; 
return add(a2_102951, get(c2_102952, NM(59), SITE(163468)));
}
// box10 153832
Value f18141(Value a2_103449, double b_103450, double c2_103451, double d_103452, Value f3_103453, double lw_103454, Value x_103438) { Globals& G = *now_; if (missing(lw_103454)) lw_103454 = 0.9; 
(void)({ const Value t255339 = x_103438; invoke(t255339, NM(179), SITE(164715), nullptr, uint32_t(0)); });
(void)({ const Value t255340 = x_103438; ({ const Value t255341[] = {a2_103449, Value(b_103450), Value(c2_103451), Value(d_103452)}; invoke(t255340, NM(244), SITE(164716), t255341, uint32_t(4)); }); });
(void)({ const Value t255342 = f3_103453; set(x_103438, NM(27), t255342, SITE(164717)); t255342; });
(void)({ const Value t255343 = x_103438; invoke(t255343, NM(181), SITE(164718), nullptr, uint32_t(0)); });
if (truthy(lw_103454)) {
{
(void)({ const Value t255344 = G.INK8_4877; set(x_103438, NM(178), t255344, SITE(164719)); t255344; });
(void)({ const double t255345 = lw_103454; set(x_103438, NM(182), Value(t255345), SITE(164720)); t255345; });
(void)({ const Value t255346 = x_103438; invoke(t255346, NM(183), SITE(164721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// d 156150
Value f18382(Value m4_104630) { Globals& G = *now_; 
return (less(get(G.U_21, NM(163), SITE(168280)), Value(1.0), 0) ? (less(m4_104630, Value(800.0), 1) ? add(({ const Value t258848 = Value((num(m4_104630) / 1609.34)); ({ const Value t258849[] = {Value(1.0)}; invoke(t258848, NM(194), SITE(168278), t258849, uint32_t(1)); }); }), TX(1923)) : add(Value((Jround(((num(m4_104630) * 1.0936) / 10.0)) * 10.0)), TX(14435))) : (less(m4_104630, Value(1000.0), 3) ? add(({ const Value t258850 = Value((num(m4_104630) / 1000.0)); ({ const Value t258851[] = {Value(1.0)}; invoke(t258850, NM(194), SITE(168279), t258851, uint32_t(1)); }); }), TX(1924)) : add(Value((Jround((num(m4_104630) / 10.0)) * 10.0)), TX(1850))));
}
Value w18382(const Call& c) { (void)c;  return Value(f18382(c[0])); }
// X 156299
Value w18397(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_104766 = c.fn->held_()[0]; const double half5_104771 = num(c.fn->held_()[1]); const Value k_104768 = c.fn->held_()[2];  Value m4_104776 = c[0]; 
return add(px3_104766, Value((({ Value t259559 = add(Value(half5_104771), m4_104776); (num(t259559) - num(get(self, NM(1819), SITE(169229)))); }) * num(k_104768))));
}
// W0 156508
Value f18425(Value top__104727, Value L3_104861, double tight2_104862) { 
return ({ double t259691 = (truthy(top__104727) ? 36.0 : 0.0); add(Value(t259691), ({ const Value t259689 = L3_104861; ({ const Value t259690[] = {Value(function(w18426, "", 2, {Value(tight2_104862)}, 2)), Value(0.0)}; invoke(t259689, NM(469), SITE(169318), t259690, uint32_t(2)); }); })); });
}
// function 156623
Value w18445(const Call& c) { (void)c;   const double y_104702 = num(c.fn->held_()[0]); const Value L0_104734 = c.fn->held_()[1]; const double e_104707 = num(c.fn->held_()[2]); const Value x_104680 = c.fn->held_()[3]; const Value at15_104905 = c.fn->held_()[4]; const Value soft9_104705 = c.fn->held_()[5]; const Value range3_104740 = c.fn->held_()[6]; Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L3_104933 = c[0]; Value k_104934 = c[1]; 
return f18437((y_104702 + (num(k_104934) * 18.0)), L3_104933, undefined, L0_104734, e_104707, x_104680, at15_104905, soft9_104705, range3_104740, pour_104722, fuel2_104723, level2_104725);
}
// mix16 157018
Value w18471(const Call& c) { (void)c;     Value a2_105099 = c[0]; Value b_105100 = c[1]; Value u_105101 = c[2]; 
return add(a2_105099, Value(((num(b_105100) - num(a2_105099)) * num(u_105101))));
}
// signed 158563
Value w18589(const Call& c) { (void)c;     Value x_105488 = c[0]; 
return Value(equal(get(get(x_105488, NM(247), SITE(170608)), NM(2070), SITE(170609)), TX(1330)));
}
// tease 158799
Value w18659(const Call& c) { (void)c;      
return TX(14894);
}
// only 158982
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value x_105602 = c[0]; 
return ({ const Value t261257 = ({ const Value t261254[] = {x_105602}; call(G.know_5006, undefined, t261254, uint32_t(1)); }); !truthy(t261257) ? t261257 : Value(!truthy(({ const Value t261255 = listed({TX(2540), TX(2538), TX(3248)}); ({ const Value t261256[] = {get(get(x_105602, NM(247), SITE(170721)), NM(3977), SITE(170722))}; invoke(t261255, NM(305), SITE(170723), t261256, uint32_t(1)); }); }))); });
}
// ask 159118
Value w18759(const Call& c) { (void)c;     Value x_105640 = c[0]; 
return (truthy(get(get(x_105640, NM(201), SITE(170754)), NM(1806), SITE(170755))) ? listed({TX(15292), listed({listed({TX(239), TX(15293), TX(15294)}), listed({TX(2951), TX(15295), TX(15296)})})}) : null);
}
// log 159322
Value w18807(const Call& c) { (void)c;      
return TX(15510);
}
// function 159464
Value w18869(const Call& c) { Globals& G = *now_; (void)c;     Value x_105753 = c[0]; 
return Value(!truthy(({ const Value t261386[] = {x_105753}; call(G.open8_5017, undefined, t261386, uint32_t(1)); })));
}
// added 159952
Value w18920(const Call& c) { (void)c;     Value l_105852 = c[0]; 
return ({ const Value t261527 = ({ const Value t261522 = global(NM(51), SITE(171052)); ({ const Value t261523[] = {({ const Value t261525 = ({ const Value t261524 = l_105852; truthy(t261524) ? t261524 : Value(array()); }); ({ const Value t261526[] = {Value(function(w18921, "", 2, {}, 2)), Value(object())}; invoke(t261525, NM(469), SITE(171053), t261526, uint32_t(2)); }); })}; invoke(t261522, NM(52), SITE(171054), t261523, uint32_t(1)); }); }); ({ const Value t261528[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t261527, NM(53), SITE(171055), t261528, uint32_t(1)); }); });
}
// function 159989
Value w18928(const Call& c) { (void)c;   const Value f3_105864 = c.fn->held_()[0];  Value x_105865 = c[0]; 
return Value(equal(get(x_105865, NM(201), SITE(171062)), f3_105864));
}
// function 160208
Value w19004(const Call& c) { (void)c;     Value q2_106017 = c[0]; 
return Value(!truthy(({ const Value t261822 = regex(TX(15633), ""); ({ const Value t261823[] = {get(q2_106017, NM(892), SITE(171263))}; invoke(t261822, NM(230), SITE(171264), t261823, uint32_t(1)); }); })));
}
// text 160636
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value r_106113 = c[0]; 
return glue({TX(15680), ({ const Value t262002[] = {({ const Value t262003[] = {r_106113}; call(G.he_5100, undefined, t262003, uint32_t(1)); })}; call(G.cap3_5102, undefined, t262002, uint32_t(1)); }), TX(15681)});
}
// function 160642
Value w19111(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106124 = c.fn->held_()[0];  Value c2_106125 = c[0]; 
return ({ const Value t262030 = ({ const Value t262027[] = {s2_106124, c2_106125}; call(G.fit2_5207, undefined, t262027, uint32_t(2)); }); !truthy(t262030) ? t262030 : ({ const Value t262028 = get(c2_106125, NM(1989), SITE(171432)); ({ const Value t262029[] = {Value(function(w19112, "", 1, {}, 2))}; invoke(t262028, NM(56), SITE(171433), t262029, uint32_t(1)); }); }); });
}
// function 160849
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106201 = c[0]; 
return Value(less(get(element(G.FAULTS_5061, f3_106201), NM(554), SITE(171595)), Value(0.1), 1));
}
// function 161660
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value i_106485 = c[0]; 
return element(G.T4_5044, i_106485);
}
// function 162903
Value w19450(const Call& c) { (void)c;     Value x_106863 = c[0]; 
return glue({get(x_106863, NM(145), SITE(174050)), TX(2845), get(x_106863, NM(152), SITE(174051))});
}
// tune 163171
Value w19500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_106982 = c[0]; 
Value r_106983 = get(get(get(self, NM(3625), SITE(174508)), NM(645), SITE(174509)), NM(1847), SITE(174510)); Value c2_106984 = get(r_106983, NM(970), SITE(174511)); Value s2_106985 = ({ const Value t265308 = get(c2_106984, NM(199), SITE(174512)); truthy(t265308) ? t265308 : Value(object()); }); Value x_106986 = get(c2_106984, NM(2193), SITE(174513));
return ({ Obj* t265309 = object(7); copyInto(t265309, fresh4_106982); t265309->put(NM(1991), ({ const Value t265310 = get(s2_106985, NM(1991), SITE(174514)); !t265310.none() ? t265310 : Value(1.0); })); t265309->put(NM(2127), ({ const Value t265311 = get(s2_106985, NM(2127), SITE(174515)); !t265311.none() ? t265311 : Value(0.0); })); t265309->put(NM(2213), element(get(x_106986, NM(2213), SITE(174516)), 0.0)); t265309->put(NM(793), get(c2_106984, NM(793), SITE(174517))); t265309->put(NM(325), get(c2_106984, NM(325), SITE(174518))); copyInto(t265309, (truthy(({ const Value t265314 = get(r_106983, NM(438), SITE(174520)); !truthy(t265314) ? t265314 : Value(!truthy(get(r_106983, NM(2041), SITE(174521)))); })) ? made(SHAPE(2495), {({ const Value t265312 = self; ({ const Value t265313[] = {r_106983}; invoke(t265312, NM(467), SITE(174519), t265313, uint32_t(1)); }); })}) : Value(object()))); Value{t265309}; });
}
// still 163313
Value w19533(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7348;
}
// function 163560
Value w19539(const Call& c) { (void)c;   Box* s2_107070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107070->v = Value(Jmod((num(s2_107070->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 164387
Value w19632(const Call& c) { (void)c;     Value c2_107326 = c[0]; 
if (truthy(({ Value t266175; t266175 = ({ const Value t266176 = get(get(c2_107326, NM(78), SITE(175489)), NM(1480), SITE(175490)); if (t266176.none()) goto L266174; ({ const Value t266177[] = {TX(891)}; invoke(t266176, NM(305), SITE(175491), t266177, uint32_t(1)); }); }); L266174: t266175; }))) {
return undefined;
}
Value st4_107327 = get(c2_107326, NM(1527), SITE(175492)); Value a2_107328 = get(st4_107327, NM(521), SITE(175493)); Value t_107329 = get(st4_107327, NM(153), SITE(175494));
(void)({ const double t266178 = (0.1 + (0.06 * std::sin((num(get(c2_107326, NM(152), SITE(175495))) * 0.5)))); set(st4_107327, NM(521), Value(t266178), SITE(175496)); t266178; });
(void)({ const Value t266179 = get(c2_107326, NM(152), SITE(175497)); set(st4_107327, NM(153), t266179, SITE(175498)); t266179; });
(void)({ const double t266180 = (num(get(c2_107326, NM(152), SITE(175499))) * 3.0); set(st4_107327, NM(1720), Value(t266180), SITE(175500)); t266180; });
(void)({ const double t266182 = ({ double t266181 = (9.25 * num(get(c2_107326, NM(152), SITE(175501)))); (t266181 - (2.7 * std::cos((num(get(c2_107326, NM(152), SITE(175502))) * 0.5)))); }); set(st4_107327, NM(3861), Value(t266182), SITE(175503)); t266182; });
(void)({ const double t266184 = ({ double t266183 = (1.35 * num(get(c2_107326, NM(152), SITE(175504)))); (t266183 - (1.62 * std::cos((num(get(c2_107326, NM(152), SITE(175505))) * 0.5)))); }); set(st4_107327, NM(968), Value(t266184), SITE(175506)); t266184; });
(void)({ const Value t266185 = st4_107327; ({ const Value t266186[] = {get(c2_107326, NM(7), SITE(175507))}; invoke(t266185, NM(3870), SITE(175508), t266186, uint32_t(1)); }); });
(void)({ const Value t266187 = a2_107328; set(st4_107327, NM(521), t266187, SITE(175509)); t266187; });
(void)({ const Value t266188 = t_107329; set(st4_107327, NM(153), t266188, SITE(175510)); t266188; });
return undefined;
}
// function 164418
Value w19637(const Call& c) { (void)c;     Value p2_107339 = c[0]; 
return ({ const Value t266202 = p2_107339; ({ const Value t266203[] = {Value((-0.21)), Value((-0.3)), Value(function(w19638, "", 1, {}, 2))}; invoke(t266202, NM(457), SITE(175525), t266203, uint32_t(3)); }); });
}
// fits 165753
Value w19870(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5472;
}
// function 166227
Value w19923(const Call& c) { (void)c;     Value c2_107900 = c[0]; 
const Value t267605 = c2_107900; needObject(t267605); Value P15_107901 = get(t267605, NM(677), SITE(176546)); double u_107902 = Jmod(num(get(c2_107900, NM(152), SITE(176547))), 31.0);
if (((u_107902 > 14.0) || equal(get(P15_107901, NM(969), SITE(176548)), TX(3398)))) {
return undefined;
}
Value a2_107903 = add(get(P15_107901, NM(2170), SITE(176549)), Value(0.3)); double y_107904 = (truthy(({ const bool t267606 = equal(get(P15_107901, NM(969), SITE(176550)), TX(3417)); t267606 ? Value(t267606) : get(get(get(c2_107900, NM(677), SITE(176551)), NM(54), SITE(176552)), NM(2308), SITE(176553)); })) ? 2.42 : 2.78); double fly3_107905 = ((u_107902 > 11.0) ? ((u_107902 - 11.0) / 3.0) : 0.0); double hop2_107906 = (std::floor((u_107902 / 2.4)) * 0.09);
(void)({ const Value t267607 = get(c2_107900, NM(253), SITE(176554)); ({ const Value t267608[] = {({ const Value t267609 = c2_107900; ({ const Value t267610[] = {add(add((truthy(get(get(get(c2_107900, NM(677), SITE(176556)), NM(54), SITE(176557)), NM(2308), SITE(176558))) ? a2_107903 : add(get(P15_107901, NM(159), SITE(176555)), Value(0.4))), Value(hop2_107906)), Value((fly3_107905 * 1.6)))}; invoke(t267609, NM(113), SITE(176559), t267610, uint32_t(1)); }); }), Value(({ Value t267611 = get(get(c2_107900, NM(560), SITE(176560)), NM(118), SITE(176561)); (num(t267611) - ((y_107904 + (fly3_107905 * 1.6)) * num(get(get(c2_107900, NM(560), SITE(176562)), NM(163), SITE(176563))))); })), Value(function(w19924, "", 1, {Value(fly3_107905), c2_107900}, 2))}; invoke(t267607, NM(54), SITE(176564), t267608, uint32_t(3)); }); });
return undefined;
}
// function 166936
Value w19993(const Call& c) { (void)c;   const Value t_108090 = c.fn->held_()[0];  Value p_108094 = c[0]; 
double f3_108095 = (0.5 + (0.5 * std::sin((num(t_108090) * 40.0))));
(void)({ const Value t268204 = p_108094; ({ const Value t268205[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_108095) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16778), Value(0.0)}; invoke(t268204, NM(253), SITE(176941), t268205, uint32_t(3)); }); });
(void)({ const Value t268206 = p_108094; ({ const Value t268207[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_108095) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16778), Value(0.0)}; invoke(t268206, NM(253), SITE(176942), t268207, uint32_t(3)); }); });
return undefined;
}
// function 166951
Value w20002(const Call& c) { (void)c;   const double u_108103 = num(c.fn->held_()[0]);  Value p_108106 = c[0]; 
return ({ const Value t268230 = p_108106; ({ const Value t268231[] = {Value(0.0), Value(0.0), Value(function(w20003, "", 1, {Value(u_108103)}, 2))}; invoke(t268230, NM(457), SITE(176977), t268231, uint32_t(3)); }); });
}
// function 167453
Value w20094(const Call& c) { (void)c;   Box* n3_108330 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108331 = c[0]; 
(void)({ const Value t268909 = p3_108331; ({ const Value t268910[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4418)}; invoke(t268909, NM(157), SITE(177439), t268910, uint32_t(5)); }); });
(void)({ const Value t268911 = p3_108331; ({ const Value t268912[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16840), Value(0.0)}; invoke(t268911, NM(157), SITE(177440), t268912, uint32_t(6)); }); });
(void)({ const Value t268913 = p3_108331; ({ const Value t268914[] = {Value(0.016), Value(0.027), Value(0.01), TX(1790), Value(0.0)}; invoke(t268913, NM(142), SITE(177441), t268914, uint32_t(5)); }); });
(void)({ const Value t268915 = p3_108331; ({ const Value t268916[] = {glue({TX(16841)}), Value(0.0), ({ Value t268917 = listed({TX(1769), TX(1827), TX(1828)}); element(t268917, Jmod(num(n3_108330->v), 3.0)); }), Value(0.008)}; invoke(t268915, NM(247), SITE(177442), t268916, uint32_t(4)); }); });
return undefined;
}
// function 169273
Value w20243(const Call& c) { (void)c;     Value l_108741 = c[0]; 
return element(l_108741, 0.0);
}
// at 169405
Value w20279(const Call& c) { (void)c;   const Value w_108827 = c.fn->held_()[0]; const Value c2_108826 = c.fn->held_()[1];  Value t_108828 = c[0]; 
Value m3_108829 = ({ const Value t269984 = w_108827; ({ const Value t269985[] = {t_108828}; invoke(t269984, NM(54), SITE(178122), t269985, uint32_t(1)); }); });
if (less(t_108828, Value(7.0), 0)) {
(void)({ Value t269987 = get(m3_108829, NM(677), SITE(178123)); ({ const double t269986 = (0.55 + (0.2 * std::sin((num(t_108828) * 1.6)))); set(t269987, NM(648), Value(t269986), SITE(178124)); t269986; }); });
}
return made(SHAPE(2709), {m3_108829, made(SHAPE(2710), {Value(less(t_108828, Value(6.6), 1))}), (less(t_108828, Value(6.6), 0) ? listed({add(get(get(c2_108826, NM(677), SITE(178125)), NM(475), SITE(178126)), Value(0.2)), Value(1.75)}) : null)});
}
// function 169652
Value w20351(const Call& c) { (void)c;     Value q2_109050 = c[0]; Value n3_109051 = c[1]; 
return Value((Jmod(num(n3_109051), 3.0) < 2.0));
}
// function 169900
Value w20395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_109126 = c.fn->held_()[0]; const Value q2_109131 = c.fn->held_()[1]; const Value v_109128 = c.fn->held_()[2];   
if (equal(({ const Value t270792 = get(self, NM(131), SITE(178798)); ({ const Value t270793[] = {who4_109126}; invoke(t270792, NM(196), SITE(178799), t270793, uint32_t(1)); }); }), q2_109131)) {
(void)({ const Value t270794 = get(self, NM(131), SITE(178800)); ({ const Value t270795[] = {who4_109126}; invoke(t270794, NM(527), SITE(178801), t270795, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t270797 = v_109128; invoke(t270797, NM(3661), SITE(178802), nullptr, uint32_t(0)); });
}
 catch (Thrown& t270796) { (void)t270796; 
} }
return undefined;
}
// silence 170384
Value w20447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t271304(({ Arr* t271305 = array(1); spread(t271305, get(self, NM(1392), SITE(179288))); Value{t271305}; })); t271304.next();) { Value v_109287 = t271304.now();
(void)({ const Value t271306 = self; ({ const Value t271307[] = {v_109287, Value(0.05)}; invoke(t271306, NM(953), SITE(179289), t271307, uint32_t(2)); }); });
}
(void)({ const Value t271308 = Value(object()); set(self, NM(1479), t271308, SITE(179290)); t271308; });
return undefined;
}
// function 170657
Value w20490(const Call& c) { (void)c;   const Value V4_109380 = c.fn->held_()[0];  Value q2_109383 = c[0]; 
return made(SHAPE(2656), {get(q2_109383, NM(50), SITE(179806)), ({ const Value t271813 = V4_109380; ({ const Value t271814[] = {get(q2_109383, NM(7), SITE(179807))}; invoke(t271813, NM(113), SITE(179808), t271814, uint32_t(1)); }); }), Value(({ Value t271817 = get(V4_109380, NM(118), SITE(179809)); (num(t271817) - ({ Value t271816 = ({ Value t271815 = get(q2_109383, NM(8), SITE(179810)); add(t271815, get(q2_109383, NM(202), SITE(179811))); }); (num(t271816) * num(get(V4_109380, NM(163), SITE(179812)))); })); })), Value(({ Value t271818 = get(q2_109383, NM(4), SITE(179813)); (num(t271818) * num(get(V4_109380, NM(163), SITE(179814)))); })), Value(({ Value t271819 = get(q2_109383, NM(202), SITE(179815)); (num(t271819) * num(get(V4_109380, NM(163), SITE(179816)))); }))});
}
// hold 171065
Value w20565(const Call& c) { (void)c;   const Value snd_109635 = c.fn->held_()[0];  Value q2_109639 = restArgs(c, 0); 
return ({ const Value t272620 = snd_109635; ({ Arr* t272621 = array(1); spread(t272621, q2_109639); const Value t272621r = invoke(t272620, NM(529), SITE(180606), t272621->a, uint32_t(t272621->n)); keep(t272621); t272621r; }); });
}
// see2 171408
Value w20639(const Call& c) { (void)c;     Value G17_109825 = c[0]; Value m3_109826 = c[1]; Value t_109827 = c[2]; Value u_109828 = c[3]; 
return made(SHAPE(2764), {listed({Value(function(w20640, "", 1, {G17_109825, m3_109826, u_109828}, 2))}), listed({Value(function(w20641, "", 1, {G17_109825, m3_109826, t_109827}, 2))})});
}
// box 172054
Value w20738(const Call& c) { (void)c;     Value v_110084 = c[0]; 
return listed({Value((((-num(v_110084)) / 2.0) - 0.4)), Value(((num(v_110084) / 2.0) + 0.4))});
}
// function 172266
Value w20756(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110166 = c.fn->held_()[0]; const Value y_110202 = c.fn->held_()[1];  Value __110203 = c[0]; Value i_110204 = c[1]; 
return listed({({ const Value t273985[] = {element(b_110166, 0.0), element(b_110166, 1.0), Value((num(i_110204) / 23.0))}; call(G.mix34_5710, undefined, t273985, uint32_t(3)); }), add(y_110202, Value((0.05 * std::sin(num(add(Value((num(i_110204) * 1.3)), y_110202))))))});
}
// posts 172429
Value w20781(const Call& c) { (void)c;     Value l_110325 = c[0]; 
return ({ const Value t274241 = l_110325; ({ const Value t274242[] = {Value(function(w20782, "", 1, {}, 2))}; invoke(t274241, NM(16), SITE(181755), t274242, uint32_t(1)); }); });
}
// bill 174045
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111176 = c[0]; Value n3_111177 = c[1]; 
Value c2_111178 = ({ Value t276593 = listed({listed({TX(17393), TX(17394)}), listed({TX(17487), TX(17488)}), listed({TX(17489), TX(17490)})}); element(t276593, Jmod(num(n3_111177), 3.0)); });
(void)({ const Value t276594 = p_111176; ({ const Value t276595[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t276596 = p_111176; ({ const Value t276597[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_111178, 1.0)}), listed({Value(0.5), element(c2_111178, 0.0)}), listed({Value(1.0), element(c2_111178, 1.0)})}; invoke(t276596, NM(265), SITE(183661), t276597, uint32_t(7)); }); }), TX(17491), Value(0.001), Value(0.0014)}; invoke(t276594, NM(157), SITE(183662), t276595, uint32_t(8)); }); });
(void)({ const Value t276598 = p_111176; ({ const Value t276599[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17492), Value(0.002), Value(0.0012)}; invoke(t276598, NM(157), SITE(183663), t276599, uint32_t(8)); }); });
(void)({ const Value t276600 = p_111176; ({ const Value t276601[] = {TX(5256), Value(0.0), Value((-0.026)), Value(0.02), TX(17399)}; invoke(t276600, NM(152), SITE(183664), t276601, uint32_t(5)); }); });
(void)({ const Value t276602 = p_111176; ({ const Value t276603[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17396), TX(17395), Value(0.001)}; invoke(t276602, NM(142), SITE(183665), t276603, uint32_t(6)); }); });
return undefined;
}
// at15 174269
Value f21018(Value c2_111274, Value f3_111275, double g_111266, double w_111264, double h4_111265) { Globals& G = *now_; 
return ({ const Value t276905 = ({ const Value t276902[] = {({ const Value t276903 = c2_111274; ({ const Value t276904[] = {TX(20)}; invoke(t276903, NM(43), SITE(183863), t276904, uint32_t(1)); }); }), Value(g_111266)}; construct(G.Pen7_5813, t276902, uint32_t(2)); }); ({ const Value t276906[] = {Value((w_111264 / 2.0)), Value((h4_111265 - (G.DOWN3_5822 * g_111266))), f3_111275}; invoke(t276905, NM(54), SITE(183864), t276906, uint32_t(3)); }); });
}
// function 174276
Value w21022(const Call& c) { (void)c;   const Value z_111279 = c.fn->held_()[0]; const Value top3_111284 = c.fn->held_()[1];  Value o2_111290 = c[0]; 
return Value(less(({ Value t276912 = ({ Value t276911 = element(z_111279, o2_111290); add(t276911, element(z_111279, add(o2_111290, Value(1.0)))); }); add(t276912, element(z_111279, add(o2_111290, Value(2.0)))); }), top3_111284, 3));
}
// mid4 174510
Value w21049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111442 = c[0]; 
return Value((num(({ Value t277221 = get(({ Value t277219 = G.ART_1559; element(t277219, get(q2_111442, NM(140), SITE(184074))); }), NM(577), SITE(184075)); add(t277221, get(({ Value t277220 = G.ART_1559; element(t277220, get(q2_111442, NM(140), SITE(184076))); }), NM(575), SITE(184077))); })) / 2.0));
}
// function 174863
Value w21096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111662 = c[0]; 
(void)({ const Value t277769 = p2_111662; ({ const Value t277770[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17626), G.INK21_5837, Value(0.004)}; invoke(t277769, NM(157), SITE(184283), t277770, uint32_t(7)); }); });
(void)({ const Value t277771 = p2_111662; ({ const Value t277772[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17627)}; invoke(t277771, NM(253), SITE(184284), t277772, uint32_t(2)); }); });
return undefined;
}
// function 175407
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111901 = c[0]; 
(void)({ const Value t278385 = p2_111901; ({ const Value t278386[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t278385, NM(340), SITE(184535), t278386, uint32_t(3)); }); });
(void)({ const Value t278387 = p2_111901; ({ const Value t278388[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1755)}; invoke(t278387, NM(253), SITE(184536), t278388, uint32_t(2)); }); });
(void)({ const Value t278389 = p2_111901; ({ const Value t278390[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4125), G.INK21_5837, Value(0.02)}; invoke(t278389, NM(157), SITE(184537), t278390, uint32_t(7)); }); });
(void)({ const Value t278391 = p2_111901; ({ const Value t278392[] = {Value(0.12), Value(0.1), Value(0.05), TX(3933)}; invoke(t278391, NM(142), SITE(184538), t278392, uint32_t(4)); }); });
(void)({ const Value t278393 = p2_111901; ({ const Value t278394[] = {Value(0.26), Value(0.08), Value(0.03), TX(1730)}; invoke(t278393, NM(142), SITE(184539), t278394, uint32_t(4)); }); });
(void)({ const Value t278395 = p2_111901; ({ const Value t278396[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1754), Value(0.025)}; invoke(t278395, NM(203), SITE(184540), t278396, uint32_t(3)); }); });
(void)({ const Value t278397 = p2_111901; ({ const Value t278398[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3933)}; invoke(t278397, NM(157), SITE(184541), t278398, uint32_t(5)); }); });
return undefined;
}
// live 175709
Value w21241(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112027 = c.fn->held_()[0];  Value p_112028 = c[0]; Value t_112029 = c[1]; 
Value u_112030 = ({ const Value t278806[] = {t_112029, Value(3.0), Value(3.7)}; call(G.st3_5794, undefined, t278806, uint32_t(3)); });
if (less(t_112029, Value(2.2), 0)) {
(void)({ const Value t278807[] = {p_112028, t_112029, TX(2859), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5848, undefined, t278807, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_112027, NM(2006), SITE(184680)), TX(1387)) && !equal(get(q2_112027, NM(2006), SITE(184681)), TX(4472)))) {
(void)({ const Value t278808 = p_112028; ({ const Value t278809[] = {Value(1.9), Value(0.74), Value(function(w21242, "", 1, {}, 2))}; invoke(t278808, NM(457), SITE(184682), t278809, uint32_t(3)); }); });
}
(void)({ const Value t278810[] = {p_112028, Value(2.0), TX(2859), made(SHAPE(2833), {t_112029, made(SHAPE(1450), {listed({({ const Value t278811[] = {Value(0.08), Value(0.46), u_112030}; call(G.mix38_5839, undefined, t278811, uint32_t(3)); }), ({ const Value t278812[] = {Value((-0.46)), Value((-0.16)), u_112030}; call(G.mix38_5839, undefined, t278812, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_112030)))), Value(0.03)})})}; call(G.man2_5847, undefined, t278810, uint32_t(4)); });
}
}
(void)({ const Value t278813[] = {p_112028, Value(3.35), TX(2963), made(SHAPE(2816), {add(t_112029, Value(1.0)), Value((-1.0)), TX(1045)})}; call(G.man2_5847, undefined, t278813, uint32_t(4)); });
if (less(u_112030, Value(0.2), 1)) {
(void)({ const Value t278814 = p_112028; ({ const Value t278815[] = {add(Value((2.0 + 0.03)), ({ const Value t278816[] = {Value(0.08), Value(0.46), u_112030}; call(G.mix38_5839, undefined, t278816, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t278817[] = {Value((-0.46)), Value((-0.16)), u_112030}; call(G.mix38_5839, undefined, t278817, uint32_t(3)); }))) - 0.03)), Value(function(w21243, "", 1, {t_112029}, 2))}; invoke(t278814, NM(457), SITE(184683), t278815, uint32_t(3)); }); });
}
return undefined;
}
// live 177948
Value w21611(const Call& c) { Globals& G = *now_; (void)c;     Value p_113135 = c[0]; Value t_113136 = c[1]; Value q3_113137 = c[2]; 
double y_113138 = (num(get(q3_113137, NM(220), SITE(186085))) / 2.0);
{ double i_113139 = 0.0;
for (; (i_113139 < 16.0); (i_113139 = (i_113139 + 1.0))) {
{
double a2_113140 = ((-0.04) + (i_113139 * 0.062)); double b_113141 = (((y_113138 + 0.22) + (0.012 * num(({ const Value t281703[] = {Value((i_113139 * 1.7))}; call(G.sin11_5895, undefined, t281703, uint32_t(1)); })))) - (((a2_113140 > 0.4) && (a2_113140 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t281704 = p_113135; ({ const Value t281705[] = {Value(a2_113140), Value(b_113141), Value(0.036), Value((truthy(Jmod(i_113139, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5892, Value(0.013)}; invoke(t281704, NM(246), SITE(186086), t281705, uint32_t(7)); }); });
(void)({ const Value t281706 = p_113135; ({ const Value t281707[] = {Value(a2_113140), Value(b_113141), Value(0.036), Value((truthy(Jmod(i_113139, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4125), Value(0.008)}; invoke(t281706, NM(246), SITE(186087), t281707, uint32_t(7)); }); });
}
} }
(void)({ double t281710 = (0.72 - (0.02 * num(({ const Value t281708[] = {q3_113137, t_113136, Value(0.4), Value(1.2)}; call(G.since_5940, undefined, t281708, uint32_t(4)); })))); f6345(p_113135, TX(565), Value(t281710), Value((y_113138 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t281709 = object(2); copyInto(t281709, get(G.CUFF_5944, NM(3979), SITE(186088))); t281709->put(NM(144), Value((-1.0))); Value{t281709}; })); });
(void)({ const Value t281711 = p_113135; ({ const Value t281712[] = {Value((0.18 + (0.02 * num(({ const Value t281713[] = {Value((num(t_113136) * 0.4))}; call(G.sin11_5895, undefined, t281713, uint32_t(1)); }))))), Value((y_113138 - 0.2)), Value(0.008), Value(0.005), TX(5442), Value(0.0)}; invoke(t281711, NM(246), SITE(186089), t281712, uint32_t(6)); }); });
return undefined;
}
// live 178094
Value w21638(const Call& c) { Globals& G = *now_; (void)c;     Value p_113229 = c[0]; Value t_113230 = c[1]; Value q3_113231 = c[2]; 
double y_113232 = ((num(get(q3_113231, NM(220), SITE(186191))) / 2.0) - 0.09);
(void)({ const Value t281923 = p_113229; ({ const Value t281924[] = {Value(0.27), Value(y_113232), Value(0.15), Value(0.15), ({ const Value t281925 = p_113229; ({ const Value t281926[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4243)}), listed({Value(0.4), TX(18216)}), listed({Value(1.0), TX(4243)})}; invoke(t281925, NM(265), SITE(186192), t281926, uint32_t(7)); }); }), G.INK22_5892, Value(0.008), Value(0.0025)}; invoke(t281923, NM(157), SITE(186193), t281924, uint32_t(8)); }); });
(void)({ const Value t281927 = p_113229; ({ const Value t281928[] = {Value(0.27), Value((y_113232 + 0.03)), Value(0.15), Value(0.085), TX(17953), G.INK22_5892, Value(0.0), Value(0.0018)}; invoke(t281927, NM(157), SITE(186194), t281928, uint32_t(8)); }); });
(void)({ const Value t281929 = p_113229; ({ const Value t281930[] = {TX(4234), Value(0.345), Value((y_113232 + 0.08)), Value(0.026), TX(17859)}; invoke(t281929, NM(152), SITE(186195), t281930, uint32_t(5)); }); });
(void)({ const Value t281931 = p_113229; ({ const Value t281932[] = {TX(2282), Value(0.345), Value((y_113232 + 0.04)), Value(0.04), TX(17837)}; invoke(t281931, NM(152), SITE(186196), t281932, uint32_t(5)); }); });
(void)({ const Value t281933 = p_113229; ({ const Value t281934[] = {Value(0.345), Value((y_113232 + 0.15)), Value(0.075), Value(0.014), TX(4558), G.INK22_5892, Value(0.002)}; invoke(t281933, NM(246), SITE(186197), t281934, uint32_t(7)); }); });
(void)({ const Value t281935 = p_113229; ({ const Value t281936[] = {Value(0.42), Value((y_113232 + 0.152)), Value(function(w21639, "", 1, {}, 2)), Value((-0.35))}; invoke(t281935, NM(457), SITE(186198), t281936, uint32_t(4)); }); });
{ double i_113234 = 0.0;
for (; (i_113234 < 5.0); (i_113234 = (i_113234 + 1.0))) {
{
double u_113235 = Jmod(({ double t281938 = (num(t_113230) * 0.22); (t281938 + (i_113234 / 5.0)); }), 1.0);
(void)({ const Value t281939 = p_113229; ({ const Value t281940[] = {Value(({ double t281942 = (0.12 + (i_113234 * 0.115)); (t281942 + (0.02 * num(({ const Value t281941[] = {add(t_113230, Value(i_113234))}; call(G.sin11_5895, undefined, t281941, uint32_t(1)); })))); })), Value(((y_113232 + 0.2) + (0.1 * u_113235))), Value((0.03 + (0.04 * u_113235))), Value((0.016 + (0.02 * u_113235))), glue({TX(18282), Value((0.3 * (1.0 - u_113235))), TX(22)}), Value(0.0)}; invoke(t281939, NM(246), SITE(186199), t281940, uint32_t(6)); }); });
}
} }
(void)f6345(p_113229, TX(4758), Value(0.16), Value((y_113232 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5944, NM(2135), SITE(186200)));
(void)({ const Value t281943[] = {p_113229, t_113230, Value(0.7), get(q3_113231, NM(220), SITE(186201)), Value(14.0)}; call(G.drops_5914, undefined, t281943, uint32_t(5)); });
return undefined;
}
// function 178138
Value w21647(const Call& c) { Globals& G = *now_; (void)c;     Value p_113250 = c[0]; Value w_113251 = c[1]; Value h4_113252 = c[2]; 
(void)({ const Value t281983[] = {p_113250, w_113251, h4_113252, made(SHAPE(2778), {Value(0.4)})}; call(G.FAR13_5943, undefined, t281983, uint32_t(4)); });
for (Walk t281984(listed({listed({TX(2968), Value(0.1), made(SHAPE(578), {TX(1045)})}), listed({TX(3397), Value(0.3), made(SHAPE(1865), {TX(18287), TX(18288), TX(18289)})}), listed({TX(2969), Value(0.5), made(SHAPE(578), {TX(1045)})}), listed({TX(14917), Value(0.7), made(SHAPE(167), {Value(0.86)})}), listed({TX(3397), Value(0.87), made(SHAPE(2926), {TX(18290), TX(18291), TX(16888), Value(1.0), Value(0.7)})}), listed({TX(14658), Value(1.05), made(SHAPE(578), {TX(4771)})}), listed({TX(3397), Value(1.23), made(SHAPE(425), {TX(18292), TX(18293), TX(18294), TX(17723)})}), listed({TX(14823), Value(1.41), Value(object())}), listed({TX(3056), Value(1.6), made(SHAPE(578), {TX(1045)})}), listed({TX(3397), Value(1.8), made(SHAPE(2927), {TX(18295), TX(18296), Value(1.0), TX(17546)})}), listed({TX(3397), Value(2.0), made(SHAPE(1865), {TX(18297), TX(18298), TX(4551)})})})); t281984.next();) { const Value t281985 = listOf(t281984.now()); Value who4_113253 = element(t281985, 0.0); Value a2_113254 = element(t281985, 1.0); Value o_113255 = element(t281985, 2.0);
(void)({ const Value t281986 = p_113250; ({ const Value t281987[] = {a2_113254, Value((num(h4_113252) * 0.225)), Value(function(w21648, "", 1, {who4_113253, a2_113254, o_113255}, 2)), Value(0.0), Value(0.235)}; invoke(t281986, NM(457), SITE(186214), t281987, uint32_t(5)); }); });
}
(void)({ const Value t281988 = p_113250; ({ const Value t281989[] = {Value((-0.1)), Value((num(h4_113252) * 0.2)), add(w_113251, Value(0.2)), Value((num(h4_113252) * 0.4)), TX(18299), Value(0.0)}; invoke(t281988, NM(157), SITE(186215), t281989, uint32_t(6)); }); });
(void)({ const Value t281990 = p_113250; ({ const Value t281991[] = {Value((-0.1)), Value((num(h4_113252) * 0.2)), add(w_113251, Value(0.2)), Value((num(h4_113252) * 0.12)), TX(17550), Value(0.0)}; invoke(t281990, NM(157), SITE(186216), t281991, uint32_t(6)); }); });
return undefined;
}
// done 179079
Value w21801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_113596 = c[0]; 
if (truthy(get(get(self, NM(78), SITE(187450)), NM(2111), SITE(187451)))) {
(void)eraseName(get(get(self, NM(78), SITE(187452)), NM(2111), SITE(187453)), NM(913));
}
Value was_113597 = get(self, NM(78), SITE(187454));
(void)({ const Value t283296 = f5476(get(self, NM(78), SITE(187455)), r_113596); set(self, NM(78), t283296, SITE(187456)); t283296; });
(void)({ const Value t283297 = self; ({ const Value t283298[] = {was_113597}; invoke(t283297, NM(2188), SITE(187457), t283298, uint32_t(1)); }); });
if (truthy(({ const Value t283304 = ({ const Value t283299 = listed({TX(3424), TX(3425)}); ({ const Value t283300[] = {({ Value t283302; t283302 = ({ const Value t283303 = get(get(self, NM(78), SITE(187458)), NM(2111), SITE(187459)); if (t283303.none()) goto L283301; get(t283303, NM(1820), SITE(187460)); }); L283301: t283302; })}; invoke(t283299, NM(305), SITE(187461), t283300, uint32_t(1)); }); }); !truthy(t283304) ? t283304 : Value(!truthy(get(get(get(self, NM(78), SITE(187462)), NM(2111), SITE(187463)), NM(2210), SITE(187464)))); }))) {
(void)({ const Value t283306 = ({ const Value t283305[] = {get(self, NM(78), SITE(187465)), TX(3417)}; call(G.act2_7304, undefined, t283305, uint32_t(2)); }); set(self, NM(78), t283306, SITE(187466)); t283306; });
}
(void)({ const Value t283307 = self; ({ const Value t283308[] = {TX(3108), was_113597, get(self, NM(78), SITE(187467))}; invoke(t283307, NM(1164), SITE(187468), t283308, uint32_t(3)); }); });
(void)({ const Value t283309 = self; invoke(t283309, NM(35), SITE(187469), nullptr, uint32_t(0)); });
return ({ Value t283311; t283311 = ({ const Value t283314 = ({ const Value t283313 = ({ const Value t283312 = get(get(self, NM(78), SITE(187470)), NM(2111), SITE(187471)); truthy(t283312) ? t283312 : get(get(self, NM(78), SITE(187472)), NM(2070), SITE(187473)); }); if (t283313.none()) goto L283310; get(t283313, NM(2058), SITE(187474)); }); if (t283314.none()) goto L283310; get(t283314, NM(39), SITE(187475)); }); L283310: t283311; });
}
// function 179256
Value w21855(const Call& c) { Globals& G = *now_; (void)c;     Value l_113723 = c[0]; 
return glue({TX(17311), ({ const Value t283785 = ({ const Value t283784[] = {l_113723}; call(G.h3_5968, undefined, t283784, uint32_t(1)); }); ({ const Value t283786[] = {regex(TX(18492), "g"), TX(18493)}; invoke(t283785, NM(1570), SITE(188005), t283786, uint32_t(2)); }); }), TX(53)});
}
// function 179517
Value w21961(const Call& c) { (void)c;     Value r_113952 = c[0]; 
return ({ const Value t284520 = r_113952; invoke(t284520, NM(1252), SITE(188715), nullptr, uint32_t(0)); });
}
// function 179637
Value w21975(const Call& c) { (void)c;      
return Value(1.0);
}
// buzz 179954
Value w22006(const Call& c) { Globals& G = *now_; (void)c;     Value ms_114007 = c[0]; 
if (truthy(get(get(G.S36_6008, NM(2426), SITE(188926)), NM(3397), SITE(188927)))) {
{
Box* at15_114008 = box(Value(0.0));
if (truthy(({ const Value t284702 = global(NM(174), SITE(188928)); ({ const Value t284703[] = {ms_114007}; invoke(t284702, NM(1501), SITE(188929), t284703, uint32_t(1)); }); }))) {
(void)({ const Value t284704 = ms_114007; ({ const Value t284705[] = {Value(function(w22007, "", 2, {Value(reinterpret_cast<uint64_t>(at15_114008), 0)}, 2))}; invoke(t284704, NM(21), SITE(188930), t284705, uint32_t(1)); }); });
} else {
if (less(ms_114007, Value(30.0), 3)) {
(void)({ const Value t284706 = G.rum_6283; ({ const Value t284707[] = {Value(Jmax(60.0, num(ms_114007))), Value((less(ms_114007, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_114007, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t284706, NM(896), SITE(188931), t284707, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t284711 = get(get(G.S36_6008, NM(2426), SITE(188932)), NM(3397), SITE(188933)); !truthy(t284711) ? t284711 : ({ Value t284709; t284709 = ({ const Value t284710 = get(global(NM(2492), SITE(188934)), NM(4157), SITE(188935)); if (t284710.none()) goto L284708; get(t284710, NM(4158), SITE(188936)); }); L284708: t284709; }); }))) {
{ try {
(void)({ Value t284714; t284714 = ({ const Value t284715 = global(NM(2492), SITE(188937)); const Value t284716 = get(t284715, NM(4159), SITE(188938)); if (t284716.none()) goto L284713; ({ const Value t284717[] = {ms_114007}; call(t284716, t284715, t284717, uint32_t(1)); }); }); L284713: t284714; });
}
 catch (Thrown& t284712) { (void)t284712; 
} }
}
return undefined;
}
// togThree 181106
Value w22145(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6008, NM(347), SITE(189809)), TX(2870)) && !equal(get(G.S36_6008, NM(347), SITE(189810)), TX(39)))) {
return undefined;
}
if (truthy(({ const bool t285642 = equal(get(G.S36_6008, NM(347), SITE(189811)), TX(2870)); !t285642 ? Value(t285642) : call(G.stands4_6110, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6117, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t285643 = G.tour_6259; ({ const Value t285644[] = {Value(!truthy(get(G.tour_6259, NM(1760), SITE(189812))))}; invoke(t285643, NM(918), SITE(189813), t285644, uint32_t(1)); }); });
(void)f6417();
return undefined;
}
// tour 181908
Value w22313(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6259;
}
// function 182062
Value w22368(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6141, undefined, nullptr, uint32_t(0));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f74, "shadows.js:14 dab"},
{(const void*)w76, "shadows.js:18 function"},
{(const void*)w134, "mould.js:41 fillRect"},
{(const void*)w175, "germanykit.js:64 function"},
{(const void*)w210, "germanyview.js:107 function"},
{(const void*)w275, "window.js:7 goods"},
{(const void*)w484, "road.js:262 function"},
{(const void*)f529, "roadcars.js:74 stand"},
{(const void*)w669, "figure.js:212 flowers"},
{(const void*)w708, "figure.js:215 sack"},
{(const void*)f809, "nature.js:20 tame"}, {(const void*)w809, "nature.js:20 tame"},
{(const void*)f876, "stationkinds.js:159 drumPump"},
{(const void*)f916, "roadstop.js:73 price"}, {(const void*)w916, "roadstop.js:73 price"},
{(const void*)w957, "restplace.js:53 function"},
{(const void*)f961, "restplace.js:63 tree"},
{(const void*)w1017, "stationlocal.js:70 function"},
{(const void*)w1033, "stationlocal.js:81 function"},
{(const void*)w1163, "stationlocal.js:162 function"},
{(const void*)g1174, "stationlocal.js:173 function"}, {(const void*)w1174, "stationlocal.js:173 function"},
{(const void*)w1197, "stationwild.js:19 function"},
{(const void*)w1277, "stationwild.js:55 function"},
{(const void*)g1381, "stationrest.js:64 function"}, {(const void*)w1381, "stationrest.js:64 function"},
{(const void*)w1510, "stationmoon.js:25 function"},
{(const void*)w1520, "stationmoon.js:30 function"},
{(const void*)f1580, "africabeasts.js:83 wild2"},
{(const void*)w1682, "carart.js:1234 function"},
{(const void*)w1729, "carart.js:1356 function"},
{(const void*)f1768, "carart.js:1432 disc"},
{(const void*)w1995, "roadpaint.js:75 function"},
{(const void*)f2200, "roadview.js:513 wires"},
{(const void*)f2202, "roadview.js:516 on13"},
{(const void*)f2349, "roadview.js:822 rope3"},
{(const void*)f2370, "roadview.js:203 now4"}, {(const void*)w2370, "roadview.js:203 now4"},
{(const void*)w2446, "roadview.js:631 function"},
{(const void*)f2516, "alpsland.js:50 X"}, {(const void*)w2516, "alpsland.js:50 X"},
{(const void*)f2634, "nevadaland.js:90 area5"},
{(const void*)f2635, "nevadaland.js:107 hotel"},
{(const void*)w2862, "asiaview.js:117 function"},
{(const void*)w3062, "floridaview.js:305 function"},
{(const void*)w3078, "floridaview.js:332 function"},
{(const void*)f3109, "floridaplaces.js:92 garage3"},
{(const void*)f3124, "floridaplaces.js:126 at15"},
{(const void*)w3137, "floridacity.js:38 function"},
{(const void*)f3167, "moonstamp.js:36 stamp"},
{(const void*)f3221, "mooncity.js:78 house4"},
{(const void*)w3262, "mooncity.js:115 function"},
{(const void*)f3265, "mooncity.js:116 t"},
{(const void*)f3351, "mooncity.js:219 under5"},
{(const void*)w3413, "moonlockview.js:57 tint"},
{(const void*)w3433, "moonlockview.js:101 function"},
{(const void*)f3437, "moonlockview.js:107 r"},
{(const void*)w3457, "moonrest.js:16 function"},
{(const void*)f3476, "dreamview.js:38 r"},
{(const void*)w3588, "japantokyo.js:85 function"},
{(const void*)w3677, "japantokyo.js:231 function"},
{(const void*)f3738, "japansights.js:68 flag2"},
{(const void*)f3746, "japansights.js:85 bigferry"}, {(const void*)w3746, "japansights.js:85 bigferry"},
{(const void*)w3897, "bridges.js:43 function"},
{(const void*)w3927, "earth.js:47 function"},
{(const void*)w4090, "borewall.js:36 function"},
{(const void*)f4106, "borewall.js:68 pt"},
{(const void*)f4127, "sites.js:292 glider"},
{(const void*)f4196, "mend.js:23 way3"},
{(const void*)f4199, "mend.js:26 on_"},
{(const void*)w4257, "form3.js:26 function"},
{(const void*)f4315, "form3.js:152 hw"},
{(const void*)f4389, "form3.js:194 loose"},
{(const void*)f4429, "houses.js:35 up6"},
{(const void*)f4473, "storypeople.js:13 turn4"},
{(const void*)w4478, "storypeople.js:21 kiosk"},
{(const void*)w4568, "meet.js:127 function"},
{(const void*)w4635, "wetland.js:24 function"},
{(const void*)w4645, "wetland.js:14 function"},
{(const void*)f4794, "solid.js:73 X_"}, {(const void*)w4794, "solid.js:73 X_"},
{(const void*)f4821, "solid.js:83 on13"},
{(const void*)f4977, "fleet.js:8 add10"},
{(const void*)f5008, "pools.js:6 pools3"},
{(const void*)f5087, "strip.js:8 glyph"},
{(const void*)w5125, "rival.js:13 function"},
{(const void*)f5210, "builder.js:14 here3"},
{(const void*)w5327, "career.js:75 function"},
{(const void*)f5511, "career.js:880 giveFan"},
{(const void*)w5579, "shopcal.js:15 function"},
{(const void*)f5585, "shopyard.js:7 dim15"}, {(const void*)w5585, "shopyard.js:7 dim15"},
{(const void*)w5624, "shoprudy.js:39 function"},
{(const void*)w5744, "shopollie.js:72 function"},
{(const void*)f5798, "shopdrive.js:34 hang2"},
{(const void*)w5919, "shopshed.js:119 shedV10"},
{(const void*)w5938, "shopshed.js:138 function"},
{(const void*)f6033, "shopshed.js:258 x"},
{(const void*)f6122, "shopacts.js:27 pads"},
{(const void*)w6124, "shopacts.js:31 function"},
{(const void*)w6136, "shopacts.js:47 function"},
{(const void*)w6145, "shopacts.js:56 function"},
{(const void*)w6160, "shopacts.js:76 function"},
{(const void*)w6161, "shopacts.js:76 function"},
{(const void*)w6186, "shopacts.js:121 at"},
{(const void*)f6312, "shopbig.js:54 y"},
{(const void*)w6374, "main.js:74 function"},
{(const void*)f6461, "shim.js:2 el2"}, {(const void*)w6461, "shim.js:2 el2"},
{(const void*)w6467, "shim.js:2 function"},
{(const void*)w6494, "tune.js:28 tankOf"},
{(const void*)w6561, "draw.js:189 function"},
{(const void*)w6616, "draw.js:279 draw"},
{(const void*)w6728, "dials2.js:145 live"},
{(const void*)f6792, "dials2.js:310 tape2"},
{(const void*)w6798, "dials2.js:327 live"},
{(const void*)w6827, "dials2.js:388 live"},
{(const void*)w7076, "dials.js:413 P"},
{(const void*)w7152, "dials.js:551 function"},
{(const void*)w7347, "report.js:42 function"},
{(const void*)f7377, "ready.js:36 r"},
{(const void*)w7438, "shelter.js:8 warm"},
{(const void*)w7456, "peoples.js:19 id"},
{(const void*)w7502, "trains.js:15 gateAt"},
{(const void*)w7550, "form.js:39 bezierCurveTo"},
{(const void*)w7583, "water.js:60 list"},
{(const void*)w7601, "germanyview.js:6 pen"},
{(const void*)w7683, "germanchurches.js:62 function"},
{(const void*)w7689, "germanydom.js:10 arches"},
{(const void*)w7733, "germanydom.js:90 stadium"},
{(const void*)w7751, "pumproofs.js:22 set2"},
{(const void*)w7839, "germanystation.js:94 function"},
{(const void*)f7884, "alpsview.js:63 row7"},
{(const void*)w7907, "alpsview.js:86 function"},
{(const void*)f7913, "alpsview.js:97 hill2"},
{(const void*)w7925, "alpsview.js:132 marmots"},
{(const void*)w8224, "germanylittles.js:103 flowerfield"},
{(const void*)w8225, "germanylittles.js:103 function"},
{(const void*)w8226, "germanylittles.js:103 function"},
{(const void*)w8240, "europe.js:15 terrace"},
{(const void*)w8269, "road.js:256 boardsOf"},
{(const void*)w8371, "roadhorn.js:28 step"},
{(const void*)w8441, "roadfast.js:77 function"},
{(const void*)w8474, "roadclose.js:75 secs"},
{(const void*)w8544, "roadhand.js:11 function"},
{(const void*)w8558, "roadhand.js:39 when"},
{(const void*)w8597, "roadround.js:14 sees"},
{(const void*)w8674, "massif.js:9 constructor"},
{(const void*)w8701, "figure.js:29 sneeze"},
{(const void*)w8770, "figure.js:99 wai"},
{(const void*)w8811, "fauna.js:10 rgb3"},
{(const void*)w9036, "roadstop.js:74 flat2"},
{(const void*)w9086, "roadstop.js:179 put"},
{(const void*)w9154, "stationrest.js:31 function"},
{(const void*)g9211, "stationplays.js:102 function"}, {(const void*)w9211, "stationplays.js:102 function"},
{(const void*)g9246, "stationplays.js:121 function"}, {(const void*)w9246, "stationplays.js:121 function"},
{(const void*)g9277, "stationlife.js:28 go"}, {(const void*)w9277, "stationlife.js:28 go"},
{(const void*)w9309, "stationlife.js:90 pet"},
{(const void*)w9426, "stationlife.js:220 function"},
{(const void*)w9447, "stationlife.js:248 function"},
{(const void*)w9481, "stationlife.js:263 bucket"},
{(const void*)w9542, "roadherd.js:15 constructor"},
{(const void*)w9589, "bodylight.js:59 lamp2"},
{(const void*)w9630, "carpipes.js:18 function"},
{(const void*)w9740, "shopthings.js:1 compressor"},
{(const void*)w9784, "roadage.js:42 lost"},
{(const void*)w9869, "roadage.js:142 function"},
{(const void*)w9983, "weather.js:44 mmh"},
{(const void*)w10006, "weather.js:104 name"},
{(const void*)w10046, "wild.js:33 step"},
{(const void*)w10050, "wild.js:47 P15"},
{(const void*)w10198, "shopthings.js:30 e"},
{(const void*)w10336, "shopwrecks.js:110 function"},
{(const void*)w10339, "shopwrecks.js:116 mesh"},
{(const void*)w10372, "roaddust.js:53 paint"},
{(const void*)w10428, "stills.js:10 under4"},
{(const void*)w10586, "alpsvillage.js:7 out3"},
{(const void*)f10666, "alpsland.js:40 at15"},
{(const void*)w10672, "alpsland.js:44 has"},
{(const void*)w10772, "alps.js:9 shape6"},
{(const void*)w10804, "nevadaview.js:9 function"},
{(const void*)w10912, "nevadaview.js:267 pronghorn"},
{(const void*)f10959, "nevadaview.js:345 r"},
{(const void*)w11014, "nevadaland.js:125 greats"},
{(const void*)w11058, "nevadaregions.js:45 species"},
{(const void*)w11087, "lap.js:11 broad"},
{(const void*)w11120, "nevadasights.js:36 function"},
{(const void*)w11148, "nevadasights.js:62 function"},
{(const void*)w11211, "nevadasights.js:137 minetown"},
{(const void*)w11217, "nevadasights.js:146 function"},
{(const void*)w11268, "nevadalittles.js:35 streamliner"},
{(const void*)w11310, "nevadalittles.js:96 hoops"},
{(const void*)w11347, "nevadalittles.js:135 guardpost"},
{(const void*)w11373, "nevadalittles.js:166 function"},
{(const void*)w11442, "nevadacity.js:105 mulecorral"},
{(const void*)w11509, "africaplants.js:30 protea"},
{(const void*)w11535, "africaplants.js:32 protea"},
{(const void*)w11540, "africahouses.js:10 floor5"},
{(const void*)w11595, "africalittles.js:47 rhinos"},
{(const void*)w11719, "africaview.js:62 function"},
{(const void*)w11887, "asiaview.js:43 areca"},
{(const void*)w11900, "asiaview.js:57 function"},
{(const void*)w12020, "asiaview.js:368 lookout"},
{(const void*)w12081, "asiaplaces.js:168 function"},
{(const void*)w12112, "asiaplaces.js:199 function"},
{(const void*)w12159, "africaplaces.js:7 P02"},
{(const void*)w12192, "africaplaces.js:130 whales"},
{(const void*)f12195, "africaplaces.js:134 w"},
{(const void*)f12238, "africaplaces.js:180 teeth"},
{(const void*)w12298, "africa.js:18 mesas"},
{(const void*)w12344, "africa.js:161 species"},
{(const void*)w12384, "asiabazaar.js:34 lorry"},
{(const void*)w12546, "floridaview.js:171 marina"},
{(const void*)w12550, "floridaview.js:176 function"},
{(const void*)f12782, "floridaplaces.js:222 axle"},
{(const void*)w12789, "floridaplaces.js:229 function"},
{(const void*)w12898, "florida.js:21 function"},
{(const void*)w13026, "moonstamp.js:62 twin"},
{(const void*)f13064, "moontown.js:36 r"},
{(const void*)w13120, "moontown.js:100 stall"},
{(const void*)w13235, "moonlockview.js:18 hazard"},
{(const void*)w13250, "moonlockview.js:60 hexa"},
{(const void*)w13272, "moonlockview.js:125 bystander"},
{(const void*)w13383, "dreamview.js:128 drillhole"},
{(const void*)w13386, "dreamview.js:138 hopper"},
{(const void*)w13500, "japankit.js:105 function"},
{(const void*)w13512, "japankit.js:121 function"},
{(const void*)w13549, "japantokyo.js:153 function"},
{(const void*)w13614, "japanplaces.js:33 function"},
{(const void*)w13732, "japanlittles.js:67 ricework"},
{(const void*)f13755, "japanlittles.js:89 one9"}, {(const void*)w13755, "japanlittles.js:89 one9"},
{(const void*)w13798, "japanlittles.js:133 boars"},
{(const void*)w13875, "japan.js:43 snow"},
{(const void*)w13889, "japan.js:91 function"},
{(const void*)w13921, "stamps.js:19 paint"},
{(const void*)w13952, "stamps.js:54 one"},
{(const void*)w13954, "stamps.js:56 function"},
{(const void*)w14000, "earth.js:35 far_"},
{(const void*)w14019, "roofs.js:20 farm"},
{(const void*)f14094, "rails.js:30 quad2"},
{(const void*)w14147, "sites.js:26 side"},
{(const void*)w14176, "sites.js:67 write"},
{(const void*)f14228, "sites.js:138 cane2"},
{(const void*)w14455, "moon.js:91 function"},
{(const void*)f14493, "moon.js:127 half5"},
{(const void*)w14559, "moon.js:158 function"},
{(const void*)f14596, "moon.js:170 P15"},
{(const void*)w14626, "moon.js:220 mesh"},
{(const void*)w14633, "moon.js:224 F6"},
{(const void*)w14727, "lineup.js:7 beams2"},
{(const void*)w14776, "lines.js:14 free"},
{(const void*)w14810, "scene.js:35 toFro3"},
{(const void*)w15006, "scene.js:270 col"},
{(const void*)w15019, "scene.js:277 function"},
{(const void*)w15039, "scene.js:293 function"},
{(const void*)w15066, "scene.js:340 work"},
{(const void*)w15089, "scene.js:357 function"},
{(const void*)w15091, "scene.js:358 function"},
{(const void*)f15134, "scene.js:431 band7"},
{(const void*)w15156, "sky.js:27 constructor"},
{(const void*)w15330, "traffic.js:228 back"},
{(const void*)w15365, "traffic.js:279 lid"},
{(const void*)w15734, "young.js:35 hat3"},
{(const void*)w15853, "street.js:305 dash"},
{(const void*)w15913, "icons.js:158 dash"},
{(const void*)f15977, "cars3.js:56 T5"},
{(const void*)w15983, "cars3.js:97 draw"},
{(const void*)w16060, "cars2.js:373 bonnet"},
{(const void*)w16164, "hoods.js:99 draw"},
{(const void*)w16197, "out.js:20 loft"},
{(const void*)w16210, "out.js:31 function"},
{(const void*)w16507, "view.js:16 function"},
{(const void*)w16572, "view.js:110 function"},
{(const void*)w16637, "room.js:51 function"},
{(const void*)w16713, "icons.js:60 door"},
{(const void*)w16740, "cab.js:7 hex10"},
{(const void*)w16755, "cab.js:26 health"},
{(const void*)w16758, "cab.js:26 lights"},
{(const void*)w16776, "cab.js:60 draw"},
{(const void*)w16841, "scene.js:89 function"},
{(const void*)w16852, "scene.js:133 dust"},
{(const void*)w16860, "scene.js:141 sip"},
{(const void*)w16871, "scene.js:152 sweep"},
{(const void*)w16990, "scene.js:620 arms"},
{(const void*)w17029, "crash.js:32 start"},
{(const void*)w17057, "crash.js:120 function"},
{(const void*)w17148, "strip.js:109 hear"},
{(const void*)w17152, "carbook.js:14 len"},
{(const void*)w17393, "surroundlife.js:26 function"},
{(const void*)w17492, "surroundlife.js:130 function"},
{(const void*)w17518, "surroundlife.js:158 function"},
{(const void*)w17542, "surroundlife.js:183 function"},
{(const void*)w17796, "surround.js:247 thunder"},
{(const void*)w17810, "surround.js:271 cools"},
{(const void*)w17859, "station.js:98 function"},
{(const void*)w17928, "station.js:224 airs"},
{(const void*)w17945, "radio.js:30 gain"},
{(const void*)w17955, "radio.js:40 step"},
{(const void*)w17980, "announcer.js:39 function"},
{(const void*)w18019, "announcer.js:79 function"},
{(const void*)w18046, "announcer.js:103 function"},
{(const void*)f18141, "stage.js:160 box10"},
{(const void*)f18382, "tour.js:140 d"}, {(const void*)w18382, "tour.js:140 d"},
{(const void*)w18397, "tour.js:187 X"},
{(const void*)f18425, "tour.js:232 W0"},
{(const void*)w18445, "tour.js:256 function"},
{(const void*)w18471, "hello.js:6 mix16"},
{(const void*)w18589, "story.js:24 signed"},
{(const void*)w18659, "story.js:155 tease"},
{(const void*)w18717, "story.js:264 only"},
{(const void*)w18759, "story.js:332 ask"},
{(const void*)w18807, "story.js:415 log"},
{(const void*)w18869, "story.js:517 function"},
{(const void*)w18920, "career.js:189 added"},
{(const void*)w18928, "career.js:202 function"},
{(const void*)w19004, "career.js:320 function"},
{(const void*)w19090, "career.js:495 text"},
{(const void*)w19111, "career.js:501 function"},
{(const void*)w19158, "career.js:557 function"},
{(const void*)w19260, "career.js:687 function"},
{(const void*)w19450, "career.js:1049 function"},
{(const void*)w19500, "careerrun.js:80 tune"},
{(const void*)w19533, "shoprudy.js:1 still"},
{(const void*)w19539, "shoprudy.js:6 function"},
{(const void*)w19632, "shopmarta.js:44 function"},
{(const void*)w19637, "shopmarta.js:50 function"},
{(const void*)w19870, "shophome.js:1 fits"},
{(const void*)w19923, "shopdrive.js:64 function"},
{(const void*)w19993, "shophome.js:90 function"},
{(const void*)w20002, "shophome.js:94 function"},
{(const void*)w20094, "shopshed.js:49 function"},
{(const void*)w20243, "shoplines.js:37 function"},
{(const void*)w20279, "shoplife.js:27 at"},
{(const void*)w20351, "shoplife.js:49 function"},
{(const void*)w20395, "shopvoice.js:60 function"},
{(const void*)w20447, "shopsound.js:67 silence"},
{(const void*)w20490, "shop.js:57 function"},
{(const void*)w20565, "shopview.js:18 hold"},
{(const void*)w20639, "shopdeal.js:60 see2"},
{(const void*)w20738, "firstplaces.js:29 box"},
{(const void*)w20756, "firstplaces.js:73 function"},
{(const void*)w20781, "firstplaces.js:117 posts"},
{(const void*)w20991, "tin.js:105 bill"},
{(const void*)f21018, "lastweek.js:51 at15"},
{(const void*)w21022, "lastweek.js:54 function"},
{(const void*)w21049, "weekcard.js:27 mid4"},
{(const void*)w21096, "weekcard.js:88 function"},
{(const void*)w21193, "weekcard.js:151 function"},
{(const void*)w21241, "weekcard.js:186 live"},
{(const void*)w21611, "storyart.js:206 live"},
{(const void*)w21638, "storyart.js:214 live"},
{(const void*)w21647, "storyart.js:218 function"},
{(const void*)w21801, "careerview.js:124 done"},
{(const void*)w21855, "careerview.js:189 function"},
{(const void*)w21961, "main.js:20 function"},
{(const void*)w21975, "main.js:42 function"},
{(const void*)w22006, "main.js:123 buzz"},
{(const void*)w22145, "main.js:324 togThree"},
{(const void*)w22313, "main.js:482 tour"},
{(const void*)w22368, "main.js:505 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
