#include "game.hpp"
// function 9149
Value w22(const Call& c) { (void)c;   const Value cx_8700 = c.fn->held_()[0]; const Value cy_8701 = c.fn->held_()[1]; Box* y02_8685 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8681 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8703 = element(t382, 0.0); Value y_8704 = element(t382, 1.0); 
{ double q2_8705 = 1.0;
for (; (q2_8705 > 0.3); (void)(q2_8705 = (q2_8705 - 0.22))) {
{
Value u_8706 = add(cx_8700, Value(({ double t384 = (num(x_8703) - num(cx_8700)); (t384 * q2_8705); }))); Value v_8707 = add(cy_8701, Value(({ double t385 = (num(y_8704) - num(cy_8701)); (t385 * q2_8705); })));
if (truthy(f18(u_8706, v_8707, y02_8685, leafy_8681))) {
return listed({u_8706, v_8707});
}
}
} }
return listed({cx_8700, cy_8701});
}
// bikehat 15276
Value f141(Value P15_9569, double y_9570, double front7_9571) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9569; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9572 = glue({TX(157), Value((y_9570 - 1.0)), TX(158), Value((y_9570 + 11.0)), TX(159), Value((y_9570 + 13.0)), TX(160), Value((y_9570 + 13.0)), TX(161), Value((y_9570 + 13.0)), TX(162), Value((y_9570 + 11.0)), TX(163), Value((y_9570 - 1.0)), TX(125), Value((y_9570 - (truthy(front7_9571) ? (-2.0) : 4.0))), TX(164), Value((y_9570 - 1.0)), TX(91)});
if (!truthy(front7_9571)) {
(void)({ const Value t1858 = P15_9569; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9570 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9569; ({ const Value t1862[] = {d_9572, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9569; ({ const Value t1864[] = {d_9572, Value((y_9570 - 3.0)), Value((y_9570 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9573 = t1865.now();
(void)({ const Value t1866 = P15_9569; ({ const Value t1867[] = {glue({TX(89), x_9573, TX(1), Value((y_9570 + 1.0)), TX(69), Value((num(x_9573) * 0.7)), TX(1), Value((y_9570 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9569; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9570 + 1.0)), Value(0.9), Value((y_9570 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9569; ({ const Value t1872[] = {d_9572, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// M7 19915
Value f209(Value q2_10167, Value J4_10157, double ca_10161, double sa_10162) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10157, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10167, 0.0)) * ca_10161))); }); (num(t2897) - (num(element(q2_10167, 1.0)) * sa_10162)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10157, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10167, 0.0)) * sa_10162))); }); add(t2899, Value((num(element(q2_10167, 1.0)) * ca_10161))); }), ({ Value t2900 = element(get(J4_10157, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10167, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10157 = c.fn->held_()[0]; const double ca_10161 = num(c.fn->held_()[1]); const double sa_10162 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10157, ca_10161, sa_10162)); }
// go4 23458
Value w243(const Call& c) { (void)c;   Box* open11_10365 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10358 = c.fn->held_()[1];  Value x_10416 = c[0]; Value y_10417 = c[1]; 
if (truthy(open11_10365->v)) {
(void)({ const Value t3391 = p_10358; ({ const Value t3392[] = {x_10416, y_10417}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10358; ({ const Value t3394[] = {x_10416, y_10417}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10365->v = Value(true));
}
}
return undefined;
}
// grade 24494
Value f333(double r0_10978, double r12_10979, Value L5_10980, Value ctx_10757, Value tone3_10775) { 
Value g_10981 = ({ const Value t4918 = ctx_10757; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10978), Value(0.0), Value(0.0), Value(r12_10979)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_10980); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_10982 = element(t4921, 0.0); Value h4_10983 = element(t4921, 1.0);
(void)({ const Value t4922 = g_10981; ({ const Value t4923[] = {t_10982, ({ const Value t4924[] = {h4_10983}; call(tone3_10775, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_10981;
}
// shine 38255
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11511 = c.fn->held_()[0]; const Value c2_11508 = c.fn->held_()[1]; const Value X_11519 = c.fn->held_()[2]; const Value Y_11520 = c.fn->held_()[3]; const double m3_11513 = num(c.fn->held_()[4]); const Value css12_11509 = c.fn->held_()[5]; const Value x_11515 = c.fn->held_()[6]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11514 = c.fn->held_()[8]; const double y_11516 = num(c.fn->held_()[9]);  Value a2_11670 = c[0]; Value b_11671 = c[1]; Value R6_11672 = c[2]; Value t6324 = c[3]; if (t6324.undef()) t6324 = G.WARM3_1031; Value q2_11673 = t6324; Value t6325 = c[4]; if (t6325.undef()) t6325 = Value(0.3); Value al_11674 = t6325; Value t6326 = c[5]; if (t6326.undef()) t6326 = Value(0.4); Value p_11675 = t6326; 
double v_11676 = (num(({ const Value t6327 = L5_11511; ({ const Value t6328[] = {p_11675, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6327, NM(220), SITE(3792), t6328, uint32_t(4)); }); })) * num(al_11674));
if ((v_11676 < 0.01)) {
return undefined;
}
Value g_11677 = ({ const Value t6329 = c2_11508; ({ const Value t6330[] = {f420(a2_11670, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11671, y_11516, m3_11513)), Value(0.0), f420(a2_11670, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11671, y_11516, m3_11513)), Value((num(R6_11672) * m3_11513))}; invoke(t6329, NM(44), SITE(3793), t6330, uint32_t(6)); }); });
(void)({ const Value t6331 = g_11677; ({ const Value t6332[] = {Value(0.0), ({ const Value t6333[] = {q2_11673, Value(v_11676)}; call(css12_11509, undefined, t6333, uint32_t(2)); })}; invoke(t6331, NM(45), SITE(3794), t6332, uint32_t(2)); }); });
(void)({ const Value t6334 = g_11677; ({ const Value t6335[] = {Value(1.0), ({ const Value t6336[] = {q2_11673, Value(0.0)}; call(css12_11509, undefined, t6336, uint32_t(2)); })}; invoke(t6334, NM(45), SITE(3795), t6335, uint32_t(2)); }); });
(void)({ const Value t6337 = g_11677; set(c2_11508, NM(27), t6337, SITE(3796)); t6337; });
double lo_11678 = (less(b_11671, Value(0.0), 3) ? Jmin(1.0, (num(add(b_11671, Value(0.4))) / num(R6_11672))) : 1.0);
if ((lo_11678 > 0.98)) {
{
(void)({ const Value t6338 = c2_11508; ({ const Value t6339[] = {Value(({ Value t6340 = f420(a2_11670, x_11515, ox_11525, m3_11513, dir_11514); (num(t6340) - (num(R6_11672) * m3_11513)); })), Value(({ double t6341 = f421(b_11671, y_11516, m3_11513); (t6341 - (num(R6_11672) * m3_11513)); })), Value(((2.0 * num(R6_11672)) * m3_11513)), Value(((2.0 * num(R6_11672)) * m3_11513))}; invoke(t6338, NM(46), SITE(3797), t6339, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6342 = c2_11508; ({ const Value t6343[] = {Value(({ Value t6344 = f420(a2_11670, x_11515, ox_11525, m3_11513, dir_11514); (num(t6344) - (num(R6_11672) * m3_11513)); })), Value(({ double t6345 = f421(b_11671, y_11516, m3_11513); (t6345 - (num(R6_11672) * m3_11513)); })), Value(((2.0 * num(R6_11672)) * m3_11513)), Value((num(R6_11672) * m3_11513))}; invoke(t6342, NM(46), SITE(3798), t6343, uint32_t(4)); }); });
(void)({ const Value t6346 = c2_11508; invoke(t6346, NM(35), SITE(3799), nullptr, uint32_t(0)); });
(void)({ const Value t6347 = c2_11508; ({ const Value t6348[] = {Value(0.0), Value(f421(b_11671, y_11516, m3_11513))}; invoke(t6347, NM(187), SITE(3800), t6348, uint32_t(2)); }); });
(void)({ const Value t6349 = c2_11508; ({ const Value t6350[] = {Value(1.0), Value(lo_11678)}; invoke(t6349, NM(188), SITE(3801), t6350, uint32_t(2)); }); });
(void)({ const Value t6351 = c2_11508; ({ const Value t6352[] = {Value(0.0), Value((-f421(b_11671, y_11516, m3_11513)))}; invoke(t6351, NM(187), SITE(3802), t6352, uint32_t(2)); }); });
(void)({ const Value t6353 = c2_11508; ({ const Value t6354[] = {Value(({ Value t6355 = f420(a2_11670, x_11515, ox_11525, m3_11513, dir_11514); (num(t6355) - (num(R6_11672) * m3_11513)); })), Value(f421(b_11671, y_11516, m3_11513)), Value(((2.0 * num(R6_11672)) * m3_11513)), Value((num(R6_11672) * m3_11513))}; invoke(t6353, NM(46), SITE(3803), t6354, uint32_t(4)); }); });
(void)({ const Value t6356 = c2_11508; invoke(t6356, NM(40), SITE(3804), nullptr, uint32_t(0)); });
return undefined;
}
// at19 39064
Value f467(Value o_11884, double a2_11885, Value view10_11878, Value box11_11875, double w_11880, Value f3_11877, Value K2_11871, Value here3_11873) { Globals& G = *now_; 
double d_11886 = (num(get(o_11884, NM(550), SITE(4129))) - num(view10_11878));
(void)(d_11886 = ({ double t6811 = d_11886; (t6811 - ({ double t6810 = G.TAU9_1087; (t6810 * Jround(({ double t6809 = d_11886; (t6809 / G.TAU9_1087); }))); })); }));
return listed({({ Value t6816 = add(get(box11_11875, NM(7), SITE(4130)), Value((w_11880 / 2.0))); add(t6816, Value((num(f3_11877) * (truthy(({ Value t6814; t6814 = ({ const Value t6815 = get(K2_11871, NM(268), SITE(4131)); if (t6815.none()) goto L6813; get(t6815, NM(15), SITE(4132)); }); L6813: t6814; })) ? d_11886 : std::tan(num(({ const Value t6812[] = {Value(d_11886), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t6812, uint32_t(3)); }))))))); }), Value(({ double t6818 = (a2_11885 * (1.0 - num(({ const Value t6817[] = {Value(std::fabs(d_11886)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t6817, uint32_t(3)); })))); (t6818 * (1.0 - (num(get(here3_11873, NM(551), SITE(4133))) * 0.9))); }))});
}
// r4 41664
Value f533(Value n4_12468, Value i_12460) { Globals& G = *now_; 
return ({ const Value t8007[] = {get(i_12460, NM(516), SITE(4907)), n4_12468, Value(0.0)}; call(G.hash_268, undefined, t8007, uint32_t(3)); });
}
Value w533(const Call& c) { (void)c; const Value i_12460 = c.fn->held_()[0]; return Value(f533(c[0], i_12460)); }
// gallery 43459
Value f557(Value K2_12687, Value g_12688, Value after_12689) { Globals& G = *now_; 
const Value t8567 = K2_12687; needObject(t8567); Value c2_12690 = get(t8567, NM(186), SITE(5270)); Value css12_12691 = get(t8567, NM(479), SITE(5271)); Value mixc18_12692 = get(t8567, NM(480), SITE(5272)); Value L5_12693 = get(t8567, NM(207), SITE(5273)); Value world_12694 = get(t8567, NM(515), SITE(5274)); Value PX_12695 = get(t8567, NM(523), SITE(5275)); Value PY_12696 = get(t8567, NM(524), SITE(5276)); Value f3_12697 = get(t8567, NM(116), SITE(5277)); Value dz_12698 = get(t8567, NM(517), SITE(5278)); double a2_12699 = ({ Value t8568 = get(g_12688, NM(103), SITE(5279)); Jmax(num(t8568), num(get(K2_12687, NM(613), SITE(5280)))); }); double b_12700 = ({ Value t8569 = get(g_12688, NM(101), SITE(5281)); Jmin(num(t8569), num(get(K2_12687, NM(614), SITE(5282)))); }); Value XS_12701 = ((b_12700 > a2_12699) ? ({ const Value t8570 = K2_12687; ({ const Value t8571[] = {Value(a2_12699), Value(b_12700), Value(4.0)}; invoke(t8570, NM(615), SITE(5283), t8571, uint32_t(3)); }); }) : Value(array())); double n3_12702 = (num(lengthOf(XS_12701, SITE(5284))) - 1.0); Value con_12704 = ({ const Value t8572 = L5_12693; ({ const Value t8573[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t8572, NM(193), SITE(5285), t8573, uint32_t(1)); }); });
if (truthy(({ const bool t8574 = (b_12700 <= a2_12699); !t8574 ? Value(t8574) : after_12689; }))) {
return undefined;
}

if (!truthy(after_12689)) {
{
double z_12719 = 80.0; double m4_12720 = (num(f3_12697) / num(add(Value(z_12719), dz_12698))); double A3_12721 = (num(get(g_12688, NM(103), SITE(5286))) - 110.0); Value B14_12722 = add(get(g_12688, NM(101), SITE(5287)), Value(110.0)); Value sd_12723 = get(world_12694, NM(516), SITE(5288)); double xa_12725 = Jmax(A3_12721, (({ Value t8576 = get(K2_12687, NM(103), SITE(5289)); (num(t8576) - (({ Value t8575 = get(K2_12687, NM(103), SITE(5290)); (num(t8575) - num(get(K2_12687, NM(613), SITE(5291)))); }) * 1.7)); }) - 30.0)); double xb_12726 = Jmin(num(B14_12722), num(add(({ Value t8578 = get(K2_12687, NM(103), SITE(5292)); add(t8578, Value((({ Value t8577 = get(K2_12687, NM(614), SITE(5293)); (num(t8577) - num(get(K2_12687, NM(103), SITE(5294)))); }) * 1.7))); }), Value(30.0)))); double nn_12727 = Jmax(4.0, std::ceil(((xb_12726 - xa_12725) / 5.0)));
if ((xb_12726 <= xa_12725)) {
return undefined;
}
(void)({ const Value t8579 = c2_12690; invoke(t8579, NM(119), SITE(5295), nullptr, uint32_t(0)); });
{ double i_12731 = 0.0;
for (; (i_12731 <= nn_12727); (i_12731 = (i_12731 + 1.0))) {
{
double X_12732 = (xa_12725 + (((xb_12726 - xa_12725) * i_12731) / nn_12727));
(void)({ const Value t8581 = c2_12690; ({ const Value t8582[] = {({ const Value t8583[] = {Value(X_12732), Value(z_12719)}; call(PX_12695, undefined, t8583, uint32_t(2)); }), ({ const Value t8584[] = {({ Value t8585 = f558(Value(X_12732), world_12694); add(t8585, Value(f560(X_12732, A3_12721, g_12688, B14_12722, sd_12723))); }), Value(z_12719)}; call(PY_12696, undefined, t8584, uint32_t(2)); })}; invoke(t8581, NM(276), SITE(5296), t8582, uint32_t(2)); }); });
}
} }
for (Walk t8586(listed({Value(xb_12726), Value(xa_12725)})); t8586.next();) { Value X_12733 = t8586.now();
(void)({ const Value t8587 = c2_12690; ({ const Value t8588[] = {({ const Value t8589[] = {X_12733, Value(z_12719)}; call(PX_12695, undefined, t8589, uint32_t(2)); }), ({ const Value t8590[] = {Value((num(f558(X_12733, world_12694)) - 4.4)), Value(z_12719)}; call(PY_12696, undefined, t8590, uint32_t(2)); })}; invoke(t8587, NM(276), SITE(5297), t8588, uint32_t(2)); }); });
}
(void)({ const Value t8591 = c2_12690; invoke(t8591, NM(277), SITE(5298), nullptr, uint32_t(0)); });
(void)({ const Value t8593 = ({ const Value t8592[] = {get(K2_12687, NM(611), SITE(5299))}; call(css12_12691, undefined, t8592, uint32_t(1)); }); set(c2_12690, NM(27), t8593, SITE(5300)); t8593; });
(void)({ const Value t8594 = c2_12690; invoke(t8594, NM(204), SITE(5301), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = ({ const Value t8595[] = {({ const Value t8596[] = {get(K2_12687, NM(49), SITE(5302)), get(K2_12687, NM(611), SITE(5303)), Value(0.35)}; call(mixc18_12692, undefined, t8596, uint32_t(3)); }), Value(0.8)}; call(css12_12691, undefined, t8595, uint32_t(2)); }); set(c2_12690, NM(289), t8597, SITE(5304)); t8597; });
(void)({ const double t8598 = 0.9; set(c2_12690, NM(290), Value(t8598), SITE(5305)); t8598; });
(void)({ const Value t8599 = c2_12690; invoke(t8599, NM(291), SITE(5306), nullptr, uint32_t(0)); });
Value S44_12728 = made(SHAPE(75), {listed({construct(global(NM(274), SITE(5307)), nullptr, uint32_t(0)), (less(get(K2_12687, NM(559), SITE(5308)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5309)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G23_12729 = 6.5;
{ double i_12734 = std::floor((xa_12725 / G23_12729));
for (; ((i_12734 * G23_12729) < xb_12726); (i_12734 = (i_12734 + 1.0))) {
{
double X_12735 = (({ double t8602 = i_12734; (t8602 + (0.7 * num(({ const Value t8601[] = {sd_12723, Value(852.0), Value(i_12734)}; call(G.hash_268, undefined, t8601, uint32_t(3)); })))); }) * G23_12729); double up6_12736 = f560(X_12735, A3_12721, g_12688, B14_12722, sd_12723); Value q2_12737 = ({ const Value t8603[] = {sd_12723, Value(853.0), Value(i_12734)}; call(G.hash_268, undefined, t8603, uint32_t(3)); });
if (((up6_12736 < 5.0) || less(q2_12737, Value(0.62), 1))) {
continue;
}
Value k_12738 = (less(q2_12737, Value(0.42), 0) ? TX(499) : TX(504)); Value l_12739 = ({ Value t8605 = ({ Value t8604 = get(K2_12687, NM(508), SITE(5310)); element(t8604, (equal(k_12738, TX(499)) ? TX(566) : k_12738)); }); element(t8605, double(i32(i_12734) & i32(3.0))); }); double T6_12740 = ((equal(k_12738, TX(499)) ? (5.0 + (5.0 * num(({ const Value t8606[] = {sd_12723, Value(854.0), Value(i_12734)}; call(G.hash_268, undefined, t8606, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t8607[] = {sd_12723, Value(854.0), Value(i_12734)}; call(G.hash_268, undefined, t8607, uint32_t(3)); }))))) * m4_12720); double u_12741 = (0.45 + (0.55 * num(({ const Value t8608[] = {sd_12723, Value(855.0), Value(i_12734)}; call(G.hash_268, undefined, t8608, uint32_t(3)); }))));
(void)({ const Value t8609 = K2_12687; ({ const Value t8610[] = {element(element(S44_12728, k_12738), 0.0), l_12739, ({ const Value t8611[] = {Value(X_12735), Value(z_12719)}; call(PX_12695, undefined, t8611, uint32_t(2)); }), add(({ const Value t8612[] = {add(f558(Value(X_12735), world_12694), Value((up6_12736 * u_12741))), Value(z_12719)}; call(PY_12696, undefined, t8612, uint32_t(2)); }), Value(2.0)), Value(T6_12740)}; invoke(t8609, NM(509), SITE(5311), t8610, uint32_t(5)); }); });
}
} }
for (Keys t8613(S44_12728); t8613.next();) { Value k_12742 = t8613.now();
{
(void)({ const Value t8618 = ({ const Value t8614[] = {({ const Value t8615[] = {({ const Value t8616 = L5_12693; ({ const Value t8617[] = {element(element(S44_12728, k_12742), 1.0)}; invoke(t8616, NM(193), SITE(5312), t8617, uint32_t(1)); }); }), get(L5_12693, NM(104), SITE(5313)), Value((0.5 * (1.0 - num(get(L5_12693, NM(502), SITE(5314))))))}; call(mixc18_12692, undefined, t8615, uint32_t(3)); })}; call(css12_12691, undefined, t8614, uint32_t(1)); }); set(c2_12690, NM(27), t8618, SITE(5315)); t8618; });
(void)({ const Value t8619 = c2_12690; ({ const Value t8620[] = {element(element(S44_12728, k_12742), 0.0)}; invoke(t8619, NM(204), SITE(5316), t8620, uint32_t(1)); }); });
(void)({ const double t8621 = 0.7; set(c2_12690, NM(290), Value(t8621), SITE(5317)); t8621; });
(void)({ const Value t8623 = ({ const Value t8622[] = {get(K2_12687, NM(49), SITE(5318)), Value(0.3)}; call(css12_12691, undefined, t8622, uint32_t(2)); }); set(c2_12690, NM(289), t8623, SITE(5319)); t8623; });
(void)({ const Value t8624 = c2_12690; ({ const Value t8625[] = {element(element(S44_12728, k_12742), 0.0)}; invoke(t8624, NM(291), SITE(5320), t8625, uint32_t(1)); }); });
}
}
if ((b_12700 <= a2_12699)) {
return undefined;
}
(void)f559(37.0, 0.0, 37.0, 5.4, ({ const Value t8626[] = {con_12704, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12692, undefined, t8626, uint32_t(3)); }), undefined, c2_12690, n3_12702, XS_12701, PX_12695, PY_12696, css12_12691, K2_12687, world_12694);
(void)f559(37.0, 5.4, 27.6, 5.3, ({ const Value t8627[] = {con_12704, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12692, undefined, t8627, uint32_t(3)); }), Value(false), c2_12690, n3_12702, XS_12701, PX_12695, PY_12696, css12_12691, K2_12687, world_12694);
if (less(get(L5_12693, NM(65), SITE(5321)), Value(0.01), 1)) {
{
(void)({ const Value t8629 = ({ const Value t8628[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12693, NM(65), SITE(5322)))))}; call(css12_12691, undefined, t8628, uint32_t(2)); }); set(c2_12690, NM(27), t8629, SITE(5323)); t8629; });
{ double X_12743 = (std::ceil((a2_12699 / 12.0)) * 12.0);
for (; (X_12743 < b_12700); (void)(X_12743 = (X_12743 + 12.0))) {
(void)({ const Value t8631 = c2_12690; ({ const Value t8632[] = {({ const Value t8633[] = {Value(X_12743), Value(34.0)}; call(PX_12695, undefined, t8633, uint32_t(2)); }), ({ const Value t8634[] = {add(f558(Value(X_12743), world_12694), Value(5.1)), Value(34.0)}; call(PY_12696, undefined, t8634, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t8631, NM(46), SITE(5324), t8632, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f559(27.4, 5.3, 27.4, 6.3, con_12704, undefined, c2_12690, n3_12702, XS_12701, PX_12695, PY_12696, css12_12691, K2_12687, world_12694);
(void)f559(27.4, 6.3, 40.0, 8.2, (less(get(K2_12687, NM(559), SITE(5328)), Value(0.2), 1) ? ({ const Value t8635[] = {get(L5_12693, NM(104), SITE(5325)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12693, NM(502), SITE(5326))))))}; call(mixc18_12692, undefined, t8635, uint32_t(3)); }) : ({ const Value t8636 = L5_12693; ({ const Value t8637[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t8636, NM(193), SITE(5327), t8637, uint32_t(1)); }); })), undefined, c2_12690, n3_12702, XS_12701, PX_12695, PY_12696, css12_12691, K2_12687, world_12694);
double m3_12706 = (num(f3_12697) / num(add(Value(27.4), dz_12698))); double blur3_12707 = ((num(get(K2_12687, NM(618), SITE(5329))) * m3_12706) * 0.5);
(void)({ const Value t8641 = ({ const Value t8638[] = {({ const Value t8639[] = {con_12704, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12692, undefined, t8639, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t8640[] = {Value((blur3_12707 / 20.0))}; call(G.clamp4_264, undefined, t8640, uint32_t(1)); })))))}; call(css12_12691, undefined, t8638, uint32_t(2)); }); set(c2_12690, NM(27), t8641, SITE(5330)); t8641; });
(void)({ const Value t8642 = get(K2_12687, NM(190), SITE(5331)); set(c2_12690, NM(289), t8642, SITE(5332)); t8642; });
(void)({ const double t8643 = 0.8; set(c2_12690, NM(290), Value(t8643), SITE(5333)); t8643; });
{ double X_12744 = (std::ceil((a2_12699 / 7.0)) * 7.0);
for (; (X_12744 <= b_12700); (void)(X_12744 = (X_12744 + 7.0))) {
{
Value x_12745 = ({ const Value t8645[] = {Value(X_12744), Value(27.4)}; call(PX_12695, undefined, t8645, uint32_t(2)); }); Value y_12746 = ({ const Value t8646[] = {f558(Value(X_12744), world_12694), Value(27.4)}; call(PY_12696, undefined, t8646, uint32_t(2)); }); double w_12747 = ((0.42 * m3_12706) + blur3_12707);
(void)({ const Value t8647 = c2_12690; invoke(t8647, NM(119), SITE(5334), nullptr, uint32_t(0)); });
(void)({ const Value t8648 = c2_12690; ({ const Value t8649[] = {Value((num(x_12745) - (w_12747 / 2.0))), Value((num(y_12746) - (5.3 * m3_12706))), Value(w_12747), Value((5.3 * m3_12706))}; invoke(t8648, NM(120), SITE(5335), t8649, uint32_t(4)); }); });
(void)({ const Value t8650 = c2_12690; invoke(t8650, NM(204), SITE(5336), nullptr, uint32_t(0)); });
if ((blur3_12707 < 5.0)) {
(void)({ const Value t8651 = c2_12690; invoke(t8651, NM(291), SITE(5337), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w557(const Call& c) { (void)c;  return Value(f557(c[0], c[1], c[2])); }
// function 47687
Value w632(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13205 = c.fn->held_()[0]; const Value floor9_13217 = c.fn->held_()[1]; Box* trend_13216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13202 = c.fn->held_()[3]; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13200 = c.fn->held_()[5];  Value x2_13291 = c[0]; Value i_13292 = c[1]; 
double w_13293 = ({ double t10003 = ({ Value t10002 = ({ const Value t10000[] = {x2_13291, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10000, uint32_t(3)); }); (num(t10002) * num(({ const Value t10001[] = {Value((num(L5_13205) - num(x2_13291))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10001, uint32_t(3)); }))); }); (t10003 * num(f630(x2_13291, seed2_13132, id_13200))); });
return Value(Jmax(num(floor9_13217), num(({ Value t10010 = ({ const Value t10004[] = {x2_13291}; call(trend_13216->v, undefined, t10004, uint32_t(1)); }); add(t10010, Value((w_13293 * ({ double t10009 = ({ Value t10006 = get(R6_13202, NM(714), SITE(6117)); (num(t10006) * num(({ const Value t10005[] = {seed2_13132->v, add(Value(300.0), id_13200), Value(((num(x2_13291) / num(get(R6_13202, NM(96), SITE(6118)))) * 2.0))}; call(G.noise_269, undefined, t10005, uint32_t(3)); }))); }); (t10009 + ({ Value t10008 = get(R6_13202, NM(715), SITE(6119)); (num(t10008) * ((num(({ const Value t10007[] = {seed2_13132->v, Value(52.0), id_13200, i_13292}; call(G.hash_268, undefined, t10007, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 48011
Value w688(const Call& c) { (void)c;     Value i_13519 = c[0]; 
return Value((equal(get(i_13519, NM(83), SITE(6252)), TX(587)) && equal(get(i_13519, NM(603), SITE(6253)), TX(615))));
}
// placeName 47602
Value f698(Value r4_13570, Value type_13571, Box* NAMES14_13137) { 
return (truthy(({ Value t10307; t10307 = ({ const Value t10308 = get(NAMES14_13137->v, NM(736), SITE(6333)); if (t10308.none()) goto L10306; element(t10308, type_13571); }); L10306: t10307; })) ? ({ Value t10298 = add(({ const Value t10294 = r4_13570; ({ const Value t10295[] = {element(element(get(NAMES14_13137->v, NM(736), SITE(6323)), type_13571), 0.0)}; invoke(t10294, NM(267), SITE(6324), t10295, uint32_t(1)); }); }), TX(67)); add(t10298, ({ const Value t10296 = r4_13570; ({ const Value t10297[] = {element(element(get(NAMES14_13137->v, NM(736), SITE(6325)), type_13571), 1.0)}; invoke(t10296, NM(267), SITE(6326), t10297, uint32_t(1)); }); })); }) : ({ Value t10305 = ({ const Value t10299 = r4_13570; ({ const Value t10300[] = {get(NAMES14_13137->v, NM(60), SITE(6327))}; invoke(t10299, NM(267), SITE(6328), t10300, uint32_t(1)); }); }); add(t10305, ({ const Value t10301 = r4_13570; ({ const Value t10302[] = {({ const Value t10304 = element(get(NAMES14_13137->v, NM(129), SITE(6329)), type_13571); truthy(t10304) ? t10304 : ({ Value t10303 = get(NAMES14_13137->v, NM(129), SITE(6330)); element(t10303, get(NAMES14_13137->v, NM(690), SITE(6331))); }); })}; invoke(t10301, NM(267), SITE(6332), t10302, uint32_t(1)); }); })); }));
}
// owner 47652
Value f731(Value j_13644, Value key7_13645, Box* owners_13159, Box* seed2_13132, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136) { 
return ({ Value t10408 = add(j_13644, key7_13645); f694(owners_13159->v, t10408, Value(function(w732, "", 0, {j_13644, key7_13645, Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0)}, 2)), 900.0); });
}
// across4 48059
Value f742(Value s2_13667, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168, Box* land2_13134, Box* REG_13135) { Globals& G = *now_; 
Value c2_13668 = f736(s2_13667, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double x_13669 = (num(s2_13667) - num(get(c2_13668, NM(461), SITE(6436)))); Value l_13670 = get(c2_13668, NM(707), SITE(6437)); Value a2_13671 = ((x_13669 < 120.0) ? f741(f707(c2_13668, journeys9_13142, JOURNEYS_13136, seed2_13132), land2_13134, REG_13135, seed2_13132) : null); Value b_13672 = (((num(get(c2_13668, NM(101), SITE(6438))) - num(s2_13667)) < 120.0) ? f741(f706(c2_13668, journeys9_13142, JOURNEYS_13136, seed2_13132), land2_13134, REG_13135, seed2_13132) : null);
if (truthy(({ const Value t10435 = a2_13671; !truthy(t10435) ? t10435 : Value(!equal(a2_13671, get(element(l_13670, 0.0), NM(80), SITE(6439)))); }))) {
{
Value h4_13676 = ({ const Value t10436[] = {a2_13671, get(element(l_13670, 0.0), NM(80), SITE(6440))}; call(G.taper_310, undefined, t10436, uint32_t(2)); });
if (less(Value(x_13669), h4_13676, 0)) {
return ({ const Value t10437[] = {element(G.SHAPES_292, a2_13671), ({ Value t10438 = G.SHAPES_292; element(t10438, get(element(l_13670, 0.0), NM(80), SITE(6441))); }), Value((0.5 + (0.5 * num(({ const Value t10439[] = {Value((x_13669 / num(h4_13676)))}; call(G.S2_266, undefined, t10439, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10437, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10442 = b_13672; !truthy(t10442) ? t10442 : Value(!equal(b_13672, get(({ const Value t10440 = l_13670; ({ const Value t10441[] = {Value((-1.0))}; invoke(t10440, NM(81), SITE(6442), t10441, uint32_t(1)); }); }), NM(80), SITE(6443)))); }))) {
{
Value h4_13677 = ({ const Value t10443[] = {b_13672, get(({ const Value t10444 = l_13670; ({ const Value t10445[] = {Value((-1.0))}; invoke(t10444, NM(81), SITE(6444), t10445, uint32_t(1)); }); }), NM(80), SITE(6445))}; call(G.taper_310, undefined, t10443, uint32_t(2)); }); double d_13678 = (num(get(c2_13668, NM(101), SITE(6446))) - num(s2_13667));
if (less(Value(d_13678), h4_13677, 0)) {
return ({ const Value t10446[] = {({ Value t10449 = G.SHAPES_292; element(t10449, get(({ const Value t10447 = l_13670; ({ const Value t10448[] = {Value((-1.0))}; invoke(t10447, NM(81), SITE(6447), t10448, uint32_t(1)); }); }), NM(80), SITE(6448))); }), element(G.SHAPES_292, b_13672), Value((0.5 - (0.5 * num(({ const Value t10450[] = {Value((d_13678 / num(h4_13677)))}; call(G.S2_266, undefined, t10450, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10446, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13670, SITE(6449)), Value(1.0))) {
return ({ Value t10451 = G.SHAPES_292; element(t10451, get(element(l_13670, 0.0), NM(80), SITE(6450))); });
}
double i_13673 = (num(lengthOf(l_13670, SITE(6451))) - 1.0);
while (((i_13673 > 0.0) && less(get(element(l_13670, i_13673), NM(7), SITE(6452)), Value(x_13669), 1))) {
(i_13673 = (i_13673 - 1.0));
}
Value now4_13674 = element(l_13670, i_13673); Value q2_13675 = element(l_13670, (i_13673 + 1.0));
if (truthy(i_13673)) {
{
Value h4_13679 = ({ const Value t10452[] = {get(element(l_13670, (i_13673 - 1.0)), NM(80), SITE(6453)), get(now4_13674, NM(80), SITE(6454))}; call(G.taper_310, undefined, t10452, uint32_t(2)); });
if (less(Value((x_13669 - num(get(now4_13674, NM(7), SITE(6455))))), h4_13679, 0)) {
return ({ const Value t10453[] = {({ Value t10454 = G.SHAPES_292; element(t10454, get(element(l_13670, (i_13673 - 1.0)), NM(80), SITE(6456))); }), ({ Value t10455 = G.SHAPES_292; element(t10455, get(now4_13674, NM(80), SITE(6457))); }), Value((0.5 + (0.5 * num(({ const Value t10456[] = {Value(((x_13669 - num(get(now4_13674, NM(7), SITE(6458)))) / num(h4_13679)))}; call(G.S2_266, undefined, t10456, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10453, uint32_t(3)); });
}
}
}
if (truthy(q2_13675)) {
{
Value h4_13680 = ({ const Value t10457[] = {get(now4_13674, NM(80), SITE(6459)), get(q2_13675, NM(80), SITE(6460))}; call(G.taper_310, undefined, t10457, uint32_t(2)); });
if (less(Value((num(get(q2_13675, NM(7), SITE(6461))) - x_13669)), h4_13680, 0)) {
return ({ const Value t10458[] = {({ Value t10459 = G.SHAPES_292; element(t10459, get(now4_13674, NM(80), SITE(6462))); }), ({ Value t10460 = G.SHAPES_292; element(t10460, get(q2_13675, NM(80), SITE(6463))); }), Value((0.5 - (0.5 * num(({ const Value t10461[] = {Value(((num(get(q2_13675, NM(7), SITE(6464))) - x_13669) / num(h4_13680)))}; call(G.S2_266, undefined, t10461, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10458, uint32_t(3)); });
}
}
}
return ({ Value t10462 = G.SHAPES_292; element(t10462, get(now4_13674, NM(80), SITE(6465))); });
}
Value w742(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f742(c[0], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135)); }
// each4 48206
Value f765(double a2_13762, Value b_13763, Value f3_13764, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
Value c2_13765 = f736(Value(a2_13762), here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168);
while (true) {
{
(void)({ const Value t10570[] = {c2_13765}; call(f3_13764, undefined, t10570, uint32_t(1)); });
if (less(get(c2_13765, NM(101), SITE(6557)), b_13763, 3)) {
break;
}
(void)(c2_13765 = f736(add(get(c2_13765, NM(101), SITE(6558)), Value(0.01)), here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168));
}
}
return undefined;
}
// put7 49345
Value f830(double X2_14213, Value m4_14214, Value more8_14215, Value out10_14182, Value side8_14177, double n3_14193, double id_14192, Value w_14173, bool front7_14191, Value q2_14181) { 
double k2_14216 = f829(X2_14213, m4_14214, w_14173, side8_14177, front7_14191, q2_14181);
(void)({ const Value t11134 = out10_14182; ({ const Value t11135[] = {({ Obj* t11136 = object(8); t11136->put(NM(481), Value(X2_14213)); t11136->put(NM(271), side8_14177); t11136->put(NM(522), Value((30.0 + k2_14216))); t11136->put(NM(171), Value((num(side8_14177) * k2_14216))); t11136->put(NM(126), Value(n3_14193)); t11136->put(NM(532), Value(id_14192)); t11136->put(NM(370), Value(1.0)); copyInto(t11136, more8_14215); Value{t11136}; })}; invoke(t11134, NM(2), SITE(6957), t11135, uint32_t(1)); }); });
return undefined;
}
// r4 56198
Value f925(double k_15021, Value sd_15013, Value n3_15014, Value i_15015) { Globals& G = *now_; 
return ({ const Value t12880[] = {sd_15013, Value(((1200.0 + (num(n3_15014) * 16.0)) + k_15021)), i_15015}; call(G.hash_268, undefined, t12880, uint32_t(3)); });
}
// function 56584
Value w947(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15285 = c.fn->held_()[0]; const Value z_15286 = c.fn->held_()[1]; const Value a2_15284 = c.fn->held_()[2];  Value i_15288 = c[0]; Value j_15289 = c[1]; 
double d_15290 = ({ double t13347 = (((num(add(i_15288, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13347 * G.APART3_1839); }); double y_15291 = ({ double t13348 = G.TALL4_1841; (t13348 * (1.0 - (num(add(j_15289, Value(0.5))) / 20.0))); });
return Value(({ double t13353 = ({ Value t13351 = ({ const Value t13349[] = {Value(d_15290)}; call(G.wave_1847, undefined, t13349, uint32_t(1)); }); (num(t13351) * f942(d_15290, add(b_15285, ({ const Value t13350[] = {Value((num(z_15286) - num(b_15285))), Value(8.0), Value(G.NEAR3_1856)}; call(G.clamp4_264, undefined, t13350, uint32_t(3)); })), y_15291, a2_15284, b_15285)); }); (t13353 * (1.0 - num(({ const Value t13352[] = {Value(y_15291), Value(2.4), Value(G.TALL4_1841)}; call(G.ease_267, undefined, t13352, uint32_t(3)); })))); }));
}
// skis 58279
Value w1074(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value it_15498 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
for (Walk t14476(listed({Value(0.0), Value(0.075)})); t14476.next();) { Value q2_15556 = t14476.now();
(void)({ Value t14478 = listed({listed({Value((num(x_15496) - 0.74)), add(add(y_15497, Value(0.02)), q2_15556)}), listed({add(x_15496, Value(0.8)), add(add(y_15497, Value(0.1)), q2_15556)}), listed({add(x_15496, Value(0.9)), add(add(y_15497, Value(0.16)), q2_15556)})}); f984(t14478, 0.035, (truthy(q2_15556) ? it_15498 : ({ const Value t14477[] = {TX(893)}; call(tint4_15488, undefined, t14477, uint32_t(1)); })), line10_15489, c2_15485, w_15486); });
}
(void)({ Value t14480 = listed({listed({Value((num(x_15496) - 0.5)), Value((num(y_15497) - 0.02))}), listed({add(x_15496, Value(0.66)), add(y_15497, Value(0.02))})}); f984(t14480, 0.016, ({ const Value t14479[] = {TX(894)}; call(tint4_15488, undefined, t14479, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// l 62641
Value f1223(Value d_16841, Value n3_16831, Value F6_16828, Value S44_16821, Value y12_16830, Value M7_16832, Value ym_16833, Value N8_16827, Value y02_16829) { 
return (truthy(n3_16831) ? ({ const Value t19041 = listed({listed({F6_16828, get(S44_16821, NM(60), SITE(12075)), y12_16830}), listed({M7_16832, get(S44_16821, NM(60), SITE(12076)), ym_16833}), listed({N8_16827, add(get(S44_16821, NM(60), SITE(12077)), n3_16831), y02_16829}), listed({N8_16827, Value((num(get(S44_16821, NM(129), SITE(12078))) - num(n3_16831))), y02_16829}), listed({M7_16832, get(S44_16821, NM(129), SITE(12079)), ym_16833}), listed({F6_16828, get(S44_16821, NM(129), SITE(12080)), y12_16830})}); ({ const Value t19042[] = {Value(function(w1224, "", 1, {d_16841}, 2))}; invoke(t19041, NM(16), SITE(12081), t19042, uint32_t(1)); }); }) : ({ const Value t19043 = listed({listed({F6_16828, get(S44_16821, NM(60), SITE(12082)), y12_16830}), listed({N8_16827, get(S44_16821, NM(60), SITE(12083)), y02_16829}), listed({N8_16827, get(S44_16821, NM(129), SITE(12084)), y02_16829}), listed({F6_16828, get(S44_16821, NM(129), SITE(12085)), y12_16830})}); ({ const Value t19044[] = {Value(function(w1225, "", 1, {d_16841}, 2))}; invoke(t19043, NM(16), SITE(12086), t19044, uint32_t(1)); }); }));
}
// Y 62846
Value w1255(const Call& c) { (void)c;   const Value PY_17015 = c.fn->held_()[0]; const Value i_17007 = c.fn->held_()[1]; const Value z_17021 = c.fn->held_()[2]; const double m3_17022 = num(c.fn->held_()[3]); const Value level2_17009 = c.fn->held_()[4]; const Value world_17011 = c.fn->held_()[5];  Value y_17024 = c[0]; Value t19291 = c[1]; if (t19291.undef()) t19291 = Value(0.0); Value x_17025 = t19291; 
return Value(({ Value t19293 = ({ const Value t19292[] = {f1252(add(get(i_17007, NM(103), SITE(12245)), x_17025), level2_17009, world_17011), z_17021}; call(PY_17015, undefined, t19292, uint32_t(2)); }); (num(t19293) - (num(y_17024) * m3_17022)); }));
}
// function 63666
Value w1306(const Call& c) { (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value x_17276 = c.fn->held_()[2]; const Value r4_17248 = c.fn->held_()[3]; const Value q2_17277 = c.fn->held_()[4]; const Value i_17235 = c.fn->held_()[5];  Value K3_17280 = c[0]; Value B14_17281 = c[1]; 
return f1332(B14_17281, look7_17246, P15_17247, x_17276, f1295(add(Value(20.0), q2_17277), i_17235));
}
// function 64785
Value w1446(const Call& c) { (void)c;     Value S44_17689 = c[0]; 
return ({ Obj* t21834 = object(5); copyInto(t21834, ({ const Value t21835 = S44_17689; ({ const Value t21836[] = {TX(1122)}; invoke(t21835, NM(425), SITE(13847), t21836, uint32_t(1)); }); })); t21834->put(NM(297), Value(2.0)); t21834->put(NM(597), TX(1479)); t21834->put(NM(286), Value(1.0)); t21834->put(NM(901), TX(1480)); Value{t21834}; });
}
// function 65373
Value w1551(const Call& c) { (void)c;     Value a2_17908 = c[0]; 
return ({ const Value t23203 = a2_17908; ({ const Value t23204[] = {TX(1431), Value(3.0)}; invoke(t23203, NM(1140), SITE(14738), t23204, uint32_t(2)); }); });
}
// function 65661
Value w1583(const Call& c) { (void)c;     Value a2_17992 = c[0]; 
return Value(({ const double t23879 = 1.0; set(a2_17992, NM(370), Value(t23879), SITE(15194)); t23879; }));
}
// function 66362
Value w1660(const Call& c) { (void)c;   const Value S44_18150 = c.fn->held_()[0];  Value a2_18155 = c[0]; Value i_18156 = c[1]; 
return ({ const Value t25341 = a2_18155; ({ const Value t25342[] = {add(add(get(S44_18150, NM(7), SITE(16249)), Value(2.0)), i_18156), get(S44_18150, NM(522), SITE(16250))}; invoke(t25341, NM(1136), SITE(16251), t25342, uint32_t(2)); }); });
}
// function 66815
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18290 = c[0]; Value i_18291 = c[1]; 
return ({ const Value t26127 = a2_18290; ({ const Value t26128[] = {Value(({ double t26129 = G.BOARD2_2132; (t26129 + (truthy(i_18291) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t26127, NM(1136), SITE(16728), t26128, uint32_t(2)); }); });
}
// takeIn 67735
static Sleeper g1818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18604 = c[0]; Value a2_18605 = c[1]; Value b_18606 = c[2]; 
(void)(co_await Each{({ const Value t28126 = a2_18605; ({ const Value t28127[] = {({ Value t28129 = get(b_18606, NM(7), SITE(18014)); add(t28129, Value((({ Value t28128 = get(b_18606, NM(7), SITE(18015)); less(t28128, get(a2_18605, NM(7), SITE(18016)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18604, NM(522), SITE(18017))}; invoke(t28126, NM(1136), SITE(18018), t28127, uint32_t(2)); }); })});
(void)({ const double t28131 = (({ Value t28130 = get(b_18606, NM(7), SITE(18019)); less(t28130, get(a2_18605, NM(7), SITE(18020)), 0); }) ? (-1.0) : 1.0); set(a2_18605, NM(370), Value(t28131), SITE(18021)); t28131; });
(void)({ const double t28132 = 1.0; set(a2_18605, NM(400), Value(t28132), SITE(18022)); t28132; });
(void)({ const Value t28133 = TX(1378); set(a2_18605, NM(361), t28133, SITE(18023)); t28133; });
(void)({ const Value t28134[] = {S44_18604, a2_18605, b_18606}; call(G.wheel2_2179, undefined, t28134, uint32_t(3)); });
if (equal(get(get(S44_18604, NM(1145), SITE(18024)), NM(83), SITE(18025)), TX(55))) {
(void)(co_await Each{({ const Value t28135 = a2_18605; ({ const Value t28136[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28135, NM(143), SITE(18026), t28136, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t28137 = a2_18605; ({ const Value t28138[] = {made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28137, NM(690), SITE(18027), t28138, uint32_t(1)); }); })});
}
(void)({ const bool t28139 = true; set(b_18606, NM(1144), Value(t28139), SITE(18028)); t28139; });
co_return undefined;
}
Value w1818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 68025
static Sleeper g1834(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18686 = c[0]; Value car3_18687 = c[1]; 
(void)(co_await Each{({ const Value t28638 = S44_18686; ({ const Value t28639[] = {({ const Value t28640 = S44_18686; ({ const Value t28641[] = {Value(2.0), Value(6.0)}; invoke(t28640, NM(126), SITE(18358), t28641, uint32_t(2)); }); })}; invoke(t28638, NM(1079), SITE(18359), t28639, uint32_t(1)); }); })});
Value o_18688 = ({ const Value t28642 = car3_18687; ({ const Value t28643[] = {({ const Value t28644 = S44_18686; ({ const Value t28645[] = {TX(1345), TX(1122), TX(1168), TX(1121)}; invoke(t28644, NM(1137), SITE(18360), t28645, uint32_t(4)); }); }), Value(0.8)}; invoke(t28642, NM(143), SITE(18361), t28643, uint32_t(2)); }); }); Value L5_18689 = get(get(S44_18686, NM(219), SITE(18362)), NM(104), SITE(18363)); Value k_18690 = (truthy(({ const Value t28649 = S44_18686; ({ const Value t28650[] = {Value(0.8)}; invoke(t28649, NM(124), SITE(18365), t28650, uint32_t(1)); }); })) ? ({ const Value t28646[] = {S44_18686}; call(G.breed_2176, undefined, t28646, uint32_t(1)); }) : ({ const Value t28647 = S44_18686; ({ const Value t28648[] = {((equal(L5_18689, TX(56)) || equal(L5_18689, TX(49))) ? listed({TX(1145), TX(1369), TX(1170), TX(1167)}) : (equal(L5_18689, TX(531)) ? listed({TX(1369), TX(1167), TX(1170), TX(1369)}) : (equal(L5_18689, TX(527)) ? listed({TX(1485), TX(1369), TX(1486), TX(1487)}) : (equal(L5_18689, TX(47)) ? listed({TX(1054), TX(1369), TX(1476), TX(1167)}) : (equal(L5_18689, TX(48)) ? listed({TX(1477), TX(1369), TX(81), TX(1145)}) : listed({TX(1145), TX(1485), TX(1369)}))))))}; invoke(t28647, NM(1137), SITE(18364), t28648, uint32_t(1)); }); })); Value d_18691 = ({ const Value t28651 = S44_18686; ({ const Value t28652[] = {k_18690, o_18688}; invoke(t28651, NM(1139), SITE(18366), t28652, uint32_t(2)); }); }); Value spot7_18692 = ({ const Value t28653 = S44_18686; ({ const Value t28654[] = {Value(({ Value t28657 = get(car3_18687, NM(7), SITE(18367)); (num(t28657) - num(({ const Value t28655 = S44_18686; ({ const Value t28656[] = {Value(3.0), Value(7.0)}; invoke(t28655, NM(126), SITE(18368), t28656, uint32_t(2)); }); }))); })), ({ Value t28660 = get(car3_18687, NM(7), SITE(18369)); add(t28660, ({ const Value t28658 = S44_18686; ({ const Value t28659[] = {Value(3.0), Value(7.0)}; invoke(t28658, NM(126), SITE(18370), t28659, uint32_t(2)); }); })); })}; invoke(t28653, NM(1137), SITE(18371), t28654, uint32_t(2)); }); }); Value z_18693 = (truthy(({ const Value t28661 = S44_18686; ({ const Value t28662[] = {Value(0.6)}; invoke(t28661, NM(124), SITE(18374), t28662, uint32_t(1)); }); })) ? get(G.Z_2173, NM(1189), SITE(18372)) : get(G.Z_2173, NM(158), SITE(18373)));
if (truthy(({ const Value t28663 = S44_18686; ({ const Value t28664[] = {Value(0.4)}; invoke(t28663, NM(124), SITE(18375), t28664, uint32_t(1)); }); }))) {
(void)({ const Value t28665[] = {S44_18686, d_18691}; call(G.bark_2177, undefined, t28665, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28666 = o_18688; ({ const Value t28667[] = {(equal(z_18693, get(G.Z_2173, NM(158), SITE(18376))) ? Value((less(spot7_18692, Value(0.0), 0) ? Jmin(num(spot7_18692), (-12.0)) : Jmax(num(spot7_18692), 17.5))) : spot7_18692), z_18693}; invoke(t28666, NM(1136), SITE(18377), t28667, uint32_t(2)); }); })});
(void)({ const Value t28668 = TX(635); set(o_18688, NM(361), t28668, SITE(18378)); t28668; });
(void)({ const Value t28669 = TX(635); set(o_18688, NM(84), t28669, SITE(18379)); t28669; });
(void)(co_await Each{({ const Value t28670[] = {S44_18686, d_18691, ({ const Value t28671 = S44_18686; ({ const Value t28672[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28671, NM(1137), SITE(18380), t28672, uint32_t(3)); }); })}; call(G.sniff_7536, undefined, t28670, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28673[] = {S44_18686, d_18691}; call(G.pee_7537, undefined, t28673, uint32_t(2)); })});
if (truthy(({ const Value t28674 = S44_18686; ({ const Value t28675[] = {Value(0.4)}; invoke(t28674, NM(124), SITE(18381), t28675, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28676[] = {S44_18686, d_18691, Value(1.0)}; call(G.sniff_7536, undefined, t28676, uint32_t(3)); })});
Value p_18694 = (co_await Each{({ const Value t28677[] = {S44_18686, d_18691, Value((truthy(({ const Value t28678 = G.SMALL3_2175; ({ const Value t28679[] = {k_18690}; invoke(t28678, NM(84), SITE(18382), t28679, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7538, undefined, t28677, uint32_t(3)); })});
(void)({ const Value t28680 = TX(509); set(o_18688, NM(361), t28680, SITE(18383)); t28680; });
(void)({ const Value t28681 = ({ 0.0; undefined; }); set(o_18688, NM(84), t28681, SITE(18384)); t28681; });
(void)(co_await Each{({ const Value t28682[] = {S44_18686, o_18688, p_18694}; call(G.pickup_7539, undefined, t28682, uint32_t(3)); })});
}
}
(void)({ const Value t28683 = TX(509); set(o_18688, NM(361), t28683, SITE(18385)); t28683; });
(void)({ const Value t28684 = ({ 0.0; undefined; }); set(o_18688, NM(84), t28684, SITE(18386)); t28684; });
(void)({ const bool t28685 = false; set(d_18691, NM(1141), Value(t28685), SITE(18387)); t28685; });
if (truthy(({ const Value t28686 = S44_18686; ({ const Value t28687[] = {Value(0.35)}; invoke(t28686, NM(124), SITE(18388), t28687, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28688 = o_18688; ({ const Value t28689[] = {add(get(car3_18687, NM(7), SITE(18389)), Value(1.8)), get(car3_18687, NM(271), SITE(18390))}; invoke(t28688, NM(1136), SITE(18391), t28689, uint32_t(2)); }); })});
Value b_18695 = ({ const Value t28690 = S44_18686; ({ const Value t28691[] = {TX(1282), add(get(o_18688, NM(7), SITE(18392)), Value(0.6)), Value((num(get(o_18688, NM(522), SITE(18393))) - 0.05))}; invoke(t28690, NM(411), SITE(18394), t28691, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28692 = o_18688; ({ const Value t28693[] = {TX(807), Value(1.2), made(SHAPE(182), {TX(1262)})}; invoke(t28692, NM(1140), SITE(18395), t28693, uint32_t(3)); }); })});
(void)({ const bool t28694 = true; set(d_18691, NM(1141), Value(t28694), SITE(18396)); t28694; });
(void)(co_await Each{({ const Value t28695 = d_18691; ({ const Value t28696[] = {Value((num(get(b_18695, NM(7), SITE(18397))) - 0.5)), Value((num(get(o_18688, NM(522), SITE(18398))) - 0.06))}; invoke(t28695, NM(1136), SITE(18399), t28696, uint32_t(2)); }); })});
(void)({ const double t28697 = 1.0; set(d_18691, NM(370), Value(t28697), SITE(18400)); t28697; });
(void)({ const double t28698 = 0.9; set(d_18691, NM(1001), Value(t28698), SITE(18401)); t28698; });
(void)({ const Value t28699 = S44_18686; ({ const Value t28700[] = {TX(1372), Value((-26.0)), d_18691}; invoke(t28699, NM(1122), SITE(18402), t28700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28701 = o_18688; ({ const Value t28702[] = {TX(1212), ({ const Value t28703 = S44_18686; ({ const Value t28704[] = {Value(4.0), Value(8.0)}; invoke(t28703, NM(126), SITE(18403), t28704, uint32_t(2)); }); })}; invoke(t28701, NM(1140), SITE(18404), t28702, uint32_t(2)); }); })});
(void)({ const double t28705 = 0.0; set(d_18691, NM(1001), Value(t28705), SITE(18405)); t28705; });
(void)({ const bool t28706 = false; set(d_18691, NM(1141), Value(t28706), SITE(18406)); t28706; });
(void)({ const bool t28707 = true; set(b_18695, NM(1144), Value(t28707), SITE(18407)); t28707; });
}
}
(void)(co_await Each{({ const Value t28708 = car3_18687; ({ const Value t28709[] = {o_18688, Value(0.8)}; invoke(t28708, NM(1147), SITE(18408), t28709, uint32_t(2)); }); })});
co_return undefined;
}
Value w1834(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1834(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69099
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18723 = c[0]; 
const Value t28755 = listOf(({ const Value t28754[] = {S44_18723, TX(1122), Value(2.0)}; call(G.group5_2186, undefined, t28754, uint32_t(3)); })); Value a2_18724 = element(t28755, 0.0); Value b_18725 = element(t28755, 1.0);
(void)(co_await Each{({ const Value t28756 = S44_18723; ({ const Value t28757[] = {({ const Value t28758 = a2_18724; ({ const Value t28759[] = {add(get(S44_18723, NM(7), SITE(18426)), Value(0.5)), get(S44_18723, NM(522), SITE(18427)), G.slow3_2185}; invoke(t28758, NM(1136), SITE(18428), t28759, uint32_t(3)); }); }), ({ const Value t28760 = b_18725; ({ const Value t28761[] = {Value((num(get(S44_18723, NM(7), SITE(18429))) - 0.5)), get(S44_18723, NM(522), SITE(18430)), G.slow3_2185}; invoke(t28760, NM(1136), SITE(18431), t28761, uint32_t(3)); }); })}; invoke(t28756, NM(292), SITE(18432), t28757, uint32_t(2)); }); })});
(void)({ const double t28762 = 1.0; set(a2_18724, NM(370), Value(t28762), SITE(18433)); t28762; });
(void)({ const double t28763 = 1.0; set(b_18725, NM(370), Value(t28763), SITE(18434)); t28763; });
(void)(co_await Each{({ const Value t28764 = S44_18723; ({ const Value t28765[] = {({ const Value t28766 = b_18725; ({ const Value t28767[] = {TX(588), ({ const Value t28768 = S44_18723; ({ const Value t28769[] = {Value(6.0), Value(9.0)}; invoke(t28768, NM(126), SITE(18435), t28769, uint32_t(2)); }); }), made(SHAPE(182), {TX(1080)})}; invoke(t28766, NM(1140), SITE(18436), t28767, uint32_t(3)); }); }), ({ const Value t28770 = a2_18724; ({ const Value t28771[] = {TX(636), Value(6.0)}; invoke(t28770, NM(1140), SITE(18437), t28771, uint32_t(2)); }); })}; invoke(t28764, NM(292), SITE(18438), t28765, uint32_t(2)); }); })});
(void)({ const double t28772 = (-1.0); set(a2_18724, NM(370), Value(t28772), SITE(18439)); t28772; });
(void)({ const double t28773 = (-1.0); set(b_18725, NM(370), Value(t28773), SITE(18440)); t28773; });
(void)(co_await Each{({ const Value t28774 = S44_18723; ({ const Value t28775[] = {({ const Value t28776 = a2_18724; ({ const Value t28777[] = {TX(1141), ({ const Value t28778 = S44_18723; ({ const Value t28779[] = {Value(5.0), Value(8.0)}; invoke(t28778, NM(126), SITE(18441), t28779, uint32_t(2)); }); }), made(SHAPE(182), {TX(1230)})}; invoke(t28776, NM(1140), SITE(18442), t28777, uint32_t(3)); }); }), ({ const Value t28780 = b_18725; ({ const Value t28781[] = {TX(286), Value(5.0)}; invoke(t28780, NM(1140), SITE(18443), t28781, uint32_t(2)); }); })}; invoke(t28774, NM(292), SITE(18444), t28775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28782 = S44_18723; ({ const Value t28783[] = {({ const Value t28784 = a2_18724; ({ const Value t28785[] = {TX(1264), Value(1.6)}; invoke(t28784, NM(1140), SITE(18445), t28785, uint32_t(2)); }); }), ({ const Value t28786 = b_18725; ({ const Value t28787[] = {TX(1264), Value(1.6)}; invoke(t28786, NM(1140), SITE(18446), t28787, uint32_t(2)); }); })}; invoke(t28782, NM(292), SITE(18447), t28783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28788 = S44_18723; ({ const Value t28789[] = {({ const Value t28790 = a2_18724; ({ const Value t28791[] = {G.slow3_2185}; invoke(t28790, NM(690), SITE(18448), t28791, uint32_t(1)); }); }), ({ const Value t28792 = b_18725; ({ const Value t28793[] = {G.slow3_2185}; invoke(t28792, NM(690), SITE(18449), t28793, uint32_t(1)); }); })}; invoke(t28788, NM(292), SITE(18450), t28789, uint32_t(2)); }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69162
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18746 = c.fn->held_()[0];  Value a2_18751 = c[0]; Value i_18752 = c[1]; 
return ({ const Value t28967 = a2_18751; ({ const Value t28968[] = {Value(({ double t28969 = (num(get(S44_18746, NM(7), SITE(18562))) - 2.4); (t28969 + (num(i_18752) * 0.6)); })), get(S44_18746, NM(522), SITE(18563)), G.slow3_2185}; invoke(t28967, NM(1136), SITE(18564), t28968, uint32_t(3)); }); });
}
// function 69473
Value w1908(const Call& c) { (void)c;     Value a2_18877 = c[0]; 
return ({ const Value t29705 = a2_18877; ({ const Value t29706[] = {Value(0.0)}; invoke(t29705, NM(143), SITE(19059), t29706, uint32_t(1)); }); });
}
// function 72205
Value w1953(const Call& c) { (void)c;   const double W9_19203 = num(c.fn->held_()[0]); const Value c2_19117 = c.fn->held_()[1]; const Value q2_19123 = c.fn->held_()[2];   
(void)({ const double t30452 = W9_19203; set(c2_19117, NM(290), Value(t30452), SITE(19717)); t30452; });
(void)({ const Value t30453 = c2_19117; ({ const Value t30454[] = {get(q2_19123, NM(129), SITE(19718))}; invoke(t30453, NM(291), SITE(19719), t30454, uint32_t(1)); }); });
return undefined;
}
// h4 74790
Value f2009(Value q3_20106, Value H7_20007, Value r4_20068, double I2_20087) { Globals& G = *now_; 
return ({ const Value t32344[] = {get(H7_20007, NM(516), SITE(20889)), add(Value((3200.0 + (num(get(r4_20068, NM(1291), SITE(20890))) * 16.0))), q3_20106), Value(I2_20087)}; call(G.hash_268, undefined, t32344, uint32_t(3)); });
}
Value w2009(const Call& c) { (void)c; const Value H7_20007 = c.fn->held_()[0]; const Value r4_20068 = c.fn->held_()[1]; const double I2_20087 = num(c.fn->held_()[2]); return Value(f2009(c[0], H7_20007, r4_20068, I2_20087)); }
// deep4 75013
Value f2024(double i_20351, Value z_20320, Value H7_20317, Value land2_20333, double G23_20338, double zz_20336) { 
Value id_20352 = glue({TX(1813), z_20320, TX(115), Value(i_20351)});
Value q2_20353 = ({ const Value t32624 = get(H7_20317, NM(1327), SITE(21115)); ({ const Value t32625[] = {id_20352}; invoke(t32624, NM(75), SITE(21116), t32625, uint32_t(1)); }); });
if (({ Value t32626 = q2_20353; equal(t32626, ({ 0.0; undefined; })); })) {
{
(void)(q2_20353 = Value(1000000000.0));
{ double e_20354 = (-2.0);
for (; (e_20354 <= 2.0); (e_20354 = (e_20354 + 1.0))) {
(void)(q2_20353 = Value(({ Value t32630 = q2_20353; Jmin(num(t32630), num(({ const Value t32628 = land2_20333; ({ const Value t32629[] = {Value(((i_20351 + (e_20354 * 0.22)) * G23_20338)), Value(zz_20336)}; invoke(t32628, NM(81), SITE(21117), t32629, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32631 = get(H7_20317, NM(1327), SITE(21118)); ({ const Value t32632[] = {id_20352, q2_20353}; invoke(t32631, NM(76), SITE(21119), t32632, uint32_t(2)); }); });
}
}
return q2_20353;
}
// n3 75784
Value f2033(Value x_20399) { 
return (truthy(({ const Value t32683 = global(NM(305), SITE(21173)); ({ const Value t32684[] = {x_20399}; invoke(t32683, NM(1343), SITE(21174), t32684, uint32_t(1)); }); })) ? x_20399 : Value(0.0));
}
// function 79400
Value w2104(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0]; const double line10_20828 = num(c.fn->held_()[1]); const Value S44_20827 = c.fn->held_()[2];  Value X_20831 = c[0]; Value t_20832 = c[1]; Value i_20833 = c[2]; 
double r4_20834 = (0.05 + (0.17 * Jpow(num(({ const Value t33731[] = {sd_20699, Value(1032.0), i_20833}; call(G.hash_268, undefined, t33731, uint32_t(3)); })), 2.2))); double v_20835 = ({ double t33734 = (line10_20828 + (0.5 * num(({ const Value t33732[] = {sd_20699, Value(1010.0), Value((num(X_20831) / 13.0))}; call(G.noise_269, undefined, t33732, uint32_t(3)); })))); (t33734 + ((num(({ const Value t33733[] = {sd_20699, Value(1033.0), i_20833}; call(G.hash_268, undefined, t33733, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20835 < (num(t_20832) - 0.6))) {
(void)({ const Value t33735 = S44_20827; ({ const Value t33736[] = {listed({X_20831, Value(v_20835), Value(r4_20834), i_20833})}; invoke(t33735, NM(2), SITE(21664), t33736, uint32_t(1)); }); });
}
return undefined;
}
// beams 81369
Value f2268(Value K2_22024, double wood5_22025) { Globals& G = *now_; 
const Value t35740 = K2_22024; needObject(t35740); Value c2_22026 = get(t35740, NM(186), SITE(22760)); Value css12_22027 = get(t35740, NM(479), SITE(22761)); Value L5_22028 = get(t35740, NM(207), SITE(22762)); Value here3_22029 = get(t35740, NM(504), SITE(22763)); Value PX_22030 = get(t35740, NM(523), SITE(22764)); Value PY_22031 = get(t35740, NM(524), SITE(22765)); Value s2_22032 = get(t35740, NM(103), SITE(22766)); Value f3_22033 = get(t35740, NM(116), SITE(22767)); Value dz_22034 = get(t35740, NM(517), SITE(22768)); Value box11_22035 = get(t35740, NM(488), SITE(22769)); Value right2_22036 = get(t35740, NM(526), SITE(22770)); Value world_22037 = get(t35740, NM(515), SITE(22771)); double thick_22038 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_22029, NM(730), SITE(22772))))) * 260.0))); double a2_22039 = ({ double t35751 = ({ double t35749 = ({ double t35747 = ({ double t35744 = ({ double t35742 = (wood5_22025 * num(get(L5_22028, NM(513), SITE(22773)))); (t35742 * num(({ const Value t35741[] = {get(L5_22028, NM(547), SITE(22774)), Value((-0.2)), Value(3.5)}; call(G.ease_267, undefined, t35741, uint32_t(3)); }))); }); (t35744 * (1.0 - num(({ const Value t35743[] = {get(L5_22028, NM(547), SITE(22775)), Value(26.0), Value(42.0)}; call(G.ease_267, undefined, t35743, uint32_t(3)); })))); }); (t35747 * num(({ const Value t35745[] = {Value((((thick_22038 - 0.03) * 2.2) + (0.5 * num(({ const Value t35746 = get(K2_22024, NM(1450), SITE(22776)); truthy(t35746) ? t35746 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t35745, uint32_t(1)); }))); }); (t35749 * (1.0 - num(({ const Value t35748[] = {get(L5_22028, NM(1255), SITE(22777)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t35748, uint32_t(3)); })))); }); (t35751 * (1.0 - num(({ const Value t35750[] = {get(K2_22024, NM(296), SITE(22778)), Value(45.0), Value(80.0)}; call(G.ease_267, undefined, t35750, uint32_t(3)); })))); });
if ((a2_22039 < 0.02)) {
return undefined;
}
if (truthy(get(K2_22024, NM(1408), SITE(22779)))) {
return undefined;
}
Value V5_22040 = f2267(K2_22024); double z_22041 = 64.0; Value Z7_22042 = add(Value(z_22041), dz_22034); double m3_22043 = (num(f3_22033) / num(Z7_22042)); double G23_22044 = 13.0; double i0_22045 = (std::floor(((num(s2_22032) - (({ Value t35753 = ({ const Value t35752[] = {s2_22032, Value(z_22041)}; call(PX_22030, undefined, t35752, uint32_t(2)); }); (num(t35753) - num(get(box11_22035, NM(7), SITE(22780)))); }) / m3_22043)) / G23_22044)) - 9.0); double i1_22046 = (std::ceil((num(add(s2_22032, Value(((num(right2_22036) - num(({ const Value t35754[] = {s2_22032, Value(z_22041)}; call(PX_22030, undefined, t35754, uint32_t(2)); }))) / m3_22043)))) / G23_22044)) + 9.0); double si_22047 = std::sin(Jmax(num(get(V5_22040, NM(547), SITE(22781))), 0.02)); bool toward3_22048 = less(get(V5_22040, NM(1136), SITE(22782)), Value(0.0), 1); double wide4_22049 = ((num(right2_22036) - num(get(box11_22035, NM(7), SITE(22783)))) * 0.75);
{ double i_22050 = i0_22045;
for (; (i_22050 <= i1_22046); (i_22050 = (i_22050 + 1.0))) {
{
Value r4_22051 = ({ const Value t35756[] = {get(world_22037, NM(516), SITE(22784)), Value(891.0), Value(i_22050)}; call(G.hash_268, undefined, t35756, uint32_t(3)); });
if (less(r4_22051, Value(0.62), 1)) {
continue;
}
double X_22052 = (num(({ double t35758 = i_22050; add(Value(t35758), ({ const Value t35757[] = {get(world_22037, NM(516), SITE(22785)), Value(892.0), Value(i_22050)}; call(G.hash_268, undefined, t35757, uint32_t(3)); })); })) * G23_22044); double high4_22053 = (4.0 + (6.0 * num(({ const Value t35759[] = {get(world_22037, NM(516), SITE(22786)), Value(893.0), Value(i_22050)}; call(G.hash_268, undefined, t35759, uint32_t(3)); }))));
if (less(({ Value t35761; t35761 = ({ const Value t35762 = get(K2_22024, NM(104), SITE(22787)); if (t35762.none()) goto L35760; const Value t35763 = get(t35762, NM(531), SITE(22788)); if (t35763.none()) goto L35760; ({ const Value t35764[] = {Value(X_22052), Value(z_22041)}; call(t35763, t35762, t35764, uint32_t(2)); }); }); L35760: t35761; }), Value(3.0), 1)) {
continue;
}
Value x02_22054 = ({ const Value t35765[] = {Value(X_22052), Value(z_22041)}; call(PX_22030, undefined, t35765, uint32_t(2)); }); Value y02_22055 = ({ const Value t35766[] = {add(({ const Value t35767 = world_22037; ({ const Value t35768[] = {Value(X_22052)}; invoke(t35767, NM(42), SITE(22789), t35768, uint32_t(1)); }); }), Value(high4_22053)), Value(z_22041)}; call(PY_22031, undefined, t35766, uint32_t(2)); }); double t_22056 = Jmin(Jmin((high4_22053 / si_22047), 75.0), (toward3_22048 ? ({ double t35769 = (num(Z7_22042) - 24.0); (t35769 / num(get(V5_22040, NM(1136), SITE(22790)))); }) : 75.0)); double k_22057 = (num(Z7_22042) / (num(Z7_22042) - (t_22056 * num(get(V5_22040, NM(1136), SITE(22791)))))); Value x12_22058 = ({ Value t35770 = get(V5_22040, NM(7), SITE(22792)); add(t35770, Value(((num(x02_22054) - num(get(V5_22040, NM(7), SITE(22793)))) * k_22057))); }); Value y12_22059 = ({ Value t35771 = get(V5_22040, NM(8), SITE(22794)); add(t35771, Value(((num(y02_22055) - num(get(V5_22040, NM(8), SITE(22795)))) * k_22057))); }); double w_22060 = ((0.5 + (1.9 * num(r4_22051))) * m3_22043);
if (((Jmax(num(x02_22054), num(x12_22058)) < (num(get(box11_22035, NM(7), SITE(22796))) - 40.0)) || less(Value(Jmin(num(x02_22054), num(x12_22058))), add(right2_22036, Value(40.0)), 1))) {
continue;
}
double dx_22061 = (num(x12_22058) - num(x02_22054)); double dy_22062 = (num(y12_22059) - num(y02_22055)); double len3_22063 = Jhypot(dx_22061, dy_22062);
if ((len3_22063 < 6.0)) {
continue;
}
double nx_22064 = ((-dy_22062) / len3_22063); double ny_22065 = (dx_22061 / len3_22063); double far8_22066 = (({ double t35772 = (num(x02_22054) - num(get(V5_22040, NM(7), SITE(22797)))); Jhypot(t35772, (num(y02_22055) - num(get(V5_22040, NM(8), SITE(22798))))); }) / wide4_22049); double al_22067 = (a2_22039 * (toward3_22048 ? (0.35 + (0.65 * std::exp(((-far8_22066) * far8_22066)))) : 0.3)); Value g_22068 = ({ const Value t35773 = c2_22026; ({ const Value t35774[] = {x02_22054, y02_22055, x12_22058, y12_22059}; invoke(t35773, NM(301), SITE(22799), t35774, uint32_t(4)); }); });
for (Walk t35775(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t35775.next();) { const Value t35776 = listOf(t35775.now()); Value u_22069 = element(t35776, 0.0); Value q2_22070 = element(t35776, 1.0);
(void)({ const Value t35777 = g_22068; ({ const Value t35778[] = {u_22069, ({ const Value t35779[] = {get(L5_22028, NM(349), SITE(22800)), Value((num(q2_22070) * al_22067))}; call(css12_22027, undefined, t35779, uint32_t(2)); })}; invoke(t35777, NM(45), SITE(22801), t35778, uint32_t(2)); }); });
}
(void)({ const Value t35780 = g_22068; set(c2_22026, NM(27), t35780, SITE(22802)); t35780; });
for (Walk t35781(listed({Value(1.0), Value(0.55)})); t35781.next();) { Value e_22071 = t35781.now();
{
double p_22072 = (w_22060 * num(e_22071)); double q2_22073 = (p_22072 * k_22057);
(void)({ const Value t35782 = c2_22026; invoke(t35782, NM(119), SITE(22803), nullptr, uint32_t(0)); });
(void)({ const Value t35783 = c2_22026; ({ const Value t35784[] = {Value((num(x02_22054) - (nx_22064 * p_22072))), Value((num(y02_22055) - (ny_22065 * p_22072)))}; invoke(t35783, NM(326), SITE(22804), t35784, uint32_t(2)); }); });
(void)({ const Value t35785 = c2_22026; ({ const Value t35786[] = {add(x02_22054, Value((nx_22064 * p_22072))), add(y02_22055, Value((ny_22065 * p_22072)))}; invoke(t35785, NM(276), SITE(22805), t35786, uint32_t(2)); }); });
(void)({ const Value t35787 = c2_22026; ({ const Value t35788[] = {add(x12_22058, Value((nx_22064 * q2_22073))), add(y12_22059, Value((ny_22065 * q2_22073)))}; invoke(t35787, NM(276), SITE(22806), t35788, uint32_t(2)); }); });
(void)({ const Value t35789 = c2_22026; ({ const Value t35790[] = {Value((num(x12_22058) - (nx_22064 * q2_22073))), Value((num(y12_22059) - (ny_22065 * q2_22073)))}; invoke(t35789, NM(276), SITE(22807), t35790, uint32_t(2)); }); });
(void)({ const Value t35791 = c2_22026; invoke(t35791, NM(277), SITE(22808), nullptr, uint32_t(0)); });
(void)({ const Value t35792 = c2_22026; invoke(t35792, NM(204), SITE(22809), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// ragged 83359
Value f2323(Value j_22819, double u_22820, double k2_22821, Value R6_22742, Box* land2_22176, double n3_22732, Box* f3_22179, double i0_22735, Value way4_22786, double dx_22734, double M_2_22796, Value world_22160, Box* bot_22192, Value z_22733, Value from4_22741, Value x02_22737, Box* SP_22261, Box* PX_22194, Value z2_22749, Value Y2_22738, Box* PY_22195, Value R22_22751, double dx2_22750, double G23_22793, Box* carX_22189, Box* s2_22181, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
const Value t38183 = listOf(f2322(j_22819, u_22820, i0_22735, dx_22734, way4_22786, from4_22741, world_22160, n3_22732, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R6_22742, land2_22176, f3_22179, z_22733, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188)); Value x_22822 = element(t38183, 0.0); Value y_22823 = element(t38183, 1.0);
if (!truthy(k2_22821)) {
return listed({x_22822, y_22823});
}
double H7_22824 = ({ double t38187 = (num(({ Value t38186 = get(R6_22742, NM(140), SITE(24414)); element(t38186, ({ const Value t38184 = land2_22176->v; ({ const Value t38185[] = {Value(n3_22732), f3_22179->v, add(Value(i0_22735), j_22819)}; invoke(t38184, NM(1502), SITE(24415), t38185, uint32_t(3)); }); })); })) * num(way4_22786)); (t38187 + ((num(add(Value(i0_22735), j_22819)) * dx_22734) * 0.4)); });
return listed({add(x_22822, Value(({ double t38191 = ((num(way4_22786) * M_2_22796) * k2_22821); (t38191 * Jmax(0.0, ({ double t38190 = (1.3 + (1.8 * num(({ const Value t38188[] = {get(world_22160, NM(516), SITE(24416)), Value((1750.0 + n3_22732)), Value((H7_22824 / 2.3))}; call(G.noise_269, undefined, t38188, uint32_t(3)); })))); (t38190 + (1.5 * (num(({ const Value t38189[] = {get(world_22160, NM(516), SITE(24417)), Value((1751.0 + n3_22732)), Value(Jround((H7_22824 / 0.9)))}; call(G.hash_268, undefined, t38189, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22823, Value((((u_22820 < 1.0) || less(y_22823, bot_22192->v, 1)) ? 0.0 : ({ double t38198 = (M_2_22796 * num(({ const Value t38192[] = {({ const Value t38193 = land2_22176->v; ({ const Value t38194[] = {Value((num(add(Value(i0_22735), j_22819)) * dx_22734)), z_22733}; invoke(t38193, NM(531), SITE(24418), t38194, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38192, uint32_t(3)); }))); (t38198 * (({ double t38197 = (1.1 * num(({ const Value t38195[] = {get(world_22160, NM(516), SITE(24419)), Value((1757.0 + n3_22732)), Value(((num(add(Value(i0_22735), j_22819)) * dx_22734) / 7.0))}; call(G.noise_269, undefined, t38195, uint32_t(3)); }))); (t38197 + (2.4 * num(({ const Value t38196[] = {get(world_22160, NM(516), SITE(24420)), Value((1758.0 + n3_22732)), Value(((num(add(Value(i0_22735), j_22819)) * dx_22734) / 2.6))}; call(G.noise_269, undefined, t38196, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 83445
Value w2329(const Call& c) { (void)c;   const double lit8_22791 = num(c.fn->held_()[0]);  Value v2_22876 = c[0]; 
return Value(((num(v2_22876) * lit8_22791) * 0.72));
}
// dim15 83950
Value f2380(Value o_23258, Box* tone3_22259, Value z_23226, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
return ({ const Value t39090[] = {({ const Value t39091[] = {f2611(z_23226, ({ const Value t39092 = L5_22216->v; ({ const Value t39093[] = {o_23258}; invoke(t39092, NM(193), SITE(24852), t39093, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(24853)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(24854)))))))}; call(G.mixc3_2577, undefined, t39091, uint32_t(3)); })}; call(G.css2_2576, undefined, t39090, uint32_t(1)); });
}
// function 86380
Value w2559(const Call& c) { (void)c;   Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24484 = c.fn->held_()[1]; Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24523 = c[0]; 
return Value(f2591(h5_24523, z_24484, yh_22191, H0_22188, f3_22179, dz_22171));
}
// fade 82267
double f2610(Value z_24820, Box* airy2_22257, Box* L5_22216, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
return ({ double t43279 = (f2609(z_24820, st6_22161, here3_22186) * 0.92); (t43279 + ({ double t43278 = ({ double t43277 = (0.2 * num(get(L5_22216->v, NM(502), SITE(27344)))); (t43277 * num(({ const Value t43276[] = {z_24820, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43276, uint32_t(3)); }))); }); (t43278 * (1.0 - f2609(z_24820, st6_22161, here3_22186))); })); });
}
// slipNear 82840
Value f2646(double X_24974, Box* stop2_22314) { Globals& G = *now_; 
return (truthy(({ const Value t43534 = stop2_22314->v; !truthy(t43534) ? t43534 : Value(({ double t43533 = std::fabs((X_24974 - num(get(stop2_22314->v, NM(103), SITE(27499))))); less(Value(t43533), add(get(G.STOP_1423, NM(123), SITE(27500)), Value(36.0)), 0); })); })) ? ({ const Value t43532[] = {Value((X_24974 - num(get(stop2_22314->v, NM(103), SITE(27498)))))}; call(G.verge_2033, undefined, t43532, uint32_t(1)); }) : Value(99.0));
}
// function 83178
Value w2678(const Call& c) { (void)c;   const Value world_22160 = c.fn->held_()[0]; Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_25034 = c.fn->held_()[2]; const double i0_25036 = num(c.fn->held_()[3]); const double N8_25037 = num(c.fn->held_()[4]); const Value x02_25045 = c.fn->held_()[5]; const double dx_25035 = num(c.fn->held_()[6]); Box* SP_22261 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22326 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22161 = c.fn->held_()[9]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22159 = c.fn->held_()[18]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43648 = get(world_22160, NM(104), SITE(27580)); ({ const Value t43649[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), n3_25033->v, z_25034, Value(i0_25036), Value(N8_25037), x02_25045, Value(dx_25035), SP_22261->v, Y_22326->v}; invoke(t43648, NM(1115), SITE(27581), t43649, uint32_t(9)); }); });
}
// on2 89924
Value f2778(Value K2_25647, Value o_25648, Value z_25649, Value H7_25650, double n3_25651, Value draw5_25652) { 
const Value t44590 = K2_25647; needObject(t44590); Value c2_25653 = get(t44590, NM(186), SITE(28291)); Value L5_25654 = get(t44590, NM(207), SITE(28292)); Value l_25655 = ({ Value t44592 = get(o_25648, NM(152), SITE(28293)); Value t44593 = ({ const Value t44591 = get(o_25648, NM(148), SITE(28294)); truthy(t44591) ? t44591 : TX(2); }); Value t44594 = get(o_25648, NM(103), SITE(28295)); f886(t44592, t44593, t44594, get(o_25648, NM(370), SITE(28296)), H7_25650); }); Value p_25656 = element(l_25655, n3_25651);
if (!truthy(p_25656)) {
return undefined;
}
double m3_25657 = ({ Value t44595 = get(K2_25647, NM(116), SITE(28297)); (num(t44595) / num(add(z_25649, get(K2_25647, NM(517), SITE(28298))))); }); Value dim15_25658 = Value(function(w2779, "dim15", 1, {K2_25647, L5_25654}, 2));
(void)({ const Value t44596 = c2_25653; invoke(t44596, NM(35), SITE(28299), nullptr, uint32_t(0)); });
(void)({ const Value t44597 = c2_25653; ({ const Value t44598[] = {({ const Value t44599 = K2_25647; ({ const Value t44600[] = {get(p_25656, NM(481), SITE(28300)), z_25649}; invoke(t44599, NM(523), SITE(28301), t44600, uint32_t(2)); }); }), ({ const Value t44601 = K2_25647; ({ const Value t44602[] = {get(p_25656, NM(140), SITE(28302)), z_25649}; invoke(t44601, NM(524), SITE(28303), t44602, uint32_t(2)); }); })}; invoke(t44597, NM(187), SITE(28304), t44598, uint32_t(2)); }); });
(void)({ const Value t44603 = c2_25653; ({ const Value t44604[] = {Value((-num(get(p_25656, NM(60), SITE(28305)))))}; invoke(t44603, NM(279), SITE(28306), t44604, uint32_t(1)); }); });
(void)({ const Value t44605 = c2_25653; ({ const Value t44606[] = {Value((num(get(o_25648, NM(370), SITE(28307))) * m3_25657)), Value((-m3_25657))}; invoke(t44605, NM(188), SITE(28308), t44606, uint32_t(2)); }); });
(void)({ const Value t44607 = TX(225); set(c2_25653, NM(303), t44607, SITE(28309)); t44607; });
(void)({ const Value t44610 = ({ const Value t44608 = K2_25647; ({ const Value t44609[] = {get(K2_25647, NM(49), SITE(28310)), Value(0.8)}; invoke(t44608, NM(479), SITE(28311), t44609, uint32_t(2)); }); }); set(c2_25653, NM(289), t44610, SITE(28312)); t44610; });
(void)({ const double t44611 = (0.9 / m3_25657); set(c2_25653, NM(290), Value(t44611), SITE(28313)); t44611; });
(void)({ const Value t44612[] = {c2_25653, dim15_25658, (truthy(n3_25651) ? element(get(get(element(l_25655, 0.0), NM(780), SITE(28314)), NM(418), SITE(28315)), 0.0) : Value(0.0)), get(p_25656, NM(780), SITE(28316))}; call(draw5_25652, undefined, t44612, uint32_t(4)); });
(void)({ const Value t44613 = c2_25653; invoke(t44613, NM(40), SITE(28317), nullptr, uint32_t(0)); });
return undefined;
}
// r4 93314
Value f2934(double q3_26735, Value sd_26663, Box* e_26708, Box* j_26726, Value n3_26648) { Globals& G = *now_; 
return ({ const Value t46962[] = {sd_26663, Value((1770.0 + q3_26735)), ({ Value t46964 = ({ double t46963 = (num(e_26708->v) * 40.0); add(Value(t46963), j_26726->v); }); add(t46964, Value((num(n3_26648) * 7.0))); })}; call(G.hash_268, undefined, t46962, uint32_t(3)); });
}
// haul2 95192
Value f2947(Value P15_26865, Value x_26866, double y_26867, double d_26868, bool full_26869) { 
Value q2_26870 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26869) {
(void)({ const Value t47116 = P15_26865; ({ const Value t47117[] = {f2948(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26866, d_26868, y_26867), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t47116, NM(487), SITE(29779), t47117, uint32_t(2)); }); });
}
(void)({ const Value t47118 = P15_26865; ({ const Value t47119[] = {f2948(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26866, d_26868, y_26867), q2_26870}; invoke(t47118, NM(487), SITE(29780), t47119, uint32_t(2)); }); });
(void)({ const Value t47120 = P15_26865; ({ const Value t47121[] = {f2948(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26866, d_26868, y_26867), q2_26870}; invoke(t47120, NM(487), SITE(29781), t47121, uint32_t(2)); }); });
(void)({ const Value t47122 = P15_26865; ({ const Value t47123[] = {f2948(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26866, d_26868, y_26867), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t47122, NM(487), SITE(29782), t47123, uint32_t(2)); }); });
(void)({ const Value t47124 = P15_26865; ({ const Value t47125[] = {f2948(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26866, d_26868, y_26867), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t47124, NM(487), SITE(29783), t47125, uint32_t(3)); }); });
for (Walk t47126(listed({Value((-3.6)), Value(3.8)})); t47126.next();) { Value a2_26875 = t47126.now();
{
(void)({ const Value t47127 = P15_26865; ({ const Value t47128[] = {add(x_26866, Value((num(a2_26875) * d_26868))), Value((y_26867 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t47127, NM(349), SITE(29784), t47128, uint32_t(4)); }); });
(void)({ const Value t47129 = P15_26865; ({ const Value t47130[] = {add(x_26866, Value((num(a2_26875) * d_26868))), Value((y_26867 + 1.75)), Value(0.8), q2_26870}; invoke(t47129, NM(349), SITE(29785), t47130, uint32_t(4)); }); });
}
}
(void)({ const Value t47131 = P15_26865; ({ const Value t47132[] = {add(x_26866, Value((6.4 * d_26868))), Value((y_26867 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t47131, NM(133), SITE(29786), t47132, uint32_t(4)); }); });
(void)({ const Value t47133 = P15_26865; ({ const Value t47134[] = {add(x_26866, Value((7.4 * d_26868))), Value((y_26867 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t47133, NM(498), SITE(29787), t47134, uint32_t(5)); }); });
return undefined;
}
// bicycle 98318
Value f3007(Value K2_27265, double X_27266, Value z_27267, double dir_27268, double roll6_27269, Value load_27270, Value i_27271) { Globals& G = *now_; 
(void)({ const Value t48031 = K2_27265; ({ const Value t48032[] = {made(SHAPE(521), {TX(2165), Value(X_27266), Value(dir_27268), Value(4.0), Value(1.8), ({ Value t48033 = listed({TX(2007), TX(2166), TX(2167)}); element(t48033, Jmod(num(i_27271), 3.0)); }), Value(roll6_27269), Value(1.0), Value(true)}), z_27267, get(get(K2_27265, NM(515), SITE(30345)), NM(42), SITE(30346))}; invoke(t48031, NM(1604), SITE(30347), t48032, uint32_t(3)); }); });
Value P15_27272 = ({ const Value t48034[] = {K2_27265, Value(X_27266), z_27267, get(K2_27265, NM(190), SITE(30348)), Value(dir_27268)}; call(G.spot_3113, undefined, t48034, uint32_t(5)); }); Value o_27273 = ({ const Value t48035 = K2_27265; ({ const Value t48036[] = {Value(((num(i_27271) * 7.0) + 3.0))}; invoke(t48035, NM(578), SITE(30349), t48036, uint32_t(1)); }); }); Value tint4_27274 = Value(function(w3008, "tint4", 1, {K2_27265}, 2));
(void)({ Value t48039 = ({ Obj* t48037 = object(2); copyInto(t48037, o_27273); t48037->put(NM(283), TX(2163)); Value{t48037}; }); f2986(P15_27272, roll6_27269, t48039, tint4_27274, ({ const Value t48038 = load_27270; !truthy(t48038) ? t48038 : Value(function(w3009, "", 1, {K2_27265, load_27270}, 2)); })); });
return undefined;
}
// Q6 98893
Value f3014(Value a2_27312, Value K2_27302, Value X_27303, Value z_27304) { Globals& G = *now_; 
return ({ const Value t48130[] = {K2_27302, add(X_27303, a2_27312), z_27304}; call(G.spot_3113, undefined, t48130, uint32_t(3)); });
}
Value w3014(const Call& c) { (void)c; const Value K2_27302 = c.fn->held_()[0]; const Value X_27303 = c.fn->held_()[1]; const Value z_27304 = c.fn->held_()[2]; return Value(f3014(c[0], K2_27302, X_27303, z_27304)); }
// mat5 99750
Value f3033(Value q2_27391, Value K2_27380, Value z_27387) { 
return ({ const Value t48353 = K2_27380; ({ const Value t48354[] = {({ const Value t48355 = K2_27380; ({ const Value t48356[] = {({ const Value t48357 = K2_27380; ({ const Value t48358[] = {z_27387, ({ const Value t48359 = get(K2_27380, NM(207), SITE(30530)); ({ const Value t48360[] = {q2_27391}; invoke(t48359, NM(193), SITE(30531), t48360, uint32_t(1)); }); })}; invoke(t48357, NM(372), SITE(30532), t48358, uint32_t(2)); }); }), get(get(K2_27380, NM(207), SITE(30533)), NM(104), SITE(30534)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27380, NM(207), SITE(30535)), NM(502), SITE(30536)))))))}; invoke(t48355, NM(480), SITE(30537), t48356, uint32_t(3)); }); })}; invoke(t48353, NM(479), SITE(30538), t48354, uint32_t(1)); }); });
}
Value w3033(const Call& c) { (void)c; const Value K2_27380 = c.fn->held_()[0]; const Value z_27387 = c.fn->held_()[1]; return Value(f3033(c[0], K2_27380, z_27387)); }
// function 99775
Value w3037(const Call& c) { (void)c;     Value q2_27427 = c[0]; 
return element(q2_27427, 1.0);
}
// rr2 104171
Value f3215(Value n3_28996, Value K2_28914, double i_28918, Box* e_28993) { Globals& G = *now_; 
return ({ const Value t51809[] = {get(get(K2_28914, NM(515), SITE(32516)), NM(516), SITE(32517)), add(Value(2100.0), n3_28996), add(Value((i_28918 * 5.0)), e_28993->v)}; call(G.hash_268, undefined, t51809, uint32_t(3)); });
}
Value w3215(const Call& c) { (void)c; const Value K2_28914 = c.fn->held_()[0]; const double i_28918 = num(c.fn->held_()[1]); Box* e_28993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3215(c[0], K2_28914, i_28918, e_28993)); }
// function 109826
Value w3290(const Call& c) { (void)c;     Value b_29674 = c[0]; 
return ({ const Value t53211 = get(b_29674, NM(137), SITE(33296)); !truthy(t53211) ? t53211 : Value(less(get(b_29674, NM(85), SITE(33297)), Value(1450.0), 1)); });
}
// flush2 112158
Value f3351(Box* l_30240, Value run9_30239, Box* what_30241) { 
if (less(lengthOf(l_30240->v, SITE(33959)), Value(1.0), 1)) {
(void)({ const Value t54314 = run9_30239; ({ const Value t54315[] = {listed({what_30241->v, l_30240->v})}; invoke(t54314, NM(2), SITE(33960), t54315, uint32_t(1)); }); });
}
(void)(l_30240->v = Value(array()));
return undefined;
}
// pussy 117414
Value f3468(Value K2_31222, Value x_31223, double y_31224, double m3_31225, Value id_31226) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1993, NM(1735), SITE(35392)))) {
(void)({ Value t56649 = get(K2_31222, NM(186), SITE(35393)); f1165(t56649, TX(1369), x_31223, Value(y_31224), Value(m3_31225), made(SHAPE(559), {Value((truthy(Jmod(num(id_31226), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56645 = K2_31222; ({ const Value t56646[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56645, NM(479), SITE(35394), t56646, uint32_t(2)); }); }), add(Value((num(get(K2_31222, NM(507), SITE(35395))) * 2.0)), id_31226), get(K2_31222, NM(507), SITE(35396)), ({ Value t56647 = listed({TX(2306), TX(2307), TX(1490), TX(2308)}); element(t56647, Jmod(num(id_31226), 4.0)); }), ({ Value t56648 = listed({TX(2309), TX(2310), TX(2311), TX(2312)}); element(t56648, Jmod(num(id_31226), 4.0)); })})); });
}
return undefined;
}
// P15 118660
Value f3603(Value q2_32061, Value K2_32054, Value L5_32059) { 
return ({ const Value t58779 = K2_32054; ({ const Value t58780[] = {({ const Value t58781 = L5_32059; ({ const Value t58782[] = {q2_32061}; invoke(t58781, NM(193), SITE(36634), t58782, uint32_t(1)); }); }), get(L5_32059, NM(104), SITE(36635)), Value(0.12)}; invoke(t58779, NM(480), SITE(36636), t58780, uint32_t(3)); }); });
}
Value w3603(const Call& c) { (void)c; const Value K2_32054 = c.fn->held_()[0]; const Value L5_32059 = c.fn->held_()[1]; return Value(f3603(c[0], K2_32054, L5_32059)); }
// r4 118812
Value f3637(Value i_32180, Value seed2_32171, Value k_32175, double n3_32176) { Globals& G = *now_; 
return ({ const Value t58983[] = {seed2_32171, add(Value((7900.0 + (num(k_32175) * 20.0))), i_32180), Value(n3_32176)}; call(G.hash_268, undefined, t58983, uint32_t(3)); });
}
Value w3637(const Call& c) { (void)c; const Value seed2_32171 = c.fn->held_()[0]; const Value k_32175 = c.fn->held_()[1]; const double n3_32176 = num(c.fn->held_()[2]); return Value(f3637(c[0], seed2_32171, k_32175, n3_32176)); }
// r4 119818
Value f3687(double k_32700, double sd_32696, Box* e_32697) { Globals& G = *now_; 
return ({ const Value t60087[] = {Value(sd_32696), add(Value(40.0), e_32697->v), Value(k_32700)}; call(G.hash_268, undefined, t60087, uint32_t(3)); });
}
// function 119905
Value w3698(const Call& c) { (void)c;     Value v_32767 = c[0]; 
return Value((num(v_32767) * 0.8));
}
// function 121011
Value w3731(const Call& c) { (void)c;     Value R7_33042 = c[0]; 
return Value((!truthy(get(R7_33042, NM(462), SITE(37899))) ? 1.0 : 0.0));
}
// at19 122671
Value f3780(double a2_33382, double v_33383, Value l1_33367, Value r12_33368, Value l2_33369, Value r22_33370, Value ya_33371, Value yb_33372, Value yc_33373, Value yd_33374) { Globals& G = *now_; 
return listed({({ const Value t61541[] = {({ const Value t61542[] = {l1_33367, r12_33368, Value(a2_33382)}; call(G.mix3_265, undefined, t61542, uint32_t(3)); }), ({ const Value t61543[] = {l2_33369, r22_33370, Value(a2_33382)}; call(G.mix3_265, undefined, t61543, uint32_t(3)); }), Value(v_33383)}; call(G.mix3_265, undefined, t61541, uint32_t(3)); }), ({ const Value t61544[] = {({ const Value t61545[] = {ya_33371, yb_33372, Value(a2_33382)}; call(G.mix3_265, undefined, t61545, uint32_t(3)); }), ({ const Value t61546[] = {yc_33373, yd_33374, Value(a2_33382)}; call(G.mix3_265, undefined, t61546, uint32_t(3)); }), Value(v_33383)}; call(G.mix3_265, undefined, t61544, uint32_t(3)); })});
}
// function 122831
Value w3796(const Call& c) { (void)c;   const Value z_33480 = c.fn->held_()[0]; const Value world_33491 = c.fn->held_()[1];  Value q2_33531 = c[0]; 
return Value(((((equal(get(q2_33531, NM(83), SITE(38543)), TX(587)) && ({ Value t61904 = get(q2_33531, NM(522), SITE(38544)); less(t61904, Value((num(z_33480) * 0.8)), 3); })) && less(get(q2_33531, NM(522), SITE(38545)), Value(2000.0), 0)) && !truthy(({ const Value t61905 = get(get(world_33491, NM(104), SITE(38546)), NM(1560), SITE(38547)); ({ const Value t61906[] = {get(q2_33531, NM(603), SITE(38548))}; invoke(t61905, NM(84), SITE(38549), t61906, uint32_t(1)); }); }))) && !equal(get(q2_33531, NM(603), SITE(38550)), TX(2390))));
}
// function 123475
Value w3849(const Call& c) { (void)c;     Value v_33980 = c[0]; 
return Value((num(v_33980) * 0.72));
}
// H7 124119
Value f3923(Value X_34460, Value world_34453) { 
return ({ const Value t64107 = world_34453; ({ const Value t64108[] = {X_34460}; invoke(t64107, NM(42), SITE(39659), t64108, uint32_t(1)); }); });
}
// either3 124181
Value f3935(Value k_34507, Value A3_34504, Value B14_34505) { 
return ({ const Value t64182 = element(A3_34504, k_34507); truthy(t64182) ? t64182 : element(B14_34505, k_34507); });
}
// ferriswheel 124994
Value f3991(Value K2_34980, Value i_34981, Value T6_34982) { Globals& G = *now_; 
Value P15_34983 = ({ const Value t65588[] = {K2_34980, T6_34982}; call(G.at10_4034, undefined, t65588, uint32_t(2)); }); const Value t65589 = K2_34980; needObject(t65589); Value c2_34984 = get(t65589, NM(186), SITE(40314)); Value L5_34985 = get(t65589, NM(207), SITE(40315)); double R6_34986 = 50.0; double cy_34987 = 62.0; Value q2_34988 = ({ const Value t65590 = T6_34982; ({ const Value t65591[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65590, NM(484), SITE(40316), t65591, uint32_t(1)); }); }); double a0_34989 = (({ double t65592 = (num(get(K2_34980, NM(507), SITE(40317))) * 0.0065); (t65592 * G.TAU54_3905); }) / 6.0); Value n3_34990 = ({ const Value t65593[] = {K2_34980}; call(G.eve3_3926, undefined, t65593, uint32_t(1)); }); double W9_34991 = Jmax(1.0, (0.5 * num(get(P15_34983, NM(302), SITE(40318)))));
(void)({ const Value t65594[] = {K2_34980, P15_34983, Value(78.0), T6_34982, get(i_34981, NM(516), SITE(40319))}; call(G.quay3_4047, undefined, t65594, uint32_t(5)); });
(void)({ const Value t65595 = P15_34983; ({ const Value t65596[] = {listed({listed({listed({Value(0.0), Value(cy_34987)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34987)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34987)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34987)}), listed({Value(15.0), Value(0.0)})})}), q2_34988, Value(Jmax(1.4, (1.6 * num(get(P15_34983, NM(302), SITE(40320))))))}; invoke(t65595, NM(210), SITE(40321), t65596, uint32_t(3)); }); });
(void)({ const Value t65597 = c2_34984; invoke(t65597, NM(119), SITE(40322), nullptr, uint32_t(0)); });
(void)({ const Value t65598 = c2_34984; ({ const Value t65599[] = {({ const Value t65600 = P15_34983; ({ const Value t65601[] = {Value(0.0)}; invoke(t65600, NM(481), SITE(40323), t65601, uint32_t(1)); }); }), ({ const Value t65602 = P15_34983; ({ const Value t65603[] = {Value(cy_34987)}; invoke(t65602, NM(485), SITE(40324), t65603, uint32_t(1)); }); }), Value((R6_34986 * num(get(P15_34983, NM(302), SITE(40325))))), Value(0.0), Value(G.TAU54_3905)}; invoke(t65598, NM(275), SITE(40326), t65599, uint32_t(5)); }); });
(void)({ const Value t65604 = c2_34984; ({ const Value t65605[] = {({ const Value t65606 = P15_34983; ({ const Value t65607[] = {Value((R6_34986 * 0.93))}; invoke(t65606, NM(481), SITE(40327), t65607, uint32_t(1)); }); }), ({ const Value t65608 = P15_34983; ({ const Value t65609[] = {Value(cy_34987)}; invoke(t65608, NM(485), SITE(40328), t65609, uint32_t(1)); }); })}; invoke(t65604, NM(326), SITE(40329), t65605, uint32_t(2)); }); });
(void)({ const Value t65610 = c2_34984; ({ const Value t65611[] = {({ const Value t65612 = P15_34983; ({ const Value t65613[] = {Value(0.0)}; invoke(t65612, NM(481), SITE(40330), t65613, uint32_t(1)); }); }), ({ const Value t65614 = P15_34983; ({ const Value t65615[] = {Value(cy_34987)}; invoke(t65614, NM(485), SITE(40331), t65615, uint32_t(1)); }); }), Value(((R6_34986 * 0.93) * num(get(P15_34983, NM(302), SITE(40332))))), Value(0.0), Value(G.TAU54_3905)}; invoke(t65610, NM(275), SITE(40333), t65611, uint32_t(5)); }); });
{ double e_34992 = 0.0;
for (; (e_34992 < 24.0); (e_34992 = (e_34992 + 1.0))) {
{
double a2_34993 = (a0_34989 + (({ double t65617 = e_34992; (t65617 * G.TAU54_3905); }) / 24.0));
(void)({ const Value t65618 = c2_34984; ({ const Value t65619[] = {({ const Value t65620 = P15_34983; ({ const Value t65621[] = {Value(0.0)}; invoke(t65620, NM(481), SITE(40334), t65621, uint32_t(1)); }); }), ({ const Value t65622 = P15_34983; ({ const Value t65623[] = {Value(cy_34987)}; invoke(t65622, NM(485), SITE(40335), t65623, uint32_t(1)); }); })}; invoke(t65618, NM(326), SITE(40336), t65619, uint32_t(2)); }); });
(void)({ const Value t65624 = c2_34984; ({ const Value t65625[] = {({ const Value t65626 = P15_34983; ({ const Value t65627[] = {Value((std::cos(a2_34993) * R6_34986))}; invoke(t65626, NM(481), SITE(40337), t65627, uint32_t(1)); }); }), ({ const Value t65628 = P15_34983; ({ const Value t65629[] = {Value((cy_34987 + (std::sin(a2_34993) * R6_34986)))}; invoke(t65628, NM(485), SITE(40338), t65629, uint32_t(1)); }); })}; invoke(t65624, NM(276), SITE(40339), t65625, uint32_t(2)); }); });
}
} }
(void)({ const Value t65630 = q2_34988; set(c2_34984, NM(289), t65630, SITE(40340)); t65630; });
(void)({ const double t65631 = (W9_34991 * 0.9); set(c2_34984, NM(290), Value(t65631), SITE(40341)); t65631; });
(void)({ const Value t65632 = c2_34984; invoke(t65632, NM(291), SITE(40342), nullptr, uint32_t(0)); });
{ double e_34994 = 0.0;
for (; (e_34994 < 72.0); (e_34994 = (e_34994 + 1.0))) {
{
double a2_34995 = (a0_34989 + (({ double t65634 = e_34994; (t65634 * G.TAU54_3905); }) / 72.0));
(void)({ const Value t65635 = P15_34983; ({ const Value t65636[] = {Value((std::cos(a2_34995) * (R6_34986 + 2.0))), Value(((cy_34987 + (std::sin(a2_34995) * (R6_34986 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65637 = T6_34982; ({ const Value t65638[] = {({ Value t65639 = G.BAND_3913; element(t65639, Jmod(e_34994, 6.0)); })}; invoke(t65637, NM(484), SITE(40343), t65638, uint32_t(1)); }); }), Value(false)}; invoke(t65635, NM(349), SITE(40344), t65636, uint32_t(5)); }); });
}
} }
if (less(n3_34990, Value(0.05), 1)) {
{
double k_34996 = std::floor((num(get(K2_34980, NM(507), SITE(40345))) / 5.0)); Value cols3_34997 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65640 = c2_34984; invoke(t65640, NM(35), SITE(40346), nullptr, uint32_t(0)); });
(void)({ const Value t65641 = TX(750); set(c2_34984, NM(468), t65641, SITE(40347)); t65641; });
{ double ring7_34998 = 1.0;
for (; (ring7_34998 <= 6.0); (ring7_34998 = (ring7_34998 + 1.0))) {
{
(void)({ const Value t65643 = c2_34984; invoke(t65643, NM(119), SITE(40348), nullptr, uint32_t(0)); });
{ double e_34999 = 0.0;
for (; (e_34999 < 48.0); (e_34999 = (e_34999 + 1.0))) {
{
double a2_35000 = (a0_34989 + (({ double t65645 = e_34999; (t65645 * G.TAU54_3905); }) / 48.0)); double rr2_35001 = ((R6_34986 * ring7_34998) / 6.0);
(void)({ const Value t65646 = c2_34984; ({ const Value t65647[] = {Value((num(({ const Value t65648 = P15_34983; ({ const Value t65649[] = {Value((std::cos(a2_35000) * rr2_35001))}; invoke(t65648, NM(481), SITE(40349), t65649, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65650 = P15_34983; ({ const Value t65651[] = {Value((cy_34987 + (std::sin(a2_35000) * rr2_35001)))}; invoke(t65650, NM(485), SITE(40350), t65651, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65646, NM(120), SITE(40351), t65647, uint32_t(4)); }); });
}
} }
(void)({ const Value t65658 = ({ const Value t65652 = K2_34980; ({ const Value t65653[] = {({ const Value t65654 = K2_34980; ({ const Value t65655[] = {element(cols3_34997, Jmod((k_34996 + ring7_34998), 5.0)), element(cols3_34997, Jmod(((k_34996 + ring7_34998) + 1.0), 5.0)), ({ const Value t65656[] = {Value(Jmod((num(get(K2_34980, NM(507), SITE(40352))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65656, uint32_t(3)); })}; invoke(t65654, NM(480), SITE(40353), t65655, uint32_t(3)); }); }), Value((num(n3_34990) * (0.55 + (0.4 * std::sin(({ double t65657 = (num(get(K2_34980, NM(507), SITE(40354))) * 1.4); (t65657 - (ring7_34998 * 0.9)); }))))))}; invoke(t65652, NM(479), SITE(40355), t65653, uint32_t(2)); }); }); set(c2_34984, NM(27), t65658, SITE(40356)); t65658; });
(void)({ const Value t65659 = c2_34984; invoke(t65659, NM(204), SITE(40357), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65660 = c2_34984; invoke(t65660, NM(40), SITE(40358), nullptr, uint32_t(0)); });
(void)({ const Value t65661[] = {K2_34980, ({ const Value t65662 = P15_34983; ({ const Value t65663[] = {Value(0.0)}; invoke(t65662, NM(481), SITE(40359), t65663, uint32_t(1)); }); }), ({ const Value t65664 = P15_34983; ({ const Value t65665[] = {Value(cy_34987)}; invoke(t65664, NM(485), SITE(40360), t65665, uint32_t(1)); }); }), Value(((R6_34986 * 1.2) * num(get(P15_34983, NM(302), SITE(40361))))), element(cols3_34997, Jmod(k_34996, 5.0)), Value((0.3 * num(n3_34990)))}; call(G.glow3_3197, undefined, t65661, uint32_t(6)); });
}
}
(void)({ const Value t65666 = P15_34983; ({ const Value t65667[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65668 = T6_34982; ({ const Value t65669[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65668, NM(484), SITE(40362), t65669, uint32_t(1)); }); })}; invoke(t65666, NM(488), SITE(40363), t65667, uint32_t(5)); }); });
return undefined;
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0], c[1], c[2])); }
// yakatabune 125032
Value f3992(Value K2_35002, Value i_35003, Value T6_35004) { Globals& G = *now_; 
{ double e_35005 = 0.0;
for (; ({ double t65671 = e_35005; (t65671 < (truthy(get(K2_35002, NM(757), SITE(40364))) ? 1.0 : 3.0)); }); (e_35005 = (e_35005 + 1.0))) {
{
const Value t65679 = listOf((truthy(get(K2_35002, NM(757), SITE(40368))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65672 = T6_35004; ({ const Value t65673[] = {Value(1.0)}; invoke(t65672, NM(61), SITE(40365), t65673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65674[] = {({ Value t65678 = ({ Value t65675 = get(K2_35002, NM(507), SITE(40366)); add(t65675, Value((150.0 * e_35005))); }); add(t65678, Value((90.0 * num(({ const Value t65676 = T6_35004; ({ const Value t65677[] = {Value(e_35005)}; invoke(t65676, NM(61), SITE(40367), t65677, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_35005))), Value(190.0), Value(12.0)}; call(G.lap_2994, undefined, t65674, uint32_t(4)); }))); Value u_35006 = element(t65679, 0.0); Value off3_35007 = element(t65679, 1.0); Value h4_35008 = element(t65679, 2.0); Value z_35009 = add(({ Value t65680 = get(i_35003, NM(522), SITE(40369)); add(t65680, Value((e_35005 * 44.0))); }), off3_35007); Value P15_35010 = ({ const Value t65681[] = {K2_35002, ({ const Value t65682 = K2_35002; ({ const Value t65683[] = {add(get(i_35003, NM(103), SITE(40370)), u_35006), z_35009}; invoke(t65682, NM(523), SITE(40371), t65683, uint32_t(2)); }); }), ({ const Value t65684 = K2_35002; ({ const Value t65685[] = {Value(0.0), z_35009}; invoke(t65684, NM(524), SITE(40372), t65685, uint32_t(2)); }); }), Value(({ Value t65686 = get(K2_35002, NM(116), SITE(40373)); (num(t65686) / num(add(z_35009, get(K2_35002, NM(517), SITE(40374))))); })), get(T6_35004, NM(49), SITE(40375)), ({ const Value t65687[] = {h4_35008, Value(0.26)}; call(G.broad_2996, undefined, t65687, uint32_t(2)); })}; call(G.pen6_3917, undefined, t65681, uint32_t(6)); }); Value g_35011 = get(get(K2_35002, NM(186), SITE(40376)), NM(30), SITE(40377));
if ((({ Value t65690 = ({ const Value t65688 = P15_35010; ({ const Value t65689[] = {Value(0.0)}; invoke(t65688, NM(481), SITE(40378), t65689, uint32_t(1)); }); }); less(t65690, Value((num(get(get(K2_35002, NM(488), SITE(40379)), NM(7), SITE(40380))) - 60.0)), 0); }) || ({ Value t65693 = ({ const Value t65691 = P15_35010; ({ const Value t65692[] = {Value(0.0)}; invoke(t65691, NM(481), SITE(40381), t65692, uint32_t(1)); }); }); less(t65693, add(get(K2_35002, NM(526), SITE(40382)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65694 = 0.8; set(get(K2_35002, NM(186), SITE(40383)), NM(290), Value(t65694), SITE(40384)); t65694; });
Value q2_35012 = get(T6_35004, NM(484), SITE(40385));
(void)({ const Value t65695 = P15_35010; ({ const Value t65696[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65697[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_35012, undefined, t65697, uint32_t(1)); })}; invoke(t65695, NM(722), SITE(40386), t65696, uint32_t(2)); }); });
(void)({ const Value t65698 = P15_35010; ({ const Value t65699[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65700 = K2_35002; ({ const Value t65701[] = {({ const Value t65702 = K2_35002; ({ const Value t65703[] = {({ const Value t65704 = get(K2_35002, NM(207), SITE(40387)); ({ const Value t65705[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65704, NM(193), SITE(40388), t65705, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65706[] = {K2_35002}; call(G.eve3_3926, undefined, t65706, uint32_t(1)); }))))}; invoke(t65702, NM(480), SITE(40389), t65703, uint32_t(3)); }); })}; invoke(t65700, NM(479), SITE(40390), t65701, uint32_t(1)); }); })}; invoke(t65698, NM(488), SITE(40391), t65699, uint32_t(5)); }); });
(void)({ const Value t65707 = P15_35010; ({ const Value t65708[] = {({ const Value t65709 = global(NM(122), SITE(40392)); ({ const Value t65710[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3993, "", 2, {}, 2))}; invoke(t65709, NM(123), SITE(40393), t65710, uint32_t(2)); }); }), ({ const Value t65711[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_35012, undefined, t65711, uint32_t(1)); }), Value(1.0)}; invoke(t65707, NM(210), SITE(40394), t65708, uint32_t(3)); }); });
(void)({ const Value t65712 = P15_35010; ({ const Value t65713[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65714[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_35012, undefined, t65714, uint32_t(1)); })}; invoke(t65712, NM(487), SITE(40395), t65713, uint32_t(2)); }); });
Value l_35013 = Value(array());
{ double k_35016 = 0.0;
for (; (k_35016 < 14.0); (k_35016 = (k_35016 + 1.0))) {
(void)({ const Value t65716 = l_35013; ({ const Value t65717[] = {listed({Value(((-9.6) + (k_35016 * 1.42))), Value(2.55)})}; invoke(t65716, NM(2), SITE(40396), t65717, uint32_t(1)); }); });
} }
if (less(get(P15_35010, NM(302), SITE(40397)), Value(2.4), 1)) {
for (Walk t65718(l_35013); t65718.next();) { const Value t65719 = listOf(t65718.now()); Value x_35017 = element(t65719, 0.0); Value y_35018 = element(t65719, 1.0);
(void)({ const Value t65720 = P15_35010; ({ const Value t65721[] = {x_35017, y_35018, Value(0.3), ({ const Value t65722 = K2_35002; ({ const Value t65723[] = {({ const Value t65724 = K2_35002; ({ const Value t65725[] = {({ const Value t65726 = get(K2_35002, NM(207), SITE(40398)); ({ const Value t65727[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65726, NM(193), SITE(40399), t65727, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65728[] = {K2_35002}; call(G.eve3_3926, undefined, t65728, uint32_t(1)); })}; invoke(t65724, NM(480), SITE(40400), t65725, uint32_t(3)); }); })}; invoke(t65722, NM(479), SITE(40401), t65723, uint32_t(1)); }); }), Value(false)}; invoke(t65720, NM(349), SITE(40402), t65721, uint32_t(5)); }); });
}
}
(void)({ const Value t65729[] = {K2_35002, P15_35010, l_35013, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65730[] = {K2_35002}; call(G.eve3_3926, undefined, t65730, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3256, undefined, t65729, uint32_t(6)); });
if (less(({ const Value t65731[] = {K2_35002}; call(G.eve3_3926, undefined, t65731, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65732 = get(K2_35002, NM(186), SITE(40403)); invoke(t65732, NM(35), SITE(40404), nullptr, uint32_t(0)); });
(void)({ const Value t65733 = get(K2_35002, NM(186), SITE(40405)); ({ const Value t65734[] = {({ const Value t65735 = P15_35010; ({ const Value t65736[] = {Value(0.0)}; invoke(t65735, NM(481), SITE(40406), t65736, uint32_t(1)); }); }), ({ const Value t65737 = P15_35010; ({ const Value t65738[] = {Value((-0.6))}; invoke(t65737, NM(485), SITE(40407), t65738, uint32_t(1)); }); })}; invoke(t65733, NM(187), SITE(40408), t65734, uint32_t(2)); }); });
(void)({ const Value t65739 = get(K2_35002, NM(186), SITE(40409)); ({ const Value t65740[] = {Value(1.0), Value(0.16)}; invoke(t65739, NM(188), SITE(40410), t65740, uint32_t(2)); }); });
(void)({ const Value t65741[] = {K2_35002, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_35010, NM(302), SITE(40411))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65742[] = {K2_35002}; call(G.eve3_3926, undefined, t65742, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t65741, uint32_t(6)); });
(void)({ const Value t65743 = get(K2_35002, NM(186), SITE(40412)); invoke(t65743, NM(40), SITE(40413), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65744 = g_35011; set(get(K2_35002, NM(186), SITE(40414)), NM(30), t65744, SITE(40415)); t65744; });
}
} }
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1], c[2])); }
// f3 125163
Value f4006(Value q2_35111, Value K2_35097, Value o_35101) { 
return ({ const Value t66064 = K2_35097; ({ const Value t66065[] = {({ const Value t66066 = K2_35097; ({ const Value t66067[] = {({ const Value t66068 = K2_35097; ({ const Value t66069[] = {get(o_35101, NM(522), SITE(40579)), ({ const Value t66070 = get(K2_35097, NM(207), SITE(40580)); ({ const Value t66071[] = {q2_35111}; invoke(t66070, NM(193), SITE(40581), t66071, uint32_t(1)); }); })}; invoke(t66068, NM(372), SITE(40582), t66069, uint32_t(2)); }); }), get(get(K2_35097, NM(207), SITE(40583)), NM(104), SITE(40584)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_35097, NM(207), SITE(40585)), NM(502), SITE(40586)))))))}; invoke(t66066, NM(480), SITE(40587), t66067, uint32_t(3)); }); })}; invoke(t66064, NM(479), SITE(40588), t66065, uint32_t(1)); }); });
}
// function 129834
Value w4115(const Call& c) { (void)c;     Value t_36026 = c[0]; 
return get(t_36026, NM(140), SITE(41440));
}
// step5 129963
double f4130(double q2_36165, Value N8_36111, Value LG_36103, Value X_36119, Value col_36104, Box* j_36126, Value h4_36130) { 
return ((((q2_36165 >= 0.0) && less(Value(q2_36165), N8_36111, 0)) && (std::fabs((num(get(element(LG_36103, q2_36165), NM(103), SITE(41748))) - num(X_36119))) < 1.0)) ? f4129(get(({ Value t68001 = element(col_36104, q2_36165); element(t68001, j_36126->v); }), NM(140), SITE(41747)), h4_36130, Value(0.0)) : 0.0);
}
// terraces2 130873
Value f4319(Value sc_37322, Value L5_37323, Value out10_37324, double S03_37325, Value len3_37326, Value free4_37327) { Globals& G = *now_; 
Value w_37328 = get(sc_37322, NM(4), SITE(43109)); Value id_37329 = get(get(w_37328, NM(104), SITE(43110)), NM(80), SITE(43111));
if ((!equal(id_37329, TX(527)) && !equal(id_37329, TX(531)))) {
return undefined;
}

if (((!f4320(Value(S03_37325), w_37328) && !f4320(add(Value(S03_37325), len3_37326), w_37328)) && !f4320(Value((S03_37325 + (num(len3_37326) / 2.0))), w_37328))) {
return undefined;
}
Value sd_37331 = get(w_37328, NM(516), SITE(43112)); Value keep4_37332 = f4243(sc_37322, Value(S03_37325), add(Value(S03_37325), len3_37326));

for (Walk t69782(listed({Value((-1.0)), Value(1.0)})); t69782.next();) { Value side8_37348 = t69782.now();
{

{ double j_37361 = 0.0;
for (; ({ double t69784 = j_37361; less(Value(t69784), lengthOf(G.LINES_4276, SITE(43113)), 0); }); (j_37361 = (j_37361 + 1.0))) {
{
double n0_37362 = (std::ceil(((S03_37325 / G.G12_4277) - 0.001)) - 2.0); double n12_37363 = (std::floor(({ Value t69785 = add(add(Value(S03_37325), len3_37326), Value(0.01)); (num(t69785) / G.G12_4277); })) + 2.0); Value row9_37364 = Value(array());
{ double n3_37366 = n0_37362;
for (; (n3_37366 <= n12_37363); (n3_37366 = (n3_37366 + 1.0))) {
{
double X_37367 = ({ double t69787 = n3_37366; (t69787 * G.G12_4277); });
(void)({ const Value t69788 = row9_37364; ({ const Value t69789[] = {null}; invoke(t69788, NM(2), SITE(43114), t69789, uint32_t(1)); }); });
if ((!f4320(Value(X_37367), w_37328) || !truthy(({ const Value t69790[] = {Value(X_37367), Value(6.0)}; call(free4_37327, undefined, t69790, uint32_t(2)); })))) {
continue;
}
double gap3_37368 = ({ Value t69794 = ({ const Value t69792 = ({ Value t69791 = G.LINES_4276; element(t69791, (j_37361 + 1.0)); }); truthy(t69792) ? t69792 : Value(83.0); }); (num(t69794) - num(({ Value t69793 = G.LINES_4276; element(t69793, j_37361); }))); }); Value D11_37369 = ({ Value t69798 = ({ Value t69795 = G.LINES_4276; element(t69795, j_37361); }); add(t69798, Value(((gap3_37368 * 0.3) * num(({ const Value t69796[] = {sd_37331, Value(({ double t69797 = (1880.0 + j_37361); (t69797 + (less(side8_37348, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37367 / 46.0))}; call(G.noise_269, undefined, t69796, uint32_t(3)); }))))); }); Value E2_37370 = ({ Value t69803 = ({ const Value t69800 = ({ Value t69799 = G.LINES_4276; element(t69799, (j_37361 + 1.0)); }); truthy(t69800) ? t69800 : Value(83.0); }); add(t69803, Value(((gap3_37368 * 0.3) * num(({ const Value t69801[] = {sd_37331, Value(({ double t69802 = (1881.0 + j_37361); (t69802 + (less(side8_37348, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37367 / 46.0))}; call(G.noise_269, undefined, t69801, uint32_t(3)); }))))); }); Value a2_37371 = f4323(X_37367, D11_37369, side8_37348, sc_37322, out10_37324, w_37328, keep4_37332); Value b_37372 = f4323(X_37367, E2_37370, side8_37348, sc_37322, out10_37324, w_37328, keep4_37332); Value on14_37373 = ({ const Value t69806 = ({ const Value t69805 = ({ const Value t69804 = get(a2_37371, NM(575), SITE(43115)); !truthy(t69804) ? t69804 : get(b_37372, NM(575), SITE(43116)); }); !truthy(t69805) ? t69805 : get(a2_37371, NM(514), SITE(43117)); }); !truthy(t69806) ? t69806 : get(get(a2_37371, NM(514), SITE(43118)), NM(433), SITE(43119)); });
Value now4_37374 = null;
if (truthy(on14_37373)) {
{
double rise_37375 = ({ Value t69807 = get(b_37372, NM(140), SITE(43120)); (num(t69807) - num(get(a2_37371, NM(140), SITE(43121)))); }); Value grass4_37376 = get(({ const Value t69808 = sc_37322; ({ const Value t69809[] = {Value(X_37367), Value(48.0), get(a2_37371, NM(140), SITE(43122)), side8_37348}; invoke(t69808, NM(1792), SITE(43123), t69809, uint32_t(4)); }); }), NM(186), SITE(43124)); double lot4_37377 = std::floor(({ double t69811 = ((X_37367 / 37.0) + (j_37361 * 0.37)); (t69811 + (0.3 * num(({ const Value t69810[] = {sd_37331, Value(1889.0), Value(j_37361)}; call(G.hash_268, undefined, t69810, uint32_t(3)); })))); })); double k_37378 = (0.5 + (0.5 * num(({ const Value t69812[] = {sd_37331, Value(1888.0), Value(lot4_37377), Value(({ double t69813 = (j_37361 * 2.0); (t69813 + (less(side8_37348, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69812, uint32_t(4)); })))); double up6_37379 = ((rise_37375 > 0.22) ? ({ double t69816 = ((Jmin(rise_37375, 2.0) * k_37378) * (1.0 - (0.12 * num(({ const Value t69814[] = {sd_37331, Value((1890.0 + j_37361)), Value(n3_37366), side8_37348}; call(G.hash_268, undefined, t69814, uint32_t(4)); }))))); (t69816 * num(({ const Value t69815[] = {Value(rise_37375), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69815, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37379)) {
(void)(now4_37374 = made(SHAPE(669), {Value(X_37367), D11_37369, E2_37370, a2_37371, b_37372, Value(up6_37379), get(get(a2_37371, NM(514), SITE(43125)), NM(186), SITE(43126)), grass4_37376, ({ const Value t69817[] = {Value((0.5 + (0.55 * num(({ const Value t69818[] = {sd_37331, Value((1887.0 + j_37361)), Value((X_37367 / 64.0))}; call(G.noise_269, undefined, t69818, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69817, uint32_t(3)); })}));
}
}
}
(void)({ double t69820 = (n3_37366 - n0_37362); ({ const Value t69819 = now4_37374; put(row9_37364, Value(t69820), t69819); t69819; }); });
}
} }
Value last5_37365 = null;
{ double i_37380 = 2.0;
for (; ({ double t69822 = i_37380; (t69822 < (num(lengthOf(row9_37364, SITE(43127))) - 2.0)); }); (i_37380 = (i_37380 + 1.0))) {
{
Value now4_37381 = element(row9_37364, i_37380);
if (truthy(now4_37381)) {
{
(void)({ const double t69823 = ((!truthy(element(row9_37364, (i_37380 - 1.0))) || !truthy(element(row9_37364, (i_37380 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37364, (i_37380 - 2.0))) || !truthy(element(row9_37364, (i_37380 + 2.0)))) ? 0.6 : 1.0)); set(now4_37381, NM(638), Value(t69823), SITE(43128)); t69823; });
(void)({ const Value t69824 = now4_37381; const Value t69826 = get(t69824, NM(145), SITE(43129)); const double t69827 = (num(t69826) * num(get(now4_37381, NM(638), SITE(43130)))); set(t69824, NM(145), Value(t69827), SITE(43131)); t69827; });
}
}
if (truthy(({ const Value t69828 = now4_37381; !truthy(t69828) ? t69828 : last5_37365; }))) {
{
Value A3_37382 = last5_37365; Value B14_37383 = now4_37381; Value ta_37384 = ({ Value t69829 = get(get(A3_37382, NM(60), SITE(43132)), NM(140), SITE(43133)); add(t69829, get(A3_37382, NM(145), SITE(43134))); }); Value tb_37385 = ({ Value t69830 = get(get(B14_37383, NM(60), SITE(43135)), NM(140), SITE(43136)); add(t69830, get(B14_37383, NM(145), SITE(43137))); }); double la_37386 = (0.22 * num(get(A3_37382, NM(638), SITE(43138)))); double lb_37387 = (0.22 * num(get(B14_37383, NM(638), SITE(43139)))); Value ya_37388 = ({ const Value t69831[] = {get(get(A3_37382, NM(60), SITE(43140)), NM(140), SITE(43141)), ta_37384, Value(0.58)}; call(G.mix3_265, undefined, t69831, uint32_t(3)); }); Value yb_37389 = ({ const Value t69832[] = {get(get(B14_37383, NM(60), SITE(43142)), NM(140), SITE(43143)), tb_37385, Value(0.58)}; call(G.mix3_265, undefined, t69832, uint32_t(3)); }); Value soil_37390 = ({ const Value t69833[] = {({ const Value t69834 = sc_37322; ({ const Value t69835[] = {G.EARTH2_4278, Value(0.5)}; invoke(t69834, NM(512), SITE(43144), t69835, uint32_t(2)); }); }), get(A3_37382, NM(1189), SITE(43145)), get(A3_37382, NM(110), SITE(43146))}; call(G.mid4_4280, undefined, t69833, uint32_t(3)); }); Value turf_37391 = ({ const Value t69836[] = {get(A3_37382, NM(1189), SITE(43147)), Value(0.82)}; call(G.mul2_4279, undefined, t69836, uint32_t(2)); });
(void)({ Value t69846 = ({ const Value t69837 = get(A3_37382, NM(60), SITE(43148)); ({ const Value t69838[] = {Value((num(get(get(A3_37382, NM(60), SITE(43149)), NM(140), SITE(43150))) - 0.25))}; invoke(t69837, NM(124), SITE(43151), t69838, uint32_t(1)); }); }); Value t69847 = ({ const Value t69839 = get(B14_37383, NM(60), SITE(43152)); ({ const Value t69840[] = {Value((num(get(get(B14_37383, NM(60), SITE(43153)), NM(140), SITE(43154))) - 0.25))}; invoke(t69839, NM(124), SITE(43155), t69840, uint32_t(1)); }); }); Value t69848 = ({ const Value t69841 = get(B14_37383, NM(60), SITE(43156)); ({ const Value t69842[] = {yb_37389}; invoke(t69841, NM(124), SITE(43157), t69842, uint32_t(1)); }); }); Value t69849 = ({ const Value t69843 = get(A3_37382, NM(60), SITE(43158)); ({ const Value t69844[] = {ya_37388}; invoke(t69843, NM(124), SITE(43159), t69844, uint32_t(1)); }); }); Value t69850 = ({ const Value t69845[] = {soil_37390, Value(0.8)}; call(G.mul2_4279, undefined, t69845, uint32_t(2)); }); Value t69851 = f4322(get(A3_37382, NM(481), SITE(43160)), Value(0.0)); Value t69852 = f4322(get(B14_37383, NM(481), SITE(43161)), Value(0.0)); Value t69853 = f4322(get(B14_37383, NM(481), SITE(43162)), Value(1.0)); f4325(t69846, t69847, t69848, t69849, t69850, t69851, t69852, t69853, f4322(get(A3_37382, NM(481), SITE(43163)), Value(1.0)), undefined, side8_37348, L5_37323); });
(void)({ Value t69862 = ({ const Value t69854 = get(A3_37382, NM(60), SITE(43164)); ({ const Value t69855[] = {ya_37388}; invoke(t69854, NM(124), SITE(43165), t69855, uint32_t(1)); }); }); Value t69863 = ({ const Value t69856 = get(B14_37383, NM(60), SITE(43166)); ({ const Value t69857[] = {yb_37389}; invoke(t69856, NM(124), SITE(43167), t69857, uint32_t(1)); }); }); Value t69864 = ({ const Value t69858 = get(B14_37383, NM(60), SITE(43168)); ({ const Value t69859[] = {add(tb_37385, Value(lb_37387))}; invoke(t69858, NM(124), SITE(43169), t69859, uint32_t(1)); }); }); Value t69865 = ({ const Value t69860 = get(A3_37382, NM(60), SITE(43170)); ({ const Value t69861[] = {add(ta_37384, Value(la_37386))}; invoke(t69860, NM(124), SITE(43171), t69861, uint32_t(1)); }); }); Value t69866 = f4322(get(A3_37382, NM(481), SITE(43172)), Value(1.0)); Value t69867 = f4322(get(B14_37383, NM(481), SITE(43173)), Value(1.0)); Value t69868 = f4322(get(B14_37383, NM(481), SITE(43174)), Value(2.0)); f4325(t69862, t69863, t69864, t69865, soil_37390, t69866, t69867, t69868, f4322(get(A3_37382, NM(481), SITE(43175)), Value(2.0)), turf_37391, side8_37348, L5_37323); });
(void)({ Value t69881 = ({ const Value t69869 = get(A3_37382, NM(60), SITE(43176)); ({ const Value t69870[] = {add(ta_37384, Value(la_37386))}; invoke(t69869, NM(124), SITE(43177), t69870, uint32_t(1)); }); }); Value t69882 = ({ const Value t69871 = get(B14_37383, NM(60), SITE(43178)); ({ const Value t69872[] = {add(tb_37385, Value(lb_37387))}; invoke(t69871, NM(124), SITE(43179), t69872, uint32_t(1)); }); }); Value t69883 = ({ const Value t69873 = get(B14_37383, NM(129), SITE(43180)); ({ const Value t69874[] = {Value(Jmax(num(tb_37385), num(add(get(get(B14_37383, NM(129), SITE(43181)), NM(140), SITE(43182)), Value(0.02)))))}; invoke(t69873, NM(124), SITE(43183), t69874, uint32_t(1)); }); }); Value t69884 = ({ const Value t69875 = get(A3_37382, NM(129), SITE(43184)); ({ const Value t69876[] = {Value(Jmax(num(ta_37384), num(add(get(get(A3_37382, NM(129), SITE(43185)), NM(140), SITE(43186)), Value(0.02)))))}; invoke(t69875, NM(124), SITE(43187), t69876, uint32_t(1)); }); }); Value t69885 = get(A3_37382, NM(186), SITE(43188)); Value t69886 = ({ Value t69877 = get(A3_37382, NM(481), SITE(43189)); f4322(t69877, get(A3_37382, NM(1084), SITE(43190))); }); Value t69887 = ({ Value t69878 = get(B14_37383, NM(481), SITE(43191)); f4322(t69878, get(B14_37383, NM(1084), SITE(43192))); }); Value t69888 = ({ Value t69879 = get(B14_37383, NM(481), SITE(43193)); f4322(t69879, get(B14_37383, NM(679), SITE(43194))); }); f4325(t69881, t69882, t69883, t69884, t69885, t69886, t69887, t69888, ({ Value t69880 = get(A3_37382, NM(481), SITE(43195)); f4322(t69880, get(A3_37382, NM(679), SITE(43196))); }), undefined, side8_37348, L5_37323); });
}
}
(void)(last5_37365 = now4_37381);
}
} }
}
} }
Value last4_37350 = null;
{ double n3_37392 = std::ceil(((S03_37325 / G.G12_4277) - 0.001));
for (; ({ double t69891 = ({ double t69890 = n3_37392; (t69890 * G.G12_4277); }); less(Value(t69891), add(add(Value(S03_37325), len3_37326), Value(0.01)), 2); }); (n3_37392 = (n3_37392 + 1.0))) {
{
double X_37393 = ({ double t69892 = n3_37392; (t69892 * G.G12_4277); });
Value now4_37394 = null;
if (truthy(({ const bool t69894 = f4320(Value(X_37393), w_37328); !t69894 ? Value(t69894) : ({ const Value t69893[] = {Value(X_37393), Value(6.0)}; call(free4_37327, undefined, t69893, uint32_t(2)); }); }))) {
{
Value a2_37395 = f4323(X_37393, Value(4.0), side8_37348, sc_37322, out10_37324, w_37328, keep4_37332); Value m3_37396 = f4323(X_37393, Value(4.8), side8_37348, sc_37322, out10_37324, w_37328, keep4_37332); Value b_37397 = f4323(X_37393, Value(5.7), side8_37348, sc_37322, out10_37324, w_37328, keep4_37332);
if (truthy(({ const Value t69903 = ({ const Value t69899 = ({ const Value t69897 = ({ const Value t69896 = ({ const Value t69895 = get(a2_37395, NM(575), SITE(43197)); !truthy(t69895) ? t69895 : get(b_37397, NM(575), SITE(43198)); }); !truthy(t69896) ? t69896 : get(b_37397, NM(514), SITE(43199)); }); !truthy(t69897) ? t69897 : Value(!truthy(get(get(b_37397, NM(514), SITE(43200)), NM(866), SITE(43201)))); }); !truthy(t69899) ? t69899 : Value((std::fabs(({ Value t69898 = get(a2_37395, NM(140), SITE(43202)); (num(t69898) - num(get(b_37397, NM(140), SITE(43203)))); })) < 1.2)); }); !truthy(t69903) ? t69903 : Value((std::fabs(({ Value t69902 = get(a2_37395, NM(140), SITE(43204)); (num(t69902) - num(({ const Value t69900 = w_37328; ({ const Value t69901[] = {Value(X_37393)}; invoke(t69900, NM(42), SITE(43205), t69901, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37394 = made(SHAPE(670), {Value(X_37393), a2_37395, m3_37396, b_37397, ({ const Value t69904[] = {get(({ const Value t69905 = sc_37322; ({ const Value t69906[] = {Value(X_37393), Value(48.0), get(a2_37395, NM(140), SITE(43206)), side8_37348}; invoke(t69905, NM(1792), SITE(43207), t69906, uint32_t(4)); }); }), NM(186), SITE(43208)), Value(0.7)}; call(G.mul2_4279, undefined, t69904, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69907[] = {sd_37331, Value(1899.0), Value(n3_37392), side8_37348}; call(G.hash_268, undefined, t69907, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69908 = now4_37394; !truthy(t69908) ? t69908 : last4_37350; }))) {
{
Value A3_37398 = last4_37350; Value B14_37399 = now4_37394; Value c2_37400 = get(A3_37398, NM(186), SITE(43209));
(void)({ Value t69921 = ({ const Value t69909 = get(A3_37398, NM(60), SITE(43210)); ({ const Value t69910[] = {Value((num(get(get(A3_37398, NM(60), SITE(43211)), NM(140), SITE(43212))) - 0.1))}; invoke(t69909, NM(124), SITE(43213), t69910, uint32_t(1)); }); }); Value t69922 = ({ const Value t69911 = get(B14_37399, NM(60), SITE(43214)); ({ const Value t69912[] = {Value((num(get(get(B14_37399, NM(60), SITE(43215)), NM(140), SITE(43216))) - 0.1))}; invoke(t69911, NM(124), SITE(43217), t69912, uint32_t(1)); }); }); Value t69923 = ({ const Value t69913 = get(B14_37399, NM(302), SITE(43218)); ({ const Value t69914[] = {({ Value t69915 = get(get(B14_37399, NM(302), SITE(43219)), NM(140), SITE(43220)); add(t69915, get(B14_37399, NM(174), SITE(43221))); })}; invoke(t69913, NM(124), SITE(43222), t69914, uint32_t(1)); }); }); Value t69924 = ({ const Value t69916 = get(A3_37398, NM(302), SITE(43223)); ({ const Value t69917[] = {({ Value t69918 = get(get(A3_37398, NM(302), SITE(43224)), NM(140), SITE(43225)); add(t69918, get(A3_37398, NM(174), SITE(43226))); })}; invoke(t69916, NM(124), SITE(43227), t69917, uint32_t(1)); }); }); Value t69925 = ({ const Value t69919[] = {c2_37400, Value(0.96)}; call(G.mul2_4279, undefined, t69919, uint32_t(2)); }); Value t69926 = f4322(get(A3_37398, NM(481), SITE(43228)), Value(0.0)); Value t69927 = f4322(get(B14_37399, NM(481), SITE(43229)), Value(0.0)); Value t69928 = f4322(get(B14_37399, NM(481), SITE(43230)), Value(1.0)); Value t69929 = f4322(get(A3_37398, NM(481), SITE(43231)), Value(1.0)); f4325(t69921, t69922, t69923, t69924, t69925, t69926, t69927, t69928, t69929, ({ const Value t69920[] = {c2_37400, Value(1.06)}; call(G.mul2_4279, undefined, t69920, uint32_t(2)); }), side8_37348, L5_37323); });
(void)({ Value t69942 = ({ const Value t69930 = get(A3_37398, NM(302), SITE(43232)); ({ const Value t69931[] = {({ Value t69932 = get(get(A3_37398, NM(302), SITE(43233)), NM(140), SITE(43234)); add(t69932, get(A3_37398, NM(174), SITE(43235))); })}; invoke(t69930, NM(124), SITE(43236), t69931, uint32_t(1)); }); }); Value t69943 = ({ const Value t69933 = get(B14_37399, NM(302), SITE(43237)); ({ const Value t69934[] = {({ Value t69935 = get(get(B14_37399, NM(302), SITE(43238)), NM(140), SITE(43239)); add(t69935, get(B14_37399, NM(174), SITE(43240))); })}; invoke(t69933, NM(124), SITE(43241), t69934, uint32_t(1)); }); }); Value t69944 = ({ const Value t69936 = get(B14_37399, NM(129), SITE(43242)); ({ const Value t69937[] = {Value((num(get(get(B14_37399, NM(129), SITE(43243)), NM(140), SITE(43244))) - 0.1))}; invoke(t69936, NM(124), SITE(43245), t69937, uint32_t(1)); }); }); Value t69945 = ({ const Value t69938 = get(A3_37398, NM(129), SITE(43246)); ({ const Value t69939[] = {Value((num(get(get(A3_37398, NM(129), SITE(43247)), NM(140), SITE(43248))) - 0.1))}; invoke(t69938, NM(124), SITE(43249), t69939, uint32_t(1)); }); }); Value t69946 = ({ const Value t69940[] = {c2_37400, Value(1.04)}; call(G.mul2_4279, undefined, t69940, uint32_t(2)); }); Value t69947 = f4322(get(A3_37398, NM(481), SITE(43250)), Value(1.0)); Value t69948 = f4322(get(B14_37399, NM(481), SITE(43251)), Value(1.0)); Value t69949 = f4322(get(B14_37399, NM(481), SITE(43252)), Value(2.0)); Value t69950 = f4322(get(A3_37398, NM(481), SITE(43253)), Value(2.0)); f4325(t69942, t69943, t69944, t69945, t69946, t69947, t69948, t69949, t69950, ({ const Value t69941[] = {c2_37400, Value(0.8)}; call(G.mul2_4279, undefined, t69941, uint32_t(2)); }), side8_37348, L5_37323); });
}
}
(void)(last4_37350 = now4_37394);
}
} }
}
}
return undefined;
}
// function 131513
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37681 = c.fn->held_()[0];   
Value z_37688 = ({ const Value t70398[] = {S44_37681}; call(G.wordSize_2098, undefined, t70398, uint32_t(1)); }); Value d_37689 = (truthy(get(S44_37681, NM(627), SITE(43540))) ? add(get(S44_37681, NM(174), SITE(43538)), Value(0.12)) : Value((num(get(S44_37681, NM(174), SITE(43539))) - 0.02))); double O2_37690 = (num(({ Value t70399 = get(S44_37681, NM(1095), SITE(43541)); add(t70399, get(S44_37681, NM(1096), SITE(43542))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37681, NM(60), SITE(43543))) - 0.04)), Value(O2_37690), ({ Value t70402 = ({ const Value t70400 = S44_37681; ({ const Value t70401[] = {Value(O2_37690)}; invoke(t70400, NM(140), SITE(43544), t70401, uint32_t(1)); }); }); add(t70402, (truthy(get(S44_37681, NM(627), SITE(43546))) ? get(S44_37681, NM(174), SITE(43545)) : d_37689)); }), z_37688}), listed({Value(1.0), Value((num(({ Value t70403 = get(S44_37681, NM(60), SITE(43547)); add(t70403, get(S44_37681, NM(129), SITE(43548))); })) / 2.0)), Value((num(get(S44_37681, NM(1095), SITE(43549))) - 0.04)), add(({ const Value t70404 = S44_37681; ({ const Value t70405[] = {get(S44_37681, NM(1095), SITE(43550))}; invoke(t70404, NM(140), SITE(43551), t70405, uint32_t(1)); }); }), d_37689), z_37688})});
}
// mine7 135525
bool f4548(Value s2_39237, Value S03_39225, Value S110_39226) { 
return (less(s2_39237, S03_39225, 3) && less(s2_39237, S110_39226, 0));
}
// lit8 138021
Value f4658(Value q2_39919, Value card5_39723, Value tone3_39725) { Globals& G = *now_; 
return ({ const Value t74240[] = {q2_39919, card5_39723, tone3_39725}; call(G.lamplit_4532, undefined, t74240, uint32_t(3)); });
}
// loose 138296
Value f4712(Value c2_40193, Value card5_40194, Value f3_40195, Value sheet10_40196, Value hint3_40197) { Globals& G = *now_; if (missing(hint3_40197)) hint3_40197 = Value(object()); 
if (truthy(get(hint3_40197, NM(294), SITE(46203)))) {
return Value(array());
}
double W9_40198 = ({ Value t74566 = get(card5_40194, NM(322), SITE(46204)); (num(t74566) - num(get(card5_40194, NM(321), SITE(46205)))); }); double H7_40199 = ({ Value t74567 = get(card5_40194, NM(369), SITE(46206)); (num(t74567) - num(get(card5_40194, NM(368), SITE(46207)))); }); double k_40200 = Jmin(Jmin((420.0 / W9_40198), (320.0 / H7_40199)), 12.0); double w_40201 = std::ceil((W9_40198 * k_40200)); double h4_40202 = std::ceil((H7_40199 * k_40200)); Value g_40203 = ({ const Value t74568[] = {Value(w_40201), Value(h4_40202)}; call(sheet10_40196, undefined, t74568, uint32_t(2)); });
(void)({ const Value t74569 = g_40203; ({ const Value t74570[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74569, NM(118), SITE(46208), t74570, uint32_t(6)); }); });
(void)({ const Value t74571 = TX(2616); set(g_40203, NM(468), t74571, SITE(46209)); t74571; });
(void)({ const Value t74572 = g_40203; ({ const Value t74573[] = {get(c2_40193, NM(1626), SITE(46210)), Value(0.0), Value(0.0), Value(w_40201), Value(h4_40202)}; invoke(t74572, NM(47), SITE(46211), t74573, uint32_t(5)); }); });
(void)({ const Value t74574 = TX(2617); set(g_40203, NM(468), t74574, SITE(46212)); t74574; });
(void)({ const double t74576 = Jmax(Jmax(4.5, (0.55 * k_40200)), ((3.0 / num(({ const Value t74575 = get(card5_40194, NM(1632), SITE(46213)); truthy(t74575) ? t74575 : Value(9.0); }))) * k_40200)); set(g_40203, NM(290), Value(t74576), SITE(46214)); t74576; });
(void)({ const Value t74577 = TX(225); set(g_40203, NM(303), t74577, SITE(46215)); t74577; });
(void)({ const Value t74579 = ({ const Value t74578 = TX(15); set(g_40203, NM(289), t74578, SITE(46216)); t74578; }); set(g_40203, NM(27), t74579, SITE(46217)); t74579; });
Value line10_40204 = get(g_40203, NM(290), SITE(46218));
for (Walk t74580(get(f3_40195, NM(117), SITE(46219))); t74580.next();) { Value s2_40216 = t74580.now();
for (Walk t74581(listed({listed({get(s2_40216, NM(124), SITE(46220)), get(s2_40216, NM(15), SITE(46221))}), listed({({ Value t74584; t74584 = ({ const Value t74585 = get(s2_40216, NM(491), SITE(46222)); if (t74585.none()) goto L74583; get(t74585, NM(124), SITE(46223)); }); L74583: t74584; }), ({ Value t74587; t74587 = ({ const Value t74588 = get(s2_40216, NM(491), SITE(46224)); if (t74588.none()) goto L74586; get(t74588, NM(15), SITE(46225)); }); L74586: t74587; })}), listed({({ Value t74590; t74590 = ({ const Value t74591 = get(s2_40216, NM(1274), SITE(46226)); if (t74591.none()) goto L74589; get(t74591, NM(124), SITE(46227)); }); L74589: t74590; }), ({ Value t74593; t74593 = ({ const Value t74594 = get(s2_40216, NM(1274), SITE(46228)); if (t74594.none()) goto L74592; get(t74594, NM(15), SITE(46229)); }); L74592: t74593; })})})); t74581.next();) { const Value t74582 = listOf(t74581.now()); Value p_40217 = element(t74582, 0.0); Value r4_40218 = element(t74582, 1.0);
if (truthy(p_40217)) {
{
(void)({ const Value t74595 = (truthy(r4_40218) ? Value(Jmax(num(line10_40204), ((0.06 * num(get(s2_40216, NM(4), SITE(46230)))) * k_40200))) : line10_40204); set(g_40203, NM(290), t74595, SITE(46231)); t74595; });
(void)({ const Value t74596 = g_40203; invoke(t74596, NM(119), SITE(46232), nullptr, uint32_t(0)); });
(void)({ const Value t74597 = p_40217; ({ const Value t74598[] = {Value(function(w4713, "", 2, {g_40203, card5_40194, Value(k_40200)}, 2))}; invoke(t74597, NM(21), SITE(46233), t74598, uint32_t(1)); }); });
(void)({ const Value t74599 = g_40203; invoke(t74599, NM(277), SITE(46234), nullptr, uint32_t(0)); });
(void)({ const Value t74600 = g_40203; invoke(t74600, NM(204), SITE(46235), nullptr, uint32_t(0)); });
(void)({ const Value t74601 = g_40203; invoke(t74601, NM(291), SITE(46236), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74602 = TX(493); set(g_40203, NM(468), t74602, SITE(46237)); t74602; });
Value d_40205 = get(({ const Value t74603 = g_40203; ({ const Value t74604[] = {Value(0.0), Value(0.0), Value(w_40201), Value(h4_40202)}; invoke(t74603, NM(242), SITE(46238), t74604, uint32_t(4)); }); }), NM(235), SITE(46239)); double q2_40206 = 4.0; double nx_40207 = std::ceil((w_40201 / q2_40206)); double ny_40208 = std::ceil((h4_40202 / q2_40206)); Value on14_40209 = ({ const Value t74605[] = {Value((nx_40207 * ny_40208))}; construct(global(NM(77), SITE(46240)), t74605, uint32_t(1)); });
{ double y_40222 = 0.0;
for (; (y_40222 < h4_40202); (y_40222 = (y_40222 + 1.0))) {
{ double x_40223 = 0.0;
for (; (x_40223 < w_40201); (x_40223 = (x_40223 + 1.0))) {
if (less(element(d_40205, ((({ double t74608 = (y_40222 * w_40201); (t74608 + x_40223); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74610 = 1.0; put(on14_40209, Value(({ double t74609 = (double(i32((y_40222 / q2_40206)) | i32(0.0)) * nx_40207); (t74609 + double(i32((x_40223 / q2_40206)) | i32(0.0))); })), Value(t74610)); t74610; });
}
} }
} }
Value tr_40210 = ({ const Value t74611[] = {Value((nx_40207 * ny_40208))}; construct(global(NM(77), SITE(46241)), t74611, uint32_t(1)); }); Value woods4_40211 = ({ const Value t74615 = ({ Value t74613; t74613 = ({ const Value t74614 = get(card5_40194, NM(1884), SITE(46242)); if (t74614.none()) goto L74612; get(t74614, NM(475), SITE(46243)); }); L74612: t74613; }); truthy(t74615) ? t74615 : Value(array()); });
(void)({ const Value t74616 = woods4_40211; ({ const Value t74617[] = {Value(function(w4714, "", 2, {card5_40194, Value(k_40200), Value(q2_40206), Value(ny_40208), Value(nx_40207), on14_40209, tr_40210}, 2))}; invoke(t74616, NM(21), SITE(46244), t74617, uint32_t(1)); }); });
Value id_40212 = ({ const Value t74618[] = {Value((nx_40207 * ny_40208))}; construct(global(NM(1411), SITE(46245)), t74618, uint32_t(1)); }); Value out10_40213 = Value(array()); Value lumps_40214 = Value(array());
double n3_40215 = 0.0;
{ double i_40235 = 0.0;
for (; ({ double t74620 = i_40235; less(Value(t74620), lengthOf(on14_40209, SITE(46246)), 0); }); (i_40235 = (i_40235 + 1.0))) {
{
if (truthy(({ const bool t74621 = !truthy(element(on14_40209, i_40235)); t74621 ? Value(t74621) : element(id_40212, i_40235); }))) {
continue;
}
Value st6_40236 = listed({Value(i_40235)}); Value l_40237 = Value(array());
(void)({ double t74623 = i_40235; ({ const double t74622 = (n3_40215 = (n3_40215 + 1.0)); put(id_40212, Value(t74623), Value(t74622)); t74622; }); });
while (truthy(lengthOf(st6_40236, SITE(46247)))) {
{
Value e_40259 = ({ const Value t74624 = st6_40236; invoke(t74624, NM(79), SITE(46248), nullptr, uint32_t(0)); }); double x_40260 = Jmod(num(e_40259), nx_40207); double y_40261 = double(i32((num(e_40259) / nx_40207)) | i32(0.0));
(void)({ const Value t74625 = l_40237; ({ const Value t74626[] = {e_40259}; invoke(t74625, NM(2), SITE(46249), t74626, uint32_t(1)); }); });
{ double dy_40262 = (-1.0);
for (; (dy_40262 < 2.0); (dy_40262 = (dy_40262 + 1.0))) {
{ double dx_40263 = (-1.0);
for (; (dx_40263 < 2.0); (dx_40263 = (dx_40263 + 1.0))) {
{
double X_40264 = (x_40260 + dx_40263); double Y2_40265 = (y_40261 + dy_40262);
if (((((X_40264 < 0.0) || (Y2_40265 < 0.0)) || (X_40264 >= nx_40207)) || (Y2_40265 >= ny_40208))) {
continue;
}
double o_40266 = ((Y2_40265 * nx_40207) + X_40264);
if (truthy(({ const Value t74631 = ({ const Value t74629 = element(on14_40209, o_40266); !truthy(t74629) ? t74629 : Value(!truthy(element(id_40212, o_40266))); }); !truthy(t74631) ? t74631 : Value(({ Value t74630 = element(tr_40210, o_40266); equal(t74630, element(tr_40210, i_40235)); })); }))) {
{
(void)({ const double t74632 = n3_40215; put(id_40212, Value(o_40266), Value(t74632)); t74632; });
(void)({ const Value t74633 = st6_40236; ({ const Value t74634[] = {Value(o_40266)}; invoke(t74633, NM(2), SITE(46250), t74634, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40238 = box(Value(nx_40207)); Box* x12_40239 = box(Value(0.0)); Box* y02_40240 = box(Value(ny_40208)); Box* y12_40241 = box(Value(0.0));
for (Walk t74635(l_40237); t74635.next();) { Value e_40267 = t74635.now();
{
double x_40268 = Jmod(num(e_40267), nx_40207); double y_40269 = double(i32((num(e_40267) / nx_40207)) | i32(0.0));
(void)(x02_40238->v = Value(Jmin(num(x02_40238->v), x_40268)));
(void)(x12_40239->v = Value(Jmax(num(x12_40239->v), (x_40268 + 1.0))));
(void)(y02_40240->v = Value(Jmin(num(y02_40240->v), y_40269)));
(void)(y12_40241->v = Value(Jmax(num(y12_40241->v), (y_40269 + 1.0))));
}
}
double low9_40244 = f4718(num(y12_40241->v), card5_40194, q2_40206, k_40200); double top3_40245 = f4718(num(y02_40240->v), card5_40194, q2_40206, k_40200); double wide4_40246 = ({ Value t74636 = f4717(x12_40239->v, card5_40194, q2_40206, k_40200); (num(t74636) - num(f4717(x02_40238->v, card5_40194, q2_40206, k_40200))); });
if (((top3_40245 < 0.45) || ((((top3_40245 - low9_40244) * wide4_40246) < 0.12) && less(lengthOf(l_40237, SITE(46251)), Value(2.0), 0)))) {
continue;
}
Box* b_40247 = box(Value(0.0));
double mid6_40248 = (truthy(element(tr_40210, i_40235)) ? (num(({ Value t74637 = element(element(woods4_40211, (num(element(tr_40210, i_40235)) - 1.0)), 0.0); add(t74637, element(element(woods4_40211, (num(element(tr_40210, i_40235)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74638 = f4717(x02_40238->v, card5_40194, q2_40206, k_40200); add(t74638, f4717(x12_40239->v, card5_40194, q2_40206, k_40200)); })) / 2.0));
if (less(Value(low9_40244), add((truthy(get(hint3_40197, NM(611), SITE(46253))) ? ({ const Value t74639 = hint3_40197; ({ const Value t74640[] = {Value(mid6_40248)}; invoke(t74639, NM(611), SITE(46252), t74640, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40247->v = Value((num(({ const Value t74641 = global(NM(14), SITE(46254)); ({ Arr* t74642 = array(2); t74642->push(Value(0.0)); spread(t74642, ({ const Value t74645 = ({ const Value t74643 = get(f3_40195, NM(117), SITE(46255)); ({ const Value t74644[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40238), 0), Value(reinterpret_cast<uint64_t>(x12_40239), 0), card5_40194, Value(q2_40206), Value(k_40200)}, 2))}; invoke(t74643, NM(70), SITE(46256), t74644, uint32_t(1)); }); }); ({ const Value t74646[] = {Value(function(w4720, "", 1, {}, 2))}; invoke(t74645, NM(16), SITE(46257), t74646, uint32_t(1)); }); })); const Value t74642r = invoke(t74641, NM(134), SITE(46258), t74642->a, uint32_t(t74642->n)); keep(t74642); t74642r; }); })) - 0.12)));
}
} else {
{
Value t_40274 = Value((-9.0));
for (Walk t74647(get(f3_40195, NM(117), SITE(46259))); t74647.next();) { Value s2_40275 = t74647.now();
{
Value y_40276 = (truthy(get(s2_40275, NM(491), SITE(46263))) ? get(get(s2_40275, NM(491), SITE(46260)), NM(369), SITE(46261)) : get(s2_40275, NM(369), SITE(46262)));
if (((((mid6_40248 > (num(get(s2_40275, NM(321), SITE(46264))) - 0.5)) && less(Value(mid6_40248), add(get(s2_40275, NM(322), SITE(46265)), Value(0.5)), 0)) && less(y_40276, t_40274, 1)) && less(Value(low9_40244), get(s2_40275, NM(368), SITE(46266)), 1))) {
{
(void)(t_40274 = y_40276);
(void)(b_40247->v = (((equal(get(s2_40275, NM(83), SITE(46269)), TX(2615)) || equal(get(s2_40275, NM(83), SITE(46270)), TX(143))) || ((low9_40244 > (num(y_40276) - 0.7)) && !equal(get(s2_40275, NM(83), SITE(46271)), TX(1084)))) ? ({ Value t74648 = get(s2_40275, NM(129), SITE(46267)); add(t74648, Value((num(get(s2_40275, NM(1084), SITE(46268))) / 2.0))); }) : Value((num(({ const Value t74649[] = {s2_40275, Value(low9_40244)}; call(G.lean2_4522, undefined, t74649, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40249 = (truthy(get(hint3_40197, NM(611), SITE(46273))) ? ({ const Value t74650 = hint3_40197; ({ const Value t74651[] = {Value(mid6_40248)}; invoke(t74650, NM(611), SITE(46272), t74651, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40250 = less(Value(low9_40244), add(soil_40249, Value(1.4)), 0); bool thick_40251 = (({ Value t74655 = lengthOf(l_40237, SITE(46274)); (num(t74655) / ({ double t74654 = ({ Value t74652 = x12_40239->v; (num(t74652) - num(x02_40238->v)); }); (t74654 * ({ Value t74653 = y12_40241->v; (num(t74653) - num(y02_40240->v)); })); })); }) > 0.42); Value plant5_40252 = ({ const Value t74656 = Value(function(w4721, "", 0, {Value(nx_40207), Value(reinterpret_cast<uint64_t>(y12_40241), 0), Value(reinterpret_cast<uint64_t>(y02_40240), 0), l_40237}, 2)); call(t74656, undefined, nullptr, uint32_t(0)); }); Value twin_40253 = ((((((((!truthy(get(hint3_40197, NM(1885), SITE(46275))) && !thick_40251) && !truthy(plant5_40252)) && (wide4_40246 > (0.42 * (top3_40245 - low9_40244)))) && (low9_40244 < 1.4)) && ((top3_40245 - low9_40244) > 9.0)) && (wide4_40246 > 5.0)) && (wide4_40246 < (6.0 * (top3_40245 - low9_40244)))) ? ({ const Value t74657[] = {Value((0.2 * wide4_40246)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74657, uint32_t(3)); }) : Value(0.0)); Value leafy_40254 = ({ const Value t74662 = ({ const Value t74661 = ({ const Value t74660 = ({ const Value t74659 = ({ const bool t74658 = thick_40251; t74658 ? Value(t74658) : plant5_40252; }); truthy(t74659) ? t74659 : element(tr_40210, i_40235); }); !truthy(t74660) ? t74660 : Value(foot8_40250); }); !truthy(t74661) ? t74661 : Value((wide4_40246 < 15.0)); }); !truthy(t74662) ? t74662 : Value(less(Value(top3_40245), add(soil_40249, Value(0.8)), 1)); }); bool turn8_40255 = (((!truthy(twin_40253) && !truthy(leafy_40254)) && ((top3_40245 - low9_40244) > 3.5)) && (wide4_40246 < (0.42 * (top3_40245 - low9_40244)))); Value row9_40256 = construct(global(NM(653), SITE(46276)), nullptr, uint32_t(0)); Value from4_40257 = lengthOf(out10_40213, SITE(46277));
for (Walk t74663(l_40237); t74663.next();) { Value e_40285 = t74663.now();
{
double y_40286 = double(i32((num(e_40285) / nx_40207)) | i32(0.0));
(void)({ const Value t74671 = ({ const Value t74670 = ({ const Value t74664 = row9_40256; ({ const Value t74665[] = {Value(y_40286)}; invoke(t74664, NM(75), SITE(46278), t74665, uint32_t(1)); }); }); truthy(t74670) ? t74670 : ({ const Value t74668 = ({ const Value t74666 = row9_40256; ({ const Value t74667[] = {Value(y_40286), Value(array())}; invoke(t74666, NM(76), SITE(46279), t74667, uint32_t(2)); }); }); ({ const Value t74669[] = {Value(y_40286)}; invoke(t74668, NM(75), SITE(46280), t74669, uint32_t(1)); }); }); }); ({ const Value t74672[] = {Value(Jmod(num(e_40285), nx_40207))}; invoke(t74671, NM(2), SITE(46281), t74672, uint32_t(1)); }); });
}
}
Value open11_40258 = Value(array());
{ double y_40287 = num(y02_40240->v);
for (; ({ double t74674 = y_40287; less(Value(t74674), y12_40241->v, 2); }); (y_40287 = (y_40287 + 1.0))) {
{
Value xs_40288 = ({ const Value t74678 = ({ const Value t74677 = ({ const Value t74675 = row9_40256; ({ const Value t74676[] = {Value(y_40287)}; invoke(t74675, NM(75), SITE(46282), t74676, uint32_t(1)); }); }); truthy(t74677) ? t74677 : Value(array()); }); ({ const Value t74679[] = {Value(function(w4722, "", 2, {}, 2))}; invoke(t74678, NM(78), SITE(46283), t74679, uint32_t(1)); }); }); Value runs5_40289 = Value(array());
for (Walk t74680(xs_40288); t74680.next();) { Value x_40293 = t74680.now();
{
Value r4_40294 = element(runs5_40289, (num(lengthOf(runs5_40289, SITE(46284))) - 1.0));
if (truthy(({ const Value t74681 = r4_40294; !truthy(t74681) ? t74681 : Value(less(x_40293, add(element(r4_40294, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74682 = add(x_40293, Value(1.0)); put(r4_40294, Value(1.0), t74682); t74682; });
} else {
(void)({ const Value t74683 = runs5_40289; ({ const Value t74684[] = {listed({x_40293, add(x_40293, Value(1.0))})}; invoke(t74683, NM(2), SITE(46285), t74684, uint32_t(1)); }); });
}
}
}
Value next3_40290 = Value(array());
for (Walk t74685(runs5_40289); t74685.next();) { Value r4_40295 = t74685.now();
{
Value i2_40296 = ({ const Value t74686 = open11_40258; ({ const Value t74687[] = {Value(function(w4723, "", 1, {r4_40295}, 2))}; invoke(t74686, NM(686), SITE(46286), t74687, uint32_t(1)); }); });
if (less(i2_40296, Value(0.0), 3)) {
(void)({ const Value t74688 = next3_40290; ({ const Value t74689[] = {element(({ const Value t74690 = open11_40258; ({ const Value t74691[] = {i2_40296, Value(1.0)}; invoke(t74690, NM(540), SITE(46287), t74691, uint32_t(2)); }); }), 0.0)}; invoke(t74688, NM(2), SITE(46288), t74689, uint32_t(1)); }); });
} else {
(void)({ const Value t74692 = next3_40290; ({ const Value t74693[] = {listed({element(r4_40295, 0.0), element(r4_40295, 1.0), Value(y_40287)})}; invoke(t74692, NM(2), SITE(46289), t74693, uint32_t(1)); }); });
}
}
}
for (Walk t74694(open11_40258); t74694.next();) { Value o_40298 = t74694.now();
(void)({ const Value t74695 = out10_40213; ({ const Value t74696[] = {listed({f4717(element(o_40298, 0.0), card5_40194, q2_40206, k_40200), Value(f4718((y_40287 + 0.2), card5_40194, q2_40206, k_40200)), f4717(element(o_40298, 1.0), card5_40194, q2_40206, k_40200), Value(f4718((num(element(o_40298, 2.0)) - 0.2), card5_40194, q2_40206, k_40200)), b_40247->v, (truthy(({ const bool t74697 = turn8_40255; t74697 ? Value(t74697) : leafy_40254; })) ? Value(mid6_40248) : null), Value(foot8_40250), leafy_40254})}; invoke(t74695, NM(2), SITE(46290), t74696, uint32_t(1)); }); });
if (truthy(twin_40253)) { (void)({ const Value t74698 = out10_40213; ({ const Value t74699[] = {listed({f4717(element(o_40298, 0.0), card5_40194, q2_40206, k_40200), Value(f4718((y_40287 + 0.2), card5_40194, q2_40206, k_40200)), f4717(element(o_40298, 1.0), card5_40194, q2_40206, k_40200), Value(f4718((num(element(o_40298, 2.0)) - 0.2), card5_40194, q2_40206, k_40200)), add(b_40247->v, twin_40253), null, Value(true)})}; invoke(t74698, NM(2), SITE(46291), t74699, uint32_t(1)); }); });
 }
}
(void)(open11_40258 = next3_40290);
}
} }
if (truthy(({ const Value t74702 = leafy_40254; !truthy(t74702) ? t74702 : ({ const Value t74700 = get(f3_40195, NM(117), SITE(46292)); ({ const Value t74701[] = {Value(function(w4724, "", 1, {Value(reinterpret_cast<uint64_t>(b_40247), 0), Value(mid6_40248), Value(low9_40244)}, 2))}; invoke(t74700, NM(73), SITE(46293), t74701, uint32_t(1)); }); }); }))) {
{
(void)(b_40247->v = Value((num(b_40247->v) - Jmax(0.0, ((0.46 * wide4_40246) - 0.12)))));
{ Value e_40300 = from4_40257;
for (; ({ Value t74704 = e_40300; less(t74704, lengthOf(out10_40213, SITE(46294)), 0); }); (e_40300 = Value((num(e_40300) + 1.0)))) {
(void)({ Value t74706 = element(out10_40213, e_40300); ({ const Value t74705 = b_40247->v; put(t74706, Value(4.0), t74705); t74705; }); });
} }
}
}
(void)({ const Value t74707 = lumps_40214; ({ const Value t74708[] = {made(SHAPE(706), {({ const Value t74709 = out10_40213; ({ const Value t74710[] = {from4_40257}; invoke(t74709, NM(74), SITE(46295), t74710, uint32_t(1)); }); }), b_40247->v, Value(foot8_40250)})}; invoke(t74707, NM(2), SITE(46296), t74708, uint32_t(1)); }); });
}
} }
(void)f4691(f3_40195, lumps_40214, ((((num(line10_40204) / 2.0) / k_40200) + ((1.5 * q2_40206) / k_40200)) + 0.1), ((2.2 * q2_40206) / k_40200));
for (Walk t74711(({ const Value t74713 = get(f3_40195, NM(308), SITE(46297)); truthy(t74713) ? t74713 : Value(array()); })); t74711.next();) { const Value t74712 = listOf(t74711.now()); Value a2_40301 = element(t74712, 0.0); Value b_40302 = element(t74712, 1.0); Value y_40303 = element(t74712, 2.0);
{
Value s2_40304 = null; Value t_40305 = Value(0.0);
for (Walk t74714(get(f3_40195, NM(117), SITE(46298))); t74714.next();) { Value e_40306 = t74714.now();
{
Value v_40307 = ({ const Value t74715[] = {a2_40301, b_40302, Value((num(get(e_40306, NM(321), SITE(46299))) - 1.0)), add(get(e_40306, NM(322), SITE(46300)), Value(1.0))}; call(G.cross4_4516, undefined, t74715, uint32_t(4)); }); Value up6_40308 = (truthy(get(e_40306, NM(491), SITE(46304))) ? get(get(e_40306, NM(491), SITE(46301)), NM(369), SITE(46302)) : get(e_40306, NM(369), SITE(46303)));
if ((((less(v_40307, t_40305, 1) && less(v_40307, Value((0.5 * (num(b_40302) - num(a2_40301)))), 1)) && less(y_40303, get(e_40306, NM(368), SITE(46305)), 1)) && less(y_40303, add(up6_40308, Value(1.0)), 0))) {
{
(void)(t_40305 = v_40307);
(void)(s2_40304 = e_40306);
}
}
}
}
if (truthy(({ const bool t74719 = (!truthy(s2_40304) || (less(y_40303, Value((num(get(s2_40304, NM(369), SITE(46306))) - 0.1)), 0) && !truthy(({ const Value t74716 = get(s2_40304, NM(491), SITE(46307)); !truthy(t74716) ? t74716 : Value(less(y_40303, Value((num(get(get(s2_40304, NM(491), SITE(46308)), NM(368), SITE(46309))) - 0.1)), 1)); })))); t74719 ? Value(t74719) : ({ const Value t74717 = out10_40213; ({ const Value t74718[] = {Value(function(w4725, "", 1, {y_40303, a2_40301, b_40302}, 2))}; invoke(t74717, NM(73), SITE(46310), t74718, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74720 = out10_40213; ({ const Value t74721[] = {listed({Value((num(a2_40301) - 0.1)), Value((num(y_40303) - 0.22)), add(b_40302, Value(0.1)), add(y_40303, Value(0.22)), Value((num(({ const Value t74722[] = {s2_40304, y_40303}; call(G.lean2_4522, undefined, t74722, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74720, NM(2), SITE(46311), t74721, uint32_t(1)); }); });
}
}
return out10_40213;
}
// ring7 138686
Value f4766(double more8_40559, double y_40560, double n3_40547, double cx_40548, Value at19_40544, Value f3_40543, double cb_40549) { 
return ({ const Value t75054 = global(NM(122), SITE(46607)); ({ const Value t75055[] = {made(SHAPE(6), {Value(n3_40547)}), Value(function(w4767, "", 2, {Value(n3_40547), Value(more8_40559), Value(cx_40548), at19_40544, f3_40543, Value(y_40560), Value(cb_40549)}, 2))}; invoke(t75054, NM(123), SITE(46608), t75055, uint32_t(2)); }); });
}
// kiosk 139438
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40802 = c[0]; const Value t75598 = c[1]; needObject(t75598); Value X_40803 = get(t75598, NM(481), SITE(47038)); Value d_40804 = get(t75598, NM(473), SITE(47039)); 
(void)({ const Value t75599 = K2_40802; ({ const Value t75600[] = {add(X_40803, Value(1.7)), d_40804}; invoke(t75599, NM(81), SITE(47040), t75600, uint32_t(2)); }); });
double W9_40805 = 3.4; Value D11_40806 = add(d_40804, Value(2.0)); double y_40807 = 2.35;
(void)({ const Value t75601 = K2_40802; ({ const Value t75602[] = {X_40803, add(X_40803, Value(W9_40805)), Value(0.0), Value(y_40807), D11_40806, ({ const Value t75603[] = {get(G.C3_4595, NM(53), SITE(47041)), Value(0.55)}; call(G.dim13_4594, undefined, t75603, uint32_t(2)); })}; invoke(t75601, NM(568), SITE(47042), t75602, uint32_t(6)); }); });
(void)({ const Value t75604 = K2_40802; ({ const Value t75605[] = {X_40803, add(d_40804, Value(0.1)), D11_40806, Value(0.0), Value(y_40807), ({ const Value t75606[] = {get(G.C3_4595, NM(97), SITE(47043)), Value(0.8)}; call(G.dim13_4594, undefined, t75606, uint32_t(2)); })}; invoke(t75604, NM(271), SITE(47044), t75605, uint32_t(6)); }); });
(void)({ const Value t75607 = K2_40802; ({ const Value t75608[] = {add(X_40803, Value(W9_40805)), add(d_40804, Value(0.1)), D11_40806, Value(0.0), Value(y_40807), ({ const Value t75609[] = {get(G.C3_4595, NM(97), SITE(47045)), Value(0.72)}; call(G.dim13_4594, undefined, t75609, uint32_t(2)); })}; invoke(t75607, NM(271), SITE(47046), t75608, uint32_t(6)); }); });
(void)({ const Value t75610 = K2_40802; ({ const Value t75611[] = {X_40803, add(X_40803, Value(W9_40805)), d_40804, add(d_40804, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4595, NM(97), SITE(47047))}; invoke(t75610, NM(488), SITE(47048), t75611, uint32_t(7)); }); });
{ double i_40808 = 1.0;
for (; (i_40808 < 9.0); (i_40808 = (i_40808 + 1.0))) {
(void)({ const Value t75613 = K2_40802; ({ const Value t75614[] = {Value((num(add(X_40803, Value(((i_40808 * W9_40805) / 9.0)))) - 0.012)), add(add(X_40803, Value(((i_40808 * W9_40805) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40804) - 0.012)), ({ const Value t75615[] = {get(G.C3_4595, NM(97), SITE(47049)), Value(0.72)}; call(G.dim13_4594, undefined, t75615, uint32_t(2)); })}; invoke(t75613, NM(568), SITE(47050), t75614, uint32_t(6)); }); });
} }
(void)({ const Value t75616 = K2_40802; ({ const Value t75617[] = {Value((num(X_40803) - 0.08)), add(add(X_40803, Value(W9_40805)), Value(0.08)), Value((num(d_40804) - 0.1)), add(d_40804, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4595, NM(53), SITE(47051))}; invoke(t75616, NM(488), SITE(47052), t75617, uint32_t(7)); }); });
for (Walk t75618(listed({Value(1.38), Value(1.78)})); t75618.next();) { Value h4_40809 = t75618.now();
{
(void)({ const Value t75619 = K2_40802; ({ const Value t75620[] = {add(X_40803, Value(0.1)), Value((num(add(X_40803, Value(W9_40805))) - 0.1)), Value((num(h4_40809) - 0.04)), h4_40809, Value((num(D11_40806) - 0.3)), ({ const Value t75621[] = {get(G.C3_4595, NM(53), SITE(47053)), Value(0.8)}; call(G.dim13_4594, undefined, t75621, uint32_t(2)); })}; invoke(t75619, NM(568), SITE(47054), t75620, uint32_t(6)); }); });
{ double i_40810 = 0.0;
for (; (i_40810 < 15.0); (i_40810 = (i_40810 + 1.0))) {
if ((std::fabs((i_40810 - 9.0)) > 1.5)) {
{
(void)({ const Value t75623 = K2_40802; ({ const Value t75624[] = {({ Value t75625 = add(X_40803, Value(0.2)); add(t75625, Value((i_40810 * 0.21))); }), ({ Value t75626 = add(X_40803, Value(0.33)); add(t75626, Value((i_40810 * 0.21))); }), h4_40809, add(h4_40809, Value(0.17)), Value((num(D11_40806) - 0.31)), get(G.C3_4595, NM(1899), SITE(47055))}; invoke(t75623, NM(568), SITE(47056), t75624, uint32_t(6)); }); });
(void)({ const Value t75627 = K2_40802; ({ const Value t75628[] = {({ Value t75629 = add(X_40803, Value(0.2)); add(t75629, Value((i_40810 * 0.21))); }), ({ Value t75630 = add(X_40803, Value(0.33)); add(t75630, Value((i_40810 * 0.21))); }), add(h4_40809, Value(0.15)), add(h4_40809, Value(0.18)), Value((num(D11_40806) - 0.32)), get(G.C3_4595, NM(160), SITE(47057))}; invoke(t75627, NM(568), SITE(47058), t75628, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75631(listed({Value(0.0), Value(1.0), Value(2.0)})); t75631.next();) { Value i_40811 = t75631.now();
(void)({ const Value t75632 = K2_40802; ({ const Value t75633[] = {({ Value t75634 = add(X_40803, Value(0.3)); add(t75634, Value((num(i_40811) * 0.2))); }), ({ Value t75635 = add(X_40803, Value(0.43)); add(t75635, Value((num(i_40811) * 0.2))); }), Value(1.06), Value(1.23), add(d_40804, Value(0.1)), get(G.C3_4595, NM(1899), SITE(47059))}; invoke(t75632, NM(568), SITE(47060), t75633, uint32_t(6)); }); });
}
{
Value x_40812 = add(X_40803, Value(2.24)); Value e_40813 = add(d_40804, Value(1.05));
(void)f4803((-0.2), 0.2, 0.95, 1.5, get(G.C3_4595, NM(1900), SITE(47061)), MISSING, K2_40802, x_40812, e_40813);
(void)f4803((-0.05), 0.05, 1.48, 1.6, ({ const Value t75636[] = {get(G.C3_4595, NM(284), SITE(47062)), Value(1.2)}; call(G.dim13_4594, undefined, t75636, uint32_t(2)); }), MISSING, K2_40802, x_40812, e_40813);
(void)({ const Value t75637 = K2_40802; ({ const Value t75638[] = {x_40812, Value(1.68), Value(0.12), Value((num(e_40813) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75637, NM(349), SITE(47063), t75638, uint32_t(5)); }); });
(void)f4803((-0.13), 0.13, 1.72, 1.82, get(G.C3_4595, NM(440), SITE(47064)), 0.02, K2_40802, x_40812, e_40813);
(void)f4803((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75639[] = {get(G.C3_4595, NM(440), SITE(47065)), Value(0.8)}; call(G.dim13_4594, undefined, t75639, uint32_t(2)); }), 0.03, K2_40802, x_40812, e_40813);
(void)f4803((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75640[] = {get(G.C3_4595, NM(1900), SITE(47066)), Value(0.8)}; call(G.dim13_4594, undefined, t75640, uint32_t(2)); }), 0.02, K2_40802, x_40812, e_40813);
}
{ double i_40821 = 0.0;
for (; (i_40821 < 10.0); (i_40821 = (i_40821 + 1.0))) {
{
double a2_40822 = ({ double t75642 = (num(X_40803) - 0.15); (t75642 + ((i_40821 * (W9_40805 + 0.3)) / 10.0)); }); double b_40823 = (a2_40822 + ((W9_40805 + 0.3) / 10.0)); Value c2_40824 = (truthy(double(i32(i_40821) & i32(1.0))) ? get(G.C3_4595, NM(1835), SITE(47067)) : get(G.C3_4595, NM(24), SITE(47068)));
(void)({ const Value t75643 = K2_40802; ({ const Value t75644[] = {Value(a2_40822), Value(b_40823), Value((num(d_40804) - 0.75)), add(d_40804, Value(0.5)), Value(2.2), Value(2.62), c2_40824}; invoke(t75643, NM(675), SITE(47069), t75644, uint32_t(7)); }); });
(void)({ const Value t75645 = K2_40802; ({ const Value t75646[] = {Value(a2_40822), Value(b_40823), Value(2.04), Value(2.2), Value((num(d_40804) - 0.75)), ({ const Value t75647[] = {c2_40824, Value(0.92)}; call(G.dim13_4594, undefined, t75647, uint32_t(2)); })}; invoke(t75645, NM(568), SITE(47070), t75646, uint32_t(6)); }); });
}
} }
(void)({ const Value t75648 = K2_40802; ({ const Value t75649[] = {add(X_40803, Value(0.55)), Value((num(add(X_40803, Value(W9_40805))) - 0.55)), Value(2.62), Value(3.1), add(d_40804, Value(0.1)), get(G.C3_4595, NM(1835), SITE(47071))}; invoke(t75648, NM(568), SITE(47072), t75649, uint32_t(6)); }); });
(void)({ const Value t75650 = K2_40802; ({ const Value t75651[] = {TX(2654), add(X_40803, Value((W9_40805 / 2.0))), Value(2.72), add(d_40804, Value(0.08)), Value(0.28), get(G.C3_4595, NM(24), SITE(47073))}; invoke(t75650, NM(1901), SITE(47074), t75651, uint32_t(6)); }); });
(void)({ const Value t75652 = K2_40802; ({ const Value t75653[] = {add(X_40803, Value(0.55)), add(d_40804, Value(0.1)), add(d_40804, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75654[] = {get(G.C3_4595, NM(1835), SITE(47075)), Value(0.8)}; call(G.dim13_4594, undefined, t75654, uint32_t(2)); })}; invoke(t75652, NM(271), SITE(47076), t75653, uint32_t(6)); }); });
(void)({ const Value t75655 = K2_40802; ({ const Value t75656[] = {Value((num(add(X_40803, Value(W9_40805))) - 0.55)), add(d_40804, Value(0.1)), add(d_40804, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75657[] = {get(G.C3_4595, NM(1835), SITE(47077)), Value(0.8)}; call(G.dim13_4594, undefined, t75657, uint32_t(2)); })}; invoke(t75655, NM(271), SITE(47078), t75656, uint32_t(6)); }); });
(void)({ const Value t75658 = K2_40802; ({ const Value t75659[] = {add(X_40803, Value(0.22)), add(X_40803, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40804) - 0.02)), get(G.C3_4595, NM(942), SITE(47079))}; invoke(t75658, NM(568), SITE(47080), t75659, uint32_t(6)); }); });
(void)({ const Value t75660 = K2_40802; ({ const Value t75661[] = {TX(2655), add(X_40803, Value(0.91)), Value(0.57), Value((num(d_40804) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75660, NM(1901), SITE(47081), t75661, uint32_t(6)); }); });
(void)({ const Value t75662 = K2_40802; ({ const Value t75663[] = {add(X_40803, Value(2.0)), add(X_40803, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40804) - 0.02)), get(G.C3_4595, NM(942), SITE(47082))}; invoke(t75662, NM(568), SITE(47083), t75663, uint32_t(6)); }); });
(void)({ const Value t75664 = K2_40802; ({ const Value t75665[] = {TX(2656), add(X_40803, Value(2.5)), Value(0.57), Value((num(d_40804) - 0.03)), Value(0.15), get(G.C3_4595, NM(24), SITE(47084))}; invoke(t75664, NM(1901), SITE(47085), t75665, uint32_t(6)); }); });
(void)({ const Value t75666 = get(K2_40802, NM(197), SITE(47086)); ({ const Value t75667[] = {made(SHAPE(717), {add(X_40803, Value((W9_40805 / 2.0))), add(d_40804, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75666, NM(2), SITE(47087), t75667, uint32_t(1)); }); });
return undefined;
}
// function 140584
Value w4925(const Call& c) { (void)c;   Box* wood5_41623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41624 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41628 = c[0]; 
const Value t77151 = K2_41628; needObject(t77151); Value L5_41629 = get(t77151, NM(207), SITE(47985));
(void)(wood5_41623->v = f4926(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41628, L5_41629));
(void)(steel_41624->v = f4926(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41628, L5_41629));
return Value(1.0);
}
// pt 140622
Value f4932(double t_41651, Value a2_41645, Value b_41646, Value sag_41647) { 
return listed({({ Value t77171 = element(a2_41645, 0.0); add(t77171, Value((({ Value t77170 = element(b_41646, 0.0); (num(t77170) - num(element(a2_41645, 0.0))); }) * t_41651))); }), Value(({ Value t77174 = ({ Value t77173 = element(a2_41645, 1.0); add(t77173, Value((({ Value t77172 = element(b_41646, 1.0); (num(t77172) - num(element(a2_41645, 1.0))); }) * t_41651))); }); (num(t77174) - (((4.0 * num(sag_41647)) * t_41651) * (1.0 - t_41651))); })), ({ Value t77176 = element(a2_41645, 2.0); add(t77176, Value((({ Value t77175 = element(b_41646, 2.0); (num(t77175) - num(element(a2_41645, 2.0))); }) * t_41651))); })});
}
// X 144510
double f5092(Value v_42608, double x_42600, double tw_42545, double kE_42547) { 
return ((x_42600 + (tw_42545 / 2.0)) + (num(v_42608) * kE_42547));
}
// function 144781
Value w5130(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42795 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1]; const Value E2_42526 = c.fn->held_()[2]; const double M7_42793 = num(c.fn->held_()[3]); const Value W9_42783 = c.fn->held_()[4]; const Value TOP17_42794 = c.fn->held_()[5]; const Value tub_42790 = c.fn->held_()[6]; const Value O2_42782 = c.fn->held_()[7]; Box* topH_42578 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42786 = c.fn->held_()[9]; Box* hem_42792 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42787 = c.fn->held_()[11]; const Value bay4_42788 = c.fn->held_()[12];  Value u_42851 = c[0]; 
Value z_42852 = add(back0_42795, Value((num(u_42851) * (num(len3_42541) - num(back0_42795))))); const Value t79404 = listOf(f5129(z_42852, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787, bay4_42788)); Value t_42853 = element(t79404, 0.0); Value b_42854 = element(t79404, 1.0); Value pl_42855 = ({ const Value t79405[] = {get(E2_42526, NM(142), SITE(49320)), Value((num(z_42852) / num(len3_42541)))}; call(G.line6_4763, undefined, t79405, uint32_t(2)); }); double d_42856 = Jmin(3.2, ((num(t_42853) - num(b_42854)) * 0.25)); Value l_42857 = Value(array());
{ double k_42859 = 0.0;
for (; (k_42859 <= M7_42793); (k_42859 = (k_42859 + 1.0))) {
{
Value y_42860 = (truthy(get(E2_42526, NM(1969), SITE(49322))) ? Value(({ double t79410 = ({ Value t79408 = add(b_42854, Value((k_42859 * 0.1))); Jmax(num(t79408), num(({ Value t79407 = get(E2_42526, NM(1969), SITE(49321)); element(t79407, k_42859); }))); }); Jmin(t79410, ({ double t79409 = (num(t_42853) - d_42856); (t79409 - ((M7_42793 - k_42859) * 0.1)); })); })) : add(b_42854, Value((({ double t79411 = ((num(t_42853) - d_42856) - num(b_42854)); (t79411 * k_42859); }) / M7_42793))));
(void)({ const Value t79412 = l_42857; ({ const Value t79413[] = {listed({f5128((num(f5121(y_42860, E2_42526)) * num(pl_42855)), y_42860, z_42852, E2_42526), y_42860, z_42852})}; invoke(t79412, NM(2), SITE(49323), t79413, uint32_t(1)); }); });
}
} }
Value we_42858 = element(element(l_42857, M7_42793), 0.0);
for (Walk t79414(TOP17_42794); t79414.next();) { Value q2_42861 = t79414.now();
(void)({ const Value t79415 = l_42857; ({ const Value t79416[] = {listed({Value((num(we_42858) * num(q2_42861))), (truthy(({ const Value t79419 = ({ const Value t79418 = ({ const Value t79417 = tub_42790; !truthy(t79417) ? t79417 : Value(less(q2_42861, get(tub_42790, NM(4), SITE(49325)), 0)); }); !truthy(t79418) ? t79418 : Value(less(z_42852, element(get(tub_42790, NM(522), SITE(49326)), 0.0), 1)); }); !truthy(t79419) ? t79419 : Value(less(z_42852, element(get(tub_42790, NM(522), SITE(49327)), 1.0), 0)); })) ? get(tub_42790, NM(8), SITE(49324)) : Value((num(t_42853) - (d_42856 * Jpow(num(q2_42861), 5.0))))), z_42852})}; invoke(t79415, NM(2), SITE(49328), t79416, uint32_t(1)); }); });
}
return l_42857;
}
// h4 146524
Value f5304(double e_43751, Value w_43732, Value side8_43749, Box* i_43745) { Globals& G = *now_; 
return ({ const Value t80196[] = {get(w_43732, NM(516), SITE(49715)), Value(((7900.0 + e_43751) + (less(side8_43749, Value(0.0), 1) ? 40.0 : 0.0))), i_43745->v}; call(G.hash_268, undefined, t80196, uint32_t(3)); });
}
// on14 151118
Value f5353(Value r4_44210, double deg_44211, Value B14_44186) { 
double a2_44212 = ((deg_44211 * M_PI) / 180.0);
return listed({({ Value t81350 = get(B14_44186, NM(61), SITE(50593)); add(t81350, Value((num(r4_44210) * std::sin(a2_44212)))); }), ({ Value t81351 = get(B14_44186, NM(81), SITE(50594)); add(t81351, Value((num(r4_44210) * std::cos(a2_44212)))); })});
}
// timeOf 157876
double f5453(Value i_45070, Value course2_45071, Value kg_45072, Value power2_45073, Value slows2_45074, Value g_45075, Value b_45076) { Globals& G = *now_; if (missing(kg_45072)) kg_45072 = Value(0.0); if (missing(power2_45073)) power2_45073 = Value(1.0); if (missing(slows2_45074)) slows2_45074 = null; if (missing(g_45075)) g_45075 = Value(0.98); if (missing(b_45076)) b_45076 = Value(0.9); 
Value q2_45077 = f5451(i_45070);
if (!truthy(q2_45077)) {
return INFINITY;
}
Value m3_45078 = ({ const Value t82973[] = {i_45070, kg_45072}; construct(G.Motor_5278, t82973, uint32_t(2)); });
(void)({ const Value t82974 = power2_45073; set(m3_45078, NM(2075), t82974, SITE(51655)); t82974; });
Value P15_45079 = (truthy(({ const Value t82977 = G.PLAN2_5280; !truthy(t82977) ? t82977 : Value(({ Value t82976 = lengthOf(G.PLAN2_5280, SITE(51658)); less(t82976, get(course2_45071, NM(126), SITE(51659)), 1); })); })) ? G.PLAN2_5280 : (G.PLAN2_5280 = ({ const Value t82975[] = {add(get(course2_45071, NM(126), SITE(51656)), Value(1.0))}; construct(global(NM(205), SITE(51657)), t82975, uint32_t(1)); })));
(void)({ Value t82978 = get(m3_45078, NM(2011), SITE(51660)); f5452(q2_45077, course2_45071, g_45075, b_45076, t82978, get(course2_45071, NM(2020), SITE(51661)), P15_45079); });
double s2_45080 = 0.0; double t_45081 = 0.0;
while ((({ double t82979 = s2_45080; less(Value(t82979), get(course2_45071, NM(85), SITE(51662)), 0); }) && (t_45081 < 3600.0))) {
{
double k_45082 = ({ Value t82982 = get(course2_45071, NM(126), SITE(51663)); Jmin(num(t82982), double(i32(({ double t82981 = ({ double t82980 = s2_45080; (t82980 + (num(get(m3_45078, NM(296), SITE(51664))) * 0.1)); }); (t82981 / num(get(course2_45071, NM(655), SITE(51665)))); })) | i32(0.0))); }); Value lim9_45083 = element(P15_45079, k_45082); double over25_45084 = (num(get(m3_45078, NM(296), SITE(51666))) - num(lim9_45083)); Value v_45085 = get(m3_45078, NM(296), SITE(51667));
(void)({ const Value t82983 = m3_45078; ({ const Value t82984[] = {Value(G.DT_5279), Value(((over25_45084 > (-0.1)) ? 0.0 : 1.0)), ((over25_45084 > 0.2) ? ({ const Value t82985[] = {Value((over25_45084 * 0.6))}; call(G.clamp27_5267, undefined, t82985, uint32_t(1)); }) : Value(0.0)), ({ Value t82988 = get(course2_45071, NM(648), SITE(51668)); element(t82988, ({ Value t82987 = get(course2_45071, NM(126), SITE(51669)); Jmin(num(t82987), double(i32(({ double t82986 = s2_45080; (t82986 / num(get(course2_45071, NM(655), SITE(51670)))); })) | i32(0.0))); })); }), ({ Value t82991 = get(course2_45071, NM(732), SITE(51671)); element(t82991, ({ Value t82990 = get(course2_45071, NM(126), SITE(51672)); Jmin(num(t82990), double(i32(({ double t82989 = s2_45080; (t82989 / num(get(course2_45071, NM(655), SITE(51673)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_45071, NM(2020), SITE(51674))}; invoke(t82983, NM(2009), SITE(51675), t82984, uint32_t(7)); }); });
if (truthy(({ const Value t82992 = slows2_45074; !truthy(t82992) ? t82992 : Value((over25_45084 > 0.2)); }))) {
(void)({ const Value t82993[] = {Value(s2_45080), Value((num(v_45085) - num(get(m3_45078, NM(296), SITE(51676)))))}; call(slows2_45074, undefined, t82993, uint32_t(2)); });
}
(void)(s2_45080 = ({ double t82995 = s2_45080; (t82995 + ({ double t82994 = (num(add(v_45085, get(m3_45078, NM(296), SITE(51677)))) / 2.0); (t82994 * G.DT_5279); })); }));
(void)(t_45081 = ({ double t82996 = t_45081; (t82996 + G.DT_5279); }));
}
}
return ({ double t82999 = t_45081; (t82999 - ({ double t82998 = ({ double t82997 = s2_45080; (t82997 - num(get(course2_45071, NM(85), SITE(51678)))); }); (t82998 / Jmax(1.0, num(get(m3_45078, NM(296), SITE(51679))))); })); });
}
// card2 165492
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45426 = c[0]; Value t83619 = c[1]; if (t83619.undef()) t83619 = Value(object()); const Value t83620 = t83619; needObject(t83620); Value next3_45427 = get(t83620, NM(113), SITE(52212)); Value t83621 = get(t83620, NM(677), SITE(52213)); if (t83621.undef()) t83621 = TX(2); Value level2_45428 = t83621; Value career2_45429 = get(t83620, NM(2085), SITE(52214)); Value best2_45430 = get(t83620, NM(2086), SITE(52215)); Value two11_45431 = get(t83620, NM(736), SITE(52216)); 
Value r4_45432 = get(get(h4_45426, NM(219), SITE(52217)), NM(2087), SITE(52218)); Value c2_45433 = get(h4_45426, NM(1831), SITE(52219)); Value me_45434 = ({ const Value t83624 = ({ const Value t83622 = get(r4_45432, NM(866), SITE(52220)); ({ const Value t83623[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83622, NM(208), SITE(52221), t83623, uint32_t(1)); }); }); truthy(t83624) ? t83624 : Value(object()); }); bool out10_45435 = !!truthy(get(r4_45432, NM(143), SITE(52222))); Value km_45436 = ({ const Value t83625[] = {get(c2_45433, NM(85), SITE(52223))}; call(G.lengthOf_5466, undefined, t83625, uint32_t(1)); }); Value gone2_45437 = ({ const Value t83626[] = {Value(Jmax(0.0, ({ Value t83628 = get(c2_45433, NM(85), SITE(52224)); (num(t83628) - num(({ const Value t83627 = get(get(h4_45426, NM(219), SITE(52225)), NM(12), SITE(52226)); truthy(t83627) ? t83627 : Value(0.0); }))); })))}; call(G.lengthOf_5466, undefined, t83626, uint32_t(1)); }); Value win3_45439 = element(get(r4_45432, NM(866), SITE(52227)), 0.0); Value line10_45440 = ({ Value t83630; t83630 = ({ const Value t83633 = ({ const Value t83631 = get(get(h4_45426, NM(219), SITE(52228)), NM(1567), SITE(52229)); ({ const Value t83632[] = {Value(function(w5515, "", 1, {win3_45439}, 2))}; invoke(t83631, NM(208), SITE(52230), t83632, uint32_t(1)); }); }); if (t83633.none()) goto L83629; get(t83633, NM(49), SITE(52231)); }); L83629: t83630; });
Value sub3_45441 = ({ const Value t83643 = ({ const Value t83641 = listed({(out10_45435 ? glue({(equal(get(r4_45432, NM(143), SITE(52232)), TX(2936)) ? TX(2934) : TX(2935)), TX(2937), gone2_45437, TX(2938), km_45436, TX(2884)}) : glue({({ const Value t83634[] = {get(c2_45433, NM(91), SITE(52233))}; call(G.esc2_5483, undefined, t83634, uint32_t(1)); }), TX(2835), km_45436, TX(2884)})), (truthy(get(me_45434, NM(2088), SITE(52235))) ? glue({TX(2939), get(me_45434, NM(2088), SITE(52234)), TX(2940)}) : TX(2)), (truthy(get(r4_45432, NM(1985), SITE(52238))) ? glue({get(r4_45432, NM(1985), SITE(52236)), TX(67), (less(get(r4_45432, NM(1985), SITE(52237)), Value(1.0), 1) ? TX(2941) : TX(2942)), TX(2884)}) : TX(2)), (truthy(({ Value t83637; t83637 = ({ const Value t83638 = best2_45430; if (t83638.none()) goto L83636; get(t83638, NM(174), SITE(52241)); }); L83636: t83637; })) ? glue({(truthy(get(best2_45430, NM(1398), SITE(52239))) ? TX(2943) : TX(2944)), TX(67), ({ const Value t83635[] = {get(best2_45430, NM(174), SITE(52240))}; call(G.clock3_5484, undefined, t83635, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(two11_45431) ? ({ const Value t83639[] = {get(two11_45431, NM(49), SITE(52242))}; call(G.esc2_5483, undefined, t83639, uint32_t(1)); }) : TX(2)), (truthy(two11_45431) ? ({ const Value t83640[] = {get(two11_45431, NM(1521), SITE(52243))}; call(G.esc2_5483, undefined, t83640, uint32_t(1)); }) : TX(2))}); ({ const Value t83642[] = {global(NM(332), SITE(52244))}; invoke(t83641, NM(70), SITE(52245), t83642, uint32_t(1)); }); }); ({ const Value t83644[] = {TX(67)}; invoke(t83643, NM(17), SITE(52246), t83644, uint32_t(1)); }); });
return glue({TX(2945), (out10_45435 ? TX(2946) : (equal(get(r4_45432, NM(1145), SITE(52249)), Value(1.0)) ? TX(2947) : glue({({ const Value t83645[] = {get(r4_45432, NM(1145), SITE(52247))}; call(G.NTH_5459, undefined, t83645, uint32_t(1)); }), TX(2938), get(r4_45432, NM(267), SITE(52248))}))), TX(2948), sub3_45441, TX(2949), level2_45428, TX(2950), get(G.U_21, NM(126), SITE(52250)), TX(2951), ({ const Value t83648 = ({ const Value t83646 = get(r4_45432, NM(866), SITE(52251)); ({ const Value t83647[] = {Value(function(w5516, "", 1, {win3_45439}, 2))}; invoke(t83646, NM(16), SITE(52252), t83647, uint32_t(1)); }); }); ({ const Value t83649[] = {TX(2)}; invoke(t83648, NM(17), SITE(52253), t83649, uint32_t(1)); }); }), TX(2952), (truthy(line10_45440) ? glue({TX(2953), ({ const Value t83650[] = {get(win3_45439, NM(91), SITE(52254))}; call(G.esc2_5483, undefined, t83650, uint32_t(1)); }), TX(2954), ({ const Value t83651[] = {line10_45440}; call(G.esc2_5483, undefined, t83651, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2955), (truthy(career2_45429) ? TX(2956) : (truthy(({ Value t83653; t83653 = ({ const Value t83654 = two11_45431; if (t83654.none()) goto L83652; get(t83654, NM(736), SITE(52256)); }); L83652: t83653; })) ? glue({TX(2957), (truthy(get(two11_45431, NM(1892), SITE(52255))) ? TX(2958) : TX(2)), TX(2959)}) : glue({TX(2960), (truthy(next3_45427) ? TX(2961) : TX(2962)), TX(2963)}))), TX(2849)});
}
// amends 171732
Value f5565(Value s2_45764, Value k_45765, Value id_45766, Box* own9_45650, Box* makeCar2_45664, Box* between6_45653, Box* pick7_45654, Box* worth3_45676, Box* stamp3_45649, Box* note2_45642, Box* carName2_45659, Box* low9_45668) { Globals& G = *now_; 
Value D11_45767 = element(G.DOOMED_131, k_45765); Value lost2_45768 = ({ const Value t84184[] = {s2_45764, id_45766}; call(own9_45650->v, undefined, t84184, uint32_t(2)); }); Value was_45769 = ({ const Value t84188 = ({ Value t84186; t84186 = ({ const Value t84187 = lost2_45768; if (t84187.none()) goto L84185; get(t84187, NM(441), SITE(52784)); }); L84185: t84186; }); !t84188.none() ? t84188 : Value(0.0); }); Value n3_45770 = ({ const Value t84189[] = {s2_45764, Value(19.0), Value(0.72)}; call(makeCar2_45664->v, undefined, t84189, uint32_t(3)); });
(void)({ const Value t84190 = global(NM(50), SITE(52785)); ({ const Value t84191[] = {n3_45770, made(SHAPE(840), {Value(Jmax(46.0, num(get(n3_45770, NM(2001), SITE(52786))))), Value(Jmax(40.0, num(get(n3_45770, NM(2008), SITE(52787))))), Value(Jmax(30.0, num(get(n3_45770, NM(2152), SITE(52788))))), Value(Jmax(45.0, num(get(n3_45770, NM(2154), SITE(52789))))), Value(Jmin(num(get(n3_45770, NM(6), SITE(52790))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t84192[] = {s2_45764, Value(0.0), Value(600.0)}; call(between6_45653->v, undefined, t84192, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(841), {TX(3025), Value(true), Value(true), Value(0.3)}), made(SHAPE(841), {TX(1213), Value(true), Value(true), Value(0.5)}), made(SHAPE(838), {({ const Value t84193[] = {s2_45764, listed({TX(3032), TX(3033), TX(3034)})}; call(pick7_45654->v, undefined, t84193, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3035)})}; invoke(t84190, NM(55), SITE(52791), t84191, uint32_t(2)); }); });
(void)({ const double t84194 = 290000.0; set(n3_45770, NM(1313), Value(t84194), SITE(52792)); t84194; });
(void)({ Value t84196 = get(n3_45770, NM(1845), SITE(52795)); ({ const double t84195 = Jmax(35.0, num(get(get(n3_45770, NM(1845), SITE(52793)), NM(12), SITE(52794)))); set(t84196, NM(12), Value(t84195), SITE(52796)); t84195; }); });
{ double g_45771 = 0.0;
for (; ((g_45771 < 12.0) && ({ Value t84199 = ({ const Value t84198[] = {n3_45770}; call(worth3_45676->v, undefined, t84198, uint32_t(1)); }); less(t84199, Value((0.85 * num(was_45769))), 1); })); (g_45771 = (g_45771 + 1.0))) {
{
(void)({ const double t84200 = Jmax(32.0, (num(get(n3_45770, NM(6), SITE(52797))) - 4.0)); set(n3_45770, NM(6), Value(t84200), SITE(52798)); t84200; });
(void)({ const Value t84201 = n3_45770; const Value t84203 = get(t84201, NM(2164), SITE(52799)); const Value t84204 = add(t84203, Value(20000.0)); set(t84201, NM(2164), t84204, SITE(52800)); t84204; });
}
} }
(void)({ const Value t84207 = ({ const Value t84205 = get(s2_45764, NM(1516), SITE(52801)); ({ const Value t84206[] = {Value(function(w5566, "", 1, {id_45766}, 2))}; invoke(t84205, NM(70), SITE(52802), t84206, uint32_t(1)); }); }); set(s2_45764, NM(1516), t84207, SITE(52803)); t84207; });
(void)({ const Value t84210 = ({ const Value t84208 = get(s2_45764, NM(2166), SITE(52804)); ({ const Value t84209[] = {Value(function(w5567, "", 1, {id_45766}, 2))}; invoke(t84208, NM(70), SITE(52805), t84209, uint32_t(1)); }); }); set(s2_45764, NM(2166), t84210, SITE(52806)); t84210; });
(void)({ const Value t84211 = get(s2_45764, NM(1516), SITE(52807)); ({ const Value t84212[] = {n3_45770}; invoke(t84211, NM(2), SITE(52808), t84212, uint32_t(1)); }); });
(void)f5600(s2_45764, TX(3036), made(SHAPE(842), {element(get(D11_45767, NM(1152), SITE(52809)), 0.0), element(get(D11_45767, NM(1152), SITE(52810)), 1.0)}));
(void)({ const Value t84215 = ({ const Value t84214 = get(s2_45764, NM(2158), SITE(52813)); Value t84213 = get(t84214, NM(2167), SITE(52811)); if (!truthy(t84213)) { t84213 = Value(array()); set(t84214, NM(2167), t84213, SITE(52812)); } t84213; }); ({ const Value t84216[] = {made(SHAPE(843), {k_45765, Value(0.0), add(({ const Value t84217[] = {s2_45764}; call(stamp3_45649->v, undefined, t84217, uint32_t(1)); }), Value(3.0))})}; invoke(t84215, NM(2), SITE(52814), t84216, uint32_t(1)); }); });
(void)({ const Value t84218[] = {s2_45764, get(D11_45767, NM(2168), SITE(52815))}; call(note2_45642->v, undefined, t84218, uint32_t(2)); });
(void)({ const Value t84219[] = {s2_45764, glue({TX(3037), ({ const Value t84220[] = {get(D11_45767, NM(6), SITE(52816))}; call(carName2_45659->v, undefined, t84220, uint32_t(1)); }), TX(3038), ({ const Value t84221[] = {element(get(D11_45767, NM(1152), SITE(52817)), 0.0)}; call(low9_45668->v, undefined, t84221, uint32_t(1)); }), TX(3039), element(get(D11_45767, NM(1152), SITE(52818)), 1.0)})}; call(note2_45642->v, undefined, t84219, uint32_t(2)); });
(void)f5564(s2_45764, k_45765);
return undefined;
}
// bodily 171478
bool f5619(Value x_45919, Box* FAULTS2_45639) { 
return equal(get(element(FAULTS2_45639->v, get(x_45919, NM(116), SITE(53275))), NM(1946), SITE(53276)), TX(120));
}
Value w5619(const Call& c) { (void)c; Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5619(c[0], FAULTS2_45639)); }
// drop4 173215
double f5743(Value f3_46337, Value v_46338, Value start3_46313) { 
return (looseEqual(v_46338, null) ? 0.0 : Jmax(0.0, (num(element(start3_46313, f3_46337)) - num(v_46338))));
}
// function 174074
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46613 = c.fn->held_()[0]; const Value i_46614 = c.fn->held_()[1];  Value m3_46622 = c[0]; Value x_46623 = c[1]; 
return add(m3_46622, Value((truthy(({ const bool t86566 = less(get(({ Value t86564 = G.FAULTS_5771; element(t86564, get(x_46623, NM(116), SITE(55024))); }), NM(758), SITE(55025)), Value(0.05), 1); !t86566 ? Value(t86566) : ({ const Value t86565[] = {s2_46613, Value(0.6)}; call(G.hit_5745, undefined, t86565, uint32_t(2)); }); })) ? (({ Value t86563 = get(({ Value t86558 = G.FAULTS_5771; element(t86558, get(x_46623, NM(116), SITE(55020))); }), NM(758), SITE(55021)); (num(t86563) * num(({ const Value t86562 = ({ Value t86561 = ({ const Value t86559[] = {i_46614}; call(G.baseOf2_5822, undefined, t86559, uint32_t(1)); }); element(t86561, get(({ Value t86560 = G.FAULTS_5771; element(t86560, get(x_46623, NM(116), SITE(55022))); }), NM(1946), SITE(55023))); }); truthy(t86562) ? t86562 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 175323
Value w5877(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46798 = c[0]; 
return ({ const Value t87119 = get(get(G.GROUPS2_5787, NM(2280), SITE(55512)), NM(1516), SITE(55513)); ({ const Value t87120[] = {get(c2_46798, NM(532), SITE(55514))}; invoke(t87119, NM(443), SITE(55515), t87120, uint32_t(1)); }); });
}
// function 176293
Value w5979(const Call& c) { (void)c;     Value x_47169 = c[0]; 
return get(x_47169, NM(442), SITE(57385));
}
// hint 176326
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47204 = c[0]; Value screen5_47205 = c[1]; Value arg_47206 = c[2]; 
if ((!equal(screen5_47205, TX(3933)) && (less(get(get(s2_47204, NM(2104), SITE(57437)), NM(1177), SITE(57438)), Value(2.0), 1) || less(get(s2_47204, NM(652), SITE(57439)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47207 = get(s2_47204, NM(2255), SITE(57440));
if (truthy(e_47207)) {
return (equal(get(e_47207, NM(1913), SITE(57451)), TX(968)) ? (truthy(get(e_47207, NM(1895), SITE(57441))) ? TX(3979) : TX(3980)) : ((!equal(get(e_47207, NM(1913), SITE(57449)), TX(3638)) || !truthy(get(e_47207, NM(2305), SITE(57450)))) ? TX(2) : ((less(get(e_47207, NM(2340), SITE(57446)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88972[] = {({ const Value t88974 = ({ const Value t88973[] = {s2_47204}; call(G.carOf2_5949, undefined, t88973, uint32_t(1)); }); truthy(t88974) ? t88974 : made(SHAPE(985), {Value(array())}); }), get(e_47207, NM(1458), SITE(57447)), ({ const Value t88975[] = {e_47207}; call(G.groundOf_5839, undefined, t88975, uint32_t(1)); })}; call(G.lastRuns_5845, undefined, t88972, uint32_t(3)); }), SITE(57448)))) ? (truthy(get(e_47207, NM(211), SITE(57443))) ? TX(3981) : glue({TX(3982), ({ const Value t88970[] = {get(e_47207, NM(532), SITE(57442))}; call(G.marked_5765, undefined, t88970, uint32_t(1)); }), TX(2884)})) : (truthy(get(e_47207, NM(211), SITE(57445))) ? TX(2) : glue({TX(3983), ({ const Value t88971[] = {get(e_47207, NM(532), SITE(57444))}; call(G.marked_5765, undefined, t88971, uint32_t(1)); }), TX(3984)})))));
}
if (equal(screen5_47205, TX(3167))) {
return (truthy(({ const Value t88980 = get(s2_47204, NM(2285), SITE(57462)); truthy(t88980) ? t88980 : get(s2_47204, NM(2222), SITE(57463)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47204, NM(1516), SITE(57459)), SITE(57460))) && !truthy(get(s2_47204, NM(2103), SITE(57461)))) ? TX(3985) : (truthy(({ const Value t88979 = ({ const Value t88978 = get(get(s2_47204, NM(2104), SITE(57452)), NM(1177), SITE(57453)); truthy(t88978) ? t88978 : Value((!truthy(get(s2_47204, NM(2103), SITE(57454))) && !truthy(({ const Value t88976 = get(s2_47204, NM(1516), SITE(57455)); ({ const Value t88977[] = {Value(function(w6004, "", 1, {s2_47204}, 2))}; invoke(t88976, NM(73), SITE(57456), t88977, uint32_t(1)); }); })))); }); truthy(t88979) ? t88979 : Value(!truthy(get(element(get(f5970(s2_47204), NM(2400), SITE(57457)), 1.0), NM(2086), SITE(57458)))); })) ? TX(2) : f6000(s2_47204))));
}
if (equal(screen5_47205, TX(3946))) {
return (truthy(lengthOf(get(s2_47204, NM(1516), SITE(57464)), SITE(57465))) ? TX(2) : TX(3986));
}
if (equal(screen5_47205, TX(3933))) {
{
Value q2_47209 = f5871(s2_47204, arg_47206); Value c2_47210 = ({ const Value t88983 = get(s2_47204, NM(2103), SITE(57466)); truthy(t88983) ? t88983 : element(({ const Value t88981 = get(s2_47204, NM(1516), SITE(57467)); ({ const Value t88982[] = {Value(function(w6005, "", 1, {q2_47209}, 2))}; invoke(t88981, NM(70), SITE(57468), t88982, uint32_t(1)); }); }), 0.0); }); double late3_47211 = (truthy(({ const Value t88990 = c2_47210; !truthy(t88990) ? t88990 : get(q2_47209, NM(2342), SITE(57473)); })) ? ({ Value t88989 = ({ const Value t88984[] = {c2_47210}; call(G.expected_5846, undefined, t88984, uint32_t(1)); }); (num(t88989) - num(({ const Value t88985 = global(NM(14), SITE(57469)); ({ Arr* t88986 = array(1); spread(t88986, ({ const Value t88987 = get(q2_47209, NM(1516), SITE(57470)); ({ const Value t88988[] = {Value(function(w6006, "", 1, {}, 2))}; invoke(t88987, NM(16), SITE(57471), t88988, uint32_t(1)); }); })); const Value t88986r = invoke(t88985, NM(134), SITE(57472), t88986->a, uint32_t(t88986->n)); keep(t88986); t88986r; }); }))); }) : 0.0);
if ((late3_47211 > 0.4)) {
return glue({TX(3987), ((late3_47211 > 1.5) ? add(Value(Jround(late3_47211)), TX(3988)) : TX(3989)), TX(3990)});
}
return (truthy(({ const Value t88996 = ({ const Value t88995 = ({ const bool t88994 = !truthy(({ Value t88992; t88992 = ({ const Value t88993 = q2_47209; if (t88993.none()) goto L88991; get(t88993, NM(2305), SITE(57474)); }); L88991: t88992; })); t88994 ? Value(t88994) : get(q2_47209, NM(211), SITE(57475)); }); truthy(t88995) ? t88995 : Value(less(get(get(s2_47204, NM(2104), SITE(57476)), NM(1177), SITE(57477)), Value(2.0), 1)); }); truthy(t88996) ? t88996 : Value(less(get(s2_47204, NM(652), SITE(57478)), Value(1.0), 1)); })) ? TX(2) : TX(3991));
}
}
return TX(2);
}
// function 178470
Value w6154(const Call& c) { (void)c;     Value q2_47785 = c[0]; 
return listed({get(q2_47785, NM(80), SITE(58254)), q2_47785});
}
// function 178845
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47789 = c.fn->held_()[0];  Value p2_47889 = c[0]; 
return ({ const Value t90549[] = {p2_47889, made(SHAPE(1018), {get(s2_47789, NM(294), SITE(58424))})}; call(G.covered_6111, undefined, t90549, uint32_t(2)); });
}
// function 180418
Value w6291(const Call& c) { (void)c;   const Value s2_48225 = c.fn->held_()[0];  Value p2_48281 = c[0]; 
return ({ const Value t91765 = p2_48281; ({ const Value t91766[] = {Value(0.0), Value(0.0), Value(function(w6292, "", 1, {s2_48225}, 2)), Value(0.0), Value(0.95)}; invoke(t91765, NM(638), SITE(59062), t91766, uint32_t(5)); }); });
}
// function 180481
Value w6307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48304 = c[0]; 
(void)({ const Value t91855 = p2_48304; ({ const Value t91856[] = {TX(4580), TX(4569)}; invoke(t91855, NM(473), SITE(59108), t91856, uint32_t(2)); }); });
(void)({ const Value t91857 = p2_48304; ({ const Value t91858[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6174, Value(0.005)}; invoke(t91857, NM(117), SITE(59109), t91858, uint32_t(3)); }); });
(void)({ const Value t91859 = p2_48304; ({ const Value t91860[] = {TX(4581), Value(0.15), Value(0.003), Value(0.017), TX(4551)}; invoke(t91859, NM(174), SITE(59110), t91860, uint32_t(5)); }); });
return undefined;
}
// function 180556
Value w6325(const Call& c) { (void)c;   const Value p2_48332 = c.fn->held_()[0];  const Value t91976 = listOf(c[0]); Value q2_48333 = element(t91976, 0.0); Value a2_48334 = element(t91976, 1.0); Value y_48335 = element(t91976, 2.0); 
return ({ const Value t91977 = p2_48332; ({ const Value t91978[] = {a2_48334, y_48335, Value(function(w6326, "", 1, {q2_48333}, 2))}; invoke(t91977, NM(638), SITE(59167), t91978, uint32_t(3)); }); });
}
// function 181786
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48593 = c.fn->held_()[0]; const double t1_48588 = num(c.fn->held_()[1]); const Value G23_48585 = c.fn->held_()[2]; const Value f3_48590 = c.fn->held_()[3];  Value p_48604 = c[0]; 
double j_48605 = (0.012 * std::sin((num(t_48593) * 34.0)));
if (less(t_48593, Value(t1_48588), 1)) {
{
for (Walk t92663(listed({listed({add(get(G23_48585, NM(166), SITE(59541)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G23_48585, NM(166), SITE(59542))) - 0.1)), Value(0.015)}), listed({add(get(f3_48590, NM(7), SITE(59543)), Value(0.5)), Value(0.018)})})); t92663.next();) { const Value t92664 = listOf(t92663.now()); Value q2_48606 = element(t92664, 0.0); Value b_48607 = element(t92664, 1.0);
(void)({ const Value t92665 = p_48604; ({ const Value t92666[] = {listed({listed({q2_48606, Value(0.0)}), listed({add(q2_48606, Value(0.06)), Value(0.0)}), listed({add(q2_48606, Value(0.04)), Value((num(b_48607) * 2.0))})}), TX(1830), G.INK14_6223, Value(0.006)}; invoke(t92665, NM(124), SITE(59544), t92666, uint32_t(4)); }); });
}
(void)({ const Value t92667 = p_48604; ({ const Value t92668[] = {Value((({ Value t92669 = get(f3_48590, NM(7), SITE(59545)); (num(t92669) - num(get(f3_48590, NM(61), SITE(59546)))); }) - 0.1)), Value(0.03), Value(function(w6416, "", 1, {}, 2))}; invoke(t92667, NM(638), SITE(59547), t92668, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92670[] = {t_48593, Value(1.0), Value(12.4)}; call(G.on7_6225, undefined, t92670, uint32_t(3)); }))) {
(void)({ const Value t92671 = p_48604; ({ const Value t92672[] = {Value((num(get(G23_48585, NM(166), SITE(59548))) - 0.5)), add(get(G23_48585, NM(2419), SITE(59549)), Value(0.02)), Value(function(w6417, "", 1, {Value(j_48605)}, 2))}; invoke(t92671, NM(638), SITE(59550), t92672, uint32_t(3)); }); });
}
return undefined;
}
// function 182557
Value w6618(const Call& c) { (void)c;   const Value t_49312 = c.fn->held_()[0];  Value p2_49318 = c[0]; 
(void)({ const Value t93908 = p2_49318; ({ const Value t93909[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93910 = p2_49318; ({ const Value t93911[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1940)}), listed({Value(1.0), TX(4820)})}; invoke(t93910, NM(127), SITE(60347), t93911, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93908, NM(61), SITE(60348), t93909, uint32_t(7)); }); });
(void)({ const Value t93912 = p2_49318; ({ const Value t93913[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4148)}; invoke(t93912, NM(61), SITE(60349), t93913, uint32_t(5)); }); });
if (less(t_49312, Value(2.2), 1)) {
(void)({ const Value t93914 = p2_49318; ({ const Value t93915[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93914, NM(117), SITE(60350), t93915, uint32_t(3)); }); });
}
return undefined;
}
// view 185146
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49641 = c.fn->held_()[0]; const Value B14_49642 = c.fn->held_()[1]; const Value f3_49635 = c.fn->held_()[2]; const Value G23_49632 = c.fn->held_()[3]; const Value C7_49643 = c.fn->held_()[4]; const double sill3_49646 = num(c.fn->held_()[5]); const Value D11_49644 = c.fn->held_()[6]; const Value e_49636 = c.fn->held_()[7]; const Value P15_49631 = c.fn->held_()[8];  Value t_49647 = c[0]; 
return (truthy(({ const Value t94492[] = {t_49647, A3_49641, B14_49642}; call(G.on11_6369, undefined, t94492, uint32_t(3)); })) ? listed({({ const Value t94483[] = {add(get(f3_49635, NM(7), SITE(60742)), Value(0.28)), Value((num(get(G23_49632, NM(2149), SITE(60743))) - 0.1)), ({ const Value t94484[] = {t_49647, add(A3_49641, Value(0.6)), Value((num(B14_49642) - 0.3))}; call(G.S41_6368, undefined, t94484, uint32_t(3)); })}; call(G.mix29_6365, undefined, t94483, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94491[] = {t_49647, B14_49642, C7_49643}; call(G.on11_6369, undefined, t94491, uint32_t(3)); })) ? listed({({ const Value t94485[] = {add(get(G23_49632, NM(186), SITE(60744)), Value(0.5)), Value((num(get(G23_49632, NM(186), SITE(60745))) - 0.45)), ({ const Value t94486[] = {t_49647, B14_49642, C7_49643}; call(G.S41_6368, undefined, t94486, uint32_t(3)); })}; call(G.mix29_6365, undefined, t94485, uint32_t(3)); }), Value(sill3_49646), Value(2.7)}) : (truthy(({ const Value t94490[] = {t_49647, C7_49643, D11_49644}; call(G.on11_6369, undefined, t94490, uint32_t(3)); })) ? listed({({ const Value t94487[] = {add(get(e_49636, NM(7), SITE(60746)), Value(0.5)), add(get(e_49636, NM(7), SITE(60747)), Value(0.12)), ({ const Value t94488[] = {t_49647, C7_49643, add(C7_49643, Value(1.6))}; call(G.S41_6368, undefined, t94488, uint32_t(3)); })}; call(G.mix29_6365, undefined, t94487, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94489[] = {P15_49631, G23_49632}; call(G.look5_6379, undefined, t94489, uint32_t(2)); }))));
}
// view 185356
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49865 = num(c.fn->held_()[0]); const double B14_49866 = num(c.fn->held_()[1]); const Value P15_49861 = c.fn->held_()[2]; const Value view10_49867 = c.fn->held_()[3];  Value t_49868 = c[0]; 
return (truthy(({ const Value t94844[] = {t_49868, Value(A3_49865), Value(B14_49866)}; call(G.on12_6395, undefined, t94844, uint32_t(3)); })) ? listed({get(P15_49861, NM(186), SITE(61025)), Value(1.3), Value((({ Value t94843 = get(P15_49861, NM(526), SITE(61026)); (num(t94843) - num(get(P15_49861, NM(12), SITE(61027)))); }) / 1.7))}) : view10_49867);
}
// function 194901
Value w6846(const Call& c) { (void)c;     Value n3_50272 = c[0]; 
return add(n3_50272, TX(2884));
}
// v 64
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kmh_50566 = c[0]; Value t97982 = c[1]; if (t97982.undef()) t97982 = Value(0.0); Value d_50567 = t97982; 
return ({ const Value t97983 = Value((num(kmh_50566) * num(get(self, NM(152), SITE(64284))))); ({ const Value t97984[] = {d_50567}; invoke(t97983, NM(437), SITE(64285), t97984, uint32_t(1)); }); });
}
// tankOf 121
Value w6966(const Call& c) { (void)c;     Value v_50601 = c[0]; 
double max13_50602 = (less(get(v_50601, NM(2529), SITE(64311)), Value(7000.0), 1) ? 300.0 : (less(get(v_50601, NM(755), SITE(64310)), Value(25.0), 1) ? 180.0 : (less(get(v_50601, NM(2529), SITE(64309)), Value(140.0), 0) ? 6.0 : (less(get(v_50601, NM(2529), SITE(64308)), Value(420.0), 0) ? 17.0 : (less(get(v_50601, NM(2529), SITE(64307)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1258), {({ const Value t98027 = get(v_50601, NM(752), SITE(64312)); truthy(t98027) ? t98027 : Value(max13_50602); }), Value(Jmin(num(({ const Value t98028 = get(v_50601, NM(752), SITE(64313)); truthy(t98028) ? t98028 : Value(max13_50602); })), Jround((max13_50602 * 0.25))))});
}
// function 472
Value w6994(const Call& c) { (void)c;   const Value a2_50679 = c.fn->held_()[0]; Box* l_50677 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50680 = c[0]; Value i_50681 = c[1]; 
if (equal(q2_50680, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50682 = ({ const Value t98377 = element(a2_50679, (num(i_50681) - 1.0)); !t98377.none() ? t98377 : q2_50680; }); Value r4_50683 = ({ const Value t98378 = element(a2_50679, add(i_50681, Value(1.0))); !t98378.none() ? t98378 : q2_50680; });
(void)({ Value t98380 = l_50677->v; ({ const double t98379 = (num(add(add(p_50682, Value((2.0 * num(q2_50680)))), r4_50683)) / 4.0); put(t98380, i_50681, Value(t98379)); t98379; }); });
return undefined;
}
// function 744
Value w7037(const Call& c) { (void)c;     Value g_50819 = c[0]; 
return element(g_50819, 1.0);
}
// function 897
Value w7063(const Call& c) { (void)c;   const Value n3_50937 = c.fn->held_()[0]; const Value x_50927 = c.fn->held_()[1];  Value a2_50939 = c[0]; Value q2_50940 = c[1]; 
return add(a2_50939, ((less(q2_50940, TX(10), 3) && less(q2_50940, TX(14), 2)) ? n3_50937 : get(({ const Value t98917 = x_50927; ({ const Value t98918[] = {q2_50940}; invoke(t98917, NM(28), SITE(65138), t98918, uint32_t(1)); }); }), NM(29), SITE(65139))));
}
// flank 907
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value w_50958 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65156))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2579), SITE(65155))) ? ({ const Value t98939[] = {Value((num(w_50958) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98939, uint32_t(3)); }) : (truthy(({ const Value t98941 = get(G.low_68, NM(2579), SITE(65154)); !truthy(t98941) ? t98941 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98940[] = {Value((num(w_50958) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98940, uint32_t(3)); }) : Value(0.0)))));
}
// function 1394
Value w7145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51306 = num(c.fn->held_()[0]); const Value b_51313 = c.fn->held_()[1]; const Value w_51303 = c.fn->held_()[2]; const Value X_51307 = c.fn->held_()[3]; const Value hi_51308 = c.fn->held_()[4]; const Value best2_51309 = c.fn->held_()[5];  Value n3_51317 = c[0]; Value k_51318 = c[1]; 
double y02_51319 = (H7_51306 * num(add(k_51318, Value(1.0)))); Value Y_51320 = Value(function(w7146, "Y", 1, {Value(y02_51319), k_51318, Value(H7_51306), self}, 2));
(void)({ const Value t99763 = get(G.C_30, NM(49), SITE(65945)); set(b_51313, NM(27), t99763, SITE(65946)); t99763; });
(void)({ const Value t99764 = b_51313; ({ const Value t99765[] = {Value(0.0), Value(y02_51319), w_51303, Value(1.0)}; invoke(t99764, NM(46), SITE(65947), t99765, uint32_t(4)); }); });


if (truthy(get(self, NM(2102), SITE(65948)))) {
(void)({ Value t99766 = get(self, NM(2719), SITE(65949)); Value t99767 = f7149(get(self, NM(2719), SITE(65950)), k_51318); f7147(t99766, t99767, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51313, X_51307, Y_51320); });
}
Value ys_51323 = f7149(hi_51308, k_51318);
(void)({ Value t99768 = (truthy(k_51318) ? get(G.C_30, NM(1119), SITE(65951)) : get(G.C_30, NM(1635), SITE(65952))); f7147(hi_51308, ys_51323, t99768, 2.0, Value(array()), b_51313, X_51307, Y_51320); });
(void)({ const Value t99769[] = {b_51313, n3_51317, Value(0.0), Value(((H7_51306 * num(k_51318)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99769, uint32_t(5)); });
(void)({ const Value t99770[] = {b_51313, glue({({ const Value t99771 = G.U_21; ({ const Value t99772[] = {(truthy(k_51318) ? TX(2827) : TX(2824)), element(element(best2_51309, k_51318), 1.0)}; invoke(t99771, NM(103), SITE(65953), t99772, uint32_t(2)); }); }), TX(2861), element(element(best2_51309, k_51318), 0.0)}), Value(44.0), Value(((H7_51306 * num(k_51318)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65954)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99770, uint32_t(8)); });
return undefined;
}
// ink 7221
Value w7648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54277 = c[0]; Value D11_54278 = c[1]; Value S44_54279 = c[2]; Value L5_54280 = c[3]; Value n3_54281 = c[4]; Value f3_54282 = c[5]; Value face7_54283 = c[6]; 
Value s2_54284 = get(self, NM(103), SITE(70935)); Value b_54285 = ({ const Value t107389 = self; Value t107388 = get(t107389, NM(66), SITE(70936)); if (!truthy(t107388)) { t107388 = ({ const Value t107390 = global(NM(5), SITE(70938)); ({ const Value t107391[] = {TX(19)}; invoke(t107390, NM(41), SITE(70939), t107391, uint32_t(1)); }); }); set(t107389, NM(66), t107388, SITE(70937)); } t107388; });
if (!truthy(get(self, NM(2783), SITE(70940)))) {
{
(void)({ const bool t107392 = true; set(self, NM(2783), Value(t107392), SITE(70941)); t107392; });
(void)({ const Value t107393 = get(get(s2_54284, NM(547), SITE(70942)), NM(29), SITE(70943)); set(b_54285, NM(29), t107393, SITE(70944)); t107393; });
(void)({ const Value t107394 = get(get(s2_54284, NM(547), SITE(70945)), NM(42), SITE(70946)); set(b_54285, NM(42), t107394, SITE(70947)); t107394; });
Value c2_54286 = ({ const Value t107395 = b_54285; ({ const Value t107396[] = {TX(20)}; invoke(t107395, NM(43), SITE(70948), t107396, uint32_t(1)); }); });
(void)({ const Value t107397 = c2_54286; invoke(t107397, NM(35), SITE(70949), nullptr, uint32_t(0)); });
(void)({ const Value t107398 = c2_54286; ({ const Value t107399[] = {get(s2_54284, NM(473), SITE(70950)), Value(0.0), Value(0.0), get(s2_54284, NM(473), SITE(70951)), Value(0.0), Value(0.0)}; invoke(t107398, NM(118), SITE(70952), t107399, uint32_t(6)); }); });
(void)({ const Value t107400 = c2_54286; ({ const Value t107401[] = {Value(0.0), Value(0.0), get(s2_54284, NM(4), SITE(70953)), get(s2_54284, NM(140), SITE(70954))}; invoke(t107400, NM(1928), SITE(70955), t107401, uint32_t(4)); }); });
(void)({ const Value t107402 = self; ({ const Value t107403[] = {c2_54286, L5_54280, Value(function(w7649, "", 1, {n3_54281, c2_54286, s2_54284, face7_54283, D11_54278, S44_54279, self}, 2))}; invoke(t107402, NM(1179), SITE(70956), t107403, uint32_t(3)); }); });
(void)({ const Value t107404 = c2_54286; invoke(t107404, NM(40), SITE(70957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107405 = f3_54282; set(x_54277, NM(30), t107405, SITE(70958)); t107405; });
(void)({ const Value t107406 = x_54277; ({ const Value t107407[] = {b_54285, Value(0.0), Value(0.0), get(s2_54284, NM(4), SITE(70959)), get(s2_54284, NM(140), SITE(70960))}; invoke(t107406, NM(47), SITE(70961), t107407, uint32_t(5)); }); });
(void)({ const double t107408 = 1.0; set(x_54277, NM(30), Value(t107408), SITE(70962)); t107408; });
return undefined;
}
// saying 7574
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value i_54517 = c[0]; 
Value L5_54518 = ({ const Value t107808 = ({ Value t107806; t107806 = ({ const Value t107807 = element(G.PANELS_224, i_54517); if (t107807.none()) goto L107805; get(t107807, NM(100), SITE(71357)); }); L107805: t107806; }); truthy(t107808) ? t107808 : Value(array()); });
return made(SHAPE(1387), {({ const Value t107813 = ({ const Value t107809 = G.SAYS_SPEED_220; ({ const Value t107810[] = {i_54517}; invoke(t107809, NM(443), SITE(71358), t107810, uint32_t(1)); }); }); truthy(t107813) ? t107813 : ({ const Value t107811 = L5_54518; ({ const Value t107812[] = {Value(function(w7697, "", 1, {}, 2))}; invoke(t107811, NM(73), SITE(71359), t107812, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107814 = G.NO_GEAR_221; ({ const Value t107815[] = {i_54517}; invoke(t107814, NM(443), SITE(71360), t107815, uint32_t(1)); }); }))), ({ const Value t107818 = ({ const Value t107816 = L5_54518; ({ const Value t107817[] = {Value(function(w7698, "", 1, {}, 2))}; invoke(t107816, NM(16), SITE(71361), t107817, uint32_t(1)); }); }); ({ const Value t107819[] = {global(NM(332), SITE(71362))}; invoke(t107818, NM(70), SITE(71363), t107819, uint32_t(1)); }); })});
}
// on 7724
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54569 = c[0]; Value v_54570 = c[1]; Value t_54571 = c[2]; Value c2_54572 = c[3]; Value D11_54573 = c[4]; 
Value I2_54574 = TX(6740); Value G23_54575 = TX(6741);
(void)({ const Value t107925 = p_54569; ({ const Value t107926[] = {get(v_54570, NM(1119), SITE(71456)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54574, G23_54575, made(SHAPE(1388), {Value(3.0), Value(0.06)})}; invoke(t107925, NM(2754), SITE(71457), t107926, uint32_t(7)); }); });
(void)({ const Value t107927 = p_54569; ({ const Value t107928[] = {get(G.U_21, NM(126), SITE(71458)), Value(6.6), Value(2.1), Value(1.1), I2_54574}; invoke(t107927, NM(2791), SITE(71459), t107928, uint32_t(5)); }); });
(void)({ const Value t107929 = D11_54573; ({ const Value t107930[] = {p_54569, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54574}; invoke(t107929, NM(233), SITE(71460), t107930, uint32_t(6)); }); });
(void)({ const Value t107931 = D11_54573; ({ const Value t107932[] = {p_54569, TX(5439), Value(4.8), Value(4.6), Value(1.5), I2_54574}; invoke(t107931, NM(233), SITE(71461), t107932, uint32_t(6)); }); });
return undefined;
}
// function 8023
Value w7745(const Call& c) { (void)c;     Value c3_54685 = c[0]; 
return Value(equal(get(c3_54685, NM(152), SITE(71672)), TX(54)));
}
// set 8065
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54717 = c[0]; Value spec2_54718 = c[1]; Value t108190 = c[2]; if (t108190.undef()) t108190 = Value(1.0); Value limiter_54719 = t108190; Value C7_54720 = c[3]; 
Value key7_54721 = ({ const Value t108197 = listed({car3_54717, ({ Value t108192; t108192 = ({ const Value t108193 = spec2_54718; if (t108193.none()) goto L108191; get(t108193, NM(2006), SITE(71719)); }); L108191: t108192; }), limiter_54719, ({ Value t108195; t108195 = ({ const Value t108196 = spec2_54718; if (t108196.none()) goto L108194; get(t108196, NM(2012), SITE(71720)); }); L108194: t108195; })}); invoke(t108197, NM(17), SITE(71721), nullptr, uint32_t(0)); });
if (equal(key7_54721, get(self, NM(221), SITE(71722)))) {
return undefined;
}
(void)({ const Value t108198 = key7_54721; set(self, NM(221), t108198, SITE(71723)); t108198; });
(void)({ const Value t108199 = car3_54717; set(self, NM(1146), t108199, SITE(71724)); t108199; });
(void)({ const Value t108201 = ({ const Value t108200 = spec2_54718; truthy(t108200) ? t108200 : Value(object()); }); set(self, NM(2444), t108201, SITE(71725)); t108201; });
Value red_54722 = ({ const Value t108206 = ({ const Value t108205 = ({ Value t108203; t108203 = ({ const Value t108204 = spec2_54718; if (t108204.none()) goto L108202; get(t108204, NM(2006), SITE(71726)); }); L108202: t108203; }); truthy(t108205) ? t108205 : Value(6500.0); }); set(self, NM(24), t108206, SITE(71727)); t108206; });
(void)({ const double t108207 = 1.0; set(self, NM(1398), Value(t108207), SITE(71728)); t108207; });
(void)({ const double t108208 = 0.0; set(self, NM(639), Value(t108208), SITE(71729)); t108208; });
(void)({ const Value t108210 = ({ const Value t108209[] = {car3_54717}; call(G.norm_225, undefined, t108209, uint32_t(1)); }); set(self, NM(207), t108210, SITE(71730)); t108210; });
if (truthy(get(self, NM(459), SITE(71731)))) {
{
Value D11_54723 = ({ const Value t108211 = self; ({ const Value t108212[] = {car3_54717, C7_54720}; invoke(t108211, NM(459), SITE(71732), t108212, uint32_t(2)); }); }); Value n3_54724 = get(D11_54723, NM(1131), SITE(71733)); Value gone2_54725 = element(get(self, NM(207), SITE(71734)), n3_54724); Value small11_54726 = ({ const Value t108213 = get(self, NM(207), SITE(71735)); ({ const Value t108214[] = {Value(function(w7754, "", 1, {gone2_54725}, 2))}; invoke(t108213, NM(686), SITE(71736), t108214, uint32_t(1)); }); });
if ((equal(({ Value t108216; t108216 = ({ const Value t108217 = gone2_54725; if (t108217.none()) goto L108215; get(t108217, NM(152), SITE(71737)); }); L108215: t108216; }), TX(5464)) && less(small11_54726, Value(0.0), 3))) {
{
const Value t108218 = element(get(self, NM(207), SITE(71738)), small11_54726); needObject(t108218); Value x_54728 = get(t108218, NM(7), SITE(71739)); Value y_54729 = get(t108218, NM(8), SITE(71740)); Value Y_54730 = get(t108218, NM(485), SITE(71741)); Value r4_54731 = get(t108218, NM(61), SITE(71742));
(void)({ Value t108221 = get(self, NM(207), SITE(71745)); ({ const Value t108220 = ({ Obj* t108219 = object(8); copyInto(t108219, gone2_54725); t108219->put(NM(7), x_54728); t108219->put(NM(8), y_54729); t108219->put(NM(485), Y_54730); t108219->put(NM(61), r4_54731); t108219->put(NM(2790), listed({element(get(gone2_54725, NM(2790), SITE(71743)), 0.0), Value(40.0), element(get(gone2_54725, NM(2790), SITE(71744)), 2.0), Value(40.0)})); t108219->put(NM(2772), Value(0.0)); t108219->put(NM(984), Value(0.0)); Value{t108219}; }); put(t108221, small11_54726, t108220); t108220; }); });
}
}
(void)({ const Value t108224 = ({ const Value t108222 = get(self, NM(207), SITE(71746)); ({ const Value t108223[] = {Value(function(w7755, "", 2, {n3_54724, D11_54723}, 2))}; invoke(t108222, NM(70), SITE(71747), t108223, uint32_t(1)); }); }); set(self, NM(207), t108224, SITE(71748)); t108224; });
}
}
(void)({ const Value t108227 = ({ const Value t108225 = get(self, NM(207), SITE(71749)); ({ const Value t108226[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t108225, NM(73), SITE(71750), t108226, uint32_t(1)); }); }); set(self, NM(66), t108227, SITE(71751)); t108227; });
(void)({ const double t108228 = (std::ceil(((num(red_54722) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t108228), SITE(71752)); t108228; });
(void)({ const Value t108230 = ({ const Value t108229 = element(G.RED_185, car3_54717); truthy(t108229) ? t108229 : red_54722; }); set(self, NM(24), t108230, SITE(71753)); t108230; });
for (Walk t108231(get(self, NM(207), SITE(71754))); t108231.next();) { Value c2_54735 = t108231.now();
{
(void)({ const double t108233 = ({ const double t108232 = 0.0; set(c2_54735, NM(1199), Value(t108232), SITE(71755)); t108232; }); set(c2_54735, NM(2793), Value(t108233), SITE(71756)); t108233; });
if (equal(get(c2_54735, NM(152), SITE(71757)), TX(5463))) {
{
Value top3_54736 = get(c2_54735, NM(130), SITE(71758)); Value major_54737 = ({ const Value t108234 = get(c2_54735, NM(2770), SITE(71759)); truthy(t108234) ? t108234 : Value(1000.0); });
double need3_54738 = ((num(red_54722) * Jmax(1.0, Jmin(num(limiter_54719), 1.2))) * 1.015);
if (less(Value(need3_54738), top3_54736, 1)) {
{
(void)(top3_54736 = Value(({ double t108235 = std::ceil(((need3_54738 * 1.02) / num(major_54737))); (t108235 * num(major_54737)); })));
(void)({ const Value t108236 = null; set(c2_54735, NM(562), t108236, SITE(71760)); t108236; });
}
}
if (less(red_54722, Value((num(top3_54736) * 0.5)), 0)) {
(void)(top3_54736 = Value(({ double t108239 = (num(major_54737) * 2.0); Jmax(t108239, ({ double t108238 = std::ceil(({ double t108237 = (num(red_54722) * 1.3); (t108237 / num(major_54737)); })); (t108238 * num(major_54737)); })); })));
}
while ((({ Value t108240 = top3_54736; (num(t108240) / num(major_54737)); }) > 17.0)) {
(void)(major_54737 = Value((num(major_54737) * 2.0)));
}
(void)({ const Value t108241 = global(NM(50), SITE(71761)); ({ const Value t108242[] = {c2_54735, made(SHAPE(1393), {top3_54736, Value(0.0), major_54737, ({ const Value t108243 = get(c2_54735, NM(2750), SITE(71762)); truthy(t108243) ? t108243 : Value(1000.0); }), red_54722})}; invoke(t108241, NM(55), SITE(71763), t108242, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t108244 = self; invoke(t108244, NM(1087), SITE(71764), nullptr, uint32_t(0)); });
return undefined;
}
// tracksOf 9665
Value w7906(const Call& c) { (void)c;     Value q2_55364 = c[0]; 
return Value((2.0 * ({ double t109844 = Jround(num(add(get(q2_55364, NM(126), SITE(73176)), Value(0.3)))); (t109844 + Jround(num(add(get(q2_55364, NM(302), SITE(73177)), Value(0.3))))); })));
}
// function 11274
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56257 = c[0]; 
return ({ const Value t111525[] = {K2_56254, listed({Value(172.0), Value(104.0), Value((num(s2_56257) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56257) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111525, uint32_t(5)); });
}
// function 11299
Value w8076(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56264 = c[0]; 
for (Walk t111535(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111535.next();) { Value x_56265 = t111535.now();
(void)({ const Value t111536[] = {K2_56254, listed({x_56265, Value(92.0), Value((num(s2_56264) * 60.0))}), listed({x_56265, Value(194.0), Value((num(s2_56264) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111536, uint32_t(5)); });
}
(void)({ const Value t111537[] = {K2_56254, listed({Value((-171.0)), Value(122.0), Value((num(s2_56264) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56264) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111537, uint32_t(5)); });
(void)({ const Value t111538[] = {K2_56254, listed({Value((-30.0)), Value(122.0), Value((num(s2_56264) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56264) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111538, uint32_t(5)); });
return undefined;
}
// back 12389
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56525 = c[0]; 
for (Walk t112516(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112516.next();) { const Value t112517 = listOf(t112516.now()); Value y_56526 = element(t112517, 0.0); Value x_56527 = element(t112517, 1.0);
(void)({ const Value t112518 = P15_56525; ({ const Value t112519[] = {({ const Value t112520[] = {Value((num(x_56527) - 4.0)), y_56526, add(x_56527, Value(3.0)), add(y_56526, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112520, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112518, NM(129), SITE(74474), t112519, uint32_t(3)); }); });
}
(void)({ const Value t112521 = P15_56525; ({ const Value t112522[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112521, NM(117), SITE(74475), t112522, uint32_t(4)); }); });
(void)({ const Value t112523 = P15_56525; ({ const Value t112524[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112523, NM(128), SITE(74476), t112524, uint32_t(4)); }); });
(void)({ const Value t112525[] = {P15_56525, ({ const Value t112526[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112526, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112525, uint32_t(5)); });
(void)({ const Value t112527 = P15_56525; ({ const Value t112528[] = {({ const Value t112529[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112529, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112527, NM(135), SITE(74477), t112528, uint32_t(4)); }); });
(void)({ const Value t112530[] = {P15_56525, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7266, undefined, t112530, uint32_t(7)); });
(void)({ const Value t112531[] = {P15_56525, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7263, undefined, t112531, uint32_t(5)); });
(void)({ const Value t112532 = P15_56525; ({ const Value t112533[] = {({ const Value t112534[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112534, uint32_t(5)); }), TX(119)}; invoke(t112532, NM(116), SITE(74478), t112533, uint32_t(2)); }); });
(void)({ const Value t112535 = P15_56525; ({ const Value t112536[] = {({ const Value t112537[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112537, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112535, NM(116), SITE(74479), t112536, uint32_t(3)); }); });
(void)({ const Value t112538[] = {P15_56525, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7267, undefined, t112538, uint32_t(4)); });
(void)({ const Value t112539[] = {P15_56525, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112539, uint32_t(6)); });
(void)({ const Value t112540 = P15_56525; ({ const Value t112541[] = {TX(287), ({ const Value t112542[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112542, uint32_t(5)); })}; invoke(t112540, NM(133), SITE(74480), t112541, uint32_t(2)); }); });
(void)({ const Value t112543[] = {P15_56525, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112543, uint32_t(4)); });
return undefined;
}
// drawbar 14513
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56899 = c[0]; Value t114725 = c[1]; if (t114725.undef()) t114725 = Value(46.0); Value y_56900 = t114725; Value t114726 = c[2]; if (t114726.undef()) t114726 = Value(46.0); Value w_56901 = t114726; 
(void)({ const Value t114727 = P15_56899; ({ const Value t114728[] = {glue({TX(89), w_56901, TX(1), add(y_56900, Value(6.0)), TX(7129), Value((num(y_56900) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114727, NM(128), SITE(75117), t114728, uint32_t(4)); }); });
(void)({ const Value t114729 = P15_56899; ({ const Value t114730[] = {glue({TX(89), w_56901, TX(1), add(y_56900, Value(3.4)), TX(7129), Value((num(y_56900) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114729, NM(128), SITE(75118), t114730, uint32_t(4)); }); });
(void)({ const Value t114731 = P15_56899; ({ const Value t114732[] = {({ const Value t114733[] = {Value((-6.0)), Value((num(y_56900) - 9.0)), Value(6.0), add(y_56900, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114733, uint32_t(5)); }), TX(119)}; invoke(t114731, NM(116), SITE(75119), t114732, uint32_t(2)); }); });
(void)({ const Value t114734 = P15_56899; ({ const Value t114735[] = {({ const Value t114736[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56900, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114736, uint32_t(5)); }), TX(128)}; invoke(t114734, NM(116), SITE(75120), t114735, uint32_t(2)); }); });
(void)({ const Value t114737 = P15_56899; ({ const Value t114738[] = {({ const Value t114739[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114739, uint32_t(4)); }), TX(154)}; invoke(t114737, NM(116), SITE(75121), t114738, uint32_t(2)); }); });
return undefined;
}
// first 14631
Value w8336(const Call& c) { (void)c;     Value P15_56925 = c[0]; 
(void)f140(P15_56925);
return undefined;
}
// lid 14955
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; Value y_56997 = c[1]; Value col_56998 = c[2]; Value front7_56999 = c[3]; Value t115274 = c[4]; if (t115274.undef()) t115274 = TX(119); Value stripe_57000 = t115274; Value t115275 = c[5]; if (t115275.undef()) t115275 = Value(12.6); Value r4_57001 = t115275; 
if (truthy(({ const Value t115276 = P15_56996; invoke(t115276, NM(200), SITE(75294), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115277 = P15_56996; ({ const Value t115278[] = {({ const Value t115279[] = {Value((-7.0)), Value((num(y_56997) - 18.0)), Value(7.0), Value((num(y_56997) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t115279, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t115277, NM(116), SITE(75295), t115278, uint32_t(2)); }); });
Value d_57002 = ({ const Value t115280[] = {listed({Value(((-num(r4_57001)) * 0.78)), Value((num(y_56997) - (num(r4_57001) * 1.12))), Value(5.0)}), listed({Value((num(r4_57001) * 0.78)), Value((num(y_56997) - (num(r4_57001) * 1.12))), Value(5.0)}), listed({r4_57001, Value((num(y_56997) - 1.0)), Value(9.0)}), listed({Value((num(r4_57001) * 0.86)), add(y_56997, Value((num(r4_57001) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56997, Value((num(r4_57001) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_57001)) * 0.86)), add(y_56997, Value((num(r4_57001) * 0.9))), Value(10.0)}), listed({Value((-num(r4_57001))), Value((num(y_56997) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t115280, uint32_t(7)); });
(void)({ const Value t115281 = P15_56996; ({ const Value t115282[] = {d_57002, col_56998}; invoke(t115281, NM(116), SITE(75296), t115282, uint32_t(2)); }); });
if (!truthy(front7_56999)) {
{
(void)({ const Value t115283 = P15_56996; ({ const Value t115284[] = {({ const Value t115285[] = {Value((-1.8)), Value((num(y_56997) - num(r4_57001))), Value(1.8), add(y_56997, Value((num(r4_57001) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t115285, uint32_t(5)); }), stripe_57000, Value(0.8)}; invoke(t115283, NM(116), SITE(75297), t115284, uint32_t(3)); }); });
(void)({ const Value t115286 = P15_56996; ({ const Value t115287[] = {({ const Value t115288[] = {Value(((-num(r4_57001)) * 0.7)), Value((num(y_56997) - (num(r4_57001) * 1.05))), Value((num(r4_57001) * 0.7)), Value((num(y_56997) - (num(r4_57001) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t115288, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t115286, NM(116), SITE(75298), t115287, uint32_t(3)); }); });
}
}
(void)({ const Value t115289 = P15_56996; ({ const Value t115290[] = {d_57002, Value((num(y_56997) - (num(r4_57001) * 1.2))), add(y_56997, Value((num(r4_57001) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t115289, NM(127), SITE(75299), t115290, uint32_t(4)); }); });
if (truthy(front7_56999)) {
{
Value v_57003 = ({ const Value t115291[] = {Value((num(y_56997) - 4.6)), Value((num(r4_57001) * 0.82)), add(y_56997, Value(5.0)), Value((num(r4_57001) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t115291, uint32_t(7)); });
(void)({ const Value t115292 = P15_56996; ({ const Value t115293[] = {v_57003, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t115292, NM(116), SITE(75300), t115293, uint32_t(2)); }); });
(void)({ const Value t115294 = P15_56996; ({ const Value t115295[] = {v_57003, Value((num(y_56997) - 5.0)), add(y_56997, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t115294, NM(127), SITE(75301), t115295, uint32_t(4)); }); });
(void)({ const Value t115296 = P15_56996; ({ const Value t115297[] = {v_57003, Value(0.6), TX(70), Value(0.8)}; invoke(t115296, NM(117), SITE(75302), t115297, uint32_t(4)); }); });
for (Walk t115298(listed({Value(0.0)})); t115298.next();) { Value x_57004 = t115298.now();
(void)({ const Value t115299 = P15_56996; ({ const Value t115300[] = {({ const Value t115301[] = {Value((-4.0)), Value((num(y_56997) - (num(r4_57001) * 0.92))), Value(4.0), Value((num(y_56997) - (num(r4_57001) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t115301, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t115299, NM(116), SITE(75303), t115300, uint32_t(3)); }); });
}
}
}
(void)({ const Value t115302 = P15_56996; ({ const Value t115303[] = {d_57002, Value(0.5), TX(70), Value(0.6)}; invoke(t115302, NM(117), SITE(75304), t115303, uint32_t(4)); }); });
return undefined;
}
// function 15287
Value w8376(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57058 = c.fn->held_()[0]; const Value s2_57060 = c.fn->held_()[1];  const Value t115774 = listOf(c[0]); Value x_57061 = element(t115774, 0.0); Value y_57062 = element(t115774, 1.0); Value t115775 = element(t115774, 2.0); if (t115775.undef()) t115775 = Value(0.0); Value c2_57063 = t115775; 
if (truthy(get(get(P15_57058, NM(171), SITE(75522)), NM(172), SITE(75523)))) {
return undefined;
}
Value d_57064 = glue({TX(89), ({ const Value t115776[] = {Value((num(x_57061) - (20.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115776, uint32_t(1)); }), TX(1), ({ const Value t115777[] = {Value((num(y_57062) - (44.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115777, uint32_t(1)); }), TX(124), ({ const Value t115778[] = {Value((num(x_57061) - (21.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115778, uint32_t(1)); }), TX(1), ({ const Value t115779[] = {Value((num(y_57062) - (20.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115779, uint32_t(1)); }), TX(67), ({ const Value t115780[] = {Value((num(x_57061) - (10.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115780, uint32_t(1)); }), TX(1), ({ const Value t115781[] = {Value((num(y_57062) - (16.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115781, uint32_t(1)); }), TX(67), x_57061, TX(1), ({ const Value t115782[] = {Value((num(y_57062) - (15.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115782, uint32_t(1)); }), TX(124), ({ const Value t115783[] = {add(x_57061, Value((10.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115783, uint32_t(1)); }), TX(1), ({ const Value t115784[] = {Value((num(y_57062) - (16.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115784, uint32_t(1)); }), TX(67), ({ const Value t115785[] = {add(x_57061, Value((21.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115785, uint32_t(1)); }), TX(1), ({ const Value t115786[] = {Value((num(y_57062) - (20.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115786, uint32_t(1)); }), TX(67), ({ const Value t115787[] = {add(x_57061, Value((20.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115787, uint32_t(1)); }), TX(1), ({ const Value t115788[] = {Value((num(y_57062) - (44.0 * num(s2_57060))))}; call(G.N2_442, undefined, t115788, uint32_t(1)); }), TX(91)});
(void)({ const Value t115789 = P15_57058; ({ const Value t115790[] = {d_57064, ({ Value t115791 = G.COATS2_559; element(t115791, Jmod(num(c2_57063), 5.0)); })}; invoke(t115789, NM(116), SITE(75524), t115790, uint32_t(2)); }); });
(void)({ const Value t115792 = P15_57058; ({ const Value t115793[] = {({ const Value t115794[] = {x_57061, y_57062, Value((7.8 * num(s2_57060))), Value((10.0 * num(s2_57060)))}; call(G.ov3_446, undefined, t115794, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115792, NM(116), SITE(75525), t115793, uint32_t(2)); }); });
(void)({ const Value t115795 = P15_57058; ({ const Value t115796[] = {d_57064, Value((num(y_57062) - (44.0 * num(s2_57060)))), Value((num(y_57062) - (14.0 * num(s2_57060)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115795, NM(127), SITE(75526), t115796, uint32_t(4)); }); });
return undefined;
}
// add 19676
Value w8556(const Call& c) { (void)c;     Value a2_57876 = c[0]; Value b_57877 = c[1]; Value t121342 = c[2]; if (t121342.undef()) t121342 = Value(1.0); Value k_57878 = t121342; 
return listed({({ Value t121343 = element(a2_57876, 0.0); add(t121343, Value((num(element(b_57877, 0.0)) * num(k_57878)))); }), ({ Value t121344 = element(a2_57876, 1.0); add(t121344, Value((num(element(b_57877, 1.0)) * num(k_57878)))); }), ({ Value t121345 = element(a2_57876, 2.0); add(t121345, Value((num(element(b_57877, 2.0)) * num(k_57878)))); })});
}
// st 19712
Value w8566(const Call& c) { (void)c;     Value p_57916 = c[0]; Value r4_57917 = c[1]; Value t121391 = c[2]; if (t121391.undef()) t121391 = r4_57917; Value w_57918 = t121391; 
return listed({element(p_57916, 0.0), element(p_57916, 1.0), element(p_57916, 2.0), r4_57917, w_57918});
}
// function 19993
Value w8597(const Call& c) { (void)c;   const Value g_57993 = c.fn->held_()[0];  Value q2_57994 = c[0]; 
return ({ const Value t121559 = q2_57994; ({ const Value t121560[] = {Value(function(w8598, "", 1, {g_57993}, 2))}; invoke(t121559, NM(16), SITE(77601), t121560, uint32_t(1)); }); });
}
// function 26628
Value w8769(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58610 = c.fn->held_()[0];   
Value b_58611 = ({ const Value t124786[] = {G.U60r_771}; call(G.half_737, undefined, t124786, uint32_t(1)); });
(void)({ const Value t124787[] = {P15_58610, b_58611, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124787, uint32_t(6)); });
(void)({ const Value t124788[] = {P15_58610, ({ const Value t124789[] = {TX(8658)}; call(G.half_737, undefined, t124789, uint32_t(1)); }), ({ const Value t124790[] = {TX(8659)}; call(G.half_737, undefined, t124790, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124788, uint32_t(5)); });
for (Walk t124791(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124791.next();) { Value y_58612 = t124791.now();
(void)({ const Value t124792 = P15_58610; ({ const Value t124793[] = {({ const Value t124794[] = {glue({TX(8485), add(y_58612, Value(0.4)), TX(67), Value((66.0 - ((num(y_58612) - 93.0) * 0.6))), TX(1), y_58612})}; call(G.arch_738, undefined, t124794, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124792, NM(117), SITE(78779), t124793, uint32_t(4)); }); });
}
(void)({ const Value t124795 = P15_58610; ({ const Value t124796[] = {({ const Value t124797[] = {TX(8660)}; call(G.half_737, undefined, t124797, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124795, NM(127), SITE(78780), t124796, uint32_t(4)); }); });
(void)({ const Value t124798 = P15_58610; ({ const Value t124799[] = {({ const Value t124800[] = {TX(8661)}; call(G.arch_738, undefined, t124800, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124798, NM(117), SITE(78781), t124799, uint32_t(4)); }); });
(void)({ const Value t124801 = P15_58610; ({ const Value t124802[] = {({ const Value t124803[] = {TX(8662)}; call(G.run2_740, undefined, t124803, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124801, NM(128), SITE(78782), t124802, uint32_t(4)); }); });
(void)({ const Value t124804 = P15_58610; ({ const Value t124805[] = {({ const Value t124806[] = {TX(8663)}; call(G.half_737, undefined, t124806, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124804, NM(127), SITE(78783), t124805, uint32_t(4)); }); });
(void)({ const Value t124807 = P15_58610; ({ const Value t124808[] = {({ const Value t124809[] = {TX(8664)}; call(G.shut_739, undefined, t124809, uint32_t(1)); }), TX(70)}; invoke(t124807, NM(129), SITE(78784), t124808, uint32_t(2)); }); });
(void)({ const Value t124810 = P15_58610; ({ const Value t124811[] = {({ const Value t124812[] = {TX(8665)}; call(G.shut_739, undefined, t124812, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124810, NM(129), SITE(78785), t124811, uint32_t(2)); }); });
(void)({ const Value t124813 = P15_58610; ({ const Value t124814[] = {TX(60), ({ const Value t124815[] = {TX(8666)}; call(G.shut_739, undefined, t124815, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124813, NM(133), SITE(78786), t124814, uint32_t(3)); }); });
(void)({ const Value t124816 = P15_58610; ({ const Value t124817[] = {TX(143), ({ const Value t124818[] = {TX(8667)}; call(G.shut_739, undefined, t124818, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124816, NM(133), SITE(78787), t124817, uint32_t(3)); }); });
(void)({ const Value t124819 = P15_58610; ({ const Value t124820[] = {TX(144), ({ const Value t124821[] = {TX(8668)}; call(G.shut_739, undefined, t124821, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124819, NM(133), SITE(78788), t124820, uint32_t(3)); }); });
for (Walk t124822(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124822.next();) { Value y_58613 = t124822.now();
(void)({ const Value t124823 = P15_58610; ({ const Value t124824[] = {glue({TX(8669), y_58613, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124823, NM(128), SITE(78789), t124824, uint32_t(4)); }); });
}
(void)({ const Value t124825 = P15_58610; ({ const Value t124826[] = {({ const Value t124827[] = {TX(8671)}; call(G.shut_739, undefined, t124827, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124825, NM(135), SITE(78790), t124826, uint32_t(4)); }); });
(void)({ const Value t124828 = P15_58610; ({ const Value t124829[] = {({ const Value t124830[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124830, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124828, NM(116), SITE(78791), t124829, uint32_t(3)); }); });
(void)({ const Value t124831 = P15_58610; ({ const Value t124832[] = {({ const Value t124833[] = {TX(8672)}; call(G.arch_738, undefined, t124833, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124831, NM(117), SITE(78792), t124832, uint32_t(4)); }); });
(void)({ const Value t124834 = P15_58610; ({ const Value t124835[] = {({ const Value t124836[] = {TX(8673)}; call(G.half_737, undefined, t124836, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124834, NM(127), SITE(78793), t124835, uint32_t(4)); }); });
(void)({ const Value t124837 = P15_58610; ({ const Value t124838[] = {({ const Value t124839[] = {TX(8674)}; call(G.arch_738, undefined, t124839, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124837, NM(117), SITE(78794), t124838, uint32_t(4)); }); });
(void)({ const Value t124840 = P15_58610; ({ const Value t124841[] = {({ const Value t124842[] = {TX(8675)}; call(G.arch_738, undefined, t124842, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124840, NM(117), SITE(78795), t124841, uint32_t(4)); }); });
return undefined;
}
// front 26659
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58614 = c[0]; 
(void)({ const Value t124843 = P15_58614; ({ const Value t124844[] = {({ const Value t124845[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124845, uint32_t(4)); }), TX(70)}; invoke(t124843, NM(116), SITE(78796), t124844, uint32_t(2)); }); });
(void)({ const Value t124846 = P15_58614; ({ const Value t124847[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124846, NM(150), SITE(78797), t124847, uint32_t(3)); }); });
(void)({ const Value t124848 = P15_58614; ({ const Value t124849[] = {({ const Value t124850[] = {G.E60f_772}; call(G.half_737, undefined, t124850, uint32_t(1)); })}; invoke(t124848, NM(116), SITE(78798), t124849, uint32_t(1)); }); });
(void)({ const Value t124851 = P15_58614; ({ const Value t124852[] = {({ const Value t124853[] = {G.E60f_772}; call(G.half_737, undefined, t124853, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(1.0), TX(1973), Value(0.08)})})}; invoke(t124851, NM(127), SITE(78799), t124852, uint32_t(4)); }); });
(void)({ const Value t124854[] = {P15_58614, get(get(P15_58614, NM(171), SITE(78800)), NM(328), SITE(78801)), Value(function(w8771, "", 0, {P15_58614}, 2))}; call(G.dress2_747, undefined, t124854, uint32_t(3)); });
(void)({ const Value t124855 = P15_58614; ({ const Value t124856[] = {({ const Value t124857[] = {TX(8676)}; call(G.half_737, undefined, t124857, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124855, NM(127), SITE(78802), t124856, uint32_t(4)); }); });
(void)({ const Value t124858 = P15_58614; ({ const Value t124859[] = {({ const Value t124860[] = {TX(8677)}; call(G.shut_739, undefined, t124860, uint32_t(1)); }), TX(70)}; invoke(t124858, NM(129), SITE(78803), t124859, uint32_t(2)); }); });
(void)({ const Value t124861 = P15_58614; ({ const Value t124862[] = {TX(143), ({ const Value t124863[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124863, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124861, NM(133), SITE(78804), t124862, uint32_t(3)); }); });
(void)({ const Value t124864 = P15_58614; ({ const Value t124865[] = {({ const Value t124866[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124866, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124864, NM(135), SITE(78805), t124865, uint32_t(4)); }); });
for (Walk t124867(listed({Value(45.0), Value(46.8), Value(48.6)})); t124867.next();) { Value y_58618 = t124867.now();
(void)({ const Value t124868 = P15_58614; ({ const Value t124869[] = {glue({TX(8678), y_58618, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124868, NM(128), SITE(78806), t124869, uint32_t(4)); }); });
}
(void)({ const Value t124870 = P15_58614; ({ const Value t124871[] = {({ const Value t124872[] = {TX(8680)}; call(G.half_737, undefined, t124872, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124870, NM(116), SITE(78807), t124871, uint32_t(3)); }); });
for (Walk t124873(listed({Value(33.2), Value(36.0), Value(38.8)})); t124873.next();) { Value y_58619 = t124873.now();
(void)({ const Value t124874 = P15_58614; ({ const Value t124875[] = {glue({TX(89), Value(((-34.0) - ((num(y_58619) - 31.0) * 0.4))), TX(1), y_58619, TX(7341), Value((34.0 + ((num(y_58619) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124874, NM(117), SITE(78808), t124875, uint32_t(4)); }); });
}
(void)({ const Value t124876 = P15_58614; ({ const Value t124877[] = {({ const Value t124878[] = {TX(8681)}; call(G.arch_738, undefined, t124878, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124876, NM(117), SITE(78809), t124877, uint32_t(4)); }); });
(void)({ const Value t124879 = P15_58614; ({ const Value t124880[] = {({ const Value t124881[] = {TX(8682)}; call(G.half_737, undefined, t124881, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124879, NM(127), SITE(78810), t124880, uint32_t(4)); }); });
(void)({ const Value t124882 = P15_58614; ({ const Value t124883[] = {({ const Value t124884[] = {TX(8683)}; call(G.arch_738, undefined, t124884, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124882, NM(117), SITE(78811), t124883, uint32_t(4)); }); });
(void)({ const Value t124885 = P15_58614; ({ const Value t124886[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124885, NM(136), SITE(78812), t124886, uint32_t(4)); }); });
(void)({ const Value t124887 = P15_58614; ({ const Value t124888[] = {({ const Value t124889[] = {TX(8684)}; call(G.run2_740, undefined, t124889, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124887, NM(128), SITE(78813), t124888, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value v_58770 = c[0]; 
return ({ const Value t126216[] = {({ const Value t126217 = v_58770; ({ const Value t126218[] = {TX(253), TX(2)}; invoke(t126217, NM(1662), SITE(79271), t126218, uint32_t(2)); }); })}; call(G.num4_779, undefined, t126216, uint32_t(1)); });
}
// function 27559
Value w8829(const Call& c) { (void)c;   const Value m3_58866 = c.fn->held_()[0]; const Value q2_58850 = c.fn->held_()[1];  Value v_58872 = c[0]; 
return f8826(v_58872, m3_58866, q2_58850);
}
// hex62 28171
Value f8847(double x_58921, double y2_58922, double r4_58923, double q2_58924) { if (missing(q2_58924)) q2_58924 = 0.88; 
return add(add(TX(89), ({ const Value t126868 = ({ const Value t126866 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126867[] = {Value(function(w8848, "", 1, {Value(x_58921), Value(r4_58923), Value(y2_58922), Value(q2_58924)}, 2))}; invoke(t126866, NM(16), SITE(79516), t126867, uint32_t(1)); }); }); ({ const Value t126869[] = {TX(69)}; invoke(t126868, NM(17), SITE(79517), t126869, uint32_t(1)); }); })), TX(91));
}
// dash 28584
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59070 = c[0]; 
(void)({ const Value t127438 = P15_59070; ({ const Value t127439[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127438, NM(116), SITE(79745), t127439, uint32_t(2)); }); });
(void)({ const Value t127440 = P15_59070; ({ const Value t127441[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127440, NM(127), SITE(79746), t127441, uint32_t(4)); }); });
Value H7_59071 = TX(9099);
(void)({ const Value t127442 = P15_59070; ({ const Value t127443[] = {H7_59071, TX(70)}; invoke(t127442, NM(116), SITE(79747), t127443, uint32_t(2)); }); });
(void)({ const Value t127444 = P15_59070; ({ const Value t127445[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127444, NM(117), SITE(79748), t127445, uint32_t(4)); }); });
(void)({ const Value t127446[] = {P15_59070, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127446, uint32_t(5)); });
(void)({ const Value t127447 = P15_59070; ({ const Value t127448[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127447, NM(127), SITE(79749), t127448, uint32_t(4)); }); });
(void)({ const Value t127449[] = {P15_59070, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127449, uint32_t(6)); });
(void)({ const Value t127450[] = {P15_59070, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127450, uint32_t(6)); });
(void)({ const Value t127451 = P15_59070; ({ const Value t127452[] = {({ const Value t127453[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127453, uint32_t(5)); }), TX(70)}; invoke(t127451, NM(116), SITE(79750), t127452, uint32_t(2)); }); });
(void)({ const Value t127454 = P15_59070; ({ const Value t127455[] = {({ const Value t127456[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127456, uint32_t(5)); }), TX(70)}; invoke(t127454, NM(116), SITE(79751), t127455, uint32_t(2)); }); });
(void)({ const Value t127457 = P15_59070; ({ const Value t127458[] = {({ const Value t127459[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127459, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127457, NM(116), SITE(79752), t127458, uint32_t(2)); }); });
for (Walk t127460(listed({Value(30.0), Value(37.2), Value(44.4)})); t127460.next();) { Value x_59072 = t127460.now();
{
(void)({ const Value t127461 = P15_59070; ({ const Value t127462[] = {({ const Value t127463[] = {x_59072, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127463, uint32_t(3)); }), TX(70)}; invoke(t127461, NM(116), SITE(79753), t127462, uint32_t(2)); }); });
(void)({ const Value t127464 = P15_59070; ({ const Value t127465[] = {({ const Value t127466[] = {x_59072, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127466, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127464, NM(117), SITE(79754), t127465, uint32_t(4)); }); });
(void)({ const Value t127467 = P15_59070; ({ const Value t127468[] = {glue({TX(89), x_59072, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127467, NM(117), SITE(79755), t127468, uint32_t(4)); }); });
}
}
(void)({ const Value t127469 = P15_59070; ({ const Value t127470[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127469, NM(117), SITE(79756), t127470, uint32_t(4)); }); });
(void)({ const Value t127471 = P15_59070; ({ const Value t127472[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127471, NM(117), SITE(79757), t127472, uint32_t(4)); }); });
(void)({ const Value t127473[] = {P15_59070, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127473, uint32_t(5)); });
(void)({ const Value t127474[] = {P15_59070, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127474, uint32_t(3)); });
return undefined;
}
// front 29617
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59278 = c[0]; 
Value D11_59279 = ({ const Value t129192[] = {G.F23_830}; call(G.sym_803, undefined, t129192, uint32_t(1)); }); Value T6_59280 = (truthy(get(get(P15_59278, NM(171), SITE(80453)), NM(328), SITE(80454))) ? TX(165) : TX(120));
(void)({ const Value t129193 = P15_59278; ({ const Value t129194[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t129193, NM(150), SITE(80455), t129194, uint32_t(3)); }); });
Value W9_59282 = TX(9494);
(void)({ const Value t129195 = P15_59278; ({ const Value t129196[] = {W9_59282, TX(120)}; invoke(t129195, NM(116), SITE(80456), t129196, uint32_t(2)); }); });
(void)({ const Value t129197 = P15_59278; ({ const Value t129198[] = {W9_59282, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129197, NM(127), SITE(80457), t129198, uint32_t(4)); }); });
(void)({ const Value t129199 = P15_59278; ({ const Value t129200[] = {W9_59282, Value(0.4), TX(123), Value(0.7)}; invoke(t129199, NM(117), SITE(80458), t129200, uint32_t(4)); }); });
(void)({ const Value t129201 = P15_59278; ({ const Value t129202[] = {D11_59279, T6_59280}; invoke(t129201, NM(116), SITE(80459), t129202, uint32_t(2)); }); });
(void)f8914(D11_59279, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59278);
(void)({ const Value t129203 = P15_59278; ({ const Value t129204[] = {TX(9495), TX(120)}; invoke(t129203, NM(129), SITE(80460), t129204, uint32_t(2)); }); });
(void)({ const Value t129205 = P15_59278; ({ const Value t129206[] = {TX(9495), TX(281), Value(0.35)}; invoke(t129205, NM(129), SITE(80461), t129206, uint32_t(3)); }); });
Value S44_59283 = TX(9496);
(void)({ const Value t129207 = P15_59278; ({ const Value t129208[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t129207, NM(129), SITE(80462), t129208, uint32_t(2)); }); });
(void)({ const Value t129209[] = {P15_59278, S44_59283, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t129209, uint32_t(5)); });
Value V5_59284 = TX(9499);
(void)({ const Value t129210 = P15_59278; ({ const Value t129211[] = {V5_59284, TX(120)}; invoke(t129210, NM(116), SITE(80463), t129211, uint32_t(2)); }); });
(void)({ const Value t129212 = P15_59278; ({ const Value t129213[] = {V5_59284, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129212, NM(127), SITE(80464), t129213, uint32_t(4)); }); });
(void)({ const Value t129214 = P15_59278; ({ const Value t129215[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t129214, NM(117), SITE(80465), t129215, uint32_t(4)); }); });
(void)({ const Value t129216 = P15_59278; ({ const Value t129217[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t129216, NM(128), SITE(80466), t129217, uint32_t(4)); }); });
for (Walk t129218(listed({Value(16.0), Value(34.0)})); t129218.next();) { Value x_59296 = t129218.now();
(void)({ const Value t129219 = P15_59278; ({ const Value t129220[] = {({ const Value t129221[] = {x_59296, Value((less(x_59296, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t129221, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t129219, NM(129), SITE(80467), t129220, uint32_t(3)); }); });
}
Value N8_59285 = TX(9502);
(void)({ const Value t129222 = P15_59278; ({ const Value t129223[] = {N8_59285, TX(120)}; invoke(t129222, NM(116), SITE(80468), t129223, uint32_t(2)); }); });
(void)({ const Value t129224 = P15_59278; ({ const Value t129225[] = {N8_59285, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129224, NM(127), SITE(80469), t129225, uint32_t(4)); }); });
(void)({ const Value t129226 = P15_59278; ({ const Value t129227[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129226, NM(116), SITE(80470), t129227, uint32_t(2)); }); });
for (Walk t129228(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t129228.next();) { const Value t129229 = listOf(t129228.now()); Value x_59297 = element(t129229, 0.0); Value y_59298 = element(t129229, 1.0); Value u_59299 = element(t129229, 2.0); Value v_59300 = element(t129229, 3.0); Value n3_59301 = element(t129229, 4.0);
{ double i_59302 = 0.0;
for (; less(Value(i_59302), n3_59301, 0); (i_59302 = (i_59302 + 1.0))) {
{
double q2_59303 = (i_59302 / num(n3_59301)); double z_59304 = ((i_59302 + 0.62) / num(n3_59301));
(void)({ const Value t129231 = P15_59278; ({ const Value t129232[] = {glue({TX(89), add(x_59297, Value(((num(u_59299) - num(x_59297)) * q2_59303))), TX(1), add(y_59298, Value(((num(v_59300) - num(y_59298)) * q2_59303))), TX(69), add(x_59297, Value(((num(u_59299) - num(x_59297)) * z_59304))), TX(1), add(y_59298, Value(((num(v_59300) - num(y_59298)) * z_59304)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129231, NM(128), SITE(80471), t129232, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t129233 = P15_59278; ({ const Value t129234[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t129233, NM(128), SITE(80472), t129234, uint32_t(4)); }); });
(void)f8914(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59278);
(void)({ const Value t129235 = P15_59278; ({ const Value t129236[] = {TX(9506), TX(70), Value(0.85)}; invoke(t129235, NM(129), SITE(80473), t129236, uint32_t(3)); }); });
Value L5_59286 = TX(9507);
(void)({ const Value t129237 = P15_59278; ({ const Value t129238[] = {L5_59286, TX(70)}; invoke(t129237, NM(129), SITE(80474), t129238, uint32_t(2)); }); });
(void)({ const Value t129239 = P15_59278; ({ const Value t129240[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t129239, NM(129), SITE(80475), t129240, uint32_t(2)); }); });
(void)({ const Value t129241 = P15_59278; ({ const Value t129242[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t129241, NM(135), SITE(80476), t129242, uint32_t(4)); }); });
for (Walk t129243(listed({Value(73.0), Value(88.4)})); t129243.next();) { Value x_59305 = t129243.now();
{
(void)({ const Value t129244 = P15_59278; ({ const Value t129245[] = {({ const Value t129246[] = {x_59305, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t129246, uint32_t(4)); }), TX(129)}; invoke(t129244, NM(129), SITE(80477), t129245, uint32_t(2)); }); });
(void)({ const Value t129247 = P15_59278; ({ const Value t129248[] = {TX(117), ({ const Value t129249[] = {x_59305, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t129249, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t129247, NM(133), SITE(80478), t129248, uint32_t(3)); }); });
(void)({ const Value t129250 = P15_59278; ({ const Value t129251[] = {glue({TX(89), Value((num(x_59305) - 3.0)), TX(1), Value(31.2), TX(9509), x_59305, TX(9510), add(x_59305, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t129250, NM(128), SITE(80479), t129251, uint32_t(4)); }); });
}
}
(void)({ const Value t129252 = P15_59278; ({ const Value t129253[] = {TX(143), ({ const Value t129254[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t129254, uint32_t(4)); })}; invoke(t129252, NM(133), SITE(80480), t129253, uint32_t(2)); }); });
(void)({ const Value t129255 = P15_59278; ({ const Value t129256[] = {L5_59286, Value(0.4), TX(70), Value(0.8)}; invoke(t129255, NM(128), SITE(80481), t129256, uint32_t(4)); }); });
for (Walk t129257(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t129257.next();) { const Value t129258 = listOf(t129257.now()); Value x_59306 = element(t129258, 0.0); Value y_59307 = element(t129258, 1.0);
(void)({ const Value t129259 = P15_59278; ({ const Value t129260[] = {({ const Value t129261[] = {x_59306, y_59307, Value(0.7)}; call(G.ell_805, undefined, t129261, uint32_t(3)); }), TX(152)}; invoke(t129259, NM(129), SITE(80482), t129260, uint32_t(2)); }); });
}
Value M7_59287 = TX(9512);
(void)({ const Value t129262 = P15_59278; ({ const Value t129263[] = {M7_59287, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t129262, NM(116), SITE(80483), t129263, uint32_t(2)); }); });
(void)({ const Value t129264 = P15_59278; ({ const Value t129265[] = {M7_59287, Value(0.4), TX(70), Value(0.8)}; invoke(t129264, NM(117), SITE(80484), t129265, uint32_t(4)); }); });
(void)({ const Value t129266 = P15_59278; ({ const Value t129267[] = {TX(9513), TX(70)}; invoke(t129266, NM(129), SITE(80485), t129267, uint32_t(2)); }); });
for (Walk t129268(listed({Value(11.6), Value(14.0)})); t129268.next();) { Value y_59308 = t129268.now();
(void)({ const Value t129269 = P15_59278; ({ const Value t129270[] = {glue({TX(9514), y_59308, TX(9515), add(y_59308, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t129269, NM(128), SITE(80486), t129270, uint32_t(4)); }); });
}
(void)({ const Value t129271 = P15_59278; ({ const Value t129272[] = {TX(9516), TX(70)}; invoke(t129271, NM(116), SITE(80487), t129272, uint32_t(2)); }); });
(void)({ const Value t129273 = P15_59278; ({ const Value t129274[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t129273, NM(117), SITE(80488), t129274, uint32_t(4)); }); });
(void)({ const Value t129275 = P15_59278; ({ const Value t129276[] = {TX(9518), TX(120)}; invoke(t129275, NM(129), SITE(80489), t129276, uint32_t(2)); }); });
(void)({ const Value t129277 = P15_59278; ({ const Value t129278[] = {TX(9519), TX(281), Value(0.5)}; invoke(t129277, NM(129), SITE(80490), t129278, uint32_t(3)); }); });
Value G23_59288 = TX(9520);
(void)({ const Value t129279 = P15_59278; ({ const Value t129280[] = {G23_59288, TX(120)}; invoke(t129279, NM(129), SITE(80491), t129280, uint32_t(2)); }); });
(void)({ const Value t129281 = P15_59278; ({ const Value t129282[] = {G23_59288, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129281, NM(135), SITE(80492), t129282, uint32_t(4)); }); });
(void)({ const Value t129283 = P15_59278; ({ const Value t129284[] = {G23_59288, Value(0.35), TX(123), Value(0.6)}; invoke(t129283, NM(128), SITE(80493), t129284, uint32_t(4)); }); });
return undefined;
}
// pump 31510
Value w9001(const Call& c) { (void)c;     Value t_59785 = c[0]; 
return Value(!!truthy(get(t_59785, NM(2712), SITE(81723))));
}
// g 31683
Value f9017(double d_59878) { Globals& G = *now_; 
return ({ const Value t132752[] = {glue({TX(122), Value((61.0 - d_59878)), TX(10140), Value((61.4 - d_59878)), TX(124), Value((88.0 + d_59878)), TX(1), Value((61.5 - d_59878)), TX(67), Value((90.0 + d_59878)), TX(1), Value((62.6 - d_59878)), TX(67), Value((90.6 + d_59878)), TX(10172), Value((90.4 + d_59878)), TX(10173), Value((90.0 + d_59878)), TX(1), Value((78.6 + d_59878)), TX(67), Value((88.0 + d_59878)), TX(1), Value((79.6 + d_59878)), TX(10143), Value((79.8 + d_59878)), TX(10174), Value((80.6 + d_59878)), TX(7112), Value((80.8 + d_59878)), TX(160), Value((80.8 + d_59878))})}; call(G.sym_803, undefined, t132752, uint32_t(1)); });
}
// draw 35377
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60989 = c[0]; Value L5_60990 = c[1]; Value X_60991 = c[2]; 
const Value t139457 = listOf(({ const Value t139456[] = {P15_60989, L5_60990, X_60991, made(SHAPE(1479), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139456, uint32_t(4)); })); Value x_60992 = element(t139457, 0.0); Value y_60993 = element(t139457, 1.0);
(void)({ const Value t139458[] = {P15_60989, ({ const Value t139459[] = {Value((num(x_60992) * 0.66)), Value(0.0), Value((num(x_60992) * 0.6)), Value((num(y_60993) - 8.0))}; call(G.two3_935, undefined, t139459, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139458, uint32_t(4)); });
(void)({ const Value t139460[] = {P15_60989, Value((num(x_60992) * 0.66)), Value((num(x_60992) * 0.6)), Value(0.0), Value((num(y_60993) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139460, uint32_t(7)); });
(void)({ const Value t139461[] = {P15_60989, Value((num(x_60992) * 0.33)), Value((num(x_60992) * 0.31)), Value((num(L5_60990) * 0.22)), Value((num(L5_60990) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1488), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139461, uint32_t(8)); });
if (!truthy(get(get(P15_60989, NM(171), SITE(84204)), NM(628), SITE(84205)))) {
(void)({ const Value t139462[] = {P15_60989, ({ const Value t139463[] = {Value((num(x_60992) * 0.33)), Value((num(L5_60990) * 0.22)), Value((num(x_60992) * 0.31)), Value((num(L5_60990) * 0.8))}; call(G.between_937, undefined, t139463, uint32_t(4)); }), Value(0.0), y_60993, Value(0.13)}; call(G.raise_929, undefined, t139462, uint32_t(5)); });
}
double a2_60994 = (num(x_60992) * 0.2); double b_60995 = (num(L5_60990) * 0.42); double c2_60996 = (num(L5_60990) * 0.64);
(void)({ const Value t139464[] = {P15_60989, listed({listed({Value((-a2_60994)), Value(b_60995)}), listed({Value(a2_60994), Value(b_60995)}), listed({Value(a2_60994), Value(c2_60996)}), listed({Value((-a2_60994)), Value(c2_60996)})}), made(SHAPE(1496), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139464, uint32_t(3)); });
{ double i_60997 = 1.0;
for (; (i_60997 < 7.0); (i_60997 = (i_60997 + 1.0))) {
{
double e_60998 = (b_60995 + (((c2_60996 - b_60995) * i_60997) / 7.0));
(void)({ const Value t139466 = P15_60989; ({ const Value t139467[] = {glue({TX(89), ({ const Value t139468[] = {Value(((-a2_60994) + 0.6))}; call(G.N3_922, undefined, t139468, uint32_t(1)); }), TX(1), ({ const Value t139469[] = {Value(e_60998)}; call(G.N3_922, undefined, t139469, uint32_t(1)); }), TX(69), ({ const Value t139470[] = {Value((a2_60994 - 0.6))}; call(G.N3_922, undefined, t139470, uint32_t(1)); }), TX(1), ({ const Value t139471[] = {Value(e_60998)}; call(G.N3_922, undefined, t139471, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139466, NM(117), SITE(84206), t139467, uint32_t(4)); }); });
(void)({ const Value t139472 = P15_60989; ({ const Value t139473[] = {glue({TX(89), ({ const Value t139474[] = {Value(((-a2_60994) + 0.6))}; call(G.N3_922, undefined, t139474, uint32_t(1)); }), TX(1), ({ const Value t139475[] = {Value((e_60998 + 0.5))}; call(G.N3_922, undefined, t139475, uint32_t(1)); }), TX(69), ({ const Value t139476[] = {Value((a2_60994 - 0.6))}; call(G.N3_922, undefined, t139476, uint32_t(1)); }), TX(1), ({ const Value t139477[] = {Value((e_60998 + 0.5))}; call(G.N3_922, undefined, t139477, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139472, NM(117), SITE(84207), t139473, uint32_t(4)); }); });
}
} }
(void)({ const Value t139478 = P15_60989; ({ const Value t139479[] = {({ const Value t139480[] = {Value(((-num(x_60992)) * 0.74)), Value(1.0), Value((num(x_60992) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139480, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139478, NM(116), SITE(84208), t139479, uint32_t(3)); }); });
return undefined;
}
// draw 35462
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61052 = c[0]; Value L5_61053 = c[1]; Value X_61054 = c[2]; 
const Value t139618 = listOf(({ const Value t139617[] = {P15_61052, L5_61053, X_61054, made(SHAPE(1479), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139617, uint32_t(4)); })); Value x_61055 = element(t139618, 0.0); Value y_61056 = element(t139618, 1.0);
(void)({ const Value t139619[] = {P15_61052, Value((num(x_61055) * 1.12)), Value((num(x_61055) * 1.0)), Value(0.0), Value((num(y_61056) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139619, uint32_t(7)); });
(void)({ const Value t139620[] = {P15_61052, Value((num(({ const Value t139621[] = {Value(4.0)}; call(X_61054, undefined, t139621, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139622[] = {Value((num(L5_61053) - 24.0))}; call(X_61054, undefined, t139622, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_61053, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139620, uint32_t(8)); });
(void)({ const Value t139623[] = {P15_61052, Value(0.0), Value(4.0), Value(9.0), Value((num(x_61055) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139623, uint32_t(7)); });
Value q2_61057 = ({ const Value t139624[] = {Value((num(L5_61053) - 24.0))}; call(X_61054, undefined, t139624, uint32_t(1)); });
(void)({ const Value t139625[] = {P15_61052, Value((num(q2_61057) * 0.5)), Value((num(q2_61057) * 0.8)), Value((num(L5_61053) - 34.0)), Value((num(L5_61053) - 14.0))}; call(G.lid3_933, undefined, t139625, uint32_t(5)); });
return undefined;
}
// function 36569
Value w9314(const Call& c) { (void)c;   const Value u_61565 = c.fn->held_()[0]; const Value v_61566 = c.fn->held_()[1];  const Value t141250 = listOf(c[0]); Value a2_61567 = element(t141250, 0.0); Value b_61568 = element(t141250, 1.0); 
return listed({add(u_61565, a2_61567), add(v_61566, b_61568)});
}
// door 36823
Value w9331(const Call& c) { (void)c;     Value D11_61619 = c[0]; 
Value I2_61620 = TX(11509);
(void)({ const Value t141538 = D11_61619; ({ const Value t141539[] = {I2_61620, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141538, NM(116), SITE(85093), t141539, uint32_t(2)); }); });
{ double i_61621 = 0.0;
for (; (i_61621 < 8.0); (i_61621 = (i_61621 + 1.0))) {
(void)({ const Value t141541 = D11_61619; ({ const Value t141542[] = {listed({listed({Value(((-8.0) + (i_61621 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61621 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141541, NM(117), SITE(85094), t141542, uint32_t(4)); }); });
} }
(void)({ const Value t141543 = D11_61619; ({ const Value t141544[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141543, NM(117), SITE(85095), t141544, uint32_t(4)); }); });
(void)({ const Value t141545 = D11_61619; ({ const Value t141546[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141545, NM(116), SITE(85096), t141546, uint32_t(4)); }); });
(void)({ const Value t141547 = D11_61619; ({ const Value t141548[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141547, NM(117), SITE(85097), t141548, uint32_t(5)); }); });
return undefined;
}
// door 37001
Value w9339(const Call& c) { (void)c;     Value D11_61646 = c[0]; 
Value I2_61647 = TX(11544);
(void)({ const Value t141757 = D11_61646; ({ const Value t141758[] = {I2_61647, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141757, NM(116), SITE(85196), t141758, uint32_t(2)); }); });
(void)({ const Value t141759 = D11_61646; ({ const Value t141760[] = {I2_61647, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141759, NM(127), SITE(85197), t141760, uint32_t(2)); }); });
(void)({ const Value t141761 = D11_61646; ({ const Value t141762[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141761, NM(117), SITE(85198), t141762, uint32_t(4)); }); });
(void)({ const Value t141763 = D11_61646; ({ const Value t141764[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141763, NM(116), SITE(85199), t141764, uint32_t(4)); }); });
(void)({ const Value t141765 = D11_61646; ({ const Value t141766[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141765, NM(117), SITE(85200), t141766, uint32_t(5)); }); });
(void)({ const Value t141767 = D11_61646; ({ const Value t141768[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141767, NM(116), SITE(85201), t141768, uint32_t(4)); }); });
(void)({ const Value t141769 = D11_61646; ({ const Value t141770[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141769, NM(117), SITE(85202), t141770, uint32_t(5)); }); });
(void)({ const Value t141771 = D11_61646; ({ const Value t141772[] = {({ const Value t141773 = D11_61646; ({ const Value t141774[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141773, NM(15), SITE(85203), t141774, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141771, NM(116), SITE(85204), t141772, uint32_t(4)); }); });
(void)({ const Value t141775 = D11_61646; ({ const Value t141776[] = {({ const Value t141777 = D11_61646; ({ const Value t141778[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141777, NM(15), SITE(85205), t141778, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141775, NM(48), SITE(85206), t141776, uint32_t(5)); }); });
return undefined;
}
// rest 37526
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61775 = c[0]; Value u1_61776 = c[1]; Value low9_61777 = c[2]; 
double w_61778 = (-3.0);
{ double k_61779 = 0.0;
for (; (k_61779 <= 8.0); (k_61779 = (k_61779 + 1.0))) {
{
Value u_61780 = add(u0_61775, Value((({ double t142255 = (num(u1_61776) - num(u0_61775)); (t142255 * k_61779); }) / 8.0))); Value x_61781 = element(({ const Value t142256[] = {get(self, NM(552), SITE(85448)), u_61780, Value(3.0)}; call(G.at3_980, undefined, t142256, uint32_t(3)); }), 0.0);
(void)(w_61778 = ({ double t142261 = w_61778; Jmax(t142261, num(element(({ const Value t142257 = self; ({ const Value t142258[] = {x_61781, Value((Jmin((-8.0), num(({ const Value t142259 = self; ({ const Value t142260[] = {x_61781, Value(0.0)}; invoke(t142259, NM(159), SITE(85449), t142260, uint32_t(2)); }); }))) + 0.5))}; invoke(t142257, NM(158), SITE(85450), t142258, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61777) ? (w_61778 - 6.0) : w_61778)));
}
// lineTo 38627
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value x_61981 = c[0]; Value y_61982 = c[1]; 
(void)({ const Value t142598[] = {x_61981, y_61982}; call(G.see_1056, undefined, t142598, uint32_t(2)); });
(void)f459(x_61981, y_61982);
return undefined;
}
// r4 38916
Value f9449(double n3_62080, Value sd_62073, Value i_62070, Value t_62071) { Globals& G = *now_; 
return ({ const Value t142734[] = {sd_62073, Value((2600.0 + n3_62080)), i_62070, t_62071}; call(G.hash_268, undefined, t142734, uint32_t(4)); });
}
// function 39297
Value w9470(const Call& c) { (void)c;   const Value K2_62177 = c.fn->held_()[0];  Value q2_62178 = c[0]; 
return ({ const Value t142930 = K2_62177; ({ const Value t142931[] = {({ const Value t142932 = K2_62177; ({ const Value t142933[] = {({ const Value t142934 = get(K2_62177, NM(207), SITE(86035)); ({ const Value t142935[] = {q2_62178}; invoke(t142934, NM(193), SITE(86036), t142935, uint32_t(1)); }); }), get(get(K2_62177, NM(207), SITE(86037)), NM(104), SITE(86038)), Value(0.14)}; invoke(t142932, NM(480), SITE(86039), t142933, uint32_t(3)); }); })}; invoke(t142930, NM(479), SITE(86040), t142931, uint32_t(1)); }); });
}
// area 39300
Value w9475(const Call& c) { (void)c;   const Value c2_62186 = c.fn->held_()[0]; const Value X_62187 = c.fn->held_()[1]; const Value Y_62188 = c.fn->held_()[2]; const Value ink2_62184 = c.fn->held_()[3]; const Value x_62181 = c.fn->held_()[4]; const Value m3_62183 = c.fn->held_()[5]; const Value dir_62185 = c.fn->held_()[6]; const Value y_62182 = c.fn->held_()[7];  Value l_62191 = c[0]; Value f3_62192 = c[1]; Value t142944 = c[2]; if (t142944.undef()) t142944 = Value(true); Value s2_62193 = t142944; 
(void)({ const Value t142945 = c2_62186; invoke(t142945, NM(119), SITE(86048), nullptr, uint32_t(0)); });
(void)({ const Value t142946 = l_62191; ({ const Value t142947[] = {Value(function(w9476, "", 2, {c2_62186, X_62187, Y_62188, x_62181, m3_62183, dir_62185, y_62182}, 2))}; invoke(t142946, NM(21), SITE(86049), t142947, uint32_t(1)); }); });
(void)({ const Value t142948 = c2_62186; invoke(t142948, NM(277), SITE(86050), nullptr, uint32_t(0)); });
for (Walk t142949((truthy(({ const Value t142950 = global(NM(122), SITE(86051)); ({ const Value t142951[] = {f3_62192}; invoke(t142950, NM(773), SITE(86052), t142951, uint32_t(1)); }); })) ? f3_62192 : listed({f3_62192}))); t142949.next();) { Value q2_62197 = t142949.now();
{
(void)({ const Value t142952 = q2_62197; set(c2_62186, NM(27), t142952, SITE(86053)); t142952; });
(void)({ const Value t142953 = c2_62186; invoke(t142953, NM(204), SITE(86054), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62193)) {
{
(void)({ const Value t142954 = ink2_62184; set(c2_62186, NM(289), t142954, SITE(86055)); t142954; });
(void)({ const Value t142955 = c2_62186; invoke(t142955, NM(291), SITE(86056), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 39658
Value f9512(double X_62488, Value PY_62449, Value land2_62447, Value n3_62435, Value f3_62455, double dx2_62481, double z2_62476) { 
return ({ const Value t143812[] = {({ Value t143816 = get(({ Value t143813 = get(land2_62447, NM(866), SITE(86627)); element(t143813, add(n3_62435, Value(1.0))); }), NM(140), SITE(86628)); element(t143816, ({ const Value t143814 = land2_62447; ({ const Value t143815[] = {add(n3_62435, Value(1.0)), f3_62455, Value(Jround((X_62488 / dx2_62481)))}; invoke(t143814, NM(1502), SITE(86629), t143815, uint32_t(3)); }); })); }), Value(z2_62476)}; call(PY_62449, undefined, t143812, uint32_t(2)); });
}
// r 40497
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62847 = c.fn->held_()[0]; Box* e_62848 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62851 = c[0]; 
return ({ const Value t144643[] = {sd_62847, e_62848->v, add(q2_62851, Value(50.0))}; call(G.hash_268, undefined, t144643, uint32_t(3)); });
}
// german 41109
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value i_63137 = c[0]; 
if (equal(get(i_63137, NM(256), SITE(87541)), TX(525))) {
return ((Jmod(num(({ const Value t145325 = get(i_63137, NM(716), SITE(87543)); !t145325.none() ? t145325 : ({ const Value t145324 = get(i_63137, NM(516), SITE(87544)); truthy(t145324) ? t145324 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145323 = ({ Value t145322 = G.AGE_1220; element(t145322, get(i_63137, NM(623), SITE(87542))); }); truthy(t145323) ? t145323 : TX(11658); }));
}
Value u_63138 = ({ const Value t145326[] = {({ const Value t145327 = get(i_63137, NM(516), SITE(87545)); truthy(t145327) ? t145327 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145326, uint32_t(2)); }); bool odd3_63139 = !(Jmod(num(({ const Value t145329 = get(i_63137, NM(716), SITE(87546)); !t145329.none() ? t145329 : ({ const Value t145328 = get(i_63137, NM(516), SITE(87547)); truthy(t145328) ? t145328 : Value(0.0); }); })), 2.0) == 0.0); Value t_63140 = ({ const Value t145330 = G.STREETS_1219; ({ const Value t145331[] = {get(i_63137, NM(623), SITE(87548))}; invoke(t145330, NM(84), SITE(87549), t145331, uint32_t(1)); }); }); Value l_63141 = ({ const Value t145332 = G.LOWLAND_1217; ({ const Value t145333[] = {get(i_63137, NM(623), SITE(87550))}; invoke(t145332, NM(84), SITE(87551), t145333, uint32_t(1)); }); });
if (odd3_63139) {
return (truthy(({ const bool t145334 = less(u_63138, Value(0.85), 0); t145334 ? Value(t145334) : get(i_63137, NM(177), SITE(87552)); })) ? TX(533) : TX(2));
}
double c2_63142 = (truthy(({ const Value t145337 = t_63140; truthy(t145337) ? t145337 : ({ const Value t145335 = G.STEEP_1218; ({ const Value t145336[] = {get(i_63137, NM(623), SITE(87553))}; invoke(t145335, NM(84), SITE(87554), t145336, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63141) ? 0.7 : 0.35)); double f3_63143 = (truthy(c2_63142) ? (truthy(l_63141) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145338 = less(u_63138, Value(f3_63143), 0); t145338 ? Value(t145338) : get(i_63137, NM(177), SITE(87555)); })) ? TX(534) : (less(u_63138, Value((f3_63143 + c2_63142)), 0) ? TX(524) : TX(2)));
}
// roof 41413
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63373 = c[0]; Value i_63374 = c[1]; Value B14_63375 = c[2]; Value T6_63376 = c[3]; Value box11_63377 = c[4]; 
Value F6_63378 = ({ const Value t145944[] = {Value(22.0)}; call(box11_63377, undefined, t145944, uint32_t(1)); }); Value P15_63379 = get(T6_63376, NM(887), SITE(87929)); double y_63380 = 4.55; double w_63381 = 6.4;
(void)({ const Value t145945[] = {K2_63373, B14_63375, F6_63378, T6_63376, Value(w_63381), Value(y_63380), Value(y_63380), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1272, undefined, t145945, uint32_t(8)); });
(void)({ const Value t145946 = B14_63375; ({ const Value t145947[] = {Value((-w_63381)), Value(y_63380), Value((2.0 * w_63381)), Value(0.42), ({ const Value t145948[] = {G.SHEET_1264}; call(P15_63379, undefined, t145948, uint32_t(1)); })}; invoke(t145946, NM(120), SITE(87930), t145947, uint32_t(5)); }); });
(void)({ const Value t145949 = B14_63375; ({ const Value t145950[] = {Value((-w_63381)), Value((y_63380 + 0.13)), Value((2.0 * w_63381)), Value(0.16), ({ const Value t145951[] = {G.BARN_1223}; call(P15_63379, undefined, t145951, uint32_t(1)); }), Value(false)}; invoke(t145949, NM(120), SITE(87931), t145950, uint32_t(6)); }); });
(void)({ const Value t145952[] = {K2_63373, B14_63375, T6_63376, Value((-6.0)), Value((y_63380 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1270, undefined, t145952, uint32_t(7)); });
(void)({ const Value t145953 = B14_63375; ({ const Value t145954[] = {TX(522), Value((-3.3)), Value((y_63380 + 0.5)), Value(0.58), ({ const Value t145955 = K2_63373; ({ const Value t145956[] = {(less(get(get(K2_63373, NM(207), SITE(87932)), NM(65), SITE(87933)), Value(0.3), 1) ? G.BARN_1223 : ({ const Value t145957[] = {G.BARN_1223}; call(P15_63379, undefined, t145957, uint32_t(1)); }))}; invoke(t145955, NM(479), SITE(87934), t145956, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t145953, NM(39), SITE(87935), t145954, uint32_t(7)); }); });
return undefined;
}
// function 41430
Value w9722(const Call& c) { (void)c;     Value y_63397 = c[0]; 
return listed({listed({Value((-5.4)), y_63397}), listed({Value(5.4), y_63397})});
}
// stags 42620
Value w9834(const Call& c) { (void)c;     Value K2_63966 = c[0]; Value q2_63967 = c[1]; 
(void)({ const Value t147456 = K2_63966; ({ const Value t147457[] = {q2_63967, TX(2027), made(SHAPE(1539), {Value(5.0), Value(13.0)})}; invoke(t147456, NM(1579), SITE(88929), t147457, uint32_t(3)); }); });
return undefined;
}
// snowblower 43312
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64280 = c[0]; Value q2_64281 = c[1]; Value T6_64282 = c[2]; 
const Value t148670 = K2_64280; needObject(t148670); Value c2_64283 = get(t148670, NM(186), SITE(89875)); Value css12_64284 = get(t148670, NM(479), SITE(89876)); Value L5_64285 = get(t148670, NM(207), SITE(89877)); Value a2_64286 = ({ const Value t148671[] = {K2_64280, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t148672 = T6_64282; ({ const Value t148673[] = {Value(1.0)}; invoke(t148672, NM(61), SITE(89878), t148673, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148671, uint32_t(5)); }); Value X_64287 = ({ Value t148674 = get(q2_64281, NM(103), SITE(89879)); add(t148674, get(a2_64286, NM(7), SITE(89880))); });
(void)({ const Value t148675 = K2_64280; ({ const Value t148676[] = {made(SHAPE(1548), {TX(180), X_64287, get(a2_64286, NM(370), SITE(89881)), Value(0.7), Value(4.0), TX(11723), get(a2_64286, NM(762), SITE(89882)), Value(less(get(L5_64285, NM(577), SITE(89883)), Value(1.5), 1))}), get(q2_64281, NM(522), SITE(89884)), get(T6_64282, NM(1567), SITE(89885))}; invoke(t148675, NM(1604), SITE(89886), t148676, uint32_t(3)); }); });
const Value t148679 = listOf(({ const Value t148677 = T6_64282; ({ const Value t148678[] = {add(X_64287, Value((num(get(a2_64286, NM(370), SITE(89887))) * 2.4)))}; invoke(t148677, NM(81), SITE(89888), t148678, uint32_t(1)); }); })); Value x_64288 = element(t148679, 0.0); Value y_64289 = element(t148679, 1.0); Value m3_64290 = get(T6_64282, NM(302), SITE(89889));
{ double e_64291 = 0.0;
for (; (e_64291 < 22.0); (e_64291 = (e_64291 + 1.0))) {
{
Value u_64292 = ({ Value t148681 = get(K2_64280, NM(507), SITE(89890)); f379(t148681, 0.9, e_64291, Value(22.0), undefined); });
(void)({ Value t148685 = add(x_64288, Value((((num(get(a2_64286, NM(370), SITE(89891))) * num(u_64292)) * 8.0) * num(m3_64290)))); double t148686 = (num(y_64289) - ((1.0 + ({ double t148682 = (num(u_64292) * 10.0); (t148682 * (1.0 - num(u_64292))); })) * num(m3_64290))); double t148687 = ((0.22 + (num(u_64292) * 1.1)) * num(m3_64290)); Value t148688 = ({ const Value t148683 = K2_64280; ({ const Value t148684[] = {get(L5_64285, NM(506), SITE(89892)), G.WHITE6_1282, Value(0.6)}; invoke(t148683, NM(480), SITE(89893), t148684, uint32_t(3)); }); }); double t148689 = (0.7 * (1.0 - (num(u_64292) * 0.8))); f417(c2_64283, t148685, Value(t148686), t148687, t148688, Value(t148689), Value(e_64291)); });
}
} }
(void)({ css12_64284; undefined; });
return undefined;
}
// tablefort 44452
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64825 = c[0]; Value i_64826 = c[1]; Value T6_64827 = c[2]; 
Value g_64828 = ({ const Value t150272 = K2_64825; ({ const Value t150273[] = {Value(0.34), get(T6_64827, NM(302), SITE(90869))}; invoke(t150272, NM(34), SITE(90870), t150273, uint32_t(2)); }); }); Value P15_64829 = f419(K2_64825, T6_64827, made(SHAPE(965), {g_64828}));
(void)({ const Value t150274 = P15_64829; ({ const Value t150275[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150276 = K2_64825; ({ const Value t150277[] = {({ const Value t150278 = K2_64825; ({ const Value t150279[] = {get(i_64826, NM(522), SITE(90871)), ({ const Value t150280 = K2_64825; ({ const Value t150281[] = {({ const Value t150282 = get(K2_64825, NM(207), SITE(90872)); ({ const Value t150283[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150282, NM(193), SITE(90873), t150283, uint32_t(1)); }); })}; invoke(t150280, NM(512), SITE(90874), t150281, uint32_t(1)); }); })}; invoke(t150278, NM(372), SITE(90875), t150279, uint32_t(2)); }); })}; invoke(t150276, NM(479), SITE(90876), t150277, uint32_t(1)); }); })}; invoke(t150274, NM(487), SITE(90877), t150275, uint32_t(2)); }); });
(void)({ const Value t150284 = P15_64829; ({ const Value t150285[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150284, NM(487), SITE(90878), t150285, uint32_t(2)); }); });
Value l_64830 = Value(array());
{ double e_64831 = 0.0;
for (; (e_64831 < 17.0); (e_64831 = (e_64831 + 1.0))) {
{
double a2_64832 = ({ double t150289 = ((-158.0) + (e_64831 * 19.0)); (t150289 + (8.0 * num(({ const Value t150287 = T6_64827; ({ const Value t150288[] = {Value(1.0), Value(e_64831)}; invoke(t150287, NM(61), SITE(90879), t150288, uint32_t(2)); }); })))); });
(void)({ const Value t150290 = l_64830; ({ const Value t150291[] = {listed({listed({Value(a2_64832), Value(166.0)}), listed({Value((a2_64832 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150292 = T6_64827; ({ const Value t150293[] = {Value(2.0), Value(e_64831)}; invoke(t150292, NM(61), SITE(90880), t150293, uint32_t(2)); }); })))))})})}; invoke(t150290, NM(2), SITE(90881), t150291, uint32_t(1)); }); });
}
} }
(void)({ const Value t150294 = P15_64829; ({ const Value t150295[] = {l_64830, ({ const Value t150296 = K2_64825; ({ const Value t150297[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150296, NM(479), SITE(90882), t150297, uint32_t(2)); }); }), Value(0.8)}; invoke(t150294, NM(210), SITE(90883), t150295, uint32_t(3)); }); });
(void)({ const Value t150298 = P15_64829; ({ const Value t150299[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150298, NM(488), SITE(90884), t150299, uint32_t(5)); }); });
for (Walk t150300(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150300.next();) { const Value t150301 = listOf(t150300.now()); Value a2_64833 = element(t150301, 0.0); Value w_64834 = element(t150301, 1.0); Value h4_64835 = element(t150301, 2.0);
{
(void)({ const Value t150302 = P15_64829; ({ const Value t150303[] = {a2_64833, Value(176.0), w_64834, h4_64835, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150302, NM(488), SITE(90885), t150303, uint32_t(5)); }); });
(void)({ const Value t150304 = P15_64829; ({ const Value t150305[] = {listed({listed({Value((num(a2_64833) - 1.0)), add(Value(176.0), h4_64835)}), listed({add(a2_64833, Value(4.0)), add(Value(184.0), h4_64835)}), listed({Value((num(add(a2_64833, w_64834)) - 4.0)), add(Value(184.0), h4_64835)}), listed({add(add(a2_64833, w_64834), Value(1.0)), add(Value(176.0), h4_64835)})}), ({ const Value t150306 = P15_64829; ({ const Value t150307[] = {G.TILE_1035}; invoke(t150306, NM(491), SITE(90886), t150307, uint32_t(1)); }); })}; invoke(t150304, NM(487), SITE(90887), t150305, uint32_t(2)); }); });
}
}
(void)({ const Value t150308 = P15_64829; ({ const Value t150309[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150308, NM(488), SITE(90888), t150309, uint32_t(5)); }); });
(void)({ const Value t150310 = P15_64829; ({ const Value t150311[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150312 = P15_64829; ({ const Value t150313[] = {G.SLATE_1034}; invoke(t150312, NM(491), SITE(90889), t150313, uint32_t(1)); }); })}; invoke(t150310, NM(487), SITE(90890), t150311, uint32_t(2)); }); });
(void)({ const Value t150314 = P15_64829; ({ const Value t150315[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150314, NM(493), SITE(90891), t150315, uint32_t(3)); }); });
return undefined;
}
// quay 45288
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65380 = c[0]; Value l_65381 = c[1]; Value T6_65382 = c[2]; 
Value P15_65383 = f419(K2_65380, made(SHAPE(76), {get(element(l_65381, 0.0), NM(7), SITE(91777)), get(element(l_65381, 0.0), NM(8), SITE(91778)), get(T6_65382, NM(302), SITE(91779)), ({ const Value t151807[] = {K2_65380, get(T6_65382, NM(522), SITE(91780))}; call(G.near22_1344, undefined, t151807, uint32_t(2)); }), get(T6_65382, NM(190), SITE(91781)), get(T6_65382, NM(61), SITE(91782))}), undefined);
double a2_65384 = ({ get(element(l_65381, 0.0), NM(7), SITE(91783)); (0.0); }); double w_65385 = ({ double t151811 = ({ Value t151810 = get(({ const Value t151808 = l_65381; ({ const Value t151809[] = {Value((-1.0))}; invoke(t151808, NM(81), SITE(91784), t151809, uint32_t(1)); }); }), NM(7), SITE(91785)); (num(t151810) - num(get(element(l_65381, 0.0), NM(7), SITE(91786)))); }); (t151811 / num(get(T6_65382, NM(302), SITE(91787)))); });
(void)({ a2_65384; undefined; });
(void)({ const Value t151812 = P15_65383; ({ const Value t151813[] = {({ Arr* t151814 = array(3); t151814->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65385), Value(1.0)})})); t151814->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65385), Value(0.55)})})); spread(t151814, ({ const Value t151815 = l_65381; ({ const Value t151816[] = {Value(function(w10007, "", 1, {l_65381, T6_65382}, 2))}; invoke(t151815, NM(16), SITE(91788), t151816, uint32_t(1)); }); })); Value{t151814}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t151812, NM(210), SITE(91789), t151813, uint32_t(3)); }); });
for (Walk t151817(l_65381); t151817.next();) { Value p_65387 = t151817.now();
if ((Jmod(num(get(p_65387, NM(532), SITE(91790))), 6.0) == 2.0)) {
{
double u_65388 = ({ double t151819 = ({ Value t151818 = get(p_65387, NM(7), SITE(91791)); (num(t151818) - num(get(element(l_65381, 0.0), NM(7), SITE(91792)))); }); (t151819 / num(get(T6_65382, NM(302), SITE(91793)))); });
(void)({ const Value t151820 = P15_65383; ({ const Value t151821[] = {listed({listed({listed({Value(u_65388), Value(0.0)}), listed({Value(u_65388), Value(6.0)})}), listed({listed({Value(u_65388), Value(6.0)}), listed({Value((u_65388 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t151820, NM(210), SITE(91794), t151821, uint32_t(3)); }); });
(void)({ const Value t151822 = P15_65383; ({ const Value t151823[] = {Value((u_65388 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t151822, NM(488), SITE(91795), t151823, uint32_t(5)); }); });
(void)({ const Value t151824 = P15_65383; ({ const Value t151825[] = {Value((u_65388 + 1.3)), Value(5.9), Value(2.6), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t151824, NM(133), SITE(91796), t151825, uint32_t(6)); }); });
(void)({ const Value t151826 = P15_65383; ({ const Value t151827[] = {Value((u_65388 + 1.3)), Value(5.9), Value(3.0), G.WARM3_1031, Value(0.26), Value(0.4)}; invoke(t151826, NM(498), SITE(91797), t151827, uint32_t(6)); }); });
}
}
}
return undefined;
}
// warm 45833
Value w10055(const Call& c) { (void)c;     Value e_65574 = c[0]; 
return Value(((less(get(e_65574, NM(559), SITE(92035)), Value(0.3), 0) && less(get(e_65574, NM(560), SITE(92036)), Value(84.0), 1)) && less(get(e_65574, NM(560), SITE(92037)), Value(304.0), 0)));
}
// coaltub 46392
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65681 = c[0]; Value q2_65682 = c[1]; Value T6_65683 = c[2]; 
Value P15_65684 = f419(K2_65681, T6_65683, undefined);
(void)({ const Value t152355 = T6_65683; ({ const Value t152356[] = {get(T6_65683, NM(7), SITE(92146)), get(T6_65683, NM(8), SITE(92147)), Value(1.4)}; invoke(t152355, NM(239), SITE(92148), t152356, uint32_t(3)); }); });
(void)({ const Value t152357 = P15_65684; ({ const Value t152358[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152357, NM(488), SITE(92149), t152358, uint32_t(5)); }); });
(void)({ const Value t152359 = P15_65684; ({ const Value t152360[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152359, NM(487), SITE(92150), t152360, uint32_t(2)); }); });
for (Walk t152361(listed({Value((-0.7)), Value(0.7)})); t152361.next();) { Value a2_65685 = t152361.now();
(void)({ const Value t152362 = P15_65684; ({ const Value t152363[] = {a2_65685, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152362, NM(349), SITE(92151), t152363, uint32_t(4)); }); });
}
if (less(get(K2_65681, NM(294), SITE(92152)), Value(0.4), 0)) {
(void)({ const Value t152364[] = {P15_65684, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1393, undefined, t152364, uint32_t(7)); });
}
(void)({ const Value t152365 = P15_65684; ({ const Value t152366[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152365, NM(210), SITE(92153), t152366, uint32_t(3)); }); });
return undefined;
}
// function 46840
Value w10128(const Call& c) { (void)c;     Value a2_65939 = c[0]; 
return listed({listed({a2_65939, Value(2.9)}), listed({a2_65939, Value(3.9)})});
}
// clock2 48274
Value w10179(const Call& c) { (void)c;     Value start3_66156 = c[0]; Value rate_66157 = c[1]; Value seconds_66158 = c[2]; 
return add(start3_66156, Value(((num(seconds_66158) * num(rate_66157)) / 3600.0)));
}
// island 49050
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66493 = c[0]; 
Value w_66494 = get(self, NM(4), SITE(93395));
for (Walk t154262(({ const Value t154263 = w_66494; ({ const Value t154264[] = {Value(((num(s2_66493) - num(get(G.STOP_1423, NM(123), SITE(93396)))) - 50.0)), add(add(s2_66493, get(G.STOP_1423, NM(123), SITE(93397))), Value(50.0))}; invoke(t154263, NM(100), SITE(93398), t154264, uint32_t(2)); }); })); t154262.next();) { Value i_66495 = t154262.now();
if ((equal(get(i_66495, NM(83), SITE(93399)), TX(54)) || equal(get(i_66495, NM(83), SITE(93400)), TX(55)))) {
{
double d_66496 = (num(s2_66493) - num(get(i_66495, NM(103), SITE(93401))));
if (less(Value(std::fabs(d_66496)), add(get(G.STOP_1423, NM(123), SITE(93402)), Value(45.0)), 1)) {
continue;
}
if (less(Value(std::fabs(d_66496)), add(get(G.STOP_1423, NM(123), SITE(93403)), Value(8.0)), 1)) {
return Value(G.ROOM2_1509);
}
double b_66497 = ({ double t154268 = ((((num(({ const Value t154265[] = {Value(d_66496)}; call(G.slip_1428, undefined, t154265, uint32_t(1)); })) * 7.4) - 1.75) - 0.15) - 1.9); (t154268 - num(get(({ const Value t154266 = w_66494; ({ const Value t154267[] = {s2_66493}; invoke(t154266, NM(661), SITE(93404), t154267, uint32_t(1)); }); }), NM(203), SITE(93405)))); });
return Value(((b_66497 > 2.1) ? b_66497 : 0.9));
}
}
}
return null;
}
// brink 49161
Value w10277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66572 = c[0]; Value M7_66573 = c[1]; Value s2_66574 = c[2]; Value v_66575 = c[3]; Value side8_66576 = c[4]; 
Value w_66577 = get(T6_66572, NM(4), SITE(93480)); double l_66578 = (num(get(T6_66572, NM(85), SITE(93481))) / 2.0); double d_66579 = (less(v_66575, Value(0.0), 0) ? (-1.0) : 1.0); double a2_66580 = std::fabs(num(v_66575)); double far8_66581 = ((l_66578 + 6.0) + (a2_66580 * 2.5)); double rate_66582 = Jmin(3.0, (0.16 * a2_66580));
double y_66583 = 99.0;
{ double x_66584 = (-l_66578);
for (; ; (void)(x_66584 = Jmin(far8_66581, (x_66584 + 5.0)))) {
{
Value X_66585 = add(s2_66574, Value((d_66579 * x_66584))); Value q2_66586 = ({ const Value t154422 = w_66577; ({ const Value t154423[] = {X_66585}; invoke(t154422, NM(661), SITE(93482), t154423, uint32_t(1)); }); });
(void)(y_66583 = ({ double t154432 = y_66583; Jmin(t154432, num(({ Value t154431 = ({ double t154430 = (less(side8_66576, Value(0.0), 1) ? ({ double t154425 = G.OURS2_1529; (t154425 - num(({ const Value t154424[] = {q2_66586}; call(G.nearOf_298, undefined, t154424, uint32_t(1)); }))); }) : ({ Value t154427 = ({ const Value t154426[] = {q2_66586}; call(G.farOf_299, undefined, t154426, uint32_t(1)); }); (num(t154427) - G.OURS2_1529); })); add(Value(t154430), ({ const Value t154428 = self; ({ const Value t154429[] = {T6_66572, M7_66573, X_66585, side8_66576}; invoke(t154428, NM(57), SITE(93483), t154429, uint32_t(4)); }); })); }); add(t154431, Value((((a2_66580 > 3.0) && (x_66584 > (a2_66580 * 0.4))) ? (rate_66582 * ((x_66584 / a2_66580) - 0.4)) : 0.0))); }))); }));
if ((x_66584 >= far8_66581)) {
break;
}
}
} }
return Value(y_66583);
}
// manned 50638
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value k_67169 = c[0]; 
return ({ const Value t155372 = ({ const Value t155371 = ({ const Value t155370 = ({ const Value t155368 = G.OPEN4_1656; ({ const Value t155369[] = {k_67169}; invoke(t155368, NM(84), SITE(94106), t155369, uint32_t(1)); }); }); truthy(t155370) ? t155370 : Value(isIn(k_67169, G.RIDER_1658)); }); truthy(t155371) ? t155371 : Value(equal(k_67169, TX(11811))); }); truthy(t155372) ? t155372 : Value(equal(k_67169, TX(2385))); });
}
// function 50664
Value w10407(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67173 = num(c.fn->held_()[0]); const Value R6_67172 = c.fn->held_()[1];   
double t_67174 = ({ double t155382 = (n3_67173 / G.STEPS2_1660); (t155382 * G.TAU13_1622); }); const Value t155384 = listOf(({ const Value t155383 = get(R6_67172, NM(820), SITE(94108)); truthy(t155383) ? t155383 : Value(array()); })); Value px3_67175 = element(t155384, 0.0); Value py2_67176 = element(t155384, 1.0); Value pl_67177 = element(t155384, 2.0); Value J4_67179 = f185((truthy(get(R6_67172, NM(820), SITE(94109))) ? ({ Obj* t155385 = object(3); copyInto(t155385, R6_67172); t155385->put(NM(256), Value((-4.0))); t155385->put(NM(253), listed({f10408(0.0, px3_67175, pl_67177, t_67174, py2_67176), f10408(M_PI, px3_67175, pl_67177, t_67174, py2_67176)})); Value{t155385}; }) : R6_67172));
return made(SHAPE(1615), {J4_67179, null});
}
// P3 50723
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value t_67195 = c[0]; 
return (G.DOM_1668 ? ({ const Value t155419[] = {t_67195}; construct(global(NM(274), SITE(94126)), t155419, uint32_t(1)); }) : t_67195);
}
// beside 53712
Value w10662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68355 = c[0]; Value s2_68356 = c[1]; Value v_68357 = c[2]; Value N8_68358 = c[3]; Value x_68359 = c[4]; 
(void)({ const Value t158377 = self; ({ const Value t158378[] = {s2_68356, v_68357, N8_68358}; invoke(t158377, NM(670), SITE(97089), t158378, uint32_t(3)); }); });
(void)({ const Value t158379 = x_68359; set(self, NM(3014), t158379, SITE(97090)); t158379; });
(void)({ const Value t158380 = self; invoke(t158380, NM(142), SITE(97091), nullptr, uint32_t(0)); });
(void)({ const Value t158381 = self; ({ const Value t158382[] = {dt_68355, s2_68356, v_68357, N8_68358, ({ const Value t158383 = self; ({ const Value t158384[] = {x_68359}; invoke(t158383, NM(8), SITE(97092), t158384, uint32_t(1)); }); })}; invoke(t158381, NM(3053), SITE(97093), t158382, uint32_t(5)); }); });
return undefined;
}
// side 54290
Value w10697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68640 = c[0]; Value c2_68641 = c[1]; 
return ({ const Value t159314[] = {({ Value t159321 = ({ const Value t159315 = self; ({ const Value t159316[] = {c2_68641}; invoke(t159315, NM(81), SITE(98076), t159316, uint32_t(1)); }); }); add(t159321, Value((num(({ Value t159320 = ({ Value t159319 = ({ const Value t159317[] = {c2_68641}; call(G.halfOf_1757, undefined, t159317, uint32_t(1)); }); add(t159319, ({ const Value t159318[] = {o_68640}; call(G.halfOf_1757, undefined, t159318, uint32_t(1)); })); }); add(t159320, Value((truthy(get(o_68640, NM(850), SITE(98077))) ? G.NEARER_1776 : G.BESIDE_1775))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t159314, uint32_t(3)); });
}
// function 54897
Value w10747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68876 = c[0]; 
return ({ const bool t160102 = !truthy(element(q2_68876, 3.0)); t160102 ? Value(t160102) : ({ const Value t160099 = q2_68876; const Value t160100 = element(t160099, Value(3.0)); ({ const Value t160101[] = {get(self, NM(219), SITE(98897))}; call(t160100, t160099, t160101, uint32_t(1)); }); }); });
}
// free4 56817
Value w10878(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69639 = c[0]; Value b_69640 = c[1]; 
Value p_69641 = ({ const Value t162532 = self; ({ const Value t162533[] = {a2_69639}; invoke(t162532, NM(256), SITE(101675), t162533, uint32_t(1)); }); }); Value q2_69642 = ({ const Value t162534 = self; ({ const Value t162535[] = {b_69640}; invoke(t162534, NM(256), SITE(101676), t162535, uint32_t(1)); }); });
return (({ Value t162536 = get(p_69641, NM(221), SITE(101677)); equal(t162536, get(q2_69642, NM(221), SITE(101678))); }) ? p_69641 : null);
}
// argue 57187
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_70045 = c[0]; 
return made(SHAPE(1702), {Value((0.1 + (0.05 * num(({ const Value t163195[] = {Value((num(t_70045) * 5.0))}; call(G.sin3_1887, undefined, t163195, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t163196[] = {Value((num(t_70045) * 8.0))}; call(G.sin3_1887, undefined, t163196, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t163197[] = {Value((num(t_70045) * 6.0))}; call(G.sin3_1887, undefined, t163197, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t163198[] = {Value((num(t_70045) * 4.0))}; call(G.sin3_1887, undefined, t163198, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t163199[] = {Value((num(t_70045) * 7.0))}; call(G.sin3_1887, undefined, t163199, uint32_t(1)); }))))});
}
// hare 60993
Value w11125(const Call& c) { (void)c;     Value run9_70418 = c[0]; 
return Value((truthy(run9_70418) ? 1.5 : 0.93));
}
// inLane 61466
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value du_70504 = c[0]; Value yaw_70505 = c[1]; 
return Value((less(({ const Value t163966[] = {du_70504}; call(G.abs5_2014, undefined, t163966, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163967[] = {yaw_70505}; call(G.abs5_2014, undefined, t163967, uint32_t(1)); }), Value(0.06), 0)));
}
// function 61668
Value w11181(const Call& c) { (void)c;   const Value v_70586 = c.fn->held_()[0];  Value i_70587 = c[0]; 
return ({ const Value t164152[] = {({ const Value t164153 = v_70586; ({ const Value t164154[] = {i_70587, add(i_70587, Value(2.0))}; invoke(t164153, NM(74), SITE(102292), t164154, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102291)), undefined, t164152, uint32_t(2)); });
}
// face 61669
Value w11183(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70588 = c.fn->held_()[0];  Value v_70591 = c[0]; 
return ({ const Value t164161 = K2_70588; ({ const Value t164162[] = {({ const Value t164163 = K2_70588; ({ const Value t164164[] = {({ const Value t164165 = K2_70588; ({ const Value t164166[] = {({ const Value t164167 = get(K2_70588, NM(207), SITE(102303)); ({ const Value t164168[] = {({ const Value t164169[] = {v_70591}; call(G.hx2_2066, undefined, t164169, uint32_t(1)); })}; invoke(t164167, NM(193), SITE(102304), t164168, uint32_t(1)); }); }), get(get(K2_70588, NM(207), SITE(102305)), NM(104), SITE(102306)), Value(0.1)}; invoke(t164165, NM(480), SITE(102307), t164166, uint32_t(3)); }); }), ({ const Value t164170 = K2_70588; ({ const Value t164171[] = {({ const Value t164172[] = {v_70591}; call(G.hx2_2066, undefined, t164172, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t164170, NM(480), SITE(102308), t164171, uint32_t(3)); }); }), get(get(K2_70588, NM(207), SITE(102309)), NM(65), SITE(102310))}; invoke(t164163, NM(480), SITE(102311), t164164, uint32_t(3)); }); })}; invoke(t164161, NM(479), SITE(102312), t164162, uint32_t(1)); }); });
}
// capOf 63524
Value w11332(const Call& c) { (void)c;     Value len3_71264 = c[0]; 
return (less(len3_71264, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_71264)) * 0.3)), Value(0.0)}));
}
// function 68637
static Sleeper g11451(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71615 = c[0]; 
if ((!truthy(get(S44_71615, NM(1072), SITE(105506))) || less(get(get(S44_71615, NM(1072), SITE(105507)), NM(522), SITE(105508)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71616 = ({ const Value t168495 = S44_71615; ({ const Value t168496[] = {({ const Value t168497 = S44_71615; ({ const Value t168498[] = {TX(1122), TX(1168), TX(53), TX(1402), TX(1345)}; invoke(t168497, NM(1137), SITE(105509), t168498, uint32_t(5)); }); }), ({ const Value t168499 = S44_71615; ({ const Value t168500[] = {TX(13), TX(9)}; invoke(t168499, NM(1137), SITE(105510), t168500, uint32_t(2)); }); })}; invoke(t168495, NM(1138), SITE(105511), t168496, uint32_t(2)); }); }); Value m3_71617 = get(S44_71615, NM(1072), SITE(105512)); Value F6_71618 = add(({ Value t168501 = get(m3_71617, NM(7), SITE(105513)); add(t168501, Value((num(get(m3_71617, NM(85), SITE(105514))) / 2.0))); }), Value(0.9)); double B14_71619 = (({ Value t168502 = get(m3_71617, NM(7), SITE(105515)); (num(t168502) - (num(get(m3_71617, NM(85), SITE(105516))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t168503 = a2_71616; ({ const Value t168504[] = {Value(B14_71619), get(G.Z_2173, NM(450), SITE(105517))}; invoke(t168503, NM(1136), SITE(105518), t168504, uint32_t(2)); }); })});
(void)({ const double t168505 = 1.0; set(a2_71616, NM(370), Value(t168505), SITE(105519)); t168505; });
(void)(co_await Each{({ const Value t168506 = a2_71616; ({ const Value t168507[] = {TX(1212), Value(2.5)}; invoke(t168506, NM(1140), SITE(105520), t168507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168508 = a2_71616; ({ const Value t168509[] = {({ Value t168512 = get(m3_71617, NM(7), SITE(105521)); add(t168512, ({ const Value t168510 = S44_71615; ({ const Value t168511[] = {Value((-0.6)), Value(0.6)}; invoke(t168510, NM(126), SITE(105522), t168511, uint32_t(2)); }); })); }), get(G.Z_2173, NM(450), SITE(105523)), made(SHAPE(271), {Value(0.7)})}; invoke(t168508, NM(1136), SITE(105524), t168509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168513 = a2_71616; ({ const Value t168514[] = {({ const Value t168515 = S44_71615; ({ const Value t168516[] = {TX(117), TX(1074), TX(1238)}; invoke(t168515, NM(1137), SITE(105525), t168516, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {(truthy(({ const Value t168517 = S44_71615; ({ const Value t168518[] = {Value(0.5)}; invoke(t168517, NM(124), SITE(105526), t168518, uint32_t(1)); }); })) ? TX(1078) : ({ 0.0; undefined; }))})}; invoke(t168513, NM(1140), SITE(105527), t168514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168519 = a2_71616; ({ const Value t168520[] = {F6_71618, get(G.Z_2173, NM(450), SITE(105528)), made(SHAPE(271), {Value(0.8)})}; invoke(t168519, NM(1136), SITE(105529), t168520, uint32_t(3)); }); })});
(void)({ const double t168521 = (-1.0); set(a2_71616, NM(370), Value(t168521), SITE(105530)); t168521; });
(void)(co_await Each{({ const Value t168522 = a2_71616; ({ const Value t168523[] = {({ const Value t168524 = S44_71615; ({ const Value t168525[] = {TX(1264), TX(1074), TX(1212)}; invoke(t168524, NM(1137), SITE(105531), t168525, uint32_t(3)); }); }), Value(2.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168522, NM(1140), SITE(105532), t168523, uint32_t(3)); }); })});
Value t_71620 = Value(0.0);

while ((less(t_71620, Value(6.0), 0) && !f11452(S44_71615))) {
(void)(t_71620 = ({ Value t168526 = t_71620; add(t168526, (co_await Rest{undefined})); }));
}
if (f11452(S44_71615)) {
{
(void)({ const Value t168527 = S44_71615; ({ const Value t168528[] = {TX(1239), Value((-20.0)), a2_71616}; invoke(t168527, NM(1122), SITE(105533), t168528, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168529 = a2_71616; ({ const Value t168530[] = {TX(1239), Value(3.0)}; invoke(t168529, NM(1140), SITE(105534), t168530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168531 = a2_71616; ({ const Value t168532[] = {TX(1264), Value(2.0)}; invoke(t168531, NM(1140), SITE(105535), t168532, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t168533 = S44_71615; ({ const Value t168534[] = {Value(0.3)}; invoke(t168533, NM(124), SITE(105536), t168534, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168535 = a2_71616; ({ const Value t168536[] = {TX(1240), Value(2.4)}; invoke(t168535, NM(1140), SITE(105537), t168536, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168537 = a2_71616; invoke(t168537, NM(143), SITE(105538), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp8 69739
Value w11507(const Call& c) { (void)c;     Value x_71782 = c[0]; Value t169417 = c[1]; if (t169417.undef()) t169417 = Value(0.0); Value a2_71783 = t169417; Value t169418 = c[2]; if (t169418.undef()) t169418 = Value(1.0); Value b_71784 = t169418; 
return (less(x_71782, a2_71783, 0) ? a2_71783 : (less(x_71782, b_71784, 1) ? b_71784 : x_71782));
}
// on14 70686
Value f11641(Value a2_72227, Value b_72228, Value l_72225, Value P15_72219) { 
return ({ const Value t170874 = l_72225; ({ const Value t170875[] = {Value(function(w11642, "", 1, {a2_72227, P15_72219, b_72228}, 2))}; invoke(t170874, NM(73), SITE(107543), t170875, uint32_t(1)); }); });
}
// a2 72445
Value f11775(Value v_73041, double s2_73042, Value f3_73036, Value n3_73038) { if (missing(s2_73042)) s2_73042 = 1.0; 
return ({ const Value t172561[] = {listed({Value(((num(element(v_73041, 0.0)) * num(n3_73038)) * s2_73042)), Value(((num(element(v_73041, 1.0)) * num(n3_73038)) * s2_73042)), Value(((num(element(v_73041, 2.0)) * num(n3_73038)) * s2_73042))})}; call(f3_73036, undefined, t172561, uint32_t(1)); });
}
// h4 72517
Value f11785(double e2_73079, double j_73080, Value w_73067, Value p_73066) { Globals& G = *now_; if (missing(j_73080)) j_73080 = 0.0; 
return ({ const Value t172643[] = {get(w_73067, NM(516), SITE(108726)), Value((1950.0 + e2_73079)), get(p_73066, NM(126), SITE(108727)), Value(j_73080)}; call(G.hash_268, undefined, t172643, uint32_t(4)); });
}
// clamp 72910
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp9_2420;
}
// function 73434
Value w11912(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73503 = c.fn->held_()[0]; const Value ph_73500 = c.fn->held_()[1]; const Value C7_73504 = c.fn->held_()[2]; const Value P15_73502 = c.fn->held_()[3]; const double turn8_73505 = num(c.fn->held_()[4]); const Value W9_73498 = c.fn->held_()[5];  Value x_73507 = c[0]; Value y_73508 = c[1]; 
Value m3_73509 = ({ const Value t173375[] = {add(Value((num(x_73507) * 0.4)), s2_73503), Value(({ double t173376 = (num(y_73508) * 0.4); (t173376 + (num(ph_73500) * 0.01)); }))}; call(G.fb_2286, undefined, t173375, uint32_t(2)); }); Value f3_73510 = ({ const Value t173377[] = {Value((num(x_73507) * 1.3)), add(Value((num(y_73508) * 1.3)), s2_73503)}; call(G.fb_2286, undefined, t173377, uint32_t(2)); }); Value f22_73511 = ({ const Value t173378[] = {Value((num(x_73507) * 3.2)), add(Value((num(y_73508) * 3.2)), s2_73503)}; call(G.fb_2286, undefined, t173378, uint32_t(2)); });
Value X_73512 = add(x_73507, Value((0.03 * num(m3_73509)))); Value Y_73513 = add(y_73508, Value((0.015 * num(f3_73510))));
for (Walk t173379(C7_73504); t173379.next();) { const Value t173380 = listOf(t173379.now()); Value cx_73517 = element(t173380, 0.0); Value cy_73518 = element(t173380, 1.0); Value k_73519 = element(t173380, 2.0);
{
double dx_73520 = (num(X_73512) - num(cx_73517)); double dy_73521 = ((num(Y_73513) - num(cy_73518)) * 1.1); double d2_73522 = (((dx_73520 * dx_73520) + (dy_73521 * dy_73521)) / (((num(P15_73502) * num(P15_73502)) * 0.1) * num(k_73519)));
if ((d2_73522 < 6.0)) {
{
double a2_73523 = (((-turn8_73505) * num(k_73519)) * std::exp((-d2_73522))); double ca_73524 = std::cos(a2_73523); double sa_73525 = std::sin(a2_73523);
(void)(X_73512 = Value((num(add(cx_73517, Value((dx_73520 * ca_73524)))) - (dy_73521 * sa_73525))));
(void)(Y_73513 = add(cy_73518, Value((((dx_73520 * sa_73525) + (dy_73521 * ca_73524)) / 1.1))));
}
}
}
}
Value e_73514 = ({ const Value t173381[] = {Value(({ double t173382 = Jmin(num(x_73507), (num(W9_73498) - num(x_73507))); (t173382 / (num(W9_73498) * 0.2)); }))}; call(G.clamp4_264, undefined, t173381, uint32_t(1)); }); double d_73515 = ({ double t173385 = ({ double t173384 = (({ double t173383 = (0.54 + (0.05 * num(m3_73509))); (t173383 - num(Y_73513)); }) * 5.0); (t173384 + (0.35 * num(f3_73510))); }); (t173385 + (0.2 * num(f22_73511))); }); double b_73516 = ({ double t173386 = (0.2 + (0.08 * num(m3_73509))); (t173386 + (0.03 * num(f3_73510))); });
(void)(G.A_2288 = Value(({ double t173393 = ({ double t173391 = ({ Value t173389 = ({ const Value t173387[] = {Value(d_73515), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t173387, uint32_t(3)); }); (num(t173389) * num(({ const Value t173388[] = {y_73508, Value((b_73516 - 0.07)), Value((b_73516 + 0.09))}; call(G.ease_267, undefined, t173388, uint32_t(3)); }))); }); (t173391 * num(({ const Value t173390[] = {e_73514}; call(G.S11_2277, undefined, t173390, uint32_t(1)); }))); }); (t173393 * num(({ const Value t173392[] = {Value((0.95 + (0.5 * num(m3_73509))))}; call(G.clamp4_264, undefined, t173392, uint32_t(1)); }))); })));
(void)(G.H3_2289 = Value(({ double t173397 = ({ double t173395 = (0.1 * num(({ const Value t173394[] = {Value(d_73515), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t173394, uint32_t(3)); }))); (t173395 + (0.02 * num(f3_73510))); }); (t173397 + (0.012 * num(({ const Value t173396[] = {Value((num(x_73507) * 0.8)), Value((num(y_73508) * 0.8))}; call(G.wo_2287, undefined, t173396, uint32_t(2)); })))); })));
(void)(G.O_2290 = ({ const Value t173398[] = {Value(({ double t173400 = (0.62 - (1.0 * (num(y_73508) - 0.2))); (t173400 + (0.22 * num(({ const Value t173399[] = {Value(d_73515), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t173399, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t173398, uint32_t(1)); }));
return undefined;
}
// ac 73550
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73678 = c[0]; Value ph_73679 = c[1]; Value r4_73680 = c[2]; 
Value a2_73681 = ({ const Value t173562[] = {Value((-0.9)), Value(0.9)}; call(r4_73680, undefined, t173562, uint32_t(2)); }); double ca_73682 = std::cos(num(a2_73681)); double sa_73683 = std::sin(num(a2_73681)); Value k_73684 = ({ const Value t173563[] = {Value(4.2), Value(6.0)}; call(r4_73680, undefined, t173563, uint32_t(2)); }); Value s0_73685 = ({ const Value t173564[] = {s2_73678, Value(7.0)}; call(G.hash_268, undefined, t173564, uint32_t(2)); }); Value s1_73686 = ({ const Value t173565[] = {s2_73678, Value(8.0)}; call(G.hash_268, undefined, t173565, uint32_t(2)); });
return Value(function(w11928, "", 3, {s0_73685, s1_73686, ph_73679, Value(ca_73682), Value(sa_73683), k_73684}, 2));
}
// function 73626
Value w11940(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73801 = c.fn->held_()[0]; const Value s1_73802 = c.fn->held_()[1]; const double sa_73799 = num(c.fn->held_()[2]); const double ca_73798 = num(c.fn->held_()[3]); const Value k_73800 = c.fn->held_()[4]; const Value s2_73794 = c.fn->held_()[5]; const Value ph_73795 = c.fn->held_()[6]; const double feather2_73803 = num(c.fn->held_()[7]);  Value U2_73804 = c[0]; Value Z7_73805 = c[1]; Value lod_73806 = c[2]; 
Value m3_73807 = ({ const Value t173696[] = {add(Value((num(U2_73804) * 0.1)), s0_73801), add(Value((num(Z7_73805) * 0.1)), s1_73802)}; call(G.fb_2286, undefined, t173696, uint32_t(2)); }); Value m22_73808 = ({ const Value t173697[] = {add(Value((num(U2_73804) * 0.5)), s1_73802), add(Value((num(Z7_73805) * 0.3)), s0_73801)}; call(G.fb_2286, undefined, t173697, uint32_t(2)); }); double y_73809 = ({ double t173698 = (num(U2_73804) * sa_73799); (t173698 + (num(Z7_73805) * ca_73798)); }); double x_73810 = (({ double t173700 = ({ double t173699 = (num(U2_73804) * ca_73798); (t173699 - (num(Z7_73805) * sa_73799)); }); (t173700 + (0.07 * num(m3_73807))); }) * num(k_73800));
double q2_73811 = 0.0;
{ double j_73812 = (-1.0);
for (; (j_73812 < 2.0); (j_73812 = (j_73812 + 1.0))) {
{
double i_73813 = (std::floor(x_73810) + j_73812); Value on14_73814 = ({ const Value t173702[] = {s2_73794, Value(31.0), Value(i_73813)}; call(G.hash_268, undefined, t173702, uint32_t(3)); });
if (less(on14_73814, Value(0.1), 0)) {
continue;
}
double e_73815 = (((x_73810 - i_73813) - 0.5) - (0.3 * (num(({ const Value t173703[] = {s2_73794, Value(33.0), Value(i_73813)}; call(G.hash_268, undefined, t173703, uint32_t(3)); })) - 0.5))); double wd_73816 = (0.13 + (0.15 * num(({ const Value t173704[] = {s2_73794, Value(32.0), Value(i_73813)}; call(G.hash_268, undefined, t173704, uint32_t(3)); })))); Value sh4_73817 = ({ Value t173707 = ({ const Value t173705[] = {Value((((y_73809 * 0.15) + (num(on14_73814) * 7.7)) + (0.12 * e_73815))), Value(({ double t173706 = (num(on14_73814) * 3.3); (t173706 + (num(ph_73795) * 0.003)); }))}; call(G.fb_2286, undefined, t173705, uint32_t(2)); }); add(t173707, Value((0.35 * num(m22_73808)))); }); Value bar4_73818 = ({ const Value t173708[] = {Value((((y_73809 + ((feather2_73803 * e_73815) * 0.7)) * 0.95) + (num(on14_73814) * 5.0))), add(Value((x_73810 * 0.1)), s1_73802)}; call(G.fb_2286, undefined, t173708, uint32_t(2)); }); Value th2_73819 = ({ const Value t173709[] = {add(Value(((y_73809 + ((feather2_73803 * e_73815) * 1.2)) * 2.3)), on14_73814), add(Value((e_73815 * 0.3)), s0_73801)}; call(G.fb_2286, undefined, t173709, uint32_t(2)); }); double v_73820 = ((e_73815 + (0.1 * num(m22_73808))) / wd_73816);
(void)(q2_73811 = ({ double t173715 = q2_73811; (t173715 + ({ double t173714 = (std::exp((((-v_73820) * v_73820) * 1.1)) * num(({ const Value t173710[] = {sh4_73817, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t173710, uint32_t(3)); }))); (t173714 * num(({ const Value t173711[] = {Value(({ double t173713 = (0.62 + (num(({ const Value t173712[] = {Value(0.15), Value(0.85), lod_73806}; call(G.mix3_265, undefined, t173712, uint32_t(3)); })) * num(bar4_73818))); (t173713 + ((0.6 * num(th2_73819)) * num(lod_73806))); }))}; call(G.clamp4_264, undefined, t173711, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2288 = Value((1.0 - std::exp(((-1.5) * q2_73811)))));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.2 * (1.0 - num(G.A_2288)))));
return undefined;
}
// bin 76138
Value w12073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74465 = c[0]; Value e_74466 = c[1]; Value c2_74467 = c[2]; Value P15_74468 = c[3]; Value t_74469 = c[4]; 
(void)({ const Value t175885 = c2_74467; ({ const Value t175886[] = {Value(0.0), Value(0.45)}; invoke(t175885, NM(187), SITE(111068), t175886, uint32_t(2)); }); });
(void)({ const Value t175887 = c2_74467; ({ const Value t175888[] = {Value(({ double t175889 = ((-num(t_74469)) * 3.4); (t175889 * Jsign(num(get(e_74466, NM(3226), SITE(111069))))); }))}; invoke(t175887, NM(279), SITE(111070), t175888, uint32_t(1)); }); });
(void)({ const Value t175890 = self; ({ const Value t175891[] = {c2_74467, ({ const Value t175892[] = {({ Value t175893 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175893, double(i32((num(get(e_74466, NM(1206), SITE(111071))) * 4.0)) | i32(0.0))); })}; call(P15_74468, undefined, t175892, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74469) * 8.0)))))}; invoke(t175890, NM(3231), SITE(111072), t175891, uint32_t(4)); }); });
return undefined;
}
// shade 77998
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75782 = c[0]; Value l_75783 = c[1]; Value t178689 = c[2]; if (t178689.undef()) t178689 = Value(0.45); Value al_75784 = t178689; Value t178690 = c[3]; if (t178690.undef()) t178690 = Value(0.035); Value b_75785 = t178690; 
(void)({ Value t178691 = get(self, NM(7), SITE(113365)); double t178692 = Jmax(num(b_75785), (2.0 / num(get(self, NM(152), SITE(113366))))); f2046(t178691, a2_75782, Value(0.0), l_75783, Value(t178692), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75784); });
return undefined;
}
// jack 78101
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value p_75842 = c[0]; Value t178826 = c[1]; if (t178826.undef()) t178826 = Value(0.14); Value h4_75843 = t178826; Value t178827 = c[2]; if (t178827.undef()) t178827 = Value(0.0); Value u_75844 = t178827; 
(void)({ const Value t178828 = p_75842; ({ const Value t178829[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12077), Value(1.0), Value(0.02)}; invoke(t178828, NM(61), SITE(113454), t178829, uint32_t(7)); }); });
(void)({ const Value t178830 = p_75842; ({ const Value t178831[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178830, NM(171), SITE(113455), t178831, uint32_t(4)); }); });
(void)({ const Value t178832 = p_75842; ({ const Value t178833[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178832, NM(171), SITE(113456), t178833, uint32_t(4)); }); });
(void)({ const Value t178834 = p_75842; ({ const Value t178835[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75843) - 0.03))})}), TX(4133), Value(0.045)}; invoke(t178834, NM(496), SITE(113457), t178835, uint32_t(3)); }); });
(void)({ const Value t178836 = p_75842; ({ const Value t178837[] = {Value((-0.03)), Value((num(h4_75843) - 0.012)), Value(0.06), Value(0.02), TX(1842)}; invoke(t178836, NM(472), SITE(113458), t178837, uint32_t(5)); }); });
(void)({ const Value t178838 = p_75842; ({ const Value t178839[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75844))))})}), G.STEEL4_2428, Value(0.022)}; invoke(t178838, NM(496), SITE(113459), t178839, uint32_t(3)); }); });
(void)({ const Value t178840 = p_75842; ({ const Value t178841[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75844))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75844))))})}), G.BLACK6_2433, Value(0.034)}; invoke(t178840, NM(117), SITE(113460), t178841, uint32_t(3)); }); });
return undefined;
}
// compressor 78302
Value w12247(const Call& c) { (void)c;     Value p_75895 = c[0]; Value t178987 = c[1]; if (t178987.undef()) t178987 = Value(object()); Value s2_75896 = t178987; 
double j_75897 = (truthy(get(s2_75896, NM(220), SITE(113531))) ? (std::sin((num(get(s2_75896, NM(174), SITE(113530))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178988 = p_75895; ({ const Value t178989[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178988, NM(239), SITE(113532), t178989, uint32_t(3)); }); });
(void)({ const Value t178990 = p_75895; ({ const Value t178991[] = {Value(0.86), Value(0.09), Value(0.085), TX(660)}; invoke(t178990, NM(171), SITE(113533), t178991, uint32_t(4)); }); });
(void)({ const Value t178992 = p_75895; ({ const Value t178993[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t178992, NM(61), SITE(113534), t178993, uint32_t(5)); }); });
(void)({ const Value t178994 = p_75895; ({ const Value t178995[] = {Value(0.0), Value(j_75897), Value(function(w12248, "", 1, {s2_75896}, 2))}; invoke(t178994, NM(638), SITE(113535), t178995, uint32_t(3)); }); });
return undefined;
}
// packed 79059
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value p_76226 = c[0]; Value t179924 = c[1]; if (t179924.undef()) t179924 = Value(0.34); Value w_76227 = t179924; 
(void)({ const Value t179925 = p_76226; ({ const Value t179926[] = {Value(((-num(w_76227)) / 2.0)), Value(0.0), w_76227, Value((num(w_76227) * 0.72)), TX(12301), G.INK5_2492, Value(0.05)}; invoke(t179925, NM(61), SITE(114049), t179926, uint32_t(7)); }); });
(void)({ const Value t179927 = p_76226; ({ const Value t179928[] = {listed({listed({Value(((-num(w_76227)) / 2.0)), Value((num(w_76227) * 0.5))}), listed({Value((num(w_76227) / 2.0)), Value((num(w_76227) * 0.5))})}), TX(12325), Value(0.012)}; invoke(t179927, NM(117), SITE(114050), t179928, uint32_t(3)); }); });
for (Walk t179929(listed({Value((-0.28)), Value(0.28)})); t179929.next();) { Value a2_76228 = t179929.now();
(void)({ const Value t179930 = p_76226; ({ const Value t179931[] = {Value(((num(a2_76228) * num(w_76227)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_76227) * 0.72)), TX(12325), Value(0.0)}; invoke(t179930, NM(61), SITE(114051), t179931, uint32_t(6)); }); });
}
(void)({ const Value t179932 = p_76226; ({ const Value t179933[] = {Value(((-num(w_76227)) * 0.2)), Value((num(w_76227) * 0.16)), Value((num(w_76227) * 0.4)), Value((num(w_76227) * 0.2)), TX(4701), G.INK5_2492, Value(0.004)}; invoke(t179932, NM(61), SITE(114052), t179933, uint32_t(7)); }); });
(void)({ const Value t179934 = p_76226; ({ const Value t179935[] = {TX(12326), Value(0.0), Value((num(w_76227) * 0.2)), Value((num(w_76227) * 0.13)), TX(1834)}; invoke(t179934, NM(174), SITE(114053), t179935, uint32_t(5)); }); });
(void)({ const Value t179936 = p_76226; ({ const Value t179937[] = {glue({TX(89), Value((num(w_76227) * 0.5)), TX(67), Value((num(w_76227) * 0.3)), TX(12327)}), Value(0.0), TX(1924), Value(0.012)}; invoke(t179936, NM(473), SITE(114054), t179937, uint32_t(4)); }); });
return undefined;
}
// put7 79748
Value w12401(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76388 = c.fn->held_()[0]; const Value dir_76394 = c.fn->held_()[1]; const Value rnd5_76397 = c.fn->held_()[2]; const Value ds_76391 = c.fn->held_()[3]; const Value col_76393 = c.fn->held_()[4];  Value o_76405 = c[0]; 
if (({ Value t180192 = lengthOf(get(self, NM(117), SITE(114133)), SITE(114134)); less(t180192, Value(G.MOST8_2549), 0); })) {
(void)({ const Value t180193 = get(self, NM(117), SITE(114135)); ({ const Value t180194[] = {({ Obj* t180195 = object(10); t180195->put(NM(481), Value((num(X_76388) - ((num(dir_76394) * num(call(rnd5_76397, undefined, nullptr, uint32_t(0)))) * num(ds_76391))))); t180195->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76397, undefined, nullptr, uint32_t(0))))))); t180195->put(NM(174), Value(0.0)); t180195->put(NM(203), Value(false)); t180195->put(NM(83), TX(2767)); t180195->put(NM(178), col_76393); t180195->put(NM(127), call(rnd5_76397, undefined, nullptr, uint32_t(0))); t180195->put(NM(126), Value(Jmod(({ const Value t180196 = self; const double t180198 = num(get(t180196, NM(126), SITE(114136))); const double t180199 = (t180198 + 1.0); set(t180196, NM(126), Value(t180199), SITE(114137)); t180198; }), 3.0))); t180195->put(NM(103), Value(1.0)); copyInto(t180195, o_76405); Value{t180195}; })}; invoke(t180193, NM(2), SITE(114138), t180194, uint32_t(1)); }); });
}
return undefined;
}
// oldfort 87569
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77673 = c[0]; Value i_77674 = c[1]; Value T6_77675 = c[2]; 
Value P15_77676 = f419(K2_77673, T6_77675, made(SHAPE(1560), {({ const Value t182939 = K2_77673; ({ const Value t182940[] = {Value(0.7), get(T6_77675, NM(302), SITE(115882))}; invoke(t182939, NM(34), SITE(115883), t182940, uint32_t(2)); }); }), Value((less(({ const Value t182941 = T6_77675; ({ const Value t182942[] = {Value(1.0)}; invoke(t182941, NM(61), SITE(115884), t182942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77677 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182943 = P15_77676; ({ const Value t182944[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77677}; invoke(t182943, NM(487), SITE(115885), t182944, uint32_t(2)); }); });
if (less(get(K2_77673, NM(559), SITE(115886)), Value(0.3), 1)) {
(void)({ const Value t182945[] = {K2_77673, P15_77676, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12600, "", 1, {T6_77675}, 2))}; call(G.cap_1296, undefined, t182945, uint32_t(4)); });
}
(void)({ const Value t182946 = P15_77676; ({ const Value t182947[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77674, NM(516), SITE(115887)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182946, NM(495), SITE(115888), t182947, uint32_t(10)); }); });
for (Walk t182948(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182948.next();) { Value a2_77679 = t182948.now();
(void)({ const Value t182949 = P15_77676; ({ const Value t182950[] = {listed({listed({Value((num(a2_77679) - 4.0)), Value(11.0)}), listed({Value((num(a2_77679) - 3.0)), Value(14.0)}), listed({a2_77679, Value(15.0)}), listed({add(a2_77679, Value(3.0)), Value(14.0)}), listed({add(a2_77679, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182949, NM(487), SITE(115889), t182950, uint32_t(2)); }); });
}
(void)({ const Value t182951 = P15_77676; ({ const Value t182952[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77676, NM(190), SITE(115890)), Value(0.8)}; invoke(t182951, NM(210), SITE(115891), t182952, uint32_t(3)); }); });
(void)({ const Value t182953 = P15_77676; ({ const Value t182954[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182953, NM(210), SITE(115892), t182954, uint32_t(3)); }); });
return undefined;
}
// mat5 87988
Value f12631(Value q2_77945, Value a2_77946, Value css12_77940, Value mixc18_77941, Value K2_77938, Value z_77939, Value L5_77942, double dark5_77943) { if (missing(a2_77946)) a2_77946 = Value(1.0); 
return ({ const Value t183729[] = {({ const Value t183730[] = {({ const Value t183731 = K2_77938; ({ const Value t183732[] = {z_77939, ({ const Value t183733 = L5_77942; ({ const Value t183734[] = {q2_77945}; invoke(t183733, NM(193), SITE(116382), t183734, uint32_t(1)); }); })}; invoke(t183731, NM(372), SITE(116383), t183732, uint32_t(2)); }); }), get(L5_77942, NM(104), SITE(116384)), Value(dark5_77943)}; call(mixc18_77941, undefined, t183730, uint32_t(3)); }), a2_77946}; call(css12_77940, undefined, t183729, uint32_t(2)); });
}
Value w12631(const Call& c) { (void)c; const Value css12_77940 = c.fn->held_()[0]; const Value mixc18_77941 = c.fn->held_()[1]; const Value K2_77938 = c.fn->held_()[2]; const Value z_77939 = c.fn->held_()[3]; const Value L5_77942 = c.fn->held_()[4]; const double dark5_77943 = num(c.fn->held_()[5]); return Value(f12631(c[0], c[1], css12_77940, mixc18_77941, K2_77938, z_77939, L5_77942, dark5_77943)); }
// at7 87992
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77948 = c[0]; Value X_77949 = c[1]; Value z_77950 = c[2]; Value t183741 = c[3]; if (t183741.undef()) t183741 = Value(0.0); Value seed2_77951 = t183741; 
return f419(K2_77948, made(SHAPE(76), {({ const Value t183742 = K2_77948; ({ const Value t183743[] = {X_77949, z_77950}; invoke(t183742, NM(523), SITE(116389), t183743, uint32_t(2)); }); }), add(({ const Value t183744 = K2_77948; ({ const Value t183745[] = {({ const Value t183746 = get(K2_77948, NM(104), SITE(116390)); ({ const Value t183747[] = {X_77949, z_77950}; invoke(t183746, NM(81), SITE(116391), t183747, uint32_t(2)); }); }), z_77950}; invoke(t183744, NM(524), SITE(116392), t183745, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183748 = get(K2_77948, NM(116), SITE(116393)); (num(t183748) / num(add(z_77950, get(K2_77948, NM(517), SITE(116394))))); })), ({ const Value t183749[] = {K2_77948, z_77950}; call(G.matAt2_2738, undefined, t183749, uint32_t(2)); }), ({ const Value t183750 = K2_77948; ({ const Value t183751[] = {({ const Value t183752 = K2_77948; ({ const Value t183753[] = {get(K2_77948, NM(49), SITE(116395)), get(get(K2_77948, NM(207), SITE(116396)), NM(506), SITE(116397)), ({ const Value t183754 = K2_77948; ({ const Value t183755[] = {z_77950}; invoke(t183754, NM(519), SITE(116398), t183755, uint32_t(1)); }); })}; invoke(t183752, NM(480), SITE(116399), t183753, uint32_t(3)); }); }), Value(0.55)}; invoke(t183750, NM(479), SITE(116400), t183751, uint32_t(2)); }); }), Value(function(w12634, "r", 1, {seed2_77951}, 2))}), undefined);
}
// H7 88245
Value f12670(double u_78105, Value K2_78093, Value i_78094, double d_78096) { 
return add(add(({ const Value t184222 = get(K2_78093, NM(104), SITE(116693)); ({ const Value t184223[] = {f12669(u_78105, i_78094, d_78096), Value(f12668(u_78105))}; invoke(t184222, NM(81), SITE(116694), t184223, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_78105 * 21.0))))));
}
// table4 89039
Value w12769(const Call& c) { (void)c;     Value P15_78477 = c[0]; Value a2_78478 = c[1]; Value t184831 = c[2]; if (t184831.undef()) t184831 = Value(1.8); Value w_78479 = t184831; 
(void)({ const Value t184832 = P15_78477; ({ const Value t184833[] = {a2_78478, Value(0.7), w_78479, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184832, NM(488), SITE(117106), t184833, uint32_t(5)); }); });
(void)({ const Value t184834 = P15_78477; ({ const Value t184835[] = {listed({listed({listed({add(a2_78478, Value(0.2)), Value(0.0)}), listed({add(a2_78478, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78478, w_78479)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78478, w_78479)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78478) - 0.3)), Value(0.42)}), listed({add(a2_78478, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78478, w_78479)) - 0.2)), Value(0.42)}), listed({add(add(a2_78478, w_78479), Value(0.3)), Value(0.42)})})}), get(P15_78477, NM(190), SITE(117107)), Value(Jmax(1.0, (0.06 * num(get(P15_78477, NM(302), SITE(117108))))))}; invoke(t184834, NM(210), SITE(117109), t184835, uint32_t(3)); }); });
return undefined;
}
// netboats 89062
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78504 = c[0]; Value q2_78505 = c[1]; Value T6_78506 = c[2]; 
Value P15_78507 = f419(K2_78504, T6_78506, undefined);
{ double e_78509 = 0.0;
for (; (e_78509 < 2.0); (e_78509 = (e_78509 + 1.0))) {
{
double a2_78510 = ((-5.0) + (e_78509 * 5.4)); Value c2_78511 = ({ Value t184869 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184869, Jmod(double(i32(num(({ double t184868 = e_78509; add(Value(t184868), get(q2_78505, NM(532), SITE(117126))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184870 = P15_78507; ({ const Value t184871[] = {listed({listed({Value((a2_78510 - 2.2)), Value(0.95)}), listed({Value((a2_78510 - 1.6)), Value(0.0)}), listed({Value((a2_78510 + 1.5)), Value(0.0)}), listed({Value((a2_78510 + 2.4)), Value(1.1)}), listed({Value((a2_78510 + 0.4)), Value(0.78)})}), c2_78511}; invoke(t184870, NM(487), SITE(117127), t184871, uint32_t(2)); }); });
(void)({ const Value t184872 = P15_78507; ({ const Value t184873[] = {listed({listed({listed({Value((a2_78510 - 2.1)), Value(0.82)}), listed({Value((a2_78510 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184872, NM(210), SITE(117128), t184873, uint32_t(3)); }); });
}
} }
(void)({ const Value t184874 = P15_78507; ({ const Value t184875[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184874, NM(210), SITE(117129), t184875, uint32_t(3)); }); });
Value l_78508 = Value(array());
{ double e_78512 = 0.0;
for (; (e_78512 <= 12.0); (e_78512 = (e_78512 + 1.0))) {
(void)({ const Value t184877 = l_78508; ({ const Value t184878[] = {listed({listed({Value((4.0 + (e_78512 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78512 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78512))))})})}; invoke(t184877, NM(2), SITE(117130), t184878, uint32_t(1)); }); });
} }
(void)({ const Value t184879 = P15_78507; ({ const Value t184880[] = {l_78508, ({ const Value t184881 = K2_78504; ({ const Value t184882[] = {({ const Value t184883 = get(K2_78504, NM(207), SITE(117131)); ({ const Value t184884[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184883, NM(193), SITE(117132), t184884, uint32_t(1)); }); }), Value(0.8)}; invoke(t184881, NM(479), SITE(117133), t184882, uint32_t(2)); }); }), Value(0.8)}; invoke(t184879, NM(210), SITE(117134), t184880, uint32_t(3)); }); });
if (truthy(({ const Value t184885[] = {K2_78504}; call(G.out4_2811, undefined, t184885, uint32_t(1)); }))) {
{
(void)({ const Value t184886[] = {K2_78504, q2_78505, Value(7.0), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(2.0), TX(842)})}; call(G.one6_2814, undefined, t184886, uint32_t(4)); });
(void)({ const Value t184887 = K2_78504; ({ const Value t184888[] = {add(get(q2_78505, NM(103), SITE(117135)), Value(8.4)), get(q2_78505, NM(522), SITE(117136)), ({ const Value t184889[] = {K2_78504, get(q2_78505, NM(532), SITE(117137)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184889, uint32_t(3)); })}; invoke(t184887, NM(579), SITE(117138), t184888, uint32_t(3)); }); });
}
}
return undefined;
}
// tube5 90011
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78911 = c[0]; Value P15_78912 = c[1]; Value l_78913 = c[2]; Value col_78914 = c[3]; Value t185796 = c[4]; if (t185796.undef()) t185796 = Value(1.3); Value w_78915 = t185796; Value t185797 = c[5]; if (t185797.undef()) t185797 = Value(1.0); Value on14_78916 = t185797; 
for (Walk t185798(l_78913); t185798.next();) { Value q2_78919 = t185798.now();
(void)({ const Value t185799[] = {get(K2_78911, NM(186), SITE(117675)), ({ const Value t185800 = q2_78919; ({ const Value t185801[] = {Value(function(w12866, "", 1, {P15_78912}, 2))}; invoke(t185800, NM(16), SITE(117676), t185801, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t185799, uint32_t(2)); });
}
double n3_78917 = (num(get(get(K2_78911, NM(207), SITE(117677)), NM(65), SITE(117678))) * num(on14_78916)); Value b_78918 = ({ const Value t185802[] = {Value(n3_78917), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185802, uint32_t(3)); });
if ((n3_78917 > 0.02)) {
(void)({ const Value t185803 = P15_78912; ({ const Value t185804[] = {l_78913, ({ const Value t185805 = K2_78911; ({ const Value t185806[] = {col_78914, Value((0.26 * n3_78917))}; invoke(t185805, NM(479), SITE(117679), t185806, uint32_t(2)); }); }), Value((num(w_78915) * 3.4))}; invoke(t185803, NM(210), SITE(117680), t185804, uint32_t(3)); }); });
}
(void)({ const Value t185807 = P15_78912; ({ const Value t185808[] = {l_78913, ({ const Value t185809 = K2_78911; ({ const Value t185810[] = {({ const Value t185811 = K2_78911; ({ const Value t185812[] = {({ const Value t185813 = K2_78911; ({ const Value t185814[] = {({ const Value t185815 = get(K2_78911, NM(207), SITE(117681)); ({ const Value t185816[] = {col_78914}; invoke(t185815, NM(193), SITE(117682), t185816, uint32_t(1)); }); }), get(get(K2_78911, NM(207), SITE(117683)), NM(104), SITE(117684)), Value(0.28)}; invoke(t185813, NM(480), SITE(117685), t185814, uint32_t(3)); }); }), ({ const Value t185817 = K2_78911; ({ const Value t185818[] = {col_78914, G.WHITE11_2840, Value(0.35)}; invoke(t185817, NM(480), SITE(117686), t185818, uint32_t(3)); }); }), b_78918}; invoke(t185811, NM(480), SITE(117687), t185812, uint32_t(3)); }); }), Value((1.0 - ((num(b_78918) * 0.65) * (1.0 - n3_78917))))}; invoke(t185809, NM(479), SITE(117688), t185810, uint32_t(2)); }); }), w_78915}; invoke(t185807, NM(210), SITE(117689), t185808, uint32_t(3)); }); });
return undefined;
}
// pylonline 94501
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80751 = c[0]; Value i_80752 = c[1]; Value T6_80753 = c[2]; 
Value P15_80754 = ({ const Value t190382[] = {K2_80751, T6_80753}; call(G.kit3_3000, undefined, t190382, uint32_t(2)); });
{ double e_80756 = 0.0;
for (; (e_80756 < 3.0); (e_80756 = (e_80756 + 1.0))) {
{
double a2_80757 = ((-34.0) + (e_80756 * 32.0)); double l_80758 = 4.0;
(void)({ const Value t190384 = P15_80754; ({ const Value t190385[] = {listed({listed({Value((a2_80757 - 2.6)), Value(0.0)}), listed({Value((a2_80757 + l_80758)), Value(22.0)})}), listed({listed({Value((a2_80757 + 2.0)), Value(0.0)}), listed({Value(((a2_80757 + l_80758) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t190384, NM(497), SITE(120434), t190385, uint32_t(5)); }); });
for (Walk t190386(listed({Value(15.0), Value(19.0)})); t190386.next();) { Value b_80759 = t190386.now();
{
(void)({ const Value t190387 = P15_80754; ({ const Value t190388[] = {listed({listed({listed({Value(((a2_80757 + l_80758) - 5.6)), b_80759}), listed({Value(((a2_80757 + l_80758) + 5.6)), b_80759})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t190387, NM(210), SITE(120435), t190388, uint32_t(3)); }); });
for (Walk t190389(listed({Value((-5.0)), Value(5.0)})); t190389.next();) { Value d_80760 = t190389.now();
(void)({ const Value t190390 = P15_80754; ({ const Value t190391[] = {listed({listed({listed({add(Value((a2_80757 + l_80758)), d_80760), b_80759}), listed({add(Value((a2_80757 + l_80758)), d_80760), Value((num(b_80759) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t190390, NM(210), SITE(120436), t190391, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80755 = Value(array());
for (Walk t190392(listed({Value(13.5), Value(17.5)})); t190392.next();) { Value b_80761 = t190392.now();
for (Walk t190393(listed({Value((-5.0)), Value(5.0)})); t190393.next();) { Value d_80762 = t190393.now();
{ double e_80763 = (-1.0);
for (; (e_80763 < 3.0); (e_80763 = (e_80763 + 1.0))) {
{
Value a2_80764 = add(Value((((-34.0) + (e_80763 * 32.0)) + 4.0)), d_80762); Value l_80765 = Value(array());
{ double q2_80766 = 0.0;
for (; (q2_80766 <= 8.0); (q2_80766 = (q2_80766 + 1.0))) {
(void)({ const Value t190396 = l_80765; ({ const Value t190397[] = {listed({add(a2_80764, Value((q2_80766 * 4.0))), Value((num(b_80761) - (2.6 * std::sin(((M_PI * q2_80766) / 8.0)))))})}; invoke(t190396, NM(2), SITE(120437), t190397, uint32_t(1)); }); });
} }
(void)({ const Value t190398 = w_80755; ({ const Value t190399[] = {l_80765}; invoke(t190398, NM(2), SITE(120438), t190399, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t190400 = get(K2_80751, NM(186), SITE(120439)); invoke(t190400, NM(35), SITE(120440), nullptr, uint32_t(0)); });
{
Value g_80767 = ({ const Value t190401 = get(K2_80751, NM(186), SITE(120441)); ({ const Value t190402[] = {({ const Value t190403 = P15_80754; ({ const Value t190404[] = {Value((-66.0))}; invoke(t190403, NM(481), SITE(120442), t190404, uint32_t(1)); }); }), Value(0.0), ({ const Value t190405 = P15_80754; ({ const Value t190406[] = {Value(72.0)}; invoke(t190405, NM(481), SITE(120443), t190406, uint32_t(1)); }); }), Value(0.0)}; invoke(t190401, NM(301), SITE(120444), t190402, uint32_t(4)); }); }); Value q2_80768 = ({ const Value t190407 = K2_80751; ({ const Value t190408[] = {({ const Value t190409 = get(K2_80751, NM(207), SITE(120445)); ({ const Value t190410[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t190409, NM(193), SITE(120446), t190410, uint32_t(1)); }); }), get(get(K2_80751, NM(207), SITE(120447)), NM(104), SITE(120448)), Value(0.2)}; invoke(t190407, NM(480), SITE(120449), t190408, uint32_t(3)); }); });
(void)({ const Value t190411 = g_80767; ({ const Value t190412[] = {Value(0.0), ({ const Value t190413 = K2_80751; ({ const Value t190414[] = {q2_80768, Value(0.0)}; invoke(t190413, NM(479), SITE(120450), t190414, uint32_t(2)); }); })}; invoke(t190411, NM(45), SITE(120451), t190412, uint32_t(2)); }); });
(void)({ const Value t190415 = g_80767; ({ const Value t190416[] = {Value(0.22), ({ const Value t190417 = K2_80751; ({ const Value t190418[] = {q2_80768}; invoke(t190417, NM(479), SITE(120452), t190418, uint32_t(1)); }); })}; invoke(t190415, NM(45), SITE(120453), t190416, uint32_t(2)); }); });
(void)({ const Value t190419 = g_80767; ({ const Value t190420[] = {Value(0.78), ({ const Value t190421 = K2_80751; ({ const Value t190422[] = {q2_80768}; invoke(t190421, NM(479), SITE(120454), t190422, uint32_t(1)); }); })}; invoke(t190419, NM(45), SITE(120455), t190420, uint32_t(2)); }); });
(void)({ const Value t190423 = g_80767; ({ const Value t190424[] = {Value(1.0), ({ const Value t190425 = K2_80751; ({ const Value t190426[] = {q2_80768, Value(0.0)}; invoke(t190425, NM(479), SITE(120456), t190426, uint32_t(2)); }); })}; invoke(t190423, NM(45), SITE(120457), t190424, uint32_t(2)); }); });
(void)({ const Value t190427 = get(K2_80751, NM(186), SITE(120458)); invoke(t190427, NM(119), SITE(120459), nullptr, uint32_t(0)); });
for (Walk t190428(w_80755); t190428.next();) { Value l_80769 = t190428.now();
(void)({ const Value t190429 = l_80769; ({ const Value t190430[] = {Value(function(w13230, "", 2, {K2_80751, P15_80754}, 2))}; invoke(t190429, NM(21), SITE(120460), t190430, uint32_t(1)); }); });
}
(void)({ const Value t190431 = g_80767; set(get(K2_80751, NM(186), SITE(120461)), NM(289), t190431, SITE(120462)); t190431; });
(void)({ const double t190432 = 0.7; set(get(K2_80751, NM(186), SITE(120463)), NM(290), Value(t190432), SITE(120464)); t190432; });
(void)({ const Value t190433 = get(K2_80751, NM(186), SITE(120465)); invoke(t190433, NM(291), SITE(120466), nullptr, uint32_t(0)); });
}
(void)({ const Value t190434 = get(K2_80751, NM(186), SITE(120467)); invoke(t190434, NM(40), SITE(120468), nullptr, uint32_t(0)); });
return undefined;
}
// guardpost 96070
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81749 = c[0]; Value q2_81750 = c[1]; Value T6_81751 = c[2]; 
Value P15_81752 = f419(K2_81749, T6_81751, undefined);
(void)({ const Value t192964 = P15_81752; ({ const Value t192965[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192964, NM(488), SITE(122028), t192965, uint32_t(5)); }); });
(void)({ const Value t192966 = P15_81752; ({ const Value t192967[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192966, NM(488), SITE(122029), t192967, uint32_t(5)); }); });
(void)({ const Value t192968 = P15_81752; ({ const Value t192969[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81750, NM(532), SITE(122030)), made(SHAPE(514), {Value(1.0)})}; invoke(t192968, NM(495), SITE(122031), t192969, uint32_t(10)); }); });
(void)({ const Value t192970 = P15_81752; ({ const Value t192971[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81752, NM(190), SITE(122032)), Value(2.0)}; invoke(t192970, NM(210), SITE(122033), t192971, uint32_t(3)); }); });
{ double e_81754 = 0.0;
for (; (e_81754 < 7.0); (e_81754 = (e_81754 + 1.0))) {
(void)({ const Value t192973 = P15_81752; ({ const Value t192974[] = {Value((2.0 + (e_81754 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81754) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192973, NM(488), SITE(122034), t192974, uint32_t(6)); }); });
} }
Value l_81753 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81755 = (-9.0);
for (; (a2_81755 <= (-2.0)); (void)(a2_81755 = (a2_81755 + 1.75))) {
(void)({ const Value t192976 = l_81753; ({ const Value t192977[] = {listed({listed({Value(a2_81755), Value(0.0)}), listed({Value(a2_81755), Value(2.2)}), listed({Value((a2_81755 - 0.3)), Value(2.5)})})}; invoke(t192976, NM(2), SITE(122035), t192977, uint32_t(1)); }); });
} }
(void)({ const Value t192978 = P15_81752; ({ const Value t192979[] = {l_81753, get(P15_81752, NM(190), SITE(122036)), Value(0.9)}; invoke(t192978, NM(210), SITE(122037), t192979, uint32_t(3)); }); });
(void)({ const Value t192980 = P15_81752; ({ const Value t192981[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192980, NM(133), SITE(122038), t192981, uint32_t(4)); }); });
(void)({ const Value t192982[] = {K2_81749, q2_81750, Value(1.7), made(SHAPE(1975), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3026, undefined, t192982, uint32_t(4)); });
return undefined;
}
// blowntire 96446
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82000 = c[0]; Value q2_82001 = c[1]; Value T6_82002 = c[2]; 
Value P15_82003 = f419(K2_82000, T6_82002, undefined);
(void)({ const Value t193617[] = {K2_82000, q2_82001, Value(0.0), TX(139), Value(4.6), ({ Value t193618 = G.PAINT2_3030; element(t193618, Jmod(std::fabs(num(get(q2_82001, NM(532), SITE(122446)))), 7.0)); })}; call(G.lying2_3031, undefined, t193617, uint32_t(6)); });
(void)({ const Value t193619 = P15_82003; ({ const Value t193620[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193619, NM(349), SITE(122447), t193620, uint32_t(4)); }); });
(void)({ const Value t193621 = P15_82003; ({ const Value t193622[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t193621, NM(210), SITE(122448), t193622, uint32_t(3)); }); });
(void)({ const Value t193623[] = {K2_82000, q2_82001, Value((-2.6)), made(SHAPE(124), {TX(1079), Value(1.0)})}; call(G.one7_3026, undefined, t193623, uint32_t(4)); });
(void)({ const Value t193624[] = {K2_82000, q2_82001, Value(5.2), made(SHAPE(124), {TX(635), Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t193624, uint32_t(5)); });
return undefined;
}
// people4 96469
Value w13451(const Call& c) { (void)c;     Value K2_82011 = c[0]; Value i_82012 = c[1]; Value z_82013 = c[2]; Value l_82014 = c[3]; 
if (((less(get(get(K2_82011, NM(504), SITE(122460)), NM(542), SITE(122461)), Value(0.3), 1) && !truthy(get(({ Value t193632 = get(K2_82011, NM(619), SITE(122462)); element(t193632, get(K2_82011, NM(620), SITE(122463))); }), NM(462), SITE(122464)))) || (less(get(get(K2_82011, NM(207), SITE(122465)), NM(577), SITE(122466)), Value((-6.0)), 0) && !truthy(get(({ Value t193633 = get(K2_82011, NM(619), SITE(122467)); element(t193633, get(K2_82011, NM(620), SITE(122468))); }), NM(462), SITE(122469)))))) {
return undefined;
}
(void)({ const Value t193634 = l_82014; ({ const Value t193635[] = {Value(function(w13452, "", 2, {K2_82011, i_82012, z_82013}, 2))}; invoke(t193634, NM(21), SITE(122470), t193635, uint32_t(1)); }); });
return undefined;
}
// springboks 98469
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83036 = c[0]; Value q2_83037 = c[1]; Value T6_83038 = c[2]; 
Value n3_83039 = ({ const Value t195597[] = {T6_83038, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3120, undefined, t195597, uint32_t(4)); });
(void)f3002(K2_83036, q2_83037, T6_83038, TX(13043), n3_83039, 28.0, undefined);
double t_83040 = Jmod(num(({ double t195600 = (num(get(K2_83036, NM(507), SITE(123510))) * 0.045); add(Value(t195600), ({ const Value t195598 = T6_83038; ({ const Value t195599[] = {Value(3.0)}; invoke(t195598, NM(61), SITE(123511), t195599, uint32_t(1)); }); })); })), 1.0);
if ((t_83040 < 0.3)) {
{ double j_83041 = 0.0;
for (; (j_83041 < 3.0); (j_83041 = (j_83041 + 1.0))) {
{
double d_83042 = (less(({ const Value t195602 = T6_83038; ({ const Value t195603[] = {Value(4.0)}; invoke(t195602, NM(61), SITE(123512), t195603, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_83043 = (((t_83040 / 0.3) * 60.0) + (j_83041 * (-3.6))); double h4_83044 = std::fabs(std::sin(({ double t195604 = (num(get(K2_83036, NM(507), SITE(123513))) * 3.6); (t195604 + j_83041); })));
if (((a2_83043 > 0.0) && (a2_83043 < 52.0))) {
(void)({ const Value t195605 = K2_83036; ({ const Value t195606[] = {TX(13043), add(get(q2_83037, NM(103), SITE(123514)), Value((d_83042 * (a2_83043 - 26.0)))), Value((num(get(q2_83037, NM(522), SITE(123515))) - 1.0)), made(SHAPE(2041), {Value(d_83042), Value((1.5 * h4_83044)), ({ 0.0; undefined; })})}; invoke(t195605, NM(1161), SITE(123516), t195606, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// at9 98918
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83345 = c[0]; Value i_83346 = c[1]; Value T6_83347 = c[2]; Value t196579 = c[3]; if (t196579.undef()) t196579 = Value(0.0); Value a2_83348 = t196579; 
Value P15_83349 = ({ const Value t196580[] = {K2_83345, add(get(i_83346, NM(103), SITE(124121)), a2_83348), get(i_83346, NM(522), SITE(124122)), get(T6_83347, NM(49), SITE(124123))}; call(G.spot_3113, undefined, t196580, uint32_t(4)); });
(void)({ const double t196581 = 0.9; set(get(K2_83345, NM(186), SITE(124124)), NM(290), Value(t196581), SITE(124125)); t196581; });
(void)({ Value t196583 = get(K2_83345, NM(186), SITE(124127)); ({ const Value t196582 = get(T6_83347, NM(49), SITE(124126)); set(t196583, NM(289), t196582, SITE(124128)); t196582; }); });
return P15_83349;
}
// function 99020
Value w13732(const Call& c) { (void)c;   const double w_83433 = num(c.fn->held_()[0]); const double h4_83432 = num(c.fn->held_()[1]);  Value a2_83448 = c[0]; 
return listed({listed({Value((num(a2_83448) * w_83433)), Value(0.3)}), listed({Value(((num(a2_83448) * w_83433) * 1.05)), Value((h4_83432 * 0.25))}), listed({Value(((num(a2_83448) * w_83433) * 0.9)), Value((h4_83432 * 0.54))})});
}
// chir 101182
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84533 = c[0]; 
double b_84534 = (0.05 * (num(({ const Value t199857[] = {s2_84533, Value(1.0)}; call(G.hash_268, undefined, t199857, uint32_t(2)); })) - 0.5)); double top3_84535 = 0.97; double low9_84536 = (0.52 + (0.1 * num(({ const Value t199858[] = {s2_84533, Value(2.0)}; call(G.hash_268, undefined, t199858, uint32_t(2)); })))); Value bark2_84537 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84534 - 0.006)), Value(0.93)}), listed({Value((b_84534 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84538 = listed({bark2_84537}); double n3_84539 = (9.0 + double(i32((num(({ const Value t199859[] = {s2_84533, Value(3.0)}; call(G.hash_268, undefined, t199859, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84541 = 0.0;
for (; (i_84541 < n3_84539); (i_84541 = (i_84541 + 1.0))) {
{
double u_84542 = ((i_84541 + 0.5) / n3_84539); Value y_84543 = ({ const Value t199861[] = {Value((low9_84536 + 0.02)), Value((top3_84535 - 0.07)), Value(u_84542)}; call(G.mix3_265, undefined, t199861, uint32_t(3)); }); double d_84544 = (truthy(double(i32(i_84541) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84545 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84542 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199862[] = {s2_84533, Value(i_84541), Value(4.0)}; call(G.hash_268, undefined, t199862, uint32_t(3)); }))))); double x_84546 = ((b_84534 * num(y_84543)) + (d_84544 * r4_84545));
(void)({ const Value t199863 = m3_84538; ({ const Value t199864[] = {({ const Value t199865[] = {Value((b_84534 * num(y_84543))), Value((num(y_84543) - 0.035)), Value(x_84546), y_84543, Value(0.006), Value(0.004)}; call(G.stick3_3206, undefined, t199865, uint32_t(6)); })}; invoke(t199863, NM(2), SITE(126167), t199864, uint32_t(1)); }); });
(void)({ const Value t199866 = m3_84538; ({ const Value t199867[] = {({ const Value t199868[] = {Value(({ double t199869 = (num(s2_84533) * 7.0); (t199869 + i_84541); })), Value(x_84546), add(y_84543, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199870[] = {s2_84533, Value(i_84541), Value(5.0)}; call(G.hash_268, undefined, t199870, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199871[] = {s2_84533, Value(i_84541), Value(6.0)}; call(G.hash_268, undefined, t199871, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3209, undefined, t199868, uint32_t(7)); })}; invoke(t199866, NM(2), SITE(126168), t199867, uint32_t(1)); }); });
}
} }
(void)({ const Value t199872 = m3_84538; ({ const Value t199873[] = {({ const Value t199874[] = {Value((num(s2_84533) * 3.0)), Value(b_84534), Value((top3_84535 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3209, undefined, t199874, uint32_t(7)); })}; invoke(t199872, NM(2), SITE(126169), t199873, uint32_t(1)); }); });
Value g_84540 = ({ const Value t199875[] = {m3_84538}; call(G.many3_3205, undefined, t199875, uint32_t(1)); });
(void)({ const Value t199876 = bark2_84537; set(g_84540, NM(52), t199876, SITE(126170)); t199876; });
(void)({ const double t199877 = 12.0; set(g_84540, NM(56), Value(t199877), SITE(126171)); t199877; });
(void)({ const Value t199878 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84534 - 0.008)), Value(low9_84536)}), listed({Value((-0.13)), Value((low9_84536 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84534), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84536 + 0.05))}), listed({Value((b_84534 + 0.008)), Value(low9_84536)}), listed({Value(0.014), Value(0.0)})}); set(g_84540, NM(57), t199878, SITE(126172)); t199878; });
return g_84540;
}
// taro 101241
Value w13977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199944[] = {Value(5.0), G.taro_3220}; call(G.set7_3203, undefined, t199944, uint32_t(2)); });
}
// waterfall 102010
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84701 = c[0]; Value i_84702 = c[1]; Value T6_84703 = c[2]; 
const Value t200185 = T6_84703; needObject(t200185); Value r4_84704 = get(t200185, NM(61), SITE(126362)); Value P15_84705 = ({ const Value t200186[] = {K2_84701, get(T6_84703, NM(481), SITE(126363)), add(get(T6_84703, NM(8), SITE(126364)), Value(1.0)), get(T6_84703, NM(302), SITE(126365)), get(T6_84703, NM(49), SITE(126366))}; call(G.pen5_3196, undefined, t200186, uint32_t(5)); }); const Value t200187 = K2_84701; needObject(t200187); Value c2_84706 = get(t200187, NM(186), SITE(126367)); Value css12_84707 = get(t200187, NM(479), SITE(126368)); Value L5_84708 = get(t200187, NM(207), SITE(126369)); Value time_84709 = get(t200187, NM(507), SITE(126370)); double H7_84710 = (26.0 + (14.0 * num(({ const Value t200188[] = {Value(1.0)}; call(r4_84704, undefined, t200188, uint32_t(1)); })))); double W9_84711 = (118.0 + (46.0 * num(({ const Value t200189[] = {Value(4.0)}; call(r4_84704, undefined, t200189, uint32_t(1)); })))); double full_84712 = (0.6 + (0.4 * num(get(get(K2_84701, NM(504), SITE(126371)), NM(729), SITE(126372))))); double n3_84714 = (truthy(G.FINE2_3207) ? 44.0 : 24.0); Value wood5_84715 = ({ const Value t200190 = T6_84703; ({ const Value t200191[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t200190, NM(484), SITE(126373), t200191, uint32_t(1)); }); }); Value wood22_84716 = ({ const Value t200192 = T6_84703; ({ const Value t200193[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t200192, NM(484), SITE(126374), t200193, uint32_t(1)); }); }); Value deep4_84717 = ({ const Value t200194 = T6_84703; ({ const Value t200195[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t200194, NM(484), SITE(126375), t200195, uint32_t(1)); }); }); Value face7_84718 = ({ const Value t200196 = T6_84703; ({ const Value t200197[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t200196, NM(484), SITE(126376), t200197, uint32_t(1)); }); }); Value white2_84719 = ({ const Value t200198[] = {({ const Value t200199 = K2_84701; ({ const Value t200200[] = {get(L5_84708, NM(506), SITE(126377)), G.WHITE14_3186, Value((0.3 + (0.5 * num(get(L5_84708, NM(502), SITE(126378))))))}; invoke(t200199, NM(480), SITE(126379), t200200, uint32_t(3)); }); }), Value(0.94)}; call(css12_84707, undefined, t200198, uint32_t(2)); });
double side8_84720 = (less(({ const Value t200201[] = {Value(5.0)}; call(r4_84704, undefined, t200201, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84722 = Value(array());
{ double e_84734 = 0.0;
for (; (e_84734 <= n3_84714); (e_84734 = (e_84734 + 1.0))) {
{
double u_84735 = (((e_84734 / n3_84714) * 2.0) - 1.0); Value k_84736 = ({ const Value t200203[] = {Value((1.0 - std::fabs(u_84735))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t200203, uint32_t(3)); });
(void)({ const Value t200204 = hill2_84722; ({ const Value t200205[] = {listed({Value(((u_84735 * W9_84711) + ((num(({ const Value t200206[] = {Value((100.0 + e_84734))}; call(r4_84704, undefined, t200206, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t200210 = ({ double t200207 = f14011((u_84735 * W9_84711), K2_84701, i_84702); (t200207 + f14012(u_84735, H7_84710, side8_84720, i_84702)); }); (t200210 + (num(k_84736) * (2.4 + ({ double t200209 = (truthy(double(i32(e_84734) & i32(1.0))) ? 2.6 : 0.4); (t200209 * num(({ const Value t200208[] = {Value((140.0 + e_84734))}; call(r4_84704, undefined, t200208, uint32_t(1)); }))); })))); }))})}; invoke(t200204, NM(2), SITE(126380), t200205, uint32_t(1)); }); });
}
} }
{ double e_84737 = n3_84714;
for (; (e_84737 >= 0.0); (void)(e_84737 = (e_84737 - 3.0))) {
{
double a2_84738 = ((((e_84737 / n3_84714) * 2.0) - 1.0) * W9_84711);
(void)({ const Value t200212 = hill2_84722; ({ const Value t200213[] = {listed({Value(a2_84738), Value((f14011(a2_84738, K2_84701, i_84702) - 1.0))})}; invoke(t200212, NM(2), SITE(126381), t200213, uint32_t(1)); }); });
}
} }
(void)({ const double t200214 = 0.8; set(get(K2_84701, NM(186), SITE(126382)), NM(290), Value(t200214), SITE(126383)); t200214; });
(void)({ const Value t200215 = P15_84705; ({ const Value t200216[] = {hill2_84722, wood5_84715}; invoke(t200215, NM(487), SITE(126384), t200216, uint32_t(2)); }); });
{ double e_84739 = 0.0;
for (; (e_84739 < 18.0); (e_84739 = (e_84739 + 1.0))) {
{
double u_84740 = (((num(({ double t200219 = e_84739; add(Value(t200219), ({ const Value t200218[] = {Value((200.0 + e_84739))}; call(r4_84704, undefined, t200218, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84741 = (u_84740 * W9_84711);
if ((std::fabs(a2_84741) < 15.0)) {
continue;
}
(void)({ const Value t200220 = P15_84705; ({ const Value t200221[] = {({ const Value t200222[] = {({ Value t200223 = get(i_84702, NM(516), SITE(126385)); add(t200223, Value(e_84739)); }), Value(a2_84741), Value((({ double t200226 = f14011(a2_84741, K2_84701, i_84702); (t200226 + ({ double t200225 = f14012(u_84740, H7_84710, side8_84720, i_84702); (t200225 * (0.12 + (0.74 * num(({ const Value t200224[] = {Value((220.0 + e_84739))}; call(r4_84704, undefined, t200224, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t200227[] = {Value((240.0 + e_84739))}; call(r4_84704, undefined, t200227, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t200228[] = {Value((260.0 + e_84739))}; call(r4_84704, undefined, t200228, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3209, undefined, t200222, uint32_t(7)); }), (truthy(Jmod(e_84739, 3.0)) ? wood22_84716 : deep4_84717), Value(false)}; invoke(t200220, NM(487), SITE(126386), t200221, uint32_t(3)); }); });
}
} }
double top3_84723 = f14012(0.0, H7_84710, side8_84720, i_84702); Value rock3_84725 = Value(array()); double R6_84726 = (8.0 + (5.0 * num(({ const Value t200229[] = {Value(6.0)}; call(r4_84704, undefined, t200229, uint32_t(1)); }))));
{ double e_84743 = 0.0;
for (; (e_84743 <= 7.0); (e_84743 = (e_84743 + 1.0))) {
{
double v_84744 = (e_84743 / 7.0);
(void)({ const Value t200231 = rock3_84725; ({ const Value t200232[] = {listed({Value((-((R6_84726 * (0.62 + (0.8 * v_84744))) + (2.4 * (num(({ const Value t200233[] = {Value((20.0 + e_84743))}; call(r4_84704, undefined, t200233, uint32_t(1)); })) - 0.5))))), Value(((top3_84723 * (1.0 - v_84744)) - 0.4))})}; invoke(t200231, NM(2), SITE(126387), t200232, uint32_t(1)); }); });
}
} }
{ double e_84745 = 7.0;
for (; (e_84745 >= 0.0); (e_84745 = (e_84745 - 1.0))) {
{
double v_84746 = (e_84745 / 7.0);
(void)({ const Value t200235 = rock3_84725; ({ const Value t200236[] = {listed({Value(((R6_84726 * (0.56 + (0.9 * v_84746))) + (2.4 * (num(({ const Value t200237[] = {Value((30.0 + e_84745))}; call(r4_84704, undefined, t200237, uint32_t(1)); })) - 0.5)))), Value(((top3_84723 * (1.0 - v_84746)) - 0.4))})}; invoke(t200235, NM(2), SITE(126388), t200236, uint32_t(1)); }); });
}
} }
(void)({ const Value t200238 = P15_84705; ({ const Value t200239[] = {rock3_84725, face7_84718}; invoke(t200238, NM(487), SITE(126389), t200239, uint32_t(2)); }); });
Value l_84727 = Value(array());
{ double e_84747 = 0.0;
for (; (e_84747 < 10.0); (e_84747 = (e_84747 + 1.0))) {
{
double v_84748 = (0.1 + (0.085 * e_84747)); double d_84749 = (truthy(double(i32(e_84747) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84750 = (d_84749 * (3.0 + ((R6_84726 - 3.0) * num(({ const Value t200241[] = {Value((40.0 + e_84747))}; call(r4_84704, undefined, t200241, uint32_t(1)); }))))); double b_84751 = (top3_84723 * (1.0 - v_84748));
(void)({ const Value t200242 = l_84727; ({ const Value t200243[] = {(truthy(Jmod(e_84747, 3.0)) ? listed({listed({Value(a2_84750), Value(b_84751)}), listed({Value((a2_84750 + (d_84749 * (3.0 + (3.0 * num(({ const Value t200244[] = {Value((50.0 + e_84747))}; call(r4_84704, undefined, t200244, uint32_t(1)); }))))))), Value((b_84751 - (0.7 * num(({ const Value t200245[] = {Value((60.0 + e_84747))}; call(r4_84704, undefined, t200245, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84750), Value(b_84751)}), listed({Value((a2_84750 + (1.4 * (num(({ const Value t200246[] = {Value((50.0 + e_84747))}; call(r4_84704, undefined, t200246, uint32_t(1)); })) - 0.5)))), Value((b_84751 - (top3_84723 * 0.2)))})}))}; invoke(t200242, NM(2), SITE(126390), t200243, uint32_t(1)); }); });
}
} }
(void)({ const Value t200247 = P15_84705; ({ const Value t200248[] = {l_84727, ({ const Value t200249[] = {G.BLACK12_3188, Value(0.3)}; call(css12_84707, undefined, t200249, uint32_t(2)); }), Value(1.0)}; invoke(t200247, NM(210), SITE(126391), t200248, uint32_t(3)); }); });
Value L__84729 = Value(array()); Value R_2_84730 = Value(array());
for (Walk t200250(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t200250.next();) { Value v_84753 = t200250.now();
{
(void)({ const Value t200251 = L__84729; ({ const Value t200252[] = {listed({Value(({ double t200253 = f14013(v_84753, i_84702); (t200253 - f14014(v_84753, full_84712)); })), Value(((top3_84723 * (1.0 - num(v_84753))) + 0.2))})}; invoke(t200251, NM(2), SITE(126392), t200252, uint32_t(1)); }); });
(void)({ const Value t200254 = R_2_84730; ({ const Value t200255[] = {listed({Value(({ double t200256 = f14013(v_84753, i_84702); (t200256 + (f14014(v_84753, full_84712) * 1.08)); })), Value(((top3_84723 * (1.0 - num(v_84753))) + 0.2))})}; invoke(t200254, NM(1190), SITE(126393), t200255, uint32_t(1)); }); });
}
}
(void)({ const Value t200257 = P15_84705; ({ const Value t200258[] = {({ const Value t200259 = L__84729; ({ const Value t200260[] = {R_2_84730}; invoke(t200259, NM(358), SITE(126394), t200260, uint32_t(1)); }); }), white2_84719, Value(false)}; invoke(t200257, NM(487), SITE(126395), t200258, uint32_t(3)); }); });
Value s2_84731 = Value(array());
{ double g_84754 = 0.0;
for (; (g_84754 < 9.0); (g_84754 = (g_84754 + 1.0))) {
{
double u_84755 = ((((g_84754 + 0.5) / 9.0) * 2.0) - 1.0); double v_84756 = Jmod(num(({ double t200263 = (num(time_84709) * 0.3); add(Value(t200263), ({ const Value t200262[] = {Value(g_84754), Value(3.0)}; call(G.hash_268, undefined, t200262, uint32_t(2)); })); })), 1.0); double z_84757 = Jmin(1.0, (v_84756 + 0.1));
(void)({ const Value t200264 = s2_84731; ({ const Value t200265[] = {listed({listed({Value(({ double t200266 = f14013(Value(v_84756), i_84702); (t200266 + ((u_84755 * f14014(Value(v_84756), full_84712)) * 0.85)); })), Value((top3_84723 * (1.0 - v_84756)))}), listed({Value(({ double t200267 = f14013(Value(z_84757), i_84702); (t200267 + ((u_84755 * f14014(Value(z_84757), full_84712)) * 0.85)); })), Value((top3_84723 * (1.0 - z_84757)))})})}; invoke(t200264, NM(2), SITE(126396), t200265, uint32_t(1)); }); });
}
} }
(void)({ const Value t200268 = P15_84705; ({ const Value t200269[] = {s2_84731, ({ const Value t200270[] = {({ const Value t200271 = K2_84701; ({ const Value t200272[] = {get(L5_84708, NM(506), SITE(126397)), get(L5_84708, NM(104), SITE(126398)), Value(0.3)}; invoke(t200271, NM(480), SITE(126399), t200272, uint32_t(3)); }); }), Value(0.4)}; call(css12_84707, undefined, t200270, uint32_t(2)); }), Value(0.8)}; invoke(t200268, NM(210), SITE(126400), t200269, uint32_t(3)); }); });
(void)({ const Value t200273 = P15_84705; ({ const Value t200274[] = {({ const Value t200275[] = {get(i_84702, NM(516), SITE(126401)), Value(0.6), Value(0.2), Value((7.0 * full_84712)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t200275, uint32_t(7)); }), white2_84719, Value(false)}; invoke(t200273, NM(487), SITE(126402), t200274, uint32_t(3)); }); });
{ double e_84758 = 0.0;
for (; (e_84758 < 4.0); (e_84758 = (e_84758 + 1.0))) {
{
Value u_84759 = f379(time_84709, 0.07, e_84758, Value(4.0), undefined);
(void)({ const Value t200280 = ({ const Value t200277[] = {({ const Value t200278 = K2_84701; ({ const Value t200279[] = {get(L5_84708, NM(506), SITE(126403)), G.WHITE14_3186, Value((0.5 * num(get(L5_84708, NM(502), SITE(126404)))))}; invoke(t200278, NM(480), SITE(126405), t200279, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84759) * M_PI))))}; call(css12_84707, undefined, t200277, uint32_t(2)); }); set(c2_84706, NM(27), t200280, SITE(126406)); t200280; });
(void)({ const Value t200281 = c2_84706; invoke(t200281, NM(119), SITE(126407), nullptr, uint32_t(0)); });
(void)({ const Value t200282 = c2_84706; ({ const Value t200283[] = {({ const Value t200284 = P15_84705; ({ const Value t200285[] = {Value(({ double t200286 = ((e_84758 - 1.5) * 3.4); (t200286 + (num(u_84759) * 3.0)); }))}; invoke(t200284, NM(481), SITE(126408), t200285, uint32_t(1)); }); }), ({ const Value t200287 = P15_84705; ({ const Value t200288[] = {Value((1.2 + (num(u_84759) * 5.0)))}; invoke(t200287, NM(485), SITE(126409), t200288, uint32_t(1)); }); }), Value(({ double t200289 = (3.0 + (num(u_84759) * 5.0)); (t200289 * num(get(T6_84703, NM(302), SITE(126410)))); })), Value(({ double t200290 = (1.4 + (num(u_84759) * 2.4)); (t200290 * num(get(T6_84703, NM(302), SITE(126411)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3185)}; invoke(t200282, NM(324), SITE(126412), t200283, uint32_t(7)); }); });
(void)({ const Value t200291 = c2_84706; invoke(t200291, NM(204), SITE(126413), nullptr, uint32_t(0)); });
}
} }
{ double e_84760 = 0.0;
for (; (e_84760 < 8.0); (e_84760 = (e_84760 + 1.0))) {
{
double d_84761 = (truthy(double(i32(e_84760) & i32(1.0))) ? 1.0 : (-1.0)); double v_84762 = (double(i32(e_84760) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t200293 = P15_84705; ({ const Value t200294[] = {({ const Value t200295[] = {({ Value t200296 = add(get(i_84702, NM(516), SITE(126414)), Value(40.0)); add(t200296, Value(e_84760)); }), Value((d_84761 * ((R6_84726 * (0.7 + (0.85 * v_84762))) + 2.0))), Value((((top3_84723 * (1.0 - v_84762)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t200297[] = {Value((80.0 + e_84760))}; call(r4_84704, undefined, t200297, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t200298[] = {Value((90.0 + e_84760))}; call(r4_84704, undefined, t200298, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3209, undefined, t200295, uint32_t(7)); }), (truthy(Jmod(e_84760, 3.0)) ? wood22_84716 : wood5_84715), Value(false)}; invoke(t200293, NM(487), SITE(126415), t200294, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 102183
Value w14023(const Call& c) { (void)c;   const double a2_84845 = num(c.fn->held_()[0]);  Value y_84846 = c[0]; 
return listed({listed({Value(((a2_84845 - 4.1) + (num(y_84846) * 0.12))), y_84846}), listed({Value(a2_84845), Value((num(y_84846) - 0.4))}), listed({Value(((a2_84845 + 4.1) - (num(y_84846) * 0.12))), y_84846})});
}
// function 102441
Value w14038(const Call& c) { (void)c;   const double a2_85033 = num(c.fn->held_()[0]); const double w_85035 = num(c.fn->held_()[1]); const double h4_85034 = num(c.fn->held_()[2]);  Value u2_85036 = c[0]; 
return listed({listed({Value((a2_85033 - (w_85035 * 0.56))), Value((4.0 + ((h4_85034 - 4.0) * num(u2_85036))))}), listed({Value((a2_85033 + (w_85035 * 0.56))), Value((4.6 + ((h4_85034 - 4.0) * num(u2_85036))))})});
}
// noviceride 105282
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86531 = c[0]; Value q2_86532 = c[1]; Value T6_86533 = c[2]; 
double dir_86534 = (less(({ const Value t205663 = T6_86533; ({ const Value t205664[] = {Value(1.0)}; invoke(t205663, NM(61), SITE(129864), t205664, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86535 = (Jmod((Jmod(({ double t205667 = (num(get(K2_86531, NM(507), SITE(129865))) * 0.7); (t205667 + (num(({ const Value t205665 = T6_86533; ({ const Value t205666[] = {Value(2.0)}; invoke(t205665, NM(61), SITE(129866), t205666, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86536 = get(T6_86533, NM(204), SITE(129867)); Value a2_86537 = get(get(K2_86531, NM(186), SITE(129868)), NM(30), SITE(129869));
(void)({ Value t205670 = get(K2_86531, NM(186), SITE(129870)); ({ const double t205669 = (num(a2_86537) * num(({ const Value t205668[] = {Value(std::fabs(u_86535)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t205668, uint32_t(3)); }))); set(t205670, NM(30), Value(t205669), SITE(129871)); t205669; }); });
{ double j_86538 = 0.0;
for (; (j_86538 < 3.0); (j_86538 = (j_86538 + 1.0))) {
{
Value X_86539 = ({ Value t205672 = get(q2_86532, NM(103), SITE(129872)); add(t205672, Value((dir_86534 * (u_86535 - (j_86538 * 4.0))))); }); const Value t205674 = listOf(({ const Value t205673[] = {K2_86531, X_86539, get(q2_86532, NM(522), SITE(129873))}; call(G.foot4_3247, undefined, t205673, uint32_t(3)); })); Value x_86540 = element(t205674, 0.0); Value y_86541 = element(t205674, 1.0); Value m3_86542 = element(t205674, 2.0); Value P15_86543 = ({ const Value t205675[] = {K2_86531, x_86540, y_86541, m3_86542, get(T6_86533, NM(190), SITE(129874)), Value(dir_86534)}; call(G.pen5_3196, undefined, t205675, uint32_t(6)); });
(void)({ const Value t205676 = K2_86531; ({ const Value t205677[] = {TX(1434), X_86539, get(q2_86532, NM(522), SITE(129875)), made(SHAPE(2098), {Value(dir_86534), Value(((u_86535 * 1.5) + j_86538)), ({ Value t205678 = listed({TX(1490), TX(12535), TX(13188)}); element(t205678, j_86538); }), ({ Value t205679 = get(K2_86531, NM(507), SITE(129876)); add(t205679, Value(j_86538)); }), Value(0.84)})}; invoke(t205676, NM(1161), SITE(129877), t205677, uint32_t(4)); }); });
(void)({ const Value t205680 = P15_86543; ({ const Value t205681[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t205682[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86536, undefined, t205682, uint32_t(1)); })}; invoke(t205680, NM(722), SITE(129878), t205681, uint32_t(2)); }); });
(void)({ const Value t205683 = P15_86543; ({ const Value t205684[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t205685[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86536, undefined, t205685, uint32_t(1)); })}; invoke(t205683, NM(487), SITE(129879), t205684, uint32_t(2)); }); });
(void)({ const Value t205686 = P15_86543; ({ const Value t205687[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t205688[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86536, undefined, t205688, uint32_t(1)); })}; invoke(t205686, NM(349), SITE(129880), t205687, uint32_t(4)); }); });
(void)({ const Value t205689 = P15_86543; ({ const Value t205690[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t205691[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86536, undefined, t205691, uint32_t(1)); })}; invoke(t205689, NM(487), SITE(129881), t205690, uint32_t(2)); }); });
(void)({ const Value t205692 = K2_86531; ({ const Value t205693[] = {Value((num(X_86539) - (dir_86534 * 0.9))), Value((num(get(q2_86532, NM(522), SITE(129882))) - 0.3)), ({ Obj* t205694 = object(3); copyInto(t205694, ({ const Value t205695 = K2_86531; ({ const Value t205696[] = {({ Value t205697 = get(q2_86532, NM(532), SITE(129883)); add(t205697, Value(j_86538)); })}; invoke(t205695, NM(578), SITE(129884), t205696, uint32_t(1)); }); })); t205694->put(NM(784), Value(((u_86535 * 4.2) + j_86538))); t205694->put(NM(370), Value(dir_86534)); Value{t205694}; })}; invoke(t205692, NM(579), SITE(129885), t205693, uint32_t(3)); }); });
(void)({ const Value t205698 = P15_86543; ({ const Value t205699[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86533, NM(190), SITE(129886)), Value(1.2)}; invoke(t205698, NM(210), SITE(129887), t205699, uint32_t(3)); }); });
(void)({ const Value t205700 = P15_86543; ({ const Value t205701[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t205702[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86536, undefined, t205702, uint32_t(1)); })}; invoke(t205700, NM(722), SITE(129888), t205701, uint32_t(2)); }); });
}
} }
{ double j_86544 = 0.0;
for (; (j_86544 < 3.0); (j_86544 = (j_86544 + 1.0))) {
{
(void)({ const Value t205704 = K2_86531; ({ const Value t205705[] = {({ Value t205706 = get(q2_86532, NM(103), SITE(129889)); add(t205706, Value((dir_86534 * ((u_86535 + 3.4) + (j_86544 * 1.2))))); }), get(q2_86532, NM(522), SITE(129890)), ({ Obj* t205707 = object(3); copyInto(t205707, ({ const Value t205708 = K2_86531; ({ const Value t205709[] = {({ Value t205710 = add(get(q2_86532, NM(532), SITE(129891)), Value(5.0)); add(t205710, Value(j_86544)); })}; invoke(t205708, NM(578), SITE(129892), t205709, uint32_t(1)); }); })); t205707->put(NM(784), Value(((u_86535 * 4.2) + j_86544))); t205707->put(NM(370), Value(dir_86534)); Value{t205707}; })}; invoke(t205704, NM(579), SITE(129893), t205705, uint32_t(3)); }); });
const Value t205713 = listOf(({ const Value t205711[] = {K2_86531, ({ Value t205712 = get(q2_86532, NM(103), SITE(129894)); add(t205712, Value((dir_86534 * ((u_86535 + 3.4) + (j_86544 * 1.2))))); }), get(q2_86532, NM(522), SITE(129895))}; call(G.foot4_3247, undefined, t205711, uint32_t(3)); })); Value x_86545 = element(t205713, 0.0); Value y_86546 = element(t205713, 1.0); Value m3_86547 = element(t205713, 2.0); Value P15_86548 = ({ const Value t205714[] = {K2_86531, x_86545, y_86546, m3_86547, get(T6_86533, NM(190), SITE(129896)), Value(dir_86534)}; call(G.pen5_3196, undefined, t205714, uint32_t(6)); });
if ((j_86544 < 2.0)) {
(void)({ const Value t205715 = P15_86548; ({ const Value t205716[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t205717[] = {(truthy(j_86544) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86536, undefined, t205717, uint32_t(1)); })}; invoke(t205715, NM(349), SITE(129897), t205716, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205718 = a2_86537; set(get(K2_86531, NM(186), SITE(129898)), NM(30), t205718, SITE(129899)); t205718; });
return undefined;
}
// teeth 106439
Value f14310(double a2_87124, Value b_87125, Value y_87126, Value q2_87127, Value P15_87120) { 
{ double x_87128 = a2_87124;
for (; ({ double t207316 = x_87128; (t207316 < (num(b_87125) - 0.5)); }); (void)(x_87128 = (x_87128 + 1.6))) {
(void)({ const Value t207317 = P15_87120; ({ const Value t207318[] = {Value(x_87128), y_87126, Value(0.9), Value(1.0), q2_87127}; invoke(t207317, NM(488), SITE(130790), t207318, uint32_t(5)); }); });
} }
return undefined;
}
// scarp 106893
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value X_87498 = c[0]; Value z_87499 = c[1]; Value base11_87500 = c[2]; Value k_87501 = c[3]; Value sd_87502 = c[4]; 
Value n3_87503 = ({ const Value t208232[] = {sd_87502, k_87501, X_87498, z_87499}; call(G.roll3_3355, undefined, t208232, uint32_t(4)); }); Value side8_87504 = ({ const Value t208233[] = {Value((num(({ const Value t208234[] = {sd_87502, Value(610.0), Value((num(X_87498) / 2300.0))}; call(G.noise_269, undefined, t208234, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208233, uint32_t(3)); }); double off3_87505 = Jmax(0.0, (num(z_87499) - 45.0)); Value near14_87506 = ({ Value t208235 = add(base11_87500, Value((Jmin(off3_87505, 620.0) * (less(side8_87504, Value(0.0), 1) ? (0.3 * num(side8_87504)) : (0.42 * num(side8_87504)))))); add(t208235, Value(((off3_87505 * 0.06) * num(n3_87503)))); });
if (less(z_87499, Value(700.0), 0)) {
return near14_87506;
}
double r4_87507 = (1.0 - std::fabs(num(({ const Value t208236[] = {sd_87502, k_87501, Value((num(X_87498) / ((num(z_87499) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t208236, uint32_t(3)); })))); double r22_87508 = (1.0 - std::fabs(num(({ const Value t208237[] = {sd_87502, add(k_87501, Value(40.0)), Value((num(X_87498) / ((num(z_87499) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t208237, uint32_t(3)); })))); Value wall6_87509 = ({ const Value t208238[] = {sd_87502, add(k_87501, Value(300.0)), Value((num(X_87498) / ((num(z_87499) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t208238, uint32_t(3)); }); Value top3_87510 = ({ const Value t208239[] = {Value(((760.0 + ((260.0 * r4_87507) * r4_87507)) + (90.0 * num(n3_87503)))), Value((((1500.0 + ((560.0 * r4_87507) * r4_87507)) + ((190.0 * r22_87508) * r22_87508)) + (210.0 * num(({ const Value t208240[] = {wall6_87509, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t208240, uint32_t(3)); }))))), ({ const Value t208241[] = {({ const Value t208242[] = {Value((num(({ const Value t208243[] = {sd_87502, Value(610.0), Value((num(X_87498) / (1900.0 + (num(z_87499) * 0.6))))}; call(G.noise_269, undefined, t208243, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208242, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t208241, uint32_t(3)); })}; call(G.mix3_265, undefined, t208239, uint32_t(3)); });
return ({ const Value t208244[] = {near14_87506, top3_87510, ({ const Value t208245[] = {Value(std::log(num(z_87499))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t208245, uint32_t(3)); })}; call(G.mix3_265, undefined, t208244, uint32_t(3)); });
}
// th 108706
Value w14515(const Call& c) { (void)c;     Value k_87929 = c[0]; 
return listed({(equal(k_87929, TX(571)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87929, TX(2179)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// function 109492
Value w14545(const Call& c) { (void)c;   const Value K2_87959 = c.fn->held_()[0];  Value q2_87962 = c[0]; 
return Value(((equal(get(q2_87962, NM(83), SITE(131855)), TX(486)) && ({ double t209192 = (num(get(q2_87962, NM(103), SITE(131856))) - 700.0); less(Value(t209192), get(K2_87959, NM(103), SITE(131857)), 0); })) && ({ Value t209193 = add(get(q2_87962, NM(101), SITE(131858)), Value(700.0)); less(t209193, get(K2_87959, NM(103), SITE(131859)), 1); })));
}
// roadboards 110719
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88596 = c[0]; Value i_88597 = c[1]; Value T6_88598 = c[2]; 
const Value t211119 = T6_88598; needObject(t211119); Value r4_88599 = get(t211119, NM(61), SITE(132999)); Value P15_88600 = ({ const Value t211120[] = {K2_88596, i_88597, T6_88598}; call(G.begin_3443, undefined, t211120, uint32_t(3)); }); Value mat5_88601 = ({ const Value t211121[] = {K2_88596}; call(G.near6_3193, undefined, t211121, uint32_t(1)); }); const Value t211122 = K2_88596; needObject(t211122); Value c2_88602 = get(t211122, NM(186), SITE(133000)); Value L5_88603 = get(t211122, NM(207), SITE(133001));
{ double j_88604 = 0.0;
for (; (j_88604 < 3.0); (j_88604 = (j_88604 + 1.0))) {
{
double a2_88605 = ((-22.0) + (j_88604 * 17.0)); double h4_88606 = (5.0 + (2.0 * num(({ const Value t211124[] = {Value(j_88604)}; call(r4_88599, undefined, t211124, uint32_t(1)); })))); double k_88607 = Jmod(num(({ Value t211125 = get(i_88597, NM(516), SITE(133002)); add(t211125, Value((j_88604 * 3.0))); })), 9.0); Value back6_88608 = ({ const Value t211126[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88607)}; call(mat5_88601, undefined, t211126, uint32_t(1)); });
(void)({ const Value t211127 = P15_88600; ({ const Value t211128[] = {listed({listed({listed({Value((a2_88605 + 2.5)), Value(0.0)}), listed({Value((a2_88605 + 2.5)), Value(h4_88606)})}), listed({listed({Value((a2_88605 + 10.5)), Value(0.0)}), listed({Value((a2_88605 + 10.5)), Value(h4_88606)})})}), ({ const Value t211129[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88601, undefined, t211129, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88600, NM(302), SITE(133003))))))}; invoke(t211127, NM(210), SITE(133004), t211128, uint32_t(3)); }); });
(void)({ const Value t211130 = P15_88600; ({ const Value t211131[] = {Value(a2_88605), Value(h4_88606), Value(13.0), Value(4.6), back6_88608}; invoke(t211130, NM(488), SITE(133005), t211131, uint32_t(5)); }); });
Value t_88609 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88607); Value dark5_88610 = (truthy(({ const Value t211132 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t211133[] = {Value(k_88607)}; invoke(t211132, NM(443), SITE(133006), t211133, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t211134 = P15_88600; ({ const Value t211135[] = {element(t_88609, 0.0), Value((a2_88605 + 6.5)), Value((h4_88606 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88609, 0.0), SITE(133007)))))), ({ const Value t211136 = K2_88596; ({ const Value t211137[] = {dark5_88610, Value(0.97)}; invoke(t211136, NM(479), SITE(133008), t211137, uint32_t(2)); }); })}; invoke(t211134, NM(39), SITE(133009), t211135, uint32_t(5)); }); });
(void)({ const Value t211138 = P15_88600; ({ const Value t211139[] = {element(t_88609, 1.0), Value((a2_88605 + 6.5)), Value((h4_88606 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88609, 1.0), SITE(133010)))))), ({ const Value t211140 = K2_88596; ({ const Value t211141[] = {dark5_88610, Value(0.9)}; invoke(t211140, NM(479), SITE(133011), t211141, uint32_t(2)); }); })}; invoke(t211138, NM(39), SITE(133012), t211139, uint32_t(5)); }); });
if (less(get(L5_88603, NM(65), SITE(133013)), Value(0.02), 1)) {
{
(void)({ const Value t211144 = ({ const Value t211142 = K2_88596; ({ const Value t211143[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88603, NM(65), SITE(133014)))))}; invoke(t211142, NM(479), SITE(133015), t211143, uint32_t(2)); }); }); set(c2_88602, NM(27), t211144, SITE(133016)); t211144; });
(void)({ const Value t211145 = c2_88602; ({ const Value t211146[] = {({ const Value t211147 = P15_88600; ({ const Value t211148[] = {Value(a2_88605)}; invoke(t211147, NM(481), SITE(133017), t211148, uint32_t(1)); }); }), ({ const Value t211149 = P15_88600; ({ const Value t211150[] = {Value((h4_88606 + 4.6))}; invoke(t211149, NM(485), SITE(133018), t211150, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88600, NM(302), SITE(133019))))), Value((4.6 * num(get(P15_88600, NM(302), SITE(133020)))))}; invoke(t211145, NM(46), SITE(133021), t211146, uint32_t(4)); }); });
}
}
(void)({ const Value t211151[] = {K2_88596, P15_88600, listed({listed({Value((a2_88605 + 2.0)), Value((h4_88606 - 0.3))}), listed({Value((a2_88605 + 6.5)), Value((h4_88606 - 0.3))}), listed({Value((a2_88605 + 11.0)), Value((h4_88606 - 0.3))})}), G.WARM18_3433, Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t211151, uint32_t(6)); });
}
} }
return undefined;
}
// truckstop 110840
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88690 = c[0]; Value i_88691 = c[1]; Value T6_88692 = c[2]; 
Value P15_88693 = ({ const Value t211402[] = {K2_88690, i_88691, T6_88692}; call(G.begin_3443, undefined, t211402, uint32_t(3)); }); Value q2_88694 = ({ const Value t211403 = T6_88692; ({ const Value t211404[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t211403, NM(484), SITE(133149), t211404, uint32_t(1)); }); }); const Value t211405 = K2_88690; needObject(t211405); Value L5_88695 = get(t211405, NM(207), SITE(133150));
(void)({ const Value t211406 = P15_88693; ({ const Value t211407[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88694}; invoke(t211406, NM(488), SITE(133151), t211407, uint32_t(5)); }); });
(void)({ const Value t211408 = P15_88693; ({ const Value t211409[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t211410 = T6_88692; ({ const Value t211411[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t211410, NM(484), SITE(133152), t211411, uint32_t(1)); }); })}; invoke(t211408, NM(488), SITE(133153), t211409, uint32_t(5)); }); });
(void)({ const Value t211412 = P15_88693; ({ const Value t211413[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t211414 = K2_88690; ({ const Value t211415[] = {G.WHITE17_3432, Value(0.95)}; invoke(t211414, NM(479), SITE(133154), t211415, uint32_t(2)); }); })}; invoke(t211412, NM(39), SITE(133155), t211413, uint32_t(5)); }); });
(void)({ const Value t211416 = P15_88693; ({ const Value t211417[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t211418 = K2_88690; ({ const Value t211419[] = {({ const Value t211420 = K2_88690; ({ const Value t211421[] = {({ const Value t211422 = L5_88695; ({ const Value t211423[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t211422, NM(193), SITE(133156), t211423, uint32_t(1)); }); }), G.WARM18_3433, Value((0.85 * num(get(L5_88695, NM(65), SITE(133157)))))}; invoke(t211420, NM(480), SITE(133158), t211421, uint32_t(3)); }); })}; invoke(t211418, NM(479), SITE(133159), t211419, uint32_t(1)); }); })}; invoke(t211416, NM(488), SITE(133160), t211417, uint32_t(5)); }); });
(void)({ const Value t211424 = P15_88693; ({ const Value t211425[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t211426 = T6_88692; ({ const Value t211427[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t211426, NM(484), SITE(133161), t211427, uint32_t(1)); }); }), Value(1.4)}; invoke(t211424, NM(210), SITE(133162), t211425, uint32_t(3)); }); });
(void)({ const Value t211428 = P15_88693; ({ const Value t211429[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t211430 = T6_88692; ({ const Value t211431[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t211430, NM(484), SITE(133163), t211431, uint32_t(1)); }); })}; invoke(t211428, NM(488), SITE(133164), t211429, uint32_t(5)); }); });
(void)({ const Value t211432[] = {K2_88690, P15_88693, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3191, NM(1116), SITE(133165))}; call(G.neonText2_3199, undefined, t211432, uint32_t(7)); });
(void)({ const Value t211433[] = {K2_88690, P15_88693, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3191, NM(559), SITE(133166))}; call(G.neonText2_3199, undefined, t211433, uint32_t(7)); });
(void)({ const Value t211434[] = {K2_88690, i_88691, Value((num(get(i_88691, NM(522), SITE(133167))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2244), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11994), Value((-1.0))})})}; call(G.cars4_3446, undefined, t211434, uint32_t(4)); });
(void)({ const Value t211435[] = {K2_88690, P15_88693, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3432}; call(G.lampRow_3256, undefined, t211435, uint32_t(4)); });
return undefined;
}
// function 111002
Value w14665(const Call& c) { (void)c;     Value __88784 = c[0]; Value e_88785 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88785) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88785) * 0.18)))})});
}
// folkAt 111924
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89296 = c[0]; Value P15_89297 = c[1]; Value X_89298 = c[2]; Value z_89299 = c[3]; Value o_89300 = c[4]; 
const Value t213151 = K2_89296; needObject(t213151); Value c2_89301 = get(t213151, NM(186), SITE(134347));
(void)({ const Value t213152 = c2_89301; invoke(t213152, NM(35), SITE(134348), nullptr, uint32_t(0)); });
(void)({ const Value t213153 = c2_89301; ({ const Value t213154[] = {Value(0.0), Value(({ Value t213158 = ({ const Value t213155 = P15_89297; ({ const Value t213156[] = {Value(0.0)}; invoke(t213155, NM(485), SITE(134349), t213156, uint32_t(1)); }); }); (num(t213158) - num(element(({ const Value t213157[] = {K2_89296, X_89298, z_89299}; call(G.foot4_3247, undefined, t213157, uint32_t(3)); }), 1.0))); }))}; invoke(t213153, NM(187), SITE(134350), t213154, uint32_t(2)); }); });
(void)({ const Value t213159 = K2_89296; ({ const Value t213160[] = {X_89298, z_89299, o_89300}; invoke(t213159, NM(579), SITE(134351), t213160, uint32_t(3)); }); });
(void)({ const Value t213161 = c2_89301; invoke(t213161, NM(40), SITE(134352), nullptr, uint32_t(0)); });
return undefined;
}
// bayway 111955
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value X_89341 = c[0]; Value z_89342 = c[1]; Value base11_89343 = c[2]; Value k_89344 = c[3]; Value sd_89345 = c[4]; Value w_89346 = c[5]; Value land2_89347 = c[6]; 
Value d_89348 = ({ const Value t213222 = land2_89347; ({ const Value t213223[] = {X_89341, z_89342}; invoke(t213222, NM(531), SITE(134384), t213223, uint32_t(2)); }); }); Value n3_89349 = ({ const Value t213224[] = {sd_89345, k_89344, X_89341, z_89342}; call(G.roll4_3517, undefined, t213224, uint32_t(4)); });
(void)({ const Value t213225 = land2_89347; ({ const Value t213226[] = {X_89341, Value(1000000000.0), Value(0.0)}; invoke(t213225, NM(569), SITE(134385), t213226, uint32_t(3)); }); });
Value end2_89350 = ({ const Value t213227[] = {land2_89347, X_89341, Value((46.0 + (34.0 * num(({ const Value t213228[] = {({ const Value t213229[] = {sd_89345, Value(1621.0), Value((num(X_89341) / 520.0))}; call(G.noise_269, undefined, t213229, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t213228, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3519, undefined, t213227, uint32_t(4)); });
if (less(z_89342, add(end2_89350, Value(14.0)), 0)) {
{
Value h4_89351 = ({ const Value t213230[] = {({ Value t213233 = ({ const Value t213231[] = {Value((num(base11_89343) - 0.5)), Value(Jmax(1.3, (num(base11_89343) - 3.2))), ({ const Value t213232[] = {z_89342, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213232, uint32_t(3)); })}; call(G.mix3_265, undefined, t213231, uint32_t(3)); }); add(t213233, Value((0.12 * num(n3_89349)))); }), Value((-5.0)), ({ const Value t213234[] = {z_89342, Value((num(end2_89350) - 4.0)), add(end2_89350, Value(14.0))}; call(G.ease_267, undefined, t213234, uint32_t(3)); })}; call(G.mix3_265, undefined, t213230, uint32_t(3)); });
return (less(d_89348, Value(0.0), 1) ? Value(Jmin(num(h4_89351), (num(base11_89343) - num(d_89348)))) : h4_89351);
}
}
return Value(((less(z_89342, Value(1500.0), 1) && less(({ const Value t213235[] = {sd_89345, add(k_89344, Value(200.0)), Value((num(X_89341) / ((num(z_89342) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t213235, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_89342))) : (-8.0)));
}
// dunewalk 112963
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89708 = c[0]; Value i_89709 = c[1]; Value T6_89710 = c[2]; 
Value P15_89711 = ({ const Value t214280[] = {K2_89708, T6_89710}; call(G.P04_3506, undefined, t214280, uint32_t(2)); }); const Value t214281 = T6_89710; needObject(t214281); Value mat5_89712 = get(t214281, NM(484), SITE(134914)); Value r4_89713 = get(t214281, NM(61), SITE(134915)); Value w_89714 = ({ const Value t214282[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89712, undefined, t214282, uint32_t(1)); }); Value w2_89715 = ({ const Value t214283[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89712, undefined, t214283, uint32_t(1)); });
(void)({ const Value t214284 = P15_89711; ({ const Value t214285[] = {({ const Value t214286[] = {P15_89711, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3546, undefined, t214286, uint32_t(6)); }), w2_89715, Value(Jmax(1.3, (0.2 * num(get(P15_89711, NM(302), SITE(134916))))))}; invoke(t214284, NM(210), SITE(134917), t214285, uint32_t(3)); }); });
(void)({ const Value t214287 = P15_89711; ({ const Value t214288[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89714}; invoke(t214287, NM(488), SITE(134918), t214288, uint32_t(5)); }); });
(void)({ const Value t214289 = P15_89711; ({ const Value t214290[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89714, Value(1.2)}; invoke(t214289, NM(210), SITE(134919), t214290, uint32_t(3)); }); });
(void)({ const Value t214291 = P15_89711; ({ const Value t214292[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89714, Value(1.3)}; invoke(t214291, NM(210), SITE(134920), t214292, uint32_t(3)); }); });
(void)({ const Value t214293 = P15_89711; ({ const Value t214294[] = {({ const Value t214295 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t214296[] = {Value(function(w14811, "", 1, {}, 2))}; invoke(t214295, NM(16), SITE(134921), t214296, uint32_t(1)); }); }), w_89714, Value(Jmax(1.5, (0.26 * num(get(P15_89711, NM(302), SITE(134922))))))}; invoke(t214293, NM(210), SITE(134923), t214294, uint32_t(3)); }); });
(void)({ const Value t214297 = P15_89711; ({ const Value t214298[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t214299[] = {({ Value t214300 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t214300, Jmod(num(get(i_89709, NM(516), SITE(134924))), 3.0)); })}; call(mat5_89712, undefined, t214299, uint32_t(1)); })}; invoke(t214297, NM(487), SITE(134925), t214298, uint32_t(2)); }); });
(void)({ const Value t214301 = P15_89711; ({ const Value t214302[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89715}; invoke(t214301, NM(488), SITE(134926), t214302, uint32_t(5)); }); });
if (truthy(({ const Value t214303[] = {K2_89708}; call(G.day13_3511, undefined, t214303, uint32_t(1)); }))) {
{

(void)({ const Value t214304[] = {K2_89708, P15_89711, Value((-2.8)), Value(2.2), f14812(({ Value t214305 = G.SHADE_3439; element(t214305, Jmod(num(get(i_89709, NM(516), SITE(134927))), 6.0)); }), mat5_89712), f14812(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89712)}; call(G.body_3516, undefined, t214304, uint32_t(6)); });
(void)({ const Value t214306[] = {K2_89708, P15_89711, Value((-1.6)), Value(2.2), f14812(({ Value t214307 = G.SHADE_3439; element(t214307, Jmod(num(add(get(i_89709, NM(516), SITE(134928)), Value(2.0))), 6.0)); }), mat5_89712), f14812(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89712)}; call(G.body_3516, undefined, t214306, uint32_t(6)); });
const Value t214311 = listOf(({ const Value t214308[] = {({ Value t214310 = get(K2_89708, NM(507), SITE(134929)); add(t214310, Value((num(({ const Value t214309[] = {Value(1.0)}; call(r4_89713, undefined, t214309, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3475, undefined, t214308, uint32_t(3)); })); Value a2_89718 = element(t214311, 0.0);
(void)({ const Value t214312 = P15_89711; ({ const Value t214313[] = {Value((num(a2_89718) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14812(({ Value t214314 = G.SHADE_3439; element(t214314, Jmod(num(add(get(i_89709, NM(516), SITE(134930)), Value(3.0))), 6.0)); }), mat5_89712), Value(false)}; invoke(t214312, NM(488), SITE(134931), t214313, uint32_t(6)); }); });
(void)({ const Value t214315 = P15_89711; ({ const Value t214316[] = {a2_89718, Value(3.4), Value(0.15), f14812(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89712), Value(false)}; invoke(t214315, NM(349), SITE(134932), t214316, uint32_t(5)); }); });
(void)({ const Value t214317 = P15_89711; ({ const Value t214318[] = {listed({listed({listed({Value((num(a2_89718) - 0.08)), Value(1.75)}), listed({a2_89718, Value(2.35)})}), listed({listed({add(a2_89718, Value(0.12)), Value(1.75)}), listed({a2_89718, Value(2.35)})})}), f14812(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89712), Value(1.6)}; invoke(t214317, NM(210), SITE(134933), t214318, uint32_t(3)); }); });
(void)({ const Value t214319 = P15_89711; ({ const Value t214320[] = {listed({listed({Value((num(a2_89718) - 0.9)), Value(2.7)}), listed({a2_89718, Value(3.0), add(a2_89718, Value(1.2)), Value(2.8)}), listed({a2_89718, Value(2.56), Value((num(a2_89718) - 0.9)), Value(2.7)})}), f14812(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89712)}; invoke(t214319, NM(722), SITE(134934), t214320, uint32_t(2)); }); });
}
}
(void)({ const Value t214321 = P15_89711; ({ const Value t214322[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t214323[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89712, undefined, t214323, uint32_t(1)); })}; invoke(t214321, NM(488), SITE(134935), t214322, uint32_t(5)); }); });
(void)({ const Value t214324 = P15_89711; ({ const Value t214325[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t214326 = K2_89708; ({ const Value t214327[] = {G.WHITE18_3498, Value(0.95)}; invoke(t214326, NM(479), SITE(134936), t214327, uint32_t(2)); }); })}; invoke(t214324, NM(39), SITE(134937), t214325, uint32_t(5)); }); });
(void)({ const Value t214328 = P15_89711; ({ const Value t214329[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t214330 = K2_89708; ({ const Value t214331[] = {G.WHITE18_3498, Value(0.95)}; invoke(t214330, NM(479), SITE(134938), t214331, uint32_t(2)); }); })}; invoke(t214328, NM(39), SITE(134939), t214329, uint32_t(5)); }); });
return undefined;
}
// function 113225
Value w14833(const Call& c) { (void)c;   const double H7_89899 = num(c.fn->held_()[0]);  Value __89904 = c[0]; Value e_89905 = c[1]; 
return listed({listed({f14831((num(e_89905) * 5.0), H7_89899), Value((num(e_89905) * 5.0))}), listed({Value((-num(f14831(((num(e_89905) * 5.0) + 5.0), H7_89899)))), Value(((num(e_89905) * 5.0) + 5.0))})});
}
// small7 114202
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90548 = c[0]; Value name_90549 = c[1]; Value X_90550 = c[2]; Value z_90551 = c[3]; Value seed2_90552 = c[4]; 
double m3_90553 = ({ Value t216887 = get(K2_90548, NM(116), SITE(136327)); (num(t216887) / num(add(z_90551, get(K2_90548, NM(517), SITE(136328))))); }); Value y_90554 = ({ const Value t216888 = K2_90548; ({ const Value t216889[] = {({ const Value t216890 = get(K2_90548, NM(104), SITE(136329)); ({ const Value t216891[] = {X_90550, z_90551}; invoke(t216890, NM(81), SITE(136330), t216891, uint32_t(2)); }); }), z_90551}; invoke(t216888, NM(524), SITE(136331), t216889, uint32_t(2)); }); }); Value x_90555 = ({ const Value t216892 = K2_90548; ({ const Value t216893[] = {X_90550, z_90551}; invoke(t216892, NM(523), SITE(136332), t216893, uint32_t(2)); }); }); Value mat5_90556 = ({ const Value t216894[] = {K2_90548}; call(G.near6_3193, undefined, t216894, uint32_t(1)); });
if ((less(x_90555, Value((num(get(get(K2_90548, NM(488), SITE(136333)), NM(7), SITE(136334))) - 90.0)), 0) || less(x_90555, add(get(K2_90548, NM(526), SITE(136335)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216896; t216896 = ({ const Value t216897 = get(G.view6_3492, NM(1566), SITE(136336)); const Value t216898 = element(t216897, name_90549); if (t216898.none()) goto L216895; ({ const Value t216899[] = {K2_90548, made(SHAPE(2135), {X_90550, z_90551, seed2_90552, name_90549, Value(function(w14938, "r", 1, {seed2_90552}, 2))}), made(SHAPE(2136), {Value(function(w14939, "r", 1, {seed2_90552}, 2)), Value(m3_90553), x_90555, y_90554, mat5_90556, ({ const Value t216900 = K2_90548; ({ const Value t216901[] = {get(K2_90548, NM(49), SITE(136337)), Value(0.7)}; invoke(t216900, NM(479), SITE(136338), t216901, uint32_t(2)); }); }), ({ const Value t216902 = K2_90548; ({ const Value t216903[] = {get(K2_90548, NM(49), SITE(136339)), Value(0.7)}; invoke(t216902, NM(479), SITE(136340), t216903, uint32_t(2)); }); }), Value(function(w14940, "shade", 0, {}, 0)), Value(function(w14941, "at", 1, {K2_90548, z_90551}, 2)), Value(function(w14942, "field", 1, {K2_90548, z_90551}, 2))})}; call(t216898, t216897, t216899, uint32_t(3)); }); }); L216895: t216896; });
return undefined;
}
// roomAt 115387
Value w15033(const Call& c) { (void)c;     Value q2_90776 = c[0]; Value s2_90777 = c[1]; 
{ double i_90778 = 0.0;
for (; ({ double t217266 = i_90778; less(Value(t217266), get(q2_90776, NM(1719), SITE(136592)), 0); }); (i_90778 = (i_90778 + 1.0))) {
if ((less(s2_90777, ({ Value t217267 = get(q2_90776, NM(1718), SITE(136593)); element(t217267, i_90778); }), 3) && less(s2_90777, ({ Value t217268 = get(q2_90776, NM(1718), SITE(136594)); element(t217268, (i_90778 + 1.0)); }), 0))) {
return Value(i_90778);
}
} }
return (less(s2_90777, element(get(q2_90776, NM(1718), SITE(136596)), 0.0), 0) ? Value((-1.0)) : get(q2_90776, NM(1719), SITE(136595)));
}
// a 117107
Value w15234(const Call& c) { (void)c;   const Value d_91692 = c.fn->held_()[0];  Value z_91695 = c[0]; 
return Value((({ Value t219159 = get(d_91692, NM(331), SITE(137645)); (num(t219159) - f15233(z_91695, d_91692)); }) + 14.0));
}
// may 117107
Value w15237(const Call& c) { (void)c;   const Value d_91692 = c.fn->held_()[0];  Value X_91698 = c[0]; Value z_91699 = c[1]; 
return Value(({ double t219166 = (num(get(d_91692, NM(227), SITE(137650))) * 0.8); (t219166 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219165 = ({ double t219164 = Jpow((num(X_91698) - num(get(d_91692, NM(331), SITE(137651)))), 2.0); (t219164 + Jpow((num(z_91699) - num(get(d_91692, NM(1753), SITE(137652)))), 2.0)); }); (t219165 / Jpow(num(get(d_91692, NM(329), SITE(137653))), 2.0)); }))))); }));
}
// function 117117
Value w15239(const Call& c) { (void)c;     Value a2_91703 = c[0]; Value e_91704 = c[1]; 
return add(a2_91703, element(e_91704, 1.0));
}
// panelAt 119441
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91968 = c[0]; Value i_91969 = c[1]; Value j_91970 = c[2]; 
Value u_91971 = ({ const Value t219761[] = {q2_91968, i_91969}; call(G.role_3781, undefined, t219761, uint32_t(2)); }); Value l_91972 = element(G.ORDER_3791, u_91971); double n3_91973 = Jround(({ double t219764 = ({ Value t219763 = ({ Value t219762 = get(q2_91968, NM(1718), SITE(137994)); element(t219762, add(i_91969, Value(1.0))); }); (num(t219763) - num(element(get(q2_91968, NM(1718), SITE(137995)), i_91969))); }); (t219764 / G.P12_3777); })); bool back6_91974 = less(get(q2_91968, NM(271), SITE(137996)), Value(0.0), 0);
Value k_91975 = element(l_91972, ({ Value t219765 = (back6_91974 ? Value(((n3_91973 - 1.0) - num(j_91970))) : j_91970); Jmod(num(t219765), num(lengthOf(l_91972, SITE(137997)))); }));
if ((equal(k_91975, TX(581)) && !equal(get(q2_91968, NM(83), SITE(137998)), TX(273)))) {
(void)(k_91975 = (truthy(Jmod(num(j_91970), 2.0)) ? TX(2374) : TX(2376)));
}
return k_91975;
}
// onto3 119864
Value w15338(const Call& c) { (void)c;     Value B14_92027 = c[0]; Value f3_92028 = c[1]; 
const Value t219845 = B14_92027; needObject(t219845); Value c2_92029 = get(t219845, NM(186), SITE(138037));
(void)({ const Value t219846 = c2_92029; invoke(t219846, NM(35), SITE(138038), nullptr, uint32_t(0)); });
(void)({ const Value t219847 = c2_92029; ({ const Value t219848[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219847, NM(188), SITE(138039), t219848, uint32_t(2)); }); });
{ Finally fin_219849([&] {
(void)({ const Value t219850 = c2_92029; invoke(t219850, NM(40), SITE(138040), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219851[] = {c2_92029}; call(f3_92028, undefined, t219851, uint32_t(1)); });
}
}
return undefined;
}
// golfer 121541
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92798 = c[0]; Value q2_92799 = c[1]; Value T6_92800 = c[2]; 
const Value t222030 = K2_92798; needObject(t222030); Value c2_92801 = get(t222030, NM(186), SITE(139330)); Value time_92802 = get(t222030, NM(507), SITE(139331)); double C7_92803 = 17.0; double u_92804 = Jmod(num(add(time_92802, Value((40.0 * num(({ const Value t222031 = q2_92799; ({ const Value t222032[] = {Value(1.0)}; invoke(t222031, NM(61), SITE(139332), t222032, uint32_t(1)); }); })))))), C7_92803); Value a2_92805 = ((u_92804 < 1.6) ? Value(2.6) : ((u_92804 < 1.9) ? ({ const Value t222033[] = {Value(2.6), Value((-1.0)), Value(((u_92804 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t222033, uint32_t(3)); }) : ((u_92804 < 4.0) ? Value((-1.0)) : ({ const Value t222034[] = {Value((-1.0)), Value(2.6), ({ const Value t222035[] = {Value(u_92804), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t222035, uint32_t(3)); })}; call(G.mix3_265, undefined, t222034, uint32_t(3)); })))); double dir_92806 = (less(({ const Value t222036 = q2_92799; ({ const Value t222037[] = {Value(2.0)}; invoke(t222036, NM(61), SITE(139333), t222037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t222038[] = {K2_92798, get(q2_92799, NM(103), SITE(139334)), get(q2_92799, NM(522), SITE(139335)), made(SHAPE(2119), {Value(dir_92806), TX(1786), listed({Value((0.42 * std::cos((num(a2_92805) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92805) - 1.2)))))})})}; call(G.who_3870, undefined, t222038, uint32_t(4)); });
Value P15_92807 = ({ const Value t222039[] = {K2_92798, get(T6_92800, NM(7), SITE(139336)), get(T6_92800, NM(8), SITE(139337)), get(T6_92800, NM(302), SITE(139338)), get(T6_92800, NM(190), SITE(139339)), Value(dir_92806)}; call(G.pen5_3196, undefined, t222039, uint32_t(6)); }); Value h4_92808 = listed({Value((0.42 * std::cos((num(a2_92805) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92805) - 1.2)))))}); Value e_92809 = (less(a2_92805, Value(0.0), 1) ? listed({Value((num(element(h4_92808, 0.0)) - 1.0)), add(element(h4_92808, 1.0), Value(0.5))}) : (((u_92804 < 1.9) || (u_92804 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92808, 0.0), Value(0.9)), add(element(h4_92808, 1.0), Value(0.6))})));
(void)({ const Value t222040 = P15_92807; ({ const Value t222041[] = {listed({listed({h4_92808, (((u_92804 > 14.0) || (u_92804 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92809)})}), null, Value(1.0)}; invoke(t222040, NM(210), SITE(139340), t222041, uint32_t(3)); }); });
(void)({ const Value t222044 = ({ const Value t222042 = K2_92798; ({ const Value t222043[] = {G.WHITE24_3850, Value(0.95)}; invoke(t222042, NM(479), SITE(139341), t222043, uint32_t(2)); }); }); set(c2_92801, NM(27), t222044, SITE(139342)); t222044; });
if (((u_92804 < 1.8) || (u_92804 > 13.4))) {
(void)({ const Value t222045 = c2_92801; ({ const Value t222046[] = {Value((num(({ const Value t222047 = P15_92807; ({ const Value t222048[] = {Value(0.72)}; invoke(t222047, NM(481), SITE(139343), t222048, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222049 = P15_92807; ({ const Value t222050[] = {Value(0.1)}; invoke(t222049, NM(485), SITE(139344), t222050, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222045, NM(46), SITE(139345), t222046, uint32_t(4)); }); });
} else {
{
double t_92810 = (u_92804 - 1.8); double x_92811 = (0.7 + (11.0 * t_92810)); double y_92812 = ((9.0 * t_92810) - ((0.81 * t_92810) * t_92810));
if ((y_92812 > 0.0)) {
(void)({ const Value t222051 = c2_92801; ({ const Value t222052[] = {Value((num(({ const Value t222053 = P15_92807; ({ const Value t222054[] = {Value(x_92811)}; invoke(t222053, NM(481), SITE(139346), t222054, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t222055 = P15_92807; ({ const Value t222056[] = {Value(y_92812)}; invoke(t222055, NM(485), SITE(139347), t222056, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t222051, NM(46), SITE(139348), t222052, uint32_t(4)); }); });
}
}
}
{
double y_92813 = ({ Value t222061 = ({ const Value t222057 = get(K2_92798, NM(104), SITE(139349)); ({ const Value t222058[] = {add(get(q2_92799, NM(103), SITE(139350)), Value((24.0 * dir_92806))), get(q2_92799, NM(522), SITE(139351))}; invoke(t222057, NM(81), SITE(139352), t222058, uint32_t(2)); }); }); (num(t222061) - num(({ const Value t222059 = get(K2_92798, NM(104), SITE(139353)); ({ const Value t222060[] = {get(q2_92799, NM(103), SITE(139354)), get(q2_92799, NM(522), SITE(139355))}; invoke(t222059, NM(81), SITE(139356), t222060, uint32_t(2)); }); }))); });
(void)({ const Value t222062 = P15_92807; ({ const Value t222063[] = {listed({listed({listed({Value(24.0), Value(y_92813)}), listed({Value(24.0), Value((y_92813 + 2.6))})})}), null, Value(1.0)}; invoke(t222062, NM(210), SITE(139357), t222063, uint32_t(3)); }); });
(void)({ const Value t222064 = P15_92807; ({ const Value t222065[] = {listed({listed({Value(24.0), Value((y_92813 + 2.6))}), listed({Value(25.4), Value((y_92813 + 2.2))}), listed({Value(24.0), Value((y_92813 + 1.8))})}), ({ const Value t222066 = T6_92800; ({ const Value t222067[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t222066, NM(204), SITE(139358), t222067, uint32_t(1)); }); })}; invoke(t222064, NM(487), SITE(139359), t222065, uint32_t(2)); }); });
}
return undefined;
}
// flat9 121839
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value X_92955 = c[0]; Value z_92956 = c[1]; Value base11_92957 = c[2]; Value k_92958 = c[3]; Value sd_92959 = c[4]; 
Value n3_92960 = ({ const Value t222420[] = {sd_92959, k_92958, X_92955, Value(((num(z_92956) * 0.42) + 230.0)), Value(((num(z_92956) * 0.15) + 70.0)), Value(((num(z_92956) * 0.05) + 22.0))}; call(G.N34_3889, undefined, t222420, uint32_t(6)); });
return Value(({ double t222427 = ({ double t222423 = ({ double t222422 = (num(base11_92957) - 0.3); (t222422 - (2.5 * num(({ const Value t222421[] = {z_92956, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t222421, uint32_t(3)); })))); }); (t222423 + ((Jmin(num(z_92956), 1600.0) * 0.006) * num(n3_92960))); }); (t222427 + (less(z_92956, Value(3000.0), 1) ? ({ double t222426 = (num(z_92956) * 0.05); (t222426 * num(({ const Value t222424[] = {({ const Value t222425[] = {n3_92960, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t222425, uint32_t(3)); })}; call(G.S18_3890, undefined, t222424, uint32_t(1)); }))); }) : 0.0)); }));
}
// species 121972
Value w15496(const Call& c) { (void)c;     Value r4_92974 = c[0]; 
return (less(r4_92974, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// function 122320
Value w15551(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93222 = c.fn->held_()[0];  Value K3_93223 = c[0]; Value P16_93224 = c[1]; 
return ({ Arr* t222872 = array(3); t222872->push(K3_93223); t222872->push(P16_93224); spread(t222872, o_93222); const Value t222872r = call(G.curtain_3941, undefined, t222872->a, uint32_t(t222872->n)); keep(t222872); t222872r; });
}
// yy 125394
double f15688(double u_94015, Box* q2_94013) { 
return ((16.6 - (num(q2_94013->v) * 3.4)) - (5.0 * std::sin((u_94015 * M_PI))));
}
// function 125667
Value w15715(const Call& c) { (void)c;   const Value d_94226 = c.fn->held_()[0];  Value q2_94230 = c[0]; 
return Value((less(d_94226, element(q2_94230, 0.0), 3) && less(d_94226, element(q2_94230, 1.0), 0)));
}
// function 125906
Value w15737(const Call& c) { (void)c;     Value __94391 = c[0]; Value e_94392 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94392) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94392) * 4.0))), Value(14.8)})});
}
// skihill 126014
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94466 = c[0]; Value i_94467 = c[1]; Value T6_94468 = c[2]; 
Value P15_94469 = ({ const Value t225744[] = {K2_94466, T6_94468}; call(G.at10_4034, undefined, t225744, uint32_t(2)); }); Value q2_94470 = get(T6_94468, NM(484), SITE(141225)); bool white2_94471 = less(get(K2_94466, NM(559), SITE(141226)), Value(0.3), 1); Value s2_94472 = get(i_94467, NM(516), SITE(141227)); Value col_94473 = ({ const Value t225745 = K2_94466; ({ const Value t225746[] = {({ const Value t225747 = K2_94466; ({ const Value t225748[] = {get(i_94467, NM(522), SITE(141228)), ({ const Value t225749 = get(K2_94466, NM(207), SITE(141229)); ({ const Value t225750[] = {(white2_94471 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225749, NM(193), SITE(141230), t225750, uint32_t(1)); }); })}; invoke(t225747, NM(372), SITE(141231), t225748, uint32_t(2)); }); })}; invoke(t225745, NM(479), SITE(141232), t225746, uint32_t(1)); }); }); Value out10_94475 = Value(array());
{ double e_94479 = 0.0;
for (; (e_94479 <= 30.0); (e_94479 = (e_94479 + 1.0))) {
(void)({ const Value t225752 = out10_94475; ({ const Value t225753[] = {listed({Value(((-100.0) + (e_94479 * 6.6))), Value(f15748(((-100.0) + (e_94479 * 6.6))))})}; invoke(t225752, NM(2), SITE(141233), t225753, uint32_t(1)); }); });
} }
(void)({ const Value t225754 = P15_94469; ({ const Value t225755[] = {({ Arr* t225756 = array(3); t225756->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225756, out10_94475); t225756->push(listed({Value(98.0), Value((-6.0))})); Value{t225756}; }), ({ const Value t225757[] = {(white2_94471 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94470, undefined, t225757, uint32_t(1)); }), Value(false)}; invoke(t225754, NM(487), SITE(141234), t225755, uint32_t(3)); }); });
{ double y_94480 = 0.0;
for (; (y_94480 < 5.0); (y_94480 = (y_94480 + 1.0))) {
{ double e_94481 = 0.0;
for (; (e_94481 < 38.0); (e_94481 = (e_94481 + 1.0))) {
{
double x_94482 = ({ double t225760 = ((-96.0) + (e_94481 * 5.0)); (t225760 + (2.4 * double(i32(y_94480) & i32(1.0)))); }); double h4_94483 = ({ double t225761 = f15748(x_94482); (t225761 * (1.0 - (y_94480 * 0.2))); });
if ((h4_94483 > 3.0)) {
(void)({ const Value t225762[] = {K2_94466, P15_94469, Value(x_94482), Value((9.0 + (4.0 * num(({ const Value t225763[] = {s2_94472, Value(e_94481), Value(y_94480)}; call(G.hash_268, undefined, t225763, uint32_t(3)); }))))), (less(({ const Value t225764[] = {s2_94472, Value(e_94481), Value((y_94480 + 9.0))}; call(G.hash_268, undefined, t225764, uint32_t(3)); }), Value(0.7), 0) ? TX(2388) : TX(2389)), ({ const Value t225765[] = {Value(({ double t225766 = e_94481; (t225766 + y_94480); })), Value(6.0)}; call(G.mod2_3980, undefined, t225765, uint32_t(2)); }), (white2_94471 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94483 - 3.0))}; call(G.grow2_3967, undefined, t225762, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225767 = P15_94469; ({ const Value t225768[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94473, Value(false)}; invoke(t225767, NM(487), SITE(141235), t225768, uint32_t(3)); }); });
(void)({ const Value t225769 = P15_94469; ({ const Value t225770[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94473, Value(false)}; invoke(t225769, NM(487), SITE(141236), t225770, uint32_t(3)); }); });
Value l_94476 = Value(array()); double n3_94477 = 7.0;
{ double e_94484 = 0.0;
for (; (e_94484 <= n3_94477); (e_94484 = (e_94484 + 1.0))) {
{
double u_94485 = (e_94484 / n3_94477);
(void)({ const Value t225772 = l_94476; ({ const Value t225773[] = {listed({listed({Value(((-30.0) + (25.0 * u_94485))), Value(((62.0 * u_94485) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94485))), Value(((62.0 * u_94485) + 6.0))})})}; invoke(t225772, NM(2), SITE(141237), t225773, uint32_t(1)); }); });
}
} }
(void)({ const Value t225774 = P15_94469; ({ const Value t225775[] = {l_94476, ({ const Value t225776[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94470, undefined, t225776, uint32_t(1)); }), Value(1.0)}; invoke(t225774, NM(210), SITE(141238), t225775, uint32_t(3)); }); });
(void)({ const Value t225777 = P15_94469; ({ const Value t225778[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94468, NM(49), SITE(141239)), Value(0.7)}; invoke(t225777, NM(210), SITE(141240), t225778, uint32_t(3)); }); });
{ double e_94486 = 0.0;
for (; (e_94486 < 9.0); (e_94486 = (e_94486 + 1.0))) {
{
double u_94487 = Jmod(({ double t225780 = (num(get(K2_94466, NM(507), SITE(141241))) * 0.008); (t225780 + (e_94486 / 9.0)); }), 1.0);
(void)({ const Value t225781 = P15_94469; ({ const Value t225782[] = {Value(((-31.0) + (25.0 * u_94487))), Value(((62.0 * u_94487) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225783[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94470, undefined, t225783, uint32_t(1)); }), Value(false)}; invoke(t225781, NM(488), SITE(141242), t225782, uint32_t(6)); }); });
}
} }
(void)({ const Value t225784 = P15_94469; ({ const Value t225785[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225786[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94470, undefined, t225786, uint32_t(1)); })}; invoke(t225784, NM(488), SITE(141243), t225785, uint32_t(5)); }); });
(void)({ const Value t225787 = P15_94469; ({ const Value t225788[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225789[] = {(white2_94471 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94470, undefined, t225789, uint32_t(1)); })}; invoke(t225787, NM(487), SITE(141244), t225788, uint32_t(2)); }); });
if ((white2_94471 && less(get(get(K2_94466, NM(207), SITE(141245)), NM(502), SITE(141246)), Value(0.3), 1))) {
{ double e_94488 = 0.0;
for (; (e_94488 < 14.0); (e_94488 = (e_94488 + 1.0))) {
{
const Value t225792 = listOf(({ Value t225791 = get(K2_94466, NM(507), SITE(141247)); f380(t225791, Value(0.022), Value(e_94488), Value(47.0)); })); Value u_94489 = element(t225792, 0.0); Value r4_94490 = element(t225792, 1.0); double a2_94491 = ({ double t225793 = (num(u_94489) * 10.0); Jmin(Jmin(1.0, t225793), ((1.0 - num(u_94489)) * 10.0)); });
(void)({ const Value t225794 = P15_94469; ({ const Value t225795[] = {({ Value t225802 = ({ const Value t225796[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225797[] = {Value(1.0)}; call(r4_94490, undefined, t225797, uint32_t(1)); }))))), u_94489}; call(G.mix3_265, undefined, t225796, uint32_t(3)); }); add(t225802, Value(({ double t225801 = (2.5 + (3.0 * num(({ const Value t225798[] = {Value(2.0)}; call(r4_94490, undefined, t225798, uint32_t(1)); })))); (t225801 * std::sin(({ double t225800 = (num(u_94489) * (24.0 + (12.0 * num(({ const Value t225799[] = {Value(3.0)}; call(r4_94490, undefined, t225799, uint32_t(1)); }))))); (t225800 + e_94488); }))); }))); }), Value((58.0 - (56.0 * num(u_94489)))), Value(0.7), ({ const Value t225803 = K2_94466; ({ const Value t225804[] = {({ const Value t225805 = K2_94466; ({ const Value t225806[] = {get(({ const Value t225807 = K2_94466; ({ const Value t225808[] = {Value(e_94488)}; invoke(t225807, NM(578), SITE(141248), t225808, uint32_t(1)); }); }), NM(588), SITE(141249))}; invoke(t225805, NM(1602), SITE(141250), t225806, uint32_t(1)); }); }), Value(a2_94491)}; invoke(t225803, NM(479), SITE(141251), t225804, uint32_t(2)); }); }), Value(false)}; invoke(t225794, NM(349), SITE(141252), t225795, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225809[] = {K2_94466}; call(G.eve3_3926, undefined, t225809, uint32_t(1)); }), Value(0.2), 1) && white2_94471) && less(({ const Value t225810[] = {K2_94466}; call(G.hourOf_3915, undefined, t225810, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225811[] = {K2_94466}; call(G.hourOf_3915, undefined, t225811, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94492 = 0.0;
for (; (e_94492 < 7.0); (e_94492 = (e_94492 + 1.0))) {
(void)({ const Value t225813 = T6_94468; ({ const Value t225814[] = {({ const Value t225815 = P15_94469; ({ const Value t225816[] = {Value(((-28.0) + (4.0 * e_94492)))}; invoke(t225815, NM(481), SITE(141253), t225816, uint32_t(1)); }); }), ({ const Value t225817 = P15_94469; ({ const Value t225818[] = {Value((6.0 + (9.0 * e_94492)))}; invoke(t225817, NM(485), SITE(141254), t225818, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225813, NM(66), SITE(141255), t225814, uint32_t(4)); }); });
} }
}
return undefined;
}
// logs 127286
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95298 = c[0]; Value q2_95299 = c[1]; Value T6_95300 = c[2]; 
Value P15_95301 = ({ const Value t228095[] = {K2_95298, T6_95300}; call(G.at11_4073, undefined, t228095, uint32_t(2)); }); Value f3_95302 = ({ const Value t228096[] = {K2_95298}; call(G.near6_3193, undefined, t228096, uint32_t(1)); });
(void)({ const Value t228097 = T6_95300; ({ const Value t228098[] = {get(T6_95300, NM(7), SITE(142548)), get(T6_95300, NM(8), SITE(142549)), Value(2.4)}; invoke(t228097, NM(239), SITE(142550), t228098, uint32_t(3)); }); });
{ double y_95303 = 0.0;
for (; (y_95303 < 3.0); (y_95303 = (y_95303 + 1.0))) {
{ double e_95304 = 0.0;
for (; ({ double t228101 = e_95304; (t228101 < (5.0 - y_95303)); }); (e_95304 = (e_95304 + 1.0))) {
(void)({ const Value t228102 = P15_95301; ({ const Value t228103[] = {Value(({ double t228104 = ((-1.8) + (e_95304 * 0.82)); (t228104 + (y_95303 * 0.41)); })), Value((0.4 + (y_95303 * 0.7))), Value(0.4), ({ const Value t228105[] = {({ const Value t228106[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t228107[] = {get(q2_95299, NM(532), SITE(142551)), Value(e_95304), Value(y_95303)}; call(G.hash_268, undefined, t228107, uint32_t(3)); })}; call(G.rgb9_3921, undefined, t228106, uint32_t(3)); })}; call(f3_95302, undefined, t228105, uint32_t(1)); })}; invoke(t228102, NM(349), SITE(142552), t228103, uint32_t(4)); }); });
} }
} }
(void)({ const Value t228108 = P15_95301; ({ const Value t228109[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t228110[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_95302, undefined, t228110, uint32_t(1)); }), Value(1.8)}; invoke(t228108, NM(210), SITE(142553), t228109, uint32_t(3)); }); });
return undefined;
}
// dry4 127865
Value w15929(const Call& c) { (void)c;     Value e_95548 = c[0]; 
return Value(less(get(get(e_95548, NM(504), SITE(142877)), NM(542), SITE(142878)), Value(0.15), 0));
}
// hills3 127900
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value X_95600 = c[0]; Value z_95601 = c[1]; Value base11_95602 = c[2]; Value k_95603 = c[3]; Value sd_95604 = c[4]; Value w_95605 = c[5]; 
Value n3_95606 = ({ const Value t228736[] = {sd_95604, k_95603, X_95600, Value(((num(z_95601) * 0.4) + 180.0)), Value(((num(z_95601) * 0.15) + 60.0)), Value(((num(z_95601) * 0.05) + 20.0))}; call(G.N35_4123, undefined, t228736, uint32_t(6)); }); double off3_95607 = Jmax(0.0, (num(z_95601) - 42.0)); Value r4_95608 = ({ const Value t228737[] = {sd_95604, add(k_95603, Value(100.0)), X_95600, Value(((num(z_95601) * 0.24) + 190.0))}; call(G.ribs2_4125, undefined, t228737, uint32_t(4)); }); Value view10_95609 = ({ const Value t228738[] = {w_95605, X_95600}; call(G.open6_4131, undefined, t228738, uint32_t(2)); }); double side8_95610 = ({ Value t228741 = ({ const Value t228739[] = {({ const Value t228740[] = {sd_95604, Value(610.0), Value((num(X_95600) / 900.0))}; call(G.noise_269, undefined, t228740, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228739, uint32_t(3)); }); (num(t228741) * (1.0 - (0.95 * num(view10_95609)))); });
if (less(z_95601, Value(60.0), 0)) {
return add(base11_95602, Value(((off3_95607 * 0.06) * side8_95610)));
}
return ({ Value t228745 = ({ Value t228744 = add(base11_95602, Value((((side8_95610 * Jmin(off3_95607, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95608)))))); add(t228744, Value(({ double t228743 = (less(z_95601, Value(420.0), 1) ? ({ double t228742 = (60.0 + ((Jmin(num(z_95601), 6000.0) * 0.052) * num(r4_95608))); (t228742 + (less(z_95601, Value(8000.0), 1) ? (500.0 * num(r4_95608)) : 0.0)); }) : 0.0); (t228743 * (1.0 - (0.9 * num(view10_95609)))); }))); }); add(t228745, Value(((Jmin(off3_95607, 300.0) * 0.04) * num(n3_95606)))); });
}
// glide 128612
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value d_95695 = c[0]; 
return Value((less(d_95695, Value(G.PLAIN4_4160), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95695) - G.PLAIN4_4160)))));
}
// bent 129131
Value w16039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96027 = c[0]; 
return Value(!(({ Value t229529 = element(a2_96027, 1.0); less(t229529, Value((num(element(a2_96027, 0.0)) * 1.11)), 1); }) && ({ Value t229530 = element(a2_96027, 1.0); less(t229530, Value((num(element(a2_96027, 2.0)) * 1.25)), 1); })));
}
// dim6 129887
Value w16082(const Call& c) { (void)c;     Value c2_96165 = c[0]; Value k_96166 = c[1]; 
return listed({Value((num(element(c2_96165, 0.0)) * num(k_96166))), Value((num(element(c2_96165, 1.0)) * num(k_96166))), Value((num(element(c2_96165, 2.0)) * num(k_96166)))});
}
// pines 129902
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96178 = c[0]; Value X_96179 = c[1]; 
if (!equal(get(get(get(sc_96178, NM(4), SITE(143649)), NM(104), SITE(143650)), NM(80), SITE(143651)), TX(527))) {
return Value(0.0);
}
const Value t229788 = listOf(({ const Value t229786 = get(sc_96178, NM(4), SITE(143652)); ({ const Value t229787[] = {X_96179}; invoke(t229786, NM(658), SITE(143653), t229787, uint32_t(1)); }); })); Value a2_96180 = element(t229788, 0.0); Value b_96181 = element(t229788, 1.0); Value t_96182 = element(t229788, 2.0); Value R6_96183 = get(get(sc_96178, NM(104), SITE(143654)), NM(619), SITE(143655));
return ({ const Value t229789[] = {Value((truthy(get(element(R6_96183, a2_96180), NM(1679), SITE(143656))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_96183, b_96181), NM(1679), SITE(143657))) ? 1.0 : 0.0)), t_96182}; call(G.mix3_265, undefined, t229789, uint32_t(3)); });
}
// passhotel 131410
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value l_96720 = c[0]; Value i_96721 = c[1]; 
Value c2_96722 = ({ Value t230550 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t230550, Jmod(double(i32(num(get(i_96721, NM(516), SITE(144054)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t230551(listed({Value(28.7), Value(31.9)})); t230551.next();) { Value o_96723 = t230551.now();
(void)({ const Value t230552[] = {l_96720, Value((-2.8)), o_96723, Value(6.5), Value(1.0), Value(1.35), c2_96722}; call(G.endWindow_4309, undefined, t230552, uint32_t(7)); });
}
return undefined;
}
// function 131928
Value w16228(const Call& c) { (void)c;   const Value f3_97007 = c.fn->held_()[0]; const Value b_97008 = c.fn->held_()[1];  Value i_97038 = c[0]; 
return Value((num(({ Value t231032 = element(f3_97007, i_97038); add(t231032, element(b_97008, i_97038)); })) / 2.0));
}
// turn 133215
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97437 = c[0]; Value X_97438 = c[1]; Value d_97439 = c[2]; Value a2_97440 = c[3]; 
double u_97441 = std::cos(num(a2_97440)); double v_97442 = std::sin(num(a2_97440));
{ Value i_97443 = i0_97437;
for (; ({ Value t231591 = i_97443; less(t231591, lengthOf(get(self, NM(116), SITE(144679)), SITE(144680)), 0); }); (i_97443 = Value((num(i_97443) + 1.0)))) {
{
Value f3_97444 = ({ Value t231592 = get(self, NM(116), SITE(144681)); element(t231592, i_97443); });
(void)({ const Value t231595 = ({ const Value t231593 = get(f3_97444, NM(124), SITE(144682)); ({ const Value t231594[] = {Value(function(w16298, "", 1, {X_97438, Value(u_97441), d_97439, Value(v_97442)}, 2))}; invoke(t231593, NM(16), SITE(144683), t231594, uint32_t(1)); }); }); set(f3_97444, NM(124), t231595, SITE(144684)); t231595; });
(void)({ const Value t231600 = ({ const Value t231596 = global(NM(14), SITE(144685)); ({ Arr* t231597 = array(1); spread(t231597, ({ const Value t231598 = get(f3_97444, NM(124), SITE(144686)); ({ const Value t231599[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t231598, NM(16), SITE(144687), t231599, uint32_t(1)); }); })); const Value t231597r = invoke(t231596, NM(134), SITE(144688), t231597->a, uint32_t(t231597->n)); keep(t231597); t231597r; }); }); set(f3_97444, NM(473), t231600, SITE(144689)); t231600; });
}
} }
return undefined;
}
// up 133985
Value w16377(const Call& c) { (void)c;      
return TX(2601);
}
// build 133985
Value w16378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98018 = c[0]; Value X_98019 = c[1]; Value near14_98020 = c[2]; Value s2_98021 = c[3]; 
(void)({ const Value t232795 = K2_98018; ({ const Value t232796[] = {add(X_98019, Value(12.0)), Value(5.0)}; invoke(t232795, NM(81), SITE(145208), t232796, uint32_t(2)); }); });
if (less(near14_98020, Value(0.04), 1)) {
(void)({ const Value t232797[] = {K2_98018, Value((num(X_98019) - 4.0)), add(X_98019, Value(30.0)), Value(9.0)}; call(G.rope2_4402, undefined, t232797, uint32_t(4)); });
}
Value x_98022 = add(X_98019, Value(1.0));
if ((less(s2_98021, Value(0.0), 0) && equal(get(K2_98018, NM(126), SITE(145209)), Value(0.0)))) {
{
(void)({ const Value t232798 = K2_98018; ({ const Value t232799[] = {add(x_98022, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4390, NM(1626), SITE(145210)), Value(3.0)}; invoke(t232798, NM(1844), SITE(145211), t232799, uint32_t(5)); }); });
(void)({ const Value t232800 = K2_98018; ({ const Value t232801[] = {add(x_98022, Value(2.0)), add(x_98022, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4390, NM(559), SITE(145212))}; invoke(t232800, NM(488), SITE(145213), t232801, uint32_t(7)); }); });
(void)({ const Value t232802 = K2_98018; ({ const Value t232803[] = {add(x_98022, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232802, NM(1785), SITE(145214), t232803, uint32_t(4)); }); });
(void)({ const Value t232804 = K2_98018; ({ const Value t232805[] = {add(x_98022, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232804, NM(1785), SITE(145215), t232805, uint32_t(4)); }); });
(void)({ const Value t232806 = K2_98018; ({ const Value t232807[] = {add(x_98022, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232806, NM(1023), SITE(145216), t232807, uint32_t(3)); }); });
(void)({ const Value t232808 = K2_98018; ({ const Value t232809[] = {add(x_98022, Value(10.0)), Value(13.0)}; invoke(t232808, NM(1846), SITE(145217), t232809, uint32_t(2)); }); });
(void)(x_98022 = add(x_98022, Value(18.0)));
}
}
while (({ Value t232810 = x_98022; less(t232810, add(X_98019, Value(22.0)), 0); })) {
{
Value q2_98023 = ({ const Value t232811 = K2_98018; invoke(t232811, NM(61), SITE(145218), nullptr, uint32_t(0)); });
if (({ Value t232813 = ({ const Value t232812 = K2_98018; invoke(t232812, NM(61), SITE(145219), nullptr, uint32_t(0)); }); less(t232813, Value((0.25 + (0.75 * num(near14_98020)))), 1); })) {
{
(void)(x_98022 = add(x_98022, Value(6.0)));
continue;
}
}
if (less(q2_98023, Value(0.3), 0)) {
{
(void)({ const Value t232814 = K2_98018; ({ const Value t232815[] = {x_98022, Value((11.0 + (3.0 * num(({ const Value t232816 = K2_98018; invoke(t232816, NM(61), SITE(145220), nullptr, uint32_t(0)); }))))), ({ const Value t232817 = K2_98018; ({ const Value t232818[] = {G.CARS3_4393}; invoke(t232817, NM(1137), SITE(145221), t232818, uint32_t(1)); }); }), Value(3.0)}; invoke(t232814, NM(1847), SITE(145222), t232815, uint32_t(4)); }); });
(void)(x_98022 = add(x_98022, Value(6.4)));
}
} else {
if (less(q2_98023, Value(0.55), 0)) {
{
double d_98024 = (11.0 + (2.0 * num(({ const Value t232819 = K2_98018; invoke(t232819, NM(61), SITE(145223), nullptr, uint32_t(0)); }))));
(void)({ const Value t232820 = K2_98018; ({ const Value t232821[] = {x_98022, Value(d_98024), Value(3.4), ({ const Value t232822 = K2_98018; ({ const Value t232823[] = {G.TENTS_4391}; invoke(t232822, NM(1137), SITE(145224), t232823, uint32_t(1)); }); })}; invoke(t232820, NM(1844), SITE(145225), t232821, uint32_t(4)); }); });
{ double i_98025 = 0.0;
for (; (i_98025 < 3.0); (i_98025 = (i_98025 + 1.0))) {
(void)({ const Value t232825 = K2_98018; ({ const Value t232826[] = {({ Value t232827 = add(x_98022, Value(0.6)); add(t232827, Value(i_98025)); }), Value((d_98024 + 0.9))}; invoke(t232825, NM(3416), SITE(145226), t232826, uint32_t(2)); }); });
} }
(void)(x_98022 = add(x_98022, Value(4.6)));
}
} else {
if (less(q2_98023, Value(0.72), 0)) {
{
(void)({ const Value t232828 = K2_98018; ({ const Value t232829[] = {x_98022, Value((15.0 + (4.0 * num(({ const Value t232830 = K2_98018; invoke(t232830, NM(61), SITE(145227), nullptr, uint32_t(0)); })))))}; invoke(t232828, NM(1846), SITE(145228), t232829, uint32_t(2)); }); });
(void)({ const Value t232831 = K2_98018; ({ const Value t232832[] = {add(x_98022, Value(5.4)), Value(12.6), ({ const Value t232833 = K2_98018; ({ const Value t232834[] = {G.TENTS_4391}; invoke(t232833, NM(1137), SITE(145229), t232834, uint32_t(1)); }); })}; invoke(t232831, NM(1842), SITE(145230), t232832, uint32_t(3)); }); });
(void)({ const Value t232835 = K2_98018; ({ const Value t232836[] = {add(x_98022, Value(4.5)), Value(12.8)}; invoke(t232835, NM(3416), SITE(145231), t232836, uint32_t(2)); }); });
(void)(x_98022 = add(x_98022, Value(8.0)));
}
} else {
if (less(q2_98023, Value(0.86), 0)) {
{
(void)({ const Value t232837 = K2_98018; ({ const Value t232838[] = {x_98022, Value(14.0), ({ const Value t232839 = K2_98018; ({ const Value t232840[] = {G.CARS3_4393}; invoke(t232839, NM(1137), SITE(145232), t232840, uint32_t(1)); }); })}; invoke(t232837, NM(1843), SITE(145233), t232838, uint32_t(3)); }); });
(void)(x_98022 = add(x_98022, Value(6.6)));
}
} else {
{
(void)({ const Value t232841 = K2_98018; ({ const Value t232842[] = {x_98022, Value(12.0)}; invoke(t232841, NM(81), SITE(145234), t232842, uint32_t(2)); }); });
(void)({ const Value t232843 = K2_98018; ({ const Value t232844[] = {add(x_98022, Value(1.4)), Value(12.0), ({ const Value t232845 = K2_98018; ({ const Value t232846[] = {G.TENTS_4391}; invoke(t232845, NM(1137), SITE(145235), t232846, uint32_t(1)); }); })}; invoke(t232843, NM(1842), SITE(145236), t232844, uint32_t(3)); }); });
(void)({ const Value t232847 = K2_98018; ({ const Value t232848[] = {add(x_98022, Value(0.7)), Value(12.2)}; invoke(t232847, NM(3416), SITE(145237), t232848, uint32_t(2)); }); });
(void)({ const Value t232849 = K2_98018; ({ const Value t232850[] = {add(x_98022, Value(2.0)), Value(12.2)}; invoke(t232849, NM(3416), SITE(145238), t232850, uint32_t(2)); }); });
(void)(x_98022 = add(x_98022, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_98018, NM(126), SITE(145239))), 3.0) == 0.0) && less(X_98019, Value(420.0), 0))) {
(void)({ const Value t232851 = K2_98018; ({ const Value t232852[] = {Value((num(X_98019) - 2.6)), Value(3.4)}; invoke(t232851, NM(3414), SITE(145240), t232852, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_98018, NM(126), SITE(145241))), 3.0) == 1.0)) {
(void)({ const Value t232853 = K2_98018; ({ const Value t232854[] = {Value((num(X_98019) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232853, NM(3415), SITE(145242), t232854, uint32_t(4)); }); });
}
return undefined;
}
// line10 136283
Value f16528(Value a2_98750, Value b_98751, Value every2_98752, Value more8_98753) { if (missing(more8_98753)) more8_98753 = Value(array()); 
Value l_98754 = listed({a2_98750});
{ Value s2_98755 = Value((std::floor(((num(a2_98750) / num(every2_98752)) + 1.001)) * num(every2_98752)));
for (; ({ Value t234744 = s2_98755; less(t234744, Value((num(b_98751) - 0.01)), 0); }); (void)(s2_98755 = add(s2_98755, every2_98752))) {
(void)({ const Value t234745 = l_98754; ({ const Value t234746[] = {s2_98755}; invoke(t234745, NM(2), SITE(146459), t234746, uint32_t(1)); }); });
} }
(void)({ const Value t234747 = l_98754; ({ const Value t234748[] = {b_98751}; invoke(t234747, NM(2), SITE(146460), t234748, uint32_t(1)); }); });
for (Walk t234749(more8_98753); t234749.next();) { Value m3_98756 = t234749.now();
if ((less(m3_98756, add(a2_98750, Value(0.3)), 1) && less(m3_98756, Value((num(b_98751) - 0.3)), 0))) {
(void)({ const Value t234750 = l_98754; ({ const Value t234751[] = {m3_98756}; invoke(t234750, NM(2), SITE(146461), t234751, uint32_t(1)); }); });
}
}
return ({ const Value t234754 = ({ const Value t234752 = l_98754; ({ const Value t234753[] = {Value(function(w16529, "", 2, {}, 2))}; invoke(t234752, NM(78), SITE(146462), t234753, uint32_t(1)); }); }); ({ const Value t234755[] = {Value(function(w16530, "", 3, {}, 2))}; invoke(t234754, NM(70), SITE(146463), t234755, uint32_t(1)); }); });
}
Value w16528(const Call& c) { (void)c;  return Value(f16528(c[0], c[1], c[2], c[3])); }
// dome 136649
Value w16607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99191 = c[0]; Value d_99192 = c[1]; 
const Value t235433 = k_99191; needObject(t235433); Value sc_99193 = get(t235433, NM(1254), SITE(146736)); Value L5_99194 = get(t235433, NM(207), SITE(146737)); Value F6_99195 = get(t235433, NM(514), SITE(146738)); Value pt_99196 = get(t235433, NM(3443), SITE(146739)); Value band7_99197 = get(t235433, NM(417), SITE(146740)); Value line10_99198 = get(t235433, NM(49), SITE(146741)); Value fine2_99199 = get(t235433, NM(285), SITE(146742)); Value out10_99200 = get(t235433, NM(143), SITE(146743)); Value S03_99201 = get(t235433, NM(3444), SITE(146744)); Value S110_99202 = get(t235433, NM(3445), SITE(146745)); Value M7_99203 = get(t235433, NM(1424), SITE(146746)); Value w_99204 = get(self, NM(4), SITE(146747)); double a2_99205 = Jmax(num(S03_99201), (({ Value t235434 = get(d_99192, NM(331), SITE(146748)); (num(t235434) - num(get(d_99192, NM(329), SITE(146749)))); }) + 1.0)); double b_99206 = Jmin(num(S110_99202), (num(({ Value t235435 = get(d_99192, NM(331), SITE(146750)); add(t235435, get(d_99192, NM(329), SITE(146751))); })) - 1.0)); Value G23_99207 = ({ const Value t235436 = w_99204; ({ const Value t235437[] = {get(d_99192, NM(331), SITE(146752))}; invoke(t235436, NM(42), SITE(146753), t235437, uint32_t(1)); }); }); double nu_99208 = 40.0; double nv_99209 = 7.0; Value stops2_99210 = ({ const Value t235438 = get(out10_99200, NM(100), SITE(146754)); ({ const Value t235439[] = {Value(function(w16608, "", 1, {}, 2))}; invoke(t235438, NM(70), SITE(146755), t235439, uint32_t(1)); }); }); Value stopNear_99211 = Value(function(w16609, "stopNear", 1, {stops2_99210}, 2));
if ((b_99206 > a2_99205)) {
{
Value l_99225 = ({ const Value t235440[] = {Value(a2_99205), Value(b_99206), Value((truthy(fine2_99199) ? 10.0 : 40.0)), ({ const Value t235441 = get(M7_99203, NM(2939), SITE(146756)); ({ const Value t235442[] = {Value(function(w16611, "", 1, {}, 2))}; invoke(t235441, NM(206), SITE(146757), t235442, uint32_t(1)); }); })}; call(line10_99198, undefined, t235440, uint32_t(4)); }); Value Z7_99227 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_99228 = ({ const Value t235445 = ({ const Value t235443 = Z7_99227; ({ const Value t235444[] = {Value(function(w16613, "", 2, {}, 2))}; invoke(t235443, NM(16), SITE(146758), t235444, uint32_t(1)); }); }); invoke(t235445, NM(59), SITE(146759), nullptr, uint32_t(0)); });
(void)({ const Value t235446 = rows6_99228; ({ const Value t235447[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t235446, NM(2), SITE(146760), t235447, uint32_t(1)); }); });
(void)({ const Value t235448 = self; ({ const Value t235449[] = {k_99191, l_99225, ({ const Value t235450[] = {made(SHAPE(1942), {w_99204}), ({ const Value t235451[] = {w_99204, d_99192, Value((-1.0))}; call(G.place32_3745, undefined, t235451, uint32_t(3)); })}; call(G.lookAt_3747, undefined, t235450, uint32_t(2)); }), rows6_99228, Value(2600.0), Value(0.0), stopNear_99211, Value(function(w16614, "", 3, {d_99192}, 2))}; invoke(t235448, NM(611), SITE(146761), t235449, uint32_t(8)); }); });
double p_99229 = Jmax(a2_99205, num(get(d_99192, NM(103), SITE(146762)))); double q2_99230 = Jmin(b_99206, num(get(d_99192, NM(101), SITE(146763))));
if ((q2_99230 > p_99229)) {
(void)({ const Value t235452 = self; ({ const Value t235453[] = {k_99191, d_99192, Value(p_99229), Value(q2_99230), Value(0.0), stopNear_99211}; invoke(t235452, NM(1819), SITE(146764), t235453, uint32_t(6)); }); });
}
(void)({ const Value t235454 = self; ({ const Value t235455[] = {k_99191, d_99192, l_99225, Value(a2_99205), Value(b_99206), Value(3.0)}; invoke(t235454, NM(459), SITE(146765), t235455, uint32_t(6)); }); });
}
}
Value C7_99213 = ({ const Value t235456[] = {({ const Value t235457[] = {get(d_99192, NM(331), SITE(146766))}; call(F6_99195, undefined, t235457, uint32_t(1)); }), Value((30.0 - num(get(d_99192, NM(1753), SITE(146767))))), Value(0.0)}; call(pt_99196, undefined, t235456, uint32_t(3)); }); Value pts3_99219 = construct(global(NM(653), SITE(146768)), nullptr, uint32_t(0));

{ double i_99276 = 0.0;
for (; (i_99276 < nu_99208); (i_99276 = (i_99276 + 1.0))) {
{
double u_99277 = ((((i_99276 + 0.5) / nu_99208) * M_PI) * 2.0);
if ((!f16621(({ Value t235459 = get(d_99192, NM(331), SITE(146769)); add(t235459, Value((num(get(d_99192, NM(329), SITE(146770))) * std::cos(u_99277)))); }), S03_99201, S110_99202) && ({ double t235461 = std::fabs(({ Value t235460 = get(d_99192, NM(331), SITE(146771)); (num(t235460) - (num(add(S03_99201, S110_99202)) / 2.0)); })); less(Value(t235461), add(get(d_99192, NM(329), SITE(146772)), Value(500.0)), 1); }))) {
continue;
}
{ double j_99278 = 0.0;
for (; (j_99278 < nv_99209); (j_99278 = (j_99278 + 1.0))) {
{
Value p_99279 = ({ double t235463 = i_99276; f16622(t235463, j_99278, nu_99208, pts3_99219, nv_99209, d_99192, F6_99195, pt_99196, G23_99207, out10_99200); }); Value q2_99280 = ({ double t235464 = (i_99276 + 1.0); f16622(t235464, j_99278, nu_99208, pts3_99219, nv_99209, d_99192, F6_99195, pt_99196, G23_99207, out10_99200); }); Value r4_99281 = ({ double t235465 = (i_99276 + 1.0); f16622(t235465, (j_99278 + 1.0), nu_99208, pts3_99219, nv_99209, d_99192, F6_99195, pt_99196, G23_99207, out10_99200); }); Value g_99282 = ({ double t235466 = i_99276; f16622(t235466, (j_99278 + 1.0), nu_99208, pts3_99219, nv_99209, d_99192, F6_99195, pt_99196, G23_99207, out10_99200); }); double X_99283 = (num(({ Value t235469 = ({ Value t235468 = ({ Value t235467 = element(p_99279, 3.0); add(t235467, element(q2_99280, 3.0)); }); add(t235468, element(r4_99281, 3.0)); }); add(t235469, element(g_99282, 3.0)); })) / 4.0);
if (!f16621(Value(X_99283), S03_99201, S110_99202)) {
continue;
}
bool main_99284 = !truthy(Jmod(i_99276, 4.0)); Value st6_99285 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_99286 = ({ const Value t235470[] = {get(d_99192, NM(516), SITE(146773)), Value(i_99276), Value(j_99278)}; call(G.hash_268, undefined, t235470, uint32_t(3)); });
if (truthy(({ const bool t235471 = main_99284; t235471 ? Value(t235471) : fine2_99199; }))) {
(void)f16623(p_99279, g_99282, (main_99284 ? (truthy(fine2_99199) ? 2.4 : 3.4) : 1.1), st6_99285, C7_99213, d_99192, L5_99194);
}
bool cut3_99288 = (((j_99278 == 0.0) && (({ Value t235472 = element(p_99279, 4.0); Jmin(num(t235472), num(element(q2_99280, 4.0))); }) < 4.6)) && (({ Value t235473 = element(p_99279, 4.0); Jmax(num(t235473), num(element(q2_99280, 4.0))); }) > (-9.6))); Value ts_99289 = (cut3_99288 ? ({ const Value t235476 = ({ const Value t235474 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t235475[] = {Value(function(w16626, "", 1, {p_99279, q2_99280}, 2))}; invoke(t235474, NM(16), SITE(146774), t235475, uint32_t(1)); }); }); ({ const Value t235477[] = {Value(function(w16627, "", 2, {}, 2))}; invoke(t235476, NM(78), SITE(146775), t235477, uint32_t(1)); }); }) : null); Value runs5_99290 = (cut3_99288 ? ({ const Value t235478 = listed({listed({Value(0.0), element(ts_99289, 0.0)}), listed({element(ts_99289, 1.0), Value(1.0)})}); ({ const Value t235479[] = {Value(function(w16628, "", 1, {}, 2))}; invoke(t235478, NM(70), SITE(146776), t235479, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t235481 = ({ const bool t235480 = (j_99278 == 0.0); t235480 ? Value(t235480) : fine2_99199; }); truthy(t235481) ? t235481 : Value((Jmod(j_99278, 2.0) == 0.0)); }))) {
for (Walk t235482(runs5_99290); t235482.next();) { const Value t235483 = listOf(t235482.now()); Value t0_99298 = element(t235483, 0.0); Value t1_99299 = element(t235483, 1.0);
(void)({ Value t235484 = f16625(p_99279, q2_99280, t0_99298); Value t235485 = f16625(p_99279, q2_99280, t1_99299); f16623(t235484, t235485, ((j_99278 == 0.0) ? 3.0 : (truthy(fine2_99199) ? 1.1 : 1.8)), st6_99285, C7_99213, d_99192, L5_99194); });
}
}
if (truthy(get(self, NM(211), SITE(146777)))) {
{
Value c2_99300 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_99301 = (0.035 + ((0.075 * num(die2_99286)) * num(die2_99286)));
if (!cut3_99288) {
(void)({ const Value t235486 = self; ({ const Value t235487[] = {p_99279, q2_99280, r4_99281, g_99282, c2_99300, Value(al_99301)}; invoke(t235486, NM(1062), SITE(146778), t235487, uint32_t(6)); }); });
} else {
{
for (Walk t235488(runs5_99290); t235488.next();) { const Value t235489 = listOf(t235488.now()); Value t02_99309 = element(t235489, 0.0); Value t12_99310 = element(t235489, 1.0);
(void)({ const Value t235490 = self; ({ const Value t235491[] = {f16625(p_99279, q2_99280, t02_99309), f16625(p_99279, q2_99280, t12_99310), f16625(g_99282, r4_99281, t12_99310), f16625(g_99282, r4_99281, t02_99309), c2_99300, Value(al_99301)}; invoke(t235490, NM(1062), SITE(146779), t235491, uint32_t(6)); }); });
}
const Value t235492 = listOf(ts_99289); Value t0_99302 = element(t235492, 0.0); Value t1_99303 = element(t235492, 1.0); Value A3_99304 = f16625(p_99279, q2_99280, t0_99302); Value B14_99305 = f16625(p_99279, q2_99280, t1_99303); Value C22_99306 = f16625(g_99282, r4_99281, t1_99303); Value D22_99307 = f16625(g_99282, r4_99281, t0_99302); double h4_99308 = (9.9 / Jmax(10.0, ({ Value t235493 = element(D22_99307, 1.0); (num(t235493) - num(element(A3_99304, 1.0))); })));
(void)({ const Value t235494 = self; ({ const Value t235495[] = {f16625(A3_99304, D22_99307, Value(h4_99308)), f16625(B14_99305, C22_99306, Value(h4_99308)), C22_99306, D22_99307, c2_99300, Value(al_99301)}; invoke(t235494, NM(1062), SITE(146780), t235495, uint32_t(6)); }); });
}
}
}
}
if ((main_99284 && (j_99278 < nv_99209))) {
(void)({ const Value t235496 = get(out10_99200, NM(197), SITE(146781)); ({ const Value t235497[] = {made(SHAPE(2288), {({ const Value t235498 = g_99282; ({ const Value t235499[] = {Value(0.0), Value(3.0)}; invoke(t235498, NM(74), SITE(146782), t235499, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t235500 = (i_99276 * 9.0); (t235500 + j_99278); }))})}; invoke(t235496, NM(2), SITE(146783), t235497, uint32_t(1)); }); });
}
if ((j_99278 == 0.0)) {
for (Walk t235501(runs5_99290); t235501.next();) { const Value t235502 = listOf(t235501.now()); Value t0_99311 = element(t235502, 0.0); Value t1_99312 = element(t235502, 1.0);
{
Value p__99313 = p_99279; Value q__99314 = q2_99280;
{
Value p2_99315 = f16625(p__99313, q__99314, t0_99311); Value q3_99316 = f16625(p__99313, q__99314, t1_99312);

(void)({ const Value t235503 = L5_99194; ({ const Value t235504[] = {f16629(p2_99315), f16629(q3_99316), f16630(q3_99316), f16630(p2_99315), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t235503, NM(767), SITE(146784), t235504, uint32_t(6)); }); });
Value o_99319 = f16620(p2_99315, f16618(f16616(p2_99315, C7_99213)), 6.0); Value e_99320 = f16620(q3_99316, f16618(f16616(q3_99316, C7_99213)), 6.0);
(void)({ const Value t235505 = L5_99194; ({ const Value t235506[] = {f16630(p2_99315), f16630(q3_99316), listed({element(e_99320, 0.0), Value((num(element(e_99320, 1.0)) - 3.0)), element(e_99320, 2.0)}), listed({element(o_99319, 0.0), Value((num(element(o_99319, 1.0)) - 3.0)), element(o_99319, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t235505, NM(767), SITE(146785), t235506, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 137072
Value w16731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99761 = c.fn->held_()[0]; const Value D11_99755 = c.fn->held_()[1]; const Value side8_99760 = c.fn->held_()[2];  Value what_99762 = c[0]; Value e_99763 = c[1]; 
if (truthy(({ const Value t236185 = ({ const bool t236184 = !equal(what_99762, TX(2297)); t236184 ? Value(t236184) : get(e_99763, NM(1004), SITE(147354)); }); truthy(t236185) ? t236185 : Value(less(get(e_99763, NM(522), SITE(147355)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99764 = ({ const Value t236186 = Q6_99761; ({ const Value t236187[] = {get(e_99763, NM(481), SITE(147356))}; invoke(t236186, NM(103), SITE(147357), t236187, uint32_t(1)); }); }); double k_99765 = std::floor((num(s2_99764) / G.CHUNK_4484));
Value d_99766 = ({ const Value t236188 = D11_99755; ({ const Value t236189[] = {get(e_99763, NM(221), SITE(147358))}; invoke(t236188, NM(75), SITE(147359), t236189, uint32_t(1)); }); });
if (!truthy(d_99766)) {
(void)({ const Value t236190 = D11_99755; ({ const Value t236191[] = {get(e_99763, NM(221), SITE(147360)), (d_99766 = made(SHAPE(2294), {get(e_99763, NM(221), SITE(147361)), get(e_99763, NM(4), SITE(147362)), get(e_99763, NM(319), SITE(147363)), get(e_99763, NM(320), SITE(147364)), get(e_99763, NM(522), SITE(147365)), get(e_99763, NM(193), SITE(147366)), element(({ const Value t236192 = get(e_99763, NM(221), SITE(147367)); ({ const Value t236193[] = {TX(254)}; invoke(t236192, NM(20), SITE(147368), t236193, uint32_t(1)); }); }), 0.0)}))}; invoke(t236190, NM(76), SITE(147369), t236191, uint32_t(2)); }); });
}
(void)({ Value t236196 = d_99766; ({ const double t236195 = ({ Value t236194 = get(d_99766, NM(522), SITE(147370)); Jmin(num(t236194), num(get(e_99763, NM(522), SITE(147371)))); }); set(t236196, NM(522), Value(t236195), SITE(147372)); t236195; }); });
Value l_99767 = ({ const Value t236197 = get(self, NM(425), SITE(147373)); ({ const Value t236198[] = {Value(k_99765)}; invoke(t236197, NM(75), SITE(147374), t236198, uint32_t(1)); }); });
if (!truthy(l_99767)) {
(void)({ const Value t236199 = get(self, NM(425), SITE(147375)); ({ const Value t236200[] = {Value(k_99765), (l_99767 = Value(array()))}; invoke(t236199, NM(76), SITE(147376), t236200, uint32_t(2)); }); });
}
(void)({ const Value t236201 = l_99767; ({ const Value t236202[] = {made(SHAPE(2295), {d_99766, s2_99764, get(e_99763, NM(522), SITE(147377)), get(e_99763, NM(140), SITE(147378)), side8_99760, get(e_99763, NM(1201), SITE(147379))})}; invoke(t236201, NM(2), SITE(147380), t236202, uint32_t(1)); }); });
return undefined;
}
// constructor 137284
Value w16754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99907 = c[0]; Value id_99908 = c[1]; Value q2_99909 = c[2]; 
(void)({ const Value t236424[] = {M7_99907, id_99908, q2_99909}; superCall(self, c.fn, t236424, uint32_t(3), fresh); });
(void)({ const double t236425 = (G.SHEET2_4485 / 2.0); set(self, NM(3453), Value(t236425), SITE(147589)); t236425; });
return self;
}
// flow 139215
Value w16870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100268 = c[0]; Value rate_100269 = c[1]; Value dt_100270 = c[2]; 
Value a2_100271 = get(self, NM(808), SITE(148025));
(void)({ const Value t236966 = a2_100271; const Value t236967 = n3_100268; const Value t236968 = element(t236966, t236967); const Value t236969 = add(t236968, Value((num(rate_100269) * num(dt_100270)))); put(t236966, t236967, t236969); t236969; });
double k_100272 = double(i32(num(element(a2_100271, n3_100268))) | i32(0.0));
(void)({ const Value t236970 = a2_100271; const Value t236971 = n3_100268; const Value t236972 = element(t236970, t236971); const double t236973 = (num(t236972) - k_100272); put(t236970, t236971, Value(t236973)); t236973; });
return Value(Jmin(k_100272, 6.0));
}
// eased 141496
Value w16985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(548), SITE(148939))) && !truthy(get(get(self, NM(4), SITE(148940)), NM(457), SITE(148941)))));
}
// deep4 141703
bool f17007(Value x_100974, Value y_100975, Value l_100969, Value side8_100965) { 
return less(({ const Value t238620 = l_100969; ({ const Value t238621[] = {x_100974, y_100975, side8_100965}; invoke(t238620, NM(531), SITE(149245), t238621, uint32_t(3)); }); }), Value(1.2), 1);
}
// up 142437
Value w17152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101652 = c.fn->held_()[0];  Value X_101658 = c[0]; 
return ({ const Value t240127[] = {Value((16.0 - std::fabs((num(X_101658) - num(s2_101652))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t240127, uint32_t(3)); });
}
// wooded 142601
Value w17181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101833 = c[0]; Value S03_101834 = c[1]; Value S110_101835 = c[2]; Value tun_101836 = c[3]; Value all6_101837 = c[4]; Value RGN_101838 = c[5]; Value rl2_101839 = c[6]; 
Value w_101840 = get(self, NM(4), SITE(150767)); Value st6_101841 = get(self, NM(268), SITE(150768)); Value sd_101842 = get(w_101840, NM(516), SITE(150769)); Value g_101843 = ({ const Value t240348 = st6_101841; ({ const Value t240349[] = {Value(9.0), add(S03_101834, Value(50.0))}; invoke(t240348, NM(1809), SITE(150770), t240349, uint32_t(2)); }); });
if (!truthy(g_101843)) {
return undefined;
}
bool cedar_101844 = equal(get(get(w_101840, NM(104), SITE(150771)), NM(80), SITE(150772)), TX(531)); bool green5_101845 = (equal(get(get(w_101840, NM(104), SITE(150773)), NM(80), SITE(150774)), TX(56)) || equal(get(get(w_101840, NM(104), SITE(150775)), NM(80), SITE(150776)), TX(49))); Value thick_101846 = (cedar_101844 ? Value(0.85) : (green5_101845 ? Value((0.3 + (0.5 * num(({ const Value t240350[] = {({ const Value t240351[] = {add(S03_101834, Value(50.0))}; call(RGN_101838, undefined, t240351, uint32_t(1)); })}; call(G.clamp4_264, undefined, t240350, uint32_t(1)); }))))) : ({ const Value t240352[] = {Value((0.05 + (num(({ const Value t240353[] = {add(S03_101834, Value(50.0))}; call(RGN_101838, undefined, t240353, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t240352, uint32_t(3)); })));
for (Walk t240354(tun_101836); t240354.next();) { Value t_101847 = t240354.now();
{ Box* i_101848 = box(Value(std::ceil((({ double t240356 = Jmax(num(S03_101834), (num(get(t_101847, NM(103), SITE(150777))) - 12.0)); (t240356 - num(get(t_101847, NM(103), SITE(150778)))); }) / 8.0))));
for (bool t240355 = false;; t240355 = true) { if (t240355) { i_101848 = box(i_101848->v); (i_101848->v = Value((num(i_101848->v) + 1.0)));
 } if (!({ Value t240358 = ({ Value t240357 = get(t_101847, NM(103), SITE(150779)); add(t240357, Value((num(i_101848->v) * 8.0))); }); less(t240358, Value(Jmin(num(S110_101835), num(add(get(t_101847, NM(101), SITE(150780)), Value(12.0))))), 0); })) break;
{ Box* k_101849 = box(Value((-15.0)));
for (bool t240359 = false;; t240359 = true) { if (t240359) { k_101849 = box(k_101849->v); (k_101849->v = Value((num(k_101849->v) + 1.0)));
 } if (!less(k_101849->v, Value(15.0), 2)) break;
{
Value X_101851 = ({ Value t240361 = get(t_101847, NM(103), SITE(150781)); add(t240361, Value((num(({ Value t240360 = i_101848->v; add(t240360, Value((0.8 * (num(f17182(0.0, sd_101842, i_101848, k_101849, t_101847)) - 0.5)))); })) * 8.0))); }); double lat2_101852 = ((num(({ Value t240362 = k_101849->v; add(t240362, Value((0.8 * (num(f17182(1.0, sd_101842, i_101848, k_101849, t_101847)) - 0.5)))); })) * 10.5) - 3.0); double side8_101853 = ((lat2_101852 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101851, S03_101834, 0) || less(X_101851, S110_101835, 3)) || less(({ const Value t240363 = get(out10_101833, NM(1810), SITE(150782)); truthy(t240363) ? t240363 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101854 = ({ double t240364 = (num(X_101851) - num(get(t_101847, NM(103), SITE(150783)))); Jmin(t240364, (num(get(t_101847, NM(101), SITE(150784))) - num(X_101851))); });
if (((e_101854 > 170.0) || ({ Value t240366 = f17182(2.0, sd_101842, i_101848, k_101849, t_101847); less(t240366, Value((num(thick_101846) * (0.55 + (0.9 * num(({ const Value t240365[] = {sd_101842, Value(1230.0), Value(((num(X_101851) / 40.0) + (lat2_101852 / 55.0)))}; call(G.noise_269, undefined, t240365, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101855 = ({ const Value t240367 = self; ({ const Value t240368[] = {X_101851, out10_101833}; invoke(t240367, NM(178), SITE(150785), t240368, uint32_t(2)); }); }); Value edge8_101856 = ((side8_101853 < 0.0) ? get(p_101855, NM(768), SITE(150786)) : get(p_101855, NM(774), SITE(150787))); double o_101857 = std::fabs(lat2_101852);
if (truthy(({ const bool t240372 = ((less(Value(o_101857), add(edge8_101856, Value(7.0)), 0) && (e_101854 < 7.0)) || ((e_101854 < 1.0) && less(Value(o_101857), add(edge8_101856, Value(12.0)), 0))); t240372 ? Value(t240372) : ({ const Value t240371 = lengthOf(rl2_101839, SITE(150788)); !truthy(t240371) ? t240371 : Value(less(({ const Value t240369 = get(self, NM(342), SITE(150789)); ({ const Value t240370[] = {rl2_101839, X_101851, Value((30.0 - lat2_101852))}; invoke(t240369, NM(478), SITE(150790), t240370, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101858 = ({ Value t240377 = (less(Value(o_101857), add(edge8_101856, Value(0.6)), 0) ? ({ const Value t240373 = self; ({ const Value t240374[] = {p_101855, X_101851}; invoke(t240373, NM(159), SITE(150791), t240374, uint32_t(2)); }); }) : ({ const Value t240375 = self; ({ const Value t240376[] = {p_101855, Value(side8_101853), Value(o_101857), X_101851}; invoke(t240375, NM(775), SITE(150792), t240376, uint32_t(4)); }); })); (num(t240377) - (less(Value(o_101857), add(edge8_101856, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101858), add(get(p_101855, NM(552), SITE(150793)), Value(2.0)), 0) || ((side8_101853 < 0.0) && !equal(({ const Value t240378 = self; ({ const Value t240379[] = {X_101851, ({ const Value t240380 = self; ({ const Value t240381[] = {p_101855, Value(lat2_101852)}; invoke(t240380, NM(776), SITE(150794), t240381, uint32_t(2)); }); }), Value(h4_101858)}; invoke(t240378, NM(777), SITE(150795), t240379, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101859 = less(f17182(4.0, sd_101842, i_101848, k_101849, t_101847), Value(0.4), 0); Value q0_101860 = (cedar_101844 ? made(SHAPE(2331), {(leafy_101859 ? (less(f17182(5.0, sd_101842, i_101848, k_101849, t_101847), Value(0.7), 0) ? TX(2389) : TX(2445)) : TX(2388)), f17182(6.0, sd_101842, i_101848, k_101849, t_101847), Value(double(i32(num(k_101849->v)) & i32(1.0))), Value((leafy_101859 ? (9.0 + (5.0 * num(f17182(7.0, sd_101842, i_101848, k_101849, t_101847)))) : (14.0 + (7.0 * num(f17182(7.0, sd_101842, i_101848, k_101849, t_101847))))))}) : ({ const Value t240387 = ({ const Value t240382[] = {Value(({ double t240383 = Jround((num(X_101851) / 9.0)); (t240383 + (num(k_101849->v) * 31.0)); }))}; call(g_101843, undefined, t240382, uint32_t(1)); }); truthy(t240387) ? t240387 : ({ const bool t240386 = green5_101845; !t240386 ? Value(t240386) : ({ const Value t240384[] = {Value((({ double t240385 = Jround((num(X_101851) / 9.0)); (t240385 + (num(k_101849->v) * 31.0)); }) + 977.0))}; call(g_101843, undefined, t240384, uint32_t(1)); }); }); }));
if (!truthy(q0_101860)) {
continue;
}
Value q2_101861 = ({ const Value t240388 = st6_101841; ({ const Value t240389[] = {get(q0_101860, NM(91), SITE(150796)), Value(std::floor((num(get(q0_101860, NM(1137), SITE(150797))) * 4.0))), Value(double(i32(num(get(q0_101860, NM(580), SITE(150798)))) & i32(1.0))), ({ Value t240391 = (less(get(self, NM(559), SITE(150799)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t240391, ({ const Value t240390 = get(st6_101841, NM(1468), SITE(150800)); truthy(t240390) ? t240390 : TX(2); })); })}; invoke(t240388, NM(500), SITE(150801), t240389, uint32_t(4)); }); }); double T6_101862 = ({ Value t240392 = get(q0_101860, NM(227), SITE(150802)); (num(t240392) * (0.75 + (0.4 * num(f17182(3.0, sd_101842, i_101848, k_101849, t_101847))))); }); double half6_101863 = ((T6_101862 * 0.5) / num(get(q2_101861, NM(111), SITE(150803)))); Value lb_101864 = ({ const Value t240393[] = {p_101855, Value(lat2_101852)}; call(G.lay3_4169, undefined, t240393, uint32_t(2)); }); Value x_101865 = ({ Value t240394 = get(p_101855, NM(7), SITE(150804)); add(t240394, element(lb_101864, 0.0)); }); Value z_101866 = ({ Value t240395 = get(p_101855, NM(522), SITE(150805)); add(t240395, element(lb_101864, 1.0)); }); double y02_101867 = (({ double t240396 = (h4_101858 - num(get(out10_101833, NM(8), SITE(150806)))); (t240396 - ((T6_101862 * 0.06) / num(get(q2_101861, NM(111), SITE(150807))))); }) - 0.3); double y12_101868 = (y02_101867 + (T6_101862 / num(get(q2_101861, NM(111), SITE(150808))))); Value u0_101869 = add(get(q2_101861, NM(125), SITE(150809)), Value(0.001)); Value u1_101870 = add(get(q2_101861, NM(125), SITE(150810)), Value(0.124)); Value v0_101871 = add(get(q2_101861, NM(296), SITE(150811)), Value(0.124)); Value v1_101872 = add(get(q2_101861, NM(296), SITE(150812)), Value(0.001)); Value a2_101873 = listed({Value((num(x_101865) - (num(get(p_101855, NM(186), SITE(150813))) * half6_101863))), Value(y02_101867), Value((num(z_101866) - (num(get(p_101855, NM(126), SITE(150814))) * half6_101863)))}); Value b_101874 = listed({add(x_101865, Value((num(get(p_101855, NM(186), SITE(150815))) * half6_101863))), Value(y02_101867), add(z_101866, Value((num(get(p_101855, NM(126), SITE(150816))) * half6_101863)))});
(void)({ const Value t240398 = add(({ const Value t240397 = get(out10_101833, NM(1810), SITE(150817)); truthy(t240397) ? t240397 : Value(0.0); }), Value(1.0)); set(out10_101833, NM(1810), t240398, SITE(150818)); t240398; });
(void)({ const Value t240399 = all6_101837; ({ const Value t240400[] = {listed({X_101851, ({ Arr* t240401 = array(24); spread(t240401, a2_101873); t240401->push(u0_101869); t240401->push(v0_101871); spread(t240401, b_101874); t240401->push(u1_101870); t240401->push(v0_101871); t240401->push(element(b_101874, 0.0)); t240401->push(Value(y12_101868)); t240401->push(element(b_101874, 2.0)); t240401->push(u1_101870); t240401->push(v1_101872); spread(t240401, a2_101873); t240401->push(u0_101869); t240401->push(v0_101871); t240401->push(element(b_101874, 0.0)); t240401->push(Value(y12_101868)); t240401->push(element(b_101874, 2.0)); t240401->push(u1_101870); t240401->push(v1_101872); t240401->push(element(a2_101873, 0.0)); t240401->push(Value(y12_101868)); t240401->push(element(a2_101873, 2.0)); t240401->push(u0_101869); t240401->push(v1_101872); Value{t240401}; })})}; invoke(t240399, NM(2), SITE(150819), t240400, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// stamp 142812
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102067 = c[0]; Value out10_102068 = c[1]; Value t240790 = c[2]; if (t240790.undef()) t240790 = Value(2.0); Value level2_102069 = t240790; 

Value slope2_102071 = (equal(get(i_102067, NM(83), SITE(151182)), TX(272)) ? Value(function(w17212, "", 1, {i_102067, self}, 2)) : (equal(get(i_102067, NM(83), SITE(151181)), TX(628)) ? Value(function(w17213, "", 1, {i_102067, self}, 2)) : null)); Value f3_102072 = element(element(G.LEVELS2_4702, level2_102069), 1.0); Value old3_102074 = get(i_102067, NM(778), SITE(151183)); Value opt_102075 = made(SHAPE(2340), {get(self, NM(559), SITE(151184)), (truthy(get(i_102067, NM(584), SITE(151186))) ? null : get(i_102067, NM(488), SITE(151185))), Value((!!truthy(get(i_102067, NM(628), SITE(151187))) && !truthy(get(i_102067, NM(584), SITE(151188))))), ({ const bool t240798 = !truthy(get(i_102067, NM(628), SITE(151189))); !t240798 ? Value(t240798) : ((equal(get(i_102067, NM(83), SITE(151203)), TX(272)) || equal(get(i_102067, NM(83), SITE(151204)), TX(628))) ? ({ const Value t240791[] = {get(i_102067, NM(83), SITE(151190)), slope2_102071}; call(G.read4_4548, undefined, t240791, uint32_t(2)); }) : ((equal(get(i_102067, NM(83), SITE(151201)), TX(1592)) || equal(get(i_102067, NM(83), SITE(151202)), TX(1114))) ? ({ const Value t240792[] = {get(i_102067, NM(83), SITE(151191))}; call(G.read4_4548, undefined, t240792, uint32_t(1)); }) : (equal(get(i_102067, NM(83), SITE(151200)), TX(4498)) ? ({ const Value t240793[] = {get(get(i_102067, NM(780), SITE(151192)), NM(603), SITE(151193))}; call(G.read4_4548, undefined, t240793, uint32_t(1)); }) : (truthy(({ const bool t240797 = equal(get(i_102067, NM(83), SITE(151196)), TX(630)); !t240797 ? Value(t240797) : ({ const Value t240795 = G.HUTS_4321; ({ const Value t240796[] = {get(get(i_102067, NM(780), SITE(151197)), NM(91), SITE(151198))}; invoke(t240795, NM(84), SITE(151199), t240796, uint32_t(1)); }); }); })) ? ({ const Value t240794[] = {get(get(i_102067, NM(780), SITE(151194)), NM(91), SITE(151195))}; call(G.read4_4548, undefined, t240794, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240799 = true; set(i_102067, NM(1082), Value(t240799), SITE(151205)); t240799; });
(void)({ const Value t240800 = level2_102069; set(i_102067, NM(677), t240800, SITE(151206)); t240800; });
(void)({ const bool t240801 = false; set(i_102067, NM(584), Value(t240801), SITE(151207)); t240801; });
Value w_102076 = get(self, NM(4), SITE(151208)); Value st6_102077 = get(self, NM(268), SITE(151209)); Value paint4_102078 = Value(function(w17215, "paint4", 2, {st6_102077, i_102067, opt_102075, f3_102072, old3_102074}, 2));
Value m0_102079 = get(i_102067, NM(302), SITE(151210)); Value g0_102080 = get(i_102067, NM(494), SITE(151211)); Value c0_102081 = get(i_102067, NM(234), SITE(151212)); Value h0_102082 = get(i_102067, NM(688), SITE(151213));
(void)({ const Value t240805 = ({ const Value t240804 = ({ const Value t240803 = ({ const Value t240802 = null; set(i_102067, NM(688), t240802, SITE(151214)); t240802; }); set(i_102067, NM(234), t240803, SITE(151215)); t240803; }); set(i_102067, NM(494), t240804, SITE(151216)); t240804; }); set(i_102067, NM(302), t240805, SITE(151217)); t240805; });
{ Finally fin_240806([&] {
(void)({ const Value t240807 = get(self, NM(537), SITE(151218)); ({ const Value t240808[] = {m0_102079}; invoke(t240807, NM(710), SITE(151219), t240808, uint32_t(1)); }); });
(void)({ const Value t240809 = get(self, NM(537), SITE(151220)); ({ const Value t240810[] = {g0_102080}; invoke(t240809, NM(710), SITE(151221), t240810, uint32_t(1)); }); });
(void)({ const Value t240811 = get(self, NM(537), SITE(151222)); ({ const Value t240812[] = {c0_102081}; invoke(t240811, NM(710), SITE(151223), t240812, uint32_t(1)); }); });
(void)({ const Value t240813 = get(self, NM(537), SITE(151224)); ({ const Value t240814[] = {h0_102082}; invoke(t240813, NM(710), SITE(151225), t240814, uint32_t(1)); }); });
});
try {
if (equal(get(i_102067, NM(83), SITE(151226)), TX(1111))) {
{
Value c3_102103 = ({ Value t240816 = get(i_102067, NM(39), SITE(151227)); f4863(t240816, get(i_102067, NM(32), SITE(151228))); }); Value t_102104 = ({ const Value t240817 = get(self, NM(537), SITE(151229)); ({ const Value t240818[] = {Value(256.0), Value(128.0)}; invoke(t240817, NM(1442), SITE(151230), t240818, uint32_t(2)); }); });
(void)({ const Value t240819 = get(self, NM(537), SITE(151231)); ({ const Value t240820[] = {t_102104, c3_102103}; invoke(t240819, NM(204), SITE(151232), t240820, uint32_t(2)); }); });
(void)({ const Value t240821 = made(SHAPE(2341), {t_102104, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17216, "free", 0, {t_102104, self}, 2))}); set(i_102067, NM(778), t240821, SITE(151233)); t240821; });
Value p2_102105 = ({ const Value t240822 = self; ({ const Value t240823[] = {get(i_102067, NM(481), SITE(151234)), out10_102068}; invoke(t240822, NM(178), SITE(151235), t240823, uint32_t(2)); }); });
(void)({ const Value t240824 = self; ({ const Value t240825[] = {i_102067, out10_102068, p2_102105, (less(get(i_102067, NM(271), SITE(151238)), Value(0.0), 0) ? Value(((-num(get(p2_102105, NM(768), SITE(151236)))) - 1.3)) : add(get(p2_102105, NM(774), SITE(151237)), Value(1.3))), get(p2_102105, NM(552), SITE(151239))}; invoke(t240824, NM(886), SITE(151240), t240825, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151241)), TX(629))) {
{
Value Q7_102106 = ({ const Value t240826 = w_102076; ({ const Value t240827[] = {get(i_102067, NM(481), SITE(151242))}; invoke(t240826, NM(661), SITE(151243), t240827, uint32_t(1)); }); }); Value z_102107 = ({ Value t240832 = ({ const Value t240828[] = {Q7_102106}; call(G.farOf_299, undefined, t240828, uint32_t(1)); }); add(t240832, ({ const Value t240829[] = {Q7_102106, Value((-1.0)), ({ const Value t240830 = get(self, NM(271), SITE(151244)); ({ const Value t240831[] = {get(i_102067, NM(481), SITE(151245)), Value((-1.0))}; invoke(t240830, NM(740), SITE(151246), t240831, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240829, uint32_t(3)); })); }); Value H8_102108 = ({ const Value t240833 = w_102076; ({ const Value t240834[] = {get(i_102067, NM(481), SITE(151247))}; invoke(t240833, NM(42), SITE(151248), t240834, uint32_t(1)); }); });
(void)({ const Value t240836 = ({ Value t240835 = made(SHAPE(2342), {get(i_102067, NM(481), SITE(151249)), z_102107, H8_102108, Value(15.0), Value(5.0), Value(256.0)}); f17215(t240835, Value(function(w17217, "", 1, {i_102067}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240836, SITE(151250)); t240836; });
if (!truthy(get(i_102067, NM(778), SITE(151251)))) {
return undefined;
}
Value p2_102109 = ({ const Value t240837 = self; ({ const Value t240838[] = {get(i_102067, NM(481), SITE(151252)), out10_102068}; invoke(t240837, NM(178), SITE(151253), t240838, uint32_t(2)); }); }); Value o_102110 = ({ const Value t240839 = self; ({ const Value t240840[] = {get(i_102067, NM(481), SITE(151254)), p2_102109, get(get(i_102067, NM(778), SITE(151255)), NM(321), SITE(151256)), ({ const Value t240841[] = {Q7_102106, Value(1.0), ({ const Value t240842 = get(self, NM(271), SITE(151257)); ({ const Value t240843[] = {get(i_102067, NM(481), SITE(151258)), Value(1.0)}; invoke(t240842, NM(740), SITE(151259), t240843, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240841, uint32_t(3)); }), out10_102068}; invoke(t240839, NM(3521), SITE(151260), t240840, uint32_t(5)); }); });
if (truthy(({ const bool t240845 = !truthy(get(self, NM(548), SITE(151261))); !t240845 ? Value(t240845) : ({ const Value t240844[] = {w_102076, get(i_102067, NM(481), SITE(151262))}; call(G.at12_4210, undefined, t240844, uint32_t(2)); }); }))) {
{
(void)({ const Value t240846 = self; ({ const Value t240847[] = {i_102067, out10_102068, p2_102109, ({ Value t240848 = add(get(p2_102109, NM(774), SITE(151263)), Value(0.25)); add(t240848, Value(Jmax(0.0, ((-num(get(get(i_102067, NM(778), SITE(151264)), NM(321), SITE(151265)))) - 0.85)))); }), get(p2_102109, NM(552), SITE(151266)), Value(false), Value((-0.7))}; invoke(t240846, NM(886), SITE(151267), t240847, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240849 = self; ({ const Value t240850[] = {i_102067, out10_102068, p2_102109, o_102110, get(p2_102109, NM(552), SITE(151268)), Value(false), Value(({ Value t240857 = ({ const Value t240851 = self; ({ const Value t240852[] = {p2_102109, add(o_102110, get(get(i_102067, NM(778), SITE(151269)), NM(321), SITE(151270)))}; invoke(t240851, NM(1934), SITE(151271), t240852, uint32_t(2)); }); }); Value t240858 = ({ const Value t240853 = self; ({ const Value t240854[] = {p2_102109, o_102110}; invoke(t240853, NM(1934), SITE(151272), t240854, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240857)), num(t240858)), num(({ const Value t240855 = self; ({ const Value t240856[] = {p2_102109, add(o_102110, get(get(i_102067, NM(778), SITE(151273)), NM(322), SITE(151274)))}; invoke(t240855, NM(1934), SITE(151275), t240856, uint32_t(2)); }); }))); }))}; invoke(t240849, NM(886), SITE(151276), t240850, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151277)), TX(2610))) {
{
(void)({ const Value t240862 = ({ Value t240861 = made(SHAPE(2343), {Value((num(get(get(i_102067, NM(532), SITE(151278)), NM(103), SITE(151279))) - 58.0)), Value(26.3), ({ const Value t240859 = w_102076; ({ const Value t240860[] = {Value((num(get(get(i_102067, NM(532), SITE(151280)), NM(103), SITE(151281))) - 58.0))}; invoke(t240859, NM(42), SITE(151282), t240860, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17215(t240861, Value(function(w17219, "", 1, {i_102067}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240862, SITE(151283)); t240862; });
if (!truthy(get(i_102067, NM(778), SITE(151284)))) {
return undefined;
}
Value p2_102112 = ({ const Value t240863 = self; ({ const Value t240864[] = {get(i_102067, NM(481), SITE(151285)), out10_102068}; invoke(t240863, NM(178), SITE(151286), t240864, uint32_t(2)); }); });
(void)({ const Value t240865 = self; ({ const Value t240866[] = {i_102067, out10_102068, p2_102112, Value(({ Value t240867 = add(get(p2_102112, NM(774), SITE(151287)), Value(1.4)); (num(t240867) - num(get(get(i_102067, NM(778), SITE(151288)), NM(321), SITE(151289)))); })), ({ const Value t240868 = self; ({ const Value t240869[] = {p2_102112, Value(1.0), Value(({ Value t240870 = add(get(p2_102112, NM(774), SITE(151290)), Value(1.4)); (num(t240870) - num(get(get(i_102067, NM(778), SITE(151291)), NM(321), SITE(151292)))); })), get(i_102067, NM(481), SITE(151293))}; invoke(t240868, NM(775), SITE(151294), t240869, uint32_t(4)); }); })}; invoke(t240865, NM(886), SITE(151295), t240866, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151296)), TX(2609))) {
{
(void)({ const Value t240874 = ({ Value t240873 = made(SHAPE(2343), {get(get(i_102067, NM(532), SITE(151297)), NM(103), SITE(151298)), Value(25.0), ({ const Value t240871 = w_102076; ({ const Value t240872[] = {get(get(i_102067, NM(532), SITE(151299)), NM(103), SITE(151300))}; invoke(t240871, NM(42), SITE(151301), t240872, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17215(t240873, Value(function(w17220, "", 1, {i_102067}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240874, SITE(151302)); t240874; });
if (truthy(get(i_102067, NM(778), SITE(151303)))) {
(void)({ const Value t240877 = ({ const Value t240875 = get(self, NM(537), SITE(151304)); ({ const Value t240876[] = {TX(2618), f4360(self, i_102067, out10_102068)}; invoke(t240875, NM(1890), SITE(151305), t240876, uint32_t(2)); }); }); set(i_102067, NM(302), t240877, SITE(151306)); t240877; });
}
return undefined;
}
}
if ((equal(get(i_102067, NM(83), SITE(151307)), TX(1592)) || equal(get(i_102067, NM(83), SITE(151308)), TX(1114)))) {
{
bool shop2_102115 = equal(get(i_102067, NM(83), SITE(151309)), TX(1592)); Value H8_102116 = ({ const Value t240878 = w_102076; ({ const Value t240879[] = {get(i_102067, NM(58), SITE(151310))}; invoke(t240878, NM(42), SITE(151311), t240879, uint32_t(1)); }); });
(void)({ const Value t240881 = ({ Value t240880 = made(SHAPE(2344), {get(i_102067, NM(58), SITE(151312)), (shop2_102115 ? Value(25.0) : get(G.WC_2129, NM(522), SITE(151313))), H8_102116, Value(26.0), Value(3.0), Value((shop2_102115 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_102115)}); f17215(t240880, Value(function(w17221, "", 1, {Value(shop2_102115), i_102067, H8_102116}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240881, SITE(151314)); t240881; });
if ((!truthy(get(i_102067, NM(778), SITE(151315))) || !truthy(f4726(i_102067, get(i_102067, NM(83), SITE(151316)), undefined)))) {
return undefined;
}
if (shop2_102115) {
(void)({ const Value t240883 = ({ const Value t240882[] = {get(get(w_102076, NM(104), SITE(151317)), NM(80), SITE(151318)), get(i_102067, NM(532), SITE(151319)), get(i_102067, NM(58), SITE(151320)), Value(G.SHOP3_4459)}; call(G.flanks2_4313, undefined, t240882, uint32_t(4)); }); set(i_102067, NM(1887), t240883, SITE(151321)); t240883; });
}
(void)({ const Value t240885 = i_102067; Value t240884 = get(t240885, NM(1145), SITE(151322)); if (!truthy(t240884)) { t240884 = ({ Value t240888 = get(i_102067, NM(58), SITE(151324)); Value t240889 = (shop2_102115 ? Value(G.SHOP3_4459) : get(G.WC_2129, NM(522), SITE(151325))); Value t240890 = listed({(shop2_102115 ? ({ const Value t240886[] = {w_102076, get(i_102067, NM(532), SITE(151326))}; call(G.doorOf_2116, undefined, t240886, uint32_t(2)); }) : Value(({ Value t240887 = get(G.WC_2129, NM(1083), SITE(151327)); (num(t240887) - num(get(G.WC_2129, NM(58), SITE(151328)))); })))}); f4756(self, i_102067, out10_102068, t240888, t240889, (shop2_102115 ? 1.0 : (-1.0)), t240890, get(i_102067, NM(784), SITE(151329))); }); set(t240885, NM(1145), t240884, SITE(151323)); } t240884; });
(void)f4771(self, i_102067, out10_102068, get(i_102067, NM(1145), SITE(151330)));
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151331)), TX(272))) {
{
Value H8_102118 = ({ const Value t240891 = get(self, NM(3403), SITE(151332)); ({ const Value t240892[] = {get(i_102067, NM(1938), SITE(151333)), get(i_102067, NM(522), SITE(151334))}; invoke(t240891, NM(81), SITE(151335), t240892, uint32_t(2)); }); });
(void)({ const Value t240894 = ({ Value t240893 = made(SHAPE(2345), {get(i_102067, NM(1938), SITE(151336)), get(i_102067, NM(522), SITE(151337)), H8_102118, Value(2.2), Value((less(get(i_102067, NM(522), SITE(151338)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_102067, NM(522), SITE(151340)), Value(240.0), 0) && less(get(i_102067, NM(227), SITE(151341)), Value(120.0), 0)) ? 512.0 : (less(get(i_102067, NM(522), SITE(151339)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_102067, NM(1008), SITE(151342)), Value(0.5)), get(i_102067, NM(227), SITE(151343)), Value((less(get(i_102067, NM(522), SITE(151346)), Value(200.0), 0) ? 4.0 : (less(get(i_102067, NM(522), SITE(151345)), Value(300.0), 0) ? 2.4 : (less(get(i_102067, NM(522), SITE(151344)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_102067, NM(522), SITE(151347)), Value(600.0), 0))}); f17215(t240893, Value(function(w17222, "", 1, {i_102067}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240894, SITE(151348)); t240894; });
if (!truthy(get(i_102067, NM(778), SITE(151349)))) {
return undefined;
}
Value solid3_102119 = ({ const bool t240895 = less(get(i_102067, NM(522), SITE(151350)), Value(600.0), 0); !t240895 ? Value(t240895) : f4726(i_102067, TX(272), slope2_102071); });
(void)({ const Value t240896 = self; ({ const Value t240897[] = {i_102067, out10_102068, H8_102118, solid3_102119}; invoke(t240896, NM(3522), SITE(151351), t240897, uint32_t(4)); }); });
if (truthy(solid3_102119)) {
(void)f4771(self, i_102067, out10_102068, ({ const Value t240899 = i_102067; Value t240898 = get(t240899, NM(1145), SITE(151352)); if (!truthy(t240898)) { t240898 = ({ Value t240900 = get(i_102067, NM(1008), SITE(151354)); Value t240901 = Value(function(w17223, "", 0, {i_102067}, 2)); Value t240902 = Value(function(w17224, "", 3, {i_102067, self}, 2)); f4746(self, i_102067, out10_102068, t240900, t240901, t240902, Value(function(w17225, "", 1, {i_102067, H8_102118, self}, 2))); }); set(t240899, NM(1145), t240898, SITE(151353)); } t240898; }));
}
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151355)), TX(132))) {
{
(void)({ const Value t240903 = get(self, NM(548), SITE(151356)); ({ const Value t240904[] = {self, i_102067, out10_102068, paint4_102078}; invoke(t240903, NM(149), SITE(151357), t240904, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151358)), TX(628))) {
{
Value X2_102125 = add(get(i_102067, NM(1938), SITE(151359)), Value(25.0)); Value face7_102126 = ({ const Value t240905 = get(i_102067, NM(169), SITE(151360)); truthy(t240905) ? t240905 : get(get(get(st6_102077, NM(4), SITE(151361)), NM(104), SITE(151362)), NM(1535), SITE(151363)); }); Value z_102127 = (truthy(get(i_102067, NM(169), SITE(151371))) ? get(get(i_102067, NM(169), SITE(151364)), NM(522), SITE(151365)) : (truthy(face7_102126) ? ({ const Value t240906 = face7_102126; ({ const Value t240907[] = {({ const Value t240908 = w_102076; ({ const Value t240909[] = {add(X2_102125, Value((truthy(get(i_102067, NM(460), SITE(151368))) ? (num(({ Value t240910 = element(get(i_102067, NM(460), SITE(151366)), 0.0); add(t240910, element(get(i_102067, NM(460), SITE(151367)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240908, NM(455), SITE(151369), t240909, uint32_t(1)); }); })}; invoke(t240906, NM(522), SITE(151370), t240907, uint32_t(1)); }); }) : Value(60.0))); Value H8_102128 = ({ const Value t240911 = w_102076; ({ const Value t240912[] = {X2_102125}; invoke(t240911, NM(42), SITE(151372), t240912, uint32_t(1)); }); });
(void)({ const Value t240914 = ({ Value t240913 = made(SHAPE(2346), {X2_102125, z_102127, H8_102128, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_102067, NM(1986), SITE(151373)))), Value(25.2), Value(!truthy(get(i_102067, NM(169), SITE(151374)))), Value(!truthy(get(i_102067, NM(169), SITE(151375))))}); f17215(t240913, Value(function(w17226, "", 1, {face7_102126, st6_102077}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240914, SITE(151376)); t240914; });
if (!truthy(get(i_102067, NM(778), SITE(151377)))) {
return undefined;
}
if (truthy(get(get(i_102067, NM(778), SITE(151378)), NM(568), SITE(151379)))) {
(void)({ const Value t240915 = get(get(i_102067, NM(778), SITE(151380)), NM(568), SITE(151381)); set(i_102067, NM(1986), t240915, SITE(151382)); t240915; });
}
(void)({ Value t240917 = get(i_102067, NM(778), SITE(151384)); ({ const Value t240916 = get(i_102067, NM(1986), SITE(151383)); set(t240917, NM(568), t240916, SITE(151385)); t240916; }); });
Value solid3_102129 = ({ const bool t240918 = !truthy(get(i_102067, NM(169), SITE(151386))); !t240918 ? Value(t240918) : f4726(i_102067, TX(628), slope2_102071); });
if ((!truthy(solid3_102129) && !truthy(get(i_102067, NM(169), SITE(151387))))) {
{
(void)({ const Value t240919 = get(i_102067, NM(778), SITE(151388)); invoke(t240919, NM(710), SITE(151389), nullptr, uint32_t(0)); });
(void)({ const Value t240920 = null; set(i_102067, NM(778), t240920, SITE(151390)); t240920; });
(void)({ const bool t240921 = true; set(i_102067, NM(1891), Value(t240921), SITE(151391)); t240921; });
return undefined;
}
}
(void)({ const Value t240922 = self; ({ const Value t240923[] = {i_102067, out10_102068, solid3_102129}; invoke(t240922, NM(1502), SITE(151392), t240923, uint32_t(3)); }); });
if (truthy(solid3_102129)) {
{
(void)({ const Value t240925 = i_102067; Value t240924 = get(t240925, NM(1145), SITE(151393)); if (!truthy(t240924)) { t240924 = ({ Value t240926 = Value(function(w17227, "", 1, {i_102067}, 2)); Value t240927 = Value(function(w17228, "", 1, {}, 2)); f4746(self, i_102067, out10_102068, Value(50.0), t240926, t240927, Value(function(w17229, "", 1, {w_102076, X2_102125, H8_102128}, 2))); }); set(t240925, NM(1145), t240924, SITE(151394)); } t240924; });
if (truthy(get(i_102067, NM(460), SITE(151395)))) {
(void)({ Value t240929 = get(i_102067, NM(1145), SITE(151397)); ({ const Value t240928 = get(i_102067, NM(460), SITE(151396)); set(t240929, NM(460), t240928, SITE(151398)); t240928; }); });
}
(void)f4771(self, i_102067, out10_102068, get(i_102067, NM(1145), SITE(151399)));
if (!truthy(get(i_102067, NM(688), SITE(151400)))) {
{
(void)({ const Value t240930 = get(self, NM(537), SITE(151401)); ({ const Value t240931[] = {get(i_102067, NM(302), SITE(151402))}; invoke(t240930, NM(710), SITE(151403), t240931, uint32_t(1)); }); });
(void)({ const Value t240932 = get(self, NM(537), SITE(151404)); ({ const Value t240933[] = {get(i_102067, NM(234), SITE(151405))}; invoke(t240932, NM(710), SITE(151406), t240933, uint32_t(1)); }); });
(void)({ const Value t240934 = get(i_102067, NM(778), SITE(151407)); invoke(t240934, NM(710), SITE(151408), nullptr, uint32_t(0)); });
(void)({ const Value t240937 = ({ const Value t240936 = ({ const Value t240935 = null; set(i_102067, NM(778), t240935, SITE(151409)); t240935; }); set(i_102067, NM(234), t240936, SITE(151410)); t240936; }); set(i_102067, NM(302), t240937, SITE(151411)); t240937; });
(void)({ const bool t240938 = true; set(i_102067, NM(1891), Value(t240938), SITE(151412)); t240938; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_102067, NM(83), SITE(151413)), TX(3946))) {
{
Value X2_102134 = add(get(i_102067, NM(1938), SITE(151414)), Value(25.0)); Value G23_102135 = get(i_102067, NM(678), SITE(151415));
(void)({ const Value t240942 = ({ Value t240941 = made(SHAPE(2347), {X2_102134, Value(47.0), ({ const Value t240939 = w_102076; ({ const Value t240940[] = {X2_102134}; invoke(t240939, NM(42), SITE(151416), t240940, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G23_102135) * 1.2))), Value(4.7), Value(17.0)})}); f17215(t240941, Value(function(w17230, "", 1, {st6_102077}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t240942, SITE(151417)); t240942; });
if (truthy(get(i_102067, NM(778), SITE(151418)))) {
(void)({ const Value t240943 = self; ({ const Value t240944[] = {i_102067, out10_102068}; invoke(t240943, NM(3523), SITE(151419), t240944, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240948 = (equal(get(i_102067, NM(83), SITE(151420)), TX(630)) && !truthy(get(i_102067, NM(3520), SITE(151421)))); !t240948 ? Value(t240948) : ({ const Value t240947 = get(get(i_102067, NM(780), SITE(151422)), NM(1508), SITE(151423)); truthy(t240947) ? t240947 : ({ const Value t240945 = G.LIVE3_4425; ({ const Value t240946[] = {get(get(i_102067, NM(780), SITE(151424)), NM(91), SITE(151425))}; invoke(t240945, NM(84), SITE(151426), t240946, uint32_t(1)); }); }); }); }))) {
{
Value q3_102137 = get(i_102067, NM(780), SITE(151427)); Value p2_102138 = ({ const Value t240949 = self; ({ const Value t240950[] = {get(i_102067, NM(481), SITE(151428)), out10_102068}; invoke(t240949, NM(178), SITE(151429), t240950, uint32_t(2)); }); }); Value edge8_102139 = (less(get(i_102067, NM(271), SITE(151432)), Value(0.0), 0) ? get(p2_102138, NM(768), SITE(151430)) : get(p2_102138, NM(774), SITE(151431))); Value z0_102140 = (less(get(i_102067, NM(271), SITE(151434)), Value(0.0), 0) ? add(Value(30.0), get(p2_102138, NM(768), SITE(151433))) : Value(35.6)); double lat2_102141 = ({ Value t240957 = get(i_102067, NM(271), SITE(151435)); (num(t240957) * num(add(edge8_102139, (truthy(get(q3_102137, NM(1508), SITE(151443))) ? get(q3_102137, NM(442), SITE(151436)) : Value(({ Value t240956 = ({ Value t240955 = ({ const Value t240951 = self; ({ const Value t240952[] = {i_102067, f17210(q3_102137, out10_102068, i_102067)}; invoke(t240951, NM(3524), SITE(151437), t240952, uint32_t(2)); }); }); add(t240955, Value((truthy(({ const Value t240953 = get(self, NM(271), SITE(151438)); ({ const Value t240954[] = {get(i_102067, NM(481), SITE(151439)), get(i_102067, NM(271), SITE(151440))}; invoke(t240953, NM(740), SITE(151441), t240954, uint32_t(2)); }); })) ? 0.4 : 0.9))); }); Jmax(num(t240956), (num(get(q3_102137, NM(522), SITE(151442))) - num(z0_102140))); })))))); }); Value z_102142 = ({ const Value t240958 = self; ({ const Value t240959[] = {p2_102138, Value(lat2_102141)}; invoke(t240958, NM(776), SITE(151444), t240959, uint32_t(2)); }); }); Value feet4_102143 = Value(array()); Value h4_102144 = ({ const Value t240960 = self; ({ const Value t240961[] = {p2_102138, get(i_102067, NM(271), SITE(151445)), Value(std::fabs(lat2_102141)), get(i_102067, NM(481), SITE(151446))}; invoke(t240960, NM(775), SITE(151447), t240961, uint32_t(4)); }); });
if ((less(h4_102144, Value((num(get(p2_102138, NM(552), SITE(151448))) - 200.0)), 0) || (less(get(i_102067, NM(271), SITE(151449)), Value(0.0), 0) && !equal(({ const Value t240962 = self; ({ const Value t240963[] = {get(i_102067, NM(481), SITE(151450)), z_102142, h4_102144}; invoke(t240962, NM(777), SITE(151451), t240963, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240964 = true; set(i_102067, NM(1891), Value(t240964), SITE(151452)); t240964; });
return undefined;
}
}
{ double k_102145 = (-G.FEET_4426);
for (; ({ double t240966 = k_102145; (t240966 <= G.FEET_4426); }); (k_102145 = (k_102145 + 1.0))) {
{
Value X_102146 = ({ Value t240968 = get(i_102067, NM(481), SITE(151453)); add(t240968, Value(({ double t240967 = k_102145; (t240967 * G.STEP11_4427); }))); }); Value P15_102147 = ({ const Value t240969 = self; ({ const Value t240970[] = {X_102146, out10_102068}; invoke(t240969, NM(178), SITE(151454), t240970, uint32_t(2)); }); }); Value e_102148 = (less(get(i_102067, NM(271), SITE(151457)), Value(0.0), 0) ? get(P15_102147, NM(768), SITE(151455)) : get(P15_102147, NM(774), SITE(151456)));
{ double j_102149 = (-G.ROWS8_4428);
for (; ({ double t240972 = j_102149; (t240972 <= G.ROWS8_4428); }); (j_102149 = (j_102149 + 1.0))) {
{
double o_102150 = ({ Value t240974 = get(i_102067, NM(271), SITE(151458)); (num(t240974) * (lat2_102141 + ({ double t240973 = j_102149; (t240973 * G.APART4_4429); }))); });
(void)({ const Value t240975 = feet4_102143; ({ const Value t240976[] = {(less(Value(o_102150), add(e_102148, Value(0.3)), 0) ? get(P15_102147, NM(552), SITE(151459)) : ({ const Value t240977 = self; ({ const Value t240978[] = {P15_102147, get(i_102067, NM(271), SITE(151460)), Value(o_102150), X_102146}; invoke(t240977, NM(775), SITE(151461), t240978, uint32_t(4)); }); }))}; invoke(t240975, NM(2), SITE(151462), t240976, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_102137, NM(1508), SITE(151463)))) {
{
double N8_102151 = ((2.0 * G.ROWS8_4428) + 1.0);
{ double k_102152 = (G.FEET_4426 - 7.0);
for (; ({ double t240980 = k_102152; (t240980 < (G.FEET_4426 + 7.0)); }); (k_102152 = (k_102152 + 1.0))) {
{ double j_102153 = 1.0;
for (; (j_102153 < (N8_102151 - 2.0)); (j_102153 = (j_102153 + 1.0))) {
{
double a2_102154 = ({ double t240982 = (k_102152 * N8_102151); (t240982 + j_102153); }); Value l_102155 = listed({Value(a2_102154), Value((a2_102154 + 1.0)), Value((a2_102154 + N8_102151)), Value(((a2_102154 + N8_102151) + 1.0))}); Value hs_102156 = ({ const Value t240983 = l_102155; ({ const Value t240984[] = {Value(function(w17231, "", 1, {feet4_102143}, 2))}; invoke(t240983, NM(16), SITE(151464), t240984, uint32_t(1)); }); });
if ((({ Value t240989 = ({ const Value t240985 = global(NM(14), SITE(151465)); ({ Arr* t240986 = array(1); spread(t240986, hs_102156); const Value t240986r = invoke(t240985, NM(130), SITE(151466), t240986->a, uint32_t(t240986->n)); keep(t240986); t240986r; }); }); (num(t240989) - num(({ const Value t240987 = global(NM(14), SITE(151467)); ({ Arr* t240988 = array(1); spread(t240988, hs_102156); const Value t240988r = invoke(t240987, NM(134), SITE(151468), t240988->a, uint32_t(t240988->n)); keep(t240988); t240988r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240990 = true; set(i_102067, NM(1891), Value(t240990), SITE(151469)); t240990; });
return undefined;
}
}
Value X_102157 = ({ Value t240993 = get(i_102067, NM(481), SITE(151470)); add(t240993, Value(({ double t240992 = (({ double t240991 = k_102152; (t240991 - G.FEET_4426); }) + 0.5); (t240992 * G.STEP11_4427); }))); }); Value P15_102158 = ({ const Value t240994 = self; ({ const Value t240995[] = {X_102157, out10_102068}; invoke(t240994, NM(178), SITE(151471), t240995, uint32_t(2)); }); }); double o_102159 = ({ Value t240998 = get(i_102067, NM(271), SITE(151472)); (num(t240998) * (lat2_102141 + ({ double t240997 = (({ double t240996 = j_102153; (t240996 - G.ROWS8_4428); }) + 0.5); (t240997 * G.APART4_4429); }))); });
if (less(Value(o_102159), add((less(get(i_102067, NM(271), SITE(151475)), Value(0.0), 0) ? get(P15_102158, NM(768), SITE(151473)) : get(P15_102158, NM(774), SITE(151474))), Value(0.4)), 0)) {
continue;
}
double d_102160 = ({ double t241004 = (num(({ Value t241001 = ({ Value t241000 = ({ Value t240999 = element(hs_102156, 0.0); add(t240999, element(hs_102156, 1.0)); }); add(t241000, element(hs_102156, 2.0)); }); add(t241001, element(hs_102156, 3.0)); })) / 4.0); (t241004 - num(({ const Value t241002 = self; ({ const Value t241003[] = {P15_102158, get(i_102067, NM(271), SITE(151476)), Value(o_102159), X_102157}; invoke(t241002, NM(775), SITE(151477), t241003, uint32_t(4)); }); }))); });
if ((d_102160 > 0.0)) {
for (Walk t241005(l_102155); t241005.next();) { Value m4_102162 = t241005.now();
(void)({ const Value t241006 = feet4_102143; const Value t241007 = m4_102162; const Value t241008 = element(t241006, t241007); const double t241009 = (num(t241008) - (d_102160 + 0.04)); put(t241006, t241007, Value(t241009)); t241009; });
}
}
}
} }
} }
}
}
(void)({ const Value t241010 = made(SHAPE(2348), {get(q3_102137, NM(103), SITE(151478)), get(q3_102137, NM(522), SITE(151479)), get(q3_102137, NM(532), SITE(151480)), get(q3_102137, NM(91), SITE(151481)), get(i_102067, NM(271), SITE(151482)), Value(lat2_102141), feet4_102143, get(q3_102137, NM(1508), SITE(151483))}); set(i_102067, NM(779), t241010, SITE(151484)); t241010; });
return undefined;
}
}
Value P05_102092 = ({ Value t241012; t241012 = ({ const Value t241013 = get(get(w_102076, NM(104), SITE(151485)), NM(3423), SITE(151486)); if (t241013.none()) goto L241011; element(t241013, get(get(i_102067, NM(780), SITE(151487)), NM(91), SITE(151488))); }); L241011: t241012; });
if (truthy(({ const Value t241015 = P05_102092; !truthy(t241015) ? t241015 : Value(({ Value t241014 = get(i_102067, NM(651), SITE(151489)); equal(t241014, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t241018 = ({ Obj* t241016 = object(2); copyInto(t241016, get(i_102067, NM(780), SITE(151490))); t241016->put(NM(522), ({ const Value t241017[] = {get(i_102067, NM(780), SITE(151491)), get(self, NM(3403), SITE(151492))}; call(P05_102092, undefined, t241017, uint32_t(2)); })); Value{t241016}; }); set(i_102067, NM(780), t241018, SITE(151493)); t241018; });
}
Value q2_102093 = get(i_102067, NM(780), SITE(151494)); Value hut8_102094 = ({ const Value t241025 = ({ const bool t241021 = (equal(get(i_102067, NM(83), SITE(151495)), TX(630)) && !truthy(get(i_102067, NM(3520), SITE(151496)))); !t241021 ? Value(t241021) : ({ const Value t241019 = G.HUTS_4321; ({ const Value t241020[] = {get(q2_102093, NM(91), SITE(151497))}; invoke(t241019, NM(84), SITE(151498), t241020, uint32_t(1)); }); }); }); !truthy(t241025) ? t241025 : Value(!truthy(({ const bool t241024 = less(get(q2_102093, NM(522), SITE(151499)), Value(60.0), 0); !t241024 ? Value(t241024) : ({ const Value t241022 = get(out10_102068, NM(100), SITE(151500)); ({ const Value t241023[] = {Value(function(w17232, "", 1, {i_102067}, 2))}; invoke(t241022, NM(73), SITE(151501), t241023, uint32_t(1)); }); }); }))); }); Value H7_102095 = ({ const Value t241026 = get(self, NM(3403), SITE(151502)); ({ const Value t241027[] = {get(q2_102093, NM(103), SITE(151503)), get(q2_102093, NM(522), SITE(151504))}; invoke(t241026, NM(81), SITE(151505), t241027, uint32_t(2)); }); }); Value ground8_102096 = (less(get(q2_102093, NM(522), SITE(151508)), Value(53.0), 0) ? ({ const Value t241028 = w_102076; ({ const Value t241029[] = {get(q2_102093, NM(103), SITE(151506))}; invoke(t241028, NM(42), SITE(151507), t241029, uint32_t(1)); }); }) : H7_102095);
(void)({ const Value t241033 = ({ const bool t241032 = equal(get(i_102067, NM(83), SITE(151509)), TX(630)); t241032 ? Value(t241032) : ({ const Value t241030 = G.LEVEL6_4724; ({ const Value t241031[] = {get(q2_102093, NM(603), SITE(151510))}; invoke(t241030, NM(84), SITE(151511), t241031, uint32_t(1)); }); }); }); set(i_102067, NM(212), t241033, SITE(151512)); t241033; });
Value Q6_102097 = (truthy(({ const Value t241035 = get(i_102067, NM(212), SITE(151513)); !truthy(t241035) ? t241035 : Value(less(get(q2_102093, NM(522), SITE(151514)), Value(53.0), 0)); })) ? ({ Obj* t241034 = object(2); copyInto(t241034, q2_102093); t241034->put(NM(522), Value(53.0)); Value{t241034}; }) : q2_102093); bool sight_102098 = equal(get(i_102067, NM(83), SITE(151515)), TX(4498)); double m3_102099 = Jmax((sight_102098 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_102093, NM(522), SITE(151516)))) * 1.25));
(void)({ const Value t241052 = ({ Value t241051 = made(SHAPE(2349), {get(q2_102093, NM(103), SITE(151517)), get(Q6_102097, NM(522), SITE(151518)), (truthy(({ Value t241039; t241039 = ({ const Value t241040 = get(get(get(get(self, NM(268), SITE(151521)), NM(4), SITE(151522)), NM(104), SITE(151523)), NM(1556), SITE(151524)); if (t241040.none()) goto L241038; ({ const Value t241041[] = {get(q2_102093, NM(603), SITE(151525))}; invoke(t241040, NM(84), SITE(151526), t241041, uint32_t(1)); }); }); L241038: t241039; })) ? ({ const Value t241036 = w_102076; ({ const Value t241037[] = {get(q2_102093, NM(103), SITE(151519))}; invoke(t241036, NM(42), SITE(151520), t241037, uint32_t(1)); }); }) : ground8_102096), Value(m3_102099), Value((sight_102098 ? ({ double t241042 = G.SHARP4_4696; (t241042 / Jmax(200.0, num(get(q2_102093, NM(522), SITE(151527))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t241043 = G.ALONG_4720; ({ const Value t241044[] = {get(q2_102093, NM(603), SITE(151528))}; invoke(t241043, NM(84), SITE(151529), t241044, uint32_t(1)); }); }))), Value((truthy(({ const Value t241045 = G.ALONG_4720; ({ const Value t241046[] = {get(q2_102093, NM(603), SITE(151530))}; invoke(t241045, NM(84), SITE(151531), t241046, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t241050 = hut8_102094; truthy(t241050) ? t241050 : Value(((sight_102098 && !truthy(({ const Value t241047 = G.ALONG_4720; ({ const Value t241048[] = {get(q2_102093, NM(603), SITE(151532))}; invoke(t241047, NM(84), SITE(151533), t241048, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241049[] = {get(q2_102093, NM(603), SITE(151534))}; call(G.hintOf_4549, undefined, t241049, uint32_t(1)); }), NM(212), SITE(151535))))); })}); f17215(t241051, Value(function(w17233, "", 1, {i_102067, Value(sight_102098), q2_102093, ground8_102096, Q6_102097}, 2)), st6_102077, i_102067, opt_102075, f3_102072, old3_102074); }); set(i_102067, NM(778), t241052, SITE(151536)); t241052; });
if (!truthy(get(i_102067, NM(778), SITE(151537)))) {
return undefined;
}
if (truthy(({ const Value t241056 = ({ const Value t241055 = ({ const bool t241053 = sight_102098; t241053 ? Value(t241053) : hut8_102094; }); !truthy(t241055) ? t241055 : ({ const Value t241054 = get(get(i_102067, NM(778), SITE(151538)), NM(1884), SITE(151539)); truthy(t241054) ? t241054 : get(i_102067, NM(628), SITE(151540)); }); }); !truthy(t241056) ? t241056 : f4726(i_102067, (truthy(hut8_102094) ? get(q2_102093, NM(91), SITE(151541)) : get(q2_102093, NM(603), SITE(151542))), undefined); }))) {
{
Value lake4_102165 = (less(get(q2_102093, NM(522), SITE(151546)), Value(53.0), 3) ? ({ const Value t241057 = self; ({ const Value t241058[] = {get(q2_102093, NM(103), SITE(151543)), get(q2_102093, NM(522), SITE(151544)), H7_102095}; invoke(t241057, NM(777), SITE(151545), t241058, uint32_t(3)); }); }) : null); bool wet7_102166 = !equal(lake4_102165, null); Value isle_102167 = ({ const bool t241060 = (wet7_102166 && sight_102098); !t241060 ? Value(t241060) : get(({ const Value t241059[] = {get(q2_102093, NM(603), SITE(151547))}; call(G.hintOf_4549, undefined, t241059, uint32_t(1)); }), NM(1889), SITE(151548)); });
if ((wet7_102166 && less(get(i_102067, NM(271), SITE(151549)), Value(0.0), 1))) {
{
(void)({ const Value t241061 = get(i_102067, NM(778), SITE(151550)); invoke(t241061, NM(710), SITE(151551), nullptr, uint32_t(0)); });
(void)({ const Value t241062 = null; set(i_102067, NM(778), t241062, SITE(151552)); t241062; });
(void)({ const bool t241063 = true; set(i_102067, NM(1891), Value(t241063), SITE(151553)); t241063; });
return undefined;
}
}
(void)({ const Value t241065 = i_102067; Value t241064 = get(t241065, NM(1145), SITE(151554)); if (!truthy(t241064)) { t241064 = ({ Value t241068 = ({ const Value t241066 = self; ({ const Value t241067[] = {get(i_102067, NM(481), SITE(151556)), out10_102068}; invoke(t241066, NM(178), SITE(151557), t241067, uint32_t(2)); }); }); Value t241069 = (truthy(hut8_102094) ? get(q2_102093, NM(91), SITE(151558)) : get(q2_102093, NM(603), SITE(151559))); f4731(self, i_102067, out10_102068, t241068, t241069, (truthy(isle_102167) ? add(lake4_102165, Value(0.7)) : (wet7_102166 ? H7_102095 : ({ 0.0; undefined; })))); }); set(t241065, NM(1145), t241064, SITE(151555)); } t241064; });
(void)({ const Value t241070 = isle_102167; set(get(i_102067, NM(1145), SITE(151560)), NM(1889), t241070, SITE(151561)); t241070; });
(void)f4771(self, i_102067, out10_102068, get(i_102067, NM(1145), SITE(151562)));
return undefined;
}
}
Value c2_102100 = get(i_102067, NM(778), SITE(151563)); Value p_102101 = ({ const Value t241071 = self; ({ const Value t241072[] = {get(i_102067, NM(481), SITE(151564)), out10_102068}; invoke(t241071, NM(178), SITE(151565), t241072, uint32_t(2)); }); }); double half6_102102 = ({ double t241073 = (-num(get(c2_102100, NM(321), SITE(151566)))); Jmax(t241073, num(get(c2_102100, NM(322), SITE(151567)))); });
if (truthy(({ const Value t241079 = ({ const bool t241077 = ({ Value t241074 = get(i_102067, NM(651), SITE(151568)); equal(t241074, ({ 0.0; undefined; })); }); !t241077 ? Value(t241077) : ({ const Value t241075 = G.ONWALL_4723; ({ const Value t241076[] = {get(q2_102093, NM(91), SITE(151569))}; invoke(t241075, NM(84), SITE(151570), t241076, uint32_t(1)); }); }); }); !truthy(t241079) ? t241079 : ({ const Value t241078[] = {w_102076, get(i_102067, NM(481), SITE(151571)), get(out10_102068, NM(100), SITE(151572)), get(i_102067, NM(271), SITE(151573))}; call(G.deckOn_1470, undefined, t241078, uint32_t(4)); }); }))) {
{
(void)({ const double t241082 = ({ Value t241081 = get(i_102067, NM(271), SITE(151574)); (num(t241081) * num(add(add(({ Value t241080 = (less(get(i_102067, NM(271), SITE(151577)), Value(0.0), 0) ? get(p_102101, NM(768), SITE(151575)) : get(p_102101, NM(770), SITE(151576))); add(t241080, get(G.WALL_1463, NM(442), SITE(151578))); }), Value(0.35)), Value(half6_102102)))); }); set(i_102067, NM(651), Value(t241082), SITE(151579)); t241082; });
(void)({ const Value t241083 = get(p_102101, NM(552), SITE(151580)); set(i_102067, NM(191), t241083, SITE(151581)); t241083; });
}
}
if (({ Value t241084 = get(i_102067, NM(651), SITE(151582)); equal(t241084, ({ 0.0; undefined; })); })) {
{
Value street9_102168 = f17210(q2_102093, out10_102068, i_102067); Value z0_102169 = (less(get(i_102067, NM(271), SITE(151584)), Value(0.0), 0) ? add(Value(30.0), get(p_102101, NM(768), SITE(151583))) : Value(35.6)); double off3_102170 = ({ double t241085 = Jmax(2.0, (num(get(q2_102093, NM(522), SITE(151585))) - num(z0_102169))); (t241085 * (truthy(street9_102168) ? 0.42 : 1.0)); });
Value lat2_102171 = (less(get(i_102067, NM(271), SITE(151588)), Value(0.0), 0) ? Value(((-num(get(p_102101, NM(768), SITE(151586)))) - off3_102170)) : add(get(p_102101, NM(774), SITE(151587)), Value(off3_102170)));
Value edge8_102172 = (less(get(i_102067, NM(271), SITE(151591)), Value(0.0), 0) ? get(p_102101, NM(768), SITE(151589)) : get(p_102101, NM(774), SITE(151590))); bool wet7_102173 = (!equal(({ const Value t241086 = self; ({ const Value t241087[] = {get(q2_102093, NM(103), SITE(151592)), get(q2_102093, NM(522), SITE(151593)), H7_102095}; invoke(t241086, NM(777), SITE(151594), t241087, uint32_t(3)); }); }), null) && less(get(q2_102093, NM(522), SITE(151595)), Value(53.0), 3)); Value need3_102174 = ({ Value t241094 = add(edge8_102172, (truthy(get(i_102067, NM(3520), SITE(151602))) ? add(get(G.BAY2_1500, NM(62), SITE(151596)), Value(0.7)) : ({ const Value t241088 = self; ({ const Value t241089[] = {i_102067, ({ const Value t241093 = street9_102168; truthy(t241093) ? t241093 : ({ const bool t241092 = sight_102098; !t241092 ? Value(t241092) : ({ const Value t241090 = get(self, NM(271), SITE(151597)); ({ const Value t241091[] = {get(i_102067, NM(481), SITE(151598)), get(i_102067, NM(271), SITE(151599))}; invoke(t241090, NM(740), SITE(151600), t241091, uint32_t(2)); }); }); }); })}; invoke(t241088, NM(3524), SITE(151601), t241089, uint32_t(2)); }); }))); add(t241094, Value(Jmin(Jmax(num((less(get(i_102067, NM(271), SITE(151605)), Value(0.0), 0) ? get(c2_102100, NM(322), SITE(151603)) : Value((-num(get(c2_102100, NM(321), SITE(151604))))))), Jmin(half6_102102, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_102171))), need3_102174, 0)) {
(void)(lat2_102171 = Value((num(get(i_102067, NM(271), SITE(151606))) * num(need3_102174))));
}
if ((wet7_102173 && less(get(i_102067, NM(271), SITE(151607)), Value(0.0), 1))) {
{
(void)({ const Value t241095 = get(i_102067, NM(778), SITE(151608)); invoke(t241095, NM(710), SITE(151609), nullptr, uint32_t(0)); });
(void)({ const Value t241096 = null; set(i_102067, NM(778), t241096, SITE(151610)); t241096; });
(void)({ const bool t241097 = true; set(i_102067, NM(1891), Value(t241097), SITE(151611)); t241097; });
return undefined;
}
}
Value z_102175 = ({ const Value t241098 = self; ({ const Value t241099[] = {p_102101, lat2_102171}; invoke(t241098, NM(776), SITE(151612), t241099, uint32_t(2)); }); }); Value h4_102176 = ({ const Value t241100 = self; ({ const Value t241101[] = {p_102101, get(i_102067, NM(271), SITE(151613)), Value(std::fabs(num(lat2_102171))), get(i_102067, NM(481), SITE(151614))}; invoke(t241100, NM(775), SITE(151615), t241101, uint32_t(4)); }); });
if ((less(get(i_102067, NM(271), SITE(151616)), Value(0.0), 0) && less(h4_102176, Value((num(get(p_102101, NM(552), SITE(151617))) - 200.0)), 0))) {
{
(void)({ const Value t241102 = get(i_102067, NM(778), SITE(151618)); invoke(t241102, NM(710), SITE(151619), nullptr, uint32_t(0)); });
(void)({ const Value t241103 = null; set(i_102067, NM(778), t241103, SITE(151620)); t241103; });
(void)({ const bool t241104 = true; set(i_102067, NM(1891), Value(t241104), SITE(151621)); t241104; });
return undefined;
}
}
(void)({ const Value t241105 = lat2_102171; set(i_102067, NM(651), t241105, SITE(151622)); t241105; });
Value W9_102177 = (less(get(i_102067, NM(271), SITE(151625)), Value(0.0), 0) ? ({ const Value t241106 = self; ({ const Value t241107[] = {get(i_102067, NM(481), SITE(151623)), z_102175, h4_102176}; invoke(t241106, NM(777), SITE(151624), t241107, uint32_t(3)); }); }) : null);
(void)({ const Value t241109 = (wet7_102173 ? H7_102095 : Value(Jmax(num(h4_102176), num(({ const Value t241108 = W9_102177; !t241108.none() ? t241108 : Value((-1000000000.0)); }))))); set(i_102067, NM(191), t241109, SITE(151626)); t241109; });
(void)({ const bool t241110 = (wet7_102173 || !equal(W9_102177, null)); set(i_102067, NM(1560), Value(t241110), SITE(151627)); t241110; });
if (equal(get(q2_102093, NM(91), SITE(151628)), TX(2013))) {
{
(void)({ const double t241111 = 0.0; set(i_102067, NM(258), Value(t241111), SITE(151629)); t241111; });
for (Walk t241112(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t241112.next();) { Value u_102178 = t241112.now();
(void)({ const double t241118 = ({ Value t241117 = get(i_102067, NM(258), SITE(151630)); Jmin(num(t241117), (({ Value t241116 = ({ const Value t241113 = self; ({ const Value t241114[] = {p_102101, get(i_102067, NM(271), SITE(151631)), Value(({ Value t241115 = add(edge8_102172, Value(0.1)); Jmax(num(t241115), std::fabs(num(add(lat2_102171, u_102178)))); })), get(i_102067, NM(481), SITE(151632))}; invoke(t241113, NM(775), SITE(151633), t241114, uint32_t(4)); }); }); (num(t241116) - num(get(i_102067, NM(191), SITE(151634)))); }) - 0.2)); }); set(i_102067, NM(258), Value(t241118), SITE(151635)); t241118; });
}
}
} else {
if (((!wet7_102173 && equal(W9_102177, null)) && (({ Value t241119 = get(c2_102100, NM(322), SITE(151636)); (num(t241119) - num(get(c2_102100, NM(321), SITE(151637)))); }) > 6.0))) {
{
Value low9_102179 = get(i_102067, NM(191), SITE(151638)); Value high4_102180 = get(i_102067, NM(191), SITE(151639));
for (Walk t241120(listed({Value((num(get(c2_102100, NM(321), SITE(151640))) * 0.9)), Value((num(get(c2_102100, NM(321), SITE(151641))) * 0.5)), Value((num(get(c2_102100, NM(322), SITE(151642))) * 0.5)), Value((num(get(c2_102100, NM(322), SITE(151643))) * 0.9))})); t241120.next();) { Value u_102181 = t241120.now();
{
Value o_102182 = add(lat2_102171, u_102181);
if (({ double t241121 = (num(o_102182) * num(get(i_102067, NM(271), SITE(151644)))); less(Value(t241121), add(edge8_102172, Value(1.0)), 0); })) {
continue;
}
Value h5_102183 = ({ const Value t241122 = self; ({ const Value t241123[] = {p_102101, get(i_102067, NM(271), SITE(151645)), Value(std::fabs(num(o_102182))), get(i_102067, NM(481), SITE(151646))}; invoke(t241122, NM(775), SITE(151647), t241123, uint32_t(4)); }); });
(void)(low9_102179 = Value(Jmin(num(low9_102179), num(h5_102183))));
(void)(high4_102180 = Value(Jmax(num(high4_102180), num(h5_102183))));
}
}
if (((((sight_102098 && !equal(get(q2_102093, NM(603), SITE(151648)), TX(13922))) && (half6_102102 < 45.0)) && (({ Value t241124 = high4_102180; (num(t241124) - num(low9_102179)); }) > 0.7)) && (({ Value t241125 = high4_102180; (num(t241125) - num(low9_102179)); }) < 7.0))) {
{
(void)({ const double t241126 = (num(high4_102180) - 0.3); set(i_102067, NM(191), Value(t241126), SITE(151649)); t241126; });
(void)({ const Value t241127 = low9_102179; set(i_102067, NM(980), t241127, SITE(151650)); t241127; });
}
} else {
(void)({ const double t241128 = 1.0; set(i_102067, NM(3525), Value(t241128), SITE(151651)); t241128; });
}
}
} else {
if (((!wet7_102173 && equal(W9_102177, null)) && (({ Value t241129 = get(c2_102100, NM(322), SITE(151652)); (num(t241129) - num(get(c2_102100, NM(321), SITE(151653)))); }) > 1.6))) {
(void)({ const double t241130 = 1.0; set(i_102067, NM(3525), Value(t241130), SITE(151654)); t241130; });
}
}
}
if (truthy(({ const Value t241132 = ({ const Value t241131 = get(i_102067, NM(3525), SITE(151655)); !truthy(t241131) ? t241131 : Value(!sight_102098); }); !truthy(t241132) ? t241132 : Value(!equal(get(q2_102093, NM(91), SITE(151656)), TX(2013))); }))) {
{ Value u_102184 = get(c2_102100, NM(321), SITE(151657)); Value was_102185 = null;
for (; ({ Value t241134 = u_102184; less(t241134, get(c2_102100, NM(322), SITE(151658)), 2); }); (void)(u_102184 = add(u_102184, Value(2.0)))) {
{
Value o_102186 = ({ Value t241135 = lat2_102171; add(t241135, u_102184); });
if (({ double t241136 = (num(o_102186) * num(get(i_102067, NM(271), SITE(151659)))); less(Value(t241136), add(edge8_102172, Value(1.0)), 0); })) {
continue;
}
Value h5_102187 = ({ const Value t241137 = self; ({ const Value t241138[] = {p_102101, get(i_102067, NM(271), SITE(151660)), Value(std::fabs(num(o_102186))), get(i_102067, NM(481), SITE(151661))}; invoke(t241137, NM(775), SITE(151662), t241138, uint32_t(4)); }); });
if ((!equal(was_102185, null) && (std::fabs((num(h5_102187) - num(was_102185))) > 2.0))) {
{
(void)({ const Value t241139 = get(i_102067, NM(778), SITE(151663)); invoke(t241139, NM(710), SITE(151664), nullptr, uint32_t(0)); });
(void)({ const Value t241140 = null; set(i_102067, NM(778), t241140, SITE(151665)); t241140; });
(void)({ const bool t241141 = true; set(i_102067, NM(1891), Value(t241141), SITE(151666)); t241141; });
return undefined;
}
}
(void)(was_102185 = h5_102187);
}
} }
}
}
}
if (truthy(({ const Value t241147 = ({ const Value t241142 = G.ALONG_4720; ({ const Value t241143[] = {get(q2_102093, NM(603), SITE(151667))}; invoke(t241142, NM(84), SITE(151668), t241143, uint32_t(1)); }); }); truthy(t241147) ? t241147 : Value((sight_102098 && ({ Value t241146 = (less(get(i_102067, NM(271), SITE(151672)), Value(0.0), 0) ? get(c2_102100, NM(322), SITE(151669)) : Value(({ double t241144 = (-num(get(c2_102100, NM(321), SITE(151670)))); Jmax(t241144, num(get(c2_102100, NM(322), SITE(151671)))); }))); less(t241146, Value((({ double t241145 = std::fabs(num(get(i_102067, NM(651), SITE(151673)))); (t241145 - num((less(get(i_102067, NM(271), SITE(151676)), Value(0.0), 0) ? get(p_102101, NM(768), SITE(151674)) : get(p_102101, NM(774), SITE(151675))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t241150 = ({ const Value t241148 = G.ALONG_4720; ({ const Value t241149[] = {get(q2_102093, NM(603), SITE(151677))}; invoke(t241148, NM(84), SITE(151678), t241149, uint32_t(1)); }); }); truthy(t241150) ? t241150 : get(i_102067, NM(1560), SITE(151679)); }))) {
(void)({ const Value t241151 = self; ({ const Value t241152[] = {i_102067, out10_102068}; invoke(t241151, NM(615), SITE(151680), t241152, uint32_t(2)); }); });
} else {
(void)({ const Value t241153 = self; ({ const Value t241154[] = {i_102067, out10_102068, ground8_102096}; invoke(t241153, NM(432), SITE(151681), t241154, uint32_t(3)); }); });
}
(void)({ const bool t241155 = true; set(i_102067, NM(282), Value(t241155), SITE(151682)); t241155; });
(void)({ const Value t241156 = ({ 0.0; undefined; }); set(i_102067, NM(980), t241156, SITE(151683)); t241156; });
}
} else {
if (truthy(get(i_102067, NM(3525), SITE(151684)))) {
(void)({ const Value t241157 = self; ({ const Value t241158[] = {i_102067, out10_102068, p_102101, ground8_102096, Value((less(get(i_102067, NM(271), SITE(151685)), Value(0.0), 1) && !truthy(get(get(i_102067, NM(778), SITE(151686)), NM(39), SITE(151687)))))}; invoke(t241157, NM(3525), SITE(151688), t241158, uint32_t(5)); }); });
} else {
(void)({ const Value t241159 = self; ({ const Value t241160[] = {i_102067, out10_102068, p_102101, get(i_102067, NM(651), SITE(151689)), Value(({ Value t241162 = get(i_102067, NM(191), SITE(151690)); (num(t241162) - (truthy(({ const bool t241161 = sight_102098; !t241161 ? Value(t241161) : get(i_102067, NM(212), SITE(151691)); })) ? 0.25 : 0.0)); })), Value((less(get(i_102067, NM(271), SITE(151692)), Value(0.0), 1) && !truthy(get(get(i_102067, NM(778), SITE(151693)), NM(39), SITE(151694))))), get(i_102067, NM(258), SITE(151695))}; invoke(t241159, NM(886), SITE(151696), t241160, uint32_t(7)); }); });
}
}
if (({ Value t241163 = get(i_102067, NM(980), SITE(151697)); !equal(t241163, ({ 0.0; undefined; })); })) {
(void)({ const Value t241164 = self; ({ const Value t241165[] = {i_102067, out10_102068}; invoke(t241164, NM(3526), SITE(151698), t241165, uint32_t(2)); }); });
}
if (truthy(({ Value t241167; t241167 = ({ const Value t241169 = ({ const Value t241168 = get(i_102067, NM(778), SITE(151699)); if (t241168.none()) goto L241166; get(t241168, NM(1822), SITE(151700)); }); if (t241169.none()) goto L241166; lengthOf(t241169, SITE(151701)); }); L241166: t241167; }))) {
{
Value c3_102188 = get(i_102067, NM(778), SITE(151702)); bool flip4_102189 = (less(get(i_102067, NM(271), SITE(151703)), Value(0.0), 1) && !truthy(get(c3_102188, NM(39), SITE(151704)))); Value r0_102190 = ({ const Value t241170[] = {p_102101, get(i_102067, NM(651), SITE(151705))}; call(G.square_4171, undefined, t241170, uint32_t(2)); }); Value l0_102191 = ({ const Value t241171[] = {p_102101, get(i_102067, NM(651), SITE(151706))}; call(G.bow2_4173, undefined, t241171, uint32_t(2)); });
(void)({ const Value t241173 = ({ const Value t241172[] = {get(c3_102188, NM(1822), SITE(151707)), Value(function(w17234, "", 2, {i_102067, out10_102068, Value(flip4_102189), c3_102188, r0_102190, l0_102191, self}, 2))}; call(G.vents2_4326, undefined, t241172, uint32_t(2)); }); set(i_102067, NM(1822), t241173, SITE(151708)); t241173; });
}
}
if (!sight_102098) {
(void)({ const bool t241174 = true; set(i_102067, NM(2348), Value(t241174), SITE(151709)); t241174; });
}
}
 catch (Thrown& t240815) { (void)t240815; Value e_102196 = t240815.v;
(void)({ const bool t241175 = !truthy(get(i_102067, NM(302), SITE(151710))); set(i_102067, NM(1891), Value(t241175), SITE(151711)); t241175; });
if (!truthy(get(self, NM(2251), SITE(151712)))) {
(void)({ const Value t241176 = construct(global(NM(306), SITE(151713)), nullptr, uint32_t(0)); set(self, NM(2251), t241176, SITE(151714)); t241176; });
}
Value n3_102197 = ({ const Value t241184 = ({ const Value t241183 = ({ Value t241178; t241178 = ({ const Value t241179 = get(i_102067, NM(780), SITE(151715)); if (t241179.none()) goto L241177; get(t241179, NM(603), SITE(151716)); }); L241177: t241178; }); truthy(t241183) ? t241183 : ({ Value t241181; t241181 = ({ const Value t241182 = get(i_102067, NM(780), SITE(151717)); if (t241182.none()) goto L241180; get(t241182, NM(91), SITE(151718)); }); L241180: t241181; }); }); truthy(t241184) ? t241184 : get(i_102067, NM(83), SITE(151719)); });
if (!truthy(({ const Value t241185 = get(self, NM(2251), SITE(151720)); ({ const Value t241186[] = {n3_102197}; invoke(t241185, NM(84), SITE(151721), t241186, uint32_t(1)); }); }))) {
{
(void)({ const Value t241187 = get(self, NM(2251), SITE(151722)); ({ const Value t241188[] = {n3_102197}; invoke(t241187, NM(307), SITE(151723), t241188, uint32_t(1)); }); });
(void)({ const Value t241189 = global(NM(2510), SITE(151724)); ({ const Value t241190[] = {TX(13923), n3_102197, get(e_102196, NM(2831), SITE(151725))}; invoke(t241189, NM(32), SITE(151726), t241190, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 142952
Value w17231(const Call& c) { (void)c;   const Value feet4_102143 = c.fn->held_()[0];  Value m4_102161 = c[0]; 
return element(feet4_102143, m4_102161);
}
// legs 143138
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_102260 = c[0]; Value ax2_102261 = c[1]; Value az_102262 = c[2]; Value ua_102263 = c[3]; Value bx4_102264 = c[4]; Value bz_102265 = c[5]; Value ub_102266 = c[6]; Value y_102267 = c[7]; Value y02_102268 = c[8]; Value down5_102269 = c[9]; Value c2_102270 = c[10]; 
double h4_102271 = ({ Value t241390 = get(c2_102270, NM(369), SITE(152006)); (num(t241390) - num(get(c2_102270, NM(368), SITE(152007)))); }); double v_102272 = Jmin(0.995, (({ Value t241391 = get(c2_102270, NM(369), SITE(152008)); (num(t241391) - num((less(get(c2_102270, NM(368), SITE(152011)), Value(0.04), 1) ? add(get(c2_102270, NM(368), SITE(152009)), Value(0.16)) : Value((Jmax(num(get(c2_102270, NM(368), SITE(152010))), 0.0) + 0.06))))); }) / h4_102271)); double k_102273 = Jmax(num(y02_102268), num(y_102267)); Value g_102274 = add(y_102267, down5_102269);
(void)({ const Value t241392 = V5_102260; ({ const Value t241393[] = {ax2_102261, g_102274, az_102262, ua_102263, Value(v_102272), bx4_102264, g_102274, bz_102265, ub_102266, Value(v_102272), bx4_102264, Value(k_102273), bz_102265, ub_102266, Value((v_102272 - 0.002)), ax2_102261, g_102274, az_102262, ua_102263, Value(v_102272), bx4_102264, Value(k_102273), bz_102265, ub_102266, Value((v_102272 - 0.002)), ax2_102261, Value(k_102273), az_102262, ua_102263, Value((v_102272 - 0.002))}; invoke(t241392, NM(2), SITE(152012), t241393, uint32_t(30)); }); });
return undefined;
}
// constructor 143480
Value w17290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102641 = c[0]; Value world_102642 = c[1]; 
(void)({ const Value t242040 = gl_102641; set(self, NM(537), t242040, SITE(152615)); t242040; });
(void)({ const Value t242041 = world_102642; set(self, NM(4), t242041, SITE(152616)); t242041; });
(void)({ const Value t242046 = ({ const Value t242044 = ({ const Value t242042 = global(NM(5), SITE(152617)); ({ const Value t242043[] = {TX(19)}; invoke(t242042, NM(41), SITE(152618), t242043, uint32_t(1)); }); }); ({ const Value t242045[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242044, NM(43), SITE(152619), t242045, uint32_t(2)); }); }); set(self, NM(186), t242046, SITE(152620)); t242046; });
(void)({ const Value t242047 = Value(array()); set(self, NM(152), t242047, SITE(152621)); t242047; });
(void)({ const double t242048 = 0.0; set(self, NM(2227), Value(t242048), SITE(152622)); t242048; });
return self;
}
// bolt 143877
Value w17316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102795 = c[0]; Value time_102796 = c[1]; Value dark5_102797 = c[2]; 
double on14_102798 = Jmax(0.0, Jmin(1.0, ((num(dark5_102797) - 0.25) / 0.55)));
if ((on14_102798 < 0.05)) {
return Value(0.0);
}
double P15_102799 = 5.5; double n3_102801 = std::floor(({ double t242649 = (num(time_102796) / P15_102799); (t242649 + f17317(1.0, e_102795)); })); double u_102802 = ({ double t242651 = ((({ double t242650 = (num(time_102796) / P15_102799); (t242650 + f17317(1.0, e_102795)); }) - n3_102801) * P15_102799); (t242651 - (4.0 * f17317((n3_102801 + 2.0), e_102795))); });
if ((((f17317((n3_102801 + 9.0), e_102795) > 0.62) || (u_102802 < 0.0)) || (u_102802 > 0.7))) {
return Value(0.0);
}
return Value((on14_102798 * ((Jmin(1.0, (u_102802 / 0.05)) * std::exp(((-u_102802) * 6.0))) + ((u_102802 > 0.32) ? (0.5 * std::exp(((-(u_102802 - 0.32)) * 9.0))) : 0.0))));
}
// rod 145430
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103092 = c[0]; Value r4_103093 = c[1]; Value col_103094 = c[2]; Value t243147 = c[3]; if (t243147.undef()) t243147 = Value(object()); const Value t243148 = t243147; needObject(t243148); Value t243149 = get(t243148, NM(126), SITE(153621)); if (t243149.undef()) t243149 = Value(8.0); Value n3_103095 = t243149; Value t243150 = get(t243148, NM(225), SITE(153622)); if (t243150.undef()) t243150 = Value(true); Value ends4_103096 = t243150; Value t243151 = get(t243148, NM(3568), SITE(153623)); if (t243151.undef()) t243151 = Value(false); Value fins2_103097 = t243151; Value cap5_103098 = get(t243148, NM(440), SITE(153624)); 
Box* u_103099 = box(null);
Value R6_103100 = ({ const Value t243152 = l_103092; ({ const Value t243153[] = {Value(function(w17399, "", 2, {l_103092, Value(reinterpret_cast<uint64_t>(u_103099), 0), r4_103093, n3_103095}, 2))}; invoke(t243152, NM(16), SITE(153625), t243153, uint32_t(1)); }); });
{ double i_103111 = 0.0;
for (; ({ double t243155 = i_103111; (t243155 < (num(lengthOf(R6_103100, SITE(153626))) - 1.0)); }); (i_103111 = (i_103111 + 1.0))) {
{ double j_103112 = 0.0;
for (; less(Value(j_103112), n3_103095, 0); (j_103112 = (j_103112 + 1.0))) {
{
double k_103113 = Jmod((j_103112 + 1.0), num(n3_103095)); Value a2_103114 = element(R6_103100, i_103111); Value b_103115 = element(R6_103100, (i_103111 + 1.0)); Value uv_103116 = ({ const Value t243157 = fins2_103097; !truthy(t243157) ? t243157 : listed({listed({element(get(self, NM(1758), SITE(153627)), 0.0), element(get(self, NM(1758), SITE(153628)), 2.0)}), listed({element(get(self, NM(1758), SITE(153629)), 0.0), element(get(self, NM(1758), SITE(153630)), 2.0)}), listed({element(get(self, NM(1758), SITE(153631)), 1.0), element(get(self, NM(1758), SITE(153632)), 2.0)}), listed({element(get(self, NM(1758), SITE(153633)), 1.0), element(get(self, NM(1758), SITE(153634)), 2.0)})}); });
(void)({ const Value t243158 = self; ({ const Value t243159[] = {listed({({ const Value t243160[] = {get(a2_103114, NM(124), SITE(153635)), ({ Value t243161 = get(a2_103114, NM(117), SITE(153636)); element(t243161, j_103112); }), get(a2_103114, NM(780), SITE(153637))}; call(G.add10_4768, undefined, t243160, uint32_t(3)); }), ({ const Value t243162[] = {get(a2_103114, NM(124), SITE(153638)), element(get(a2_103114, NM(117), SITE(153639)), k_103113), get(a2_103114, NM(780), SITE(153640))}; call(G.add10_4768, undefined, t243162, uint32_t(3)); }), ({ const Value t243163[] = {get(b_103115, NM(124), SITE(153641)), element(get(b_103115, NM(117), SITE(153642)), k_103113), get(b_103115, NM(780), SITE(153643))}; call(G.add10_4768, undefined, t243163, uint32_t(3)); }), ({ const Value t243164[] = {get(b_103115, NM(124), SITE(153644)), ({ Value t243165 = get(b_103115, NM(117), SITE(153645)); element(t243165, j_103112); }), get(b_103115, NM(780), SITE(153646))}; call(G.add10_4768, undefined, t243164, uint32_t(3)); })}), listed({({ Value t243166 = get(a2_103114, NM(117), SITE(153647)); element(t243166, j_103112); }), element(get(a2_103114, NM(117), SITE(153648)), k_103113), element(get(b_103115, NM(117), SITE(153649)), k_103113), ({ Value t243167 = get(b_103115, NM(117), SITE(153650)); element(t243167, j_103112); })}), col_103094, ({ const Value t243168 = uv_103116; truthy(t243168) ? t243168 : ({ 0.0; undefined; }); })}; invoke(t243158, NM(767), SITE(153651), t243159, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_103096)) {
for (Walk t243169(listed({listed({element(R6_103100, 0.0), Value((-1.0))}), listed({({ const Value t243171 = R6_103100; ({ const Value t243172[] = {Value((-1.0))}; invoke(t243171, NM(81), SITE(153652), t243172, uint32_t(1)); }); }), Value(1.0)})})); t243169.next();) { const Value t243170 = listOf(t243169.now()); Value e_103117 = element(t243170, 0.0); Value s2_103118 = element(t243170, 1.0);
{
Value f3_103119 = ({ const Value t243173 = get(e_103117, NM(473), SITE(153653)); ({ const Value t243174[] = {Value(function(w17403, "", 1, {s2_103118}, 2))}; invoke(t243173, NM(16), SITE(153654), t243174, uint32_t(1)); }); });
{ double j_103121 = 1.0;
for (; ({ double t243176 = j_103121; (t243176 < (num(n3_103095) - 1.0)); }); (j_103121 = (j_103121 + 1.0))) {
(void)({ const Value t243177 = self; ({ const Value t243178[] = {({ const Value t243179 = listed({Value(0.0), Value(j_103121), Value((j_103121 + 1.0))}); ({ const Value t243180[] = {Value(function(w17404, "", 1, {e_103117}, 2))}; invoke(t243179, NM(16), SITE(153655), t243180, uint32_t(1)); }); }), listed({f3_103119, f3_103119, f3_103119}), (truthy(({ const Value t243181 = cap5_103098; !truthy(t243181) ? t243181 : Value(less(s2_103118, Value(0.0), 1)); })) ? cap5_103098 : col_103094)}; invoke(t243177, NM(3566), SITE(153656), t243178, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243182 = self; invoke(t243182, NM(908), SITE(153657), nullptr, uint32_t(0)); });
return undefined;
}
// at13 145452
Value w17405(const Call& c) { (void)c;     Value x_103123 = c[0]; Value tail4_103124 = c[1]; 
return Value(((num(x_103123) - num(tail4_103124)) * 100.0));
}
// zz 145514
double f17421(Value u_103209) { 
return ((-20.0) - (num(u_103209) * 100.0));
}
// empty 145686
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243430(get(self, NM(3569), SITE(153786))); t243430.next();) { Value q2_103282 = t243430.now();
(void)({ const Value t243431 = self; ({ Arr* t243432 = array(1); spread(t243432, q2_103282); const Value t243432r = invoke(t243431, NM(1182), SITE(153787), t243432->a, uint32_t(t243432->n)); keep(t243432); t243432r; }); });
}
(void)({ const double t243433 = 0.0; set(get(self, NM(3569), SITE(153788)), NM(82), Value(t243433), SITE(153789)); t243433; });
return undefined;
}
// draw 146271
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103454 = c[0]; Value K2_103455 = c[1]; Value s2_103456 = c[2]; Value t244087 = c[3]; if (t244087.undef()) t244087 = Value(array()); Value more8_103457 = t244087; 
Value live3_103458 = ({ Value t244089; t244089 = ({ const Value t244090 = get(get(A3_103454, NM(4), SITE(154522)), NM(1515), SITE(154523)); if (t244090.none()) goto L244088; get(t244090, NM(779), SITE(154524)); }); L244088: t244089; });
(void)({ const Value t244091 = null; set(self, NM(143), t244091, SITE(154525)); t244091; });
if (((!truthy(({ Value t244093; t244093 = ({ const Value t244094 = live3_103458; if (t244094.none()) goto L244092; get(t244094, NM(111), SITE(154526)); }); L244092: t244093; })) && !truthy(get(get(self, NM(780), SITE(154527)), NM(111), SITE(154528)))) && !truthy(lengthOf(more8_103457, SITE(154529))))) {
return Value(0.0);
}
({ const Value t244095 = self; const Value t244097 = get(t244095, NM(126), SITE(154530)); const double t244098 = (num(t244097) + 1.0); set(t244095, NM(126), Value(t244098), SITE(154531)); t244098; });
(void)({ const bool t244100 = (std::fabs((num(s2_103456) - num(({ const Value t244099 = get(self, NM(81), SITE(154532)); !t244099.none() ? t244099 : s2_103456; })))) > 0.28); set(self, NM(765), Value(t244100), SITE(154533)); t244100; });
(void)({ const Value t244101 = s2_103456; set(self, NM(81), t244101, SITE(154534)); t244101; });
const Value t244102 = A3_103454; needObject(t244102); Value T6_103459 = get(t244102, NM(1565), SITE(154535)); Value eye5_103460 = get(t244102, NM(287), SITE(154536)); Value w_103461 = get(t244102, NM(4), SITE(154537)); Value l_103462 = Value(array());
Value add11_103463 = Value(function(w17512, "add11", 8, {s2_103456, T6_103459, w_103461, eye5_103460, A3_103454, l_103462, self}, 2));
for (Walk t244103(more8_103457); t244103.next();) { Value m3_103480 = t244103.now();
{
Value q2_103481 = ({ const Value t244104[] = {get(m3_103480, NM(80), SITE(154538)), get(m3_103480, NM(481), SITE(154539)), Value((30.0 - num(get(m3_103480, NM(171), SITE(154540))))), get(m3_103480, NM(62), SITE(154541)), get(m3_103480, NM(145), SITE(154542)), get(m3_103480, NM(1004), SITE(154543)), get(m3_103480, NM(193), SITE(154544))}; call(add11_103463, undefined, t244104, uint32_t(7)); });
if (truthy(q2_103481)) {
{
(void)({ const Value t244105 = get(m3_103480, NM(1163), SITE(154545)); set(q2_103481, NM(1163), t244105, SITE(154546)); t244105; });
(void)({ const Value t244106 = get(m3_103480, NM(280), SITE(154547)); set(q2_103481, NM(280), t244106, SITE(154548)); t244106; });
if (({ Value t244107 = get(m3_103480, NM(191), SITE(154549)); !equal(t244107, ({ 0.0; undefined; })); })) {
(void)({ const Value t244108 = get(m3_103480, NM(191), SITE(154550)); set(q2_103481, NM(8), t244108, SITE(154551)); t244108; });
}
(void)({ const Value t244109 = get(m3_103480, NM(1916), SITE(154552)); set(q2_103481, NM(1916), t244109, SITE(154553)); t244109; });
(void)({ const Value t244110 = get(m3_103480, NM(1917), SITE(154554)); set(q2_103481, NM(1917), t244110, SITE(154555)); t244110; });
}
}
}
}
for (Walk t244111(({ const Value t244115 = ({ Value t244113; t244113 = ({ const Value t244114 = live3_103458; if (t244114.none()) goto L244112; invoke(t244114, NM(1419), SITE(154556), nullptr, uint32_t(0)); }); L244112: t244113; }); truthy(t244115) ? t244115 : Value(array()); })); t244111.next();) { Value g_103482 = t244111.now();
{
for (Walk t244116(get(g_103482, NM(117), SITE(154557))); t244116.next();) { Value b_103484 = t244116.now();
{
Value p_103485 = f1963(g_103482, b_103484, K2_103455);
if (!truthy(p_103485)) {
continue;
}
Value k_103486 = get(b_103484, NM(111), SITE(154558)); Value B14_103487 = get(p_103485, NM(365), SITE(154559)); double half6_103488 = ((({ Value t244118 = ({ const Value t244117 = get(B14_103487, NM(62), SITE(154560)); truthy(t244117) ? t244117 : Value(0.0); }); Jmax(Jmax(num(t244118), (num(get(B14_103487, NM(227), SITE(154561))) * 0.85)), 0.6); }) * 1.3) * num(k_103486)); Value up6_103489 = add(({ double t244122 = ((({ Value t244120 = ({ const Value t244119 = get(B14_103487, NM(226), SITE(154562)); truthy(t244119) ? t244119 : Value(0.0); }); Jmax(num(t244120), (num(get(B14_103487, NM(227), SITE(154563))) * 1.25)); }) * 1.12) * num(k_103486)); add(Value(t244122), ({ const Value t244121 = get(get(p_103485, NM(171), SITE(154564)), NM(1211), SITE(154565)); !t244121.none() ? t244121 : Value(0.0); })); }), Value(0.15));
Value id_103490 = ({ Value t244123 = add(get(g_103482, NM(126), SITE(154566)), TX(115)); add(t244123, get(b_103484, NM(580), SITE(154567))); });
Value e2_103491 = ({ const Value t244124[] = {id_103490, get(b_103484, NM(481), SITE(154568)), get(b_103484, NM(522), SITE(154569)), Value((half6_103488 * 2.0)), up6_103489, Value(0.3), Value(function(w17513, "", 0, {K2_103455, p_103485, b_103484, id_103490, g_103482, self}, 2))}; call(add11_103463, undefined, t244124, uint32_t(7)); });
if (truthy(e2_103491)) {
(void)({ const Value t244126 = ({ const Value t244125[] = {get(p_103485, NM(152), SITE(154570)), k_103486}; call(G.fullAt_2004, undefined, t244125, uint32_t(2)); }); set(e2_103491, NM(280), t244126, SITE(154571)); t244126; });
}
}
}
if (truthy(get(g_103482, NM(1785), SITE(154572)))) {
{
Value m3_103492 = get(g_103482, NM(1785), SITE(154573)); Value id_103493 = add(get(g_103482, NM(126), SITE(154574)), TX(13954)); Value e2_103494 = ({ const Value t244127[] = {id_103493, get(m3_103492, NM(481), SITE(154575)), get(m3_103492, NM(522), SITE(154576)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17514, "", 0, {K2_103455, m3_103492, id_103493, self}, 2))}; call(add11_103463, undefined, t244127, uint32_t(7)); });
if (truthy(e2_103494)) {
(void)({ const Value t244129 = ({ const Value t244128[] = {TX(1122)}; call(G.fullAt_2004, undefined, t244128, uint32_t(1)); }); set(e2_103494, NM(280), t244129, SITE(154577)); t244129; });
}
}
}
Value e_103483 = ({ const Value t244130 = w_103461; ({ const Value t244131[] = {Value(({ Value t244132 = get(g_103482, NM(103), SITE(154578)); (num(t244132) - G.SIGN2_2262); }))}; invoke(t244130, NM(661), SITE(154579), t244131, uint32_t(1)); }); });
(void)({ const Value t244133[] = {add(get(g_103482, NM(126), SITE(154580)), TX(13955)), Value(({ Value t244134 = get(g_103482, NM(103), SITE(154581)); (num(t244134) - G.SIGN2_2262); })), Value(((30.0 - num(({ const Value t244135 = get(e_103483, NM(295), SITE(154582)); !t244135.none() ? t244135 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17515, "", 0, {K2_103455, g_103482}, 2)), Value(true)}; call(add11_103463, undefined, t244133, uint32_t(8)); });
}
}
for (Walk t244136(get(self, NM(780), SITE(154583))); t244136.next();) { const Value t244137 = listOf(t244136.now()); Value k_103495 = element(t244137, 0.0); Value q2_103496 = element(t244137, 1.0);
if (({ Value t244138 = get(q2_103496, NM(219), SITE(154584)); !equal(t244138, get(self, NM(126), SITE(154585))); })) {
(void)({ const Value t244139 = self; ({ const Value t244140[] = {k_103495}; invoke(t244139, NM(1131), SITE(154586), t244140, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103462, SITE(154587)))) {
return Value(0.0);
}
Value due2_103464 = ({ const Value t244143 = ({ const Value t244141 = l_103462; ({ const Value t244142[] = {Value(function(w17516, "", 1, {}, 2))}; invoke(t244141, NM(70), SITE(154588), t244142, uint32_t(1)); }); }); ({ const Value t244144[] = {Value(function(w17517, "", 2, {}, 2))}; invoke(t244143, NM(78), SITE(154589), t244144, uint32_t(1)); }); });
double n3_103465 = 0.0; double sum5_103466 = 0.0;
for (Walk t244145(due2_103464); t244145.next();) { Value q2_103500 = t244145.now();
{
double S44_103501 = ({ Value t244152 = ({ const Value t244146 = self; ({ const Value t244147[] = {q2_103500}; invoke(t244146, NM(111), SITE(154590), t244147, uint32_t(1)); }); }); Jmax(num(t244152), num((truthy(({ const Value t244151 = get(q2_103500, NM(174), SITE(154593)); !truthy(t244151) ? t244151 : Value(({ Value t244150 = get(get(q2_103500, NM(174), SITE(154594)), NM(4), SITE(154595)); less(t244150, Value((2.0 * num(({ const Value t244148 = self; ({ const Value t244149[] = {q2_103500}; invoke(t244148, NM(111), SITE(154596), t244149, uint32_t(1)); }); })))), 2); })); })) ? get(get(q2_103500, NM(174), SITE(154591)), NM(4), SITE(154592)) : Value(0.0)))); });
if (truthy(({ const bool t244156 = ({ double t244153 = n3_103465; (t244153 >= G.BUDGET_4815); }); t244156 ? Value(t244156) : ({ const double t244155 = n3_103465; !truthy(t244155) ? Value(t244155) : Value(({ double t244154 = (sum5_103466 + (S44_103501 * S44_103501)); (t244154 > G.POINTS_4816); })); }); }))) {
break;
}
(n3_103465 = (n3_103465 + 1.0));
(void)(sum5_103466 = (sum5_103466 + (S44_103501 * S44_103501)));
(void)({ const Value t244157 = self; ({ const Value t244158[] = {K2_103455, q2_103500}; invoke(t244157, NM(193), SITE(154597), t244158, uint32_t(2)); }); });
}
}
const Value t244159 = self; needObject(t244159); Value gl_103467 = get(t244159, NM(537), SITE(154598)); Value d_103468 = get(t244159, NM(473), SITE(154599));
(void)({ const Value t244160 = l_103462; set(self, NM(143), t244160, SITE(154600)); t244160; });
(void)({ const Value t244161 = gl_103467; ({ const Value t244162[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244161, NM(76), SITE(154601), t244162, uint32_t(2)); }); });
(void)({ const Value t244163 = gl_103467; ({ const Value t244164[] = {TX(13956), listed({Value(0.0), Value(1.0), Value((G.FAR10_4818 * 1.25)), Value(0.0)})}; invoke(t244163, NM(76), SITE(154602), t244164, uint32_t(2)); }); });
(void)({ const Value t244165 = l_103462; ({ const Value t244166[] = {Value(function(w17518, "", 2, {}, 2))}; invoke(t244165, NM(78), SITE(154603), t244166, uint32_t(1)); }); });
for (Walk t244167(l_103462); t244167.next();) { Value q2_103504 = t244167.now();
{
if (!truthy(get(q2_103504, NM(174), SITE(154604)))) {
continue;
}
double S44_103505 = ({ Value t244168 = get(get(q2_103504, NM(174), SITE(154605)), NM(4), SITE(154606)); (num(t244168) / num(get(q2_103504, NM(1424), SITE(154607)))); }); double x02_103506 = ((-S44_103505) / 2.0); double x12_103507 = (S44_103505 / 2.0); double y02_103508 = (-num(get(q2_103504, NM(3585), SITE(154608)))); double y12_103509 = (S44_103505 - num(get(q2_103504, NM(3585), SITE(154609)))); double x_103510 = ({ Value t244169 = get(q2_103504, NM(7), SITE(154610)); (num(t244169) - num(element(eye5_103460, 0.0))); }); double y_103511 = ({ Value t244170 = get(q2_103504, NM(8), SITE(154611)); (num(t244170) - num(element(eye5_103460, 1.0))); }); double z_103512 = ({ Value t244171 = get(q2_103504, NM(4), SITE(154612)); (num(t244171) - num(element(eye5_103460, 2.0))); }); double a2_103513 = ({ const double t244172 = Jhypot(x_103510, z_103512); truthy(t244172) ? t244172 : 1.0; }); double cx_103514 = ((-z_103512) / a2_103513); double cz_103515 = (x_103510 / a2_103513);
double j_103516 = 0.0;
for (Walk t244173(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244173.next();) { const Value t244174 = listOf(t244173.now()); Value u_103517 = element(t244174, 0.0); Value v_103518 = element(t244174, 1.0);
{
double X_103519 = (truthy(u_103517) ? x12_103507 : x02_103506);
(void)({ const double t244176 = (x_103510 + (cx_103514 * X_103519)); put(d_103468, Value(({ const double t244175 = j_103516; j_103516 = (t244175 + 1.0); t244175; })), Value(t244176)); t244176; });
(void)({ double t244179 = ({ const double t244177 = j_103516; j_103516 = (t244177 + 1.0); t244177; }); ({ const double t244178 = (y_103511 + (truthy(v_103518) ? y02_103508 : y12_103509)); put(d_103468, Value(t244179), Value(t244178)); t244178; }); });
(void)({ const double t244181 = (z_103512 + (cz_103515 * X_103519)); put(d_103468, Value(({ const double t244180 = j_103516; j_103516 = (t244180 + 1.0); t244180; })), Value(t244181)); t244181; });
(void)({ const Value t244183 = u_103517; put(d_103468, Value(({ const double t244182 = j_103516; j_103516 = (t244182 + 1.0); t244182; })), t244183); t244183; });
(void)({ const Value t244185 = v_103518; put(d_103468, Value(({ const double t244184 = j_103516; j_103516 = (t244184 + 1.0); t244184; })), t244185); t244185; });
}
}
(void)({ const Value t244186 = gl_103467; ({ const Value t244187[] = {get(q2_103504, NM(174), SITE(154613))}; invoke(t244186, NM(1137), SITE(154614), t244187, uint32_t(1)); }); });
(void)({ const Value t244188 = gl_103467; ({ const Value t244189[] = {TX(2618), d_103468, Value(30.0)}; invoke(t244188, NM(779), SITE(154615), t244189, uint32_t(3)); }); });
}
}
(void)({ const Value t244190 = gl_103467; ({ const Value t244191[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t244190, NM(76), SITE(154616), t244191, uint32_t(2)); }); });
return lengthOf(l_103462, SITE(154617));
}
// function 146329
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103497 = c[0]; 
return Value((!truthy(get(q2_103497, NM(174), SITE(154663))) || (!truthy(get(q2_103497, NM(757), SITE(154664))) && ({ Value t244250 = get(q2_103497, NM(1245), SITE(154665)); less(t244250, ({ const Value t244249[] = {q2_103497}; call(G.beat_4819, undefined, t244249, uint32_t(1)); }), 3); }))));
}
// light 146583
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103695 = c[0]; Value K2_103696 = c[1]; Value st6_103697 = c[2]; Value s2_103698 = c[3]; 
Value t_103699 = ({ const Value t244560 = ({ const Value t244558 = self; ({ const Value t244559[] = {s2_103698}; invoke(t244558, NM(695), SITE(154917), t244559, uint32_t(1)); }); }); set(self, NM(174), t244560, SITE(154918)); t244560; }); Value day17_103700 = ({ const Value t244561[] = {Value(Jmod((Jmod(num(get(st6_103697, NM(174), SITE(154919))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3704, undefined, t244561, uint32_t(1)); });
if (!truthy(t_103699)) {
return undefined;
}
(void)({ const Value t244564 = ({ const Value t244562 = self; ({ const Value t244563[] = {t_103699, st6_103697}; invoke(t244562, NM(176), SITE(154920), t244563, uint32_t(2)); }); }); set(sh4_103695, NM(3587), t244564, SITE(154921)); t244564; });
(void)({ const Value t244565 = day17_103700; set(sh4_103695, NM(3588), t244565, SITE(154922)); t244565; });
Value inn_103701 = ({ const Value t244566[] = {get(self, NM(4), SITE(154923)), s2_103698}; call(G.underAt_3628, undefined, t244566, uint32_t(2)); });
if (!truthy(inn_103701)) {
return undefined;
}
Value H7_103702 = get(t_103699, NM(102), SITE(154924));
Value a2_103703 = element(H7_103702, 0.0); Value b_103704 = element(H7_103702, 0.0); Value k_103705 = Value(0.0);
{ double i_103708 = 0.0;
for (; ({ double t244568 = i_103708; less(Value(t244568), lengthOf(H7_103702, SITE(154925)), 0); }); (i_103708 = (i_103708 + 1.0))) {
{
if (less(s2_103698, get(element(H7_103702, i_103708), NM(60), SITE(154926)), 3)) {
{
(void)(a2_103703 = (b_103704 = element(H7_103702, i_103708)));
(void)(k_103705 = Value(0.0));
if (truthy(({ const bool t244569 = less(s2_103698, get(element(H7_103702, i_103708), NM(129), SITE(154927)), 1); !t244569 ? Value(t244569) : element(H7_103702, (i_103708 + 1.0)); }))) {
{
(void)(b_103704 = element(H7_103702, (i_103708 + 1.0)));
(void)(k_103705 = ({ const Value t244570[] = {s2_103698, get(element(H7_103702, i_103708), NM(129), SITE(154928)), Value((num(get(element(H7_103702, (i_103708 + 1.0)), NM(60), SITE(154929))) - 60.0))}; call(G.ease_267, undefined, t244570, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103706 = ({ const Value t244574 = ({ const Value t244571[] = {({ const Value t244572[] = {get(a2_103703, NM(83), SITE(154930)), day17_103700}; call(G.fogAt_4494, undefined, t244572, uint32_t(2)); }), ({ const Value t244573[] = {get(b_103704, NM(83), SITE(154931)), day17_103700}; call(G.fogAt_4494, undefined, t244573, uint32_t(2)); }), k_103705}; call(G.mixc14_4822, undefined, t244571, uint32_t(3)); }); ({ const Value t244575[] = {Value(function(w17550, "", 1, {}, 2))}; invoke(t244574, NM(16), SITE(154932), t244575, uint32_t(1)); }); }); double thick_103707 = ({ Value t244578 = ({ const Value t244576[] = {s2_103698, get(t_103699, NM(103), SITE(154933)), add(get(t_103699, NM(103), SITE(154934)), Value(30.0))}; call(G.ease_267, undefined, t244576, uint32_t(3)); }); (num(t244578) * num(({ const Value t244577[] = {Value((num(get(t_103699, NM(101), SITE(154935))) - num(s2_103698))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t244577, uint32_t(3)); }))); });
(void)({ const Value t244580 = ({ Arr* t244579 = array(2); spread(t244579, f3_103706); t244579->push(Value((5600.0 / Jmax(0.02, thick_103707)))); Value{t244579}; }); set(sh4_103695, NM(612), t244580, SITE(154936)); t244580; });
(void)({ const Value t244582 = ({ Arr* t244581 = array(2); spread(t244581, f3_103706); t244581->push(Value(0.0)); Value{t244581}; }); set(sh4_103695, NM(3589), t244582, SITE(154937)); t244582; });
(void)({ const Value t244583 = f3_103706; set(sh4_103695, NM(544), t244583, SITE(154938)); t244583; });
(void)({ const Value t244584 = listed({element(get(sh4_103695, NM(470), SITE(154939)), 0.0), element(get(sh4_103695, NM(470), SITE(154940)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103695, NM(470), t244584, SITE(154941)); t244584; });
return undefined;
}
// veils 146806
Value w17571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103889 = c[0]; Value wide4_103890 = c[1]; Value O2_103891 = c[2]; 
Value gl_103892 = get(self, NM(537), SITE(155192)); Value g_103893 = get(gl_103892, NM(127), SITE(155193));
bool any2_103894 = false;
for (Walk t244967(listed({({ const Value t244969 = ({ Arr* t244968 = array(1); spread(t244968, wide4_103890); Value{t244968}; }); ({ const Value t244970[] = {Value(function(w17572, "", 2, {}, 2))}; invoke(t244969, NM(78), SITE(155194), t244970, uint32_t(1)); }); }), near14_103889})); t244967.next();) { Value l_103897 = t244967.now();
for (Walk t244971(l_103897); t244971.next();) { Value q2_103898 = t244971.now();
for (Walk t244972(get(q2_103898, NM(637), SITE(155195))); t244972.next();) { Value i_103899 = t244972.now();
if (truthy(({ const Value t244976 = ({ Value t244974; t244974 = ({ const Value t244975 = i_103899; if (t244975.none()) goto L244973; get(t244975, NM(302), SITE(155196)); }); L244973: t244974; }); !truthy(t244976) ? t244976 : Value(equal(get(get(i_103899, NM(302), SITE(155197)), NM(83), SITE(155198)), TX(2576))); }))) {
{
if (!any2_103894) {
{
(void)(any2_103894 = true);
(void)({ const Value t244977 = gl_103892; ({ const Value t244978[] = {TX(2576)}; invoke(t244977, NM(855), SITE(155199), t244978, uint32_t(1)); }); });
(void)({ const Value t244979 = g_103893; ({ const Value t244980[] = {Value(false)}; invoke(t244979, NM(1828), SITE(155200), t244980, uint32_t(1)); }); });
}
}
Value k_103900 = ({ const Value t244981 = get(q2_103898, NM(1946), SITE(155201)); !t244981.none() ? t244981 : Value(1.0); });
if ((!equal(l_103897, near14_103889) && less(k_103900, Value(0.0), 0))) {
continue;
}
(void)({ k_103900; undefined; });
(void)({ const Value t244982 = gl_103892; ({ const Value t244983[] = {TX(624), ({ const Value t244984[] = {q2_103898}; call(O2_103891, undefined, t244984, uint32_t(1)); })}; invoke(t244982, NM(76), SITE(155202), t244983, uint32_t(2)); }); });
(void)({ const Value t244985 = gl_103892; ({ const Value t244986[] = {get(i_103899, NM(302), SITE(155203))}; invoke(t244985, NM(451), SITE(155204), t244986, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(155205)), SITE(155206)))) {
{
Value n3_103901 = ({ const Value t244987 = self; invoke(t244987, NM(1719), SITE(155207), nullptr, uint32_t(0)); });
if (truthy(n3_103901)) {
{
if (!any2_103894) {
{
(void)(any2_103894 = true);
(void)({ const Value t244988 = gl_103892; ({ const Value t244989[] = {TX(2576)}; invoke(t244988, NM(855), SITE(155208), t244989, uint32_t(1)); }); });
(void)({ const Value t244990 = g_103893; ({ const Value t244991[] = {Value(false)}; invoke(t244990, NM(1828), SITE(155209), t244991, uint32_t(1)); }); });
}
}
(void)({ const Value t244992 = gl_103892; ({ const Value t244993[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244992, NM(76), SITE(155210), t244993, uint32_t(2)); }); });
(void)({ const Value t244994 = gl_103892; ({ const Value t244995[] = {TX(2576), get(self, NM(1199), SITE(155211)), n3_103901}; invoke(t244994, NM(779), SITE(155212), t244995, uint32_t(3)); }); });
}
}
}
}
if (any2_103894) {
(void)({ const Value t244996 = g_103893; ({ const Value t244997[] = {Value(true)}; invoke(t244996, NM(1828), SITE(155213), t244997, uint32_t(1)); }); });
}
return undefined;
}
// function 148239
Value w17652(const Call& c) { (void)c;     Value l2_104447 = c[0]; 
return Value(equal(get(l2_104447, NM(83), SITE(156756)), TX(143)));
}
// function 149439
Value w17757(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104885 = c.fn->held_()[0]; const Value s2_104848 = c.fn->held_()[1]; const Value yard4_105002 = c.fn->held_()[2]; const Value alive2_105003 = c.fn->held_()[3];   
return ({ const Value t248368 = get(self, NM(1579), SITE(158222)); ({ const Value t248369[] = {self, K2_104885, s2_104848, ({ Arr* t248370 = array(2); spread(t248370, yard4_105002); spread(t248370, alive2_105003); Value{t248370}; })}; invoke(t248368, NM(451), SITE(158223), t248369, uint32_t(4)); }); });
}
// w 149521
double f17768(double i_105033, Value L5_105021) { 
return Jmin(1.0, num(({ const Value t248425 = L5_105021; ({ const Value t248426[] = {Value(((i_105033 + 0.5) / 6.0)), Value(0.55)}; invoke(t248425, NM(154), SITE(158270), t248426, uint32_t(2)); }); })));
}
// body 149847
Value w17794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_105272 = c[0]; Value p_105273 = c[1]; Value a2_105274 = c[2]; Value pitch_105275 = c[3]; Value roll6_105276 = c[4]; Value lamps4_105277 = c[5]; Value K2_105278 = c[6]; Value L5_105279 = c[7]; Value cheap_105280 = c[8]; Value bent2_105281 = c[9]; Value who3_105282 = c[10]; 
Value gl_105283 = get(self, NM(537), SITE(158766)); Value g_105284 = get(gl_105283, NM(127), SITE(158767)); Value e_105285 = get(self, NM(287), SITE(158768)); Value at19_105286 = listed({Value(({ Value t248991 = element(p_105273, 0.0); (num(t248991) - num(element(e_105285, 0.0))); })), Value(({ Value t248992 = element(p_105273, 1.0); (num(t248992) - num(element(e_105285, 1.0))); })), Value(({ Value t248993 = element(p_105273, 2.0); (num(t248993) - num(element(e_105285, 2.0))); }))}); Value turn8_105287 = ({ const Value t248994[] = {a2_105274, pitch_105275, roll6_105276}; call(G.turnOf3_4766, undefined, t248994, uint32_t(3)); }); Value sun_105288 = get(get(K2_105278, NM(544), SITE(158769)), NM(501), SITE(158770));
if (truthy(get(self, NM(12), SITE(158771)))) {
{ double i_105291 = 0.0;
for (; (i_105291 < 3.0); (i_105291 = (i_105291 + 1.0))) {
(void)({ const Value t248996 = turn8_105287; const Value t248997 = Value(i_105291); const Value t248998 = element(t248996, t248997); const double t248999 = (num(t248998) * (-1.0)); put(t248996, t248997, Value(t248999)); t248999; });
} }
}
if (!equal(cheap_105280, Value(2.0))) {
{
(void)({ const Value t249000 = self; ({ const Value t249001[] = {at19_105286, turn8_105287, sh4_105272, Value((0.34 + (0.3 * num(get(L5_105279, NM(501), SITE(158772))))))}; invoke(t249000, NM(239), SITE(158773), t249001, uint32_t(4)); }); });
}
}
if (equal(cheap_105280, Value(3.0))) {
return undefined;
}
Value po_105289 = ({ const Value t249003 = self; Value t249002 = get(t249003, NM(3429), SITE(158774)); if (!truthy(t249002)) { t249002 = ({ const Value t249004[] = {Value(16.0)}; construct(global(NM(205), SITE(158776)), t249004, uint32_t(1)); }); set(t249003, NM(3429), t249002, SITE(158775)); } t249002; });
Value pc_105290 = ({ const Value t249006 = self; Value t249005 = get(t249006, NM(3687), SITE(158777)); if (!truthy(t249005)) { t249005 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t249006, NM(3687), t249005, SITE(158778)); } t249005; });
(void)({ const Value t249007 = po_105289; ({ const Value t249008[] = {Value(0.0)}; invoke(t249007, NM(204), SITE(158779), t249008, uint32_t(1)); }); });
(void)({ const Value t249009 = self; ({ const Value t249010[] = {at19_105286, po_105289, pc_105290, L5_105279, cheap_105280, Value(equal(sh4_105272, ({ Value t249012; t249012 = ({ const Value t249013 = get(get(self, NM(1195), SITE(158780)), NM(1072), SITE(158781)); if (t249013.none()) goto L249011; get(t249013, NM(124), SITE(158782)); }); L249011: t249012; }))), (truthy(({ const Value t249016 = get(sh4_105272, NM(212), SITE(158784)); !truthy(t249016) ? t249016 : Value(!truthy(cheap_105280)); })) ? ({ const Value t249014 = self; ({ const Value t249015[] = {at19_105286}; invoke(t249014, NM(3688), SITE(158783), t249015, uint32_t(1)); }); }) : Value(0.0))}; invoke(t249009, NM(3689), SITE(158785), t249010, uint32_t(7)); }); });
(void)({ const Value t249017 = gl_105283; ({ const Value t249018[] = {get(sh4_105272, NM(1442), SITE(158786))}; invoke(t249017, NM(1137), SITE(158787), t249018, uint32_t(1)); }); });
(void)({ const Value t249019 = gl_105283; ({ const Value t249020[] = {TX(2744), made(SHAPE(2436), {Value(0.0), turn8_105287, ({ const Value t249024 = ({ Value t249022; t249022 = ({ const Value t249023 = bent2_105281; if (t249023.none()) goto L249021; get(t249023, NM(60), SITE(158788)); }); L249021: t249022; }); truthy(t249024) ? t249024 : G.NONE9_4971; }), ({ const Value t249028 = ({ Value t249026; t249026 = ({ const Value t249027 = bent2_105281; if (t249027.none()) goto L249025; get(t249027, NM(129), SITE(158789)); }); L249025: t249026; }); truthy(t249028) ? t249028 : G.NONE9_4971; }), po_105289, pc_105290, Value(1.0), Value(1.0), get(sh4_105272, NM(6), SITE(158790)), get(sh4_105272, NM(328), SITE(158791)), lamps4_105277, get(sh4_105272, NM(1778), SITE(158792)), listed({Value(({ double t249029 = std::sin(num(get(sun_105288, NM(550), SITE(158793)))); (t249029 * std::cos(num(get(sun_105288, NM(547), SITE(158794))))); })), Value(Jmax(0.05, std::sin(num(get(sun_105288, NM(547), SITE(158795)))))), Value(({ double t249030 = (-std::cos(num(get(sun_105288, NM(550), SITE(158796))))); (t249030 * std::cos(num(get(sun_105288, NM(547), SITE(158797))))); }))}), get(L5_105279, NM(501), SITE(158798)), Value((equal(cheap_105280, Value(2.0)) ? 0.0 : 1.0)), get(sh4_105272, NM(140), SITE(158799)), Value(5.0), G.NONE9_4971, get(self, NM(2436), SITE(158800)), get(self, NM(893), SITE(158801)), (truthy(get(sh4_105272, NM(212), SITE(158804))) ? ({ const Value t249031 = self; ({ const Value t249032[] = {at19_105286, turn8_105287, who3_105282, get(sh4_105272, NM(1944), SITE(158802))}; invoke(t249031, NM(3693), SITE(158803), t249032, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t249019, NM(855), SITE(158805), t249020, uint32_t(2)); }); });
if (truthy(({ const Value t249037 = ({ const Value t249033 = get(sh4_105272, NM(160), SITE(158806)); !truthy(t249033) ? t249033 : element(get(self, NM(3662), SITE(158807)), 0.0); }); !truthy(t249037) ? t249037 : Value(equal(sh4_105272, ({ Value t249035; t249035 = ({ const Value t249036 = get(get(self, NM(1195), SITE(158808)), NM(1072), SITE(158809)); if (t249036.none()) goto L249034; get(t249036, NM(124), SITE(158810)); }); L249034: t249035; }))); }))) {
{
(void)({ const Value t249038 = gl_105283; ({ const Value t249039[] = {TX(14014), get(self, NM(3662), SITE(158811))}; invoke(t249038, NM(76), SITE(158812), t249039, uint32_t(2)); }); });
(void)({ const Value t249040 = gl_105283; ({ const Value t249041[] = {TX(4899), get(sh4_105272, NM(160), SITE(158813))}; invoke(t249040, NM(76), SITE(158814), t249041, uint32_t(2)); }); });
(void)({ const Value t249042 = gl_105283; ({ const Value t249043[] = {TX(14015), get(get(gl_105283, NM(2080), SITE(158815)), NM(545), SITE(158816))}; invoke(t249042, NM(76), SITE(158817), t249043, uint32_t(2)); }); });
}
}
(void)({ const Value t249044 = gl_105283; ({ const Value t249045[] = {TX(624), at19_105286}; invoke(t249044, NM(76), SITE(158818), t249045, uint32_t(2)); }); });
if ((!truthy(get(sh4_105272, NM(212), SITE(158819))) && !truthy(cheap_105280))) {
{
(void)({ const Value t249046 = g_105284; ({ const Value t249047[] = {get(g_105284, NM(3594), SITE(158820))}; invoke(t249046, NM(1827), SITE(158821), t249047, uint32_t(1)); }); });
(void)({ const Value t249048 = g_105284; ({ const Value t249049[] = {(truthy(get(self, NM(12), SITE(158824))) ? get(g_105284, NM(3694), SITE(158822)) : get(g_105284, NM(3695), SITE(158823)))}; invoke(t249048, NM(3696), SITE(158825), t249049, uint32_t(1)); }); });
(void)({ const Value t249050 = gl_105283; ({ const Value t249051[] = {get(sh4_105272, NM(1890), SITE(158826))}; invoke(t249050, NM(451), SITE(158827), t249051, uint32_t(1)); }); });
(void)({ const Value t249052 = g_105284; ({ const Value t249053[] = {get(g_105284, NM(3594), SITE(158828))}; invoke(t249052, NM(1984), SITE(158829), t249053, uint32_t(1)); }); });
}
}
(void)({ const Value t249054 = gl_105283; ({ const Value t249055[] = {TX(968), Value(0.0)}; invoke(t249054, NM(76), SITE(158830), t249055, uint32_t(2)); }); });
(void)({ const Value t249056 = gl_105283; ({ const Value t249057[] = {get(sh4_105272, NM(1890), SITE(158831))}; invoke(t249056, NM(451), SITE(158832), t249057, uint32_t(1)); }); });
return undefined;
}
// wheelAt 150311
Value w17854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105618 = c[0]; 
Value C7_105619 = get(element(G.ENDS_940, i_105618), NM(1582), SITE(159329)); Value w_105620 = get(C7_105619, NM(150), SITE(159330));
if (truthy(get(element(G.ENDS_940, i_105618), NM(212), SITE(159331)))) {
return get(w_105620, NM(8), SITE(159332));
}
Value D11_105621 = ({ const Value t249664[] = {i_105618, C7_105619}; call(G.chief_236, undefined, t249664, uint32_t(2)); });
if (truthy(get(D11_105621, NM(150), SITE(159333)))) {
return Value(({ Value t249667 = get(w_105620, NM(8), SITE(159334)); Jmin(num(t249667), num(({ const Value t249665[] = {i_105618, get(w_105620, NM(7), SITE(159335)), add(get(w_105620, NM(61), SITE(159336)), Value(1.4)), ({ const Value t249666 = get(w_105620, NM(1237), SITE(159337)); truthy(t249666) ? t249666 : Value(1.0); })}; call(G.under_234, undefined, t249665, uint32_t(4)); }))); }));
}
double off3_105622 = std::fabs(({ Value t249668 = get(D11_105621, NM(7), SITE(159338)); (num(t249668) - num(get(w_105620, NM(7), SITE(159339)))); })); double dip2_105623 = ({ Value t249670 = get(w_105620, NM(61), SITE(159340)); (num(t249670) - std::sqrt(Jmax(0.0, (({ Value t249669 = get(w_105620, NM(61), SITE(159341)); (num(t249669) * num(get(w_105620, NM(61), SITE(159342)))); }) - (off3_105622 * off3_105622))))); });
return Value(({ Value t249677 = get(w_105620, NM(8), SITE(159343)); Value t249678 = ({ const Value t249671[] = {i_105618, get(w_105620, NM(7), SITE(159344)), add(get(w_105620, NM(61), SITE(159345)), Value(1.4)), ({ const Value t249672 = get(w_105620, NM(1237), SITE(159346)); truthy(t249672) ? t249672 : Value(1.0); })}; call(G.under_234, undefined, t249671, uint32_t(4)); }); Jmin(Jmin(num(t249677), num(t249678)), num((less(Value(off3_105622), get(w_105620, NM(61), SITE(159352)), 0) ? Value(({ double t249676 = ({ Value t249673 = get(D11_105621, NM(8), SITE(159347)); (num(t249673) - (num(get(D11_105621, NM(61), SITE(159348))) * 1.12)); }); (t249676 + ({ double t249675 = (dip2_105623 - num(get(w_105620, NM(61), SITE(159349)))); (t249675 * num(({ const Value t249674 = get(w_105620, NM(1237), SITE(159350)); truthy(t249674) ? t249674 : Value(1.0); }))); })); })) : get(w_105620, NM(8), SITE(159351))))); }));
}
// lensOf 151110
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value i_106107 = c[0]; 
return ({ Value t250879; t250879 = ({ const Value t250880 = element(G.BIKES3_5008, i_106107); if (t250880.none()) goto L250878; get(t250880, NM(145), SITE(160443)); }); L250878: t250879; });
}
// clamp19 151331
Value w17915(const Call& c) { (void)c;     Value x_106108 = c[0]; Value t250881 = c[1]; if (t250881.undef()) t250881 = Value(0.0); Value a2_106109 = t250881; Value t250882 = c[2]; if (t250882.undef()) t250882 = Value(1.0); Value b_106110 = t250882; 
return (less(x_106108, a2_106109, 0) ? a2_106109 : (less(x_106108, b_106110, 1) ? b_106110 : x_106108));
}
// function 153844
Value w18093(const Call& c) { (void)c;     Value h4_107212 = c[0]; 
return h4_107212;
}
// strip6 154511
Value w18133(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107542 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107538 = c.fn->held_()[1]; const Value A3_107533 = c.fn->held_()[2]; const Value q2_107534 = c.fn->held_()[3]; const Value e_107539 = c.fn->held_()[4];  Value x02_107547 = c[0]; Value z0_107548 = c[1]; Value x12_107549 = c[2]; Value z1_107550 = c[3]; Value w_107551 = c[4]; Value c2_107552 = c[5]; Value a2_107553 = c[6]; 
if (({ Value t255160 = add(j_107542->v, Value(54.0)); less(t255160, lengthOf(l_107538, SITE(164025)), 1); })) {
return undefined;
}
double n3_107554 = ({ const double t255162 = ({ double t255161 = (num(x12_107549) - num(x02_107547)); Jhypot(t255161, (num(z1_107550) - num(z0_107548))); }); truthy(t255162) ? t255162 : 1.0; }); double ox_107555 = (((-(num(z1_107550) - num(z0_107548))) / n3_107554) * num(w_107551)); double oz_107556 = (((num(x12_107549) - num(x02_107547)) / n3_107554) * num(w_107551)); Value p_107557 = listed({({ const Value t255163 = self; ({ const Value t255164[] = {A3_107533, q2_107534, Value((num(x02_107547) - ox_107555)), Value((num(z0_107548) - oz_107556)), Value(0.022)}; invoke(t255163, NM(81), SITE(164026), t255164, uint32_t(5)); }); }), ({ const Value t255165 = self; ({ const Value t255166[] = {A3_107533, q2_107534, Value((num(x12_107549) - ox_107555)), Value((num(z1_107550) - oz_107556)), Value(0.022)}; invoke(t255165, NM(81), SITE(164027), t255166, uint32_t(5)); }); }), ({ const Value t255167 = self; ({ const Value t255168[] = {A3_107533, q2_107534, add(x12_107549, Value(ox_107555)), add(z1_107550, Value(oz_107556)), Value(0.022)}; invoke(t255167, NM(81), SITE(164028), t255168, uint32_t(5)); }); }), ({ const Value t255169 = self; ({ const Value t255170[] = {A3_107533, q2_107534, add(x02_107547, Value(ox_107555)), add(z0_107548, Value(oz_107556)), Value(0.022)}; invoke(t255169, NM(81), SITE(164029), t255170, uint32_t(5)); }); })});
for (Walk t255171(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t255171.next();) { const Value t255172 = listOf(t255171.now()); Value i_107558 = element(t255172, 0.0); Value v_107559 = element(t255172, 1.0);
{
(void)({ double t255176 = ({ const double t255174 = num(j_107542->v); j_107542->v = Value((t255174 + 1.0)); t255174; }); ({ const double t255175 = ({ Value t255173 = element(element(p_107557, i_107558), 0.0); (num(t255173) - num(element(e_107539, 0.0))); }); put(l_107538, Value(t255176), Value(t255175)); t255175; }); });
(void)({ double t255180 = ({ const double t255178 = num(j_107542->v); j_107542->v = Value((t255178 + 1.0)); t255178; }); ({ const double t255179 = ({ Value t255177 = element(element(p_107557, i_107558), 1.0); (num(t255177) - num(element(e_107539, 1.0))); }); put(l_107538, Value(t255180), Value(t255179)); t255179; }); });
(void)({ double t255184 = ({ const double t255182 = num(j_107542->v); j_107542->v = Value((t255182 + 1.0)); t255182; }); ({ const double t255183 = ({ Value t255181 = element(element(p_107557, i_107558), 2.0); (num(t255181) - num(element(e_107539, 2.0))); }); put(l_107538, Value(t255184), Value(t255183)); t255183; }); });
(void)({ const double t255186 = 0.0; put(l_107538, Value(({ const double t255185 = num(j_107542->v); j_107542->v = Value((t255185 + 1.0)); t255185; })), Value(t255186)); t255186; });
(void)({ const Value t255188 = v_107559; put(l_107538, Value(({ const double t255187 = num(j_107542->v); j_107542->v = Value((t255187 + 1.0)); t255187; })), t255188); t255188; });
(void)({ double t255191 = ({ const double t255189 = num(j_107542->v); j_107542->v = Value((t255189 + 1.0)); t255189; }); ({ const Value t255190 = element(c2_107552, 0.0); put(l_107538, Value(t255191), t255190); t255190; }); });
(void)({ double t255194 = ({ const double t255192 = num(j_107542->v); j_107542->v = Value((t255192 + 1.0)); t255192; }); ({ const Value t255193 = element(c2_107552, 1.0); put(l_107538, Value(t255194), t255193); t255193; }); });
(void)({ double t255197 = ({ const double t255195 = num(j_107542->v); j_107542->v = Value((t255195 + 1.0)); t255195; }); ({ const Value t255196 = element(c2_107552, 2.0); put(l_107538, Value(t255197), t255196); t255196; }); });
(void)({ const Value t255199 = a2_107553; put(l_107538, Value(({ const double t255198 = num(j_107542->v); j_107542->v = Value((t255198 + 1.0)); t255198; })), t255199); t255199; });
}
}
return undefined;
}
// function 154705
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107749 = c.fn->held_()[0]; const double turn8_107754 = num(c.fn->held_()[1]); const double W9_107751 = num(c.fn->held_()[2]); const double H7_107752 = num(c.fn->held_()[3]); const double m3_107750 = num(c.fn->held_()[4]);  Value c2_107755 = c[0]; 
Value f3_107756 = get(a2_107749, NM(169), SITE(164306)); Value L5_107757 = get(a2_107749, NM(256), SITE(164307)); Value hm_107758 = get(a2_107749, NM(310), SITE(164308));
(void)({ const Value t255523 = add(f3_107756, Value(turn8_107754)); set(a2_107749, NM(169), t255523, SITE(164309)); t255523; });
(void)({ const Value t255524 = get(a2_107749, NM(456), SITE(164310)); set(a2_107749, NM(256), t255524, SITE(164311)); t255524; });
(void)({ const Value t255525 = G.people7_5085; ({ const Value t255526[] = {c2_107755, Value((W9_107751 / 2.0)), Value((H7_107752 - 10.0)), Value(m3_107750), a2_107749}; invoke(t255525, NM(1614), SITE(164312), t255526, uint32_t(5)); }); });
(void)({ const Value t255527 = f3_107756; set(a2_107749, NM(169), t255527, SITE(164313)); t255527; });
(void)({ const Value t255528 = L5_107757; set(a2_107749, NM(256), t255528, SITE(164314)); t255528; });
(void)({ const Value t255529 = hm_107758; set(a2_107749, NM(310), t255529, SITE(164315)); t255529; });
return undefined;
}
// able 154846
Value w18151(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4965, undefined, nullptr, uint32_t(0));
}
// clocks 155002
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107821 = c[0]; 
Value i_107822 = get(self, NM(1146), SITE(164511));
if (!truthy(({ Value t255701; t255701 = ({ const Value t255702 = element(G.ENDS_940, i_107822); if (t255702.none()) goto L255700; get(t255702, NM(1582), SITE(164512)); }); L255700: t255701; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107823 = ({ const Value t255703[] = {box11_107821}; call(G.scaleOf_5117, undefined, t255703, uint32_t(1)); }); Value m3_107824 = ({ const Value t255704[] = {i_107822, box11_107821, k_107823}; call(G.aside5_4979, undefined, t255704, uint32_t(3)); }); Value D11_107825 = ({ const Value t255705[] = {i_107822, get(element(G.ENDS_940, i_107822), NM(1582), SITE(164513))}; call(G.chief_236, undefined, t255705, uint32_t(2)); }); Value l_107826 = ({ const Value t255707 = ({ const Value t255706[] = {i_107822}; call(G.reach_228, undefined, t255706, uint32_t(1)); }); truthy(t255707) ? t255707 : listed({get(D11_107825, NM(7), SITE(164514)), get(D11_107825, NM(7), SITE(164515))}); });
return listed({Value(f18175(({ Value t255709 = element(l_107826, 0.0); Jmin(num(t255709), ({ Value t255708 = get(D11_107825, NM(7), SITE(164516)); (num(t255708) - num(get(D11_107825, NM(61), SITE(164517)))); })); }), box11_107821, m3_107824, k_107823)), Value(f18175(({ Value t255711 = element(l_107826, 1.0); Jmax(num(t255711), num(({ Value t255710 = get(D11_107825, NM(7), SITE(164518)); add(t255710, get(D11_107825, NM(61), SITE(164519))); }))); }), box11_107821, m3_107824, k_107823))});
}
// esc 155965
Value w18243(const Call& c) { (void)c;     Value s2_108283 = c[0]; 
return ({ const Value t257389 = ({ const Value t257387 = Value(toStr(s2_108283)); ({ const Value t257388[] = {regex(TX(14118), "g"), TX(14119)}; invoke(t257387, NM(1662), SITE(166237), t257388, uint32_t(2)); }); }); ({ const Value t257390[] = {regex(TX(14120), "g"), TX(14121)}; invoke(t257389, NM(1662), SITE(166238), t257390, uint32_t(2)); }); });
}
// function 156041
Value w18280(const Call& c) { (void)c;   const Value id_108322 = c.fn->held_()[0];  Value p_108323 = c[0]; 
return Value(equal(get(p_108323, NM(80), SITE(166306)), id_108322));
}
// function 156178
Value w18293(const Call& c) { (void)c;     Value c2_108346 = c[0]; 
return glue({TX(14136), ({ const Value t257579 = c2_108346; ({ const Value t257580[] = {Value(0.0)}; invoke(t257579, NM(738), SITE(166388), t257580, uint32_t(1)); }); }), TX(243)});
}
// function 156392
Value w18330(const Call& c) { (void)c;   const Value k_108442 = c.fn->held_()[0];  Value b2_108447 = c[0]; 
return ({ const Value t257959 = get(b2_108447, NM(18), SITE(166790)); ({ const Value t257960[] = {TX(2613), Value(equal(get(get(b2_108447, NM(105), SITE(166791)), NM(174), SITE(166792)), k_108442))}; invoke(t257959, NM(19), SITE(166793), t257960, uint32_t(2)); }); });
}
// mayRace 157932
Value w18446(const Call& c) { Globals& G = *now_; (void)c;     Value i_108878 = c[0]; 
return (equal(i_108878, Value(18.0)) ? TX(14278) : (truthy(({ const Value t259222 = G.UNDRAWN_5289; ({ const Value t259223[] = {i_108878}; invoke(t259222, NM(84), SITE(167915), t259223, uint32_t(1)); }); })) ? TX(14279) : (truthy(f5451(i_108878)) ? TX(2) : TX(14280))));
}
// say6 158848
Value f18534(Value t_109301) { 
return glue({TX(14341), t_109301, TX(6835)});
}
// function 159692
Value w18601(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t261427 = listOf(c[0]); Value s2_109519 = element(t261427, 0.0); Value n3_109520 = element(t261427, 1.0); 
return Value(less(lengthOf(({ const Value t261428 = get(self, NM(4000), SITE(170231)); ({ const Value t261429[] = {Value(function(w18602, "", 1, {s2_109519, self}, 2))}; invoke(t261428, NM(70), SITE(170232), t261429, uint32_t(1)); }); }), SITE(170233)), n3_109520, 3));
}
// lim3 160064
Value w18654(const Call& c) { (void)c;     Value x_109689 = c[0]; Value t262055 = c[1]; if (t262055.undef()) t262055 = Value(0.0); Value a2_109690 = t262055; Value t262056 = c[2]; if (t262056.undef()) t262056 = Value(1.0); Value b_109691 = t262056; 
return (less(x_109689, a2_109690, 0) ? a2_109690 : (less(x_109689, b_109691, 1) ? b_109691 : x_109689));
}
// function 160405
Value w18918(const Call& c) { (void)c;     Value e_109972 = c[0]; 
return Value(({ double t263815 = ({ double t263814 = (equal(get(e_109972, NM(104), SITE(171737)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t263809 = e_109972; ({ const Value t263810[] = {Value(2200.0)}; invoke(t263809, NM(450), SITE(171735), t263810, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t263811 = e_109972; ({ const Value t263812[] = {Value(2200.0)}; invoke(t263811, NM(450), SITE(171736), t263812, uint32_t(1)); }); }))))); (t263814 * ({ double t263813 = (0.7 + (0.8 * num(get(e_109972, NM(426), SITE(171738))))); (t263813 + (0.5 * num(get(e_109972, NM(549), SITE(171739))))); })); }); (t263815 * double(less(get(e_109972, NM(140), SITE(171740)), Value(1900.0), 0))); }));
}
// function 160809
Value w19067(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_110208 = c.fn->held_()[0];  Value k2_110219 = c[0]; 
return listed({({ Value t265190 = ({ const Value t265188[] = {k2_110219}; call(old3_110208, undefined, t265188, uint32_t(1)); }); add(t265190, Value((20.0 * num(({ const Value t265189 = self; invoke(t265189, NM(1391), SITE(172747), nullptr, uint32_t(0)); }))))); }), k2_110219});
}
// ring7 160913
Value w19084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_110270 = c.fn->held_()[0];  Value k_110288 = c[0]; Value wait_110289 = c[1]; Value rate_110290 = c[2]; Value L5_110291 = c[3]; 
return ({ const Value t265363 = get(self, NM(2177), SITE(172896)); ({ const Value t265364[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172897)), wait_110289), Value(function(w19085, "do", 0, {k_110288, C7_110270, L5_110291, rate_110290, self}, 2))})}; invoke(t265363, NM(2), SITE(172898), t265364, uint32_t(1)); }); });
}
// one11 160961
Value w19090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_110308 = c.fn->held_()[0]; const double L5_110310 = num(c.fn->held_()[1]);  Value x_110319 = c[0]; Value z2_110320 = c[1]; Value wait_110321 = c[2]; 
return ({ const Value t265434 = get(self, NM(2177), SITE(172971)); ({ const Value t265435[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172972)), wait_110321), Value(function(w19091, "do", 0, {k_110308, x_110319, z2_110320, Value(L5_110310), self}, 2))})}; invoke(t265434, NM(2), SITE(172973), t265435, uint32_t(1)); }); });
}
// mix14 162299
Value w19224(const Call& c) { (void)c;     Value l_110899 = c[0]; Value rnd5_110900 = c[1]; 
(void)(l_110899 = ({ Arr* t267519 = array(1); spread(t267519, l_110899); Value{t267519}; }));
{ Value i_110901 = lengthOf(l_110899, SITE(174984));
for (; less(i_110901, Value(1.0), 1); ) {
{
double j_110902 = double(i32(({ Value t267522 = call(rnd5_110900, undefined, nullptr, uint32_t(0)); (num(t267522) * ({ const double t267521 = num(i_110901); i_110901 = Value((t267521 - 1.0)); t267521; })); })) | i32(0.0));
(void)({ const Value t267523 = listed({element(l_110899, j_110902), ({ Value t267528 = l_110899; element(t267528, i_110901); })}); const Value t267524 = listOf(t267523); ({ Value t267526 = l_110899; ({ const Value t267525 = element(t267524, 0.0); put(t267526, i_110901, t267525); t267525; }); }); ({ const Value t267527 = element(t267524, 1.0); put(l_110899, Value(j_110902), t267527); t267527; }); t267523; });
}
} }
return l_110899;
}
// function 162801
Value w19318(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_111160 = c.fn->held_()[0];  Value q2_111172 = c[0]; 
return lengthOf(({ const Value t268366 = self; ({ const Value t268367[] = {q2_111172, fig_111160}; invoke(t268366, NM(762), SITE(175661), t268367, uint32_t(2)); }); }), SITE(175662));
}
// act5 163105
Value f19374(Value pose4_111322, double s3_111323, Value has10_111324) { if (missing(has10_111324)) has10_111324 = TX(2); 
return made(SHAPE(2673), {pose4_111322, Value(s3_111323), has10_111324});
}
// foot8 163280
Value f19392(Value a2_111425, Value b_111426, Value l_111427, Value al_111428, Value x_111395, Value k_111398) { if (missing(al_111428)) al_111428 = Value(0.4); 
return ({ double t269307 = Jmax(2.0, (0.07 * num(k_111398))); f2046(x_111395, a2_111425, b_111426, l_111427, Value(t269307), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111428); });
}
Value w19392(const Call& c) { (void)c; const Value x_111395 = c.fn->held_()[0]; const Value k_111398 = c.fn->held_()[1]; return Value(f19392(c[0], c[1], c[2], c[3], x_111395, k_111398)); }
// straps 163706
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111572 = c[0]; 
const Value t269563 = get(self, NM(296), SITE(176680)); needObject(t269563); Value k_111573 = get(t269563, NM(152), SITE(176681)); Value X_111574 = get(t269563, NM(481), SITE(176682)); Value g_111575 = get(get(self, NM(296), SITE(176683)), NM(8), SITE(176684)); Value A3_111576 = ({ Value t269564 = G.ART2_708; element(t269564, get(self, NM(532), SITE(176685))); }); Value kind3_111577 = get(get(self, NM(2217), SITE(176686)), NM(83), SITE(176687)); Value ax2_111578 = get(A3_111576, NM(236), SITE(176688)); Value first4_111579 = element(ax2_111578, 0.0); Value end2_111580 = ({ const Value t269565 = ax2_111578; ({ const Value t269566[] = {Value((-1.0))}; invoke(t269565, NM(81), SITE(176689), t269566, uint32_t(1)); }); }); double hold4_111581 = Jmin(0.3, (num(get(first4_111579, NM(61), SITE(176690))) * 0.95)); Value o_111582 = get(get(self, NM(2217), SITE(176691)), NM(321), SITE(176692)); Value u_111583 = get(self, NM(81), SITE(176693));
Value one11_111584 = Value(function(w19412, "one11", 4, {u_111583, X_111574, o_111582, g_111575, k_111573, x_111572, self}, 2));
if (equal(kind3_111577, TX(529))) {
{
(void)({ const Value t269567[] = {add(get(A3_111576, NM(394), SITE(176694)), Value(0.75)), Value(0.5), Value((num(get(A3_111576, NM(394), SITE(176695))) - 0.3))}; call(one11_111584, undefined, t269567, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269568 = TX(241); set(x_111572, NM(325), t269568, SITE(176696)); t269568; });
if (equal(kind3_111577, TX(775))) {
{
(void)({ const Value t269569[] = {Value((num(get(end2_111580, NM(7), SITE(176697))) - 0.22)), Value((num(get(A3_111576, NM(42), SITE(176698))) * 0.74)), add(get(end2_111580, NM(7), SITE(176699)), Value(0.62))}; call(one11_111584, undefined, t269569, uint32_t(3)); });
(void)({ const Value t269570[] = {Value((-0.12)), Value((num(get(A3_111576, NM(42), SITE(176700))) * 0.5)), Value((num(get(A3_111576, NM(394), SITE(176701))) - 0.45))}; call(one11_111584, undefined, t269570, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t269571[] = {Value(0.05), Value(hold4_111581), Value((num(get(A3_111576, NM(394), SITE(176702))) - 0.72)), Value(true)}; call(one11_111584, undefined, t269571, uint32_t(4)); });
(void)({ const Value t269572[] = {Value((-0.1)), Value(hold4_111581), Value((num(get(A3_111576, NM(394), SITE(176703))) - 0.52))}; call(one11_111584, undefined, t269572, uint32_t(3)); });
(void)({ const Value t269573[] = {Value((num(get(end2_111580, NM(7), SITE(176704))) - 0.05)), Value(hold4_111581), add(get(A3_111576, NM(166), SITE(176705)), Value(0.5)), Value(true)}; call(one11_111584, undefined, t269573, uint32_t(4)); });
(void)({ const Value t269574[] = {add(get(end2_111580, NM(7), SITE(176706)), Value(0.1)), Value(hold4_111581), add(get(A3_111576, NM(166), SITE(176707)), Value(0.32))}; call(one11_111584, undefined, t269574, uint32_t(3)); });
return undefined;
}
// dark 164330
Value w19465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1204), SITE(177425))) ? less(get(get(self, NM(1204), SITE(177423)), NM(66), SITE(177424)), Value(0.3), 1) : true));
}
// PX 164363
Value f19471(Value X_111877, Value z_111878, Value b_111837, Value at19_111842, Value own9_111854, double f3_111851, double dz_111852) { 
return ({ Value t270626 = ({ Value t270624 = get(b_111837, NM(7), SITE(177612)); add(t270624, Value((num(get(b_111837, NM(4), SITE(177613))) * num(at19_111842)))); }); add(t270626, Value(({ double t270625 = ((num(X_111877) - num(own9_111854)) * f3_111851); (t270625 / num(add(z_111878, Value(dz_111852)))); }))); });
}
Value w19471(const Call& c) { (void)c; const Value b_111837 = c.fn->held_()[0]; const Value at19_111842 = c.fn->held_()[1]; const Value own9_111854 = c.fn->held_()[2]; const double f3_111851 = num(c.fn->held_()[3]); const double dz_111852 = num(c.fn->held_()[4]); return Value(f19471(c[0], c[1], b_111837, at19_111842, own9_111854, f3_111851, dz_111852)); }
// skin 164800
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112257 = c[0]; Value y12_112258 = c[1]; 
Value K2_112259 = get(self, NM(1204), SITE(178165)); const Value t271334 = K2_112259; needObject(t271334); Value c2_112260 = get(t271334, NM(186), SITE(178166)); Value box11_112261 = get(t271334, NM(488), SITE(178167)); Value right2_112262 = get(t271334, NM(526), SITE(178168)); Value s2_112263 = get(t271334, NM(103), SITE(178169)); Value k_112264 = get(t271334, NM(152), SITE(178170)); Value S44_112265 = get(t271334, NM(1903), SITE(178171)); Value here3_112266 = get(t271334, NM(504), SITE(178172));
if ((!truthy(get(S44_112265, NM(724), SITE(178173))) || less(get(here3_112266, NM(1393), SITE(178174)), Value(0.5), 1))) {
return undefined;
}
Value at19_112267 = listed({({ const Value t271335 = get(self, NM(57), SITE(178175)); !t271335.none() ? t271335 : add(y02_112257, Value(14.0)); }), ({ const Value t271336 = get(self, NM(450), SITE(178176)); !t271336.none() ? t271336 : add(y02_112257, Value(60.0)); })}); double a2_112270 = (num(s2_112263) - (({ Value t271337 = get(box11_112261, NM(4), SITE(178177)); (num(t271337) * num(get(K2_112259, NM(81), SITE(178178)))); }) / num(k_112264))); double b_112271 = (a2_112270 + (num(get(box11_112261, NM(4), SITE(178179))) / num(k_112264))); double n0_112272 = std::floor((a2_112270 / 50.0)); double n12_112273 = std::floor((b_112271 / 50.0)); bool old3_112274 = equal(get(S44_112265, NM(724), SITE(178180)), TX(916)); double thin4_112275 = (1.0 - (num(({ const Value t271338[] = {get(K2_112259, NM(296), SITE(178181)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t271338, uint32_t(3)); })) * (old3_112274 ? 0.3 : 0.6))); Value by3_112276 = construct(global(NM(653), SITE(178182)), nullptr, uint32_t(0));
if (old3_112274) {
{
(void)({ const Value t271343 = ({ const Value t271339[] = {({ const Value t271340[] = {get(self, NM(1428), SITE(178183)), ({ const Value t271341 = self; ({ const Value t271342[] = {get(S44_112265, NM(902), SITE(178184))}; invoke(t271341, NM(3186), SITE(178185), t271342, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2577, undefined, t271340, uint32_t(3)); })}; call(G.css2_2576, undefined, t271339, uint32_t(1)); }); set(c2_112260, NM(27), t271343, SITE(178186)); t271343; });
(void)({ const Value t271344 = c2_112260; ({ const Value t271345[] = {get(box11_112261, NM(7), SITE(178187)), f19528(Value(3.25), at19_112267, y02_112257, y12_112258), get(box11_112261, NM(4), SITE(178188)), Value((num(y12_112258) - num(f19528(Value(3.25), at19_112267, y02_112257, y12_112258))))}; invoke(t271344, NM(46), SITE(178189), t271345, uint32_t(4)); }); });
}
}
{ double n3_112279 = n0_112272;
for (; (n3_112279 <= n12_112273); (n3_112279 = (n3_112279 + 1.0))) {
for (Walk t271347(({ const Value t271348 = self; ({ const Value t271349[] = {Value(n3_112279), S44_112265}; invoke(t271348, NM(800), SITE(178190), t271349, uint32_t(2)); }); })); t271347.next();) { Value q2_112280 = t271347.now();
{
if (truthy(({ const Value t271356 = ({ const Value t271353 = ({ const Value t271352 = ({ const Value t271351 = ({ const Value t271350 = get(q2_112280, NM(186), SITE(178191)); !truthy(t271350) ? t271350 : Value(less(element(element(get(q2_112280, NM(124), SITE(178192)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t271351) ? t271351 : Value(!old3_112274); }); !truthy(t271352) ? t271352 : Value(!truthy(get(S44_112265, NM(491), SITE(178193)))); }); truthy(t271353) ? t271353 : get(q2_112280, NM(1850), SITE(178194)); }); truthy(t271356) ? t271356 : ({ const Value t271355 = ({ const Value t271354 = get(q2_112280, NM(117), SITE(178195)); !truthy(t271354) ? t271354 : Value(old3_112274); }); !truthy(t271355) ? t271355 : Value(((num(get(q2_112280, NM(4), SITE(178196))) * num(k_112264)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t271359 = ({ const Value t271358 = ({ const bool t271357 = old3_112274; !t271357 ? Value(t271357) : get(q2_112280, NM(124), SITE(178197)); }); !truthy(t271358) ? t271358 : get(q2_112280, NM(116), SITE(178198)); }); !truthy(t271359) ? t271359 : Value(!truthy(get(q2_112280, NM(211), SITE(178199)))); }))) {
{
(void)({ const double t271360 = 1.0; set(q2_112280, NM(211), Value(t271360), SITE(178200)); t271360; });
(void)({ const Value t271363 = ({ const Value t271361 = get(q2_112280, NM(116), SITE(178201)); ({ const Value t271362[] = {Value(function(w19529, "", 1, {}, 2))}; invoke(t271361, NM(16), SITE(178202), t271362, uint32_t(1)); }); }); set(q2_112280, NM(116), t271363, SITE(178203)); t271363; });
}
}
Value id_112281 = ({ const Value t271365 = q2_112280; Value t271364 = get(t271365, NM(80), SITE(178204)); if (!truthy(t271364)) { t271364 = ({ Value t271374 = ({ Value t271372 = ({ const Value t271371 = ({ const Value t271369 = ({ const Value t271368 = get(q2_112280, NM(186), SITE(178206)); truthy(t271368) ? t271368 : ({ const Value t271366 = get(q2_112280, NM(116), SITE(178207)); ({ const Value t271367[] = {Value(function(w19530, "", 1, {}, 2))}; invoke(t271366, NM(16), SITE(178208), t271367, uint32_t(1)); }); }); }); ({ const Value t271370[] = {get(global(NM(14), SITE(178209)), NM(15), SITE(178210))}; invoke(t271369, NM(16), SITE(178211), t271370, uint32_t(1)); }); }); invoke(t271371, NM(17), SITE(178212), nullptr, uint32_t(0)); }); add(t271372, Value(!!truthy(get(q2_112280, NM(186), SITE(178213))))); }); add(t271374, ({ const Value t271373 = get(q2_112280, NM(522), SITE(178214)); truthy(t271373) ? t271373 : TX(2); })); }); set(t271365, NM(80), t271364, SITE(178205)); } t271364; });
Value l_112282 = ({ const Value t271375 = by3_112276; ({ const Value t271376[] = {id_112281}; invoke(t271375, NM(75), SITE(178215), t271376, uint32_t(1)); }); });
if (!truthy(l_112282)) {
(void)({ const Value t271377 = by3_112276; ({ const Value t271378[] = {id_112281, (l_112282 = made(SHAPE(2694), {get(q2_112280, NM(116), SITE(178216)), get(q2_112280, NM(186), SITE(178217)), Value(array()), ({ const Value t271379 = get(q2_112280, NM(522), SITE(178218)); truthy(t271379) ? t271379 : Value(0.0); })}))}; invoke(t271377, NM(76), SITE(178219), t271378, uint32_t(2)); }); });
}
(void)({ const Value t271380 = get(l_112282, NM(117), SITE(178220)); ({ const Value t271381[] = {q2_112280}; invoke(t271380, NM(2), SITE(178221), t271381, uint32_t(1)); }); });
}
}
} }
for (Walk t271382((old3_112274 ? ({ const Value t271386 = ({ Arr* t271384 = array(1); spread(t271384, ({ const Value t271385 = by3_112276; invoke(t271385, NM(1419), SITE(178225), nullptr, uint32_t(0)); })); Value{t271384}; }); ({ const Value t271387[] = {Value(function(w19531, "", 2, {}, 2))}; invoke(t271386, NM(78), SITE(178226), t271387, uint32_t(1)); }); }) : ({ const Value t271388 = by3_112276; invoke(t271388, NM(1419), SITE(178227), nullptr, uint32_t(0)); }))); t271382.next();) { const Value t271383 = t271382.now(); needObject(t271383); Value f3_112287 = get(t271383, NM(116), SITE(178222)); Value l_112288 = get(t271383, NM(117), SITE(178223)); Value own9_112289 = get(t271383, NM(186), SITE(178224));
{
(void)({ const Value t271399 = (truthy(own9_112289) ? ({ const Value t271389[] = {({ const Value t271390[] = {get(self, NM(1428), SITE(178228)), ({ const Value t271391[] = {({ const Value t271392 = get(K2_112259, NM(207), SITE(178229)); ({ const Value t271393[] = {own9_112289}; invoke(t271392, NM(193), SITE(178230), t271393, uint32_t(1)); }); }), own9_112289, Value((0.2 * num(get(K2_112259, NM(66), SITE(178231)))))}; call(G.mixc3_2577, undefined, t271391, uint32_t(3)); }), Value(((old3_112274 ? 0.94 : 0.8) * thin4_112275))}; call(G.mixc3_2577, undefined, t271390, uint32_t(3)); })}; call(G.css2_2576, undefined, t271389, uint32_t(1)); }) : ({ const Value t271394[] = {({ const Value t271395[] = {get(self, NM(1428), SITE(178232)), ({ const Value t271396 = get(self, NM(1428), SITE(178233)); ({ const Value t271397[] = {Value(function(w19532, "", 2, {f3_112287}, 2))}; invoke(t271396, NM(16), SITE(178234), t271397, uint32_t(1)); }); }), Value((thin4_112275 * (truthy(({ const Value t271398 = get(element(l_112288, 0.0), NM(124), SITE(178235)); !truthy(t271398) ? t271398 : Value(!old3_112274); })) ? 0.7 : 1.0)))}; call(G.mixc3_2577, undefined, t271395, uint32_t(3)); })}; call(G.css2_2576, undefined, t271394, uint32_t(1)); })); set(c2_112260, NM(27), t271399, SITE(178236)); t271399; });
(void)({ const Value t271400 = c2_112260; invoke(t271400, NM(119), SITE(178237), nullptr, uint32_t(0)); });
for (Walk t271401(l_112288); t271401.next();) { Value q2_112292 = t271401.now();
{
if (truthy(get(q2_112292, NM(124), SITE(178238)))) {
{
if ((less(f19527(element(element(get(q2_112292, NM(124), SITE(178239)), 0.0), 0.0), box11_112261, K2_112259, s2_112263, k_112264), right2_112262, 1) || ({ Value t271402 = f19527(element(element(get(q2_112292, NM(124), SITE(178240)), 2.0), 0.0), box11_112261, K2_112259, s2_112263, k_112264); less(t271402, get(box11_112261, NM(7), SITE(178241)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_112292, NM(124), SITE(178242)), SITE(178243)), Value(4.0))) {
{
const Value t271403 = listOf(get(q2_112292, NM(124), SITE(178244))); Value e_112293 = element(t271403, 0.0); Value g_112294 = element(t271403, 1.0); Value h4_112295 = element(t271403, 2.0); Value u_112296 = element(t271403, 3.0);
(void)({ const Value t271404[] = {c2_112260, f19527(element(e_112293, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(e_112293, 1.0), at19_112267, y02_112257, y12_112258), f19527(element(g_112294, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(g_112294, 1.0), at19_112267, y02_112257, y12_112258), f19527(element(h4_112295, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(h4_112295, 1.0), at19_112267, y02_112257, y12_112258), f19527(element(u_112296, 0.0), box11_112261, K2_112259, s2_112263, k_112264), f19528(element(u_112296, 1.0), at19_112267, y02_112257, y12_112258)}; call(G.four3_5453, undefined, t271404, uint32_t(9)); });
continue;
}
}
(void)({ const Value t271405 = get(q2_112292, NM(124), SITE(178245)); ({ const Value t271406[] = {Value(function(w19533, "", 2, {c2_112260, box11_112261, K2_112259, s2_112263, k_112264, at19_112267, y02_112257, y12_112258}, 2))}; invoke(t271405, NM(21), SITE(178246), t271406, uint32_t(1)); }); });
(void)({ const Value t271407 = c2_112260; invoke(t271407, NM(277), SITE(178247), nullptr, uint32_t(0)); });
}
} else {
{ double i_112299 = 1.0;
for (; ({ double t271409 = i_112299; less(Value(t271409), lengthOf(get(q2_112292, NM(117), SITE(178248)), SITE(178249)), 0); }); (i_112299 = (i_112299 + 1.0))) {
{
Value u_112300 = ({ Value t271410 = get(q2_112292, NM(117), SITE(178250)); element(t271410, (i_112299 - 1.0)); }); Value v_112301 = ({ Value t271411 = get(q2_112292, NM(117), SITE(178251)); element(t271411, i_112299); }); Value x02_112302 = f19527(element(u_112300, 0.0), box11_112261, K2_112259, s2_112263, k_112264); Value x12_112303 = f19527(element(v_112301, 0.0), box11_112261, K2_112259, s2_112263, k_112264);
if ((less(Value(Jmin(num(x02_112302), num(x12_112303))), right2_112262, 1) || less(Value(Jmax(num(x02_112302), num(x12_112303))), get(box11_112261, NM(7), SITE(178252)), 0))) {
continue;
}
bool up6_112304 = ({ double t271414 = std::fabs(({ Value t271412 = element(v_112301, 1.0); (num(t271412) - num(element(u_112300, 1.0))); })); (t271414 > std::fabs(({ Value t271413 = element(v_112301, 0.0); (num(t271413) - num(element(u_112300, 0.0))); }))); }); double w_112305 = (up6_112304 ? (Jmax(1.0, (num(get(q2_112292, NM(4), SITE(178253))) * num(k_112264))) / 2.0) : (Jmax(1.0, ((num(get(q2_112292, NM(4), SITE(178254))) * num(k_112264)) * 0.5)) / 2.0)); Value y2_112306 = (less(element(u_112300, 1.0), Value((-6.9)), 2) ? y02_112257 : f19528(element(u_112300, 1.0), at19_112267, y02_112257, y12_112258)); Value y3_112307 = ((less(element(v_112301, 1.0), Value(3.2), 3) && !old3_112274) ? y12_112258 : f19528(element(v_112301, 1.0), at19_112267, y02_112257, y12_112258));
if (up6_112304) {
(void)({ const Value t271415[] = {c2_112260, Value((num(x02_112302) - w_112305)), y2_112306, add(x02_112302, Value(w_112305)), y2_112306, add(x12_112303, Value(w_112305)), y3_112307, Value((num(x12_112303) - w_112305)), y3_112307}; call(G.four3_5453, undefined, t271415, uint32_t(9)); });
} else {
(void)({ const Value t271416[] = {c2_112260, x02_112302, Value((num(y2_112306) - w_112305)), x12_112303, Value((num(y3_112307) - w_112305)), x12_112303, add(y3_112307, Value(w_112305)), x02_112302, add(y2_112306, Value(w_112305))}; call(G.four3_5453, undefined, t271416, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t271417 = c2_112260; invoke(t271417, NM(204), SITE(178255), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_112265, NM(491), SITE(178256)))) {
{
Value y_112308 = f19528(Value(3.25), at19_112267, y02_112257, y12_112258); double t_112309 = Jmax(2.0, (0.09 * num(k_112264))); Value q2_112310 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t271421 = ({ const Value t271418[] = {({ const Value t271419 = get(K2_112259, NM(207), SITE(178257)); ({ const Value t271420[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t271419, NM(193), SITE(178258), t271420, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t271418, uint32_t(1)); }); set(c2_112260, NM(27), t271421, SITE(178259)); t271421; });
(void)({ const Value t271422 = c2_112260; ({ const Value t271423[] = {get(box11_112261, NM(7), SITE(178260)), y_112308, get(box11_112261, NM(4), SITE(178261)), Value((num(y12_112258) - num(y_112308)))}; invoke(t271422, NM(46), SITE(178262), t271423, uint32_t(4)); }); });
(void)({ const Value t271428 = ({ const Value t271424[] = {({ const Value t271425[] = {({ const Value t271426 = get(K2_112259, NM(207), SITE(178263)); ({ const Value t271427[] = {q2_112310}; invoke(t271426, NM(193), SITE(178264), t271427, uint32_t(1)); }); }), q2_112310, Value((0.2 * num(get(K2_112259, NM(66), SITE(178265)))))}; call(G.mixc3_2577, undefined, t271425, uint32_t(3)); })}; call(G.css2_2576, undefined, t271424, uint32_t(1)); }); set(c2_112260, NM(27), t271428, SITE(178266)); t271428; });
(void)({ const Value t271429 = c2_112260; ({ const Value t271430[] = {get(box11_112261, NM(7), SITE(178267)), y_112308, get(box11_112261, NM(4), SITE(178268)), Value(t_112309)}; invoke(t271429, NM(46), SITE(178269), t271430, uint32_t(4)); }); });
(void)({ const Value t271435 = ({ const Value t271431[] = {({ const Value t271432 = get(K2_112259, NM(207), SITE(178270)); ({ const Value t271433[] = {({ const Value t271434[] = {q2_112310, Value(0.55)}; call(G.dim14_5451, undefined, t271434, uint32_t(2)); })}; invoke(t271432, NM(193), SITE(178271), t271433, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t271431, uint32_t(1)); }); set(c2_112260, NM(27), t271435, SITE(178272)); t271435; });
(void)({ const Value t271436 = c2_112260; ({ const Value t271437[] = {get(box11_112261, NM(7), SITE(178273)), add(y_112308, Value(t_112309)), get(box11_112261, NM(4), SITE(178274)), Value((t_112309 * 0.7))}; invoke(t271436, NM(46), SITE(178275), t271437, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165531
Value w19594(const Call& c) { (void)c;   const Value q2_112562 = c.fn->held_()[0];  Value x_112564 = c[0]; Value v_112565 = c[1]; 
Value b_112566 = ({ const Value t271928 = get(q2_112562, NM(100), SITE(178702)); ({ const Value t271929[] = {Value(function(w19595, "", 1, {q2_112562, x_112564}, 2))}; invoke(t271928, NM(208), SITE(178703), t271929, uint32_t(1)); }); });
if (truthy(b_112566)) {
{
if ((less(get(b_112566, NM(296), SITE(178704)), Value(3.0), 0) && less(add(get(b_112566, NM(296), SITE(178705)), v_112565), Value(3.0), 3))) {
({ const Value t271930 = q2_112562; const Value t271932 = get(t271930, NM(203), SITE(178706)); const double t271933 = (num(t271932) + 1.0); set(t271930, NM(203), Value(t271933), SITE(178707)); t271933; });
}
(void)({ const Value t271934 = b_112566; const Value t271936 = get(t271934, NM(296), SITE(178708)); const Value t271937 = add(t271936, v_112565); set(t271934, NM(296), t271937, SITE(178709)); t271937; });
}
}
return undefined;
}
// room 166931
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113111 = c[0]; Value v_113112 = c[1]; Value q2_113113 = c[2]; Value T6_113114 = c[3]; Value h4_113115 = c[4]; 
Value C7_113116 = ({ Value t273643; t273643 = ({ const Value t273644 = get(get(self, NM(3865), SITE(180445)), NM(2540), SITE(180446)); if (t273644.none()) goto L273642; get(t273644, NM(1831), SITE(180447)); }); L273642: t273643; }); Value y_113117 = get(get(self, NM(150), SITE(180448)), NM(8), SITE(180449)); double half6_113118 = ({ double t273646 = ({ double t273645 = G.LANE_288; (t273645 * (num(get(q2_113113, NM(126), SITE(180450))) - 1.0)); }); (t273646 + G.HALF_290); }); bool shut3_113119 = less(get(q2_113113, NM(740), SITE(180451)), Value(0.02), 1); bool apart4_113120 = (!shut3_113119 && less(get(q2_113113, NM(1430), SITE(180452)), Value(1.0), 1));
Value r4_113121 = add(Value((-({ double t273648 = G.OURS_289; (t273648 - num(({ const Value t273647[] = {q2_113113}; call(G.nearOf_298, undefined, t273647, uint32_t(1)); }))); }))), h4_113115); double l_113122 = (({ Value t273650 = ({ const Value t273649[] = {q2_113113}; call(G.farOf_299, undefined, t273649, uint32_t(1)); }); (num(t273650) - G.OURS_289); }) - num(h4_113115));
if (shut3_113119) {
(void)(l_113122 = (half6_113118 - num(h4_113115)));
} else {
if (apart4_113120) {
{
if (less(y_113117, Value((half6_113118 + (num(get(q2_113113, NM(1430), SITE(180453))) / 2.0))), 0)) {
(void)(l_113122 = ((half6_113118 - num(h4_113115)) + 0.2));
} else {
(void)(r4_113121 = Value((num(add(add(Value(half6_113118), get(q2_113113, NM(1430), SITE(180454))), h4_113115)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t273654 = ({ Value t273652; t273652 = ({ const Value t273653 = C7_113116; if (t273653.none()) goto L273651; get(t273653, NM(81), SITE(180455)); }); L273651: t273652; }); !truthy(t273654) ? t273654 : Value(!apart4_113120); }))) {
{
Value m3_113127 = get(({ const Value t273655 = C7_113116; ({ const Value t273656[] = {s2_113111}; invoke(t273655, NM(81), SITE(180456), t273656, uint32_t(1)); }); }), NM(647), SITE(180457));
if (truthy(m3_113127)) {
{
(void)(r4_113121 = add(Value((-num(element(m3_113127, 0.0)))), h4_113115));
(void)(l_113122 = ({ double t273657 = l_113122; Jmax(t273657, (num(element(m3_113127, 1.0)) - num(h4_113115))); }));
}
}
}
}
Value w_113123 = ({ const Value t273658 = T6_113114; ({ const Value t273659[] = {s2_113111, v_113112, q2_113113}; invoke(t273658, NM(1986), SITE(180458), t273659, uint32_t(3)); }); });
double wr_113124 = (2.4 * num(({ const Value t273660 = T6_113114; ({ const Value t273661[] = {s2_113111, v_113112}; invoke(t273660, NM(611), SITE(180459), t273661, uint32_t(2)); }); }))); Value wl_113125 = Value((shut3_113119 ? ((half6_113118 - num(h4_113115)) - 0.08) : ({ double t273664 = l_113122; Jmax(t273664, ((num(({ const Value t273662 = T6_113114; ({ const Value t273663[] = {s2_113111, v_113112, Value((-1.0))}; invoke(t273662, NM(3109), SITE(180460), t273663, uint32_t(3)); }); })) - 0.08) - num(h4_113115))); })));
Value ends4_113126 = listed({Value(false), Value(shut3_113119)});
if (((!shut3_113119 && !equal(({ const Value t273665 = get(T6_113114, NM(1520), SITE(180461)); ({ const Value t273666[] = {s2_113111, Value((4.0 * std::fabs(num(v_113112))))}; invoke(t273665, NM(740), SITE(180462), t273666, uint32_t(2)); }); }), null)) && ({ double t273667 = ((half6_113118 - num(h4_113115)) - 0.08); less(Value(t273667), wl_113125, 2); }))) {
{
(void)(wl_113125 = Value(((half6_113118 - num(h4_113115)) - 0.08)));
(void)({ const bool t273668 = true; put(ends4_113126, Value(1.0), Value(t273668)); t273668; });
}
}
if (truthy(w_113123)) {
{
double a2_113128 = (2.4 * num(element(w_113123, 0.0))); Value b_113129 = ({ const Value t273669[] = {q2_113113, element(w_113123, 1.0)}; call(G.oursAt_297, undefined, t273669, uint32_t(2)); });
if ((a2_113128 >= wr_113124)) {
{
(void)(wr_113124 = a2_113128);
(void)({ const bool t273670 = true; put(ends4_113126, Value(0.0), Value(t273670)); t273670; });
}
}
if (less(b_113129, wl_113125, 2)) {
{
(void)(wl_113125 = b_113129);
(void)({ const bool t273671 = true; put(ends4_113126, Value(1.0), Value(t273671)); t273671; });
}
}
}
}
{
Value b_113130 = ({ const Value t273672 = self; ({ const Value t273673[] = {s2_113111, Value(1.0), T6_113114}; invoke(t273672, NM(1156), SITE(180463), t273673, uint32_t(3)); }); }); Value c2_113131 = ({ const Value t273674 = self; ({ const Value t273675[] = {s2_113111, Value((-1.0)), T6_113114}; invoke(t273674, NM(1156), SITE(180464), t273675, uint32_t(3)); }); });
if (truthy(b_113130)) {
{
double a2_113132 = ({ Value t273676 = r4_113121; (num(t273676) - num(get(b_113130, NM(8), SITE(180465)))); });
if ((wr_113124 <= (a2_113132 + 0.6))) {
{
(void)(wr_113124 = Jmax(wr_113124, a2_113132));
(void)({ const bool t273677 = true; put(ends4_113126, Value(0.0), Value(t273677)); t273677; });
}
}
}
}
if (truthy(({ const Value t273679 = ({ const Value t273678 = c2_113131; !truthy(t273678) ? t273678 : Value(!shut3_113119); }); !truthy(t273679) ? t273679 : Value(!apart4_113120); }))) {
{
Value a2_113133 = ({ double t273682 = (({ Value t273681 = ({ const Value t273680[] = {q2_113113}; call(G.farOf_299, undefined, t273680, uint32_t(1)); }); (num(t273681) - G.OURS_289); }) - num(h4_113115)); add(Value(t273682), get(c2_113131, NM(8), SITE(180466))); });
if (({ Value t273683 = wl_113125; less(t273683, Value((num(a2_113133) - 0.6)), 3); })) {
{
(void)(wl_113125 = Value(Jmin(num(wl_113125), num(a2_113133))));
(void)({ const bool t273684 = true; put(ends4_113126, Value(1.0), Value(t273684)); t273684; });
}
}
}
}
}
(void)(wr_113124 = ({ double t273685 = wr_113124; Jmin(Jmin(t273685, 0.0), num(add(r4_113121, Value(0.3)))); }));
return made(SHAPE(2717), {listed({r4_113121, Value(l_113122)}), listed({Value(wr_113124), wl_113125}), ends4_113126});
}
// steer 167840
Value w19783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113415 = c[0]; 
if (truthy(({ const Value t275011 = get(self, NM(2540), SITE(181840)); truthy(t275011) ? t275011 : get(self, NM(2651), SITE(181841)); }))) {
return Value(false);
}
if (truthy(get(self, NM(2640), SITE(181842)))) {
(void)(side8_113415 = Value((-num(side8_113415))));
}
if (truthy(({ const bool t275012 = !truthy(get(self, NM(515), SITE(181843))); t275012 ? Value(t275012) : get(self, NM(143), SITE(181844)); }))) {
return Value(false);
}
{
Value q3_113422 = ({ const Value t275013 = get(self, NM(1107), SITE(181845)); ({ const Value t275014[] = {side8_113415}; invoke(t275013, NM(751), SITE(181846), t275014, uint32_t(1)); }); });
if (!equal(q3_113422, null)) {
return q3_113422;
}
}
if (truthy(get(self, NM(1594), SITE(181847)))) {
return Value(false);
}
Value T6_113416 = get(({ const Value t275015[] = {get(self, NM(515), SITE(181848))}; call(G.liveOf_2691, undefined, t275015, uint32_t(1)); }), NM(843), SITE(181849)); Value H7_113417 = get(T6_113416, NM(1520), SITE(181850)); Value D11_113418 = get(self, NM(1107), SITE(181851)); Value hand7_113419 = ({ const Value t275018 = get(H7_113417, NM(220), SITE(181852)); !truthy(t275018) ? t275018 : ({ const Value t275017 = ({ const Value t275016 = get(self, NM(1850), SITE(181853)); !truthy(t275016) ? t275016 : get(self, NM(1603), SITE(181854)); }); truthy(t275017) ? t275017 : get(T6_113416, NM(1892), SITE(181855)); }); }); Value over25_113420 = (truthy(hand7_113419) ? Value(less(get(H7_113417, NM(753), SITE(181856)), Value(0.5), 1)) : ({ const Value t275019 = self; invoke(t275019, NM(1402), SITE(181857), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t275020 = less(side8_113415, Value(0.0), 0); !t275020 ? Value(t275020) : get(T6_113416, NM(1931), SITE(181858)); }))) {
return ({ const Value t275021 = T6_113416; ({ const Value t275022[] = {Value((-1.0))}; invoke(t275021, NM(751), SITE(181859), t275022, uint32_t(1)); }); });
}
Value q2_113421 = ({ const Value t275023[] = {D11_113418, side8_113415, over25_113420, hand7_113419}; call(G.wish_5492, undefined, t275023, uint32_t(4)); });
if (((equal(q2_113421, Value(false)) && less(side8_113415, Value(0.0), 1)) && !truthy(get(D11_113418, NM(610), SITE(181860))))) {
return ({ const Value t275024 = T6_113416; ({ const Value t275025[] = {Value(1.0)}; invoke(t275024, NM(751), SITE(181861), t275025, uint32_t(1)); }); });
}
if (!equal(q2_113421, null)) {
{
if (truthy(q2_113421)) {
(void)({ const bool t275026 = true; set(self, NM(2597), Value(t275026), SITE(181862)); t275026; });
}
return q2_113421;
}
}
return ({ const Value t275027 = T6_113416; ({ const Value t275028[] = {side8_113415}; invoke(t275027, NM(751), SITE(181863), t275028, uint32_t(1)); }); });
}
// drink 167931
Value w19795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113449 = c[0]; Value dt_113450 = c[1]; Value i_113451 = c[2]; 
double v_113452 = ({ const double t275110 = std::fabs(num(({ const Value t275109 = get(t_113449, NM(1527), SITE(181948)); !t275109.none() ? t275109 : Value((num(get(t_113449, NM(1992), SITE(181949))) / 3.6)); }))); truthy(t275110) ? t275110 : 0.0; }); Value f3_113453 = get(t_113449, NM(4228), SITE(181950));
if (!truthy(({ const Value t275111 = global(NM(305), SITE(181951)); ({ const Value t275112[] = {f3_113453}; invoke(t275111, NM(1343), SITE(181952), t275112, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_113454 = get(self, NM(4229), SITE(181953));
if ((!truthy(q2_113454) || !equal(get(q2_113454, NM(532), SITE(181954)), i_113451))) {
(void)(q2_113454 = ({ const Value t275113 = made(SHAPE(2748), {i_113451, f3_113453, Value(v_113452), f3_113453, Value(v_113452), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_113453, get(t_113449, NM(174), SITE(181955)), f3_113453}); set(self, NM(4229), t275113, SITE(181956)); t275113; }));
}
bool on14_113455 = less(get(t_113449, NM(2543), SITE(181957)), Value(0.0), 1); bool way4_113456 = (truthy(get(q2_113454, NM(762), SITE(181958))) ? ((v_113452 * 3.6) > 6.0) : ((v_113452 * 3.6) > 12.0)); double gone2_113457 = ({ Value t275114 = get(t_113449, NM(174), SITE(181959)); (num(t275114) - num(get(q2_113454, NM(81), SITE(181960)))); });
if (!((gone2_113457 >= 0.0) && (gone2_113457 < 1.0))) {
{
(void)({ Value t275116 = q2_113454; ({ const Value t275115 = get(t_113449, NM(174), SITE(181961)); set(t275116, NM(81), t275115, SITE(181962)); t275115; }); });
(void)({ Value t275119 = q2_113454; ({ const Value t275118 = ({ const Value t275117 = f3_113453; set(q2_113454, NM(219), t275117, SITE(181963)); t275117; }); set(t275119, NM(116), t275118, SITE(181964)); t275118; }); });
}
} else {
if ((gone2_113457 > 0.04)) {
{
(void)({ Value t275121 = q2_113454; ({ const double t275120 = Jmax(0.0, num(add(f3_113453, Value((((num(f3_113453) - num(get(q2_113454, NM(116), SITE(181965)))) / gone2_113457) * 5.0))))); set(t275121, NM(219), Value(t275120), SITE(181966)); t275120; }); });
(void)({ Value t275123 = q2_113454; ({ const Value t275122 = get(t_113449, NM(174), SITE(181967)); set(t275123, NM(81), t275122, SITE(181968)); t275122; }); });
(void)({ const Value t275124 = f3_113453; set(q2_113454, NM(116), t275124, SITE(181969)); t275124; });
}
}
}
if (truthy(({ const Value t275126 = ({ const bool t275125 = !way4_113456; !t275125 ? Value(t275125) : get(q2_113454, NM(762), SITE(181970)); }); truthy(t275126) ? t275126 : Value((on14_113455 && !truthy(get(q2_113454, NM(220), SITE(181971))))); }))) {
{
(void)({ const double t275127 = 0.0; set(q2_113454, NM(2055), Value(t275127), SITE(181972)); t275127; });
(void)({ const double t275128 = 1.0; set(q2_113454, NM(113), Value(t275128), SITE(181973)); t275128; });
}
}
(void)({ const bool t275129 = on14_113455; set(q2_113454, NM(220), Value(t275129), SITE(181974)); t275129; });
(void)({ const Value t275130 = q2_113454; const Value t275132 = get(t275130, NM(2055), SITE(181975)); const Value t275133 = add(t275132, dt_113450); set(t275130, NM(2055), t275133, SITE(181976)); t275133; });
Value l_113458 = (way4_113456 ? f3_113453 : get(q2_113454, NM(219), SITE(181977))); double k_113459 = (1.0 - std::exp(({ double t275134 = (-num(dt_113450)); (t275134 / (way4_113456 ? 3.2 : (less(get(q2_113454, NM(2055), SITE(181978)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t275135 = q2_113454; const Value t275137 = get(t275135, NM(117), SITE(181979)); const Value t275138 = add(t275137, Value(((num(l_113458) - num(get(q2_113454, NM(117), SITE(181980)))) * k_113459))); set(t275135, NM(117), t275138, SITE(181981)); t275138; });
(void)({ const Value t275139 = q2_113454; const Value t275141 = get(t275139, NM(296), SITE(181982)); const Value t275142 = add(t275141, Value(((v_113452 - num(get(q2_113454, NM(296), SITE(181983)))) * k_113459))); set(t275139, NM(296), t275142, SITE(181984)); t275142; });
(void)({ const Value t275143 = q2_113454; const Value t275145 = get(t275143, NM(302), SITE(181985)); const Value t275146 = add(t275145, Value((({ Value t275147 = get(q2_113454, NM(117), SITE(181986)); (num(t275147) - num(get(q2_113454, NM(302), SITE(181987)))); }) * k_113459))); set(t275143, NM(302), t275146, SITE(181988)); t275146; });
(void)({ const Value t275148 = q2_113454; const Value t275150 = get(t275148, NM(4), SITE(181989)); const Value t275151 = add(t275150, Value((({ Value t275152 = get(q2_113454, NM(296), SITE(181990)); (num(t275152) - num(get(q2_113454, NM(4), SITE(181991)))); }) * k_113459))); set(t275148, NM(4), t275151, SITE(181992)); t275151; });
if (!equal(Value(way4_113456), get(q2_113454, NM(762), SITE(181993)))) {
{
(void)({ const bool t275153 = way4_113456; set(q2_113454, NM(762), Value(t275153), SITE(181994)); t275153; });
if (way4_113456) {
(void)({ const double t275154 = 0.0; set(q2_113454, NM(113), Value(t275154), SITE(181995)); t275154; });
}
}
}
if ((({ const Value t275155 = q2_113454; const Value t275157 = get(t275155, NM(113), SITE(181996)); const double t275158 = (num(t275157) - num(dt_113450)); set(t275155, NM(113), Value(t275158), SITE(181997)); t275158; }) > 0.0)) {
return undefined;
}
(void)({ const double t275159 = 1.0; set(q2_113454, NM(113), Value(t275159), SITE(181998)); t275159; });
(void)({ Value t275166 = q2_113454; ({ const Value t275165 = (way4_113456 ? ({ const Value t275160 = G.U_21; ({ const Value t275161[] = {Value(Jmin(999.0, (less(get(q2_113454, NM(302), SITE(182001)), Value(0.02), 0) ? 0.0 : (({ Value t275162 = get(q2_113454, NM(302), SITE(181999)); (num(t275162) / Jmax(1.5, (num(get(q2_113454, NM(4), SITE(182000))) * 3.6))); }) * 100.0))))}; invoke(t275160, NM(685), SITE(182002), t275161, uint32_t(1)); }); }) : (less(get(t_113449, NM(2543), SITE(182005)), Value(0.0), 1) ? glue({({ const Value t275163 = G.U_21; ({ const Value t275164[] = {TX(5324), get(q2_113454, NM(302), SITE(182003)), Value(1.0)}; invoke(t275163, NM(103), SITE(182004), t275164, uint32_t(3)); }); }), TX(14682)}) : TX(2))); set(t275166, NM(39), t275165, SITE(182006)); t275165; }); });
return undefined;
}
// function 168690
Value w19861(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113877 = c[0]; 
return listed({glue({element(q2_113877, 0.0), TX(67), element(q2_113877, 1.0), TX(67), element(q2_113877, 2.0)}), glue({element(q2_113877, 0.0), TX(67), element(q2_113877, 4.0), TX(67), element(q2_113877, 2.0)}), Value(2.0), (({ Value t276896 = element(q2_113877, 3.0); equal(t276896, get(G.C_30, NM(39), SITE(184169))); }) ? Value(0.0) : element(q2_113877, 3.0))});
}
// move3 169318
Value w19932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_114143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_114139 = c.fn->held_()[1];  Value e_114161 = c[0]; 
if ((!truthy(f3_114143->v) || ({ Value t277441 = get(e_114161, NM(2575), SITE(184591)); !equal(t277441, get(f3_114143->v, NM(80), SITE(184592))); }))) {
return undefined;
}
double dx_114162 = ({ Value t277442 = get(e_114161, NM(2570), SITE(184593)); (num(t277442) - num(get(f3_114143->v, NM(7), SITE(184594)))); }); double dy_114163 = ({ Value t277443 = get(e_114161, NM(2571), SITE(184595)); (num(t277443) - num(get(f3_114143->v, NM(8), SITE(184596)))); });
if (!truthy(get(f3_114143->v, NM(220), SITE(184597)))) {
{
if (((std::fabs(dx_114162) < 9.0) || (std::fabs(dx_114162) < (1.2 * std::fabs(dy_114163))))) {
return undefined;
}
(void)({ const bool t277444 = true; set(f3_114143->v, NM(220), Value(t277444), SITE(184598)); t277444; });
(void)({ const bool t277445 = true; set(self, NM(4033), Value(t277445), SITE(184599)); t277445; });
(void)({ Value t277447 = f3_114143->v; ({ const Value t277446 = get(e_114161, NM(2570), SITE(184600)); set(t277447, NM(7), t277446, SITE(184601)); t277446; }); });
}
}
Value n3_114164 = ({ const Value t277448 = global(NM(218), SITE(184602)); invoke(t277448, NM(219), SITE(184603), nullptr, uint32_t(0)); }); Value W9_114165 = ({ const Value t277449 = get(el2_114139, NM(3860), SITE(184604)); truthy(t277449) ? t277449 : Value(1.0); });
(void)({ Value t277454 = f3_114143->v; ({ const Value t277453 = ({ const Value t277450[] = {get(f3_114143->v, NM(296), SITE(184605)), Value(({ double t277452 = ({ Value t277451 = get(e_114161, NM(2570), SITE(184606)); (num(t277451) - num(get(f3_114143->v, NM(1313), SITE(184607)))); }); (t277452 / Jmax(4.0, (num(n3_114164) - num(get(f3_114143->v, NM(174), SITE(184608)))))); })), Value(0.5)}; call(G.mix15_5599, undefined, t277450, uint32_t(3)); }); set(t277454, NM(296), t277453, SITE(184609)); t277453; }); });
(void)({ Value t277456 = f3_114143->v; ({ const Value t277455 = get(e_114161, NM(2570), SITE(184610)); set(t277456, NM(1313), t277455, SITE(184611)); t277455; }); });
(void)({ const Value t277457 = n3_114164; set(f3_114143->v, NM(174), t277457, SITE(184612)); t277457; });
double a2_114166 = ({ Value t277459 = get(f3_114143->v, NM(81), SITE(184613)); (num(t277459) - (({ Value t277458 = get(e_114161, NM(2570), SITE(184614)); (num(t277458) - num(get(f3_114143->v, NM(7), SITE(184615)))); }) / num(W9_114165))); });
if ((a2_114166 < 0.0)) {
(void)(a2_114166 = (a2_114166 * 0.25));
}
if (({ double t277460 = a2_114166; (t277460 > (G.PAGES_5601 - 1.0)); })) {
(void)(a2_114166 = ({ double t277462 = (G.PAGES_5601 - 1.0); (t277462 + ((({ double t277461 = a2_114166; (t277461 - G.PAGES_5601); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t277464 = ({ const Value t277463[] = {Value(a2_114166), Value((num(get(f3_114143->v, NM(81), SITE(184616))) - 1.0)), add(get(f3_114143->v, NM(81), SITE(184617)), Value(1.0))}; call(G.clamp38_5597, undefined, t277463, uint32_t(3)); }); set(self, NM(1576), t277464, SITE(184618)); t277464; });
return undefined;
}
// stand 171000
Value w20078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114785 = c[0]; Value slot_114786 = c[1]; Value longest2_114787 = c[2]; 
Value X_114788 = get(self, NM(1565), SITE(186522)); Value g_114789 = (truthy(get(get(X_114788, NM(1831), SITE(186526)), NM(2246), SITE(186527))) ? ({ const Value t279415 = get(X_114788, NM(1831), SITE(186523)); ({ const Value t279416[] = {slot_114786, get(b_114785, NM(85), SITE(186524)), longest2_114787}; invoke(t279415, NM(2246), SITE(186525), t279416, uint32_t(3)); }); }) : null); Value h4_114790 = (truthy(g_114789) ? made(SHAPE(33), {Value(({ Value t279417 = get(g_114789, NM(103), SITE(186528)); (num(t279417) - num(get(X_114788, NM(461), SITE(186529)))); })), get(g_114789, NM(8), SITE(186530))}) : ({ const Value t279418[] = {X_114788, slot_114786, get(b_114785, NM(85), SITE(186531)), longest2_114787}; call(G.gridOf_5639, undefined, t279418, uint32_t(4)); }));
(void)({ const Value t279421 = ({ const Value t279420 = ({ Value t279419 = get(X_114788, NM(461), SITE(186532)); add(t279419, get(h4_114790, NM(7), SITE(186533))); }); set(b_114785, NM(2040), t279420, SITE(186534)); t279420; }); set(b_114785, NM(103), t279421, SITE(186535)); t279421; });
(void)({ const Value t279423 = ({ const Value t279422 = get(h4_114790, NM(8), SITE(186536)); set(b_114785, NM(876), t279422, SITE(186537)); t279422; }); set(b_114785, NM(8), t279423, SITE(186538)); t279423; });
(void)({ const Value t279424 = get(b_114785, NM(8), SITE(186539)); set(b_114785, NM(809), t279424, SITE(186540)); t279424; });
(void)({ const double t279425 = (less(get(b_114785, NM(8), SITE(186541)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114785, NM(753), Value(t279425), SITE(186542)); t279425; });
(void)({ const Value t279426 = slot_114786; set(b_114785, NM(1755), t279426, SITE(186543)); t279426; });
return undefined;
}
// tease 172228
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value x_115012 = c[0]; 
return glue({TX(15245), (truthy(({ const Value t279944[] = {x_115012}; call(G.signed_5696, undefined, t279944, uint32_t(1)); })) ? TX(15246) : TX(2))});
}
// ask 172268
Value w20207(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14994), TX(15322), TX(15323)}), listed({TX(1323), TX(15324), TX(15325)})})});
}
// faultOf 173494
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115294 = c[0]; Value i_115295 = c[1]; 
return ({ const Value t280220[] = {element(G.FAULTS_5771, f3_115294), i_115295}; call(G.worded_5780, undefined, t280220, uint32_t(2)); });
}
// feelAt 173831
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115454 = c[0]; 
return ({ const Value t280497 = G.FEEL3_5869; ({ const Value t280498[] = {Value(function(w20526, "", 1, {car3_115454}, 2))}; invoke(t280497, NM(4339), SITE(187784), t280498, uint32_t(1)); }); });
}
// ok 174265
Value w20593(const Call& c) { (void)c;      
return Value(true);
}
// title 174266
Value w20597(const Call& c) { (void)c;      
return TX(15961);
}
// function 174523
Value w20699(const Call& c) { (void)c;   const Value id_115675 = c.fn->held_()[0];  Value x_115679 = c[0]; 
return Value(({ Value t281024 = get(x_115679, NM(80), SITE(188203)); equal(t281024, Value(num(id_115675))); }));
}
// sponsor 174831
Value w20730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115794 = c[0]; Value k_115795 = c[1]; 
(void)({ const Value t281501[] = {s2_115794}; call(G.free2_5926, undefined, t281501, uint32_t(1)); });
Value o_115796 = ({ Value t281502 = get(s2_115794, NM(2159), SITE(188511)); element(t281502, num(k_115795)); });
(void)({ const Value t281503[] = {({ const Value t281504 = o_115796; !truthy(t281504) ? t281504 : Value(less(lengthOf(get(s2_115794, NM(2160), SITE(188512)), SITE(188513)), Value(2.0), 0)); }), TX(16107)}; call(G.need2_5925, undefined, t281503, uint32_t(2)); });
(void)({ const Value t281505 = get(s2_115794, NM(2160), SITE(188514)); ({ const Value t281506[] = {o_115796}; invoke(t281505, NM(2), SITE(188515), t281506, uint32_t(1)); }); });
(void)({ const Value t281507 = Value(array()); set(s2_115794, NM(2159), t281507, SITE(188516)); t281507; });
(void)f5774(s2_115794, get(o_115796, NM(145), SITE(188517)), TX(3505));
(void)({ const Value t281508[] = {s2_115794, glue({({ const Value t281509[] = {get(o_115796, NM(1633), SITE(188518))}; call(G.cap3_5812, undefined, t281509, uint32_t(1)); }), TX(16108), ({ const Value t281515 = ({ Value t281514 = made(SHAPE(2814), {TX(12533), TX(15915)}); element(t281514, ({ const Value t281510[] = {({ Value t281512; t281512 = ({ const Value t281513 = element(get(s2_115794, NM(1516), SITE(188519)), 0.0); if (t281513.none()) goto L281511; get(t281513, NM(532), SITE(188520)); }); L281511: t281512; })}; call(G.kindOf8_5762, undefined, t281510, uint32_t(1)); })); }); truthy(t281515) ? t281515 : TX(78); }), TX(16109), (truthy(({ const Value t281517 = regex(TX(16111), ""); ({ const Value t281518[] = {get(o_115796, NM(39), SITE(188523))}; invoke(t281517, NM(72), SITE(188524), t281518, uint32_t(1)); }); })) ? get(o_115796, NM(39), SITE(188521)) : add(TX(16110), ({ const Value t281516[] = {get(o_115796, NM(39), SITE(188522))}; call(G.low6_5813, undefined, t281516, uint32_t(1)); }))), TX(16112), get(o_115796, NM(1091), SITE(188525)), TX(16113), ({ const Value t281519[] = {get(o_115796, NM(145), SITE(188526))}; call(G.money_5738, undefined, t281519, uint32_t(1)); }), TX(16114), ({ const Value t281520[] = {Value(({ Value t281521 = get(o_115796, NM(1085), SITE(188527)); (num(t281521) - num(get(o_115796, NM(145), SITE(188528)))); }))}; call(G.money_5738, undefined, t281520, uint32_t(1)); }), TX(16115)})}; call(G.note_5815, undefined, t281508, uint32_t(2)); });
return undefined;
}
// wet 175116
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115863 = c[0]; 
Value e_115864 = get(s2_115863, NM(2255), SITE(188831));
(void)({ const Value t281888[] = {({ const bool t281896 = ((equal(({ Value t281890; t281890 = ({ const Value t281891 = e_115864; if (t281891.none()) goto L281889; get(t281891, NM(83), SITE(188832)); }); L281889: t281890; }), TX(3555)) && equal(get(e_115864, NM(1913), SITE(188833)), TX(3638))) && equal(({ Value t281893; t281893 = ({ const Value t281894 = get(e_115864, NM(544), SITE(188834)); if (t281894.none()) goto L281892; get(t281894, NM(542), SITE(188835)); }); L281892: t281893; }), TX(3556))); !t281896 ? Value(t281896) : ({ const Value t281895[] = {s2_115863, e_115864}; call(G.roadRubber_5948, undefined, t281895, uint32_t(2)); }); }), TX(16199)}; call(G.need2_5925, undefined, t281888, uint32_t(2)); });
(void)({ const bool t281897 = true; set(e_115864, NM(729), Value(t281897), SITE(188836)); t281897; });
if (!looseEqual(get(get(e_115864, NM(2211), SITE(188837)), NM(2105), SITE(188838)), null)) {
(void)({ Value t281902 = get(e_115864, NM(2211), SITE(188844)); ({ const Value t281901 = ({ const Value t281898[] = {Value(({ Value t281900 = get(get(e_115864, NM(2211), SITE(188839)), NM(2105), SITE(188840)); (num(t281900) * num(({ const Value t281899[] = {get(get(e_115864, NM(2211), SITE(188841)), NM(532), SITE(188842)), get(e_115864, NM(1458), SITE(188843)), TX(14618)}; call(G.over22_5838, undefined, t281899, uint32_t(3)); }))); }))}; call(G.r3_5736, undefined, t281898, uint32_t(1)); }); set(t281902, NM(2105), t281901, SITE(188845)); t281901; }); });
}
(void)({ const Value t281903 = G.A2_5929; ({ const Value t281904[] = {s2_115863}; invoke(t281903, NM(1621), SITE(188846), t281904, uint32_t(1)); }); });
return undefined;
}
// tyrePrice 175207
Value w20773(const Call& c) { Globals& G = *now_; (void)c;     Value i_115897 = c[0]; Value k_115898 = c[1]; Value wide4_115899 = c[2]; 
return ({ const Value t281984[] = {Value(({ double t281988 = ({ double t281987 = ({ Value t281985 = get(element(G.CARS6_5749, i_115897), NM(990), SITE(188925)); (num(t281985) * num(get(element(G.TYRES2_5768, k_115898), NM(718), SITE(188926)))); }); (t281987 / num(get(({ Value t281986 = G.TYRES2_5768; element(t281986, get(element(G.CARS6_5749, i_115897), NM(459), SITE(188927))); }), NM(718), SITE(188928)))); }); (t281988 * (truthy(wide4_115899) ? 1.2 : 1.0)); }))}; call(G.round52_5739, undefined, t281984, uint32_t(1)); });
}
// carOf2 175271
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115939 = c[0]; 
Value e_115940 = get(s2_115939, NM(2255), SITE(188995));
return (equal(get(e_115940, NM(2252), SITE(188999)), TX(3615)) ? get(s2_115939, NM(2103), SITE(188996)) : ({ const Value t282068 = get(e_115940, NM(1128), SITE(188997)); truthy(t282068) ? t282068 : ({ const Value t282067[] = {s2_115939, get(e_115940, NM(2252), SITE(188998))}; call(G.own8_5853, undefined, t282067, uint32_t(2)); }); }));
}
// function 176380
Value w20860(const Call& c) { (void)c;   const Value day17_116079 = c.fn->held_()[0];  Value x_116083 = c[0]; 
return Value(equal(get(get(x_116083, NM(780), SITE(189393)), NM(502), SITE(189394)), day17_116079));
}
// function 176483
Value w20921(const Call& c) { (void)c;     Value x_116215 = c[0]; 
return get(x_116215, NM(833), SITE(190212));
}
// diary 176567
Value w20990(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116328 = c[0]; 
Value k_116329 = ({ const Value t283660 = G.TALE_6007; ({ const Value t283661[] = {s2_116328}; invoke(t283660, NM(833), SITE(190628), t283661, uint32_t(1)); }); }); Value t_116330 = ({ const Value t283665 = ({ Value t283663; t283663 = ({ const Value t283664 = get(s2_116328, NM(2212), SITE(190629)); if (t283664.none()) goto L283662; get(t283664, NM(1485), SITE(190630)); }); L283662: t283663; }); truthy(t283665) ? t283665 : Value(array()); });
return made(SHAPE(2909), {TX(3932), TX(3967), TX(2), G.SCREENS_5998, get(s2_116328, NM(2293), SITE(190631)), ({ Arr* t283666 = array(2); spread(t283666, (truthy(lengthOf(k_116329, SITE(190633))) ? listed({made(SHAPE(2910), {Value(1.0), TX(16705), Value(toStr(lengthOf(k_116329, SITE(190632)))), k_116329, Value(array())})}) : Value(array()))); spread(t283666, (truthy(lengthOf(t_116330, SITE(190636))) ? listed({made(SHAPE(2910), {Value(1.0), TX(16706), Value(toStr(lengthOf(t_116330, SITE(190634)))), ({ const Value t283667 = t_116330; ({ const Value t283668[] = {Value(function(w20991, "", 1, {}, 2))}; invoke(t283667, NM(16), SITE(190635), t283668, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t283666}; })});
}
// function 176673
Value w21027(const Call& c) { (void)c;   const Value S44_116396 = c.fn->held_()[0];  Value k_116398 = c[0]; 
return listed({k_116398, element(get(S44_116396, NM(2548), SITE(190792)), k_116398)});
}
// wayResult 176685
Value w21028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116399 = c[0]; Value t_116400 = c[1]; 
Value h4_116401 = get(({ const Value t283790 = get(self, NM(3871), SITE(190793)); invoke(t283790, NM(3865), SITE(190794), nullptr, uint32_t(0)); }), NM(2540), SITE(190795)); Value N8_116402 = ({ Value t283792; t283792 = ({ const Value t283793 = h4_116401; if (t283793.none()) goto L283791; get(t283793, NM(219), SITE(190796)); }); L283791: t283792; });
if ((!truthy(N8_116402) || !truthy(({ const Value t283794 = listed({TX(2897), TX(2896)}); ({ const Value t283795[] = {get(N8_116402, NM(1913), SITE(190797))}; invoke(t283794, NM(443), SITE(190798), t283795, uint32_t(1)); }); })))) {
return null;
}
Value q2_116403 = get(N8_116402, NM(2087), SITE(190799)); Value ids2_116404 = ({ const Value t283797 = ({ const Value t283796 = get(r4_116399, NM(2600), SITE(190800)); truthy(t283796) ? t283796 : Value(array()); }); ({ const Value t283798[] = {Value(function(w21029, "", 2, {h4_116401}, 2))}; invoke(t283797, NM(16), SITE(190801), t283798, uint32_t(1)); }); });
Value rows6_116406 = (truthy(q2_116403) ? ({ const Value t283799 = get(q2_116403, NM(866), SITE(190802)); ({ const Value t283800[] = {Value(function(w21032, "", 1, {ids2_116404}, 2))}; invoke(t283799, NM(16), SITE(190803), t283800, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2915), {(truthy(q2_116403) ? get(q2_116403, NM(1145), SITE(190804)) : get(N8_116402, NM(267), SITE(190805))), get(N8_116402, NM(267), SITE(190806)), (truthy(q2_116403) ? get(q2_116403, NM(143), SITE(190807)) : TX(3302)), (truthy(q2_116403) ? get(q2_116403, NM(507), SITE(190808)) : null), (truthy(q2_116403) ? get(q2_116403, NM(13), SITE(190809)) : Value(0.0)), (truthy(q2_116403) ? get(q2_116403, NM(2034), SITE(190810)) : get(N8_116402, NM(2034), SITE(190811))), (truthy(q2_116403) ? get(q2_116403, NM(1985), SITE(190812)) : Value(0.0)), get(N8_116402, NM(2268), SITE(190813)), Value((Jmax(0.0, ({ Value t283801 = get(get(h4_116401, NM(1831), SITE(190814)), NM(85), SITE(190815)); (num(t283801) - num(get(N8_116402, NM(12), SITE(190816)))); })) / 1000.0)), get(r4_116399, NM(2263), SITE(190817)), get(t_116400, NM(2001), SITE(190818)), get(t_116400, NM(2008), SITE(190819)), get(t_116400, NM(1845), SITE(190820)), Value((less(get(t_116400, NM(2154), SITE(190821)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116400, NM(2260), SITE(190822)), Value(0.0), 1)), get(r4_116399, NM(488), SITE(190823)), rows6_116406});
}
// result 176966
Value w21069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116533 = c[0]; 
const Value t284228 = get(self, NM(3871), SITE(191380)); needObject(t284228); Value S44_116534 = get(t284228, NM(857), SITE(191381)); Value r4_116535 = get(S44_116534, NM(563), SITE(191382)); bool left_116536 = ((!looseEqual(get(r4_116535, NM(2105), SITE(191383)), null) || less(lengthOf(get(r4_116535, NM(2560), SITE(191384)), SITE(191385)), Value(0.0), 1)) || less(get(t_116533, NM(1912), SITE(191386)), Value(0.4), 1));
return made(SHAPE(2922), {({ const Value t284229 = get(r4_116535, NM(2105), SITE(191387)); !t284229.none() ? t284229 : null; }), ({ const Value t284230 = get(r4_116535, NM(2023), SITE(191388)); !t284230.none() ? t284230 : null; }), ((left_116536 || less(get(t_116533, NM(1911), SITE(191390)), Value(0.0), 1)) ? get(t_116533, NM(1600), SITE(191389)) : Value(0.0)), get(t_116533, NM(2001), SITE(191391)), get(t_116533, NM(2008), SITE(191392)), get(t_116533, NM(1845), SITE(191393)), Value((less(get(t_116533, NM(2154), SITE(191394)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116533, NM(2260), SITE(191395)), Value(0.0), 1)), ({ const Value t284231 = get(r4_116535, NM(2210), SITE(191396)); truthy(t284231) ? t284231 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_116533, NM(919), SITE(191397))) / 100.0)))), get(get(S44_116534, NM(654), SITE(191398)), NM(2263), SITE(191399)), get(get(S44_116534, NM(654), SITE(191400)), NM(2062), SITE(191401)), ({ const Value t284232 = get(self, NM(3871), SITE(191402)); invoke(t284232, NM(4362), SITE(191403), nullptr, uint32_t(0)); })});
}
// lift 178270
Value w21235(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6123;
}
// function 179381
Value w21381(const Call& c) { (void)c;     Value q2_117274 = c[0]; 
return Value(!equal(get(q2_117274, NM(2136), SITE(192971)), Value(0.0)));
}
// function 179412
Value w21393(const Call& c) { (void)c;   const Value P15_117297 = c.fn->held_()[0]; const Value t_117300 = c.fn->held_()[1];  Value p_117301 = c[0]; 
return ({ const Value t286160 = p_117301; ({ const Value t286161[] = {add(get(P15_117297, NM(690), SITE(193028)), Value(0.36)), Value(1.5), Value(function(w21394, "", 1, {t_117300}, 2))}; invoke(t286160, NM(638), SITE(193029), t286161, uint32_t(3)); }); });
}
// function 179463
Value w21413(const Call& c) { (void)c;     Value c2_117333 = c[0]; 
return Value((less(({ const Value t286282 = get(c2_117333, NM(2136), SITE(193113)); truthy(t286282) ? t286282 : Value(1.0); }), Value(4.0), 0) || less(get(c2_117333, NM(2136), SITE(193114)), Value(18.0), 1)));
}
// dim15 180583
Value f21532(Value c2_117548, Value d_117544) { Globals& G = *now_; 
return ({ const Value t286926[] = {({ const Value t286927 = c2_117548; ({ const Value t286928[] = {Value(function(w21533, "", 1, {d_117544}, 2))}; invoke(t286927, NM(16), SITE(193587), t286928, uint32_t(1)); }); })}; call(G.css11_6160, undefined, t286926, uint32_t(1)); });
}
// function 181338
Value w21678(const Call& c) { (void)c;   const double L5_117897 = num(c.fn->held_()[0]); const Value R6_117895 = c.fn->held_()[1];  Value p2_117899 = c[0]; 
{ double a2_117900 = (-0.2);
for (; (a2_117900 < L5_117897); (void)(a2_117900 = (a2_117900 + 0.5))) {
(void)({ const Value t287977 = p2_117899; ({ const Value t287978[] = {Value(a2_117900), Value((0.7 + (num(call(R6_117895, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117895, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117895, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117895, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287977, NM(171), SITE(194317), t287978, uint32_t(5)); }); });
} }
(void)({ const Value t287979 = p2_117899; ({ const Value t287980[] = {Value(0.0), Value(0.0), Value(L5_117897), Value(0.8), TX(17174), Value(0.0)}; invoke(t287979, NM(61), SITE(194318), t287980, uint32_t(6)); }); });
(void)({ const Value t287981 = p2_117899; ({ const Value t287982[] = {Value(0.0), Value(0.2), Value(L5_117897), Value(0.3), TX(1933), Value(0.0)}; invoke(t287981, NM(61), SITE(194319), t287982, uint32_t(6)); }); });
(void)({ const Value t287983 = p2_117899; ({ const Value t287984[] = {Value(0.0), Value(0.26), Value(L5_117897), Value(0.05), TX(4447), Value(0.0)}; invoke(t287983, NM(61), SITE(194320), t287984, uint32_t(6)); }); });
{ double a2_117901 = 0.1;
for (; (a2_117901 < L5_117897); (void)(a2_117901 = (a2_117901 + 1.5))) {
(void)({ const Value t287986 = p2_117899; ({ const Value t287987[] = {Value(a2_117901), Value(0.0), Value(0.06), Value(2.1), TX(1842), Value(0.0)}; invoke(t287986, NM(61), SITE(194321), t287987, uint32_t(6)); }); });
} }
{ double y_117902 = 0.55;
for (; (y_117902 < 2.1); (void)(y_117902 = (y_117902 + 0.13))) {
(void)({ const Value t287989 = p2_117899; ({ const Value t287990[] = {listed({listed({Value(0.0), Value(y_117902)}), listed({Value(L5_117897), Value(y_117902)})}), TX(17175), Value(0.007)}; invoke(t287989, NM(117), SITE(194322), t287990, uint32_t(3)); }); });
} }
{ double a2_117903 = 0.0;
for (; (a2_117903 < L5_117897); (void)(a2_117903 = (a2_117903 + 0.13))) {
(void)({ const Value t287992 = p2_117899; ({ const Value t287993[] = {listed({listed({Value(a2_117903), Value(0.5)}), listed({Value(a2_117903), Value(2.1)})}), TX(17176), Value(0.006)}; invoke(t287992, NM(117), SITE(194323), t287993, uint32_t(3)); }); });
} }
(void)({ const Value t287994 = p2_117899; ({ const Value t287995[] = {Value((L5_117897 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4474)}; invoke(t287994, NM(61), SITE(194324), t287995, uint32_t(5)); }); });
(void)({ const Value t287996 = p2_117899; ({ const Value t287997[] = {TX(17177), Value(((L5_117897 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12301), TX(11), Value(600.0)}; invoke(t287996, NM(174), SITE(194325), t287997, uint32_t(7)); }); });
(void)({ const Value t287998 = p2_117899; ({ const Value t287999[] = {TX(17178), Value(((L5_117897 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1842)}; invoke(t287998, NM(174), SITE(194326), t287999, uint32_t(5)); }); });
return undefined;
}
// function 181519
Value w21705(const Call& c) { (void)c;   const Value G23_118001 = c.fn->held_()[0];  Value q2_118011 = c[0]; 
return Value((({ Value t288268 = element(q2_118011, 0.0); less(t288268, get(G23_118001, NM(166), SITE(194472)), 0); }) && less(element(q2_118011, 1.0), Value(0.6), 1)));
}
// play 181548
Value w21722(const Call& c) { (void)c;   const Value d_118045 = c.fn->held_()[0];  Value c2_118046 = c[0]; 
return f6393(c2_118046, d_118045);
}
// amends 181551
Value w21731(const Call& c) { (void)c;     Value d_118055 = c[0]; 
return made(SHAPE(2971), {TX(17210), listed({({ Obj* t288352 = object(8); copyInto(t288352, d_118055); t288352->put(NM(647), TX(2386)); t288352->put(NM(1145), TX(3336)); t288352->put(NM(532), Value(19.0)); t288352->put(NM(1232), TX(3035)); t288352->put(NM(633), Value(9.2)); t288352->put(NM(729), Value(0.0)); t288352->put(NM(1112), Value(function(w21732, "play", 1, {d_118055}, 2))); Value{t288352}; })})});
}
// low7 181632
Value w21733(const Call& c) { (void)c;     Value d_118057 = c[0]; 
return (equal(get(d_118057, NM(152), SITE(194520)), TX(769)) ? made(SHAPE(2972), {Value((-0.05)), Value(true)}) : (equal(get(d_118057, NM(152), SITE(194519)), TX(2748)) ? made(SHAPE(2972), {Value((-0.025)), Value(true)}) : (equal(get(d_118057, NM(152), SITE(194518)), TX(4700)) ? made(SHAPE(2973), {Value(0.035)}) : Value(object()))));
}
// function 183102
Value w21824(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118305 = c[0]; 
return ({ const Value t288750[] = {p2_118305}; call(G.creeper_2442, undefined, t288750, uint32_t(1)); });
}
// function 183272
Value w21878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118457 = c[0]; 
const Value t289133 = c2_118457; needObject(t289133); Value P15_118458 = get(t289133, NM(887), SITE(195101)); Value k_118459 = ({ const Value t289134[] = {TX(1402), Value((num(get(P15_118458, NM(12), SITE(195102))) - 0.5))}; construct(G.Way2_6065, t289134, uint32_t(2)); }); Value h4_118460 = ({ const Value t289135[] = {TX(3161), get(P15_118458, NM(690), SITE(195103))}; construct(G.Way2_6065, t289135, uint32_t(2)); }); double a2_118461 = (num(get(P15_118458, NM(690), SITE(195104))) - 1.1);
(void)({ const Value t289138 = ({ const Value t289136 = k_118459; ({ const Value t289137[] = {Value(Jmin(a2_118461, num(get(P15_118458, NM(4414), SITE(195105))))), Value(1.25), made(SHAPE(2964), {TX(178), TX(17259), made(SHAPE(161), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289136, NM(1136), SITE(195106), t289137, uint32_t(3)); }); }); ({ const Value t289139[] = {Value(1.0)}; invoke(t289138, NM(169), SITE(195107), t289139, uint32_t(1)); }); });
Value t0_118462 = get(k_118459, NM(174), SITE(195108));
(void)({ const Value t289144 = ({ const Value t289142 = ({ const Value t289140 = k_118459; ({ const Value t289141[] = {TX(1378), Value(5.0), made(SHAPE(185), {TX(178), TX(17259)})}; invoke(t289140, NM(1140), SITE(195109), t289141, uint32_t(3)); }); }); ({ const Value t289143[] = {Value((num(get(P15_118458, NM(12), SITE(195110))) - 0.5)), Value(1.3), made(SHAPE(2964), {TX(178), TX(17259), made(SHAPE(161), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289142, NM(1136), SITE(195111), t289143, uint32_t(3)); }); }); ({ const Value t289145[] = {Value(1.0)}; invoke(t289144, NM(101), SITE(195112), t289145, uint32_t(1)); }); });
(void)({ const Value t289152 = ({ const Value t289150 = ({ const Value t289148 = ({ const Value t289146 = h4_118460; ({ const Value t289147[] = {Value((num(t0_118462) - 0.3))}; invoke(t289146, NM(1151), SITE(195113), t289147, uint32_t(1)); }); }); ({ const Value t289149[] = {Value((-1.0))}; invoke(t289148, NM(169), SITE(195114), t289149, uint32_t(1)); }); }); ({ const Value t289151[] = {TX(1399), Value(5.2)}; invoke(t289150, NM(1140), SITE(195115), t289151, uint32_t(2)); }); }); invoke(t289152, NM(101), SITE(195116), nullptr, uint32_t(0)); });
return made(SHAPE(2967), {get(k_118459, NM(174), SITE(195117)), listed({listed({add(t0_118462, Value(0.1)), TX(1402), TX(17260)}), listed({add(t0_118462, Value(3.0)), TX(3161), TX(17261)})}), Value(array()), TX(17262), Value(function(w21879, "at", 1, {h4_118460, k_118459}, 2))});
}
// function 184052
Value w22000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1482), SITE(195989)), NM(111), SITE(195990)))) {
{
(void)({ const Value t290123[] = {get(self, NM(2327), SITE(195992))}; call(global(NM(2556), SITE(195991)), undefined, t290123, uint32_t(1)); });
(void)({ const Value t290124 = null; set(self, NM(2327), t290124, SITE(195993)); t290124; });
}
} else {
if ((!truthy(get(self, NM(2220), SITE(195994))) || (({ Value t290125 = get(get(self, NM(2220), SITE(195995)), NM(4043), SITE(195996)); (num(t290125) - num(get(self, NM(1049), SITE(195997)))); }) > 0.4))) {
(void)({ const Value t290126 = self; invoke(t290126, NM(4424), SITE(195998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tap 184395
Value w22049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_118892 = box(c[0]); Value Y_118893 = c[1]; 
if (truthy(({ Value t290672; t290672 = ({ const Value t290673 = get(self, NM(296), SITE(196554)); if (t290673.none()) goto L290671; get(t290673, NM(2411), SITE(196555)); }); L290671: t290672; }))) {
(void)(X_118892->v = Value(({ Value t290674 = get(get(self, NM(806), SITE(196556)), NM(4), SITE(196557)); (num(t290674) - num(X_118892->v)); })));
}
if (truthy(({ const Value t290675 = self; invoke(t290675, NM(1764), SITE(196558), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t290677; t290677 = ({ const Value t290678 = get(self, NM(2356), SITE(196559)); if (t290678.none()) goto L290676; get(t290678, NM(2205), SITE(196560)); }); L290676: t290677; }))) {
{
(void)({ const Value t290679 = null; set(self, NM(2356), t290679, SITE(196561)); t290679; });
return TX(17289);
}
}
if (truthy(get(self, NM(428), SITE(196562)))) {
{
(void)({ const Value t290680 = self; invoke(t290680, NM(158), SITE(196563), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_118894 = Jmax(16.0, (0.3 * num(get(get(self, NM(806), SITE(196564)), NM(152), SITE(196565))))); Value near14_118895 = element(({ const Value t290686 = ({ const Value t290684 = ({ const Value t290682 = ({ const Value t290681 = self; invoke(t290681, NM(1485), SITE(196566), nullptr, uint32_t(0)); }); ({ const Value t290683[] = {Value(function(w22050, "", 1, {Value(reinterpret_cast<uint64_t>(X_118892), 0), Y_118893}, 2))}; invoke(t290682, NM(16), SITE(196567), t290683, uint32_t(1)); }); }); ({ const Value t290685[] = {Value(function(w22051, "", 1, {Value(m3_118894)}, 2))}; invoke(t290684, NM(70), SITE(196568), t290685, uint32_t(1)); }); }); ({ const Value t290687[] = {Value(function(w22052, "", 2, {}, 2))}; invoke(t290686, NM(78), SITE(196569), t290687, uint32_t(1)); }); }), 0.0);
if (!truthy(near14_118895)) {
return null;
}
return ({ const Value t290688 = self; ({ const Value t290689[] = {element(near14_118895, 1.0)}; invoke(t290688, NM(1100), SITE(196570), t290689, uint32_t(1)); }); });
}
// flash3 185315
Value w22221(const Call& c) { Globals& G = *now_; (void)c;     Value x_119382 = c[0]; Value V5_119383 = c[1]; Value t_119384 = c[2]; Value at19_119385 = c[3]; 
for (Walk t292004(at19_119385); t292004.next();) { Value a2_119386 = t292004.now();
if (truthy(({ const Value t292005[] = {t_119384, a2_119386, add(a2_119386, Value(0.16))}; call(G.on12_6395, undefined, t292005, uint32_t(3)); }))) {
{
(void)({ const Value t292006 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_119384) - num(a2_119386)) / 0.16)))), TX(22)}); set(x_119382, NM(27), t292006, SITE(197830)); t292006; });
(void)({ const Value t292007 = x_119382; ({ const Value t292008[] = {Value(0.0), Value(0.0), get(V5_119383, NM(4), SITE(197831)), get(V5_119383, NM(140), SITE(197832))}; invoke(t292007, NM(46), SITE(197833), t292008, uint32_t(4)); }); });
}
}
}
return undefined;
}
// start 185470
Value w22238(const Call& c) { Globals& G = *now_; (void)c;     Value d_119436 = c[0]; 
return made(SHAPE(2971), {TX(17394), listed({({ const Value t292108[] = {d_119436, made(SHAPE(3050), {get(d_119436, NM(647), SITE(197901)), get(d_119436, NM(690), SITE(197902)), Value(17.0), Value(function(w22239, "play", 1, {d_119436}, 2))})}; call(G.at17_6408, undefined, t292108, uint32_t(2)); }), ({ const Value t292109[] = {d_119436, made(SHAPE(3051), {TX(3336), Value(17.4), Value(0.0), Value(function(w22240, "play", 1, {d_119436}, 2))})}; call(G.at17_6408, undefined, t292109, uint32_t(2)); })})});
}
// function 185621
Value w22263(const Call& c) { (void)c;   const Value q2_119482 = c.fn->held_()[0];  Value c2_119483 = c[0]; 
return Value(({ Value t292322 = get(c2_119483, NM(532), SITE(198074)); equal(t292322, get(q2_119482, NM(532), SITE(198075))); }));
}
// function 186715
Value w22411(const Call& c) { (void)c;   const Value t_120046 = c.fn->held_()[0];  const Value t293883 = listOf(c[0]); Value a2_120047 = element(t293883, 0.0); Value d_120048 = element(t293883, 1.0); 
return Value((less(t_120046, a2_120047, 3) && less(t_120046, add(a2_120047, d_120048), 0)));
}
// things 187205
Value w22452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294678 = self; invoke(t294678, NM(221), SITE(199867), nullptr, uint32_t(0)); });
(void)({ const Value t294679 = self; invoke(t294679, NM(1884), SITE(199868), nullptr, uint32_t(0)); });
(void)({ const Value t294680 = self; invoke(t294680, NM(942), SITE(199869), nullptr, uint32_t(0)); });
return undefined;
}
// note 187239
Value w22460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120390 = c[0]; Value top3_120391 = c[1]; 
(void)({ const Value t294741 = p_120390; ({ const Value t294742[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_120391) ? TX(17681) : TX(17682)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t294741, NM(61), SITE(199906), t294742, uint32_t(8)); }); });
if (!truthy(top3_120391)) {
return undefined;
}
(void)({ const Value t294743 = p_120390; ({ const Value t294744[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17683), Value(0.002), Value(0.0012)}; invoke(t294743, NM(61), SITE(199907), t294744, uint32_t(8)); }); });
(void)({ const Value t294745 = p_120390; ({ const Value t294746[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17684), TX(17685), Value(0.0012)}; invoke(t294745, NM(472), SITE(199908), t294746, uint32_t(7)); }); });
(void)({ const Value t294747 = p_120390; ({ const Value t294748[] = {Value(0.0), Value(0.003), Value(0.009), TX(17686), Value(0.0)}; invoke(t294747, NM(171), SITE(199909), t294748, uint32_t(5)); }); });
(void)({ const Value t294749 = p_120390; ({ const Value t294750[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17686), Value(0.0)}; invoke(t294749, NM(472), SITE(199910), t294750, uint32_t(6)); }); });
(void)({ const Value t294751 = p_120390; ({ const Value t294752[] = {TX(2919), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t294751, NM(174), SITE(199911), t294752, uint32_t(5)); }); });
(void)({ const Value t294753 = p_120390; ({ const Value t294754[] = {TX(2919), Value(0.05), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t294753, NM(174), SITE(199912), t294754, uint32_t(5)); }); });
return undefined;
}
// sheets 187542
Value w22515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_120553 = c[0]; Value low9_120554 = c[1]; 
double d_120555 = Jmin(2.0, num(({ const Value t295059 = get(self, NM(2825), SITE(200106)); truthy(t295059) ? t295059 : Value(1.0); }))); Value w_120556 = get(self, NM(4), SITE(200107)); double h4_120557 = Jround((num(w_120556) * num(high4_120553)));
(void)({ Value t295061 = get(self, NM(186), SITE(200108)); ({ const double t295060 = Jround((num(w_120556) * d_120555)); set(t295061, NM(29), Value(t295060), SITE(200109)); t295060; }); });
(void)({ const double t295062 = Jround((h4_120557 * d_120555)); set(get(self, NM(186), SITE(200110)), NM(42), Value(t295062), SITE(200111)); t295062; });
(void)({ const double t295063 = (num(w_120556) * d_120555); set(self, NM(152), Value(t295063), SITE(200112)); t295063; });
(void)({ const double t295065 = ({ Value t295064 = get(get(self, NM(186), SITE(200113)), NM(42), SITE(200114)); (num(t295064) - (num(low9_120554) * num(get(self, NM(152), SITE(200115))))); }); set(self, NM(368), Value(t295065), SITE(200116)); t295065; });
(void)({ const Value t295066 = f22516(w_120556, d_120555, h4_120557); set(self, NM(456), t295066, SITE(200117)); t295066; });
(void)({ const Value t295067 = f22516(w_120556, d_120555, h4_120557); set(self, NM(189), t295067, SITE(200118)); t295067; });
return listed({get(self, NM(456), SITE(200119)), get(self, NM(189), SITE(200120)), Value(d_120555)});
}
// live 188924
Value w22711(const Call& c) { Globals& G = *now_; (void)c;     Value p_121315 = c[0]; Value t_121316 = c[1]; 
(void)({ const Value t296950[] = {p_121315, made(SHAPE(1201), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6563, undefined, t296950, uint32_t(4)); });
(void)({ const Value t296951[] = {p_121315, Value(2.0), TX(4729), made(SHAPE(3098), {t_121316, Value((less(t_121316, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_121316, Value(2.0), 0) ? TX(490) : (less(t_121316, Value(4.4), 0) ? TX(1132) : TX(1264)))})}; call(G.man2_6559, undefined, t296951, uint32_t(4)); });
return undefined;
}
// X 189577
Value w22824(const Call& c) { (void)c;   const Value P15_121598 = c.fn->held_()[0]; const Value cx_121595 = c.fn->held_()[1]; const double M7_121591 = num(c.fn->held_()[2]);  Value a2_121599 = c[0]; 
return Value((num(add(Value((num(a2_121599) - num(get(P15_121598, NM(186), SITE(201555))))), cx_121595)) * M7_121591));
}
// function 190125
Value w22882(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121864 = c[0]; 
return ({ const Value t298344[] = {p2_121864}; call(G.bench_2459, undefined, t298344, uint32_t(1)); });
}
// back 190732
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value p_122110 = c[0]; Value w_122111 = c[1]; Value h4_122112 = c[2]; 
(void)({ const Value t299167[] = {p_122110, w_122111, h4_122112, ({ Obj* t299168 = object(5); copyInto(t299168, G.NIGHTFIELD_6646); t299168->put(NM(2525), Value(1.0)); t299168->put(NM(2526), Value(5.2)); t299168->put(NM(2527), Value(0.42)); t299168->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299168}; })}; call(G.strip3_6641, undefined, t299167, uint32_t(4)); });
(void)({ const Value t299169 = p_122110; ({ const Value t299170[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18223), Value(0.0)}; invoke(t299169, NM(61), SITE(202177), t299170, uint32_t(6)); }); });
(void)({ const Value t299171 = p_122110; ({ const Value t299172[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t299171, NM(496), SITE(202178), t299172, uint32_t(3)); }); });
(void)({ const Value t299173 = p_122110; ({ const Value t299174[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6604, Value(0.03)}; invoke(t299173, NM(61), SITE(202179), t299174, uint32_t(7)); }); });
{ double i_122113 = 0.0;
for (; (i_122113 < 4.0); (i_122113 = (i_122113 + 1.0))) {
(void)({ const Value t299176 = p_122110; ({ const Value t299177[] = {Value(4.42), Value((1.44 - (i_122113 * 0.15))), Value(0.045), ((i_122113 == 3.0) ? TX(18316) : TX(18317)), Value(0.0)}; invoke(t299176, NM(171), SITE(202180), t299177, uint32_t(5)); }); });
} }
return undefined;
}
// carlaface 191287
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122368 = c[0]; 
return ({ const Value t299864[] = {Value(1.24), Value(0.0), Value(function(w23081, "", 3, {q2_122368}, 2)), made(SHAPE(3183), {(equal(get(q2_122368, NM(1137), SITE(202487)), TX(3232)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_122368, NM(1137), SITE(202488)), TX(3232)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18362), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23082, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299864, uint32_t(4)); });
}
// function 191355
Value w23099(const Call& c) { Globals& G = *now_; (void)c;     Value p_122420 = c[0]; Value w_122421 = c[1]; Value h4_122422 = c[2]; 
(void)({ const Value t299980[] = {p_122420, w_122421, h4_122422, TX(18451)}; call(G.boards11_6660, undefined, t299980, uint32_t(4)); });
(void)({ const Value t299981 = p_122420; ({ const Value t299982[] = {Value(0.23), Value((num(h4_122422) / 2.0)), Value(function(w23100, "", 1, {}, 2)), Value((-0.03))}; invoke(t299981, NM(638), SITE(202545), t299982, uint32_t(4)); }); });
return undefined;
}
// function 191420
Value w23109(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122462 = c.fn->held_()[0];  Value p2_122465 = c[0]; 
(void)({ const Value t300119 = p2_122465; ({ const Value t300120[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1866), Value(0.012)}; invoke(t300119, NM(496), SITE(202606), t300120, uint32_t(3)); }); });
(void)({ const Value t300121 = p2_122465; ({ const Value t300122[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t300123[] = {Value((num(t_122462) * 2.0))}; call(G.sin12_6607, undefined, t300123, uint32_t(1)); }))))), Value((-0.09))})}), TX(17859), Value(0.006)}; invoke(t300121, NM(117), SITE(202607), t300122, uint32_t(3)); }); });
return undefined;
}
// live 191491
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p_122507 = c[0]; Value t_122508 = c[1]; Value q3_122509 = c[2]; 
(void)({ const Value t300241[] = {p_122507, Value(1.22), Value(((num(get(q3_122509, NM(552), SITE(202662))) * 0.14) + 0.03)), TX(17830), Value(1.5)}; call(G.MUG_6665, undefined, t300241, uint32_t(5)); });
(void)({ const Value t300242[] = {p_122507, t_122508, Value(1.22), Value(((num(get(q3_122509, NM(552), SITE(202663))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6567, undefined, t300242, uint32_t(5)); });
(void)({ double t300246 = (num(({ const Value t300243[] = {q3_122509, Value(1.25)}; call(G.pit2_6652, undefined, t300243, uint32_t(2)); })) - 0.04); f6778(p_122507, TX(15116), 0.56, Value(t300246), 1.25, made(SHAPE(3197), {t_122508, TX(1378), listed({Value(0.26), Value((-0.3))}), TX(4985), Value(function(w23124, "what", 2, {}, 2)), ({ const Value t300244 = q3_122509; ({ const Value t300245[] = {TX(15116), t_122508}; invoke(t300244, NM(2515), SITE(202664), t300245, uint32_t(2)); }); }), (equal(get(q3_122509, NM(1137), SITE(202665)), TX(13072)) ? TX(2) : ((Jmod(num(t_122508), 8.0) > 4.0) ? TX(3003) : TX(2))), TX(4957)})); });
return undefined;
}
// function 191564
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value p_122563 = c[0]; Value w_122564 = c[1]; Value h4_122565 = c[2]; 
(void)({ const Value t300359[] = {p_122563, w_122564, h4_122565, TX(5027)}; call(G.speck2_6659, undefined, t300359, uint32_t(4)); });
{ double i_122566 = 0.0;
for (; (i_122566 < 90.0); (i_122566 = (i_122566 + 1.0))) {
{
double a2_122567 = (num(({ const Value t300361[] = {Value(1.0), Value(i_122566)}; call(G.hash_268, undefined, t300361, uint32_t(2)); })) * num(w_122564)); double b_122568 = (num(({ const Value t300362[] = {Value(2.0), Value(i_122566)}; call(G.hash_268, undefined, t300362, uint32_t(2)); })) * num(h4_122565));
(void)({ const Value t300363 = p_122563; ({ const Value t300364[] = {listed({listed({Value(a2_122567), Value((b_122568 - 0.04))}), listed({Value((a2_122567 + (0.03 * (num(({ const Value t300365[] = {Value(3.0), Value(i_122566)}; call(G.hash_268, undefined, t300365, uint32_t(2)); })) - 0.5)))), Value((b_122568 + 0.05))})}), (truthy(Jmod(i_122566, 3.0)) ? TX(18512) : TX(18513)), Value(0.005)}; invoke(t300363, NM(117), SITE(202712), t300364, uint32_t(3)); }); });
}
} }
(void)({ const Value t300366 = p_122563; ({ const Value t300367[] = {Value(0.12), Value((num(h4_122565) * 0.72)), Value(function(w23142, "", 1, {}, 2)), Value((-0.3))}; invoke(t300366, NM(638), SITE(202713), t300367, uint32_t(4)); }); });
return undefined;
}
// live 191774
Value w23185(const Call& c) { Globals& G = *now_; (void)c;     Value p_122697 = c[0]; Value t_122698 = c[1]; Value q3_122699 = c[2]; 
double y_122700 = (num(get(q3_122699, NM(552), SITE(202871))) / 2.0); double d_122701 = (0.005 * num(({ const Value t300677[] = {Value((num(t_122698) * 1.1))}; call(G.sin12_6607, undefined, t300677, uint32_t(1)); }))); double out10_122702 = (equal(get(q3_122699, NM(1137), SITE(202872)), TX(3059)) ? (num(({ const Value t300678[] = {({ const Value t300679[] = {q3_122699, t_122698}; call(G.now3_6654, undefined, t300679, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6506, undefined, t300678, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6786(p_122697, TX(928), Value((0.1 - out10_122702)), Value(((y_122700 - 0.08) + d_122701)), Value(0.3), 1.0, get(G.CUFF_6657, NM(2231), SITE(202873)));
(void)f6786(p_122697, TX(577), Value((0.78 + out10_122702)), Value((y_122700 + 0.1)), Value(0.25), 0.95, ({ Obj* t300680 = object(2); copyInto(t300680, get(G.CUFF_6657, NM(3743), SITE(202874))); t300680->put(NM(370), Value((-1.0))); Value{t300680}; }));
(void)f6786(p_122697, TX(4985), Value((0.76 + out10_122702)), Value((y_122700 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t300681 = object(2); copyInto(t300681, get(G.CUFF_6657, NM(2495), SITE(202875))); t300681->put(NM(370), Value((-1.0))); Value{t300681}; }));
(void)({ const Value t300682[] = {p_122697, Value((0.665 + (out10_122702 * 0.8))), Value((y_122700 - 0.24)), TX(4166), Value(0.8)}; call(G.MUG_6665, undefined, t300682, uint32_t(5)); });
(void)({ const Value t300683 = p_122697; ({ const Value t300684[] = {Value((0.4 + (0.11 * num(({ const Value t300685[] = {Value((num(t_122698) * 1.7))}; call(G.cos11_6608, undefined, t300685, uint32_t(1)); }))))), Value((y_122700 + (0.1 * num(({ const Value t300686[] = {Value((num(t_122698) * 2.3))}; call(G.sin12_6607, undefined, t300686, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18558), Value(0.0)}; invoke(t300683, NM(472), SITE(202876), t300684, uint32_t(6)); }); });
(void)({ const Value t300687[] = {p_122697, t_122698, Value(0.42), Value((y_122700 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6601, undefined, t300687, uint32_t(6)); });
return undefined;
}
// tinnear 191816
Value w23192(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122725 = c[0]; 
return ({ const Value t300753[] = {Value(0.7), Value(0.0), Value(function(w23193, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1123), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12055), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23194, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300753, uint32_t(4)); });
}
// function 192525
Value w23324(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_123090 = c.fn->held_()[0];  Value v_123091 = c[0]; Value k_123092 = c[1]; 
return glue({TX(14813), (truthy(duel_123090) ? element(listed({TX(18665), TX(18666)}), k_123092) : ({ const Value t301824[] = {({ Value t301825 = G.NTH2_5714; element(t301825, add(k_123092, Value(1.0))); })}; call(G.cap4_6679, undefined, t301824, uint32_t(1)); })), TX(14161), ({ const Value t301826[] = {v_123091}; call(G.___6678, undefined, t301826, uint32_t(1)); }), TX(18667)});
}
// leaves5 192616
Value w23344(const Call& c) { Globals& G = *now_; (void)c;     Value o_123172 = c[0]; Value c2_123173 = c[1]; 
return (equal(get(o_123172, NM(1468), SITE(204049)), Value(3.0)) ? element(G.AUTUMN_6718, 0.0) : (equal(get(o_123172, NM(1468), SITE(204048)), Value(1.0)) ? TX(18728) : c2_123173));
}
// back 192750
Value w23360(const Call& c) { Globals& G = *now_; (void)c;     Value p_123277 = c[0]; Value w_123278 = c[1]; Value h4_123279 = c[2]; Value o_123280 = c[3]; 
if (equal(get(o_123280, NM(633), SITE(204125)), Value(6.0))) {
{
{ double i_123281 = 0.0;
for (; (i_123281 < 15.0); (i_123281 = (i_123281 + 1.0))) {
{
double a2_123282 = (({ double t302247 = (i_123281 / 15.0); (t302247 * num(add(w_123278, Value(0.6)))); }) - 0.3); double b_123283 = (1.0 + (1.9 * num(({ const Value t302248[] = {Value(51.0), Value(i_123281)}; call(G.hash_268, undefined, t302248, uint32_t(2)); })))); double q2_123284 = (0.5 + (0.3 * num(({ const Value t302249[] = {Value(52.0), Value(i_123281)}; call(G.hash_268, undefined, t302249, uint32_t(2)); }))));
(void)({ const Value t302250 = p_123277; ({ const Value t302251[] = {Value(a2_123282), Value(0.5), Value(q2_123284), Value(b_123283), (truthy(Jmod(i_123281, 2.0)) ? TX(18792) : TX(18793)), Value(0.0)}; invoke(t302250, NM(61), SITE(204126), t302251, uint32_t(6)); }); });
{ double y_123285 = 0.7;
for (; (y_123285 < (b_123283 + 0.35)); (void)(y_123285 = (y_123285 + 0.16))) {
{ double x_123286 = 0.07;
for (; (x_123286 < (q2_123284 - 0.1)); (void)(x_123286 = (x_123286 + 0.13))) {
if (less(({ const Value t302254[] = {Value(i_123281), Value(double(i32((x_123286 * 99.0)) | i32(0.0))), Value(double(i32((y_123285 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302254, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t302255 = p_123277; ({ const Value t302256[] = {Value((a2_123282 + x_123286)), Value(y_123285), Value(0.07), Value(0.07), (less(({ const Value t302257[] = {Value(i_123281), Value(double(i32((y_123285 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t302257, uint32_t(2)); }), Value(0.3), 1) ? TX(18741) : TX(18794)), Value(0.0)}; invoke(t302255, NM(61), SITE(204127), t302256, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t302258[] = {p_123277, Value((-0.1)), w_123278, Value(0.2)}; call(G.rail3_6699, undefined, t302258, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t302259[] = {p_123277, w_123278, Value(1.0), Value(1.3), TX(18795), Value(53.0), Value(6.0)}; call(G.ridge8_6717, undefined, t302259, uint32_t(7)); });
(void)({ const Value t302260[] = {p_123277, w_123278, Value(0.7), Value(1.1), TX(18796), Value(54.0), Value(7.0)}; call(G.ridge8_6717, undefined, t302260, uint32_t(7)); });
(void)({ const Value t302261[] = {p_123277, w_123278, Value(0.5), Value(0.7), (equal(get(o_123280, NM(1468), SITE(204128)), Value(3.0)) ? TX(18797) : TX(18798)), Value(55.0), Value(9.0)}; call(G.ridge8_6717, undefined, t302261, uint32_t(7)); });
{ double i_123287 = 0.0;
for (; (i_123287 < 8.0); (i_123287 = (i_123287 + 1.0))) {
(void)({ const Value t302263[] = {p_123277, Value(({ double t302264 = (num(w_123278) * 0.5); (t302264 + (i_123287 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t302265[] = {Value(56.0), Value(i_123287)}; call(G.hash_268, undefined, t302265, uint32_t(2)); }))))), TX(18799)}; call(G.spruce_6721, undefined, t302263, uint32_t(5)); });
} }
if (equal(get(o_123280, NM(1468), SITE(204129)), Value(3.0))) {
(void)({ const Value t302266[] = {p_123277, Value((num(w_123278) * 0.46)), w_123278, Value(0.5), listed({TX(4997), TX(18800), TX(16978)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6720, undefined, t302266, uint32_t(8)); });
}
(void)({ const Value t302267 = p_123277; ({ const Value t302268[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4308), TX(18801), Value(0.012)}; invoke(t302267, NM(61), SITE(204130), t302268, uint32_t(7)); }); });
{ double i_123288 = 0.0;
for (; (i_123288 < 6.0); (i_123288 = (i_123288 + 1.0))) {
(void)({ const Value t302270 = p_123277; ({ const Value t302271[] = {Value((0.56 + (i_123288 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18802), TX(18803), Value(0.016)}; invoke(t302270, NM(61), SITE(204131), t302271, uint32_t(7)); }); });
} }
(void)({ const Value t302272 = p_123277; ({ const Value t302273[] = {TX(18804), TX(18805), TX(18806), Value(0.014)}; invoke(t302272, NM(473), SITE(204132), t302273, uint32_t(4)); }); });
(void)({ const Value t302274 = p_123277; ({ const Value t302275[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t302274, NM(61), SITE(204133), t302275, uint32_t(6)); }); });
return undefined;
}
// alps 192776
Value w23362(const Call& c) { Globals& G = *now_; (void)c;     Value p_123290 = c[0]; 
(void)({ const Value t302280 = p_123290; ({ const Value t302281[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18810), G.INK23_6687, Value(0.008)}; invoke(t302280, NM(472), SITE(204136), t302281, uint32_t(7)); }); });
(void)({ const Value t302282 = p_123290; ({ const Value t302283[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18811), Value(0.0)}; invoke(t302282, NM(61), SITE(204137), t302283, uint32_t(6)); }); });
(void)({ const Value t302284 = p_123290; ({ const Value t302285[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16978), Value(0.0)}; invoke(t302284, NM(472), SITE(204138), t302285, uint32_t(6)); }); });
(void)({ const Value t302286 = p_123290; ({ const Value t302287[] = {TX(18812), Value(0.0), Value(0.04), Value(0.08), TX(18813)}; invoke(t302286, NM(174), SITE(204139), t302287, uint32_t(5)); }); });
return undefined;
}
// function 193278
Value w23471(const Call& c) { (void)c;     Value __123585 = c[0]; Value n3_123586 = c[1]; 
return glue({Value(Jround((num(n3_123586) / 2.54))), TX(18871)});
}
// function 193343
Value w23481(const Call& c) { (void)c;     Value r4_123599 = c[0]; 
return (truthy(get(r4_123599, NM(1336), SITE(204530))) ? ({ const Value t303026 = r4_123599; invoke(t303026, NM(1337), SITE(204529), nullptr, uint32_t(0)); }) : null);
}
// function 193357
Value w23484(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123602 = c[0]; 
(void)({ const Value t303031 = ({ const Value t303029 = self; ({ const Value t303030[] = {id_123602}; invoke(t303029, NM(4035), SITE(204531), t303030, uint32_t(1)); }); }); set(self, NM(103), t303031, SITE(204532)); t303031; });
(void)({ const Value t303032 = self; invoke(t303032, NM(35), SITE(204533), nullptr, uint32_t(0)); });
(void)({ const Value t303033 = self; ({ const Value t303034[] = {TX(3167)}; invoke(t303033, NM(4483), SITE(204534), t303034, uint32_t(1)); }); });
return undefined;
}
// out 193648
Value w23521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123659 = c[0]; 
(void)({ const Value t303397 = self; invoke(t303397, NM(2349), SITE(204939), nullptr, uint32_t(0)); });
(void)({ const Value t303398 = listed({TX(3167)}); set(self, NM(81), t303398, SITE(204940)); t303398; });
Value s2_123660 = get(self, NM(103), SITE(204941)); Value j_123661 = ({ const Value t303399 = get(s2_123660, NM(670), SITE(204942)); ({ const Value t303400[] = {Value(function(w23522, "", 1, {c2_123659}, 2))}; invoke(t303399, NM(208), SITE(204943), t303400, uint32_t(1)); }); }); Value car3_123662 = ({ const Value t303406 = ({ Value t303402; t303402 = ({ const Value t303403 = j_123661; if (t303403.none()) goto L303401; get(t303403, NM(1146), SITE(204944)); }); L303401: t303402; }); truthy(t303406) ? t303406 : ({ const Value t303404 = get(s2_123660, NM(1516), SITE(204945)); ({ const Value t303405[] = {Value(function(w23523, "", 1, {c2_123659}, 2))}; invoke(t303404, NM(208), SITE(204946), t303405, uint32_t(1)); }); }); }); Value extra2_123663 = ({ Obj* t303407 = object(2); copyInto(t303407, (truthy(j_123661) ? made(SHAPE(3252), {get(j_123661, NM(80), SITE(204947))}) : Value(object()))); copyInto(t303407, (truthy(get(c2_123659, NM(1580), SITE(204949))) ? made(SHAPE(3253), {get(c2_123659, NM(1580), SITE(204948))}) : Value(object()))); Value{t303407}; });
(void)({ const Value t303408 = get(self, NM(3871), SITE(204950)); ({ const Value t303409[] = {f5907(s2_123660, car3_123662), made(SHAPE(3254), {made(SHAPE(3255), {s2_123660, ({ const Value t303410[] = {car3_123662}; call(G.tellsOf_5881, undefined, t303410, uint32_t(1)); }), ({ const Value t303414 = ({ Value t303412; t303412 = ({ const Value t303413 = j_123661; if (t303413.none()) goto L303411; get(t303413, NM(1628), SITE(204951)); }); L303411: t303412; }); truthy(t303414) ? t303414 : Value((truthy(get(c2_123659, NM(1580), SITE(204952))) ? 6.0 : 0.0)); }), (truthy(({ const Value t303415 = j_123661; truthy(t303415) ? t303415 : get(c2_123659, NM(1580), SITE(204954)); })) ? get(c2_123659, NM(2184), SITE(204953)) : TX(2)), ({ Value t303417; t303417 = ({ const Value t303418 = j_123661; if (t303418.none()) goto L303416; get(t303418, NM(1085), SITE(204955)); }); L303416: t303417; }), Value(!!truthy(({ Value t303420; t303420 = ({ const Value t303421 = j_123661; if (t303421.none()) goto L303419; get(t303421, NM(1146), SITE(204956)); }); L303419: t303420; }))), get(c2_123659, NM(1580), SITE(204957)), ({ const Value t303422[] = {s2_123660, (truthy(j_123661) ? get(j_123661, NM(80), SITE(204958)) : get(car3_123662, NM(80), SITE(204959)))}; call(G.roadSky_5946, undefined, t303422, uint32_t(2)); })}), Value(function(w23524, "done", 1, {c2_123659, extra2_123663, self}, 2))})}; invoke(t303408, NM(2009), SITE(204960), t303409, uint32_t(2)); }); });
return undefined;
}
// function 193797
Value w23559(const Call& c) { (void)c;     Value o_123744 = c[0]; const Value t303754 = listOf(c[1]); Value k_123745 = element(t303754, 0.0); Value v_123746 = element(t303754, 1.0); 
return ({ ({ const Value t303756 = add(({ const Value t303755 = element(o_123744, k_123745); truthy(t303755) ? t303755 : Value(0.0); }), v_123746); put(o_123744, k_123745, t303756); t303756; }); (o_123744); });
}
// shifting 193940
Value w23625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123889 = ({ const Value t304247 = ({ Value t304244; t304244 = get(({ const Value t304245 = get(self, NM(3871), SITE(205855)); const Value t304246 = get(t304245, NM(4456), SITE(205856)); if (t304246.none()) goto L304243; call(t304246, t304245, nullptr, uint32_t(0)); }), NM(488), SITE(205857)); L304243: t304244; }); truthy(t304247) ? t304247 : Value(1.0); });
return glue({TX(19027), ({ const Value t304250 = ({ const Value t304248 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18701)})}); ({ const Value t304249[] = {Value(function(w23626, "", 1, {b_123889}, 2))}; invoke(t304248, NM(16), SITE(205858), t304249, uint32_t(1)); }); }); ({ const Value t304251[] = {TX(2)}; invoke(t304250, NM(17), SITE(205859), t304251, uint32_t(1)); }); }), TX(2849)});
}
// racing 194435
Value w23736(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6792, NM(1230), SITE(206554)), TX(52)) && !truthy(({ Value t304925; t304925 = ({ const Value t304926 = get(G.S43_6792, NM(654), SITE(206555)); if (t304926.none()) goto L304924; get(t304926, NM(2194), SITE(206556)); }); L304924: t304925; }))));
}
// function 195417
Value w23825(const Call& c) { (void)c;      
return undefined;
}
// keyDown 195507
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6941 = ({ const Value t305761 = global(NM(218), SITE(207319)); invoke(t305761, NM(219), SITE(207320), nullptr, uint32_t(0)); }));
Value t_124245 = get(G.host4_6773, NM(219), SITE(207321));
(void)({ const Value t305762[] = {G.keyT_6939}; call(global(NM(1335), SITE(207322)), undefined, t305762, uint32_t(1)); });
(void)(G.keyT_6939 = Value(0.0));
if (((less(get(t_124245, NM(2001), SITE(207323)), Value(0.0), 2) && !truthy(get(G.S43_6792, NM(654), SITE(207324)))) && !truthy(get(G.tour_7109, NM(2540), SITE(207325))))) {
{
(void)(G.keyIs_6940 = TX(2));
bool st6_124246 = equal(get(G.S43_6792, NM(1230), SITE(207326)), TX(52));
if ((!st6_124246 || less(get(get(G.S43_6792, NM(2548), SITE(207327)), NM(2549), SITE(207328)), Value(1.0), 1))) {
(void)f6830();
}
if (st6_124246) {
(void)f6850();
}
return undefined;
}
}
(void)(G.keyIs_6940 = (!less(get(t_124245, NM(449), SITE(207330)), Value(0.0), 1) ? TX(2613) : (less(get(t_124245, NM(2543), SITE(207329)), Value(0.0), 1) ? TX(3561) : TX(3027))));
if (equal(G.keyIs_6940, TX(2613))) {
{
(void)({ const Value t305763[] = {Value(true)}; call(G.power_6945, undefined, t305763, uint32_t(1)); });
if (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t305764[] = {Value(true)}; call(G.crank7_6953, undefined, t305764, uint32_t(1)); });
} else {
(void)(G.keyT_6939 = ({ const Value t305765[] = {Value(function(w23840, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(207331)), undefined, t305765, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6940, TX(3027))) {
{
if (truthy(G.cranking_6952)) {
return undefined;
}
(void)(G.keyT_6939 = (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) ? ({ const Value t305766[] = {Value(function(w23841, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(207332)), undefined, t305766, uint32_t(2)); }) : ({ const Value t305767[] = {Value(function(w23842, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(207333)), undefined, t305767, uint32_t(2)); })));
}
} else {
if (less(get(t_124245, NM(1992), SITE(207334)), Value(3.0), 0)) {
(void)({ const Value t305768[] = {Value(false)}; call(G.power_6945, undefined, t305768, uint32_t(1)); });
} else {
(void)(G.keyT_6939 = ({ const Value t305769[] = {Value(function(w23843, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(207335)), undefined, t305769, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 195685
Value w23879(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124262 = c.fn->held_()[0];   
return ({ const Value t305906 = ({ const Value t305902 = G.tour_7109; ({ const Value t305903[] = {(truthy(i_124262) ? TX(9) : TX(13)), Value((truthy(i_124262) ? 1.0 : (-1.0)))}; invoke(t305902, NM(737), SITE(207460), t305903, uint32_t(2)); }); }); truthy(t305906) ? t305906 : ({ const Value t305904 = G.tour_7109; ({ const Value t305905[] = {Value((truthy(i_124262) ? 1.0 : (-1.0)))}; invoke(t305904, NM(2624), SITE(207461), t305905, uint32_t(1)); }); }); });
}
// function 196141
Value w23953(const Call& c) { Globals& G = *now_; (void)c;   const Value v_124368 = c.fn->held_()[0];  Value e_124369 = c[0]; 
return ({ const Value t306258[] = {element(e_124369, 0.0), v_124368}; call(G.isOn_7033, undefined, t306258, uint32_t(2)); });
}
// function 196385
Value w24053(const Call& c) { Globals& G = *now_; (void)c;   const Value l_124512 = c.fn->held_()[0];  Value k_124513 = c[0]; 
return Value(({ Value t306890 = element(get(G.S43_6792, NM(2548), SITE(208314)), k_124513); equal(t306890, element(l_124512, k_124513)); }));
}
// function 196778
Value w24096(const Call& c) { (void)c;      
return f6869(TX(3249), undefined);
}
// controls 197019
Value w24135(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3297), {get(get(G.S43_6792, NM(2577), SITE(208770)), NM(12), SITE(208771)), get(get(G.S43_6792, NM(2577), SITE(208772)), NM(450), SITE(208773)), ({ const Value t307414 = get(G.S43_6792, NM(2583), SITE(208774)); truthy(t307414) ? t307414 : Value(Jmax(1.0, num(get(get(G.S43_6792, NM(2548), SITE(208775)), NM(488), SITE(208776))))); }), get(G.S43_6792, NM(2583), SITE(208777)), get(get(G.S43_6792, NM(2548), SITE(208778)), NM(49), SITE(208779)), get(get(G.S43_6792, NM(2548), SITE(208780)), NM(1583), SITE(208781)), (truthy(get(G.pad2_7180, NM(220), SITE(208796))) ? made(SHAPE(3298), {({ const Value t307415 = G.pad2_7180; ({ const Value t307416[] = {get(get(G.pad2_7180, NM(16), SITE(208782)), NM(2070), SITE(208783))}; invoke(t307415, NM(91), SITE(208784), t307416, uint32_t(1)); }); }), ({ const Value t307417 = G.pad2_7180; ({ const Value t307418[] = {get(get(G.pad2_7180, NM(16), SITE(208785)), NM(392), SITE(208786))}; invoke(t307417, NM(91), SITE(208787), t307418, uint32_t(1)); }); }), ({ const Value t307419 = G.pad2_7180; ({ const Value t307420[] = {get(get(G.pad2_7180, NM(16), SITE(208788)), NM(2027), SITE(208789))}; invoke(t307419, NM(91), SITE(208790), t307420, uint32_t(1)); }); }), ({ const Value t307421 = G.pad2_7180; ({ const Value t307422[] = {get(get(G.pad2_7180, NM(16), SITE(208791)), NM(145), SITE(208792))}; invoke(t307421, NM(91), SITE(208793), t307422, uint32_t(1)); }); })}) : (truthy(get(({ const Value t307423[] = {TX(19689)}; call(global(NM(4521), SITE(208794)), undefined, t307423, uint32_t(1)); }), NM(2579), SITE(208795))) ? made(SHAPE(3298), {TX(19673), TX(12981), TX(1847), TX(11912)}) : null))});
}
// chosenIn 197048
Value w24159(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124608 = c[0]; 
Value l_124609 = ({ const Value t307485[] = {n3_124608}; call(G.coursesIn_7122, undefined, t307485, uint32_t(1)); });
return ({ const Value t307488 = ({ const Value t307486 = l_124609; ({ const Value t307487[] = {Value(function(w24160, "", 1, {n3_124608}, 2))}; invoke(t307486, NM(208), SITE(208846), t307487, uint32_t(1)); }); }); truthy(t307488) ? t307488 : element(l_124609, 0.0); });
}
// function 197527
Value w24246(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307942[] = {Value(true)}; call(G.horn2_6918, undefined, t307942, uint32_t(1)); });
}
// function 197560
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7096, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_7017)) {
{
(void)({ const Value t307974[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t307974, uint32_t(1)); });
(void)({ const Value t307975 = G.store4_5158; ({ const Value t307976[] = {TX(5255), add(({ const Value t307977 = G.store4_5158; ({ const Value t307978[] = {TX(5255), Value(0.0)}; invoke(t307977, NM(75), SITE(209209), t307978, uint32_t(2)); }); }), Value(1.0))}; invoke(t307975, NM(76), SITE(209210), t307976, uint32_t(2)); }); });
}
}
return undefined;
}
// function 198549
Value w24306(const Call& c) { (void)c;     Value w_124795 = c[0]; 
return ({ const Value t308309 = get(global(NM(5), SITE(209533)), NM(4447), SITE(209534)); ({ const Value t308310[] = {add(w_124795, TX(19827))}; invoke(t308309, NM(834), SITE(209535), t308310, uint32_t(1)); }); });
}
// function 198584
Value w24309(const Call& c) { (void)c;     Value b_124804 = c[0]; 
(void)({ const bool t308332 = false; set(b_124804, NM(2612), Value(t308332), SITE(209565)); t308332; });
return undefined;
}
// redraw 198692
Value w24331(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_7017, TX(3027)) && !truthy(G.openK_7022)) && !equal(({ Value t308372; t308372 = ({ const Value t308373 = get(global(NM(5), SITE(209612)), NM(4542), SITE(209613)); if (t308373.none()) goto L308371; get(t308373, NM(4538), SITE(209614)); }); L308371: t308372; }), TX(19829)))) {
(void)f6869(TX(3027), Value(true));
}
return undefined;
}
// onmessage 198750
Value w24343(const Call& c) { Globals& G = *now_; (void)c;     Value e_124823 = c[0]; 
if (truthy(get(get(e_124823, NM(235), SITE(209631)), NM(2269), SITE(209632)))) {
{
(void)(G.open10_7227 = Value(({ Value t308399 = G.open10_7227; (num(t308399) - num(get(get(e_124823, NM(235), SITE(209633)), NM(2269), SITE(209634)))); })));
(void)call(G.wake6_7235, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7236 = ({ const Value t308400 = G.row8_7236; ({ const Value t308401[] = {Value(function(w24344, "", 0, {e_124823}, 2))}; invoke(t308400, NM(1340), SITE(209635), t308401, uint32_t(1)); }); }));
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)w445, "germanykit.js:32 shine"},
{(const void*)f467, "waterface.js:8 at19"},
{(const void*)f533, "trains.js:11 r4"}, {(const void*)w533, "trains.js:11 r4"},
{(const void*)f557, "alpsview.js:183 gallery"}, {(const void*)w557, "alpsview.js:183 gallery"},
{(const void*)w632, "road.js:72 function"},
{(const void*)w688, "road.js:169 function"},
{(const void*)f698, "road.js:25 placeName"},
{(const void*)f731, "road.js:51 owner"},
{(const void*)f742, "road.js:184 across4"}, {(const void*)w742, "road.js:184 across4"},
{(const void*)f765, "road.js:218 each4"},
{(const void*)f830, "townfolk.js:37 put7"},
{(const void*)f925, "massif.js:7 r4"},
{(const void*)w947, "townlight.js:27 function"},
{(const void*)w1074, "figure.js:215 skis"},
{(const void*)f1223, "stationkinds.js:138 l"},
{(const void*)w1255, "roadstop.js:34 Y"},
{(const void*)w1306, "restplace.js:43 function"},
{(const void*)w1446, "stationlocal.js:115 function"},
{(const void*)w1551, "stationwild.js:17 function"},
{(const void*)w1583, "stationwild.js:30 function"},
{(const void*)w1660, "stationwild.js:60 function"},
{(const void*)w1713, "stationrest.js:54 function"},
{(const void*)g1818, "stationplays.js:22 takeIn"}, {(const void*)w1818, "stationplays.js:22 takeIn"},
{(const void*)g1834, "stationplays.js:68 walkies"}, {(const void*)w1834, "stationplays.js:68 walkies"},
{(const void*)g1840, "stationmoon.js:13 function"}, {(const void*)w1840, "stationmoon.js:13 function"},
{(const void*)w1850, "stationmoon.js:17 function"},
{(const void*)w1908, "stationmoon.js:35 function"},
{(const void*)w1953, "africabeasts.js:102 function"},
{(const void*)f2009, "clouds.js:237 h4"}, {(const void*)w2009, "clouds.js:237 h4"},
{(const void*)f2024, "clouds.js:318 deep4"},
{(const void*)f2033, "weather.js:242 n3"},
{(const void*)w2104, "roadcut.js:39 function"},
{(const void*)f2268, "lightview.js:17 beams"},
{(const void*)f2323, "roadview.js:399 ragged"},
{(const void*)w2329, "roadview.js:407 function"},
{(const void*)f2380, "roadview.js:497 dim15"},
{(const void*)w2559, "roadview.js:832 function"},
{(const void*)f2610, "roadview.js:208 fade"},
{(const void*)f2646, "roadview.js:311 slipNear"},
{(const void*)w2678, "roadview.js:366 function"},
{(const void*)f2778, "tow.js:13 on2"},
{(const void*)f2934, "nevadacanyon.js:41 r4"},
{(const void*)f2947, "nevadasights.js:168 haul2"},
{(const void*)f3007, "africalittles.js:20 bicycle"},
{(const void*)f3014, "africalittles.js:106 Q6"}, {(const void*)w3014, "africalittles.js:106 Q6"},
{(const void*)f3033, "africaview.js:100 mat5"}, {(const void*)w3033, "africaview.js:100 mat5"},
{(const void*)w3037, "africaview.js:109 function"},
{(const void*)f3215, "asiaplaces.js:120 rr2"}, {(const void*)w3215, "asiaplaces.js:120 rr2"},
{(const void*)w3290, "floridaview.js:84 function"},
{(const void*)f3351, "floridaplaces.js:71 flush2"},
{(const void*)f3468, "mooncity.js:68 pussy"},
{(const void*)f3603, "mooncity.js:224 P15"}, {(const void*)w3603, "mooncity.js:224 P15"},
{(const void*)f3637, "moonsky.js:24 r4"}, {(const void*)w3637, "moonsky.js:24 r4"},
{(const void*)f3687, "moonlockview.js:107 r4"},
{(const void*)w3698, "moonlockview.js:127 function"},
{(const void*)w3731, "dreamview.js:51 function"},
{(const void*)f3780, "japankit.js:144 at19"},
{(const void*)w3796, "japankit.js:170 function"},
{(const void*)w3849, "japantokyo.js:119 function"},
{(const void*)f3923, "japantokyo.js:226 H7"},
{(const void*)f3935, "japantokyo.js:237 either3"},
{(const void*)f3991, "japansights.js:79 ferriswheel"}, {(const void*)w3991, "japansights.js:79 ferriswheel"},
{(const void*)f3992, "japansights.js:82 yakatabune"}, {(const void*)w3992, "japansights.js:82 yakatabune"},
{(const void*)f4006, "japanplaces.js:6 f3"},
{(const void*)w4115, "bridges.js:48 function"},
{(const void*)f4130, "earth.js:41 step5"},
{(const void*)f4319, "terraces.js:5 terraces2"},
{(const void*)w4362, "roofs.js:153 function"},
{(const void*)f4548, "stop.js:18 mine7"},
{(const void*)f4658, "form3.js:116 lit8"},
{(const void*)f4712, "form3.js:194 loose"},
{(const void*)f4766, "houses.js:47 ring7"},
{(const void*)w4802, "storypeople.js:21 kiosk"},
{(const void*)w4925, "lines.js:8 function"},
{(const void*)f4932, "lines.js:17 pt"},
{(const void*)f5092, "solid.js:39 X"},
{(const void*)w5130, "solid.js:68 function"},
{(const void*)f5304, "moonview.js:39 h4"},
{(const void*)f5353, "fork.js:16 on14"},
{(const void*)f5453, "pace.js:50 timeOf"},
{(const void*)w5512, "board.js:121 card2"},
{(const void*)f5565, "builder.js:64 amends"},
{(const void*)f5619, "builder.js:20 bodily"}, {(const void*)w5619, "builder.js:20 bodily"},
{(const void*)f5743, "careerroad.js:48 drop4"},
{(const void*)w5825, "career.js:399 function"},
{(const void*)w5877, "career.js:695 function"},
{(const void*)w5979, "career.js:929 function"},
{(const void*)w6003, "career.js:944 hint"},
{(const void*)w6154, "shopollie.js:20 function"},
{(const void*)w6184, "shopollie.js:72 function"},
{(const void*)w6291, "shophome.js:55 function"},
{(const void*)w6307, "shophome.js:63 function"},
{(const void*)w6325, "shophome.js:68 function"},
{(const void*)w6415, "shopshed.js:193 function"},
{(const void*)w6618, "shopacts.js:98 function"},
{(const void*)w6686, "shopdeal.js:66 view"},
{(const void*)w6744, "shopbig.js:41 view"},
{(const void*)w6846, "main.js:195 function"},
{(const void*)w6955, "units.js:18 v"},
{(const void*)w6966, "tune.js:28 tankOf"},
{(const void*)w6994, "draw.js:92 function"},
{(const void*)w7037, "draw.js:195 function"},
{(const void*)w7063, "draw.js:238 function"},
{(const void*)w7066, "draw.js:241 flank"},
{(const void*)w7145, "draw.js:362 function"},
{(const void*)w7648, "dials.js:561 ink"},
{(const void*)w7696, "clocks.js:47 saying"},
{(const void*)w7710, "clocks.js:99 on"},
{(const void*)w7745, "clocks.js:220 function"},
{(const void*)w7753, "clocks.js:232 set"},
{(const void*)w7906, "roadshape.js:78 tracksOf"},
{(const void*)w8072, "threewheel.js:65 function"},
{(const void*)w8076, "threewheel.js:71 function"},
{(const void*)w8166, "traffic.js:196 back"},
{(const void*)w8326, "traffic.js:482 drawbar"},
{(const void*)w8336, "traffic.js:500 first"},
{(const void*)w8359, "traffic.js:540 lid"},
{(const void*)w8376, "traffic.js:570 function"},
{(const void*)w8556, "bones.js:5 add"},
{(const void*)w8566, "bones.js:19 st"},
{(const void*)w8597, "dusk.js:19 function"},
{(const void*)w8769, "young.js:447 function"},
{(const void*)w8770, "young.js:463 front"},
{(const void*)w8809, "bikes.js:13 function"},
{(const void*)w8829, "bikes.js:99 function"},
{(const void*)f8847, "bikes.js:562 hex62"},
{(const void*)w8874, "street.js:149 dash"},
{(const void*)w8913, "street.js:504 front"},
{(const void*)w9001, "tells.js:5 pump"},
{(const void*)f9017, "cars3.js:69 g"},
{(const void*)w9183, "hoods.js:79 draw"},
{(const void*)w9195, "hoods.js:90 draw"},
{(const void*)w9314, "eight.js:85 function"},
{(const void*)w9331, "icons.js:60 door"},
{(const void*)w9339, "cars3.js:38 door"},
{(const void*)w9369, "blades.js:43 rest"},
{(const void*)w9419, "form.js:38 lineTo"},
{(const void*)f9449, "water.js:52 r4"},
{(const void*)w9470, "germanyview.js:5 function"},
{(const void*)w9475, "germanyview.js:6 area"},
{(const void*)f9512, "germanyview.js:91 lo"},
{(const void*)w9585, "germanydom.js:54 r"},
{(const void*)w9645, "pumproofs.js:12 german"},
{(const void*)w9718, "germanystation.js:53 roof"},
{(const void*)w9722, "germanystation.js:59 function"},
{(const void*)w9834, "alpsview.js:131 stags"},
{(const void*)w9870, "alpsview.js:167 snowblower"},
{(const void*)w9931, "germanysights.js:108 tablefort"},
{(const void*)w10006, "germanyland.js:59 quay"},
{(const void*)w10055, "germanyregions.js:7 warm"},
{(const void*)w10090, "germanylittles.js:24 coaltub"},
{(const void*)w10128, "germanylittles.js:94 function"},
{(const void*)w10179, "road.js:246 clock2"},
{(const void*)w10267, "roadside.js:123 island"},
{(const void*)w10277, "openland.js:24 brink"},
{(const void*)w10405, "roadfine.js:58 manned"},
{(const void*)w10407, "roadfine.js:74 function"},
{(const void*)w10412, "roadcars.js:5 P3"},
{(const void*)w10662, "roadhand.js:80 beside"},
{(const void*)w10697, "roadround.js:10 side"},
{(const void*)w10747, "traffic.js:27 function"},
{(const void*)w10878, "roadage.js:90 free4"},
{(const void*)w10960, "figure.js:19 argue"},
{(const void*)w11125, "wildkin.js:139 hare"},
{(const void*)w11158, "roadyard.js:51 inLane"},
{(const void*)w11181, "moonsuit.js:18 function"},
{(const void*)w11183, "moonsuit.js:20 face"},
{(const void*)w11332, "roadstop.js:195 capOf"},
{(const void*)g11451, "stationplays.js:105 function"}, {(const void*)w11451, "stationplays.js:105 function"},
{(const void*)w11507, "stationlife.js:17 clamp8"},
{(const void*)f11641, "stationlife.js:201 on14"},
{(const void*)f11775, "africabeasts.js:121 a2"},
{(const void*)f11785, "roadherd.js:22 h4"},
{(const void*)w11834, "shopthings.js:1 clamp"},
{(const void*)w11912, "cloudpaint.js:152 function"},
{(const void*)w11927, "cloudpaint.js:184 ac"},
{(const void*)w11940, "cloudpaint.js:199 function"},
{(const void*)w12073, "wild.js:66 bin"},
{(const void*)w12219, "shopthings.js:35 shade"},
{(const void*)w12234, "shopthings.js:59 jack"},
{(const void*)w12247, "shopthings.js:95 compressor"},
{(const void*)w12356, "shopwrecks.js:118 packed"},
{(const void*)w12401, "roaddust.js:37 put7"},
{(const void*)w12599, "alpssights.js:59 oldfort"},
{(const void*)f12631, "alpsvillage.js:5 mat5"}, {(const void*)w12631, "alpsvillage.js:5 mat5"},
{(const void*)w12633, "alpsvillage.js:6 at7"},
{(const void*)f12670, "alpsvillage.js:67 H7"},
{(const void*)w12769, "alpslittles.js:6 table4"},
{(const void*)w12774, "alpslittles.js:15 netboats"},
{(const void*)w12865, "nevadaview.js:20 tube5"},
{(const void*)w13229, "nevadasights.js:94 pylonline"},
{(const void*)w13404, "nevadalittles.js:135 guardpost"},
{(const void*)w13447, "nevadalittles.js:190 blowntire"},
{(const void*)w13451, "nevadacity.js:7 people4"},
{(const void*)w13660, "africalittles.js:51 springboks"},
{(const void*)w13718, "africaview.js:7 at9"},
{(const void*)w13732, "africaview.js:21 function"},
{(const void*)w13962, "asiaview.js:57 chir"},
{(const void*)w13977, "asiaview.js:65 taro"},
{(const void*)w14010, "asiaview.js:240 waterfall"},
{(const void*)w14023, "asiaview.js:274 function"},
{(const void*)w14038, "asiaview.js:314 function"},
{(const void*)w14225, "asiaplaces.js:248 noviceride"},
{(const void*)f14310, "africaplaces.js:180 teeth"},
{(const void*)w14373, "africa.js:24 scarp"},
{(const void*)w14515, "asia.js:32 th"},
{(const void*)w14545, "asia.js:151 function"},
{(const void*)w14645, "floridaview.js:201 roadboards"},
{(const void*)w14652, "floridaview.js:211 truckstop"},
{(const void*)w14665, "floridaview.js:228 function"},
{(const void*)w14751, "floridaplaces.js:13 folkAt"},
{(const void*)w14757, "floridaplaces.js:25 bayway"},
{(const void*)w14810, "floridaplaces.js:181 dunewalk"},
{(const void*)w14833, "floridaplaces.js:206 function"},
{(const void*)w14937, "floridacity.js:25 small7"},
{(const void*)w15033, "moonlock.js:25 roomAt"},
{(const void*)w15234, "mooncity.js:16 a"},
{(const void*)w15237, "mooncity.js:16 may"},
{(const void*)w15239, "mooncity.js:24 function"},
{(const void*)w15320, "moonlockview.js:34 panelAt"},
{(const void*)w15338, "moonlockview.js:119 onto3"},
{(const void*)w15462, "dreamview.js:143 golfer"},
{(const void*)w15491, "dream.js:15 flat9"},
{(const void*)w15496, "dream.js:34 species"},
{(const void*)w15551, "japankit.js:84 function"},
{(const void*)f15688, "japanplaces.js:33 yy"},
{(const void*)w15715, "japanplaces.js:55 function"},
{(const void*)w15737, "japanplaces.js:76 function"},
{(const void*)w15747, "japanplaces.js:85 skihill"},
{(const void*)w15876, "japanlittles.js:134 logs"},
{(const void*)w15929, "japan.js:4 dry4"},
{(const void*)w15942, "japan.js:19 hills3"},
{(const void*)w15974, "track.js:9 glide"},
{(const void*)w16039, "stamps.js:37 bent"},
{(const void*)w16082, "earth.js:8 dim6"},
{(const void*)w16086, "earth.js:20 pines"},
{(const void*)w16176, "roofs.js:117 passhotel"},
{(const void*)w16228, "rails.js:74 function"},
{(const void*)w16297, "sites.js:71 turn"},
{(const void*)w16377, "sites.js:184 up"},
{(const void*)w16378, "sites.js:184 build"},
{(const void*)f16528, "moon.js:51 line10"}, {(const void*)w16528, "moon.js:51 line10"},
{(const void*)w16607, "moon.js:125 dome"},
{(const void*)w16731, "moon.js:194 function"},
{(const void*)w16754, "moon.js:232 constructor"},
{(const void*)w16870, "loose.js:43 flow"},
{(const void*)w16985, "scene.js:121 eased"},
{(const void*)f17007, "scene.js:164 deep4"},
{(const void*)w17152, "scene.js:294 up"},
{(const void*)w17181, "scene.js:327 wooded"},
{(const void*)w17209, "scene.js:372 stamp"},
{(const void*)w17231, "scene.js:388 function"},
{(const void*)w17241, "scene.js:413 legs"},
{(const void*)w17290, "sky.js:10 constructor"},
{(const void*)w17316, "sky.js:77 bolt"},
{(const void*)w17398, "out.js:28 rod"},
{(const void*)w17405, "out.js:36 at13"},
{(const void*)f17421, "out.js:60 zz"},
{(const void*)w17444, "maker.js:10 empty"},
{(const void*)w17511, "herd.js:17 draw"},
{(const void*)w17516, "herd.js:28 function"},
{(const void*)w17549, "moonview.js:53 light"},
{(const void*)w17571, "moonview.js:99 veils"},
{(const void*)w17652, "others.js:70 function"},
{(const void*)w17757, "view.js:82 function"},
{(const void*)f17768, "view.js:95 w"},
{(const void*)w17794, "view.js:163 body"},
{(const void*)w17854, "cab.js:62 wheelAt"},
{(const void*)w17910, "fork.js:13 lensOf"},
{(const void*)w17915, "heat.js:3 clamp19"},
{(const void*)w18093, "scene.js:626 function"},
{(const void*)w18133, "crash.js:87 strip6"},
{(const void*)w18147, "crash.js:122 function"},
{(const void*)w18151, "ride.js:5 able"},
{(const void*)w18174, "ride.js:51 clocks"},
{(const void*)w18243, "carbook.js:13 esc"},
{(const void*)w18280, "profile.js:14 function"},
{(const void*)w18293, "garage.js:13 function"},
{(const void*)w18330, "garage.js:66 function"},
{(const void*)w18446, "rivals.js:39 mayRace"},
{(const void*)f18534, "evening.js:74 say6"},
{(const void*)w18601, "crowd.js:227 function"},
{(const void*)w18654, "surroundlife.js:6 lim3"},
{(const void*)w18918, "surround.js:69 function"},
{(const void*)w19067, "surround.js:231 function"},
{(const void*)w19084, "surround.js:253 ring7"},
{(const void*)w19090, "surround.js:263 one11"},
{(const void*)w19224, "radio.js:19 mix14"},
{(const void*)w19318, "announcer.js:94 function"},
{(const void*)f19374, "stage.js:45 act5"},
{(const void*)f19392, "stage.js:83 foot8"}, {(const void*)w19392, "stage.js:83 foot8"},
{(const void*)w19411, "stage.js:131 straps"},
{(const void*)w19465, "venue.js:65 dark"},
{(const void*)f19471, "venue.js:76 PX"}, {(const void*)w19471, "venue.js:76 PX"},
{(const void*)w19526, "venue.js:155 skin"},
{(const void*)w19594, "board.js:136 function"},
{(const void*)w19703, "reins.js:67 room"},
{(const void*)w19783, "tour.js:86 steer"},
{(const void*)w19795, "tour.js:109 drink"},
{(const void*)w19861, "tour.js:273 function"},
{(const void*)w19932, "hello.js:33 move3"},
{(const void*)w20078, "heat.js:43 stand"},
{(const void*)w20198, "story.js:184 tease"},
{(const void*)w20207, "story.js:208 ask"},
{(const void*)w20445, "career.js:121 faultOf"},
{(const void*)w20525, "career.js:314 feelAt"},
{(const void*)w20593, "career.js:488 ok"},
{(const void*)w20597, "career.js:489 title"},
{(const void*)w20699, "career.js:563 function"},
{(const void*)w20730, "career.js:594 sponsor"},
{(const void*)w20755, "career.js:629 wet"},
{(const void*)w20773, "career.js:644 tyrePrice"},
{(const void*)w20794, "career.js:675 carOf2"},
{(const void*)w20860, "career.js:973 function"},
{(const void*)w20921, "career.js:1019 function"},
{(const void*)w20990, "career.js:1057 diary"},
{(const void*)w21027, "careerrun.js:32 function"},
{(const void*)w21028, "careerrun.js:35 wayResult"},
{(const void*)w21069, "careerrun.js:116 result"},
{(const void*)w21235, "shopollie.js:1 lift"},
{(const void*)w21381, "shopollie.js:181 function"},
{(const void*)w21393, "shopollie.js:184 function"},
{(const void*)w21413, "shopollie.js:192 function"},
{(const void*)f21532, "shophome.js:77 dim15"},
{(const void*)w21678, "shopshed.js:69 function"},
{(const void*)w21705, "shopshed.js:101 function"},
{(const void*)w21722, "shopshed.js:113 play"},
{(const void*)w21731, "shopshed.js:116 amends"},
{(const void*)w21733, "shopshed.js:149 low7"},
{(const void*)w21824, "shoplife.js:23 function"},
{(const void*)w21878, "shoplife.js:39 function"},
{(const void*)w22000, "shopsound.js:58 function"},
{(const void*)w22049, "shop.js:58 tap"},
{(const void*)w22221, "shopbig.js:21 flash3"},
{(const void*)w22238, "shopbig.js:65 start"},
{(const void*)w22263, "shopfilm.js:43 function"},
{(const void*)w22411, "firstevening.js:77 function"},
{(const void*)w22452, "firstevening.js:165 things"},
{(const void*)w22460, "firstevening.js:173 note"},
{(const void*)w22515, "tin.js:54 sheets"},
{(const void*)w22711, "weekcard.js:128 live"},
{(const void*)w22824, "weekcard.js:208 X"},
{(const void*)w22882, "storyart.js:60 function"},
{(const void*)w22990, "storyart.js:123 back"},
{(const void*)w23080, "storyart.js:176 carlaface"},
{(const void*)w23099, "storyart.js:184 function"},
{(const void*)w23109, "storyart.js:188 function"},
{(const void*)w23123, "storyart.js:191 live"},
{(const void*)w23141, "storyart.js:197 function"},
{(const void*)w23185, "storyart.js:212 live"},
{(const void*)w23192, "storyart.js:215 tinnear"},
{(const void*)w23324, "roadpages.js:36 function"},
{(const void*)w23344, "roadcards.js:24 leaves5"},
{(const void*)w23360, "roadcards.js:40 back"},
{(const void*)w23362, "roadcards.js:45 alps"},
{(const void*)w23471, "careerview.js:12 function"},
{(const void*)w23481, "careerview.js:70 function"},
{(const void*)w23484, "careerview.js:72 function"},
{(const void*)w23521, "careerview.js:121 out"},
{(const void*)w23559, "careerview.js:157 function"},
{(const void*)w23625, "careerview.js:226 shifting"},
{(const void*)w23736, "main.js:92 racing"},
{(const void*)w23825, "main.js:282 function"},
{(const void*)w23839, "main.js:293 keyDown"},
{(const void*)w23879, "main.js:315 function"},
{(const void*)w23953, "main.js:398 function"},
{(const void*)w24053, "main.js:473 function"},
{(const void*)w24096, "main.js:518 function"},
{(const void*)w24135, "main.js:552 controls"},
{(const void*)w24159, "main.js:556 chosenIn"},
{(const void*)w24246, "main.js:633 function"},
{(const void*)w24269, "main.js:635 function"},
{(const void*)w24306, "main.js:818 function"},
{(const void*)w24309, "main.js:820 function"},
{(const void*)w24331, "main.js:831 redraw"},
{(const void*)w24343, "makerwork.js:5 onmessage"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
