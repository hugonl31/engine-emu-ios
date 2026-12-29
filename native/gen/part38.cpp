#include "game.hpp"
// h4 7471
Value f28(double e_6675, Value w_6643, Value side7_6647, double f3_6645, double j_6646) { Globals& G = *now_; 
return ({ const Value t288[] = {get(w_6643, NM(86), SITE(238)), Value(((5210.0 + e_6675) + (less(side7_6647, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6645), Value(j_6646)}; call(G.hash_29, undefined, t288, uint32_t(4)); });
}
// function 8166
Value w83(const Call& c) { Globals& G = *now_; (void)c;   const double r_7017 = num(c.fn->held_()[0]); Box* y02_6994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_6997 = num(c.fn->held_()[2]); const Value wood4_6991 = c.fn->held_()[3]; const Value out8_6986 = c.fn->held_()[4]; const double s2_6984 = num(c.fn->held_()[5]); const Value leafy_6990 = c.fn->held_()[6];  Value l_7052 = c[0]; Value n3_7053 = c[1]; 
double left_7054 = 0.0;
{ double e_7055 = 0.0; double j_7056 = (num(lengthOf(l_7052, SITE(605))) - 1.0);
for (; ({ double t821 = e_7055; less(Value(t821), lengthOf(l_7052, SITE(606)), 0); }); (void)(j_7056 = ({ const double t819 = e_7055; e_7055 = (t819 + 1.0); t819; }))) {
{
Value p_7057 = element(l_7052, j_7056); Value q2_7058 = element(l_7052, e_7055); double d_7059 = ({ const double t825 = ({ double t824 = ({ Value t822 = element(q2_7058, 0.0); (num(t822) - num(element(p_7057, 0.0))); }); Jhypot(t824, ({ Value t823 = element(q2_7058, 1.0); (num(t823) - num(element(p_7057, 1.0))); })); }); truthy(t825) ? t825 : 0.000001; });
double u_7060 = left_7054;
{ for (; (u_7060 < d_7059); ) {
{
Value x_7061 = ({ const Value t827[] = {element(p_7057, 0.0), element(q2_7058, 0.0), Value((u_7060 / d_7059))}; call(G.mix_26, undefined, t827, uint32_t(3)); }); Value y_7062 = ({ const Value t828[] = {element(p_7057, 1.0), element(q2_7058, 1.0), Value((u_7060 / d_7059))}; call(G.mix_26, undefined, t828, uint32_t(3)); }); double k_7063 = ({ double t830 = ({ double t829 = (num(n3_7053) * 97.0); (t829 + (e_7055 * 13.0)); }); (t830 + double(i32(((u_7060 / r_7017) * 5.0)) | i32(0.0))); }); double z_7064 = (r_7017 * (0.1 + (0.15 * num(f80(Value(k_7063), 31.0, s2_6984))))); double w_7065 = (r_7017 * (0.26 + (0.22 * num(f80(Value(k_7063), 32.0, s2_6984)))));
(void)(u_7060 = ({ double t831 = u_7060; (t831 + (w_7065 * (1.3 + (1.6 * num(f80(Value(k_7063), 33.0, s2_6984)))))); }));
if (less(y_7062, add(y02_6994->v, Value((0.06 * H6_6997))), 0)) {
continue;
}
double ax2_7066 = (({ Value t832 = element(q2_7058, 0.0); (num(t832) - num(element(p_7057, 0.0))); }) / d_7059); double ay2_7067 = (({ Value t833 = element(q2_7058, 1.0); (num(t833) - num(element(p_7057, 1.0))); }) / d_7059);
Box* nx_7068 = box(Value(ay2_7067)); Box* ny_7069 = box(Value((-ax2_7066)));
if (truthy(({ Value t834 = add(x_7061, Value((num(nx_7068->v) * 0.02))); f78(t834, add(y_7062, Value((num(ny_7069->v) * 0.02))), y02_6994, leafy_6990); }))) {
{
(void)(nx_7068->v = Value((-num(nx_7068->v))));
(void)(ny_7069->v = Value((-num(ny_7069->v))));
if (truthy(({ Value t835 = add(x_7061, Value((num(nx_7068->v) * 0.02))); f78(t835, add(y_7062, Value((num(ny_7069->v) * 0.02))), y02_6994, leafy_6990); }))) {
continue;
}
}
}
if (truthy(({ const Value t836 = wood4_6991; ({ const Value t837[] = {Value(function(w84, "", 1, {x_7061, Value(reinterpret_cast<uint64_t>(nx_7068), 0), y_7062, Value(reinterpret_cast<uint64_t>(ny_7069), 0)}, 2))}; invoke(t836, NM(8), SITE(607), t837, uint32_t(1)); }); }))) {
continue;
}
double t_7070 = ((num(f80(Value(k_7063), 30.0, s2_6984)) - 0.5) * 0.8);
(void)({ const Value t838 = get(out8_6986, NM(192), SITE(608)); ({ const Value t839[] = {listed({f85((-1.0), (-0.6), x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85(((-0.6) + (t_7070 * 0.3)), 0.8, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85((0.0 + (t_7070 * 0.4)), 0.72, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85((0.5 + (t_7070 * 0.4)), 0.95, x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069), f85(1.0, (-0.6), x_7061, ax2_7066, w_7065, nx_7068, z_7064, y_7062, ay2_7067, ny_7069)})}; invoke(t838, NM(5), SITE(609), t839, uint32_t(1)); }); });
}
} }
(void)(left_7054 = (u_7060 - d_7059));
}
} }
return undefined;
}
// has8 10010
bool f169(double i_7886, Value N8_7872, Value land_7878, Value i0_7871, Value dx_7874, Value world_7879) { 
return ((less(Value(i_7886), N8_7872, 0) && less(({ const Value t2229 = land_7878; ({ const Value t2230[] = {Value((num(add(i0_7871, Value(i_7886))) * num(dx_7874)))}; invoke(t2229, NM(17), SITE(1497), t2230, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2231 = world_7879; ({ const Value t2232[] = {Value((num(add(i0_7871, Value(i_7886))) * num(dx_7874))), Value(function(w170, "", 1, {}, 2))}; invoke(t2231, NM(274), SITE(1498), t2232, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 13045
Value w232(const Call& c) { (void)c;   const double up6_8435 = num(c.fn->held_()[0]);  Value v_8438 = c[0]; 
return Value((num(v_8438) * up6_8435));
}
// plain11 17023
Value f280(Value x2_8836, double m3_8746, Value X_8744, Value E2_8752, Value H6_8750, Value G15_8751) { Globals& G = *now_; 
double a2_8837 = 0.0; double b_8838 = m3_8746;
while ((({ double t4524 = b_8838; (t4524 - a2_8837); }) > 1.0)) {
{
double q2_8844 = double(i32(({ double t4525 = a2_8837; (t4525 + b_8838); })) >> (u32(1.0) & 31));
if (less(element(X_8744, q2_8844), x2_8836, 2)) {
(void)(a2_8837 = q2_8844);
} else {
(void)(b_8838 = q2_8844);
}
}
}
double i_8839 = (truthy(({ const Value t4529 = element(E2_8752, a2_8837); !truthy(t4529) ? t4529 : Value(less(x2_8836, ({ Value t4528 = element(X_8744, a2_8837); add(t4528, element(E2_8752, a2_8837)); }), 0)); })) ? a2_8837 : (truthy(({ const Value t4527 = element(E2_8752, b_8838); !truthy(t4527) ? t4527 : Value(less(x2_8836, Value(({ Value t4526 = element(X_8744, b_8838); (num(t4526) - num(element(E2_8752, b_8838))); })), 1)); })) ? b_8838 : (-1.0)));
if ((i_8839 < 0.0)) {
return listed({({ Value t4531 = element(H6_8750, a2_8837); add(t4531, Value(({ Value t4530 = element(G15_8751, a2_8837); (num(t4530) * (num(x2_8836) - num(element(X_8744, a2_8837)))); }))); }), element(G15_8751, a2_8837), Value(0.0)});
}
Value e_8840 = element(E2_8752, i_8839); Value t_8841 = ({ const Value t4532[] = {Value(({ Value t4533 = add(Value((num(x2_8836) - num(element(X_8744, i_8839)))), e_8840); (num(t4533) / (2.0 * num(e_8840))); }))}; call(G.clamp_25, undefined, t4532, uint32_t(1)); }); Value g0_8842 = element(G15_8751, (i_8839 - 1.0)); double dg_8843 = (num(element(G15_8751, i_8839)) - num(g0_8842));
return listed({Value(({ double t4538 = ({ double t4535 = ({ Value t4534 = element(H6_8750, i_8839); (num(t4534) - (num(g0_8842) * num(e_8840))); }); (t4535 + (((num(g0_8842) * 2.0) * num(e_8840)) * num(t_8841))); }); (t4538 + ({ double t4537 = ((dg_8843 * 2.0) * num(e_8840)); (t4537 * num(({ const Value t4536[] = {t_8841}; call(G.area2_537, undefined, t4536, uint32_t(1)); }))); })); })), add(g0_8842, Value((dg_8843 * num(({ const Value t4539[] = {t_8841}; call(G.S_27, undefined, t4539, uint32_t(1)); }))))), Value(({ double t4541 = ({ double t4540 = ((dg_8843 * 6.0) * num(t_8841)); (t4540 * (1.0 - num(t_8841))); }); (t4541 / (2.0 * num(e_8840))); }))});
}
// function 17120
Value w289(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const Value a2_8913 = c.fn->held_()[1]; const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8915 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_8913, u_8915), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// lights3 17283
Value f322(Value out8_9011, Value put5_9012, Box* seed2_8658) { Globals& G = *now_; 
Value L2_9013 = get(out8_9011, NM(154), SITE(2938)); Value gap3_9014 = get(get(out8_9011, NM(69), SITE(2939)), NM(26), SITE(2940));
{ Box* x_9015 = box(Value((500.0 + (num(gap3_9014) * (0.3 + (0.5 * num(({ const Value t4676[] = {seed2_8658->v, Value(981.0), get(out8_9011, NM(1), SITE(2941))}; call(G.hash_29, undefined, t4676, uint32_t(3)); })))))))); double k_9016 = 0.0;
for (bool t4675 = false;; t4675 = true) { if (t4675) { x_9015 = box(x_9015->v); (k_9016 = (k_9016 + 1.0));
 } if (!({ Value t4677 = x_9015->v; less(t4677, Value((num(L2_9013) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4678 = get(out8_9011, NM(419), SITE(2942)); ({ const Value t4679[] = {Value(function(w323, "", 1, {Value(reinterpret_cast<uint64_t>(x_9015), 0)}, 2))}; invoke(t4678, NM(8), SITE(2943), t4679, uint32_t(1)); }); }))) {
{
double long3_9018 = (62.0 + (24.0 * num(({ const Value t4680[] = {seed2_8658->v, Value(982.0), get(out8_9011, NM(1), SITE(2944))}; call(G.hash_29, undefined, t4680, uint32_t(3)); })))); double v_9019 = (num(({ const Value t4681 = get(get(out8_9011, NM(69), SITE(2945)), NM(460), SITE(2946)); truthy(t4681) ? t4681 : Value(13.0); })) * 0.95);
(void)({ const Value t4682[] = {TX(189), x_9015->v, made(SHAPE(59), {Value(k_9016), Value(long3_9018), Value((0.52 + (0.12 * num(({ const Value t4683[] = {seed2_8658->v, Value(983.0), get(out8_9011, NM(1), SITE(2947)), Value(k_9016)}; call(G.hash_29, undefined, t4683, uint32_t(4)); }))))), Value(({ double t4685 = (num(x_9015->v) / v_9019); (t4685 + (6.0 * (num(({ const Value t4684[] = {seed2_8658->v, Value(984.0), get(out8_9011, NM(1), SITE(2948)), Value(k_9016)}; call(G.hash_29, undefined, t4684, uint32_t(4)); })) - 0.5))); }))})}; call(put5_9012, undefined, t4682, uint32_t(3)); });
}
}
(void)(x_9015->v = ({ Value t4687 = x_9015->v; add(t4687, Value((num(gap3_9014) * (0.7 + (0.6 * num(({ const Value t4686[] = {seed2_8658->v, Value(985.0), get(out8_9011, NM(1), SITE(2949)), Value(k_9016)}; call(G.hash_29, undefined, t4686, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// code 16924
Value f353(Value t_9111) { 
return ({ const Value t4828 = ({ Arr* t4827 = array(1); spread(t4827, t_9111); Value{t4827}; }); ({ const Value t4829[] = {Value(function(w354, "", 2, {}, 2)), Value(7.0)}; invoke(t4828, NM(478), SITE(3071), t4829, uint32_t(2)); }); });
}
// regionOf 17384
Value f379(Value s2_9193, Box* REG_8661, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
return element(REG_8661->v, get(f368(s2_9193, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694), NM(68), SITE(3199)));
}
Value w379(const Call& c) { (void)c; Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f379(c[0], REG_8661, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// sky 17505
Value w410(const Call& c) { (void)c;   const Value year_8667 = c.fn->held_()[0]; Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8665 = num(c.fn->held_()[2]);  Value t_9286 = c[0]; 
return f411(year_8667, day0_8666->v, t_9286, lat2_8665, MISSING, MISSING);
}
// function 22598
Value w507(const Call& c) { (void)c;     Value q2_10161 = c[0]; 
return element(q2_10161, 0.0);
}
// box 23157
Value w598(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4];   
return ({ Value t7683 = add(element(S37_10202, 0.0), Value(0.12)); double t7684 = (num(y_10206) - 0.06); f515(t7683, Value(t7684), 0.42, 0.34, ({ const Value t7681[] = {({ const Value t7682 = get(o_10203, NM(131), SITE(5055)); truthy(t7682) ? t7682 : TX(417); })}; call(tint4_10197, undefined, t7681, uint32_t(1)); }), undefined, area5_10200); });
}
// ear 25823
Value f691(double a2_11083, double d_11084, Value K_11026, Value o_11025, Value c2_11021, Value base9_11029, Value fine_11031, Value tip2_11041, Value near13_11030) { Globals& G = *now_; 
double L2_11085 = (truthy(({ const Value t10968 = get(K_11026, NM(813), SITE(6952)); truthy(t10968) ? t10968 : get(o_11025, NM(819), SITE(6953)); })) ? 0.13 : 0.185); Value dx_11086 = ({ const Value t10969[] = {Value(a2_11083)}; call(G.cos4_781, undefined, t10969, uint32_t(1)); }); Value dy_11087 = ({ const Value t10970[] = {Value(a2_11083)}; call(G.sin4_780, undefined, t10970, uint32_t(1)); }); double nx_11088 = (-num(dy_11087)); Value ny_11089 = dx_11086; double X_11090 = ((-0.012) + d_11084); double Y_11091 = 0.058; double w_11092 = 0.0265; Value g_11094 = Value(function(w693, "g", 1, {c2_11021}, 2));
(void)({ const Value t10971 = c2_11021; invoke(t10971, NM(141), SITE(6954), nullptr, uint32_t(0)); });
(void)({ const Value t10972[] = {TX(90), f692(0.0, (-0.45), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10972, uint32_t(2)); });
(void)({ const Value t10973[] = {TX(603), f692(0.3, (-1.15), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.75, (-1.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(1.0, (-0.05), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10973, uint32_t(4)); });
(void)({ const Value t10974[] = {TX(603), f692(0.8, 0.95, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.35, 1.1, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.0, 0.5, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10974, uint32_t(4)); });
(void)({ const Value t10975 = c2_11021; invoke(t10975, NM(146), SITE(6955), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = K_11026; invoke(t10976, NM(313), SITE(6956), nullptr, uint32_t(0)); });
(void)({ const Value t10977 = K_11026; ({ const Value t10978[] = {(truthy(d_11084) ? ({ const Value t10979[] = {base9_11029, TX(445), Value(0.26)}; call(G.blend2_742, undefined, t10979, uint32_t(3)); }) : base9_11029)}; invoke(t10977, NM(143), SITE(6957), t10978, uint32_t(1)); }); });
if (truthy(fine_11031)) {
{
if (!truthy(get(o_11025, NM(819), SITE(6958)))) {
{
(void)({ const Value t10980 = c2_11021; invoke(t10980, NM(141), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10981[] = {TX(90), f692(0.74, (-0.98), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10981, uint32_t(2)); });
(void)({ const Value t10982[] = {TX(604), f692(0.92, (-0.62), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(1.0, (-0.05), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10982, uint32_t(3)); });
(void)({ const Value t10983[] = {TX(604), f692(0.9, 0.5, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.74, 0.8, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10983, uint32_t(3)); });
(void)({ const Value t10984[] = {TX(604), f692(0.82, 0.0, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.74, (-0.98), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10984, uint32_t(3)); });
(void)({ const Value t10985 = K_11026; ({ const Value t10986[] = {tip2_11041}; invoke(t10985, NM(143), SITE(6960), t10986, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10987 = near13_11030; !truthy(t10987) ? t10987 : Value(!truthy(d_11084)); }))) {
{
(void)({ const Value t10988 = c2_11021; invoke(t10988, NM(141), SITE(6961), nullptr, uint32_t(0)); });
(void)({ const Value t10989[] = {TX(90), f692(0.08, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10989, uint32_t(2)); });
(void)({ const Value t10990[] = {TX(604), f692(0.45, (-0.85), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.8, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10990, uint32_t(3)); });
(void)({ const Value t10991[] = {TX(604), f692(0.45, 0.35, X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089), f692(0.08, (-0.1), X_11090, dx_11086, L2_11085, nx_11088, w_11092, Y_11091, dy_11087, ny_11089)}; call(g_11094, undefined, t10991, uint32_t(3)); });
(void)({ const Value t10992 = K_11026; ({ const Value t10993[] = {({ const Value t10994[] = {base9_11029, TX(605), Value(0.45)}; call(G.blend2_742, undefined, t10994, uint32_t(3)); })}; invoke(t10992, NM(143), SITE(6962), t10993, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 28912
Value w898(const Call& c) { (void)c;     Value S37_12146 = c[0]; 
return ({ Obj* t14030 = object(5); copyInto(t14030, ({ const Value t14031 = S37_12146; ({ const Value t14032[] = {TX(662)}; invoke(t14031, NM(889), SITE(8898), t14032, uint32_t(1)); }); })); t14030->put(NM(125), Value(2.0)); t14030->put(NM(126), TX(954)); t14030->put(NM(123), Value(1.0)); t14030->put(NM(634), TX(312)); Value{t14030}; });
}
// function 29148
static Sleeper g938(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12223 = c[0]; 
Value s2_12224 = ({ const Value t14532 = S37_12223; ({ const Value t14533[] = {TX(35), TX(32)}; invoke(t14532, NM(899), SITE(9239), t14533, uint32_t(2)); }); }); Value a2_12225 = ({ const Value t14534 = S37_12223; ({ const Value t14535[] = {TX(708), s2_12224}; invoke(t14534, NM(900), SITE(9240), t14535, uint32_t(2)); }); }); Value b_12226 = ({ const Value t14536 = S37_12223; ({ const Value t14537[] = {TX(993), get(a2_12225, NM(0), SITE(9241)), Value((num(get(S37_12223, NM(88), SITE(9242))) - 0.02))}; invoke(t14536, NM(907), SITE(9243), t14537, uint32_t(3)); }); }); double d_12227 = (equal(s2_12224, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14539 = ({ const Value t14538 = TX(994); set(a2_12225, NM(438), t14538, SITE(9244)); t14538; }); set(a2_12225, NM(95), t14539, SITE(9245)); t14539; });
(void)({ const double t14540 = 0.12; set(a2_12225, NM(616), Value(t14540), SITE(9246)); t14540; });
(void)({ const Value t14541 = S37_12223; ({ const Value t14542[] = {TX(994), Value((-20.0)), a2_12225}; invoke(t14541, NM(882), SITE(9247), t14542, uint32_t(3)); }); });
Value roll4_12228 = Value(function(w939, "roll4", 1, {a2_12225, Value(d_12227), S37_12223, b_12226}, 0));
(void)(co_await Each{({ const Value t14543[] = {get(S37_12223, NM(0), SITE(9248))}; call(roll4_12228, undefined, t14543, uint32_t(1)); })});
double t_12229 = 0.0;
Value good_12230 = ({ const Value t14544 = S37_12223; ({ const Value t14545[] = {Value(0.65)}; invoke(t14544, NM(584), SITE(9249), t14545, uint32_t(1)); }); });
while ((t_12229 < 1.0)) {
{
(void)(t_12229 = ({ double t14546 = t_12229; (t14546 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14547 = a2_12225; const Value t14549 = get(t14547, NM(0), SITE(9250)); const Value t14550 = add(t14549, Value((d_12227 * 0.035))); set(t14547, NM(0), t14550, SITE(9251)); t14550; });
(void)({ const Value t14551 = get(a2_12225, NM(0), SITE(9252)); set(b_12226, NM(0), t14551, SITE(9253)); t14551; });
(void)({ const double t14553 = (0.12 + ({ double t14552 = (2.2 * t_12229); (t14552 * (1.0 - t_12229)); })); set(a2_12225, NM(616), Value(t14553), SITE(9254)); t14553; });
(void)({ const double t14555 = Jmax(0.0, ({ double t14554 = (1.9 * t_12229); (t14554 * (1.0 - t_12229)); })); set(b_12226, NM(616), Value(t14555), SITE(9255)); t14555; });
}
}
(void)({ const double t14556 = 0.0; set(b_12226, NM(616), Value(t14556), SITE(9256)); t14556; });
(void)({ const double t14557 = 0.12; set(a2_12225, NM(616), Value(t14557), SITE(9257)); t14557; });
if (!truthy(good_12230)) {
{
(void)({ const double t14558 = 0.0; set(a2_12225, NM(616), Value(t14558), SITE(9258)); t14558; });
(void)({ const double t14559 = 0.0; set(a2_12225, NM(438), Value(t14559), SITE(9259)); t14559; });
(void)({ const Value t14560 = S37_12223; ({ const Value t14561[] = {TX(957), Value((-14.0)), a2_12225}; invoke(t14560, NM(882), SITE(9260), t14561, uint32_t(3)); }); });
(void)({ const Value t14562 = b_12226; const Value t14564 = get(t14562, NM(0), SITE(9261)); const Value t14565 = add(t14564, Value((d_12227 * 1.5))); set(t14562, NM(0), t14565, SITE(9262)); t14565; });
(void)(co_await Each{({ const Value t14566 = a2_12225; ({ const Value t14567[] = {TX(995), Value(2.2)}; invoke(t14566, NM(902), SITE(9263), t14567, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14568 = a2_12225; ({ const Value t14569[] = {TX(676), Value(2.0)}; invoke(t14568, NM(902), SITE(9264), t14569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14570 = a2_12225; ({ const Value t14571[] = {get(b_12226, NM(0), SITE(9265)), get(S37_12223, NM(88), SITE(9266))}; invoke(t14570, NM(898), SITE(9267), t14571, uint32_t(2)); }); })});
(void)({ const double t14572 = 0.12; set(a2_12225, NM(616), Value(t14572), SITE(9268)); t14572; });
(void)({ const Value t14574 = ({ const Value t14573 = TX(994); set(a2_12225, NM(438), t14573, SITE(9269)); t14573; }); set(a2_12225, NM(95), t14574, SITE(9270)); t14574; });
}
} else {
if (truthy(({ const Value t14575 = S37_12223; ({ const Value t14576[] = {Value(0.4)}; invoke(t14575, NM(584), SITE(9271), t14576, uint32_t(1)); }); }))) {
(void)({ const Value t14577 = S37_12223; ({ const Value t14578[] = {TX(781), Value((-22.0)), a2_12225}; invoke(t14577, NM(882), SITE(9272), t14578, uint32_t(3)); }); });
}
}
(void)({ const Value t14579 = S37_12223; ({ const Value t14580[] = {TX(994), Value((-20.0)), a2_12225}; invoke(t14579, NM(882), SITE(9273), t14580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14581[] = {((d_12227 > 0.0) ? add(element(get(S37_12223, NM(296), SITE(9274)), 1.0), Value(2.0)) : Value((num(element(get(S37_12223, NM(296), SITE(9275)), 0.0)) - 2.0)))}; call(roll4_12228, undefined, t14581, uint32_t(1)); })});
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 29814
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12453 = c[0]; Value x_12454 = c[1]; Value t15963 = c[2]; if (t15963.undef()) t15963 = Value(false); Value loud_12455 = t15963; 
double s2_12456 = (truthy(loud_12455) ? ({ ({ const Value t15964 = S37_12453; ({ const Value t15965[] = {TX(727), Value((-8.0)), made(SHAPE(191), {Value((num(element(get(S37_12453, NM(296), SITE(10221)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15964, NM(882), SITE(10222), t15965, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_12456; undefined; });
Value v_12457 = (co_await Each{({ const Value t15966 = S37_12453; ({ const Value t15967[] = {made(SHAPE(208), {TX(922), ({ const Value t15969 = ({ Value t15968 = G.COPS_959; element(t15968, get(get(S37_12453, NM(919), SITE(10223)), NM(63), SITE(10224))); }); truthy(t15969) ? t15969 : TX(304); }), x_12454, loud_12455})}; invoke(t15966, NM(910), SITE(10225), t15967, uint32_t(1)); }); })});
if (!truthy(v_12457)) {
co_return null;
}
(void)({ const Value t15972 = ({ const Value t15971 = loud_12455; !truthy(t15971) ? t15971 : ({ const Value t15970[] = {S37_12453, TX(1052), v_12457, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t15970, uint32_t(4)); }); }); set(v_12457, NM(26), t15972, SITE(10226)); t15972; });
co_return v_12457;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30250
Value w1102(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12588 = c[0]; Value i_12589 = c[1]; 
return ({ const Value t17018 = r_12588; ({ const Value t17019[] = {Value(({ double t17020 = (num(get(S37_12583, NM(0), SITE(10922))) - 0.3); (t17020 - (num(i_12589) * 0.5)); })), Value((num(get(S37_12583, NM(88), SITE(10923))) - 0.06)), made(SHAPE(175), {Value(1.0)})}; invoke(t17018, NM(898), SITE(10924), t17019, uint32_t(3)); }); });
}
// function 31191
Value w1204(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12809 = c.fn->held_()[0]; const Value k_12812 = c.fn->held_()[1]; const Value T4_12811 = c.fn->held_()[2];  Value i_12814 = c[0]; 
return ({ const Value t18835 = S37_12809; ({ const Value t18836[] = {k_12812, null, made(SHAPE(179), {({ Value t18837 = add(get(T4_12811, NM(0), SITE(12165)), Value(2.4)); add(t18837, Value((num(i_12814) * 0.5))); }), Value(({ double t18838 = (G.TZ_943 - 0.5); (t18838 + (num(i_12814) * 0.12)); })), Value((equal(k_12812, TX(987)) ? 0.8 : 0.85))})}; invoke(t18835, NM(901), SITE(12166), t18836, uint32_t(3)); }); });
}
// function 31516
static Sleeper g1253(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12935 = c[0]; 
Value a2_12936 = ({ const Value t19545 = S37_12935; ({ const Value t19546[] = {({ const Value t19547 = S37_12935; ({ const Value t19548[] = {TX(662), TX(708), TX(679)}; invoke(t19547, NM(899), SITE(12614), t19548, uint32_t(3)); }); }), TX(32)}; invoke(t19545, NM(900), SITE(12615), t19546, uint32_t(2)); }); });
(void)({ const Value t19549 = TX(139); set(a2_12936, NM(10), t19549, SITE(12616)); t19549; });
(void)(co_await Each{({ const Value t19550 = a2_12936; ({ const Value t19551[] = {get(S37_12935, NM(0), SITE(12617)), get(S37_12935, NM(88), SITE(12618))}; invoke(t19550, NM(898), SITE(12619), t19551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19552 = a2_12936; ({ const Value t19553[] = {TX(173), Value(2.0)}; invoke(t19552, NM(902), SITE(12620), t19553, uint32_t(2)); }); })});
(void)({ const Value t19554 = ({ 0.0; undefined; }); set(a2_12936, NM(10), t19554, SITE(12621)); t19554; });
Value c2_12937 = ({ const Value t19555 = S37_12935; ({ const Value t19556[] = {TX(996), get(S37_12935, NM(0), SITE(12622)), add(get(S37_12935, NM(88), SITE(12623)), Value(0.04))}; invoke(t19555, NM(907), SITE(12624), t19556, uint32_t(3)); }); }); Value g_12938 = ({ const Value t19557 = S37_12935; ({ const Value t19558[] = {TX(1217), add(get(S37_12935, NM(0), SITE(12625)), Value(1.0)), get(S37_12935, NM(88), SITE(12626))}; invoke(t19557, NM(907), SITE(12627), t19558, uint32_t(3)); }); }); Value k_12939 = ({ const Value t19559 = S37_12935; ({ const Value t19560[] = {TX(753), add(get(S37_12935, NM(0), SITE(12628)), Value(1.0)), Value((num(get(S37_12935, NM(88), SITE(12629))) - 0.04)), made(SHAPE(225), {Value(0.8), Value(0.16)})}; invoke(t19559, NM(907), SITE(12630), t19560, uint32_t(4)); }); });
(void)({ const double t19561 = 1.0; set(a2_12936, NM(96), Value(t19561), SITE(12631)); t19561; });
(void)({ const Value t19562 = TX(856); set(a2_12936, NM(438), t19562, SITE(12632)); t19562; });
{ double i_12940 = 0.0;
for (; ({ double t19566 = i_12940; less(Value(t19566), ({ const Value t19564 = S37_12935; ({ const Value t19565[] = {Value(5.0), Value(7.0)}; invoke(t19564, NM(899), SITE(12633), t19565, uint32_t(2)); }); }), 0); }); (i_12940 = (i_12940 + 1.0))) {
(void)(co_await Each{({ const Value t19567 = a2_12936; ({ const Value t19568[] = {({ const Value t19569 = S37_12935; ({ const Value t19570[] = {TX(856), TX(1156), TX(999), TX(856)}; invoke(t19569, NM(899), SITE(12634), t19570, uint32_t(4)); }); }), ({ const Value t19571 = S37_12935; ({ const Value t19572[] = {Value(5.0), Value(10.0)}; invoke(t19571, NM(97), SITE(12635), t19572, uint32_t(2)); }); }), made(SHAPE(101), {({ const Value t19573 = S37_12935; ({ const Value t19574[] = {TX(613), ({ 0.0; undefined; }), TX(666)}; invoke(t19573, NM(899), SITE(12636), t19574, uint32_t(3)); }); }), TX(1157)})}; invoke(t19567, NM(902), SITE(12637), t19568, uint32_t(3)); }); })});
} }
(void)({ const double t19575 = 0.0; set(a2_12936, NM(438), Value(t19575), SITE(12638)); t19575; });
(void)({ const bool t19576 = true; set(k_12939, NM(908), Value(t19576), SITE(12639)); t19576; });
(void)(co_await Each{({ const Value t19577 = a2_12936; ({ const Value t19578[] = {TX(173), Value(3.0)}; invoke(t19577, NM(902), SITE(12640), t19578, uint32_t(2)); }); })});
(void)({ const bool t19580 = ({ const bool t19579 = true; set(g_12938, NM(908), Value(t19579), SITE(12641)); t19579; }); set(c2_12937, NM(908), Value(t19580), SITE(12642)); t19580; });
(void)(co_await Each{({ const Value t19581 = a2_12936; ({ const Value t19582[] = {Value(1.0)}; invoke(t19581, NM(904), SITE(12643), t19582, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31999
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13097 = c[0]; 
Value a2_13098 = ({ const Value t20568 = S37_13097; ({ const Value t20569[] = {({ const Value t20570 = S37_13097; ({ const Value t20571[] = {TX(662), TX(876), TX(669), TX(708)}; invoke(t20570, NM(899), SITE(13287), t20571, uint32_t(4)); }); }), ({ const Value t20572 = S37_13097; ({ const Value t20573[] = {TX(35), TX(32)}; invoke(t20572, NM(899), SITE(13288), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(900), SITE(13289), t20569, uint32_t(2)); }); }); Value k_13099 = (truthy(({ const Value t20576 = S37_13097; ({ const Value t20577[] = {Value(0.4)}; invoke(t20576, NM(584), SITE(13291), t20577, uint32_t(1)); }); })) ? ({ const Value t20574 = S37_13097; ({ const Value t20575[] = {TX(934), TX(35)}; invoke(t20574, NM(900), SITE(13290), t20575, uint32_t(2)); }); }) : null);
(void)({ const Value t20578 = ({ 0.0; undefined; }); set(a2_13098, NM(10), t20578, SITE(13292)); t20578; });
if (truthy(k_13099)) {
{
(void)({ const Value t20579 = ({ 0.0; undefined; }); set(k_13099, NM(10), t20579, SITE(13293)); t20579; });
(void)({ const Value t20580 = S37_13097; ({ const Value t20581[] = {({ const Value t20582 = k_13099; ({ const Value t20583[] = {add(get(G.WC_944, NM(76), SITE(13294)), Value(2.2)), Value(23.9), G.slow_980}; invoke(t20582, NM(898), SITE(13295), t20583, uint32_t(3)); }); })}; invoke(t20580, NM(291), SITE(13296), t20581, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20584 = a2_13098; ({ const Value t20585[] = {add(get(G.WC_944, NM(76), SITE(13297)), Value(1.25)), Value(24.2), G.slow_980}; invoke(t20584, NM(898), SITE(13298), t20585, uint32_t(3)); }); })});
(void)({ const double t20586 = (-1.0); set(a2_13098, NM(96), Value(t20586), SITE(13299)); t20586; });
(void)(co_await Each{({ const Value t20587 = a2_13098; ({ const Value t20588[] = {TX(173), Value(2.0)}; invoke(t20587, NM(902), SITE(13300), t20588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20589 = a2_13098; ({ const Value t20590[] = {TX(909), ({ const Value t20591 = S37_13097; ({ const Value t20592[] = {Value(6.0), Value(10.0)}; invoke(t20591, NM(97), SITE(13301), t20592, uint32_t(2)); }); })}; invoke(t20589, NM(902), SITE(13302), t20590, uint32_t(2)); }); })});
(void)({ const Value t20593 = S37_13097; ({ const Value t20594[] = {TX(1120), Value((-22.0)), a2_13098}; invoke(t20593, NM(882), SITE(13303), t20594, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20595 = a2_13098; ({ const Value t20596[] = {TX(806), Value(1.4)}; invoke(t20595, NM(902), SITE(13304), t20596, uint32_t(2)); }); })});
if (truthy(k_13099)) {
{
(void)(co_await Each{({ const Value t20597 = k_13099; ({ const Value t20598[] = {add(get(G.WC_944, NM(76), SITE(13305)), Value(1.6)), Value(24.1), G.slow_980}; invoke(t20597, NM(898), SITE(13306), t20598, uint32_t(3)); }); })});
(void)({ const double t20599 = (-1.0); set(k_13099, NM(96), Value(t20599), SITE(13307)); t20599; });
(void)(co_await Each{({ const Value t20600 = S37_13097; ({ const Value t20601[] = {({ const Value t20602 = a2_13098; ({ const Value t20603[] = {TX(778), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20602, NM(902), SITE(13308), t20603, uint32_t(3)); }); }), ({ const Value t20604 = k_13099; ({ const Value t20605[] = {TX(50), Value(5.0)}; invoke(t20604, NM(902), SITE(13309), t20605, uint32_t(2)); }); })}; invoke(t20600, NM(240), SITE(13310), t20601, uint32_t(2)); }); })});
(void)({ const Value t20606 = S37_13097; ({ const Value t20607[] = {TX(1120), Value((-22.0)), k_13099}; invoke(t20606, NM(882), SITE(13311), t20607, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20608 = k_13099; ({ const Value t20609[] = {TX(940), Value(1.4)}; invoke(t20608, NM(902), SITE(13312), t20609, uint32_t(2)); }); })});
(void)({ const Value t20610 = S37_13097; ({ const Value t20611[] = {({ const Value t20612 = k_13099; ({ const Value t20613[] = {Value(1.0), G.slow_980}; invoke(t20612, NM(904), SITE(13313), t20613, uint32_t(2)); }); })}; invoke(t20610, NM(291), SITE(13314), t20611, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20614 = a2_13098; ({ const Value t20615[] = {Value(1.0), G.slow_980}; invoke(t20614, NM(904), SITE(13315), t20615, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33847
Value w1386(const Call& c) { (void)c;     Value a2_13385 = c[0]; 
(void)({ const Value t22426 = ({ 0.0; undefined; }); set(a2_13385, NM(10), t22426, SITE(14485)); t22426; });
(void)({ const Value t22427 = a2_13385; const Value t22429 = get(t22427, NM(0), SITE(14486)); const double t22430 = (num(t22429) - 1.0); set(t22427, NM(0), Value(t22430), SITE(14487)); t22430; });
return undefined;
}
// function 33955
Value w1415(const Call& c) { (void)c;     Value a2_13441 = c[0]; 
return ({ const Value t22678 = a2_13441; ({ const Value t22679[] = {Value(0.0)}; invoke(t22678, NM(904), SITE(14645), t22679, uint32_t(1)); }); });
}
// pt 49329
Value f1749(Value X_16347, Value v_16348, Value PX_16295, Value z_16301, Value m3_16302, Value PY_16296, Value world_16297) { 
return listed({({ const Value t29370[] = {X_16347, z_16301}; call(PX_16295, undefined, t29370, uint32_t(2)); }), Value(({ Value t29371 = f1740(X_16347, PY_16296, world_16297, z_16301); (num(t29371) - (num(v_16348) * num(m3_16302))); }))});
}
// function 49673
Value w1785(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16521 = c.fn->held_()[0]; Box* q2_16660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_16522 = c.fn->held_()[2];  Value p_16661 = c[0]; Value x_16662 = c[1]; Value y_16663 = c[2]; Value k_16664 = c[3]; 
if ((!equal(get(p_16661, NM(117), SITE(19223)), TX(141)) || ({ double t29678 = ({ Value t29677 = add(get(p_16661, NM(92), SITE(19224)), Value(3000.0)); Jmod(num(t29677), num(lengthOf(get(o_16521, NM(1270), SITE(19225)), SITE(19226)))); }); !equal(Value(t29678), q2_16660->v); }))) {
return undefined;
}
{ double e_16665 = 0.0;
for (; (e_16665 < 9.0); (e_16665 = (e_16665 + 1.0))) {
{
Value r_16666 = ({ const Value t29680[] = {Value(((0.07 + (0.05 * num(({ const Value t29681[] = {get(p_16661, NM(92), SITE(19227)), Value((110.0 + e_16665))}; call(G.hash_29, undefined, t29681, uint32_t(2)); })))) * num(k_16664))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t29680, uint32_t(3)); }); double d_16667 = (num(({ Value t29684 = ({ const Value t29682[] = {get(p_16661, NM(92), SITE(19228)), Value((80.0 + e_16665))}; call(G.hash_29, undefined, t29682, uint32_t(2)); }); add(t29684, ({ const Value t29683[] = {get(p_16661, NM(92), SITE(19229)), Value((120.0 + e_16665))}; call(G.hash_29, undefined, t29683, uint32_t(2)); })); })) - 1.0); Value X_16668 = add(x_16662, Value(((d_16667 * 3.4) * num(k_16664)))); double Y_16669 = ({ double t29686 = (num(y_16663) - (0.3 * num(k_16664))); (t29686 + ((((num(({ const Value t29685[] = {get(p_16661, NM(92), SITE(19230)), Value((90.0 + e_16665))}; call(G.hash_29, undefined, t29685, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_16667))) * 2.0) * num(k_16664))); });
(void)({ const Value t29687 = c2_16522; ({ const Value t29688[] = {Value((num(X_16668) - num(r_16666))), Value(Y_16669)}; invoke(t29687, NM(148), SITE(19231), t29688, uint32_t(2)); }); });
(void)({ const Value t29689 = c2_16522; ({ const Value t29690[] = {X_16668, Value((Y_16669 - (num(r_16666) * 0.8)))}; invoke(t29689, NM(147), SITE(19232), t29690, uint32_t(2)); }); });
(void)({ const Value t29691 = c2_16522; ({ const Value t29692[] = {add(X_16668, r_16666), Value(Y_16669)}; invoke(t29691, NM(147), SITE(19233), t29692, uint32_t(2)); }); });
(void)({ const Value t29693 = c2_16522; ({ const Value t29694[] = {X_16668, Value((Y_16669 + (num(r_16666) * 0.6)))}; invoke(t29693, NM(147), SITE(19234), t29694, uint32_t(2)); }); });
(void)({ const Value t29695 = c2_16522; invoke(t29695, NM(146), SITE(19235), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 50177
Value w1849(const Call& c) { (void)c;   const Value mid6_16915 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value e_17002 = c.fn->held_()[2];  Value i_17003 = c[0]; 
return Value(({ double t30254 = f1844(element(Q_16889, i_17003)); (t30254 + (num(e_17002) * 0.17)); }));
}
// function 50220
Value w1866(const Call& c) { (void)c;     Value q2_17044 = c[0]; 
return Value((f1855(q2_17044) - 0.5));
}
// dim10 53065
Value f1973(Value o_18386, Box* tone3_17811, Value z_18357, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t33826[] = {({ const Value t33827[] = {f2174(z_18357, ({ const Value t33828 = L2_17771->v; ({ const Value t33829[] = {o_18386}; invoke(t33828, NM(237), SITE(21792), t33829, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(21793)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21794)))))))}; call(G.mixc_1468, undefined, t33827, uint32_t(3)); })}; call(G.css_1467, undefined, t33826, uint32_t(1)); });
}
// shines 55288
Value f2130(Value q2_19510, Value T__19495, Box* L2_17771, Value z_19478, Box* airy2_17809, Value st4_17717, Box* here3_17742, double kin4_19482, Box* tone3_17811, Value o_19477, Box* ground4_17804) { Globals& G = *now_; 
Value b_19511 = f2126(q2_19510, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742); Value l_19512 = listed({made(SHAPE(398), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37132[] = {({ const Value t37133[] = {b_19511, f2126(f2125(TX(259), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.55)}; call(G.mixc_1468, undefined, t37133, uint32_t(3)); })}; call(G.css_1467, undefined, t37132, uint32_t(1)); })})});
if (truthy(T__19495)) {
(void)({ const Value t37134 = l_19512; ({ const Value t37135[] = {made(SHAPE(399), {get(T__19495, NM(0), SITE(23764)), get(T__19495, NM(33), SITE(23765)), get(T__19495, NM(117), SITE(23766)), ({ const Value t37136[] = {({ const Value t37137[] = {b_19511, ({ const Value t37138[] = {get(T__19495, NM(110), SITE(23767))}; call(G.hex3_1466, undefined, t37138, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1468, undefined, t37137, uint32_t(3)); })}; call(G.css_1467, undefined, t37136, uint32_t(1)); })})}; invoke(t37134, NM(5), SITE(23768), t37135, uint32_t(1)); }); });
}
return l_19512;
}
// nearAt 52426
Value f2198(Value X_19901, Value world_17716) { Globals& G = *now_; 
return ({ const Value t37946[] = {({ const Value t37947 = world_17716; ({ const Value t37948[] = {X_19901}; invoke(t37947, NM(98), SITE(24195), t37948, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t37946, uint32_t(1)); });
}
// shoreFrom 52482
Value f2218(Value sea2_19939, double N8_19940, Value FAR__19941, Value FAR11_17873) { if (missing(FAR__19941)) FAR__19941 = FAR11_17873; 
double P15_19942 = 70.0;
double d_19943 = 1000000000.0;
{ double i_19944 = (-P15_19942);
for (; (i_19944 < N8_19940); (i_19944 = (i_19944 + 1.0))) {
{
(void)(d_19943 = (truthy(({ const Value t37991[] = {Value(i_19944)}; call(sea2_19939, undefined, t37991, uint32_t(1)); })) ? 0.0 : (d_19943 + 1.0)));
if ((i_19944 >= 0.0)) {
(void)({ double t37993 = i_19944; ({ const double t37992 = d_19943; put(FAR__19941, Value(t37993), Value(t37992)); t37992; }); });
}
}
} }
(void)(d_19943 = 1000000000.0);
{ double i_19945 = ((N8_19940 - 1.0) + P15_19942);
for (; (i_19945 >= 0.0); (i_19945 = (i_19945 - 1.0))) {
{
(void)(d_19943 = (truthy(({ const Value t37995[] = {Value(i_19945)}; call(sea2_19939, undefined, t37995, uint32_t(1)); })) ? 0.0 : (d_19943 + 1.0)));
if (((i_19945 < N8_19940) && ({ double t37996 = d_19943; less(Value(t37996), element(FAR__19941, i_19945), 0); }))) {
(void)({ double t37998 = i_19945; ({ const double t37997 = d_19943; put(FAR__19941, Value(t37998), Value(t37997)); t37997; }); });
}
}
} }
return undefined;
}
// piste 56970
Value f2285(Value K_20332, Value i_20333, Value T4_20334) { Globals& G = *now_; 
const Value t38490 = K_20332; needObject(t38490); Value c2_20335 = get(t38490, NM(110), SITE(24679)); Value css11_20336 = get(t38490, NM(198), SITE(24680)); Value L2_20337 = get(t38490, NM(154), SITE(24681)); Value R3_20338 = ({ const Value t38491[] = {i_20333}; call(G.runOf_1641, undefined, t38491, uint32_t(1)); }); Value white2_20339 = ({ const Value t38492[] = {K_20332}; call(G.snowy_1628, undefined, t38492, uint32_t(1)); }); Value zs_20340 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_20342 = f2286((-1.0), zs_20340, K_20332, R3_20338); Value r_20343 = f2286(1.0, zs_20340, K_20332, R3_20338);
if ((({ Value t38497 = ({ const Value t38493 = global(NM(39), SITE(24682)); ({ Arr* t38494 = array(1); spread(t38494, ({ const Value t38495 = l_20342; ({ const Value t38496[] = {Value(function(w2288, "", 1, {}, 2))}; invoke(t38495, NM(41), SITE(24683), t38496, uint32_t(1)); }); })); const Value t38494r = invoke(t38493, NM(259), SITE(24684), t38494->a, uint32_t(t38494->n)); keep(t38494); t38494r; }); }); less(t38497, add(get(K_20332, NM(272), SITE(24685)), Value(60.0)), 1); }) || ({ Value t38502 = ({ const Value t38498 = global(NM(39), SITE(24686)); ({ Arr* t38499 = array(1); spread(t38499, ({ const Value t38500 = r_20343; ({ const Value t38501[] = {Value(function(w2289, "", 1, {}, 2))}; invoke(t38500, NM(41), SITE(24687), t38501, uint32_t(1)); }); })); const Value t38499r = invoke(t38498, NM(260), SITE(24688), t38499->a, uint32_t(t38499->n)); keep(t38499); t38499r; }); }); less(t38502, Value((num(get(get(K_20332, NM(212), SITE(24689)), NM(0), SITE(24690))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t38503(listed({l_20342, r_20343})); t38503.next();) { Value q2_20353 = t38503.now();
{ double n3_20354 = 1.0;
for (; ({ double t38505 = n3_20354; less(Value(t38505), lengthOf(q2_20353, SITE(24691)), 0); }); (n3_20354 = (n3_20354 + 1.0))) {
(void)({ Value t38508 = element(q2_20353, n3_20354); ({ const double t38507 = ({ Value t38506 = element(element(q2_20353, n3_20354), 1.0); Jmin(num(t38506), (num(element(element(q2_20353, (n3_20354 - 1.0)), 1.0)) - 0.3)); }); put(t38508, Value(1.0), Value(t38507)); t38507; }); });
} }
}
(void)({ const Value t38509 = c2_20335; invoke(t38509, NM(141), SITE(24692), nullptr, uint32_t(0)); });
(void)({ const Value t38510 = l_20342; ({ const Value t38511[] = {Value(function(w2290, "", 2, {c2_20335}, 2))}; invoke(t38510, NM(12), SITE(24693), t38511, uint32_t(1)); }); });
(void)({ const Value t38514 = ({ const Value t38513 = ({ const Value t38512 = r_20343; invoke(t38512, NM(197), SITE(24694), nullptr, uint32_t(0)); }); invoke(t38513, NM(187), SITE(24695), nullptr, uint32_t(0)); }); ({ const Value t38515[] = {Value(function(w2291, "", 1, {c2_20335}, 2))}; invoke(t38514, NM(12), SITE(24696), t38515, uint32_t(1)); }); });
(void)({ const Value t38516 = c2_20335; invoke(t38516, NM(146), SITE(24697), nullptr, uint32_t(0)); });
Value g_20344 = ({ const Value t38517 = c2_20335; ({ const Value t38518[] = {Value(0.0), element(element(l_20342, 0.0), 1.0), Value(0.0), element(({ const Value t38519 = l_20342; ({ const Value t38520[] = {Value((-1.0))}; invoke(t38519, NM(6), SITE(24698), t38520, uint32_t(1)); }); }), 1.0)}; invoke(t38517, NM(233), SITE(24699), t38518, uint32_t(4)); }); }); Value a2_20345 = (truthy(white2_20339) ? ({ const Value t38521 = K_20332; ({ const Value t38522[] = {get(L2_20337, NM(63), SITE(24700)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_20337, NM(231), SITE(24701))))))}; invoke(t38521, NM(199), SITE(24702), t38522, uint32_t(3)); }); }) : ({ const Value t38523 = L2_20337; ({ const Value t38524[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t38523, NM(237), SITE(24703), t38524, uint32_t(1)); }); })); Value b_20346 = (truthy(white2_20339) ? ({ const Value t38525 = K_20332; ({ const Value t38526[] = {a2_20345, get(L2_20337, NM(246), SITE(24704)), Value(0.35)}; invoke(t38525, NM(199), SITE(24705), t38526, uint32_t(3)); }); }) : ({ const Value t38527 = K_20332; ({ const Value t38528[] = {({ const Value t38529 = L2_20337; ({ const Value t38530[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t38529, NM(237), SITE(24706), t38530, uint32_t(1)); }); }), get(L2_20337, NM(246), SITE(24707)), Value(0.3)}; invoke(t38527, NM(199), SITE(24708), t38528, uint32_t(3)); }); }));
(void)({ const Value t38531 = g_20344; ({ const Value t38532[] = {Value(0.0), ({ const Value t38533[] = {({ const Value t38534 = K_20332; ({ const Value t38535[] = {a2_20345, get(L2_20337, NM(63), SITE(24709)), Value((truthy(white2_20339) ? 0.0 : (0.3 * (1.0 - num(get(L2_20337, NM(231), SITE(24710)))))))}; invoke(t38534, NM(199), SITE(24711), t38535, uint32_t(3)); }); })}; call(css11_20336, undefined, t38533, uint32_t(1)); })}; invoke(t38531, NM(234), SITE(24712), t38532, uint32_t(2)); }); });
(void)({ const Value t38536 = g_20344; ({ const Value t38537[] = {Value(1.0), ({ const Value t38538[] = {({ const Value t38539 = K_20332; ({ const Value t38540[] = {b_20346, get(L2_20337, NM(63), SITE(24713)), Value((truthy(white2_20339) ? 0.0 : (0.3 * (1.0 - num(get(L2_20337, NM(231), SITE(24714)))))))}; invoke(t38539, NM(199), SITE(24715), t38540, uint32_t(3)); }); })}; call(css11_20336, undefined, t38538, uint32_t(1)); })}; invoke(t38536, NM(234), SITE(24716), t38537, uint32_t(2)); }); });
(void)({ const Value t38541 = g_20344; set(c2_20335, NM(49), t38541, SITE(24717)); t38541; });
(void)({ const Value t38542 = c2_20335; invoke(t38542, NM(143), SITE(24718), nullptr, uint32_t(0)); });
if (truthy(white2_20339)) {
{
(void)({ const Value t38543 = c2_20335; invoke(t38543, NM(141), SITE(24719), nullptr, uint32_t(0)); });
{ Box* u_20358 = box(Value((-3.0)));
for (bool t38544 = false;; t38544 = true) { if (t38544) { u_20358 = box(u_20358->v); (u_20358->v = Value((num(u_20358->v) + 1.0)));
 } if (!less(u_20358->v, Value(3.0), 2)) break;
(void)({ const Value t38547 = ({ const Value t38545 = zs_20340; ({ const Value t38546[] = {Value(0.0), Value(9.0)}; invoke(t38545, NM(197), SITE(24720), t38546, uint32_t(2)); }); }); ({ const Value t38548[] = {Value(function(w2292, "", 2, {R3_20338, Value(reinterpret_cast<uint64_t>(u_20358), 0), c2_20335, K_20332}, 2))}; invoke(t38547, NM(12), SITE(24721), t38548, uint32_t(1)); }); });
} }
(void)({ const Value t38552 = ({ const Value t38549[] = {({ const Value t38550 = K_20332; ({ const Value t38551[] = {get(L2_20337, NM(63), SITE(24722)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_20337, NM(231), SITE(24723))))))}; invoke(t38550, NM(199), SITE(24724), t38551, uint32_t(3)); }); }), Value(0.3)}; call(css11_20336, undefined, t38549, uint32_t(2)); }); set(c2_20335, NM(140), t38552, SITE(24725)); t38552; });
(void)({ const double t38553 = 0.8; set(c2_20335, NM(144), Value(t38553), SITE(24726)); t38553; });
(void)({ const Value t38554 = c2_20335; invoke(t38554, NM(145), SITE(24727), nullptr, uint32_t(0)); });
}
}
for (Walk t38555(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t38555.next();) { Value z_20362 = t38555.now();
for (Walk t38556(listed({Value((-1.0)), Value(1.0)})); t38556.next();) { Value d_20363 = t38556.now();
{
Value P14_20364 = ({ const Value t38557[] = {K_20332, ({ Value t38562 = ({ const Value t38558 = R3_20338; ({ const Value t38559[] = {z_20362}; invoke(t38558, NM(90), SITE(24728), t38559, uint32_t(1)); }); }); add(t38562, Value((num(d_20363) * ((num(({ const Value t38560 = R3_20338; ({ const Value t38561[] = {z_20362}; invoke(t38560, NM(30), SITE(24729), t38561, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_20362, get(i_20333, NM(86), SITE(24730))}; call(G.at3_1627, undefined, t38557, uint32_t(4)); });
(void)({ const Value t38563 = P14_20364; ({ const Value t38564[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_20339) ? (less(d_20363, Value(0.0), 1) ? G.RED6_1622 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_20364, NM(200), SITE(24731))))))}; invoke(t38563, NM(213), SITE(24732), t38564, uint32_t(3)); }); });
}
}
}
bool lateRun_20347 = (Jmod(Jmod(num(({ Value t38565 = get(get(K_20332, NM(101), SITE(24733)), NM(327), SITE(24734)); add(t38565, Value(double(i32((num(get(get(K_20332, NM(103), SITE(24735)), NM(104), SITE(24736))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_20348 = (((less(get(L2_20337, NM(189), SITE(24737)), Value(0.3), 1) && lateRun_20347) && less(get(K_20332, NM(82), SITE(24738)), Value(16.0), 1)) && less(get(K_20332, NM(82), SITE(24739)), Value(21.6), 0));
if (truthy(({ const Value t38566 = white2_20339; !truthy(t38566) ? t38566 : Value(night10_20348); }))) {
for (Walk t38567(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t38567.next();) { Value z_20365 = t38567.now();
{
Value P14_20366 = ({ const Value t38568[] = {K_20332, Value((({ Value t38573 = ({ const Value t38569 = R3_20338; ({ const Value t38570[] = {z_20365}; invoke(t38569, NM(90), SITE(24740), t38570, uint32_t(1)); }); }); (num(t38573) - (num(({ const Value t38571 = R3_20338; ({ const Value t38572[] = {z_20365}; invoke(t38571, NM(30), SITE(24741), t38572, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_20365, Value(3.0)}; call(G.at3_1627, undefined, t38568, uint32_t(4)); });
(void)({ const Value t38574 = P14_20366; ({ const Value t38575[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t38574, NM(213), SITE(24742), t38575, uint32_t(3)); }); });
(void)({ const Value t38576 = P14_20366; ({ const Value t38577[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t38576, NM(225), SITE(24743), t38577, uint32_t(5)); }); });
(void)({ const Value t38578 = P14_20366; ({ const Value t38579[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t38578, NM(227), SITE(24744), t38579, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t38581 = ({ const Value t38580 = white2_20339; !truthy(t38580) ? t38580 : Value(less(get(L2_20337, NM(189), SITE(24745)), Value(0.3), 1)); }); !truthy(t38581) ? t38581 : Value(!night10_20348); }))) {
{
Value a3_20367 = ({ const Value t38582[] = {K_20332, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_282, undefined, t38582, uint32_t(4)); }); double z_20368 = (150.0 + ((130.0 * num(add(get(a3_20367, NM(0), SITE(24746)), Value(1.0)))) / 2.0)); Value P14_20369 = ({ const Value t38583[] = {K_20332, add(({ const Value t38584 = R3_20338; ({ const Value t38585[] = {Value(z_20368)}; invoke(t38584, NM(90), SITE(24747), t38585, uint32_t(1)); }); }), Value(6.0)), Value(z_20368)}; call(G.at3_1627, undefined, t38583, uint32_t(3)); });
(void)({ const Value t38586 = P14_20369; ({ const Value t38587[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED6_1622}; invoke(t38586, NM(212), SITE(24748), t38587, uint32_t(5)); }); });
(void)({ const Value t38588 = P14_20369; ({ const Value t38589[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t38588, NM(212), SITE(24749), t38589, uint32_t(5)); }); });
(void)({ const Value t38590 = P14_20369; ({ const Value t38591[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t38590, NM(212), SITE(24750), t38591, uint32_t(5)); }); });
(void)({ const Value t38592 = P14_20369; ({ const Value t38593[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t38592, NM(225), SITE(24751), t38593, uint32_t(5)); }); });
(void)({ const Value t38594 = P14_20369; ({ const Value t38595[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t38594, NM(227), SITE(24752), t38595, uint32_t(5)); }); });
}
}
if (truthy(white2_20339)) {
{
if ((less(get(L2_20337, NM(328), SITE(24753)), Value(0.0), 1) || night10_20348)) {
{ Box* j_20370 = box(Value(15.0));
for (bool t38596 = false;; t38596 = true) { if (t38596) { j_20370 = box(j_20370->v); (j_20370->v = Value((num(j_20370->v) - 1.0)));
 } if (!less(j_20370->v, Value(0.0), 3)) break;
{
double u_20372 = Jmod(num(({ double t38598 = ({ Value t38597 = get(K_20332, NM(105), SITE(24754)); (num(t38597) / (40.0 + (26.0 * num(f2293(1.0, i_20333, j_20370))))); }); add(Value(t38598), f2293(2.0, i_20333, j_20370)); })), 1.0); double z_20373 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_20372)))); double f3_20374 = ({ double t38600 = ({ Value t38599 = get(K_20332, NM(105), SITE(24755)); (num(t38599) * (1.1 + (0.5 * num(f2293(3.0, i_20333, j_20370))))); }); (t38600 + (6.0 * num(f2293(4.0, i_20333, j_20370)))); }); Value w_20375 = ({ const Value t38601 = R3_20338; ({ const Value t38602[] = {Value(z_20373)}; invoke(t38601, NM(30), SITE(24756), t38602, uint32_t(1)); }); }); Value X_20376 = ({ Value t38605 = ({ const Value t38603 = R3_20338; ({ const Value t38604[] = {Value(z_20373)}; invoke(t38603, NM(90), SITE(24757), t38604, uint32_t(1)); }); }); add(t38605, Value((num(w_20375) * ((0.22 * std::sin(f3_20374)) + (0.22 * (num(f2293(5.0, i_20333, j_20370)) - 0.5)))))); }); double m3_20377 = ({ Value t38606 = get(K_20332, NM(166), SITE(24758)); (num(t38606) / num(add(Value(z_20373), get(K_20332, NM(257), SITE(24759))))); }); double s2_20378 = ((1.72 * m3_20377) * (less(f2293(6.0, i_20333, j_20370), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_20378 < 1.6)) {
continue;
}
Value x_20379 = ({ const Value t38607 = K_20332; ({ const Value t38608[] = {X_20376, Value(z_20373)}; invoke(t38607, NM(268), SITE(24760), t38608, uint32_t(2)); }); }); Value y_20380 = ({ const Value t38609 = K_20332; ({ const Value t38610[] = {({ const Value t38611 = get(K_20332, NM(63), SITE(24761)); ({ const Value t38612[] = {X_20376, Value(z_20373)}; invoke(t38611, NM(6), SITE(24762), t38612, uint32_t(2)); }); }), Value(z_20373)}; invoke(t38609, NM(269), SITE(24763), t38610, uint32_t(2)); }); }); double lean5_20381 = std::cos(f3_20374);
if (((s2_20378 > 5.0) && (std::fabs(lean5_20381) < 0.55))) {
(void)({ double t38613 = (num(x_20379) - ((Jsign(std::sin(f3_20374)) * s2_20378) * 0.3)); double t38614 = (num(y_20380) - (s2_20378 * 0.08)); Value t38615 = listed({Value(236.0), Value(240.0), Value(244.0)}); f55(c2_20335, Value(t38613), Value(t38614), (s2_20378 * 0.22), t38615, Value(0.4), j_20370->v); });
}
(void)({ const Value t38616[] = {K_20332, x_20379, y_20380, Value(s2_20378), Value(lean5_20381), ({ const Value t38617[] = {({ const Value t38618 = L2_20337; ({ const Value t38619[] = {({ const Value t38620[] = {({ Value t38622 = G.SUITS_1625; element(t38622, Jmod(num(({ Value t38621 = j_20370->v; add(t38621, get(i_20333, NM(86), SITE(24764))); })), 9.0)); })}; call(G.hex4_1643, undefined, t38620, uint32_t(1)); })}; invoke(t38618, NM(237), SITE(24765), t38619, uint32_t(1)); }); })}; call(css11_20336, undefined, t38617, uint32_t(1)); }), Value(less(f2293(7.0, i_20333, j_20370), Value(0.3), 0))}; call(G.rider3_1642, undefined, t38616, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t38623 = c2_20335; invoke(t38623, NM(141), SITE(24766), nullptr, uint32_t(0)); });
{ double n3_20383 = 0.0;
for (; (n3_20383 <= 60.0); (n3_20383 = (n3_20383 + 1.0))) {
{
double z_20384 = (95.0 * std::exp(((std::log(5.0) * n3_20383) / 60.0))); Value X_20385 = ({ Value t38630 = ({ const Value t38625 = R3_20338; ({ const Value t38626[] = {Value(z_20384)}; invoke(t38625, NM(90), SITE(24767), t38626, uint32_t(1)); }); }); add(t38630, Value(({ double t38629 = (num(({ const Value t38627 = R3_20338; ({ const Value t38628[] = {Value(z_20384)}; invoke(t38627, NM(30), SITE(24768), t38628, uint32_t(1)); }); })) * 0.36); (t38629 * std::sin((n3_20383 * 0.62))); }))); });
(void)({ const Value t38631 = c2_20335; const Value t38632 = element(t38631, (truthy(n3_20383) ? TX(89) : TX(90))); ({ const Value t38633[] = {({ const Value t38634 = K_20332; ({ const Value t38635[] = {X_20385, Value(z_20384)}; invoke(t38634, NM(268), SITE(24769), t38635, uint32_t(2)); }); }), ({ const Value t38636 = K_20332; ({ const Value t38637[] = {({ const Value t38638 = get(K_20332, NM(63), SITE(24770)); ({ const Value t38639[] = {X_20385, Value(z_20384)}; invoke(t38638, NM(6), SITE(24771), t38639, uint32_t(2)); }); }), Value(z_20384)}; invoke(t38636, NM(269), SITE(24772), t38637, uint32_t(2)); }); })}; call(t38632, t38631, t38633, uint32_t(2)); }); });
}
} }
(void)({ const Value t38642 = ({ const Value t38640 = T4_20334; ({ const Value t38641[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t38640, NM(206), SITE(24773), t38641, uint32_t(1)); }); }); set(c2_20335, NM(140), t38642, SITE(24774)); t38642; });
(void)({ const double t38643 = 2.2; set(c2_20335, NM(144), Value(t38643), SITE(24775)); t38643; });
(void)({ const Value t38644 = TX(72); set(c2_20335, NM(138), t38644, SITE(24776)); t38644; });
(void)({ const Value t38645 = c2_20335; invoke(t38645, NM(145), SITE(24777), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38647 = ({ const Value t38646[] = {K_20332}; call(G.out3_1629, undefined, t38646, uint32_t(1)); }); !truthy(t38647) ? t38647 : Value(less(get(L2_20337, NM(328), SITE(24778)), Value(0.0), 1)); }))) {
{ double j_20386 = 0.0;
for (; (j_20386 < 5.0); (j_20386 = (j_20386 + 1.0))) {
{
double u_20387 = Jmod(({ double t38651 = (num(get(K_20332, NM(105), SITE(24779))) / 48.0); (t38651 + (({ double t38650 = j_20386; (t38650 + (0.8 * num(({ const Value t38649[] = {Value(j_20386), get(i_20333, NM(86), SITE(24780))}; call(G.hash_29, undefined, t38649, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_20388 = (60.0 * (1.0 - u_20387)); double z_20389 = (95.0 * std::exp(((std::log(5.0) * n3_20388) / 60.0))); Value X_20390 = ({ Value t38656 = ({ const Value t38652 = R3_20338; ({ const Value t38653[] = {Value(z_20389)}; invoke(t38652, NM(90), SITE(24781), t38653, uint32_t(1)); }); }); add(t38656, Value(((num(({ const Value t38654 = R3_20338; ({ const Value t38655[] = {Value(z_20389)}; invoke(t38654, NM(30), SITE(24782), t38655, uint32_t(1)); }); })) * 0.36) * std::sin((n3_20388 * 0.62))))); }); Value P14_20391 = ({ const Value t38657[] = {K_20332, X_20390, Value(z_20389), Value(j_20386)}; call(G.at3_1627, undefined, t38657, uint32_t(4)); }); double dir_20392 = ((std::cos((n3_20388 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_20393 = ((std::fabs(std::sin((n3_20388 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_20391, NM(200), SITE(24783)), Value(1.1), 0)) {
continue;
}
for (Walk t38658(listed({Value((-0.55)), Value(0.55)})); t38658.next();) { Value b2_20394 = t38658.now();
(void)({ const Value t38659 = P14_20391; ({ const Value t38660[] = {b2_20394, Value((0.36 + f3_20393)), Value(0.34), null}; invoke(t38659, NM(215), SITE(24784), t38660, uint32_t(4)); }); });
}
(void)({ const Value t38661 = P14_20391; ({ const Value t38662[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_20393))}), listed({Value((-0.1)), Value((0.85 + f3_20393))}), listed({Value(0.4), Value((0.9 + f3_20393))}), listed({Value(0.55), Value((0.36 + f3_20393))})})}), ({ Value t38663 = G.SUITS__1640; element(t38663, Jmod(j_20386, 6.0)); }), Value(1.2)}; invoke(t38661, NM(213), SITE(24785), t38662, uint32_t(3)); }); });
(void)({ const Value t38664 = P14_20391; ({ const Value t38665[] = {Value((-0.2)), Value((0.95 + f3_20393)), Value((0.25 * dir_20392)), Value((1.5 + f3_20393)), Value(0.36), ({ Value t38666 = G.SUITS__1640; element(t38666, Jmod((j_20386 + 2.0), 6.0)); })}; invoke(t38664, NM(214), SITE(24786), t38665, uint32_t(6)); }); });
(void)({ const Value t38667 = P14_20391; ({ const Value t38668[] = {Value((0.34 * dir_20392)), Value((1.72 + f3_20393)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t38667, NM(215), SITE(24787), t38668, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2285(const Call& c) { (void)c;  return Value(f2285(c[0], c[1], c[2])); }
// rough 59003
Value f2327(Value a2_20563, Value i_20564, Value o_20535) { Globals& G = *now_; 
return add(a2_20563, Value((0.016 * (num(({ const Value t39119[] = {get(o_20535, NM(86), SITE(25091)), add(Value(20.0), i_20564)}; call(G.hash_29, undefined, t39119, uint32_t(2)); })) - 0.5))));
}
// function 59104
Value w2333(const Call& c) { (void)c;     Value q2_20619 = c[0]; 
return ({ const Value t39161 = get(q2_20619, NM(1493), SITE(25115)); truthy(t39161) ? t39161 : Value(0.0); });
}
// rail 65938
Value f2500(Value K_21801) { Globals& G = *now_; 
double z_21802 = 98.0; double m3_21804 = ({ Value t41672 = get(K_21801, NM(166), SITE(26620)); (num(t41672) / num(add(Value(z_21802), get(K_21801, NM(257), SITE(26621))))); }); Value xl_21805 = ({ const Value t41673 = K_21801; ({ const Value t41674[] = {get(K_21801, NM(64), SITE(26622)), Value(z_21802)}; invoke(t41673, NM(268), SITE(26623), t41674, uint32_t(2)); }); }); double Xa_21806 = ({ Value t41675 = get(K_21801, NM(64), SITE(26624)); (num(t41675) - (((num(xl_21805) - num(get(get(K_21801, NM(212), SITE(26625)), NM(0), SITE(26626)))) + 20.0) / m3_21804)); }); Value Xb_21807 = ({ Value t41676 = get(K_21801, NM(64), SITE(26627)); add(t41676, Value(((num(add(get(K_21801, NM(272), SITE(26628)), Value(20.0))) - num(xl_21805)) / m3_21804))); });
Value t_21808 = ({ const Value t41677 = get(K_21801, NM(183), SITE(26629)); ({ const Value t41678[] = {Value(function(w2502, "", 1, {Value(Xa_21806), Xb_21807}, 2))}; invoke(t41677, NM(332), SITE(26630), t41678, uint32_t(1)); }); });
if ((!truthy(t_21808) || !truthy(f2501((num(({ Value t41679 = get(t_21808, NM(64), SITE(26631)); add(t41679, get(t_21808, NM(65), SITE(26632))); })) / 2.0), K_21801)))) {
return undefined;
}
double a2_21809 = Jmax(Xa_21806, num(add(get(t_21808, NM(64), SITE(26633)), Value(260.0)))); double b_21810 = Jmin(num(Xb_21807), (num(get(t_21808, NM(65), SITE(26634))) - 260.0));
if ((b_21810 <= a2_21809)) {
return undefined;
}
Value hid_21811 = Value(function(w2503, "hid", 1, {K_21801}, 2)); Value P14_21813 = f92(K_21801, made(SHAPE(31), {({ const Value t41680 = K_21801; ({ const Value t41681[] = {get(K_21801, NM(64), SITE(26635)), Value(z_21802)}; invoke(t41680, NM(268), SITE(26636), t41681, uint32_t(2)); }); }), ({ const Value t41682 = K_21801; ({ const Value t41683[] = {({ const Value t41684 = get(K_21801, NM(101), SITE(26637)); ({ const Value t41685[] = {get(K_21801, NM(64), SITE(26638))}; invoke(t41684, NM(344), SITE(26639), t41685, uint32_t(1)); }); }), Value(z_21802)}; invoke(t41682, NM(269), SITE(26640), t41683, uint32_t(2)); }); }), Value(m3_21804), ({ const Value t41686[] = {K_21801, Value(z_21802)}; call(G.near23_1663, undefined, t41686, uint32_t(2)); }), ({ const Value t41687 = K_21801; ({ const Value t41688[] = {get(K_21801, NM(204), SITE(26641)), Value(0.5)}; invoke(t41687, NM(198), SITE(26642), t41688, uint32_t(2)); }); }), Value(function(w2506, "r", 0, {}, 2))}), undefined); Value q2_21814 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_21811; undefined; });
double n3_21816 = std::ceil(((b_21810 - a2_21809) / 10.0)); Value l_21817 = ({ const Value t41689[] = {Value(n3_21816), Value(function(w2508, "", 1, {Value(a2_21809), Value(b_21810)}, 2))}; call(G.ring_1930, undefined, t41689, uint32_t(2)); });
{ double X_21827 = (std::ceil((a2_21809 / 32.0)) * 32.0);
for (; (X_21827 < b_21810); (void)(X_21827 = (X_21827 + 32.0))) {
(void)({ const Value t41691 = P14_21813; ({ const Value t41692[] = {listed({listed({Value((({ double t41693 = X_21827; (t41693 - num(get(K_21801, NM(64), SITE(26643)))); }) - 0.55)), Value((f2507(Value(X_21827), K_21801) - 2.0))}), listed({Value((({ double t41694 = X_21827; (t41694 - num(get(K_21801, NM(64), SITE(26644)))); }) - 0.55)), Value((({ double t41695 = f2507(Value(X_21827), K_21801); (t41695 + f2505(Value(X_21827), K_21801)); }) - 1.2))}), listed({Value((({ double t41696 = X_21827; (t41696 - num(get(K_21801, NM(64), SITE(26645)))); }) + 0.55)), Value((({ double t41697 = f2507(Value(X_21827), K_21801); (t41697 + f2505(Value(X_21827), K_21801)); }) - 1.2))}), listed({Value((({ double t41698 = X_21827; (t41698 - num(get(K_21801, NM(64), SITE(26646)))); }) + 0.55)), Value((f2507(Value(X_21827), K_21801) - 2.0))})}), q2_21814}; invoke(t41691, NM(211), SITE(26647), t41692, uint32_t(2)); }); });
} }
(void)({ const Value t41699 = P14_21813; ({ const Value t41700[] = {({ Arr* t41701 = array(2); spread(t41701, ({ const Value t41702 = l_21817; ({ const Value t41703[] = {Value(function(w2509, "", 1, {K_21801}, 2))}; invoke(t41702, NM(41), SITE(26648), t41703, uint32_t(1)); }); })); spread(t41701, ({ const Value t41706 = ({ const Value t41705 = ({ const Value t41704 = l_21817; invoke(t41704, NM(197), SITE(26649), nullptr, uint32_t(0)); }); invoke(t41705, NM(187), SITE(26650), nullptr, uint32_t(0)); }); ({ const Value t41707[] = {Value(function(w2510, "", 1, {K_21801}, 2))}; invoke(t41706, NM(41), SITE(26651), t41707, uint32_t(1)); }); })); Value{t41701}; }), q2_21814}; invoke(t41699, NM(211), SITE(26652), t41700, uint32_t(2)); }); });
for (Walk t41708(listed({listed({add(get(t_21808, NM(64), SITE(26653)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_21808, NM(65), SITE(26654))) - 260.0)), Value((-1.0))})})); t41708.next();) { const Value t41709 = listOf(t41708.now()); Value X_21830 = element(t41709, 0.0); Value d_21831 = element(t41709, 1.0);
if ((less(X_21830, Value((Xa_21806 - 30.0)), 1) && less(X_21830, add(Xb_21807, Value(30.0)), 0))) {
{
double x_21832 = ({ double t41710 = (num(X_21830) - num(get(K_21801, NM(64), SITE(26655)))); (t41710 + (less(d_21831, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_21833 = f2507(X_21830, K_21801);
(void)({ const Value t41711 = P14_21813; ({ const Value t41712[] = {Value(x_21832), Value((y_21833 - 2.0)), Value(18.0), Value((f2505(X_21830, K_21801) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t41711, NM(212), SITE(26656), t41712, uint32_t(5)); }); });
(void)({ const Value t41713 = P14_21813; ({ const Value t41714[] = {Value((x_21832 - 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t41713, NM(212), SITE(26657), t41714, uint32_t(5)); }); });
(void)({ const Value t41715 = P14_21813; ({ const Value t41716[] = {listed({listed({listed({Value((x_21832 + 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) - 1.6))}), listed({Value((x_21832 + 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.8))})}), listed({listed({Value((x_21832 + 17.0)), Value(((y_21833 + f2505(X_21830, K_21801)) - 1.6))}), listed({Value((x_21832 + 17.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.8))})})}), get(P14_21813, NM(205), SITE(26658)), Value(1.2)}; invoke(t41715, NM(213), SITE(26659), t41716, uint32_t(3)); }); });
(void)({ const Value t41717 = P14_21813; ({ const Value t41718[] = {Value((x_21832 + 1.4)), Value((y_21833 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(428), {Value(0.8)})}; invoke(t41717, NM(222), SITE(26660), t41718, uint32_t(10)); }); });
}
}
}
double c2_21818 = (num(({ Value t41719 = get(t_21808, NM(64), SITE(26661)); add(t41719, get(t_21808, NM(65), SITE(26662))); })) / 2.0); double way2_21819 = (({ Value t41720 = get(t_21808, NM(65), SITE(26663)); (num(t41720) - num(get(t_21808, NM(64), SITE(26664)))); }) + 500.0);
for (Walk t41721(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t41721.next();) { const Value t41722 = listOf(t41721.now()); Value dir_21834 = element(t41722, 0.0); Value ph_21835 = element(t41722, 1.0);
{
Value X_21836 = add(Value(c2_21818), ({ const Value t41723[] = {K_21801, Value(way2_21819), Value(14.0), ph_21835, dir_21834}; call(G.run_281, undefined, t41723, uint32_t(5)); }));
if (((less(X_21836, Value((a2_21809 - 30.0)), 0) || less(X_21836, Value((b_21810 + 30.0)), 1)) || ({ double t41725 = std::fabs((num(X_21836) - c2_21818)); (t41725 > ((({ Value t41724 = get(t_21808, NM(65), SITE(26665)); (num(t41724) - num(get(t_21808, NM(64), SITE(26666)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_21837 = 0.0;
for (; (e_21837 < 4.0); (e_21837 = (e_21837 + 1.0))) {
{
double x_21838 = ({ double t41727 = (num(X_21836) - num(get(K_21801, NM(64), SITE(26667)))); (t41727 + ((e_21837 - 1.5) * 9.6)); }); double y_21839 = (({ double t41728 = f2507(X_21836, K_21801); (t41728 + f2505(X_21836, K_21801)); }) - 0.9); double w_21840 = 9.2;
(void)({ const Value t41729 = P14_21813; ({ const Value t41730[] = {listed({listed({Value((x_21838 - (w_21840 / 2.0))), Value(y_21839)}), listed({Value(((x_21838 - (w_21840 / 2.0)) - ((less(dir_21834, Value(0.0), 0) && !truthy(e_21837)) ? 1.6 : 0.0))), Value((y_21839 + 1.6))}), listed({Value((x_21838 - (w_21840 / 2.0))), Value((y_21839 + 3.7))}), listed({Value((x_21838 + (w_21840 / 2.0))), Value((y_21839 + 3.7))}), listed({Value(((x_21838 + (w_21840 / 2.0)) + ((less(dir_21834, Value(0.0), 1) && (e_21837 == 3.0)) ? 1.6 : 0.0))), Value((y_21839 + 1.6))}), listed({Value((x_21838 + (w_21840 / 2.0))), Value(y_21839)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t41729, NM(211), SITE(26668), t41730, uint32_t(2)); }); });
(void)({ const Value t41731 = P14_21813; ({ const Value t41732[] = {Value(((x_21838 - (w_21840 / 2.0)) + 0.5)), Value((y_21839 + 1.7)), Value((w_21840 - 1.0)), Value(1.3), ({ const Value t41733 = K_21801; ({ const Value t41734[] = {({ const Value t41735 = K_21801; ({ const Value t41736[] = {({ const Value t41737 = get(K_21801, NM(154), SITE(26669)); ({ const Value t41738[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t41737, NM(237), SITE(26670), t41738, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t41739 = get(K_21801, NM(154), SITE(26671)); ({ const Value t41740[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t41739, NM(81), SITE(26672), t41740, uint32_t(4)); }); }))))}; invoke(t41735, NM(199), SITE(26673), t41736, uint32_t(3)); }); })}; invoke(t41733, NM(198), SITE(26674), t41734, uint32_t(1)); }); }), Value(false)}; invoke(t41731, NM(212), SITE(26675), t41732, uint32_t(6)); }); });
(void)({ const Value t41741 = P14_21813; ({ const Value t41742[] = {Value((x_21838 - (w_21840 / 2.0))), Value((y_21839 + 0.7)), Value(w_21840), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t41741, NM(212), SITE(26676), t41742, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 65948
Value w2509(const Call& c) { (void)c;   const Value K_21801 = c.fn->held_()[0];  Value X_21828 = c[0]; 
return listed({Value((num(X_21828) - num(get(K_21801, NM(64), SITE(26696))))), Value(({ double t41754 = f2507(X_21828, K_21801); (t41754 + f2505(X_21828, K_21801)); }))});
}
// function 70043
Value w2649(const Call& c) { (void)c;   const Value c2_22858 = c.fn->held_()[0];  const Value t43895 = listOf(c[0]); Value x_22889 = element(t43895, 0.0); Value y_22890 = element(t43895, 1.0); Value e_22891 = c[1]; 
return ({ const Value t43896 = c2_22858; const Value t43897 = element(t43896, (truthy(e_22891) ? TX(89) : TX(90))); ({ const Value t43898[] = {x_22889, y_22890}; call(t43897, t43896, t43898, uint32_t(2)); }); });
}
// shrine 72144
Value f2698(Value K_23359, Value P14_23360, double a2_23361, Value h4_23362, Value kind3_23363, Value mat5_23364, Value r_23365, double u_23366, bool fine_23367) { Globals& G = *now_; 
Value br_23368 = ({ const Value t44960[] = {({ Value t44962 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t44962, double(i32((num(({ const Value t44961[] = {Value(u_23366)}; call(r_23365, undefined, t44961, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23364, undefined, t44960, uint32_t(1)); }); Value pale2_23369 = ({ const Value t44963[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_23364, undefined, t44963, uint32_t(1)); }); Value gold_23370 = ({ const Value t44964[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_23364, undefined, t44964, uint32_t(1)); }); Value body3_23371 = (equal(kind3_23363, Value(3.0)) ? pale2_23369 : br_23368); double w_23372 = (num(h4_23362) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_23363))); Value dk_23374 = ({ const Value t44965[] = {K_23359, Value(0.5)}; call(G.shade5_2149, undefined, t44965, uint32_t(2)); });
if (equal(kind3_23363, Value(0.0))) {
{
(void)f2699(0.0, 0.1, 1.0, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.1, 0.2, 0.84, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.2, 0.3, 0.7, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2700(0.3, 0.82, 0.52, body3_23371, P14_23360, a2_23361, w_23372, h4_23362, fine_23367);
(void)({ const Value t44966 = P14_23360; ({ const Value t44967[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.09))), Value((num(h4_23362) * 0.74))}), listed({Value(a2_23361), h4_23362}), listed({Value((a2_23361 + (w_23372 * 0.09))), Value((num(h4_23362) * 0.74))})}), (less(({ const Value t44968[] = {Value((u_23366 + 1.0))}; call(r_23365, undefined, t44968, uint32_t(1)); }), Value(0.4), 0) ? gold_23370 : body3_23371), Value(fine_23367)}; invoke(t44966, NM(211), SITE(28638), t44967, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_23363, Value(1.0)) || equal(kind3_23363, Value(3.0)))) {
{
(void)f2699(0.0, 0.34, 0.9, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.34, 0.42, 0.74, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.42, 0.5, 0.58, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44969 = P14_23360; ({ const Value t44970[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.4))), Value((num(h4_23362) * 0.5))}), listed({Value((a2_23361 - (w_23372 * 0.4))), Value((num(h4_23362) * 0.74)), Value((a2_23361 - (w_23372 * 0.1))), Value((num(h4_23362) * 0.88))}), listed({Value(a2_23361), h4_23362}), listed({Value((a2_23361 + (w_23372 * 0.1))), Value((num(h4_23362) * 0.88))}), listed({Value((a2_23361 + (w_23372 * 0.4))), Value((num(h4_23362) * 0.74)), Value((a2_23361 + (w_23372 * 0.4))), Value((num(h4_23362) * 0.5))})}), (equal(kind3_23363, Value(3.0)) ? gold_23370 : body3_23371), Value(fine_23367)}; invoke(t44969, NM(461), SITE(28639), t44970, uint32_t(3)); }); });
for (Walk t44971(listed({Value((-1.0)), Value(1.0)})); t44971.next();) { Value d2_23386 = t44971.now();
{
(void)({ const Value t44972 = P14_23360; ({ const Value t44973[] = {listed({listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.86))), Value((num(h4_23362) * 0.34))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.8))), Value((num(h4_23362) * 0.46))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.72))), Value((num(h4_23362) * 0.34))})}), body3_23371, Value(fine_23367)}; invoke(t44972, NM(211), SITE(28640), t44973, uint32_t(3)); }); });
(void)({ const Value t44974 = P14_23360; ({ const Value t44975[] = {listed({listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.62))), Value((num(h4_23362) * 0.42))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.56))), Value((num(h4_23362) * 0.54))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.5))), Value((num(h4_23362) * 0.42))})}), body3_23371, Value(fine_23367)}; invoke(t44974, NM(211), SITE(28641), t44975, uint32_t(3)); }); });
}
}
(void)({ const Value t44976 = P14_23360; ({ const Value t44977[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.3))), Value(0.0)}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.24))}), listed({Value(a2_23361), Value((num(h4_23362) * 0.38))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.24))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value(0.0)})}), body3_23371, Value(fine_23367)}; invoke(t44976, NM(211), SITE(28642), t44977, uint32_t(3)); }); });
}
} else {
if (equal(kind3_23363, Value(2.0))) {
{
(void)f2699(0.0, 0.4, 0.8, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44978 = P14_23360; ({ const Value t44979[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.92))), Value((num(h4_23362) * 0.4))}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.62))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.62))}), listed({Value((a2_23361 + (w_23372 * 0.92))), Value((num(h4_23362) * 0.4))})}), body3_23371, Value(fine_23367)}; invoke(t44978, NM(211), SITE(28643), t44979, uint32_t(3)); }); });
(void)f2700(0.6, 1.0, 0.34, body3_23371, P14_23360, a2_23361, w_23372, h4_23362, fine_23367);
}
} else {
{
(void)f2699(0.0, 0.3, 1.0, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.3, 0.44, 0.8, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44980 = P14_23360; ({ const Value t44981[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.66))), Value((num(h4_23362) * 0.44))}), listed({Value((a2_23361 - (w_23372 * 0.6))), Value((num(h4_23362) * 0.78))}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.7))}), listed({Value((a2_23361 - (w_23372 * 0.1))), Value((num(h4_23362) * 0.9))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.74))}), listed({Value((a2_23361 + (w_23372 * 0.5))), Value((num(h4_23362) * 0.8))}), listed({Value((a2_23361 + (w_23372 * 0.66))), Value((num(h4_23362) * 0.44))})}), body3_23371, Value(fine_23367)}; invoke(t44980, NM(211), SITE(28644), t44981, uint32_t(3)); }); });
if (fine_23367) {
(void)({ const Value t44982 = P14_23360; ({ const Value t44983[] = {({ const Value t44984[] = {Value(((u_23366 * 7.0) + 3.0)), Value(a2_23361), Value((num(h4_23362) * 0.84)), Value((w_23372 * 0.34)), Value((num(h4_23362) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t44984, uint32_t(7)); }), ({ const Value t44985[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_23364, undefined, t44985, uint32_t(1)); }), Value(false)}; invoke(t44982, NM(211), SITE(28645), t44983, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_23367) {
return undefined;
}
double door4_23376 = (w_23372 * 0.13);
if (!equal(kind3_23363, Value(0.0))) {
{
(void)({ const Value t44986 = P14_23360; ({ const Value t44987[] = {listed({listed({Value((a2_23361 - door4_23376)), Value(0.0)}), listed({Value((a2_23361 - door4_23376)), Value((num(h4_23362) * 0.13))}), listed({Value((a2_23361 - door4_23376)), Value((num(h4_23362) * 0.2)), Value(a2_23361), Value((num(h4_23362) * 0.22))}), listed({Value((a2_23361 + door4_23376)), Value((num(h4_23362) * 0.2)), Value((a2_23361 + door4_23376)), Value((num(h4_23362) * 0.13))}), listed({Value((a2_23361 + door4_23376)), Value(0.0)})}), dk_23374}; invoke(t44986, NM(461), SITE(28646), t44987, uint32_t(2)); }); });
if (!equal(kind3_23363, Value(2.0))) {
for (Walk t44988(listed({Value((-0.58)), Value(0.58)})); t44988.next();) { Value d2_23387 = t44988.now();
(void)({ const Value t44989 = P14_23360; ({ const Value t44990[] = {listed({listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) - (door4_23376 * 0.6))), Value((num(h4_23362) * 0.06))}), listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) - (door4_23376 * 0.6))), Value((num(h4_23362) * 0.14))}), listed({Value((a2_23361 + (num(d2_23387) * w_23372))), Value((num(h4_23362) * 0.2)), Value(((a2_23361 + (num(d2_23387) * w_23372)) + (door4_23376 * 0.6))), Value((num(h4_23362) * 0.14))}), listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) + (door4_23376 * 0.6))), Value((num(h4_23362) * 0.06))})}), dk_23374, Value(false)}; invoke(t44989, NM(461), SITE(28647), t44990, uint32_t(3)); }); });
}
}
}
}
Value l_23377 = Value(array());
{ double e_23388 = 1.0;
for (; ({ double t44992 = e_23388; (t44992 < (((num(h4_23362) * num(get(P14_23360, NM(200), SITE(28648)))) > 90.0) ? 9.0 : 5.0)); }); (e_23388 = (e_23388 + 1.0))) {
{
double y_23389 = ({ double t44994 = ({ double t44993 = (num(h4_23362) * (equal(kind3_23363, Value(0.0)) ? 0.3 : 0.34)); (t44993 * e_23388); }); (t44994 / (((num(h4_23362) * num(get(P14_23360, NM(200), SITE(28649)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t44995 = l_23377; ({ const Value t44996[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.84))), Value(y_23389)}), listed({Value((a2_23361 + (w_23372 * 0.84))), Value(y_23389)})})}; invoke(t44995, NM(5), SITE(28650), t44996, uint32_t(1)); }); });
}
} }
(void)({ const Value t44997 = P14_23360; ({ const Value t44998[] = {l_23377, ({ const Value t44999[] = {K_23359, Value(0.13)}; call(G.shade5_2149, undefined, t44999, uint32_t(2)); }), Value(0.6)}; invoke(t44997, NM(213), SITE(28651), t44998, uint32_t(3)); }); });
Value d_23378 = ({ const Value t45000[] = {K_23359}; call(G.sunSide2_2082, undefined, t45000, uint32_t(1)); });
if (less(get(get(K_23359, NM(154), SITE(28652)), NM(230), SITE(28653)), Value(0.1), 1)) {
(void)({ const Value t45001 = P14_23360; ({ const Value t45002[] = {listed({listed({Value((a2_23361 - ({ double t45003 = ((num(d_23378) * w_23372) * 0.3); (t45003 * num(get(P14_23360, NM(96), SITE(28654)))); }))), Value(0.0)}), listed({Value((a2_23361 - ({ double t45004 = ((num(d_23378) * w_23372) * 0.3); (t45004 * num(get(P14_23360, NM(96), SITE(28655)))); }))), Value((num(h4_23362) * 0.4))}), listed({Value((a2_23361 - ({ double t45005 = ((num(d_23378) * w_23372) * 0.05); (t45005 * num(get(P14_23360, NM(96), SITE(28656)))); }))), Value((num(h4_23362) * 0.7))}), listed({Value((a2_23361 - ({ double t45006 = ((num(d_23378) * w_23372) * 0.5); (t45006 * num(get(P14_23360, NM(96), SITE(28657)))); }))), Value((num(h4_23362) * 0.42))}), listed({Value((a2_23361 - ({ double t45007 = ((num(d_23378) * w_23372) * 0.84); (t45007 * num(get(P14_23360, NM(96), SITE(28658)))); }))), Value((num(h4_23362) * 0.3))}), listed({Value((a2_23361 - ({ double t45008 = ((num(d_23378) * w_23372) * 0.84); (t45008 * num(get(P14_23360, NM(96), SITE(28659)))); }))), Value(0.0)})}), ({ const Value t45009[] = {K_23359, Value((0.14 * num(get(get(K_23359, NM(154), SITE(28660)), NM(230), SITE(28661)))))}; call(G.shade5_2149, undefined, t45009, uint32_t(2)); }), Value(false)}; invoke(t45001, NM(211), SITE(28662), t45002, uint32_t(3)); }); });
}
return undefined;
}
// function 78266
Value w2814(const Call& c) { (void)c;   const Value c2_24410 = c.fn->held_()[0]; const Value PX_24414 = c.fn->held_()[1]; const double z1_24422 = num(c.fn->held_()[2]); const Value PY_24415 = c.fn->held_()[3]; const Value K_24409 = c.fn->held_()[4]; const Value world_24416 = c.fn->held_()[5];  Value X_24436 = c[0]; Value i_24437 = c[1]; 
return ({ const Value t47245 = c2_24410; const Value t47246 = element(t47245, (truthy(i_24437) ? TX(89) : TX(90))); ({ const Value t47247[] = {({ const Value t47248[] = {X_24436, Value(z1_24422)}; call(PX_24414, undefined, t47248, uint32_t(2)); }), ({ const Value t47249[] = {f2811(X_24436, K_24409, world_24416), Value(z1_24422)}; call(PY_24415, undefined, t47249, uint32_t(2)); })}; call(t47246, t47245, t47247, uint32_t(2)); }); });
}
// function 79295
Value w2825(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47532 = listOf(c[0]); Value x_24617 = element(t47532, 0.0); Value y_24618 = element(t47532, 1.0); Value i_24619 = c[1]; 
return ({ const Value t47533 = c2_24612; const Value t47534 = element(t47533, (truthy(i_24619) ? TX(89) : TX(90))); ({ const Value t47535[] = {({ const Value t47536 = P14_24604; ({ const Value t47537[] = {add(a2_24605, Value((num(x_24617) * num(h4_24606))))}; invoke(t47536, NM(90), SITE(30089), t47537, uint32_t(1)); }); }), ({ const Value t47538 = P14_24604; ({ const Value t47539[] = {Value((num(y_24618) * num(h4_24606)))}; invoke(t47538, NM(207), SITE(30090), t47539, uint32_t(1)); }); })}; call(t47534, t47533, t47535, uint32_t(2)); }); });
}
// fronts11 79991
Value f2835(Value K_24662) { Globals& G = *now_; 
const Value t47642 = K_24662; needObject(t47642); Value world_24663 = get(t47642, NM(101), SITE(30156)); Value right_24664 = get(t47642, NM(272), SITE(30157)); Value box10_24665 = get(t47642, NM(212), SITE(30158)); Value PX_24666 = get(t47642, NM(268), SITE(30159)); Value PY_24667 = get(t47642, NM(269), SITE(30160)); Value f3_24668 = get(t47642, NM(166), SITE(30161)); Value dz_24669 = get(t47642, NM(257), SITE(30162)); Value s2_24670 = get(t47642, NM(64), SITE(30163)); Value around_24671 = get(t47642, NM(183), SITE(30164)); Value clearOf_24672 = get(t47642, NM(277), SITE(30165)); Value c2_24673 = get(t47642, NM(110), SITE(30166)); double z_24674 = 60.0; double m3_24675 = (num(f3_24668) / num(add(Value(z_24674), dz_24669))); Value mat5_24676 = ({ const Value t47643[] = {K_24662}; call(G.near6_2075, undefined, t47643, uint32_t(1)); }); Value ink_24677 = ({ const Value t47644 = K_24662; ({ const Value t47645[] = {get(K_24662, NM(204), SITE(30167)), Value(0.7)}; invoke(t47644, NM(198), SITE(30168), t47645, uint32_t(2)); }); }); Value wide4_24679 = made(SHAPE(447), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t47646[] = {K_24662, TX(40)}; call(G.either_2339, undefined, t47646, uint32_t(2)); }))) {
{
if ((({ Value t47648 = ({ Value t47647 = get(K_24662, NM(351), SITE(30169)); element(t47647, get(K_24662, NM(352), SITE(30170))); }); equal(t47648, get(get(get(world_24663, NM(63), SITE(30171)), NM(371), SITE(30172)), NM(1561), SITE(30173))); }) || ({ Value t47650 = ({ Value t47649 = get(K_24662, NM(351), SITE(30174)); element(t47649, get(K_24662, NM(354), SITE(30175))); }); equal(t47650, get(get(get(world_24663, NM(63), SITE(30176)), NM(371), SITE(30177)), NM(1561), SITE(30178))); }))) {
(void)f2837(18.0, true, G.hotel2_5833, s2_24670, PX_24666, z_24674, box10_24665, m3_24675, right_24664, world_24663, K_24662, c2_24673, ink_24677, clearOf_24672, around_24671, wide4_24679, PY_24667, mat5_24676);
}
if ((({ Value t47652 = ({ Value t47651 = get(K_24662, NM(351), SITE(30179)); element(t47651, get(K_24662, NM(352), SITE(30180))); }); equal(t47652, get(get(get(world_24663, NM(63), SITE(30181)), NM(371), SITE(30182)), NM(79), SITE(30183))); }) || ({ Value t47654 = ({ Value t47653 = get(K_24662, NM(351), SITE(30184)); element(t47653, get(K_24662, NM(354), SITE(30185))); }); equal(t47654, get(get(get(world_24663, NM(63), SITE(30186)), NM(371), SITE(30187)), NM(79), SITE(30188))); }))) {
(void)f2837(12.5, false, G.conch_5834, s2_24670, PX_24666, z_24674, box10_24665, m3_24675, right_24664, world_24663, K_24662, c2_24673, ink_24677, clearOf_24672, around_24671, wide4_24679, PY_24667, mat5_24676);
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// function 80513
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24892 = c.fn->held_()[0]; const Value PX_24896 = c.fn->held_()[1]; const double z1_24904 = num(c.fn->held_()[2]); const Value PY_24897 = c.fn->held_()[3]; const Value K_24891 = c.fn->held_()[4];  Value X_24915 = c[0]; Value i_24916 = c[1]; 
return ({ const Value t48163 = c2_24892; const Value t48164 = element(t48163, (truthy(i_24916) ? TX(89) : TX(90))); ({ const Value t48165[] = {({ const Value t48166[] = {X_24915, Value(z1_24904)}; call(PX_24896, undefined, t48166, uint32_t(2)); }), ({ const Value t48167[] = {({ const Value t48168[] = {K_24891, X_24915}; call(G.levOf_2408, undefined, t48168, uint32_t(2)); }), Value(z1_24904)}; call(PY_24897, undefined, t48167, uint32_t(2)); })}; call(t48164, t48163, t48165, uint32_t(2)); }); });
}
// function 80839
Value w2887(const Call& c) { (void)c;   const Value w_25145 = c.fn->held_()[0];  Value __25171 = c[0]; Value e_25172 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_25172) * (num(w_25145) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_25172) * (num(w_25145) - 0.8)) / 9.0))), Value(2.35)})});
}
// locksFor 83740
Value f2909(Value t_25363, Value kind3_25364) { Globals& G = *now_; 
Value l_25365 = Value(array()); Value n3_25366 = ({ const Value t49318 = get(t_25363, NM(18), SITE(30979)); truthy(t49318) ? t49318 : TX(26); });
if (equal(kind3_25364, TX(1400))) {
{
(void)({ const Value t49319 = l_25365; ({ const Value t49320[] = {({ const Value t49321[] = {add(TX(1346), Value(Jround(num(get(t_25363, NM(64), SITE(30980)))))), ({ const Value t49322[] = {Value((({ Value t49323 = get(t_25363, NM(64), SITE(30981)); (num(t49323) - (3.0 * G.ROOM9_2475)); }) + 14.0)), Value(4.0)}; call(G.row3_2481, undefined, t49322, uint32_t(2)); }), Value(1.0), TX(1400), n3_25366}; call(G.lock_2482, undefined, t49321, uint32_t(5)); }), ({ const Value t49324[] = {add(TX(2083), Value(Jround(num(get(t_25363, NM(64), SITE(30982)))))), ({ const Value t49325[] = {Value((({ Value t49326 = get(t_25363, NM(65), SITE(30983)); (num(t49326) - G.ROOM9_2475); }) - 14.0)), Value(4.0)}; call(G.row3_2481, undefined, t49325, uint32_t(2)); }), Value((-1.0)), TX(1400), n3_25366}; call(G.lock_2482, undefined, t49324, uint32_t(5)); })}; invoke(t49319, NM(5), SITE(30984), t49320, uint32_t(2)); }); });
return l_25365;
}
}
Value H6_25367 = get(t_25363, NM(1315), SITE(30985));
(void)({ const Value t49327 = l_25365; ({ const Value t49328[] = {({ const Value t49329[] = {add(TX(1380), Value(Jround(num(get(t_25363, NM(64), SITE(30986)))))), ({ const Value t49330[] = {add(get(t_25363, NM(64), SITE(30987)), Value(12.0)), Value(4.0)}; call(G.row3_2481, undefined, t49330, uint32_t(2)); }), Value(1.0), TX(1743), n3_25366, made(SHAPE(451), {element(H6_25367, 0.0)})}; call(G.lock_2482, undefined, t49329, uint32_t(6)); })}; invoke(t49327, NM(5), SITE(30988), t49328, uint32_t(1)); }); });
{ double i_25368 = 1.0;
for (; ({ double t49332 = i_25368; less(Value(t49332), lengthOf(H6_25367, SITE(30989)), 0); }); (i_25368 = (i_25368 + 1.0))) {
if (({ bool t49333 = equal(get(element(H6_25367, (i_25368 - 1.0)), NM(9), SITE(30990)), TX(1766)); !(t49333 == equal(get(element(H6_25367, i_25368), NM(9), SITE(30991)), TX(1766))); })) {
{
double m3_25369 = (num(({ Value t49334 = get(element(H6_25367, (i_25368 - 1.0)), NM(76), SITE(30992)); add(t49334, get(element(H6_25367, i_25368), NM(75), SITE(30993))); })) / 2.0);
(void)({ const Value t49335 = l_25365; ({ const Value t49336[] = {({ const Value t49337[] = {add(TX(2084), Value(Jround(m3_25369))), ({ const Value t49338[] = {Value((m3_25369 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2481, undefined, t49338, uint32_t(3)); }), Value(0.0), TX(1776), n3_25366, made(SHAPE(452), {element(H6_25367, i_25368), element(H6_25367, (i_25368 - 1.0))})}; call(G.lock_2482, undefined, t49337, uint32_t(6)); })}; invoke(t49335, NM(5), SITE(30994), t49336, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49339 = l_25365; ({ const Value t49340[] = {({ const Value t49341[] = {add(TX(38), Value(Jround(num(get(t_25363, NM(64), SITE(30995)))))), ({ const Value t49342[] = {Value(({ double t49343 = (num(get(t_25363, NM(65), SITE(30996))) - 12.0); (t49343 - G.CHAMBER_2478); })), Value(4.0)}; call(G.row3_2481, undefined, t49342, uint32_t(2)); }), Value((-1.0)), TX(1743), n3_25366, made(SHAPE(451), {({ const Value t49344 = H6_25367; ({ const Value t49345[] = {Value((-1.0))}; invoke(t49344, NM(6), SITE(30997), t49345, uint32_t(1)); }); })})}; call(G.lock_2482, undefined, t49341, uint32_t(6)); })}; invoke(t49339, NM(5), SITE(30998), t49340, uint32_t(1)); }); });
return l_25365;
}
// airLevel 83789
Value f2910(Value w_25370, Value s2_25371, Value still11_25372) { Globals& G = *now_; 
Value q2_25373 = ({ const Value t49346[] = {w_25370, s2_25371}; call(G.lockAt_2484, undefined, t49346, uint32_t(2)); });
if (!truthy(q2_25373)) {
return Value((truthy(still11_25372) ? (truthy(({ const Value t49347[] = {w_25370, s2_25371}; call(still11_25372, undefined, t49347, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_25374 = ({ const Value t49348[] = {w_25370, q2_25373}; call(G.lockState_2492, undefined, t49348, uint32_t(2)); }); const Value t49350 = listOf(({ const Value t49349[] = {q2_25373}; call(G.ends3_2487, undefined, t49349, uint32_t(1)); })); Value lo_25375 = element(t49350, 0.0); Value hi_25376 = element(t49350, 1.0); Value i_25378 = ({ const Value t49351[] = {q2_25373, s2_25371}; call(G.roomAt_2488, undefined, t49351, uint32_t(2)); });
Value p_25379 = f2911(i_25378, lo_25375, q2_25373, hi_25376, S37_25374);
{ double k_25381 = 0.0;
for (; ({ double t49353 = k_25381; less(Value(t49353), lengthOf(get(q2_25373, NM(1564), SITE(30999)), SITE(31000)), 0); }); (k_25381 = (k_25381 + 1.0))) {
{
double d_25382 = (num(s2_25371) - num(({ Value t49354 = get(q2_25373, NM(1564), SITE(31001)); element(t49354, k_25381); })));
if (((std::fabs(d_25382) < 5.0) && less(({ Value t49355 = get(S37_25374, NM(94), SITE(31002)); element(t49355, k_25381); }), Value(0.0), 1))) {
(void)(p_25379 = ({ const Value t49356[] = {p_25379, ({ const Value t49357[] = {f2911(Value((k_25381 - 1.0)), lo_25375, q2_25373, hi_25376, S37_25374), f2911(Value(k_25381), lo_25375, q2_25373, hi_25376, S37_25374), ({ const Value t49358[] = {Value((0.5 + (d_25382 / 10.0)))}; call(G.clamp_25, undefined, t49358, uint32_t(1)); })}; call(G.mix_26, undefined, t49357, uint32_t(3)); }), ({ Value t49359 = get(S37_25374, NM(94), SITE(31003)); element(t49359, k_25381); })}; call(G.mix_26, undefined, t49356, uint32_t(3)); }));
}
}
} }
return p_25379;
}
// since 83875
double f2920(Value o_25455, Value W8_25411, Value now3_25412) { 
return (truthy(({ const Value t49711 = W8_25411; ({ const Value t49712[] = {o_25455}; invoke(t49711, NM(10), SITE(31284), t49712, uint32_t(1)); }); })) ? (num(now3_25412) - num(({ const Value t49709 = W8_25411; ({ const Value t49710[] = {o_25455}; invoke(t49709, NM(159), SITE(31283), t49710, uint32_t(1)); }); }))) : 0.0);
}
// function 83910
Value w2924(const Call& c) { (void)c;   Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_25472 = c[0]; Value __25473 = c[1]; Value k_25474 = c[2]; 
return add(a2_25472, Value((f2922(k_25474, S37_25394) ? 1.0 : 0.0)));
}
// stamp 84282
Value f2933(Value key7_25536, Value w_25537, Value lo_25538, Value hi_25539, Value m3_25540, Value paint4_25541) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value q2_25542 = ({ const Value t49760[] = {Value((num(m3_25540) * num(call(G.dpr_2533, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2534, undefined, t49760, uint32_t(1)); }); Value id_25543 = ({ Value t49763 = add(key7_25536, TX(477)); add(t49763, ({ const Value t49761 = q2_25542; ({ const Value t49762[] = {Value(2.0)}; invoke(t49761, NM(157), SITE(31325), t49762, uint32_t(1)); }); })); });
Value S37_25544 = ({ const Value t49764 = G.kept5_2530; ({ const Value t49765[] = {id_25543}; invoke(t49764, NM(159), SITE(31326), t49765, uint32_t(1)); }); });
if (truthy(S37_25544)) {
{
(void)({ const Value t49766 = G.kept5_2530; ({ const Value t49767[] = {id_25543}; invoke(t49766, NM(476), SITE(31327), t49767, uint32_t(1)); }); });
(void)({ const Value t49768 = G.kept5_2530; ({ const Value t49769[] = {id_25543, S37_25544}; invoke(t49768, NM(162), SITE(31328), t49769, uint32_t(2)); }); });
return S37_25544;
}
}
double W8_25545 = Jmax(2.0, (std::ceil((num(w_25537) * num(q2_25542))) + 2.0)); double H6_25546 = Jmax(2.0, (std::ceil(((num(hi_25539) - num(lo_25538)) * num(q2_25542))) + 2.0));
(void)(S37_25544 = made(SHAPE(456), {f2934(0.0, W8_25545, H6_25546, q2_25542, lo_25538, paint4_25541), f2934(1.0, W8_25545, H6_25546, q2_25542, lo_25538, paint4_25541), Value((W8_25545 / num(q2_25542))), add(Value(((H6_25546 - 1.0) / num(q2_25542))), lo_25538), Value((H6_25546 / num(q2_25542))), Value(((2.0 * W8_25545) * H6_25546))}));
({ const Value t49770 = G.stats_2532; const Value t49772 = get(t49770, NM(20), SITE(31329)); const double t49773 = (num(t49772) + 1.0); set(t49770, NM(20), Value(t49773), SITE(31330)); t49773; });
(void)({ const Value t49774 = G.kept5_2530; ({ const Value t49775[] = {id_25543, S37_25544}; invoke(t49774, NM(162), SITE(31331), t49775, uint32_t(2)); }); });
(void)(G.sum_2531 = ({ Value t49776 = G.sum_2531; add(t49776, get(S37_25544, NM(160), SITE(31332))); }));
for (Walk t49777(G.kept5_2530); t49777.next();) { const Value t49778 = listOf(t49777.now()); Value k_25551 = element(t49778, 0.0); Value o_25552 = element(t49778, 1.0);
{
if (({ Value t49779 = G.sum_2531; less(t49779, Value(G.LIM_2516), 0); })) {
break;
}
if (equal(o_25552, S37_25544)) {
break;
}
(void)({ const Value t49780 = G.kept5_2530; ({ const Value t49781[] = {k_25551}; invoke(t49780, NM(476), SITE(31333), t49781, uint32_t(1)); }); });
(void)(G.sum_2531 = Value(({ Value t49782 = G.sum_2531; (num(t49782) - num(get(o_25552, NM(160), SITE(31334)))); })));
}
}
return S37_25544;
}
// x 85597
Value f2967(double i_25786, Value PX_25769, double i0_25774, double dx_25773, Value z_25763) { 
return ({ const Value t50254[] = {Value(((i0_25774 + i_25786) * dx_25773)), z_25763}; call(PX_25769, undefined, t50254, uint32_t(2)); });
}
// pussy 85800
Value f2984(Value K_25931, Value x_25932, double y_25933, double m3_25934, Value id_25935) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_812, NM(1582), SITE(31911)))) {
(void)({ Value t50594 = get(K_25931, NM(110), SITE(31912)); f694(t50594, TX(900), x_25932, Value(y_25933), Value(m3_25934), made(SHAPE(468), {Value((truthy(Jmod(num(id_25935), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t50590 = K_25931; ({ const Value t50591[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t50590, NM(198), SITE(31913), t50591, uint32_t(2)); }); }), add(Value((num(get(K_25931, NM(105), SITE(31914))) * 2.0)), id_25935), get(K_25931, NM(105), SITE(31915)), ({ Value t50592 = listed({TX(2101), TX(2102), TX(1023), TX(2103)}); element(t50592, Jmod(num(id_25935), 4.0)); }), ({ Value t50593 = listed({TX(2104), TX(2105), TX(2106), TX(2107)}); element(t50593, Jmod(num(id_25935), 4.0)); })})); });
}
return undefined;
}
// function 86108
Value w3024(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1];   
return f2946(K_25996, Q_25997, 46.3);
}
// cut3 86969
Value f3113(Value p_26710, Value q2_26711, double near13_26697) { 
if ((less(element(p_26710, 1.0), Value(near13_26697), 0) && less(element(q2_26711, 1.0), Value(near13_26697), 0))) {
return null;
}
if ((less(element(p_26710, 1.0), Value(near13_26697), 3) && less(element(q2_26711, 1.0), Value(near13_26697), 3))) {
return listed({p_26710, q2_26711});
}
double u_26712 = ({ double t52699 = (near13_26697 - num(element(p_26710, 1.0))); (t52699 / ({ Value t52698 = element(q2_26711, 1.0); (num(t52698) - num(element(p_26710, 1.0))); })); }); Value m3_26713 = ({ const Value t52700 = p_26710; ({ const Value t52701[] = {Value(function(w3114, "", 2, {q2_26711, Value(u_26712)}, 2))}; invoke(t52700, NM(41), SITE(33137), t52701, uint32_t(1)); }); });
return (less(element(p_26710, 1.0), Value(near13_26697), 0) ? listed({m3_26713, q2_26711}) : listed({p_26710, m3_26713}));
}
// r 92222
Value f3413(double n3_28961, double s2_28955) { Globals& G = *now_; 
return ({ const Value t57635[] = {Value(s2_28955), Value(n3_28961), Value(71.0)}; call(G.hash_29, undefined, t57635, uint32_t(3)); });
}
// trails 94597
Value f3534(Value K_29898) { Globals& G = *now_; 
const Value t60262 = K_29898; needObject(t60262); Value c2_29899 = get(t60262, NM(110), SITE(37256)); Value L2_29900 = get(t60262, NM(154), SITE(37257)); Value css11_29901 = get(t60262, NM(198), SITE(37258)); Value PX_29902 = get(t60262, NM(268), SITE(37259)); Value PY_29903 = get(t60262, NM(269), SITE(37260)); Value world_29904 = get(t60262, NM(101), SITE(37261)); Value f3_29905 = get(t60262, NM(166), SITE(37262)); Value dz_29906 = get(t60262, NM(257), SITE(37263)); double n3_29907 = ({ Value t60265 = ({ const Value t60263[] = {K_29898}; call(G.eve3_2801, undefined, t60263, uint32_t(1)); }); (num(t60265) * num(({ const Value t60264[] = {get(K_29898, NM(349), SITE(37264)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t60264, uint32_t(3)); }))); });
if (truthy(({ const bool t60266 = (n3_29907 < 0.02); t60266 ? Value(t60266) : get(get(K_29898, NM(102), SITE(37265)), NM(432), SITE(37266)); }))) {
return undefined;
}
Value t_29908 = ({ const Value t60267 = world_29904; ({ const Value t60268[] = {get(K_29898, NM(64), SITE(37267)), Value(function(w3535, "", 1, {}, 2))}; invoke(t60267, NM(274), SITE(37268), t60268, uint32_t(2)); }); });
if (less(t_29908, Value(0.1), 0)) {
return undefined;
}
double len_29910 = (5.0 + (16.0 * num(({ const Value t60269[] = {Value((num(get(K_29898, NM(349), SITE(37269))) / 2.0))}; call(G.clamp_25, undefined, t60269, uint32_t(1)); }))));
(void)({ const Value t60270 = c2_29899; invoke(t60270, NM(54), SITE(37270), nullptr, uint32_t(0)); });
(void)({ const Value t60271 = TX(290); set(c2_29899, NM(281), t60271, SITE(37271)); t60271; });
(void)({ const Value t60275 = ({ const Value t60273 = ({ const Value t60272 = get(K_29898, NM(1625), SITE(37272)); truthy(t60272) ? t60272 : Value(array()); }); ({ const Value t60274[] = {Value(0.0), Value(24.0)}; invoke(t60273, NM(197), SITE(37273), t60274, uint32_t(2)); }); }); ({ const Value t60276[] = {Value(function(w3538, "", 2, {Value(n3_29907), t_29908, PX_29902, Value(len_29910), K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904}, 2))}; invoke(t60275, NM(12), SITE(37274), t60276, uint32_t(1)); }); });
{ double i_29929 = std::floor(((num(get(K_29898, NM(99), SITE(37275))) - 40.0) / 27.0));
for (; ({ double t60278 = i_29929; (t60278 <= (num(add(get(K_29898, NM(100), SITE(37276)), Value(40.0))) / 27.0)); }); (i_29929 = (i_29929 + 1.0))) {
{
Value u_29930 = ({ const Value t60279[] = {get(world_29904, NM(86), SITE(37277)), Value(4821.0), Value(i_29929)}; call(G.hash_29, undefined, t60279, uint32_t(3)); });
if (less(u_29930, Value(0.62), 1)) {
continue;
}
double X_29931 = (num(({ double t60281 = i_29929; add(Value(t60281), ({ const Value t60280[] = {get(world_29904, NM(86), SITE(37278)), Value(4822.0), Value(i_29929)}; call(G.hash_29, undefined, t60280, uint32_t(3)); })); })) * 27.0);
(void)({ Value t60282 = (less(u_29930, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3537(Value(X_29931), 34.4, 0.68, 0.1, t60282, ((0.5 * n3_29907) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
if (less(u_29930, Value(0.3), 0)) {
(void)({ Value t60283 = G.RED13_2785; f3537(Value((X_29931 + 9.0)), 33.9, 0.8, 0.09, t60283, ((0.5 * n3_29907) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
}
}
} }
(void)({ const Value t60284 = c2_29899; invoke(t60284, NM(61), SITE(37279), nullptr, uint32_t(0)); });
return undefined;
}
// bank4 97877
Value f3614(Value w_30508, Value X_30509, Value z_30510, Value h4_30511) { Globals& G = *now_; 
for (Walk t61175(({ const Value t61176[] = {w_30508, X_30509}; call(G.near8_3066, undefined, t61176, uint32_t(2)); })); t61175.next();) { Value g_30512 = t61175.now();
{
if ((less(X_30509, Value(({ Value t61177 = get(g_30512, NM(64), SITE(37742)); (num(t61177) - G.REACH3_3058); })), 0) || less(X_30509, ({ Value t61178 = get(g_30512, NM(65), SITE(37743)); add(t61178, Value(G.REACH3_3058)); }), 1))) {
continue;
}
double d_30513 = (num(z_30510) - num(({ const Value t61179[] = {({ const Value t61180 = w_30508; ({ const Value t61181[] = {X_30509}; invoke(t61180, NM(98), SITE(37744), t61181, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t61179, uint32_t(1)); })));
if (((d_30513 <= 0.6) || (d_30513 > 170.0))) {
continue;
}
bool inn_30514 = (less(X_30509, get(g_30512, NM(64), SITE(37745)), 3) && less(X_30509, get(g_30512, NM(65), SITE(37746)), 2)); Value H6_30515 = ({ const Value t61182 = w_30508; ({ const Value t61183[] = {X_30509}; invoke(t61182, NM(344), SITE(37747), t61183, uint32_t(1)); }); }); double n3_30516 = ({ double t61186 = (1.6 * num(({ const Value t61184[] = {get(w_30508, NM(86), SITE(37748)), Value(850.0), Value((num(X_30509) / 60.0))}; call(G.noise_30, undefined, t61184, uint32_t(3)); }))); (t61186 + (0.7 * num(({ const Value t61185[] = {get(w_30508, NM(86), SITE(37749)), Value(851.0), Value((num(X_30509) / 13.0))}; call(G.noise_30, undefined, t61185, uint32_t(3)); })))); }); double up6_30517 = ((17.0 * (1.0 - std::exp(((-d_30513) / 24.0)))) + (n3_30516 * num(({ const Value t61187[] = {Value(d_30513), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t61187, uint32_t(3)); }))));
Value y_30518 = undefined;
if (inn_30514) {
(void)(y_30518 = Value(((num(add(H6_30515, Value(G.TOP4_3060))) - 0.1) + up6_30517)));
} else {
{
Value k_30519 = (less(X_30509, get(g_30512, NM(64), SITE(37754)), 0) ? ({ const Value t61188[] = {X_30509, Value(({ Value t61189 = get(g_30512, NM(64), SITE(37750)); (num(t61189) - G.REACH3_3058); })), get(g_30512, NM(64), SITE(37751))}; call(G.ease_28, undefined, t61188, uint32_t(3)); }) : Value((1.0 - num(({ const Value t61190[] = {X_30509, get(g_30512, NM(65), SITE(37752)), ({ Value t61191 = get(g_30512, NM(65), SITE(37753)); add(t61191, Value(G.REACH3_3058)); })}; call(G.ease_28, undefined, t61190, uint32_t(3)); })))));
(void)(y_30518 = add(H6_30515, Value((num(k_30519) * (({ double t61193 = G.TOP4_3060; (t61193 * num(({ const Value t61192[] = {Value(d_30513), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_30519)))))}; call(G.ease_28, undefined, t61192, uint32_t(3)); }))); }) + up6_30517)))));
if (less(k_30519, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_30511 = Value(({ Value t61197 = h4_30511; Jmax(num(t61197), num(({ const Value t61194[] = {y_30518, Value(({ Value t61195 = y_30518; Jmin(num(t61195), num(h4_30511)); })), ({ const Value t61196[] = {Value(d_30513), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t61196, uint32_t(3)); })}; call(G.mix_26, undefined, t61194, uint32_t(3)); }))); })));
}
}
return h4_30511;
}
// function 98599
Value w3662(const Call& c) { (void)c;   const Value p_30861 = c.fn->held_()[0]; const Value sc_30853 = c.fn->held_()[1]; const Value s2_30858 = c.fn->held_()[2];  Value side7_30878 = c[0]; 
Value o_30879 = (less(side7_30878, Value(0.0), 0) ? get(p_30861, NM(1646), SITE(37986)) : get(p_30861, NM(1650), SITE(37987)));
return ({ const Value t61733 = sc_30853; ({ const Value t61734[] = {p_30861, side7_30878, o_30879, s2_30858}; invoke(t61733, NM(1147), SITE(37988), t61734, uint32_t(4)); }); });
}
// hall3 103558
double f3982(double n3_32777, Value s2_32778) { Globals& G = *now_; 
return ((less(s2_32778, Value(0.0), 1) && (n3_32777 == (-1.0))) ? 0.0 : ((less(s2_32778, Value(0.0), 0) && (n3_32777 == 0.0)) ? 2.0 : ((less(({ const Value t65145[] = {Value(5.0), Value(n3_32777), add(s2_32778, Value(2.0))}; call(G.hash_29, undefined, t65145, uint32_t(3)); }), Value(0.3), 0) && ((n3_32777 * G.G11_3300) < 330.0)) ? 2.0 : 1.0)));
}
// Q 103892
Value f4001(Value x_32971, Value y_32972, Value c2_32959, Value X_32961, double r_32957) { 
return listed({({ Value t65434 = element(c2_32959, 0.0); add(t65434, Value(((num(element(X_32961, 0.0)) * num(x_32971)) * r_32957))); }), ({ Value t65435 = element(c2_32959, 1.0); add(t65435, Value(((num(y_32972) * r_32957) * 0.92))); }), ({ Value t65436 = element(c2_32959, 2.0); add(t65436, Value(((num(element(X_32961, 2.0)) * num(x_32971)) * r_32957))); })});
}
// F6 104035
double f4023(Value p_33102) { Globals& G = *now_; 
return ({ double t65640 = (-num(get(p_33102, NM(1646), SITE(40825)))); (t65640 - G.ARCH_3329); });
}
Value w4023(const Call& c) { (void)c;  return Value(f4023(c[0])); }
// function 104207
Value w4050(const Call& c) { (void)c;   const double z_33259 = num(c.fn->held_()[0]);  Value d_33264 = c[0]; 
return Value(less(add(d_33264, Value(60.0)), Value(z_33259), 1));
}
// function 106339
Value w4082(const Call& c) { (void)c;   const double reach6_33452 = num(c.fn->held_()[0]); const Value plan8_33443 = c.fn->held_()[1]; const Value from3_33445 = c.fn->held_()[2]; const Value len_33444 = c.fn->held_()[3];  Value dir_33463 = c[0]; 
Value l_33464 = Value(array());
{ double d_33465 = 0.0;
for (; (d_33465 < reach6_33452); (void)(d_33465 = (d_33465 + 0.5))) {
(void)({ const Value t66027 = l_33464; ({ const Value t66028[] = {Value(std::fabs(({ Value t66033 = ({ const Value t66029[] = {({ Value t66030 = (less(dir_33463, Value(0.0), 1) ? from3_33445 : len_33444); add(t66030, Value((num(dir_33463) * (d_33465 + 0.5)))); })}; call(plan8_33443, undefined, t66029, uint32_t(1)); }); (num(t66033) - num(({ const Value t66031[] = {({ Value t66032 = (less(dir_33463, Value(0.0), 1) ? from3_33445 : len_33444); add(t66032, Value((num(dir_33463) * d_33465))); })}; call(plan8_33443, undefined, t66031, uint32_t(1)); }))); })))}; invoke(t66027, NM(5), SITE(41068), t66028, uint32_t(1)); }); });
} }
return l_33464;
}
// px3 106377
double f4097(Value x_33532, double y_33533, Value high4_33502, Value S37_33501) { Globals& G = *now_; 
return (num(({ double t66269 = (num(({ const Value t66267[] = {Value(Jround(y_33533)), Value(0.0), Value((num(high4_33502) - 1.0))}; call(G.clamp_25, undefined, t66267, uint32_t(3)); })) * num(S37_33501)); add(Value(t66269), ({ const Value t66268[] = {Value(Jround(num(x_33532))), Value(0.0), Value((num(S37_33501) - 1.0))}; call(G.clamp_25, undefined, t66268, uint32_t(3)); })); })) * 4.0);
}
// soft9 106783
double f4173(Value t_33915) { Globals& G = *now_; 
return ({ (t_33915 = ({ const Value t67196[] = {t_33915}; call(G.clamp_25, undefined, t67196, uint32_t(1)); })); (({ double t67198 = ({ Value t67197 = t_33915; (num(t67197) * num(t_33915)); }); (t67198 * (3.0 - (2.0 * num(t_33915)))); })); });
}
// function 109600
Value w4338(const Call& c) { (void)c;     Value v_34776 = c[0]; 
return Value((num(v_34776) * 0.7));
}
// function 134365
Value w4459(const Call& c) { (void)c;   const Value x_35547 = c.fn->held_()[0]; const Value o_35575 = c.fn->held_()[1]; const Value cx_35550 = c.fn->held_()[2]; const Value k_35549 = c.fn->held_()[3]; const Value cy_35551 = c.fn->held_()[4];  const Value t69940 = listOf(c[0]); Value a2_35579 = element(t69940, 0.0); Value b_35580 = element(t69940, 1.0); Value i_35581 = c[1]; 
return ({ const Value t69941 = x_35547; const Value t69942 = element(t69941, (truthy(i_35581) ? TX(89) : TX(90))); ({ Arr* t69943 = array(1); spread(t69943, ({ Value t69944 = add(a2_35579, o_35575); f4457(t69944, Value((num(b_35580) - num(o_35575))), cx_35550, k_35549, cy_35551); })); const Value t69943r = call(t69942, t69941, t69943->a, uint32_t(t69943->n)); keep(t69943); t69943r; }); });
}
// longer 140781
Value w4516(const Call& c) { Globals& G = *now_; (void)c;     Value g_35874 = c[0]; Value name_35875 = c[1]; Value metres_35876 = c[2]; Value t70487 = c[3]; if (t70487.undef()) t70487 = Value(object()); const Value t70488 = t70487; needObject(t70488); Value t70489 = get(t70488, NM(92), SITE(43371)); if (t70489.undef()) t70489 = Value((-1.0)); Value i_35877 = t70489; Value t70490 = get(t70488, NM(468), SITE(43372)); if (t70490.undef()) t70490 = Value(false); Value wet6_35878 = t70490; 
Value G15_35879 = ({ const Value t70491 = element(G.GROUNDS_4232, name_35875); truthy(t70491) ? t70491 : get(G.GROUNDS_4232, NM(1150), SITE(43373)); });
if ((!truthy(g_35874) || ((!truthy(get(G15_35879, NM(1788), SITE(43374))) && equal(get(G15_35879, NM(623), SITE(43375)), Value(1.0))) && !truthy(wet6_35878)))) {
return Value(1.0);
}
Value m3_35880 = ({ const Value t70492 = G.kept13_4241; ({ const Value t70493[] = {g_35874}; invoke(t70492, NM(159), SITE(43376), t70493, uint32_t(1)); }); });
if (!truthy(m3_35880)) {
(void)({ const Value t70494 = G.kept13_4241; ({ const Value t70495[] = {g_35874, (m3_35880 = Value(object()))}; invoke(t70494, NM(162), SITE(43377), t70495, uint32_t(2)); }); });
}
Value id_35881 = add(add(name_35875, metres_35876), wet6_35878);
if (truthy(element(m3_35880, id_35881))) {
return element(m3_35880, id_35881);
}
Value s2_35882 = ({ const Value t70496[] = {g_35874, G15_35879, made(SHAPE(656), {i_35877, (truthy(wet6_35878) ? Value(function(w4517, "", 1, {}, 2)) : null)})}; call(G.slowed_6230, undefined, t70496, uint32_t(3)); }); Value z_35883 = ({ const Value t70498 = m3_35880; Value t70497 = get(t70498, NM(88), SITE(43378)); if (!truthy(t70497)) { t70497 = ({ const Value t70499[] = {g_35874, get(G.GROUNDS_4232, NM(1150), SITE(43380)), made(SHAPE(657), {Value(true)})}; call(G.slowed_6230, undefined, t70499, uint32_t(3)); }); set(t70498, NM(88), t70497, SITE(43379)); } t70497; }); Value t0_35884 = ({ const Value t70501 = ({ const Value t70500[] = {g_35874, Value(0.3)}; call(G.at12_4240, undefined, t70500, uint32_t(2)); }); !t70501.none() ? t70501 : Value(0.0); }); Value a2_35885 = ({ const Value t70502[] = {z_35883, metres_35876}; call(G.at12_4240, undefined, t70502, uint32_t(2)); }); Value b_35886 = ({ const Value t70503[] = {s2_35882, metres_35876}; call(G.at12_4240, undefined, t70503, uint32_t(2)); });
return Value(({ Value t70507 = m3_35880; ({ const double t70506 = (truthy(({ const Value t70505 = a2_35885; !truthy(t70505) ? t70505 : b_35886; })) ? Jmax(1.0, ({ double t70504 = (num(b_35886) - num(t0_35884)); (t70504 / (num(a2_35885) - num(t0_35884))); })) : 1.0); put(t70507, id_35881, Value(t70506)); t70506; }); }));
}
// page4 143741
Value f4556(Value s2_36109, Value arg_36110, Box* own8_35943, Value K_35929, Box* ours3_35953, Box* cap3_35960, Box* sec6_35965, Box* par_35966, Box* ch2_35949, Box* go4_35950, Box* money2_35962, Box* stamp3_35942, Box* low9_35961, Box* HANDS2_35931, Box* ready7_35944, Box* cond2_35951, Box* round53_35963, Box* clamp51_35964, Box* needs2_35967, Box* GEAR2_35933, Box* die2_35948) { Globals& G = *now_; 
const Value t70869 = listOf(({ const Value t70867 = Value(toStr(arg_36110)); ({ const Value t70868[] = {TX(103)}; invoke(t70867, NM(45), SITE(43827), t70868, uint32_t(1)); }); })); Value id_36111 = element(t70869, 0.0); Value key7_36112 = element(t70869, 1.0); Value c2_36113 = ({ const Value t70870[] = {s2_36109, id_36111}; call(own8_35943->v, undefined, t70870, uint32_t(2)); });
if (!truthy(c2_36113)) {
return null;
}
Value base9_36114 = made(SHAPE(678), {TX(1100), Value(1.0), get(c2_36113, NM(92), SITE(43828)), ({ const Value t70871 = K_35929; ({ const Value t70872[] = {c2_36113}; invoke(t70871, NM(1884), SITE(43829), t70872, uint32_t(1)); }); }), listed({TX(185), get(c2_36113, NM(1), SITE(43830))}), TX(2656), ({ const Value t70873[] = {get(c2_36113, NM(92), SITE(43831))}; call(ours3_35953->v, undefined, t70873, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t70877 = get(c2_36113, NM(428), SITE(43832)); !truthy(t70877) ? t70877 : Value(equal(({ Value t70875; t70875 = ({ const Value t70876 = get(c2_36113, NM(1841), SITE(43833)); if (t70876.none()) goto L70874; get(t70876, NM(149), SITE(43834)); }); L70874: t70875; }), TX(2586))); }))) {
return f4567(s2_36109, c2_36113, base9_36114, stamp3_35942, ch2_35949, low9_35961, HANDS2_35931, sec6_35965, par_35966, round53_35963, money2_35962, clamp51_35964);
}
if (truthy(({ const Value t70881 = ({ const Value t70879 = ({ const Value t70878 = key7_36112; !truthy(t70878) ? t70878 : element(G.KITS_163, key7_36112); }); !truthy(t70879) ? t70879 : element(f4580(s2_36109), key7_36112); }); !truthy(t70881) ? t70881 : Value(({ Value t70880 = get(c2_36113, NM(92), SITE(43835)); equal(t70880, get(element(G.KITS_163, key7_36112), NM(32), SITE(43836))); })); }))) {
return f4561(s2_36109, c2_36113, key7_36112, base9_36114, ready7_35944, ch2_35949, cap3_35960, cond2_35951, ours3_35953, sec6_35965, par_35966, money2_35962, stamp3_35942, needs2_35967, K_35929, GEAR2_35933);
}
if (truthy(({ const Value t70883 = ({ const Value t70882 = key7_36112; !truthy(t70882) ? t70882 : element(G.DOOMED_164, key7_36112); }); !truthy(t70883) ? t70883 : Value(equal(f4588(s2_36109, c2_36113, die2_35948), key7_36112)); }))) {
return f4571(s2_36109, c2_36113, key7_36112, base9_36114, HANDS2_35931, ch2_35949, stamp3_35942);
}
if (truthy(({ const Value t70885 = ({ const Value t70884 = get(c2_36113, NM(365), SITE(43837)); !truthy(t70884) ? t70884 : get(c2_36113, NM(428), SITE(43838)); }); !truthy(t70885) ? t70885 : Value(!truthy(get(c2_36113, NM(1855), SITE(43839)))); }))) {
{
Value k_36118 = get(get(c2_36113, NM(428), SITE(43840)), NM(117), SITE(43841));
return ({ Obj* t70886 = object(4); copyInto(t70886, base9_36114); t70886->put(NM(60), glue({({ const Value t70887[] = {get(element(G.KITS_163, k_36118), NM(122), SITE(43842))}; call(cap3_35960->v, undefined, t70887, uint32_t(1)); }), TX(2659), ({ const Value t70888[] = {get(element(G.KITS_163, k_36118), NM(1181), SITE(43843))}; call(cap3_35960->v, undefined, t70888, uint32_t(1)); }), TX(2660)})); t70886->put(NM(1882), listed({listed({TX(2661), glue({({ const Value t70889[] = {({ const Value t70890[] = {get(element(G.KITS_163, k_36118), NM(32), SITE(43844))}; call(par_35966->v, undefined, t70890, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70889, uint32_t(1)); }), TX(2662)})}), listed({TX(2663), glue({({ const Value t70891[] = {({ const Value t70892[] = {get(c2_36113, NM(92), SITE(43845))}; call(par_35966->v, undefined, t70892, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70891, uint32_t(1)); }), TX(2662)})})})); t70886->put(NM(1883), listed({made(SHAPE(679), {TX(2664), TX(2665), listed({({ const Value t70893[] = {TX(2666), listed({TX(2667), get(c2_36113, NM(1), SITE(43846))}), made(SHAPE(680), {Value(G.GASKETS_4322), Value(3.0), Value(1.0), glue({({ const Value t70894[] = {get(element(G.KITS_163, k_36118), NM(122), SITE(43847))}; call(cap3_35960->v, undefined, t70894, uint32_t(1)); }), TX(2668)}), (!truthy(f4577(s2_36109, c2_36113, stamp3_35942)) ? TX(2655) : (truthy(get(c2_36113, NM(1886), SITE(43849))) ? TX(2669) : (less(lengthOf(f4573(s2_36109), SITE(43848)), Value(1.0), 1) ? TX(2670) : TX(26))))})}; call(ch2_35949->v, undefined, t70893, uint32_t(3)); })})})})); Value{t70886}; });
}
}
Value l_36115 = ({ const Value t70897 = ({ const Value t70895 = global(NM(2), SITE(43850)); ({ const Value t70896[] = {G.KITS_163}; invoke(t70895, NM(421), SITE(43851), t70896, uint32_t(1)); }); }); ({ const Value t70898[] = {Value(function(w4557, "", 1, {c2_36113}, 2))}; invoke(t70897, NM(4), SITE(43852), t70898, uint32_t(1)); }); }); Value g_36116 = get(base9_36114, NM(1883), SITE(43853)); Value d_36117 = f4588(s2_36109, c2_36113, die2_35948);
for (Walk t70899(l_36115); t70899.next();) { Value k_36120 = t70899.now();
if (truthy(element(f4580(s2_36109), k_36120))) {
{
Value q2_36121 = element(G.KITS_163, k_36120); Value from3_36122 = ({ const Value t70904 = ({ const Value t70902 = ({ const Value t70900 = global(NM(2), SITE(43854)); ({ const Value t70901[] = {get(q2_36121, NM(80), SITE(43855))}; invoke(t70900, NM(1277), SITE(43856), t70901, uint32_t(1)); }); }); ({ const Value t70903[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t70902, NM(4), SITE(43857), t70903, uint32_t(1)); }); }); ({ const Value t70905[] = {Value(function(w4559, "", 1, {}, 2))}; invoke(t70904, NM(41), SITE(43858), t70905, uint32_t(1)); }); });
(void)({ const Value t70906 = g_36116; ({ const Value t70907[] = {made(SHAPE(679), {get(q2_36121, NM(18), SITE(43859)), get(q2_36121, NM(60), SITE(43860)), listed({({ const Value t70908[] = {TX(2671), listed({TX(1100), glue({get(c2_36113, NM(1), SITE(43861)), TX(103), k_36120})}), made(SHAPE(681), {glue({TX(2672), f4635(({ const Value t70909[] = {k_36120}; call(G.eveningsOf_4325, undefined, t70909, uint32_t(1)); })), TX(2673), ({ const Value t70910[] = {({ Value t70914 = ({ const Value t70911[] = {k_36120}; call(G.partsOf2_4324, undefined, t70911, uint32_t(1)); }); add(t70914, ({ const Value t70912 = global(NM(39), SITE(43862)); ({ Arr* t70913 = array(1); spread(t70913, from3_36122); const Value t70913r = invoke(t70912, NM(259), SITE(43863), t70913->a, uint32_t(t70913->n)); keep(t70913); t70913r; }); })); })}; call(money2_35962->v, undefined, t70910, uint32_t(1)); }), TX(2674), ({ const Value t70915[] = {({ Value t70919 = ({ const Value t70916[] = {k_36120}; call(G.partsOf2_4324, undefined, t70916, uint32_t(1)); }); add(t70919, ({ const Value t70917 = global(NM(39), SITE(43864)); ({ Arr* t70918 = array(1); spread(t70918, from3_36122); const Value t70918r = invoke(t70917, NM(260), SITE(43865), t70918->a, uint32_t(t70918->n)); keep(t70918); t70918r; }); })); })}; call(money2_35962->v, undefined, t70915, uint32_t(1)); }), TX(2645)})})}; call(go4_35950->v, undefined, t70908, uint32_t(3)); })})})}; invoke(t70906, NM(5), SITE(43866), t70907, uint32_t(1)); }); });
}
}
}
if (truthy(d_36117)) {
{
Value D9_36125 = element(G.DOOMED_164, d_36117); Value x_36126 = get(get(s2_36109, NM(1852), SITE(43867)), NM(1855), SITE(43868)); bool struck_36127 = (!!truthy(x_36126) && !equal(get(x_36126, NM(1471), SITE(43869)), TX(43)));
(void)({ const Value t70920 = g_36116; ({ const Value t70921[] = {made(SHAPE(682), {get(D9_36125, NM(18), SITE(43870)), Value(struck_36127), (struck_36127 ? TX(2675) : get(D9_36125, NM(497), SITE(43871))), listed({({ const Value t70922[] = {(struck_36127 ? TX(2676) : TX(2677)), listed({TX(1100), glue({get(c2_36113, NM(1), SITE(43872)), TX(103), d_36117})})}; call(go4_35950->v, undefined, t70922, uint32_t(2)); })})})}; invoke(t70920, NM(5), SITE(43873), t70921, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70923 = l_36115; ({ const Value t70924[] = {Value(function(w4560, "", 1, {s2_36109}, 2))}; invoke(t70923, NM(8), SITE(43874), t70924, uint32_t(1)); }); }))) {
(void)({ const Value t70925 = g_36116; ({ const Value t70926[] = {made(SHAPE(679), {(truthy(({ const Value t70927 = f4580(s2_36109); !truthy(t70927) ? t70927 : lengthOf(g_36116, SITE(43875)); })) ? TX(2678) : TX(2679)), TX(2680), listed({({ const Value t70928[] = {TX(2681), listed({TX(2682), get(c2_36113, NM(1), SITE(43876))}), made(SHAPE(683), {Value(1.0), TX(2683)})}; call(ch2_35949->v, undefined, t70928, uint32_t(3)); })})})}; invoke(t70925, NM(5), SITE(43877), t70926, uint32_t(1)); }); });
}
return ({ Obj* t70929 = object(2); copyInto(t70929, base9_36114); t70929->put(NM(60), (truthy(lengthOf(g_36116, SITE(43878))) ? TX(2684) : TX(2685))); Value{t70929}; });
}
Value w4556(const Call& c) { (void)c; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_35929 = c.fn->held_()[1]; Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_35965 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_35966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_35950 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_35967 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_35933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4556(c[0], c[1], own8_35943, K_35929, ours3_35953, cap3_35960, sec6_35965, par_35966, ch2_35949, go4_35950, money2_35962, stamp3_35942, low9_35961, HANDS2_35931, ready7_35944, cond2_35951, round53_35963, clamp51_35964, needs2_35967, GEAR2_35933, die2_35948)); }
// atThePump 144340
Value f4689(Value s2_36498, Value car3_36499) { Globals& G = *now_; 
Value now3_36500 = ({ const Value t71998[] = {s2_36498}; call(G.stamp2_4429, undefined, t71998, uint32_t(1)); }); Value about2_36501 = ({ const Value t72001 = ({ const Value t71999 = global(NM(2), SITE(44818)); ({ const Value t72000[] = {G.RIVALS_4387}; invoke(t71999, NM(421), SITE(44819), t72000, uint32_t(1)); }); }); ({ const Value t72002[] = {Value(function(w4690, "", 1, {s2_36498, now3_36500}, 2))}; invoke(t72001, NM(4), SITE(44820), t72002, uint32_t(1)); }); }); Value l_36502 = Value(array());
if ((((!truthy(get(car3_36499, NM(1878), SITE(44821))) && !truthy(get(s2_36498, NM(1924), SITE(44822)))) && !truthy(get(s2_36498, NM(1925), SITE(44823)))) && less(get(s2_36498, NM(1885), SITE(44824)), Value(0.0), 1))) {
{
Value id_36506 = ({ const Value t72003[] = {s2_36498, ({ const Value t72004 = about2_36501; ({ const Value t72005[] = {Value(function(w4691, "", 1, {s2_36498, now3_36500, car3_36499}, 2))}; invoke(t72004, NM(4), SITE(44825), t72005, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72003, uint32_t(2)); });
if (truthy(id_36506)) {
(void)({ const Value t72006 = l_36502; ({ const Value t72007[] = {made(SHAPE(726), {TX(2836), id_36506, f4723(s2_36498, id_36506, car3_36499)})}; invoke(t72006, NM(5), SITE(44826), t72007, uint32_t(1)); }); });
}
}
}
{
Value id_36509 = ({ const Value t72008[] = {s2_36498, ({ const Value t72009 = about2_36501; ({ const Value t72010[] = {Value(function(w4693, "", 1, {s2_36498}, 2))}; invoke(t72009, NM(4), SITE(44827), t72010, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72008, uint32_t(2)); });
if (truthy(id_36509)) {
(void)({ const Value t72011 = l_36502; ({ const Value t72012[] = {made(SHAPE(727), {TX(2837), id_36509})}; invoke(t72011, NM(5), SITE(44828), t72012, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_36498, NM(391), SITE(44829)), SITE(44830)), Value(2.0), 0)) {
{
Value j_36511 = f4683(s2_36498, undefined);
if (truthy(j_36511)) {
(void)({ const Value t72013 = l_36502; ({ const Value t72014[] = {made(SHAPE(728), {TX(2838), j_36511})}; invoke(t72013, NM(5), SITE(44831), t72014, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_36498, NM(1691), SITE(44832)), SITE(44833)), Value(7.0), 0)) {
{
Value i_36512 = ({ const Value t72015[] = {s2_36498, ({ const Value t72020 = ({ const Value t72018 = ({ const Value t72016 = global(NM(2), SITE(44834)); ({ const Value t72017[] = {G.CARS4_4344}; invoke(t72016, NM(421), SITE(44835), t72017, uint32_t(1)); }); }); ({ const Value t72019[] = {global(NM(1024), SITE(44836))}; invoke(t72018, NM(41), SITE(44837), t72019, uint32_t(1)); }); }); ({ const Value t72021[] = {Value(function(w4694, "", 1, {s2_36498}, 2))}; invoke(t72020, NM(4), SITE(44838), t72021, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72015, uint32_t(2)); }); Value c2_36513 = f4710(s2_36498, i_36512, undefined);
(void)({ const Value t72024 = ({ const Value t72022[] = {Value(({ double t72023 = (f4664(get(c2_36513, NM(910), SITE(44839))) * 0.97); Jmax(t72023, (num(get(c2_36513, NM(497), SITE(44840))) * 0.9)); }))}; call(G.round52_4334, undefined, t72022, uint32_t(1)); }); set(c2_36513, NM(497), t72024, SITE(44841)); t72024; });
(void)({ const Value t72025 = TX(2839); set(c2_36513, NM(1944), t72025, SITE(44842)); t72025; });
(void)({ const Value t72026 = TX(2840); set(c2_36513, NM(80), t72026, SITE(44843)); t72026; });
(void)({ const Value t72027 = add(now3_36500, Value(1.0)); set(c2_36513, NM(850), t72027, SITE(44844)); t72027; });
(void)({ const Value t72028 = l_36502; ({ const Value t72029[] = {made(SHAPE(729), {TX(2841), c2_36513})}; invoke(t72028, NM(5), SITE(44845), t72029, uint32_t(1)); }); });
}
}
if (less(({ const Value t72030 = get(car3_36499, NM(1900), SITE(44846)); truthy(t72030) ? t72030 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t72031 = l_36502; ({ const Value t72032[] = {made(SHAPE(143), {TX(2842)})}; invoke(t72031, NM(5), SITE(44847), t72032, uint32_t(1)); }); });
}
if (truthy(({ const Value t72037 = ({ const Value t72035 = ({ const Value t72033[] = {car3_36499}; call(G.hornOf_4443, undefined, t72033, uint32_t(1)); }); !truthy(t72035) ? t72035 : Value(less(get(({ const Value t72034[] = {get(car3_36499, NM(764), SITE(44848))}; call(G.hornAt_4442, undefined, t72034, uint32_t(1)); }), NM(457), SITE(44849)), Value(60.0), 3)); }); !truthy(t72037) ? t72037 : Value(!truthy(({ Value t72036 = get(s2_36498, NM(1852), SITE(44850)); element(t72036, add(TX(309), get(s2_36498, NM(374), SITE(44851)))); }))); }))) {
(void)({ const Value t72038 = l_36502; ({ const Value t72039[] = {made(SHAPE(143), {TX(2843)}), made(SHAPE(143), {TX(2843)})}; invoke(t72038, NM(5), SITE(44852), t72039, uint32_t(2)); }); });
}
Value q2_36503 = ({ const Value t72040[] = {s2_36498, l_36502}; call(G.pick4_4338, undefined, t72040, uint32_t(2)); });
if (!truthy(q2_36503)) {
return undefined;
}
Value r_36504 = ({ Value t72041 = G.RIVALS_4387; element(t72041, get(q2_36503, NM(1), SITE(44853))); });
(void)({ const Value t72057 = ({ Obj* t72042 = object(6); copyInto(t72042, q2_36503); t72042->put(NM(1), ({ const Value t72043 = get(q2_36503, NM(1), SITE(44854)); truthy(t72043) ? t72043 : null; })); t72042->put(NM(1865), ({ Value t72047 = made(SHAPE(730), {glue({({ Value t72045; t72045 = ({ const Value t72046 = r_36504; if (t72046.none()) goto L72044; get(t72046, NM(97), SITE(44855)); }); L72044: t72045; }), TX(2844)}), TX(2845), TX(2846), TX(2847), TX(2848), TX(2849)}); element(t72047, get(q2_36503, NM(117), SITE(44856))); })); t72042->put(NM(60), ({ const Value t72048 = made(SHAPE(730), {Value(function(w4695, "prace", 0, {r_36504, q2_36503}, 2)), Value(function(w4696, "ptip", 0, {r_36504}, 2)), Value(function(w4697, "pjob", 0, {q2_36503}, 2)), Value(function(w4698, "pcar", 0, {q2_36503}, 2)), Value(function(w4699, "phood", 0, {}, 2)), Value(function(w4700, "phorn", 0, {car3_36499}, 2))}); const Value t72049 = element(t72048, get(q2_36503, NM(117), SITE(44857))); call(t72049, t72048, nullptr, uint32_t(0)); })); t72042->put(NM(75), ({ Value t72055 = made(SHAPE(730), {listed({TX(2850), TX(2851)}), listed({TX(2852), glue({TX(2853), ({ Value t72051; t72051 = element(({ const Value t72053 = ({ const Value t72052 = r_36504; if (t72052.none()) goto L72050; get(t72052, NM(97), SITE(44858)); }); ({ const Value t72054[] = {TX(190)}; invoke(t72053, NM(45), SITE(44859), t72054, uint32_t(1)); }); }), 0.0); L72050: t72051; }), TX(2854)})}), listed({TX(2855), TX(2856)}), listed({TX(2857), TX(2858)}), listed({TX(2859), TX(2860)}), listed({TX(2861), TX(2862)})}); element(t72055, get(q2_36503, NM(117), SITE(44860))); })); t72042->put(NM(76), ({ Value t72056 = made(SHAPE(730), {listed({TX(2863), TX(2864)}), listed({TX(2865), TX(2864)}), listed({TX(2866), TX(2864)}), listed({TX(2867), TX(2864)}), listed({TX(2867), TX(2868)}), listed({TX(2869), TX(2864)})}); element(t72056, get(q2_36503, NM(117), SITE(44861))); })); Value{t72042}; }); set(s2_36498, NM(746), t72057, SITE(44862)); t72057; });
return undefined;
}
// out6 144376
Value f4701(Value s2_36515, Value id_36516, Value trip3_36517) { Globals& G = *now_; 
Value j_36518 = (!looseEqual(get(trip3_36517, NM(1841), SITE(44909)), null) ? ({ const Value t72079 = get(s2_36515, NM(391), SITE(44907)); ({ const Value t72080[] = {Value(function(w4702, "", 1, {trip3_36517}, 2))}; invoke(t72079, NM(332), SITE(44908), t72080, uint32_t(1)); }); }) : null); bool theirs_36519 = equal(({ Value t72082; t72082 = ({ const Value t72083 = j_36518; if (t72083.none()) goto L72081; get(t72083, NM(117), SITE(44910)); }); L72081: t72082; }), TX(2441)); Value c2_36520 = (theirs_36519 ? get(j_36518, NM(910), SITE(44911)) : ({ const Value t72084[] = {s2_36515, id_36516}; call(G.own7_4430, undefined, t72084, uint32_t(2)); })); double far6_36521 = Jmax(0.0, ({ const double t72085 = num(get(trip3_36517, NM(1479), SITE(44912))); truthy(t72085) ? t72085 : 0.0; }));
(void)({ const Value t72086[] = {({ const Value t72089 = c2_36520; !truthy(t72089) ? t72089 : ({ const bool t72088 = theirs_36519; t72088 ? Value(t72088) : ({ const Value t72087[] = {s2_36515, c2_36520}; call(G.ready6_4427, undefined, t72087, uint32_t(2)); }); }); }), TX(2886)}; call(G.need2_4493, undefined, t72086, uint32_t(2)); });
Value did_36522 = ({ const Value t72092 = ({ const Value t72090 = G.ROADDO_4456; ({ const Value t72091[] = {Value(function(w4703, "", 1, {}, 2))}; invoke(t72090, NM(41), SITE(44913), t72091, uint32_t(1)); }); }); ({ const Value t72093[] = {Value(function(w4704, "", 1, {trip3_36517}, 2))}; invoke(t72092, NM(4), SITE(44914), t72093, uint32_t(1)); }); }); Value at14_36523 = ({ const Value t72098 = get(trip3_36517, NM(1430), SITE(44915)); !truthy(t72098) ? t72098 : ({ Value t72095; t72095 = ({ const Value t72097 = ({ Value t72096 = G.LAND_4460; element(t72096, get(trip3_36517, NM(1430), SITE(44916))); }); if (t72097.none()) goto L72094; get(t72097, NM(1430), SITE(44917)); }); L72094: t72095; }); }); Value land_36524 = ({ const Value t72099[] = {(truthy(at14_36523) ? get(trip3_36517, NM(1430), SITE(44918)) : get(trip3_36517, NM(63), SITE(44919)))}; call(G.landOf3_4461, undefined, t72099, uint32_t(1)); }); Value price2_36525 = ({ const Value t72100[] = {s2_36515, land_36524}; call(G.fuelPrice_4462, undefined, t72100, uint32_t(2)); }); bool there2_36526 = (!!truthy(at14_36523) && (far6_36521 >= 6.0)); Value done2_36527 = ({ const Value t72101 = j_36518; !truthy(t72101) ? t72101 : Value(less(Value(far6_36521), get(j_36518, NM(1479), SITE(44920)), 3)); }); bool short_36528 = (far6_36521 < 2.0); Value feel0_36529 = ({ const Value t72102 = get(c2_36520, NM(1900), SITE(44921)); truthy(t72102) ? t72102 : Value(0.0); }); Value start3_36530 = f4782(s2_36515, c2_36520); double w0_36531 = f4664(c2_36520); Value odo0_36532 = ({ const Value t72103 = get(c2_36520, NM(1859), SITE(44922)); truthy(t72103) ? t72103 : Value(0.0); });
if (!short_36528) {
{
(void)({ const Value t72104[] = {Value(less(get(s2_36515, NM(1885), SITE(44923)), Value(0.0), 1)), TX(2773)}; call(G.need2_4493, undefined, t72104, uint32_t(2)); });
(void)({ const Value t72105[] = {s2_36515}; call(G.evening_4495, undefined, t72105, uint32_t(1)); });
}
}
double pump_36533 = (Jmax(0.0, ({ const double t72106 = num(get(trip3_36517, NM(1971), SITE(44924))); truthy(t72106) ? t72106 : 0.0; })) * num(price2_36525)); double rate_36534 = (num(({ const Value t72107[] = {(((far6_36521 > 1.0) && less(get(trip3_36517, NM(1972), SITE(44927)), Value(0.0), 1)) ? Value(((num(get(trip3_36517, NM(1972), SITE(44925))) / far6_36521) * 100.0)) : ({ const Value t72108[] = {get(c2_36520, NM(92), SITE(44926))}; call(G.thirst_4463, undefined, t72108, uint32_t(1)); })), Value((0.8 * num(({ const Value t72109[] = {get(c2_36520, NM(92), SITE(44928))}; call(G.thirst_4463, undefined, t72109, uint32_t(1)); })))), Value((1.5 * num(({ const Value t72110[] = {get(c2_36520, NM(92), SITE(44929))}; call(G.thirst_4463, undefined, t72110, uint32_t(1)); }))))}; call(G.clamp29_4329, undefined, t72107, uint32_t(3)); })) / 100.0);
Value way2_36535 = (short_36528 ? Value(far6_36521) : (there2_36526 ? Value((num(get(at14_36523, NM(1479), SITE(44930))) * 2.0)) : (truthy(done2_36527) ? get(j_36518, NM(1962), SITE(44931)) : ({ const Value t72111[] = {Value(far6_36521)}; call(G.wayOf_4466, undefined, t72111, uint32_t(1)); })))); double rest5_36536 = Jmax(0.0, (num(way2_36535) - far6_36521)); double bill_36537 = 0.0;
if (!truthy(({ const bool t72112 = theirs_36519; !t72112 ? Value(t72112) : done2_36527; }))) {
{
double room7_36551 = Jmax(0.0, (num(get(s2_36515, NM(864), SITE(44932))) - pump_36533)); double cost_36552 = ((rest5_36536 * rate_36534) * num(price2_36525));
if ((cost_36552 > room7_36551)) {
(void)(rest5_36536 = std::floor((room7_36551 / (rate_36534 * num(price2_36525)))));
}
(void)(way2_36535 = Value((far6_36521 + rest5_36536)));
(void)(bill_36537 = Jround((pump_36533 + ((rest5_36536 * rate_36534) * num(price2_36525)))));
if (truthy(bill_36537)) {
(void)f4660(s2_36515, Value((-bill_36537)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_36517, NM(1973), SITE(44933)), null) && !theirs_36519)) {
(void)({ const double t72114 = Jmax(0.0, num(({ const Value t72113[] = {Value(num(get(trip3_36517, NM(1973), SITE(44934))))}; call(G.r2_4330, undefined, t72113, uint32_t(1)); }))); set(c2_36520, NM(420), Value(t72114), SITE(44935)); t72114; });
}
double k_36539 = ({ double t72117 = ({ Value t72115 = way2_36535; (num(t72115) / G.EVENINGKM_4464); }); (t72117 * num(({ Value t72116 = G.LEVELWEAR_4374; element(t72116, get(s2_36515, NM(401), SITE(44936))); }))); });
(void)f4706(TX(1100), ({ double t72124 = ({ double t72122 = ({ double t72120 = ((0.16 * k_36539) * num(({ const Value t72118[] = {c2_36520, TX(2595)}; call(G.wearOf_4406, undefined, t72118, uint32_t(2)); }))); (t72120 * num(({ const Value t72119[] = {c2_36520}; call(G.mixWear_4419, undefined, t72119, uint32_t(1)); }))); }); (t72122 * num(({ const Value t72121 = get(c2_36520, NM(1846), SITE(44937)); truthy(t72121) ? t72121 : Value(1.0); }))); }); (t72124 * num(({ const Value t72123[] = {c2_36520}; call(G.spare3_4451, undefined, t72123, uint32_t(1)); }))); }), c2_36520);
(void)f4706(TX(2571), ({ double t72127 = ((0.12 * k_36539) * num(({ const Value t72125[] = {c2_36520, TX(242)}; call(G.wearOf_4406, undefined, t72125, uint32_t(2)); }))); (t72127 * num(({ const Value t72126[] = {c2_36520}; call(G.spare3_4451, undefined, t72126, uint32_t(1)); }))); }), c2_36520);
(void)f4706(TX(2572), (0.2 * k_36539), c2_36520);
if (truthy(get(({ Value t72128 = G.CARS4_4344; element(t72128, get(c2_36520, NM(92), SITE(44938))); }), NM(1844), SITE(44939)))) {
(void)f4706(TX(2570), (0.15 * k_36539), c2_36520);
}
(void)({ const double t72130 = Jmax(0.0, ({ Value t72129 = get(c2_36520, NM(1817), SITE(44940)); (num(t72129) - f4705(TX(1100), get(trip3_36517, NM(1817), SITE(44941)), start3_36530)); })); set(c2_36520, NM(1817), Value(t72130), SITE(44942)); t72130; });
(void)({ const double t72132 = Jmax(0.0, ({ Value t72131 = get(c2_36520, NM(1837), SITE(44943)); (num(t72131) - f4705(TX(2571), get(trip3_36517, NM(1837), SITE(44944)), start3_36530)); })); set(c2_36520, NM(1837), Value(t72132), SITE(44945)); t72132; });
if (truthy(({ const Value t72134 = get(trip3_36517, NM(1847), SITE(44946)); !truthy(t72134) ? t72134 : get(({ Value t72133 = G.CARS4_4344; element(t72133, get(c2_36520, NM(92), SITE(44947))); }), NM(1844), SITE(44948)); }))) {
(void)({ const double t72135 = 0.0; set(c2_36520, NM(1847), Value(t72135), SITE(44949)); t72135; });
}
(void)({ Value t72142 = get(c2_36520, NM(1664), SITE(44958)); ({ const double t72141 = (truthy(get(trip3_36517, NM(1974), SITE(44957))) ? 0.0 : ({ double t72140 = Jmin(num(get(get(c2_36520, NM(1664), SITE(44950)), NM(37), SITE(44951))), 1.0); Jmax(t72140, ({ double t72139 = ({ Value t72138 = get(get(c2_36520, NM(1664), SITE(44952)), NM(37), SITE(44953)); (num(t72138) - (({ Value t72137 = way2_36535; (num(t72137) / num(({ Value t72136 = G.TYREKM_4467; element(t72136, get(get(c2_36520, NM(1664), SITE(44954)), NM(9), SITE(44955))); }))); }) * 100.0)); }); (t72139 - (f4705(TX(2887), get(trip3_36517, NM(1664), SITE(44956)), start3_36530) * 0.5)); })); })); set(t72142, NM(37), Value(t72141), SITE(44959)); t72141; }); });
if (!looseEqual(get(c2_36520, NM(1859), SITE(44960)), null)) {
(void)({ const double t72144 = Jround(num(({ Value t72143 = get(c2_36520, NM(1859), SITE(44961)); add(t72143, way2_36535); }))); set(c2_36520, NM(1859), Value(t72144), SITE(44962)); t72144; });
}
Value fell_36541 = (truthy(({ const Value t72148 = ({ const bool t72147 = !theirs_36519; !t72147 ? Value(t72147) : get(c2_36520, NM(1855), SITE(44964)); }); !truthy(t72148) ? t72148 : Value((((far6_36521 > 0.05) || less(get(c2_36520, NM(1817), SITE(44965)), Value(0.0), 2)) || less(get(c2_36520, NM(1837), SITE(44966)), Value(0.0), 2))); })) ? ({ const Value t72145 = G.W7_4557; ({ const Value t72146[] = {s2_36515, c2_36520, TX(2631)}; invoke(t72145, NM(1829), SITE(44963), t72146, uint32_t(3)); }); }) : TX(26)); Value broke_36542 = (truthy(fell_36541) ? ({ const Value t72151 = get(({ Value t72149 = G.DOOMED_164; element(t72149, get(c2_36520, NM(1855), SITE(44967))); }), NM(1736), SITE(44968)); truthy(t72151) ? t72151 : get(({ Value t72150 = G.DOOMED_164; element(t72150, get(c2_36520, NM(1855), SITE(44969))); }), NM(483), SITE(44970)); }) : (less(get(c2_36520, NM(1817), SITE(44972)), Value(0.0), 2) ? TX(1100) : (less(get(c2_36520, NM(1837), SITE(44971)), Value(0.0), 2) ? TX(2571) : TX(26)))); Value lines3_36543 = Value(array()); double q2_36544 = (1.0 - std::exp(((-far6_36521) / 5.0)));
if (!short_36528) {
{
(void)({ const Value t72152[] = {c2_36520, Value((((0.16 * q2_36544) * (0.4 + (0.1 * num(lengthOf(did_36522, SITE(44973)))))) * (there2_36526 ? 1.5 : 1.0)))}; call(G.learn_4448, undefined, t72152, uint32_t(2)); });
if (!theirs_36519) {
(void)f4681(s2_36515, c2_36520, ({ double t72153 = (1.5 * num(way2_36535)); (t72153 / G.EVENINGKM_4464); }));
}
}
}
if ((less(get(c2_36520, NM(1479), SITE(44974)), Value(800.0), 0) && !short_36528)) {
{
double hard_36557 = ({ const double t72154 = num(get(trip3_36517, NM(1288), SITE(44975))); truthy(t72154) ? t72154 : 0.0; });
(void)({ const Value t72155 = c2_36520; const Value t72157 = get(t72155, NM(1479), SITE(44976)); const Value t72158 = add(t72157, Value(({ Value t72160 = way2_36535; (num(t72160) * num(({ const Value t72159[] = {Value((1.0 - (hard_36557 * 1.5)))}; call(G.clamp29_4329, undefined, t72159, uint32_t(1)); }))); }))); set(t72155, NM(1479), t72158, SITE(44977)); t72158; });
if ((hard_36557 > 0.5)) {
{
(void)({ const double t72161 = Jmax(5.0, (num(get(c2_36520, NM(1817), SITE(44978))) - 6.0)); set(c2_36520, NM(1817), Value(t72161), SITE(44979)); t72161; });
(void)({ const Value t72162 = lines3_36543; ({ const Value t72163[] = {TX(2888)}; invoke(t72162, NM(5), SITE(44980), t72163, uint32_t(1)); }); });
}
} else {
if (((hard_36557 < 0.12) && less(lengthOf(did_36522, SITE(44981)), Value(2.0), 1))) {
(void)({ const Value t72165 = add(({ const Value t72164 = get(c2_36520, NM(59), SITE(44982)); truthy(t72164) ? t72164 : Value(0.0); }), Value(1.0)); set(c2_36520, NM(59), t72165, SITE(44983)); t72165; });
}
}
if (less(get(c2_36520, NM(1479), SITE(44984)), Value(800.0), 3)) {
{
(void)({ const double t72166 = 9999.0; set(c2_36520, NM(1479), Value(t72166), SITE(44985)); t72166; });
if (less(get(c2_36520, NM(59), SITE(44986)), Value(1.0), 1)) {
{
(void)({ const double t72168 = Jmin(num(({ const Value t72167 = get(c2_36520, NM(1846), SITE(44987)); truthy(t72167) ? t72167 : Value(1.0); })), 0.9); set(c2_36520, NM(1846), Value(t72168), SITE(44988)); t72168; });
(void)({ const Value t72169 = lines3_36543; ({ const Value t72170[] = {TX(2889)}; invoke(t72169, NM(5), SITE(44989), t72170, uint32_t(1)); }); });
}
} else {
(void)({ const Value t72171 = lines3_36543; ({ const Value t72172[] = {TX(2890)}; invoke(t72171, NM(5), SITE(44990), t72172, uint32_t(1)); }); });
}
(void)({ const double t72173 = 0.0; set(c2_36520, NM(59), Value(t72173), SITE(44991)); t72173; });
}
} else {
(void)({ const Value t72174 = lines3_36543; ({ const Value t72175[] = {glue({Value(Jround((800.0 - num(get(c2_36520, NM(1479), SITE(44992)))))), TX(2891)})}; invoke(t72174, NM(5), SITE(44993), t72175, uint32_t(1)); }); });
}
}
}
Value news_36545 = Value(array());
if ((!theirs_36519 && !short_36528)) {
for (Walk t72176(get(c2_36520, NM(1838), SITE(44994))); t72176.next();) { Value x_36558 = t72176.now();
{
if (truthy(({ const Value t72178 = get(x_36558, NM(1800), SITE(44995)); truthy(t72178) ? t72178 : Value(!truthy(({ const Value t72177[] = {c2_36520, x_36558}; call(G.plain10_4457, undefined, t72177, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_36559 = ({ const Value t72180 = get(({ Value t72179 = G.FAULTS_4360; element(t72179, get(x_36558, NM(166), SITE(44996))); }), NM(887), SITE(44997)); ({ const Value t72181[] = {Value(function(w4707, "", 1, {did_36522}, 2))}; invoke(t72180, NM(8), SITE(44998), t72181, uint32_t(1)); }); }); Value was_36560 = get(x_36558, NM(1821), SITE(44999));
if (truthy(shown3_36559)) {
{
(void)({ const bool t72182 = true; set(x_36558, NM(1821), Value(t72182), SITE(45000)); t72182; });
(void)({ const Value t72186 = ({ const Value t72183[] = {({ Value t72185 = ({ const Value t72184 = get(x_36558, NM(97), SITE(45001)); truthy(t72184) ? t72184 : Value(0.0); }); add(t72185, Value((less(get(c2_36520, NM(1900), SITE(45003)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_36520, NM(1900), SITE(45002)))) / 100.0)) * Jmin(1.0, (q2_36544 * 1.3)))))); })}; call(G.r2_4330, undefined, t72183, uint32_t(1)); }); set(x_36558, NM(97), t72186, SITE(45004)); t72186; });
if (less(get(x_36558, NM(97), SITE(45005)), Value(1.0), 3)) {
{
(void)({ const bool t72187 = true; set(x_36558, NM(1800), Value(t72187), SITE(45006)); t72187; });
(void)({ const Value t72188 = news_36545; ({ const Value t72189[] = {made(SHAPE(731), {({ const Value t72190[] = {s2_36515, c2_36520, x_36558}; call(G.spell2_4459, undefined, t72190, uint32_t(3)); }), Value(1.0)})}; invoke(t72188, NM(5), SITE(45007), t72189, uint32_t(1)); }); });
}
} else {
if (!truthy(was_36560)) {
(void)({ const Value t72191 = news_36545; ({ const Value t72192[] = {made(SHAPE(732), {get(({ Value t72193 = G.FAULTS_4360; element(t72193, get(x_36558, NM(166), SITE(45008))); }), NM(110), SITE(45009))})}; invoke(t72191, NM(5), SITE(45010), t72192, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_36560) && !truthy(get(x_36558, NM(1976), SITE(45011)))) && less(get(c2_36520, NM(1900), SITE(45012)), Value(20.0), 3))) {
{
(void)({ const bool t72194 = true; set(x_36558, NM(1976), Value(t72194), SITE(45013)); t72194; });
(void)({ const Value t72195 = news_36545; ({ const Value t72196[] = {made(SHAPE(732), {get(({ Value t72197 = G.FAULTS_4360; element(t72197, get(x_36558, NM(166), SITE(45014))); }), NM(1977), SITE(45015))})}; invoke(t72195, NM(5), SITE(45016), t72196, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t72202 = ({ const bool t72200 = ((((!theirs_36519 && !truthy(broke_36542)) && less(get(c2_36520, NM(1479), SITE(45017)), Value(800.0), 3)) && less(get(c2_36520, NM(1900), SITE(45018)), Value(20.0), 3)) && (far6_36521 >= 5.0)); !t72200 ? Value(t72200) : ({ const Value t72198 = did_36522; ({ const Value t72199[] = {TX(2892)}; invoke(t72198, NM(249), SITE(45019), t72199, uint32_t(1)); }); }); }); !truthy(t72202) ? t72202 : Value(less(({ const Value t72201 = get(c2_36520, NM(1037), SITE(45020)); truthy(t72201) ? t72201 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t72204 = add(({ const Value t72203 = get(c2_36520, NM(1037), SITE(45021)); truthy(t72203) ? t72203 : Value(0.0); }), Value(1.0)); set(c2_36520, NM(1037), t72204, SITE(45022)); t72204; });
(void)({ const Value t72205 = lines3_36543; ({ const Value t72206[] = {glue({TX(2893), ({ const Value t72207[] = {Value(({ Value t72209 = element(get(({ Value t72208 = G.T3_4349; element(t72208, get(c2_36520, NM(92), SITE(45023))); }), NM(1811), SITE(45024)), 2.0); (num(t72209) * G.TRIM2_4450); })), Value(2.0)}; call(G.sec4_4335, undefined, t72207, uint32_t(2)); }), TX(2662), (less(get(c2_36520, NM(1037), SITE(45025)), Value(2.0), 1) ? TX(2894) : TX(2645))})}; invoke(t72205, NM(5), SITE(45026), t72206, uint32_t(1)); }); });
}
}
Value deed_36546 = null;
if ((there2_36526 && !truthy(broke_36542))) {
{
(void)({ Value t72212 = get(s2_36515, NM(1852), SITE(45029)); ({ const Value t72211 = made(SHAPE(733), {({ const Value t72210[] = {s2_36515}; call(G.stamp2_4429, undefined, t72210, uint32_t(1)); }), get(trip3_36517, NM(1430), SITE(45027)), get(c2_36520, NM(1), SITE(45028))}); set(t72212, NM(1978), t72211, SITE(45030)); t72211; }); });
(void)(deed_36546 = made(SHAPE(734), {Value(true), glue({TX(2895), get(at14_36523, NM(18), SITE(45031)), TX(2896)})}));
(void)({ const Value t72213[] = {s2_36515, glue({TX(2897), ({ const Value t72214[] = {get(c2_36520, NM(92), SITE(45032))}; call(G.the_4354, undefined, t72214, uint32_t(1)); }), TX(2674), get(at14_36523, NM(18), SITE(45033)), TX(2701), get(at14_36523, NM(1479), SITE(45034)), TX(2898), (equal(get(({ Value t72215 = G.CARS4_4344; element(t72215, get(c2_36520, NM(92), SITE(45035))); }), NM(9), SITE(45036)), TX(1216)) ? TX(2899) : TX(1412)), TX(2900)})}; call(G.note_4400, undefined, t72213, uint32_t(2)); });
}
} else {
if (truthy(at14_36523)) {
(void)(deed_36546 = made(SHAPE(734), {Value(false), TX(2901)}));
}
}
if (truthy(j_36518)) {
{
(void)({ const Value t72218 = ({ const Value t72216 = get(s2_36515, NM(391), SITE(45037)); ({ const Value t72217[] = {Value(function(w4708, "", 1, {j_36518}, 2))}; invoke(t72216, NM(4), SITE(45038), t72217, uint32_t(1)); }); }); set(s2_36515, NM(391), t72218, SITE(45039)); t72218; });
if (truthy(({ const Value t72219 = done2_36527; !truthy(t72219) ? t72219 : Value(!truthy(broke_36542)); }))) {
{
double hurt_36563 = f4705(TX(1100), get(trip3_36517, NM(1817), SITE(45040)), start3_36530); double lost2_36564 = ((theirs_36519 && (hurt_36563 > 5.0)) ? Jround(({ Value t72221 = get(c2_36520, NM(1927), SITE(45041)); Jmin(num(t72221), (((hurt_36563 / 100.0) * num(get(({ Value t72220 = G.CARS4_4344; element(t72220, get(c2_36520, NM(92), SITE(45042))); }), NM(1842), SITE(45043)))) * 0.5)); })) : 0.0);
(void)f4660(s2_36515, get(j_36518, NM(841), SITE(45044)), TX(2902));
(void)({ const Value t72222[] = {s2_36515, Value(0.6)}; call(G.known2_4404, undefined, t72222, uint32_t(2)); });
(void)({ const Value t72224 = add(({ const Value t72223 = get(s2_36515, NM(1979), SITE(45045)); truthy(t72223) ? t72223 : Value(0.0); }), Value(1.0)); set(s2_36515, NM(1979), t72224, SITE(45046)); t72224; });
if (equal(get(s2_36515, NM(1979), SITE(45047)), Value(1.0))) {
(void)({ const Value t72225 = lines3_36543; ({ const Value t72226[] = {TX(2903)}; invoke(t72225, NM(5), SITE(45048), t72226, uint32_t(1)); }); });
}
if (equal(get(s2_36515, NM(1979), SITE(45049)), Value(4.0))) {
(void)({ const Value t72227 = lines3_36543; ({ const Value t72228[] = {TX(2904)}; invoke(t72227, NM(5), SITE(45050), t72228, uint32_t(1)); }); });
}
if ((lost2_36564 > 20.0)) {
{
(void)f4660(s2_36515, Value((-lost2_36564)), TX(2905));
(void)({ const Value t72229 = lines3_36543; ({ const Value t72230[] = {glue({TX(2906), ({ const Value t72231[] = {Value(lost2_36564)}; call(G.money_4333, undefined, t72231, uint32_t(1)); }), TX(2645)})}; invoke(t72229, NM(5), SITE(45051), t72230, uint32_t(1)); }); });
}
}
if (truthy(get(j_36518, NM(1718), SITE(45052)))) {
{
Value m3_36565 = ({ Value t72232 = get(s2_36515, NM(1877), SITE(45053)); element(t72232, get(j_36518, NM(1718), SITE(45054))); });
(void)({ const double t72233 = Jmax(0.0, (num(get(m3_36565, NM(1944), SITE(45055))) - 1.0)); set(m3_36565, NM(1944), Value(t72233), SITE(45056)); t72233; });
if (truthy(({ const Value t72234[] = {s2_36515, Value(0.25)}; call(G.hit_4340, undefined, t72234, uint32_t(2)); }))) {
{
(void)({ const bool t72235 = true; set(m3_36565, NM(1947), Value(t72235), SITE(45057)); t72235; });
(void)({ const Value t72236 = lines3_36543; ({ const Value t72237[] = {glue({get(({ Value t72238 = G.RIVALS_4387; element(t72238, get(j_36518, NM(1718), SITE(45058))); }), NM(97), SITE(45059)), TX(2907)})}; invoke(t72236, NM(5), SITE(45060), t72237, uint32_t(1)); }); });
}
}
}
}
(void)(deed_36546 = made(SHAPE(734), {Value(true), glue({TX(2908), ({ const Value t72239[] = {get(j_36518, NM(841), SITE(45061))}; call(G.money_4333, undefined, t72239, uint32_t(1)); }), TX(2645)})}));
(void)({ const Value t72240[] = {s2_36515, (theirs_36519 ? ({ const Value t72241[] = {s2_36515, TX(2909), listed({glue({TX(2897), ({ const Value t72242[] = {get(c2_36520, NM(92), SITE(45062))}; call(G.a_4357, undefined, t72242, uint32_t(1)); }), TX(2910), ({ const Value t72243[] = {get(j_36518, NM(841), SITE(45063))}; call(G.money_4333, undefined, t72243, uint32_t(1)); }), TX(2911)}), glue({get(j_36518, NM(889), SITE(45064)), TX(2912), ({ const Value t72244[] = {get(c2_36520, NM(92), SITE(45065))}; call(G.a_4357, undefined, t72244, uint32_t(1)); }), TX(2913), get(j_36518, NM(1962), SITE(45066)), TX(2914), ({ const Value t72245[] = {get(j_36518, NM(841), SITE(45067))}; call(G.money_4333, undefined, t72245, uint32_t(1)); }), TX(2915)}), glue({TX(2916), ({ const Value t72246[] = {get(c2_36520, NM(92), SITE(45068))}; call(G.a_4357, undefined, t72246, uint32_t(1)); }), TX(2917), ({ const Value t72247[] = {get(j_36518, NM(841), SITE(45069))}; call(G.money_4333, undefined, t72247, uint32_t(1)); }), TX(2918)})})}; call(G.say2_4342, undefined, t72241, uint32_t(3)); }) : ({ const Value t72248[] = {s2_36515, TX(2919), listed({glue({TX(2920), get(j_36518, NM(149), SITE(45070)), TX(2913), get(({ Value t72249 = G.RIVALS_4387; element(t72249, get(j_36518, NM(1718), SITE(45071))); }), NM(97), SITE(45072)), TX(2606), ({ const Value t72250[] = {get(j_36518, NM(841), SITE(45073))}; call(G.money_4333, undefined, t72250, uint32_t(1)); }), TX(2921)}), glue({({ const Value t72251[] = {get(j_36518, NM(149), SITE(45074))}; call(G.cap2_4397, undefined, t72251, uint32_t(1)); }), TX(2922), get(j_36518, NM(1962), SITE(45075)), TX(2914), ({ const Value t72252[] = {get(j_36518, NM(841), SITE(45076))}; call(G.money_4333, undefined, t72252, uint32_t(1)); }), TX(2923), get(({ Value t72253 = G.RIVALS_4387; element(t72253, get(j_36518, NM(1718), SITE(45077))); }), NM(97), SITE(45078)), TX(2645)})})}; call(G.say2_4342, undefined, t72248, uint32_t(3)); })), TX(2630)}; call(G.note_4400, undefined, t72240, uint32_t(3)); });
}
} else {
{
(void)({ const Value t72254[] = {s2_36515, Value((-1.5))}; call(G.known2_4404, undefined, t72254, uint32_t(2)); });
(void)({ const double t72256 = Jmax(0.0, (num(({ const Value t72255 = get(s2_36515, NM(1979), SITE(45079)); truthy(t72255) ? t72255 : Value(0.0); })) - 3.0)); set(s2_36515, NM(1979), Value(t72256), SITE(45080)); t72256; });
(void)(deed_36546 = made(SHAPE(734), {Value(false), TX(2924)}));
if (truthy(({ const bool t72257 = theirs_36519; !t72257 ? Value(t72257) : broke_36542; }))) {
{
double b_36566 = Jround(num(get(c2_36520, NM(1927), SITE(45081))));
(void)f4660(s2_36515, Value((-b_36566)), TX(2905));
(void)({ const Value t72258 = lines3_36543; ({ const Value t72259[] = {glue({TX(2783), broke_36542, TX(2925), ({ const Value t72260[] = {Value(b_36566)}; call(G.money_4333, undefined, t72260, uint32_t(1)); }), TX(2926)})}; invoke(t72258, NM(5), SITE(45082), t72259, uint32_t(1)); }); });
}
}
(void)({ const Value t72261[] = {s2_36515, (theirs_36519 ? glue({TX(2927), ({ const Value t72262[] = {get(c2_36520, NM(92), SITE(45083))}; call(G.a_4357, undefined, t72262, uint32_t(1)); }), TX(2928)}) : glue({get(({ Value t72263 = G.RIVALS_4387; element(t72263, get(j_36518, NM(1718), SITE(45084))); }), NM(97), SITE(45085)), TX(2929), get(j_36518, NM(149), SITE(45086)), TX(2645)})), TX(2598)}; call(G.note_4400, undefined, t72261, uint32_t(3)); });
}
}
}
}
if ((!theirs_36519 && !short_36528)) {
{
Value t_36567 = ({ const Value t72264 = G.W7_4557; ({ const Value t72265[] = {s2_36515, c2_36520}; invoke(t72264, NM(1106), SITE(45087), t72265, uint32_t(2)); }); });
if (truthy(t_36567)) {
(void)({ const Value t72266 = lines3_36543; ({ const Value t72267[] = {t_36567}; invoke(t72266, NM(5), SITE(45088), t72267, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t72268 = broke_36542; !truthy(t72268) ? t72268 : Value(!theirs_36519); }))) {
{
(void)f4660(s2_36515, Value((-G.TOW2_4383)), TX(2905));
(void)({ const Value t72269 = lines3_36543; ({ const Value t72270[] = {glue({({ const Value t72271 = fell_36541; truthy(t72271) ? t72271 : glue({TX(2783), broke_36542, TX(2930)}); }), TX(2931), ({ const Value t72272[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t72272, uint32_t(1)); }), TX(2645)})}; invoke(t72269, NM(5), SITE(45089), t72270, uint32_t(1)); }); });
if (!truthy(fell_36541)) {
(void)({ const Value t72273[] = {s2_36515, glue({TX(2783), broke_36542, TX(2588), ({ const Value t72274[] = {get(c2_36520, NM(92), SITE(45090))}; call(G.the_4354, undefined, t72274, uint32_t(1)); }), TX(2932), ({ const Value t72275[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t72275, uint32_t(1)); }), TX(2933)}), TX(2598)}; call(G.note_4400, undefined, t72273, uint32_t(3)); });
}
}
}
bool dog3_36547 = less(get(get(s2_36515, NM(1852), SITE(45091)), NM(1980), SITE(45092)), Value(0.0), 1);
if ((((!truthy(j_36518) && !truthy(broke_36542)) && !short_36528) && !truthy(at14_36523))) {
{
Value named_36568 = ({ const Value t72276 = news_36545; ({ const Value t72277[] = {Value(function(w4709, "", 1, {}, 2))}; invoke(t72276, NM(332), SITE(45093), t72277, uint32_t(1)); }); });
if (truthy(named_36568)) {
(void)({ const Value t72278[] = {s2_36515, glue({TX(2897), Value(Jround(num(way2_36535))), TX(2934), get(named_36568, NM(104), SITE(45094))}), TX(2630)}; call(G.note_4400, undefined, t72278, uint32_t(3)); });
} else {
if (truthy(({ const Value t72279[] = {s2_36515, Value(0.4)}; call(G.hit_4340, undefined, t72279, uint32_t(2)); }))) {
(void)({ const Value t72280[] = {s2_36515, ({ const Value t72281[] = {s2_36515, TX(2631), ({ Arr* t72282 = array(4); t72282->push(glue({TX(2935), ({ const Value t72283[] = {get(c2_36520, NM(92), SITE(45095))}; call(G.the_4354, undefined, t72283, uint32_t(1)); }), TX(2936), Value(Jround(num(way2_36535))), TX(2937)})); t72282->push(glue({Value(Jround(num(way2_36535))), TX(2938)})); t72282->push(glue({TX(2939), ({ const Value t72284[] = {get(c2_36520, NM(92), SITE(45096))}; call(G.The_4355, undefined, t72284, uint32_t(1)); }), TX(2940)})); spread(t72282, (dog3_36547 ? listed({TX(2941), TX(2942)}) : Value(array()))); Value{t72282}; })}; call(G.say2_4342, undefined, t72281, uint32_t(3)); })}; call(G.note_4400, undefined, t72280, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t72286 = (((!short_36528 && !truthy(broke_36542)) && !truthy(get(s2_36515, NM(746), SITE(45097)))) && less(get(trip3_36517, NM(1971), SITE(45098)), Value(1.0), 1)); !t72286 ? Value(t72286) : ({ const Value t72285[] = {s2_36515, Value(0.5)}; call(G.hit_4340, undefined, t72285, uint32_t(2)); }); }))) {
(void)f4689(s2_36515, c2_36520);
}
if (((short_36528 && !truthy(broke_36542)) && !truthy(bill_36537))) {
return undefined;
}
(void)({ const Value t72300 = made(SHAPE(735), {Value(1.0), get(c2_36520, NM(92), SITE(45099)), (theirs_36519 ? TX(2943) : (there2_36526 ? TX(2944) : TX(2945))), ({ const Value t72287[] = {get(s2_36515, NM(1949), SITE(45100))}; call(G.added_4401, undefined, t72287, uint32_t(1)); }), ({ const Value t72288[] = {Value(far6_36521)}; call(G.r2_4330, undefined, t72288, uint32_t(1)); }), Value(Jround(num(way2_36535))), did_36522, feel0_36529, (theirs_36519 ? null : get(c2_36520, NM(1900), SITE(45101))), news_36545, lines3_36543, deed_36546, ({ const Value t72289 = get(c2_36520, NM(1859), SITE(45102)); truthy(t72289) ? t72289 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_36531 - f4664(c2_36520))))), Value((({ Value t72292 = ({ const Value t72290[] = {c2_36520}; call(G.feelAt_4447, undefined, t72290, uint32_t(1)); }); less(t72292, ({ const Value t72291[] = {made(SHAPE(736), {feel0_36529})}; call(G.feelAt_4447, undefined, t72291, uint32_t(1)); }), 1); }) && !theirs_36519)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t72294; t72294 = ({ const Value t72299 = ({ Value t72298 = G.SITS2_4486; element(t72298, ({ Value t72296; t72296 = ({ const Value t72297 = get(s2_36515, NM(746), SITE(45103)); if (t72297.none()) goto L72295; get(t72297, NM(117), SITE(45104)); }); L72295: t72296; })); }); if (t72299.none()) goto L72293; get(t72299, NM(391), SITE(45105)); }); L72293: t72294; }), Value(1.0)))}); set(s2_36515, NM(1935), t72300, SITE(45106)); t72300; });
return undefined;
}
// finish 144729
Value f4739(Value s2_36681, Value car3_36682, Value what_36683, Value chance_36684, Value who4_36685) { Globals& G = *now_; 
Value c2_36686 = ({ Value t72630 = G.CARS4_4344; element(t72630, get(car3_36682, NM(92), SITE(45394))); }); Value f3_36687 = element(G.FAULTS_4360, what_36683); Value bad_36688 = ({ const Value t72631[] = {s2_36681, chance_36684}; call(G.hit_4340, undefined, t72631, uint32_t(2)); }); double top2_36689 = (truthy(bad_36688) ? 80.0 : 97.0);
Value t_36690 = TX(26);
Value g_36691 = ({ const Value t72637 = ({ Value t72633; t72633 = ({ const Value t72636 = ({ const Value t72634 = get(car3_36682, NM(1838), SITE(45395)); ({ const Value t72635[] = {Value(function(w4740, "", 1, {what_36683}, 2))}; invoke(t72634, NM(332), SITE(45396), t72635, uint32_t(1)); }); }); if (t72636.none()) goto L72632; get(t72636, NM(201), SITE(45397)); }); L72632: t72633; }); !t72637.none() ? t72637 : Value(1.0); });
if (truthy(({ const Value t72638 = listed({TX(2988), TX(2979), TX(2978)}); ({ const Value t72639[] = {what_36683}; invoke(t72638, NM(249), SITE(45398), t72639, uint32_t(1)); }); }))) {
(void)({ const double t72640 = 0.0; set(car3_36682, NM(1037), Value(t72640), SITE(45399)); t72640; });
}

if (truthy(f3_36687)) {
{
(void)({ const Value t72643 = ({ const Value t72641 = get(car3_36682, NM(1838), SITE(45400)); ({ const Value t72642[] = {Value(function(w4743, "", 1, {what_36683}, 2))}; invoke(t72641, NM(4), SITE(45401), t72642, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72643, SITE(45402)); t72643; });
if (equal(what_36683, TX(2592))) {
(void)({ const double t72644 = top2_36689; set(car3_36682, NM(1845), Value(t72644), SITE(45403)); t72644; });
}
if (equal(what_36683, TX(1210))) {
(void)({ const double t72645 = top2_36689; set(car3_36682, NM(1847), Value(t72645), SITE(45404)); t72645; });
}
if (equal(what_36683, TX(2820))) {
(void)({ const double t72647 = Jround(({ Value t72646 = get(car3_36682, NM(1817), SITE(45405)); Jmax(num(t72646), (44.0 + (18.0 * num(g_36691)))); })); set(car3_36682, NM(1817), Value(t72647), SITE(45406)); t72647; });
}
(void)(t_36690 = glue({get(f3_36687, NM(18), SITE(45407)), TX(2989)}));
}
}
if (equal(what_36683, TX(2988))) {
{
(void)f4741(TX(2595), car3_36682);
(void)({ const double t72649 = Jround(({ Value t72648 = get(car3_36682, NM(1817), SITE(45408)); Jmax(num(t72648), (truthy(bad_36688) ? 66.0 : 80.0)); })); set(car3_36682, NM(1817), Value(t72649), SITE(45409)); t72649; });
if (!equal(get(c2_36686, NM(9), SITE(45410)), TX(1149))) {
(void)({ const double t72650 = Jmax(0.0, Jmin(num(get(car3_36682, NM(1479), SITE(45411))), 550.0)); set(car3_36682, NM(1479), Value(t72650), SITE(45412)); t72650; });
}
(void)(t_36690 = (equal(get(c2_36686, NM(9), SITE(45413)), TX(1149)) ? TX(2990) : TX(2991)));
}
}
if (equal(what_36683, TX(2979))) {
{
(void)f4741(TX(2595), car3_36682);
(void)({ const double t72651 = (truthy(bad_36688) ? 88.0 : 100.0); set(car3_36682, NM(1817), Value(t72651), SITE(45414)); t72651; });
(void)({ const double t72652 = (equal(get(c2_36686, NM(9), SITE(45415)), TX(1149)) ? 9999.0 : 0.0); set(car3_36682, NM(1479), Value(t72652), SITE(45416)); t72652; });
(void)({ const Value t72653 = null; set(car3_36682, NM(562), t72653, SITE(45417)); t72653; });
(void)(t_36690 = (equal(get(c2_36686, NM(9), SITE(45418)), TX(1149)) ? TX(2992) : TX(2993)));
}
}
if (equal(what_36683, TX(2978))) {
{
(void)f4741(TX(2595), car3_36682);
(void)eraseName(car3_36682, NM(1888));
(void)({ const Value t72654 = null; set(car3_36682, NM(562), t72654, SITE(45419)); t72654; });
(void)({ const double t72656 = Jround(num(({ const Value t72655[] = {s2_36681, Value(42.0), Value(78.0)}; call(G.between5_4339, undefined, t72655, uint32_t(3)); }))); set(car3_36682, NM(1817), Value(t72656), SITE(45420)); t72656; });
(void)({ const double t72657 = 9999.0; set(car3_36682, NM(1479), Value(t72657), SITE(45421)); t72657; });
if (truthy(({ const Value t72658[] = {s2_36681, Value(0.3)}; call(G.hit_4340, undefined, t72658, uint32_t(2)); }))) {
(void)({ const Value t72659 = get(car3_36682, NM(1838), SITE(45422)); ({ const Value t72660[] = {made(SHAPE(667), {({ const Value t72661[] = {s2_36681, (truthy(({ const Value t72662 = get(get(G.FAULTS_4360, NM(1756), SITE(45423)), NM(267), SITE(45424)); ({ const Value t72663[] = {({ const Value t72664[] = {get(car3_36682, NM(92), SITE(45425))}; call(G.engineOf_161, undefined, t72664, uint32_t(1)); })}; invoke(t72662, NM(249), SITE(45426), t72663, uint32_t(1)); }); })) ? listed({TX(2994), TX(2820)}) : listed({TX(2995), TX(2996), TX(753), TX(2820)}))}; call(G.pick4_4338, undefined, t72661, uint32_t(2)); }), Value(false)})}; invoke(t72659, NM(5), SITE(45427), t72660, uint32_t(1)); }); });
}
if (truthy(({ const Value t72665[] = {car3_36682, TX(2820)}; call(G.has6_4405, undefined, t72665, uint32_t(2)); }))) {
(void)({ const double t72666 = Jmin(num(get(car3_36682, NM(1817), SITE(45428))), 40.0); set(car3_36682, NM(1817), Value(t72666), SITE(45429)); t72666; });
}
(void)(t_36690 = TX(2997));
}
}
if (equal(what_36683, TX(242))) {
{
(void)f4741(TX(242), car3_36682);
(void)({ const double t72667 = top2_36689; set(car3_36682, NM(1837), Value(t72667), SITE(45430)); t72667; });
(void)(t_36690 = TX(2998));
}
}
if (equal(what_36683, TX(2572))) {
{
(void)f4741(TX(2756), car3_36682);
(void)({ const double t72668 = top2_36689; set(car3_36682, NM(1845), Value(t72668), SITE(45431)); t72668; });
(void)(t_36690 = TX(2999));
}
}
if (equal(what_36683, TX(2570))) {
{
(void)f4741(TX(2596), car3_36682);
(void)({ const double t72669 = top2_36689; set(car3_36682, NM(1847), Value(t72669), SITE(45432)); t72669; });
(void)(t_36690 = TX(3000));
}
}
if (equal(what_36683, TX(1436))) {
{
(void)({ const double t72672 = ({ Value t72671 = get(car3_36682, NM(32), SITE(45433)); Jmax(num(t72671), (truthy(({ const bool t72670 = equal(who4_36685, TX(2730)); t72670 ? Value(t72670) : bad_36688; })) ? 78.0 : 92.0)); }); set(car3_36682, NM(32), Value(t72672), SITE(45434)); t72672; });
(void)({ const Value t72675 = ({ const Value t72673 = get(car3_36682, NM(1838), SITE(45435)); ({ const Value t72674[] = {Value(function(w4744, "", 1, {}, 2))}; invoke(t72673, NM(4), SITE(45436), t72674, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72675, SITE(45437)); t72675; });
(void)(t_36690 = TX(3001));
}
}
if (truthy(({ const Value t72676 = listed({TX(2988), TX(2979), TX(2978)}); ({ const Value t72677[] = {what_36683}; invoke(t72676, NM(249), SITE(45438), t72677, uint32_t(1)); }); }))) {
(void)({ const double t72678 = (equal(who4_36685, TX(2732)) ? 0.8 : ((equal(who4_36685, TX(2726)) && less(get(s2_36681, NM(1899), SITE(45439)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_36682, NM(1846), Value(t72678), SITE(45440)); t72678; });
}
if (truthy(bad_36688)) {
(void)({ const Value t72679 = get(car3_36682, NM(1838), SITE(45441)); ({ const Value t72680[] = {made(SHAPE(667), {TX(3002), Value(false)})}; invoke(t72679, NM(5), SITE(45442), t72680, uint32_t(1)); }); });
}
(void)({ const Value t72681[] = {s2_36681, who4_36685, get(car3_36682, NM(92), SITE(45443)), ({ const Value t72685 = ({ Value t72683; t72683 = ({ const Value t72684 = element(G.JOBS_4487, what_36683); if (t72684.none()) goto L72682; get(t72684, NM(18), SITE(45444)); }); L72682: t72683; }); truthy(t72685) ? t72685 : get(f3_36687, NM(18), SITE(45445)); }), ({ const Value t72686 = element(G.BENCH2_4489, what_36683); truthy(t72686) ? t72686 : listed({TX(3003)}); }), Value((5.0 + (3.0 * num(({ const Value t72687 = listed({TX(2979), TX(2978), TX(242), TX(1436)}); ({ const Value t72688[] = {what_36683}; invoke(t72687, NM(249), SITE(45446), t72688, uint32_t(1)); }); }))))), bad_36688}; call(G.show2_4490, undefined, t72681, uint32_t(7)); });
return t_36690;
}
// function 145882
Value w4784(const Call& c) { Globals& G = *now_; (void)c;     Value m3_36826 = c[0]; Value x_36827 = c[1]; 
return Value((num(m3_36826) / ({ Value t73230 = ((equal(get(({ Value t73227 = G.FAULTS_4360; element(t73227, get(x_36827, NM(166), SITE(45979))); }), NM(1736), SITE(45980)), TX(2595)) || equal(get(({ Value t73228 = G.FAULTS_4360; element(t73228, get(x_36827, NM(166), SITE(45981))); }), NM(1736), SITE(45982)), TX(2596))) ? get(({ Value t73226 = G.FAULTS_4360; element(t73226, get(x_36827, NM(166), SITE(45977))); }), NM(460), SITE(45978)) : Value(1.0)); Jpow(num(t73230), (3.0 * num(({ const Value t73229 = get(x_36827, NM(201), SITE(45983)); !t73229.none() ? t73229 : Value(1.0); })))); })));
}
// function 146413
Value w4822(const Call& c) { (void)c;     Value x_37006 = c[0]; 
return get(x_37006, NM(1961), SITE(46956));
}
// function 147427
Value w4898(const Call& c) { (void)c;     Value __37252 = c[0]; Value q2_37253 = c[1]; 
return q2_37253;
}
// hang2 147549
Value f4907(Value id_37312, Value f3_37313, Value o_37314, Value p_37283, Value X_37278, Value B12_37282, Value k_37277, Value P14_37275) { if (missing(o_37314)) o_37314 = Value(object()); 
Value q2_37315 = f4906(id_37312, P14_37275);
if (truthy(q2_37315)) {
(void)({ const Value t74972 = p_37283; ({ const Value t74973[] = {({ const Value t74974[] = {get(q2_37315, NM(0), SITE(47597))}; call(X_37278, undefined, t74974, uint32_t(1)); }), Value((num(B12_37282) - (num(get(q2_37315, NM(33), SITE(47598))) * num(k_37277)))), f3_37313, o_37314}; invoke(t74972, NM(6), SITE(47599), t74973, uint32_t(4)); }); });
}
return undefined;
}
// function 147553
Value w4908(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37316 = c[0]; 
return f4943(p2_37316);
}
// function 148910
Value w5037(const Call& c) { (void)c;     Value p2_37746 = c[0]; 
(void)({ const Value t75873 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3748)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3585)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3749)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3750)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3751)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3752)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3753)})}); ({ const Value t75874[] = {Value(function(w5038, "", 2, {p2_37746}, 2))}; invoke(t75873, NM(12), SITE(48157), t75874, uint32_t(1)); }); });
return undefined;
}
// function 148919
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37752 = c[0]; 
(void)({ const Value t75887 = p2_37752; ({ const Value t75888[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3733)}; invoke(t75887, NM(108), SITE(48163), t75888, uint32_t(5)); }); });
(void)({ const Value t75889 = p2_37752; ({ const Value t75890[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3760)}; invoke(t75889, NM(108), SITE(48164), t75890, uint32_t(5)); }); });
(void)({ const Value t75891 = p2_37752; ({ const Value t75892[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3761), Value(0.0)}; invoke(t75891, NM(599), SITE(48165), t75892, uint32_t(6)); }); });
Value C4_37753 = TX(3762); Value q3_37754 = ({ const Value t75895 = ({ Value t75894 = G.SAID_4664; element(t75894, ({ const Value t75893 = get(s2_37676, NM(2097), SITE(48166)); !t75893.none() ? t75893 : Value(0.0); })); }); ({ const Value t75896[] = {TX(477)}; invoke(t75895, NM(45), SITE(48167), t75896, uint32_t(1)); }); });
(void)({ const Value t75897 = p2_37752; ({ const Value t75898[] = {element(q3_37754, 0.0), Value(0.43), Value(0.45), Value(0.095), C4_37753}; invoke(t75897, NM(104), SITE(48168), t75898, uint32_t(5)); }); });
(void)({ const Value t75899 = p2_37752; ({ const Value t75900[] = {element(q3_37754, 1.0), Value(0.43), Value(0.33), Value(0.095), C4_37753}; invoke(t75899, NM(104), SITE(48169), t75900, uint32_t(5)); }); });
(void)({ const Value t75901 = p2_37752; ({ const Value t75902[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3763), Value(0.008)}; invoke(t75901, NM(168), SITE(48170), t75902, uint32_t(3)); }); });
(void)({ const Value t75903 = p2_37752; ({ const Value t75904[] = {TX(3764), Value(0.2), Value(0.17), Value(0.06), TX(3765)}; invoke(t75903, NM(104), SITE(48171), t75904, uint32_t(5)); }); });
(void)({ const Value t75905 = p2_37752; ({ const Value t75906[] = {TX(3766), Value(0.2), Value(0.1), Value(0.06), TX(3765)}; invoke(t75905, NM(104), SITE(48172), t75906, uint32_t(5)); }); });
(void)({ const Value t75907 = p2_37752; ({ const Value t75908[] = {TX(3767), Value(0.2), Value(0.03), Value(0.06), TX(3765)}; invoke(t75907, NM(104), SITE(48173), t75908, uint32_t(5)); }); });
{ double n3_37755 = 0.0;
for (; ({ double t75911 = n3_37755; less(Value(t75911), ({ const Value t75910 = get(s2_37676, NM(2098), SITE(48174)); truthy(t75910) ? t75910 : Value(1.0); }), 0); }); (n3_37755 = (n3_37755 + 1.0))) {
{
double a2_37756 = ({ double t75912 = (0.46 + (n3_37755 * 0.035)); (t75912 + (double(i32((n3_37755 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_37755, 5.0) == 4.0)) {
(void)({ const Value t75913 = p2_37752; ({ const Value t75914[] = {listed({listed({Value((a2_37756 - 0.13)), Value(0.07)}), listed({Value((a2_37756 - 0.02)), Value(0.15)})}), C4_37753, Value(0.008)}; invoke(t75913, NM(168), SITE(48175), t75914, uint32_t(3)); }); });
} else {
(void)({ const Value t75915 = p2_37752; ({ const Value t75916[] = {listed({listed({Value(a2_37756), Value(0.06)}), listed({Value((a2_37756 + 0.004)), Value(0.16)})}), C4_37753, Value(0.008)}; invoke(t75915, NM(168), SITE(48176), t75916, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t75917 = p2_37752; ({ const Value t75918[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3768)}; invoke(t75917, NM(108), SITE(48177), t75918, uint32_t(5)); }); });
(void)({ const Value t75919 = p2_37752; ({ const Value t75920[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3769)}; invoke(t75919, NM(108), SITE(48178), t75920, uint32_t(5)); }); });
return undefined;
}
// function 149367
Value w5077(const Call& c) { (void)c;     Value p3_37854 = c[0]; 
(void)({ const Value t76176 = p3_37854; ({ const Value t76177[] = {TX(3824), TX(3825)}; invoke(t76176, NM(766), SITE(48316), t76177, uint32_t(2)); }); });
(void)({ const Value t76178 = p3_37854; ({ const Value t76179[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3826)}; invoke(t76178, NM(599), SITE(48317), t76179, uint32_t(5)); }); });
return undefined;
}
// at 149421
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37885 = num(c.fn->held_()[0]); const Value clear2_37886 = c.fn->held_()[1]; const Value G15_37883 = c.fn->held_()[2]; const Value d_37884 = c.fn->held_()[3]; const Value mx_37888 = c.fn->held_()[4];  Value t_37889 = c[0]; 
Value y_37890 = ({ const Value t76236[] = {Value(y02_37885), clear2_37886, ({ const Value t76237[] = {t_37889, Value(0.25), Value(2.7)}; call(G.S17_4636, undefined, t76237, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76236, uint32_t(3)); }); Value x_37891 = ({ Value t76240 = get(G15_37883, NM(1842), SITE(48346)); add(t76240, Value(({ double t76239 = (num(d_37884) * 1.0); (t76239 * num(({ const Value t76238[] = {t_37889, Value(3.0), Value(4.4)}; call(G.S17_4636, undefined, t76238, uint32_t(3)); }))); }))); }); double pull2_37892 = (truthy(({ const Value t76241[] = {t_37889, Value(0.25), Value(2.7)}; call(G.on4_4637, undefined, t76241, uint32_t(3)); })) ? 1.0 : 0.0); double sw_37893 = (less(t_37889, Value(3.0), 1) ? ({ double t76242 = (0.04 * std::sin(((num(t_37889) - 3.0) * 5.0))); (t76242 * std::exp(((-(num(t_37889) - 3.0)) * 0.7))); }) : 0.0); Value m3_37894 = ({ Value t76243 = listed({listed({Value(0.0), mx_37888, TX(3827)}), listed({Value(2.9), mx_37888, TX(3827)}), listed({Value(4.4), add(mx_37888, Value((num(d_37884) * 0.35))), TX(752)})}); f4980(t_37889, TX(2731), t76243, made(SHAPE(177), {Value((-num(d_37884)))})); });
if (less(t_37889, Value(2.8), 0)) {
(void)({ const Value t76244[] = {m3_37894, Value((({ double t76245 = (num(get(G15_37883, NM(1842), SITE(48347))) * num(d_37884)); Jmax(t76245, ((num(mx_37888) * num(d_37884)) - 0.55)); }) * num(d_37884))), t_37889}; call(G.haul2_4689, undefined, t76244, uint32_t(3)); });
}
if (truthy(({ const Value t76246[] = {t_37889, Value(2.9), Value(4.4)}; call(G.on4_4637, undefined, t76246, uint32_t(3)); }))) {
{
(void)({ const double t76247 = (-num(d_37884)); set(m3_37894, NM(96), Value(t76247), SITE(48348)); t76247; });
(void)({ const double t76248 = (((-(num(get(m3_37894, NM(0), SITE(48349))) - num(mx_37888))) * num(d_37884)) / 0.42); set(m3_37894, NM(93), Value(t76248), SITE(48350)); t76248; });
(void)({ const double t76249 = 1.0; set(m3_37894, NM(619), Value(t76249), SITE(48351)); t76249; });
(void)({ const Value t76250 = made(SHAPE(79), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_37894, NM(614), t76250, SITE(48352)); t76250; });
}
}
return made(SHAPE(824), {made(SHAPE(825), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_37894}), listed({({ const Value t76251[] = {G15_37883, get(G15_37883, NM(92), SITE(48353)), y_37890, x_37891, get(G15_37883, NM(186), SITE(48354)), t_37889, Value(pull2_37892), made(SHAPE(826), {Value(sw_37893)}), d_37884}; call(G.slung_4688, undefined, t76251, uint32_t(9)); })}), (truthy(pull2_37892) ? listed({({ const Value t76252[] = {add(x_37891, Value((num(d_37884) * 0.1))), Value((({ double t76253 = (num(get(G15_37883, NM(1842), SITE(48355))) * num(d_37884)); Jmax(t76253, ((num(mx_37888) * num(d_37884)) - 0.55)); }) * num(d_37884))), t_37889}; call(G.handchain_4691, undefined, t76252, uint32_t(3)); })}) : Value(array()))});
}
// function 149825
Value w5116(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1];  Value p2_38025 = c[0]; 
(void)({ const Value t76624 = p2_38025; ({ const Value t76625[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3866)}; invoke(t76624, NM(108), SITE(48564), t76625, uint32_t(5)); }); });
for (Walk t76626(listed({Value(0.5), Value(2.2)})); t76626.next();) { Value a2_38026 = t76626.now();
(void)({ const Value t76627 = p2_38025; ({ const Value t76628[] = {a2_38026, Value(2.7), Value(0.07), TX(3726)}; invoke(t76627, NM(94), SITE(48565), t76628, uint32_t(4)); }); });
}
(void)({ const Value t76629 = p2_38025; ({ const Value t76630[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t76631[] = {get(D9_37961, NM(839), SITE(48566))}; call(dim10_37963, undefined, t76631, uint32_t(1)); })}; invoke(t76629, NM(108), SITE(48567), t76630, uint32_t(5)); }); });
{ double a2_38027 = 0.0;
for (; (a2_38027 < 2.7); (void)(a2_38027 = (a2_38027 + 0.27))) {
(void)({ const Value t76633 = p2_38025; ({ const Value t76634[] = {listed({listed({Value(a2_38027), Value(0.0)}), listed({Value(a2_38027), Value(2.66)})}), TX(3511), Value(0.012)}; invoke(t76633, NM(168), SITE(48568), t76634, uint32_t(3)); }); });
} }
for (Walk t76635(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t76635.next();) { const Value t76636 = listOf(t76635.now()); Value a2_38028 = element(t76636, 0.0); Value b_38029 = element(t76636, 1.0); Value c2_38030 = element(t76636, 2.0); Value e_38031 = element(t76636, 3.0);
(void)({ const Value t76637 = p2_38025; ({ const Value t76638[] = {listed({listed({a2_38028, b_38029}), listed({c2_38030, e_38031})}), ({ const Value t76639[] = {get(D9_37961, NM(1037), SITE(48569))}; call(dim10_37963, undefined, t76639, uint32_t(1)); }), Value(0.1)}; invoke(t76637, NM(168), SITE(48570), t76638, uint32_t(3)); }); });
}
for (Walk t76640(listed({Value(0.06), Value(1.33), Value(2.6)})); t76640.next();) { Value y_38032 = t76640.now();
(void)({ const Value t76641 = p2_38025; ({ const Value t76642[] = {listed({listed({Value(0.04), y_38032}), listed({Value(2.66), y_38032})}), ({ const Value t76643[] = {get(D9_37961, NM(1037), SITE(48571))}; call(dim10_37963, undefined, t76643, uint32_t(1)); }), Value(0.1)}; invoke(t76641, NM(168), SITE(48572), t76642, uint32_t(3)); }); });
}
return undefined;
}
// function 152109
Value w5345(const Call& c) { (void)c;   const bool second2_38682 = truthy(c.fn->held_()[0]); const Value lx2_38686 = c.fn->held_()[1]; const Value t_38680 = c.fn->held_()[2]; const Value up6_38684 = c.fn->held_()[3]; const bool off3_38685 = truthy(c.fn->held_()[4]); const Value P14_38671 = c.fn->held_()[5];  Value p_38691 = c[0]; 
if (second2_38682) {
{
(void)({ const Value t78414 = p_38691; ({ const Value t78415[] = {lx2_38686, Value(0.0), Value(function(w5346, "", 1, {t_38680, up6_38684, Value(off3_38685)}, 2))}; invoke(t78414, NM(410), SITE(49567), t78415, uint32_t(3)); }); });
(void)({ const Value t78416 = p_38691; ({ const Value t78417[] = {Value((num(get(P14_38671, NM(110), SITE(49568))) - 1.55)), Value(0.0), Value(function(w5349, "", 1, {}, 2))}; invoke(t78416, NM(410), SITE(49569), t78417, uint32_t(3)); }); });
(void)({ const Value t78418 = p_38691; ({ const Value t78419[] = {Value((num(get(P14_38671, NM(110), SITE(49570))) - 2.35)), Value(0.0), Value(function(w5350, "", 1, {}, 2))}; invoke(t78418, NM(410), SITE(49571), t78419, uint32_t(3)); }); });
}
}
return undefined;
}
// function 152489
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const double from3_38989 = num(c.fn->held_()[0]);  Value n4_38994 = c[0]; 
return listed({Value(((from3_38989 + 0.02) + (num(n4_38994) * G.NUT2_4834))), (less(n4_38994, Value(4.0), 0) ? TX(4246) : TX(4244))});
}
// function 152677
Value w5472(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39165 = c.fn->held_()[0];  Value p2_39174 = c[0]; 
return ({ const Value t79312[] = {p2_39174, made(SHAPE(930), {Value(less(t_39165, Value(2.18), 1)), Value((less(t_39165, Value(2.1), 0) ? (num(t_39165) * 9.0) : (num(t_39165) * 3.0)))})}; call(G.turbo_1358, undefined, t79312, uint32_t(2)); });
}
// function 152723
Value w5487(const Call& c) { (void)c;   const bool gas_39210 = truthy(c.fn->held_()[0]);  Value p2_39218 = c[0]; 
if (gas_39210) {
{
(void)({ const Value t79390 = p2_39218; ({ const Value t79391[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t79392 = p2_39218; ({ const Value t79393[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4261)}), listed({Value(0.6), TX(1717)}), listed({Value(1.0), TX(4262)})}; invoke(t79392, NM(201), SITE(50151), t79393, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t79390, NM(108), SITE(50152), t79391, uint32_t(7)); }); });
(void)({ const Value t79394 = p2_39218; ({ const Value t79395[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3582)}; invoke(t79394, NM(108), SITE(50153), t79395, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t79396 = p2_39218; ({ const Value t79397[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1611), Value(1.0), Value(0.015)}; invoke(t79396, NM(108), SITE(50154), t79397, uint32_t(7)); }); });
(void)({ const Value t79398 = p2_39218; ({ const Value t79399[] = {Value(0.03), Value(0.005), Value(0.03), TX(326)}; invoke(t79398, NM(94), SITE(50155), t79399, uint32_t(4)); }); });
(void)({ const Value t79400 = p2_39218; ({ const Value t79401[] = {TX(4264), Value(0.0), TX(3720), Value(0.014)}; invoke(t79400, NM(766), SITE(50156), t79401, uint32_t(4)); }); });
}
}
return undefined;
}
// at 155453
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39666 = c.fn->held_()[0]; const Value b_39667 = c.fn->held_()[1]; const double cut3_39668 = num(c.fn->held_()[2]); const Value e_39665 = c.fn->held_()[3];  Value t_39671 = c[0]; 
double j_39672 = (0.006 * std::sin((num(t_39671) * 88.0))); Value men_39673 = listed({made(SHAPE(878), {TX(2726), a2_39666, Value((-1.0)), (less(t_39671, Value(4.0), 0) ? TX(931) : TX(806)), t_39671}), made(SHAPE(878), {TX(4084), add(a2_39666, Value(1.2)), Value((-1.0)), (less(t_39671, Value(3.2), 0) ? TX(752) : TX(4109)), t_39671})});
if (!equal(b_39667, TX(2726))) {
(void)({ const Value t80215 = men_39673; ({ const Value t80216[] = {made(SHAPE(968), {b_39667, add(a2_39666, Value(0.56)), Value((-1.0)), (less(t_39671, Value(3.4), 0) ? TX(931) : TX(806)), Value(Jmax(0.0, (num(t_39671) - 3.4))), Value(1.0)})}; invoke(t80215, NM(5), SITE(50770), t80216, uint32_t(1)); }); });
}
return made(SHAPE(971), {made(SHAPE(972), {Value(1.0), Value(true), Value(j_39672)}), men_39673, made(SHAPE(854), {({ const Value t80217[] = {t_39671, Value((cut3_39668 - 0.4)), Value((cut3_39668 + 1.0))}; call(G.S35_4943, undefined, t80217, uint32_t(3)); })}), Value(function(w5591, "fx", 2, {t_39671, e_39665}, 2))});
}
// filmOf3 155610
Value f5624(Value a2_39802, Value s2_39803, Value n3_39804, Value coat3_39805, Value classes_39806, Value show3_39807, Value homeOf2_39808) { 
Value w_39809 = made(SHAPE(986), {get(n3_39804, NM(1826), SITE(50857)), ({ double t80367 = ((num(get(n3_39804, NM(374), SITE(50858))) - 1.0) * 20.0); add(Value(t80367), get(n3_39804, NM(1826), SITE(50859))); })});
if ((equal(({ Value t80369; t80369 = ({ const Value t80370 = show3_39807; if (t80370.none()) goto L80368; get(t80370, NM(1904), SITE(50860)); }); L80368: t80369; }), TX(2586)) && !equal(a2_39802, TX(2667)))) {
{
Value c2_39811 = ({ const Value t80371 = get(n3_39804, NM(1375), SITE(50861)); ({ const Value t80372[] = {Value(function(w5625, "", 1, {show3_39807}, 2))}; invoke(t80371, NM(332), SITE(50862), t80372, uint32_t(1)); }); }); Value b_39812 = ({ const Value t80373 = get(s2_39803, NM(1375), SITE(50863)); ({ const Value t80374[] = {Value(function(w5626, "", 1, {c2_39811}, 2))}; invoke(t80373, NM(332), SITE(50864), t80374, uint32_t(1)); }); });
if (truthy(({ const Value t80378 = ({ const Value t80377 = ({ const Value t80375 = c2_39811; !truthy(t80375) ? t80375 : b_39812; }); !truthy(t80377) ? t80377 : Value(({ Value t80376 = get(b_39812, NM(92), SITE(50865)); !equal(t80376, get(c2_39811, NM(92), SITE(50866))); })); }); !truthy(t80378) ? t80378 : Value(less(get(c2_39811, NM(92), SITE(50867)), Value(0.0), 0)); }))) {
return made(SHAPE(895), {TX(2594), ({ Obj* t80379 = object(8); copyInto(t80379, w_39809); t80379->put(NM(92), get(c2_39811, NM(92), SITE(50868))); t80379->put(NM(1002), ({ const Value t80380[] = {c2_39811}; call(coat3_39805, undefined, t80380, uint32_t(1)); })); t80379->put(NM(398), get(show3_39807, NM(398), SITE(50869))); t80379->put(NM(527), ({ const Value t80381 = get(get(show3_39807, NM(94), SITE(50870)), NM(527), SITE(50871)); truthy(t80381) ? t80381 : null; })); t80379->put(NM(2091), get(get(show3_39807, NM(94), SITE(50872)), NM(2091), SITE(50873))); t80379->put(NM(2092), get(get(show3_39807, NM(94), SITE(50874)), NM(2092), SITE(50875))); copyInto(t80379, (equal(get(show3_39807, NM(398), SITE(50876)), TX(3112)) ? made(SHAPE(987), {({ const Value t80382[] = {n3_39804}; call(homeOf2_39808, undefined, t80382, uint32_t(1)); })}) : Value(0.0))); Value{t80379}; })});
}
}
}
Value e_39810 = get(s2_39803, NM(1934), SITE(50877));
if (truthy(({ const Value t80387 = ({ const bool t80383 = equal(a2_39802, TX(2819)); !t80383 ? Value(t80383) : e_39810; }); !truthy(t80387) ? t80387 : ({ Value t80385; t80385 = ({ const Value t80386 = get(n3_39804, NM(1935), SITE(50878)); if (t80386.none()) goto L80384; get(t80386, NM(2024), SITE(50879)); }); L80384: t80385; }); }))) {
{
Value l_39815 = ({ const Value t80388 = get(get(n3_39804, NM(1935), SITE(50880)), NM(1839), SITE(50881)); ({ const Value t80389[] = {Value((-1.0))}; invoke(t80388, NM(6), SITE(50882), t80389, uint32_t(1)); }); }); Value car3_39816 = (equal(get(e_39810, NM(2000), SITE(50887)), TX(3069)) ? get(s2_39803, NM(1926), SITE(50883)) : ({ const Value t80392 = ({ const Value t80390 = get(s2_39803, NM(1375), SITE(50884)); ({ const Value t80391[] = {Value(function(w5627, "", 1, {e_39810}, 2))}; invoke(t80390, NM(332), SITE(50885), t80391, uint32_t(1)); }); }); truthy(t80392) ? t80392 : element(get(s2_39803, NM(1375), SITE(50886)), 0.0); })); Value q2_39817 = ({ const Value t80395 = car3_39816; !truthy(t80395) ? t80395 : ({ Obj* t80393 = object(4); copyInto(t80393, w_39809); t80393->put(NM(92), get(car3_39816, NM(92), SITE(50888))); t80393->put(NM(1002), ((looseEqual(get(car3_39816, NM(1002), SITE(50889)), null) && equal(get(e_39810, NM(2000), SITE(50890)), TX(3069))) ? Value(0.0) : ({ const Value t80394[] = {car3_39816}; call(coat3_39805, undefined, t80394, uint32_t(1)); }))); t80393->put(NM(374), get(s2_39803, NM(374), SITE(50891))); Value{t80393}; }); });
if (truthy(({ const bool t80398 = ((!truthy(q2_39817) || !truthy(l_39815)) || !less(get(l_39815, NM(1954), SITE(50892)), Value(0.0), 1)); t80398 ? Value(t80398) : ({ const Value t80396 = listed({TX(3012), TX(3013), TX(2958)}); ({ const Value t80397[] = {get(e_39810, NM(9), SITE(50893))}; invoke(t80396, NM(249), SITE(50894), t80397, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_39810, NM(9), SITE(50895)), TX(3010))) {
{
Value m3_39820 = ({ Value t80399 = get(n3_39804, NM(992), SITE(50896)); element(t80399, glue({get(car3_39816, NM(92), SITE(50897)), TX(2645), get(e_39810, NM(1320), SITE(50898))})); });
return (truthy(m3_39820) ? made(SHAPE(895), {TX(3110), ({ Obj* t80400 = object(5); copyInto(t80400, q2_39817); t80400->put(NM(9), TX(3010)); t80400->put(NM(1954), get(m3_39820, NM(1954), SITE(50899))); t80400->put(NM(1181), get(e_39810, NM(734), SITE(50900))); t80400->put(NM(2183), Value(equal(get(e_39810, NM(1320), SITE(50901)), Value(4.0)))); Value{t80400}; })}) : null);
}
}
Value key7_39818 = ({ const Value t80402 = ({ const Value t80401 = get(e_39810, NM(1960), SITE(50902)); truthy(t80401) ? t80401 : get(e_39810, NM(1995), SITE(50903)); }); truthy(t80402) ? t80402 : (truthy(get(e_39810, NM(1430), SITE(50905))) ? TX(2409) : get(e_39810, NM(9), SITE(50904))); });
if (!truthy(({ const Value t80405 = ({ const Value t80403 = global(NM(2), SITE(50906)); ({ const Value t80404[] = {get(s2_39803, NM(1938), SITE(50907))}; invoke(t80403, NM(1277), SITE(50908), t80404, uint32_t(1)); }); }); ({ const Value t80406[] = {global(NM(481), SITE(50909))}; invoke(t80405, NM(8), SITE(50910), t80406, uint32_t(1)); }); }))) {
return made(SHAPE(895), {TX(3110), ({ Obj* t80407 = object(3); copyInto(t80407, q2_39817); t80407->put(NM(9), TX(4339)); t80407->put(NM(1954), ({ const Value t80408 = get(l_39815, NM(1954), SITE(50911)); ({ const Value t80409[] = {Value(3.0)}; invoke(t80408, NM(157), SITE(50912), t80409, uint32_t(1)); }); })); Value{t80407}; })});
}
if (truthy(({ const Value t80410 = get(e_39810, NM(1960), SITE(50913)); !truthy(t80410) ? t80410 : Value(!truthy(element(get(s2_39803, NM(1938), SITE(50914)), key7_39818))); }))) {
return made(SHAPE(895), {TX(3110), ({ Obj* t80411 = object(4); copyInto(t80411, q2_39817); t80411->put(NM(9), TX(4279)); t80411->put(NM(1960), ({ Value t80413; t80413 = ({ const Value t80414 = element(classes_39806, get(e_39810, NM(1960), SITE(50915))); if (t80414.none()) goto L80412; get(t80414, NM(18), SITE(50916)); }); L80412: t80413; })); t80411->put(NM(1954), ({ const Value t80415 = get(l_39815, NM(1954), SITE(50917)); ({ const Value t80416[] = {Value(3.0)}; invoke(t80415, NM(157), SITE(50918), t80416, uint32_t(1)); }); })); Value{t80411}; })});
}
}
}
if (truthy(({ const Value t80421 = ({ Value t80418; t80418 = ({ const Value t80420 = ({ const Value t80419 = get(n3_39804, NM(459), SITE(50919)); if (t80419.none()) goto L80417; get(t80419, NM(1865), SITE(50920)); }); if (t80420.none()) goto L80417; lengthOf(t80420, SITE(50921)); }); L80417: t80418; }); !truthy(t80421) ? t80421 : Value(!truthy(get(s2_39803, NM(459), SITE(50922)))); }))) {
{
Value k_39821 = ({ const Value t80422 = get(get(n3_39804, NM(459), SITE(50923)), NM(1865), SITE(50924)); ({ const Value t80423[] = {Value((-1.0))}; invoke(t80422, NM(6), SITE(50925), t80423, uint32_t(1)); }); }); Value p_39822 = get(n3_39804, NM(459), SITE(50926)); Value c2_39823 = element(({ const Value t80424 = get(n3_39804, NM(1375), SITE(50927)); ({ const Value t80425[] = {Value(function(w5628, "", 1, {}, 2))}; invoke(t80424, NM(4), SITE(50928), t80425, uint32_t(1)); }); }), 0.0);
if (truthy(c2_39823)) {
return made(SHAPE(895), {TX(4365), ({ Obj* t80426 = object(7); copyInto(t80426, w_39809); t80426->put(NM(92), get(c2_39823, NM(92), SITE(50929))); t80426->put(NM(1002), ({ const Value t80427[] = {c2_39823}; call(coat3_39805, undefined, t80427, uint32_t(1)); })); t80426->put(NM(1960), get(element(classes_39806, k_39821), NM(18), SITE(50930))); t80426->put(NM(734), element(get(element(classes_39806, k_39821), NM(18), SITE(50931)), 0.0)); t80426->put(NM(374), get(p_39822, NM(374), SITE(50932))); t80426->put(NM(97), lengthOf(get(n3_39804, NM(1937), SITE(50933)), SITE(50934))); Value{t80426}; })});
}
}
}
return null;
}
// function 160366
Value w5644(const Call& c) { (void)c;   const Value list4_39890 = c.fn->held_()[0];  Value f3_39895 = c[0]; 
return ({ const Value t80591 = list4_39890; ({ const Value t80592[] = {f3_39895}; invoke(t80591, NM(332), SITE(51049), t80592, uint32_t(1)); }); });
}
// tryOut 160620
Value f5661() { Globals& G = *now_; 
(void)f5660(undefined);
if (truthy(({ const bool t80788 = (!truthy(get(G.S36_5175, NM(2229), SITE(51324))) || !truthy(get(G.S36_5175, NM(2230), SITE(51325)))); t80788 ? Value(t80788) : get(G.S36_5175, NM(2191), SITE(51326)); }))) {
return undefined;
}
Value t0_39935 = ({ const Value t80789 = global(NM(1009), SITE(51327)); invoke(t80789, NM(919), SITE(51328), nullptr, uint32_t(0)); });
Box* ran2_39936 = box(Value(0.0)); Box* key7_39937 = box(Value(false));
(void)({ const Value t80790 = G.host3_5156; ({ const Value t80791[] = {TX(4384), made(SHAPE(58), {Value(true)})}; invoke(t80790, NM(2207), SITE(51329), t80791, uint32_t(2)); }); });
(void)({ const Value t80792 = G.host3_5156; ({ const Value t80793[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value(0.0)})}; invoke(t80792, NM(2207), SITE(51330), t80793, uint32_t(2)); }); });
(void)(G.trial_5198 = ({ const Value t80794[] = {Value(function(w5662, "", 0, {t0_39935, Value(reinterpret_cast<uint64_t>(ran2_39936), 0), Value(reinterpret_cast<uint64_t>(key7_39937), 0)}, 2)), Value(60.0)}; call(global(NM(2231), SITE(51331)), undefined, t80794, uint32_t(2)); }));
return undefined;
}
// el2 10
Value f5725(Value no_40161) { 
return made(SHAPE(1014), {Value(object()), made(SHAPE(1015), {Value(function(w5726, "contains", 0, {}, 2)), no_40161, no_40161}), Value(object()), no_40161, no_40161, no_40161, Value(function(w5727, "getContext", 0, {}, 2))});
}
Value w5725(const Call& c) { (void)c; const Value no_40161 = c.fn->held_()[0]; return Value(f5725(no_40161)); }
// noise 422
Value w5801(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_40317 = c[0]; Value k_40318 = c[1]; Value x_40319 = c[2]; 
double i_40320 = std::floor(num(x_40319));
return Value(((num(({ const Value t82711[] = {({ const Value t82712[] = {seed2_40317, k_40318, Value(i_40320)}; call(G.hash_29, undefined, t82712, uint32_t(3)); }), ({ const Value t82713[] = {seed2_40317, k_40318, Value((i_40320 + 1.0))}; call(G.hash_29, undefined, t82713, uint32_t(3)); }), ({ const Value t82714[] = {Value((num(x_40319) - i_40320))}; call(G.S_27, undefined, t82714, uint32_t(1)); })}; call(G.mix_26, undefined, t82711, uint32_t(3)); })) * 2.0) - 1.0));
}
// taper 553
Value w5815(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40363 = c[0]; Value b_40364 = c[1]; 
return Value(((({ Value t82776 = ({ const Value t82772 = G.WIDE_56; ({ const Value t82773[] = {a2_40363}; invoke(t82772, NM(10), SITE(53419), t82773, uint32_t(1)); }); }); !equal(t82776, ({ const Value t82774 = G.WIDE_56; ({ const Value t82775[] = {b_40364}; invoke(t82774, NM(10), SITE(53420), t82775, uint32_t(1)); }); })); }) || (equal(a2_40363, TX(4680)) || equal(b_40364, TX(4680)))) ? 130.0 : 75.0));
}
// dec 1152
Value w5860(const Call& c) { (void)c; Value self = c.self;    Value kind3_40771 = c[0]; Value t83563 = c[1]; if (t83563.undef()) t83563 = Value(0.0); Value d_40772 = t83563; 
return Value(Jmax(0.0, num(add(d_40772, ({ const Value t83564 = element(element(get(self, NM(529), SITE(54078)), kind3_40771), 3.0); truthy(t83564) ? t83564 : Value(0.0); })))));
}
// at 1514
Value w5890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40858 = c[0]; Value v_40859 = c[1]; Value span6_40860 = c[2]; Value dec_40861 = c[3]; Value t83914 = c[4]; if (t83914.undef()) t83914 = ({ const Value t83915 = global(NM(1009), SITE(54444)); invoke(t83915, NM(919), SITE(54445), nullptr, uint32_t(0)); }); Value now3_40862 = t83914; 
double unit3_40863 = Jpow(10.0, (-num(dec_40861)));
Value o_40864 = element(get(self, NM(200), SITE(54446)), k_40858);
if (((!truthy(o_40864) || ((num(now3_40862) - num(get(o_40864, NM(104), SITE(54447)))) > 400.0)) || less(now3_40862, get(o_40864, NM(104), SITE(54448)), 0))) {
(void)(o_40864 = ({ Value t83919 = get(self, NM(200), SITE(54450)); ({ const Value t83918 = made(SHAPE(1039), {v_40859, Value(0.0), Value(0.0), v_40859, now3_40862, Value(num(({ const Value t83916 = v_40859; ({ const Value t83917[] = {dec_40861}; invoke(t83916, NM(157), SITE(54449), t83917, uint32_t(1)); }); }))), Value(0.0)}); put(t83919, k_40858, t83918); t83918; }); }));
}
double dt_40865 = ((num(now3_40862) - num(get(o_40864, NM(104), SITE(54451)))) / 1000.0);
if ((dt_40865 > 0.0)) {
{
double step4_40867 = (num(v_40859) - num(get(o_40864, NM(1610), SITE(54452))));
(void)({ const Value t83920 = o_40864; const Value t83922 = get(t83920, NM(766), SITE(54453)); const Value t83923 = add(t83922, Value(({ double t83924 = ((step4_40867 / dt_40865) - num(get(o_40864, NM(766), SITE(54454)))); (t83924 * f5891(Value(2.2), dt_40865)); }))); set(t83920, NM(766), t83923, SITE(54455)); t83923; });
(void)({ const Value t83925 = o_40864; const Value t83927 = get(t83925, NM(97), SITE(54456)); const Value t83928 = add(t83927, Value(({ double t83931 = ({ double t83930 = ({ double t83929 = std::fabs((step4_40867 - (num(get(o_40864, NM(766), SITE(54457))) * dt_40865))); Jmin(t83929, (num(span6_40860) * 0.1)); }); (t83930 - num(get(o_40864, NM(97), SITE(54458)))); }); (t83931 * f5891(Value(0.6), dt_40865)); }))); set(t83925, NM(97), t83928, SITE(54459)); t83928; });
double real3_40868 = Jmax(0.0, ({ double t83932 = std::fabs(num(get(o_40864, NM(766), SITE(54460)))); (t83932 - ((num(get(o_40864, NM(97), SITE(54461))) * 0.25) / dt_40865)); }));
double go4_40869 = ((Jsign(num(get(o_40864, NM(766), SITE(54462)))) * real3_40868) * dt_40865); double left_40870 = (num(v_40859) - num(get(o_40864, NM(0), SITE(54463))));
if (((go4_40869 * left_40870) > 0.0)) {
(void)({ const Value t83933 = o_40864; const Value t83935 = get(t83933, NM(0), SITE(54464)); const Value t83936 = add(t83935, Value(((std::fabs(go4_40869) < std::fabs(left_40870)) ? go4_40869 : left_40870))); set(t83933, NM(0), t83936, SITE(54465)); t83936; });
}
(void)({ const Value t83937 = o_40864; const Value t83939 = get(t83937, NM(0), SITE(54466)); const Value t83940 = add(t83939, Value(({ double t83942 = (num(v_40859) - num(get(o_40864, NM(0), SITE(54467)))); (t83942 * f5891(({ Value t83941 = get(self, NM(2440), SITE(54468)); add(t83941, Value(((num(get(self, NM(2441), SITE(54469))) * real3_40868) / num(span6_40860)))); }), dt_40865)); }))); set(t83937, NM(0), t83940, SITE(54470)); t83940; });
(void)({ const Value t83943 = v_40859; set(o_40864, NM(1610), t83943, SITE(54471)); t83943; });
(void)({ const Value t83944 = now3_40862; set(o_40864, NM(104), t83944, SITE(54472)); t83944; });
}
}
if ((less(now3_40862, get(o_40864, NM(474), SITE(54473)), 3) && ({ double t83946 = std::fabs(({ Value t83945 = get(o_40864, NM(0), SITE(54474)); (num(t83945) - num(get(o_40864, NM(303), SITE(54475)))); })); (t83946 > Jmax((unit3_40863 * 0.7), (num(get(o_40864, NM(97), SITE(54476))) * 0.8))); }))) {
{
(void)({ Value t83950 = o_40864; ({ const double t83949 = num(({ const Value t83947 = get(o_40864, NM(0), SITE(54477)); ({ const Value t83948[] = {dec_40861}; invoke(t83947, NM(157), SITE(54478), t83948, uint32_t(1)); }); })); set(t83950, NM(303), Value(t83949), SITE(54479)); t83949; }); });
(void)({ Value t83952 = o_40864; ({ const Value t83951 = add(now3_40862, get(self, NM(276), SITE(54480))); set(t83952, NM(474), t83951, SITE(54481)); t83951; }); });
}
}
return get(o_40864, NM(303), SITE(54482));
}
// constructor 1574
Value w5899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_40896 = c[0]; 
(void)({ const Value t84003 = ({ const Value t84002[] = {el2_40896}; construct(G.Surface_130, t84002, uint32_t(1)); }); set(self, NM(64), t84003, SITE(54522)); t84003; });
(void)({ const Value t84004 = Value(object()); set(self, NM(2442), t84004, SITE(54523)); t84004; });
(void)({ const Value t84005 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84005, SITE(54524)); t84005; });
return self;
}
// constructor 1938
Value w5955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41153 = c[0]; 
(void)({ const Value t84526 = ({ const Value t84525[] = {el2_41153}; construct(G.Surface_130, t84525, uint32_t(1)); }); set(self, NM(64), t84526, SITE(54960)); t84526; });
return self;
}
// function 3855
Value w6131(const Call& c) { (void)c;   const Value p_42313 = c.fn->held_()[0];  const Value t87413 = listOf(c[0]); Value c2_42324 = element(t87413, 0.0); Value on13_42325 = element(t87413, 1.0); Value i_42326 = c[1]; 
return ({ const Value t87414 = p_42313; ({ const Value t87415[] = {Value((-4.6)), Value((6.0 + (num(i_42326) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_42325) ? c2_42324 : TX(5366))}; invoke(t87414, NM(212), SITE(56685), t87415, uint32_t(6)); }); });
}
// live 5987
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value p_43204 = c[0]; Value S37_43205 = c[1]; Value D9_43206 = c[2]; Value v_43207 = c[3]; 
(void)({ const Value t89650 = p_43204; ({ const Value t89651[] = {get(v_43207, NM(57), SITE(58089)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t89652 = v_43207; ({ const Value t89653[] = {TX(5681), TX(5691)}; invoke(t89652, NM(205), SITE(58090), t89653, uint32_t(2)); }); }), ({ Obj* t89654 = object(2); copyInto(t89654, G.AIR2_196); t89654->put(NM(2435), Value(15.0)); Value{t89654}; })}; invoke(t89650, NM(2464), SITE(58091), t89651, uint32_t(6)); }); });
(void)({ const Value t89655 = p_43204; ({ const Value t89656[] = {get(v_43207, NM(879), SITE(58092)), Value(10.0), Value(58.6), Value(11.0), TX(5681), ({ Obj* t89657 = object(2); copyInto(t89657, G.AIR2_196); t89657->put(NM(2435), Value(34.0)); Value{t89657}; })}; invoke(t89655, NM(2464), SITE(58093), t89656, uint32_t(6)); }); });
(void)({ const Value t89658 = p_43204; ({ const Value t89659[] = {get(v_43207, NM(2473), SITE(58094)), Value(10.0), Value(69.4), Value(5.6), TX(5682), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89658, NM(60), SITE(58095), t89659, uint32_t(6)); }); });
(void)({ const Value t89660 = p_43204; ({ const Value t89661[] = {Value(0.0), Value(0.0), ({ const Value t89662 = p_43204; ({ const Value t89663[] = {S37_43205, get(v_43207, NM(28), SITE(58096))}; invoke(t89662, NM(1369), SITE(58097), t89663, uint32_t(2)); }); }), TX(4913), Value(72.0), Value(7.0), TX(5692), Value(15.0)}; invoke(t89660, NM(527), SITE(58098), t89661, uint32_t(8)); }); });
(void)({ const Value t89664 = p_43204; ({ const Value t89665[] = {Value(0.0), Value(0.0), Value(7.0), TX(5693)}; invoke(t89664, NM(215), SITE(58099), t89665, uint32_t(4)); }); });
(void)({ const Value t89666 = p_43204; ({ const Value t89667[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5694)}; invoke(t89666, NM(313), SITE(58100), t89667, uint32_t(5)); }); });
return undefined;
}
// pos 6956
Value w6374(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43652 = c[0]; Value r_43653 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t91015[] = {Value((num(r_43653) / num(get(S37_43652, NM(260), SITE(58986)))))}; call(G.clamp3_169, undefined, t91015, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// at14 7223
Value f6398(Value r_43795, Value D9_43786, Value S37_43787, Value rpm_43790, Value p_43785) { 
if (truthy(get(D9_43786, NM(1716), SITE(59372)))) {
return ({ const Value t91475 = D9_43786; ({ const Value t91476[] = {S37_43787, r_43795, rpm_43790}; invoke(t91475, NM(1716), SITE(59373), t91476, uint32_t(3)); }); });
}
Value a2_43796 = ({ const Value t91477 = p_43785; ({ const Value t91478[] = {S37_43787, r_43795}; invoke(t91477, NM(1369), SITE(59374), t91478, uint32_t(2)); }); }); double c2_43797 = std::cos(num(a2_43796)); double s2_43798 = std::sin(num(a2_43796)); Value R3_43799 = ({ const Value t91479 = get(D9_43786, NM(734), SITE(59375)); truthy(t91479) ? t91479 : add(get(S37_43787, NM(108), SITE(59376)), Value(3.0)); });
return listed({({ Value t91480 = get(S37_43787, NM(0), SITE(59377)); add(t91480, Value((c2_43797 * num(R3_43799)))); }), ({ Value t91481 = get(S37_43787, NM(33), SITE(59378)); add(t91481, Value((s2_43798 * num(R3_43799)))); }), Value(c2_43797), Value(s2_43798)});
}
// transform 8933
Value w6478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44111 = c[0]; Value b_44112 = c[1]; Value d_44113 = c[2]; Value e_44114 = c[3]; Value x_44115 = c[4]; Value y_44116 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)(G.kx_297 = Value((num(G.kx_297) * Jhypot(num(a2_44111), num(b_44112)))));
(void)(G.ky_298 = Value((num(G.ky_298) * Jhypot(num(d_44113), num(e_44114)))));
(void)({ const Value t91931 = get(G.P_287, NM(1477), SITE(59740)); ({ const Value t91932[] = {self, a2_44111, b_44112, d_44113, e_44114, x_44115, y_44116}; invoke(t91931, NM(280), SITE(59741), t91932, uint32_t(7)); }); });
return undefined;
}
// function 9199
Value w6503(const Call& c) { (void)c;     Value p_44212 = c[0]; Value q2_44213 = c[1]; 
return Value(({ bool t92108 = equal(get(q2_44213, NM(9), SITE(59913)), TX(2069)); (double(t92108) - double(equal(get(p_44212, NM(9), SITE(59914)), TX(2069)))); }));
}
// burg 9615
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44336 = c[0]; Value i_44337 = c[1]; Value T4_44338 = c[2]; 
const Value t92335 = T4_44338; needObject(t92335); Value r_44339 = get(t92335, NM(108), SITE(60089)); double m3_44340 = (Jmax(num(get(T4_44338, NM(200), SITE(60090))), 0.4) * 1.45); double flip4_44341 = (less(({ const Value t92336[] = {Value(1.0)}; call(r_44339, undefined, t92336, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_44342 = ({ const Value t92337[] = {K_44336, get(T4_44338, NM(90), SITE(60091)), add(get(T4_44338, NM(33), SITE(60092)), Value(3.0)), Value(m3_44340), get(T4_44338, NM(204), SITE(60093)), Value(flip4_44341)}; call(G.pen_346, undefined, t92337, uint32_t(6)); }); Value stone2_44343 = listed({({ const Value t92338 = T4_44338; ({ const Value t92339[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t92338, NM(206), SITE(60094), t92339, uint32_t(1)); }); }), ({ const Value t92340 = K_44336; ({ const Value t92341[] = {G.WARM4_343, Value((0.32 * num(({ const Value t92342 = get(K_44336, NM(154), SITE(60095)); ({ const Value t92343[] = {({ const Value t92344[] = {Value(8.0)}; call(r_44339, undefined, t92344, uint32_t(1)); })}; invoke(t92342, NM(232), SITE(60096), t92343, uint32_t(1)); }); }))))}; invoke(t92340, NM(198), SITE(60097), t92341, uint32_t(2)); }); })}); Value slate_44344 = (less(get(K_44336, NM(307), SITE(60100)), Value(0.4), 1) ? ({ const Value t92345 = T4_44338; ({ const Value t92346[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t92345, NM(206), SITE(60098), t92346, uint32_t(1)); }); }) : ({ const Value t92347 = T4_44338; ({ const Value t92348[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t92347, NM(206), SITE(60099), t92348, uint32_t(1)); }); }));
(void)({ const double t92349 = 0.8; set(get(K_44336, NM(110), SITE(60101)), NM(144), Value(t92349), SITE(60102)); t92349; });
(void)({ const Value t92350 = P14_44342; ({ const Value t92351[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_44338, NM(1269), SITE(60103))}; invoke(t92350, NM(211), SITE(60104), t92351, uint32_t(2)); }); });
(void)({ const Value t92352 = P14_44342; ({ const Value t92353[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_44343}; invoke(t92352, NM(211), SITE(60105), t92353, uint32_t(2)); }); });
(void)({ const Value t92354 = P14_44342; ({ const Value t92355[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_44343}; invoke(t92354, NM(212), SITE(60106), t92355, uint32_t(5)); }); });
(void)({ const Value t92356 = P14_44342; ({ const Value t92357[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_44344}; invoke(t92356, NM(211), SITE(60107), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = P14_44342; ({ const Value t92359[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_44343}; invoke(t92358, NM(212), SITE(60108), t92359, uint32_t(5)); }); });
(void)({ const Value t92360 = P14_44342; ({ const Value t92361[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_44344}; invoke(t92360, NM(211), SITE(60109), t92361, uint32_t(2)); }); });
(void)({ const Value t92362 = P14_44342; ({ const Value t92363[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_44343}; invoke(t92362, NM(212), SITE(60110), t92363, uint32_t(5)); }); });
for (Walk t92364(listed({Value((-9.3)), Value(0.6)})); t92364.next();) { Value a2_44345 = t92364.now();
{
(void)({ const Value t92365 = P14_44342; ({ const Value t92366[] = {a2_44345, Value(29.0), Value(3.2), Value(6.5), stone2_44343}; invoke(t92365, NM(212), SITE(60111), t92366, uint32_t(5)); }); });
(void)({ const Value t92367 = P14_44342; ({ const Value t92368[] = {listed({listed({Value((num(a2_44345) - 0.4)), Value(35.5)}), listed({add(a2_44345, Value(1.6)), Value(42.5)}), listed({add(a2_44345, Value(3.6)), Value(35.5)})}), slate_44344}; invoke(t92367, NM(211), SITE(60112), t92368, uint32_t(2)); }); });
}
}
(void)({ const Value t92369 = P14_44342; ({ const Value t92370[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_44344}; invoke(t92369, NM(211), SITE(60113), t92370, uint32_t(2)); }); });
(void)({ const Value t92371 = P14_44342; ({ const Value t92372[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_44343}; invoke(t92371, NM(212), SITE(60114), t92372, uint32_t(5)); }); });
(void)({ const Value t92373 = P14_44342; ({ const Value t92374[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_44344}; invoke(t92373, NM(211), SITE(60115), t92374, uint32_t(2)); }); });
(void)({ Value t92387 = get(K_44336, NM(110), SITE(60125)); ({ const Value t92386 = ({ const Value t92375 = K_44336; ({ const Value t92376[] = {({ const Value t92377 = K_44336; ({ const Value t92378[] = {({ const Value t92379 = K_44336; ({ const Value t92380[] = {({ const Value t92381 = get(K_44336, NM(154), SITE(60116)); ({ const Value t92382[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t92381, NM(237), SITE(60117), t92382, uint32_t(1)); }); }), get(get(K_44336, NM(154), SITE(60118)), NM(63), SITE(60119)), Value(0.4)}; invoke(t92379, NM(199), SITE(60120), t92380, uint32_t(3)); }); }), G.WARM4_343, Value((0.8 * num(({ const Value t92383 = get(K_44336, NM(154), SITE(60121)); ({ const Value t92384[] = {({ const Value t92385[] = {Value(9.0)}; call(r_44339, undefined, t92385, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t92383, NM(81), SITE(60122), t92384, uint32_t(4)); }); }))))}; invoke(t92377, NM(199), SITE(60123), t92378, uint32_t(3)); }); })}; invoke(t92375, NM(198), SITE(60124), t92376, uint32_t(1)); }); }); set(t92387, NM(49), t92386, SITE(60126)); t92386; }); });
for (Walk t92388(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t92388.next();) { const Value t92389 = listOf(t92388.now()); Value a2_44346 = element(t92389, 0.0); Value b_44347 = element(t92389, 1.0);
(void)({ const Value t92390 = get(K_44336, NM(110), SITE(60127)); ({ const Value t92391[] = {({ const Value t92392 = P14_44342; ({ const Value t92393[] = {a2_44346}; invoke(t92392, NM(90), SITE(60128), t92393, uint32_t(1)); }); }), ({ const Value t92394 = P14_44342; ({ const Value t92395[] = {b_44347}; invoke(t92394, NM(207), SITE(60129), t92395, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_44340))), Value(Jmax(1.1, (1.5 * m3_44340)))}; invoke(t92390, NM(243), SITE(60130), t92391, uint32_t(4)); }); });
}
return undefined;
}
// arches 10441
Value w6604(const Call& c) { (void)c;     Value P14_44825 = c[0]; Value l_44826 = c[1]; Value q2_44827 = c[2]; 
const Value t93632 = P14_44825; needObject(t93632); Value c2_44828 = get(t93632, NM(110), SITE(60877));
(void)({ const Value t93633 = c2_44828; invoke(t93633, NM(141), SITE(60878), nullptr, uint32_t(0)); });
for (Walk t93634(l_44826); t93634.next();) { const Value t93635 = listOf(t93634.now()); Value a2_44829 = element(t93635, 0.0); Value b_44830 = element(t93635, 1.0); Value w_44831 = element(t93635, 2.0); Value h4_44832 = element(t93635, 3.0);
{
(void)({ const Value t93636 = c2_44828; ({ const Value t93637[] = {({ const Value t93638 = P14_44825; ({ const Value t93639[] = {a2_44829}; invoke(t93638, NM(90), SITE(60879), t93639, uint32_t(1)); }); }), ({ const Value t93640 = P14_44825; ({ const Value t93641[] = {b_44830}; invoke(t93640, NM(207), SITE(60880), t93641, uint32_t(1)); }); })}; invoke(t93636, NM(148), SITE(60881), t93637, uint32_t(2)); }); });
(void)({ const Value t93642 = c2_44828; ({ const Value t93643[] = {({ const Value t93644 = P14_44825; ({ const Value t93645[] = {a2_44829}; invoke(t93644, NM(90), SITE(60882), t93645, uint32_t(1)); }); }), ({ const Value t93646 = P14_44825; ({ const Value t93647[] = {add(b_44830, Value((num(h4_44832) * 0.72)))}; invoke(t93646, NM(207), SITE(60883), t93647, uint32_t(1)); }); })}; invoke(t93642, NM(147), SITE(60884), t93643, uint32_t(2)); }); });
(void)({ const Value t93648 = c2_44828; ({ const Value t93649[] = {({ const Value t93650 = P14_44825; ({ const Value t93651[] = {add(a2_44829, Value((num(w_44831) * 0.06)))}; invoke(t93650, NM(90), SITE(60885), t93651, uint32_t(1)); }); }), ({ const Value t93652 = P14_44825; ({ const Value t93653[] = {add(b_44830, Value((num(h4_44832) * 0.92)))}; invoke(t93652, NM(207), SITE(60886), t93653, uint32_t(1)); }); }), ({ const Value t93654 = P14_44825; ({ const Value t93655[] = {add(a2_44829, Value((num(w_44831) / 2.0)))}; invoke(t93654, NM(90), SITE(60887), t93655, uint32_t(1)); }); }), ({ const Value t93656 = P14_44825; ({ const Value t93657[] = {add(b_44830, h4_44832)}; invoke(t93656, NM(207), SITE(60888), t93657, uint32_t(1)); }); })}; invoke(t93648, NM(329), SITE(60889), t93649, uint32_t(4)); }); });
(void)({ const Value t93658 = c2_44828; ({ const Value t93659[] = {({ const Value t93660 = P14_44825; ({ const Value t93661[] = {add(a2_44829, Value((num(w_44831) * 0.94)))}; invoke(t93660, NM(90), SITE(60890), t93661, uint32_t(1)); }); }), ({ const Value t93662 = P14_44825; ({ const Value t93663[] = {add(b_44830, Value((num(h4_44832) * 0.92)))}; invoke(t93662, NM(207), SITE(60891), t93663, uint32_t(1)); }); }), ({ const Value t93664 = P14_44825; ({ const Value t93665[] = {add(a2_44829, w_44831)}; invoke(t93664, NM(90), SITE(60892), t93665, uint32_t(1)); }); }), ({ const Value t93666 = P14_44825; ({ const Value t93667[] = {add(b_44830, Value((num(h4_44832) * 0.72)))}; invoke(t93666, NM(207), SITE(60893), t93667, uint32_t(1)); }); })}; invoke(t93658, NM(329), SITE(60894), t93659, uint32_t(4)); }); });
(void)({ const Value t93668 = c2_44828; ({ const Value t93669[] = {({ const Value t93670 = P14_44825; ({ const Value t93671[] = {add(a2_44829, w_44831)}; invoke(t93670, NM(90), SITE(60895), t93671, uint32_t(1)); }); }), ({ const Value t93672 = P14_44825; ({ const Value t93673[] = {b_44830}; invoke(t93672, NM(207), SITE(60896), t93673, uint32_t(1)); }); })}; invoke(t93668, NM(147), SITE(60897), t93669, uint32_t(2)); }); });
(void)({ const Value t93674 = c2_44828; invoke(t93674, NM(146), SITE(60898), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93677 = ({ const Value t93675 = P14_44825; ({ const Value t93676[] = {q2_44827}; invoke(t93675, NM(156), SITE(60899), t93676, uint32_t(1)); }); }); set(c2_44828, NM(49), t93677, SITE(60900)); t93677; });
(void)({ const Value t93678 = c2_44828; invoke(t93678, NM(143), SITE(60901), nullptr, uint32_t(0)); });
return undefined;
}
// sun 11113
Value w6656(const Call& c) { (void)c;   const Value K_45155 = c.fn->held_()[0];  Value q2_45157 = c[0]; 
return ({ const Value t94526 = K_45155; ({ const Value t94527[] = {({ const Value t94528 = K_45155; ({ const Value t94529[] = {({ const Value t94530 = get(K_45155, NM(154), SITE(61463)); ({ const Value t94531[] = {q2_45157}; invoke(t94530, NM(357), SITE(61464), t94531, uint32_t(1)); }); }), get(get(K_45155, NM(154), SITE(61465)), NM(63), SITE(61466)), Value(0.14)}; invoke(t94528, NM(199), SITE(61467), t94529, uint32_t(3)); }); })}; invoke(t94526, NM(198), SITE(61468), t94527, uint32_t(1)); }); });
}
// chamois 12017
Value w6722(const Call& c) { (void)c;     Value K_45560 = c[0]; Value q2_45561 = c[1]; 
(void)({ const Value t95514 = K_45560; ({ const Value t95515[] = {q2_45561, TX(1804), made(SHAPE(1173), {Value(12.0), (less(get(K_45560, NM(307), SITE(62169)), Value(0.4), 1) ? listed({listed({TX(6068)})}) : listed({listed({TX(6069)})}))})}; invoke(t95514, NM(1429), SITE(62170), t95515, uint32_t(3)); }); });
return undefined;
}
// function 14297
Value w6850(const Call& c) { (void)c;     Value a2_46665 = c[0]; 
return listed({listed({a2_46665, Value(0.0)}), listed({a2_46665, Value(7.0)})});
}
// silo 14620
Value w6884(const Call& c) { (void)c;     Value P14_46919 = c[0]; Value r_46920 = c[1]; Value s2_46921 = c[2]; 
double n3_46922 = (5.0 + double(i32((num(({ const Value t99745[] = {Value(2.0)}; call(r_46920, undefined, t99745, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_46923 = 0.0;
for (; (e_46923 < n3_46922); (e_46923 = (e_46923 + 1.0))) {
(void)({ const Value t99747 = P14_46919; ({ const Value t99748[] = {Value(((e_46923 - (n3_46922 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t99747, NM(223), SITE(64933), t99748, uint32_t(5)); }); });
} }
(void)({ const Value t99749 = P14_46919; ({ const Value t99750[] = {Value(((-n3_46922) * 4.0)), Value(33.0), Value((n3_46922 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t99749, NM(212), SITE(64934), t99750, uint32_t(5)); }); });
(void)({ const Value t99751 = P14_46919; ({ const Value t99752[] = {Value((n3_46922 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t99751, NM(212), SITE(64935), t99752, uint32_t(5)); }); });
(void)({ const Value t99753 = P14_46919; ({ const Value t99754[] = {Value(((n3_46922 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_46921}; invoke(t99753, NM(222), SITE(64936), t99754, uint32_t(9)); }); });
(void)({ const Value t99755 = P14_46919; ({ const Value t99756[] = {Value(((n3_46922 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99755, NM(225), SITE(64937), t99756, uint32_t(4)); }); });
return undefined;
}
// snowless 15190
Value w6936(const Call& c) { (void)c;     Value e_47148 = c[0]; 
return Value(less(get(e_47148, NM(307), SITE(65242)), Value(0.3), 0));
}
// lookout 16193
Value w7010(const Call& c) { Globals& G = *now_; (void)c;     Value K_47511 = c[0]; Value q2_47512 = c[1]; Value T4_47513 = c[2]; 
Value P14_47514 = f92(K_47511, T4_47513, undefined);
(void)({ const Value t101073 = P14_47514; ({ const Value t101074[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t101073, NM(213), SITE(65809), t101074, uint32_t(3)); }); });
(void)({ const Value t101075 = P14_47514; ({ const Value t101076[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t101075, NM(212), SITE(65810), t101076, uint32_t(5)); }); });
(void)({ const Value t101077 = P14_47514; ({ const Value t101078[] = {({ Arr* t101079 = array(2); t101079->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t101079, ({ const Value t101080 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t101081[] = {Value(function(w7011, "", 1, {}, 2))}; invoke(t101080, NM(41), SITE(65811), t101081, uint32_t(1)); }); })); Value{t101079}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t101077, NM(213), SITE(65812), t101078, uint32_t(3)); }); });
(void)({ const Value t101082 = P14_47514; ({ const Value t101083[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t101082, NM(213), SITE(65813), t101083, uint32_t(3)); }); });
if (truthy(({ const Value t101084[] = {K_47511}; call(G.out_521, undefined, t101084, uint32_t(1)); }))) {
{ double e_47516 = 0.0;
for (; (e_47516 < 3.0); (e_47516 = (e_47516 + 1.0))) {
{
const Value t101089 = listOf(({ const Value t101086 = T4_47513; ({ const Value t101087[] = {Value(({ double t101088 = (num(get(q2_47512, NM(64), SITE(65814))) - 2.0); (t101088 + (e_47516 * 1.7)); }))}; invoke(t101086, NM(6), SITE(65815), t101087, uint32_t(1)); }); })); Value x_47517 = element(t101089, 0.0); Value y_47518 = element(t101089, 1.0);
(void)({ const Value t101090 = K_47511; ({ const Value t101091[] = {get(P14_47514, NM(110), SITE(65816)), x_47517, Value((num(y_47518) - (2.9 * num(get(T4_47513, NM(200), SITE(65817)))))), get(T4_47513, NM(200), SITE(65818)), ({ Obj* t101092 = object(8); copyInto(t101092, ({ const Value t101093 = K_47511; ({ const Value t101094[] = {({ Value t101095 = get(q2_47512, NM(92), SITE(65819)); add(t101095, Value(e_47516)); })}; invoke(t101093, NM(330), SITE(65820), t101094, uint32_t(1)); }); })); t101092->put(NM(112), ({ const Value t101096 = T4_47513; ({ const Value t101097[] = {({ Value t101098 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t101098, e_47516); })}; invoke(t101096, NM(143), SITE(65821), t101097, uint32_t(1)); }); })); t101092->put(NM(113), ({ const Value t101099 = T4_47513; ({ const Value t101100[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t101099, NM(143), SITE(65822), t101100, uint32_t(1)); }); })); t101092->put(NM(115), ({ const Value t101101 = T4_47513; ({ const Value t101102[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t101101, NM(143), SITE(65823), t101102, uint32_t(1)); }); })); t101092->put(NM(10), ((e_47516 == 1.0) ? TX(614) : ({ 0.0; undefined; }))); t101092->put(NM(96), Value((truthy(double(i32(e_47516) & i32(1.0))) ? 1.0 : (-1.0)))); t101092->put(NM(204), get(T4_47513, NM(205), SITE(65824))); t101092->put(NM(105), get(K_47511, NM(105), SITE(65825))); Value{t101092}; })}; invoke(t101090, NM(1464), SITE(65826), t101091, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101103 = P14_47514; ({ const Value t101104[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t101103, NM(212), SITE(65827), t101104, uint32_t(5)); }); });
(void)({ const Value t101105 = P14_47514; ({ const Value t101106[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_47514, NM(205), SITE(65828)), Value(1.0)}; invoke(t101105, NM(213), SITE(65829), t101106, uint32_t(3)); }); });
return undefined;
}
// horn 18835
Value w7123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t102143 = self; needObject(t102143); Value Q_47929 = get(t102143, NM(1135), SITE(66553)); Value T4_47930 = get(t102143, NM(809), SITE(66554)); Value A3_47931 = get(Q_47929, NM(1827), SITE(66555)); Value s2_47932 = get(T4_47930, NM(64), SITE(66556));
(void)({ const double t102144 = Jmin(6.0, num(add(get(self, NM(1910), SITE(66557)), Value(1.0)))); set(self, NM(1910), Value(t102144), SITE(66558)); t102144; });
bool still11_47933 = less(get(self, NM(1910), SITE(66559)), Value(3.4), 1); Value l_47934 = ({ const Value t102147 = ({ const Value t102145 = get(T4_47930, NM(168), SITE(66560)); ({ const Value t102146[] = {Value(function(w7124, "", 1, {s2_47932}, 2))}; invoke(t102145, NM(4), SITE(66561), t102146, uint32_t(1)); }); }); ({ const Value t102148[] = {Value(function(w7125, "", 2, {s2_47932}, 2))}; invoke(t102147, NM(21), SITE(66562), t102148, uint32_t(1)); }); });
Box* n3_47935 = box(Value(0.0));
Value soon2_47936 = Value(function(w7126, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_47935), 0), self}, 2));
if (!still11_47933) {
(void)({ const Value t102149 = self; ({ const Value t102150[] = {Value(false)}; invoke(t102149, NM(497), SITE(66563), t102150, uint32_t(1)); }); });
}
if (still11_47933) {
return Value(0.0);
}
for (Walk t102151(l_47934); t102151.next();) { Value o_47942 = t102151.now();
{
Value c2_47943 = ({ const Value t102152[] = {o_47942}; call(G.classOf_621, undefined, t102152, uint32_t(1)); }); Value r_47944 = ({ const Value t102153 = self; invoke(t102153, NM(1250), SITE(66564), nullptr, uint32_t(0)); }); bool truck3_47945 = (equal(c2_47943, TX(1275)) || equal(c2_47943, TX(1834)));
if (less(n3_47935->v, Value(2.0), 3)) {
break;
}
if (equal(c2_47943, TX(1216))) {
{
(void)({ const double t102154 = 2.4; set(o_47942, NM(526), Value(t102154), SITE(66565)); t102154; });
(n3_47935->v = Value((num(n3_47935->v) + 1.0)));
if (less(r_47944, get(A3_47931, NM(513), SITE(66566)), 0)) {
(void)({ const Value t102155[] = {o_47942, Value(function(w7127, "", 1, {self}, 2))}; call(soon2_47936, undefined, t102155, uint32_t(2)); });
}
continue;
}
}
if (({ Value t102157 = ({ const Value t102156 = self; invoke(t102156, NM(1250), SITE(66567), nullptr, uint32_t(0)); }); less(t102157, get(A3_47931, NM(548), SITE(66568)), 0); })) {
{
(n3_47935->v = Value((num(n3_47935->v) + 1.0)));
(void)({ const Value t102158[] = {o_47942, Value(function(w7128, "", 1, {}, 2))}; call(soon2_47936, undefined, t102158, uint32_t(2)); });
}
}
if (less(r_47944, (truck3_47945 ? ({ const Value t102159 = get(A3_47931, NM(1658), SITE(66569)); !t102159.none() ? t102159 : get(A3_47931, NM(513), SITE(66570)); }) : get(A3_47931, NM(513), SITE(66571))), 0)) {
{
(n3_47935->v = Value((num(n3_47935->v) + 1.0)));
(void)({ const Value t102160[] = {o_47942, Value(function(w7129, "", 1, {Value(truck3_47945), A3_47931, self}, 2))}; call(soon2_47936, undefined, t102160, uint32_t(2)); });
}
}
}
}
return n3_47935->v;
}
// oncoming 19654
Value w7203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48288 = c[0]; Value v_48289 = c[1]; Value st4_48290 = c[2]; 
Value T4_48291 = get(self, NM(809), SITE(67587)); Value l_48292 = get(T4_48291, NM(168), SITE(67588)); double dv2_48293 = (5.0 + (3.0 * num(({ const Value t103096 = self; invoke(t103096, NM(1250), SITE(67589), nullptr, uint32_t(0)); })))); Value P14_48294 = ({ const Value t103097 = get(T4_48291, NM(1180), SITE(67590)); ({ const Value t103098[] = {add(s2_48288, Value(200.0))}; invoke(t103097, NM(6), SITE(67591), t103098, uint32_t(1)); }); }); double top2_48295 = (truthy(get(P14_48294, NM(448), SITE(67595))) ? ({ double t103099 = (num(get(P14_48294, NM(448), SITE(67592))) / 3.6); (t103099 * num(element(get(get(T4_48291, NM(809), SITE(67593)), NM(459), SITE(67594)), 0.0))); }) : 99.0); double u_48296 = Jmin((top2_48295 - dv2_48293), (num(({ const Value t103100 = T4_48291; ({ const Value t103101[] = {P14_48294}; invoke(t103100, NM(1870), SITE(67596), t103101, uint32_t(1)); }); })) * 0.8)); double tm_48297 = Jmax(3.4, ({ double t103102 = (G.FAR_651 + 25.0); (t103102 / num(add(v_48289, Value(u_48296)))); })); Value x_48298 = add(add(s2_48288, Value((tm_48297 * num(add(v_48289, Value(u_48296)))))), Value(6.0));
if ((((u_48296 < 11.0) || !truthy(({ const Value t103103 = self; ({ const Value t103104[] = {s2_48288, add(add(x_48298, Value((dv2_48293 * tm_48297))), Value(60.0)), get(P14_48294, NM(448), SITE(67597))}; invoke(t103103, NM(1523), SITE(67598), t103104, uint32_t(3)); }); }))) || !truthy(({ const Value t103105 = self; ({ const Value t103106[] = {s2_48288, add(add(x_48298, Value((dv2_48293 * tm_48297))), Value(60.0))}; invoke(t103105, NM(2588), SITE(67599), t103106, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t103107(listed({Value(60.0), Value(200.0), Value(400.0)})); t103107.next();) { Value a3_48302 = t103107.now();
{
Value p_48303 = ({ const Value t103108 = get(T4_48291, NM(1180), SITE(67600)); ({ const Value t103109[] = {add(s2_48288, a3_48302)}; invoke(t103108, NM(6), SITE(67601), t103109, uint32_t(1)); }); });
if (truthy(({ const Value t103113 = ({ const Value t103112 = ({ const Value t103111 = ({ const bool t103110 = less(get(p_48303, NM(461), SITE(67602)), Value((1.0 / 380.0)), 1); t103110 ? Value(t103110) : get(p_48303, NM(432), SITE(67603)); }); truthy(t103111) ? t103111 : get(p_48303, NM(79), SITE(67604)); }); truthy(t103112) ? t103112 : Value(less(get(p_48303, NM(97), SITE(67605)), Value(1.0), 1)); }); truthy(t103113) ? t103113 : Value(less(get(p_48303, NM(1786), SITE(67606)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t103120 = ({ const Value t103114 = l_48292; ({ const Value t103115[] = {Value(function(w7204, "", 1, {s2_48288, x_48298}, 2))}; invoke(t103114, NM(8), SITE(67607), t103115, uint32_t(1)); }); }); truthy(t103120) ? t103120 : ({ const Value t103118 = ({ const Value t103116 = get(T4_48291, NM(30), SITE(67608)); ({ const Value t103117[] = {s2_48288, add(x_48298, Value(60.0))}; invoke(t103116, NM(73), SITE(67609), t103117, uint32_t(2)); }); }); ({ const Value t103119[] = {Value(function(w7205, "", 1, {}, 2))}; invoke(t103118, NM(8), SITE(67610), t103119, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_48299 = Value(function(w7206, "calm2", 1, {Value(u_48296), Value(dv2_48293)}, 2)); Value a2_48300 = ({ const Value t103121 = T4_48291; ({ const Value t103122[] = {x_48298, Value((-1.0)), ({ const Value t103123 = get(T4_48291, NM(30), SITE(67611)); ({ const Value t103124[] = {x_48298, Value(0.0)}; invoke(t103123, NM(6), SITE(67612), t103124, uint32_t(2)); }); }), Value(0.0), get(st4_48290, NM(1377), SITE(67613)), null, calm2_48299}; invoke(t103121, NM(437), SITE(67614), t103122, uint32_t(7)); }); });
if (!truthy(a2_48300)) {
return undefined;
}
if (truthy(({ const Value t103125 = regex(TX(6197), ""); ({ const Value t103126[] = {get(a2_48300, NM(117), SITE(67615))}; invoke(t103125, NM(196), SITE(67616), t103126, uint32_t(1)); }); }))) {
{
(void)({ const Value t103127 = l_48292; ({ const Value t103128[] = {({ const Value t103129 = l_48292; ({ const Value t103130[] = {a2_48300}; invoke(t103129, NM(334), SITE(67617), t103130, uint32_t(1)); }); }), Value(1.0)}; invoke(t103127, NM(292), SITE(67618), t103128, uint32_t(2)); }); });
return undefined;
}
}
Value b_48301 = ({ const Value t103131 = T4_48291; ({ const Value t103132[] = {add(x_48298, Value((dv2_48293 * tm_48297))), Value((-1.0)), ({ const Value t103133 = get(T4_48291, NM(30), SITE(67619)); ({ const Value t103134[] = {x_48298, Value(0.0)}; invoke(t103133, NM(6), SITE(67620), t103134, uint32_t(2)); }); }), Value(0.0), get(st4_48290, NM(1377), SITE(67621)), null, calm2_48299}; invoke(t103131, NM(437), SITE(67622), t103132, uint32_t(7)); }); });
if (truthy(({ const bool t103135 = !truthy(b_48301); t103135 ? Value(t103135) : get(b_48301, NM(567), SITE(67623)); }))) {
{
for (Walk t103136(listed({a2_48300, b_48301})); t103136.next();) { Value o_48307 = t103136.now();
if (truthy(o_48307)) {
(void)({ const Value t103137 = l_48292; ({ const Value t103138[] = {({ const Value t103139 = l_48292; ({ const Value t103140[] = {o_48307}; invoke(t103139, NM(334), SITE(67624), t103140, uint32_t(1)); }); }), Value(1.0)}; invoke(t103137, NM(292), SITE(67625), t103138, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t103141 = u_48296; set(a2_48300, NM(150), Value(t103141), SITE(67626)); t103141; });
(void)({ const double t103142 = (u_48296 + dv2_48293); set(b_48301, NM(150), Value(t103142), SITE(67627)); t103142; });
(void)({ const double t103143 = 1.0; set(b_48301, NM(498), Value(t103143), SITE(67628)); t103143; });
(void)({ const double t103144 = (1.0 - num(get(get(b_48301, NM(529), SITE(67629)), NM(200), SITE(67630)))); set(b_48301, NM(6), Value(t103144), SITE(67631)); t103144; });
(void)({ const double t103145 = 1.0; set(b_48301, NM(2585), Value(t103145), SITE(67632)); t103145; });
(void)({ const Value t103146 = made(SHAPE(1249), {a2_48300, b_48301, Value(dv2_48293), null, add(get(T4_48291, NM(105), SITE(67633)), Value(tm_48297)), Value(u_48296), Value((top2_48295 - dv2_48293))}); set(self, NM(1127), t103146, SITE(67634)); t103146; });
({ const Value t103147 = get(self, NM(2180), SITE(67635)); const Value t103149 = get(t103147, NM(71), SITE(67636)); const double t103150 = (num(t103149) + 1.0); set(t103147, NM(71), Value(t103150), SITE(67637)); t103150; });
(void)({ const Value t103153 = ({ const Value t103151 = self; ({ const Value t103152[] = {st4_48290, Value(2.2)}; invoke(t103151, NM(276), SITE(67638), t103152, uint32_t(2)); }); }); set(self, NM(1413), t103153, SITE(67639)); t103153; });
return undefined;
}
// function 19798
Value w7215(const Call& c) { (void)c;   const Value o_48360 = c.fn->held_()[0]; const Value v_48355 = c.fn->held_()[1];  Value q2_48365 = c[0]; 
return Value((((((!equal(q2_48365, o_48360) && less(get(q2_48365, NM(96), SITE(67804)), Value(0.0), 1)) && !truthy(get(q2_48365, NM(502), SITE(67805)))) && ({ Value t103293 = get(q2_48365, NM(150), SITE(67806)); less(t103293, Value((num(v_48355) - 2.5)), 0); })) && (std::fabs(({ Value t103294 = get(q2_48365, NM(64), SITE(67807)); (num(t103294) - num(get(o_48360, NM(64), SITE(67808)))); })) < 14.0)) && (std::fabs(({ Value t103295 = get(q2_48365, NM(6), SITE(67809)); (num(t103295) - num(get(o_48360, NM(6), SITE(67810)))); })) > 0.6)));
}
// hips 22213
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value t_49355 = c[0]; 
return made(SHAPE(1281), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t106207[] = {t_49355}; call(G.sin2_708, undefined, t106207, uint32_t(1)); }))))});
}
// drive 22282
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value t_49398 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t106278[] = {Value((num(t_49398) * 5.0))}; call(G.sin2_708, undefined, t106278, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t106279[] = {Value((num(t_49398) * 0.8))}; call(G.sin2_708, undefined, t106279, uint32_t(1)); }))))});
}
// rake 22354
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value t_49448 = c[0]; 
return made(SHAPE(1293), {listed({Value((0.3 + (0.16 * num(({ const Value t106372[] = {Value((num(t_49448) * 2.0))}; call(G.sin2_708, undefined, t106372, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t106373[] = {Value((num(t_49448) * 2.0))}; call(G.sin2_708, undefined, t106373, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// read 22358
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value t_49451 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t106376[] = {Value((num(t_49451) * 0.7))}; call(G.sin2_708, undefined, t106376, uint32_t(1)); })))))});
}
// gun 22411
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value t_49489 = c[0]; 
return made(SHAPE(1288), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t106442[] = {Value((num(t_49489) * 60.0))}; call(G.sin2_708, undefined, t106442, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t106443[] = {Value((num(t_49489) * 70.0))}; call(G.sin2_708, undefined, t106443, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// bodyOf2 26696
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value o_50031 = c[0]; Value mid6_50032 = c[1]; 
return ({ const Value t107414[] = {get(o_50031, NM(64), SITE(71687)), ({ const Value t107415[] = {Value((num(get(o_50031, NM(64), SITE(71688))) - num(mid6_50032))), ({ const Value t107416 = get(o_50031, NM(833), SITE(71689)); !t107416.none() ? t107416 : get(o_50031, NM(832), SITE(71690)); })}; call(G.lat_867, undefined, t107415, uint32_t(2)); }), get(o_50031, NM(11), SITE(71691)), ({ const Value t107417[] = {o_50031}; call(G.width_873, undefined, t107417, uint32_t(1)); }), ({ Value t107421 = ({ const Value t107418 = get(o_50031, NM(576), SITE(71692)); truthy(t107418) ? t107418 : Value(0.0); }); add(t107421, ({ const Value t107419[] = {Value((num(get(o_50031, NM(64), SITE(71693))) - num(mid6_50032))), ({ const Value t107420 = get(o_50031, NM(833), SITE(71694)); !t107420.none() ? t107420 : get(o_50031, NM(832), SITE(71695)); })}; call(G.slope_871, undefined, t107419, uint32_t(2)); })); })}; call(G.box3_874, undefined, t107414, uint32_t(5)); });
}
// function 28596
Value w7764(const Call& c) { (void)c;   const Value S37_50562 = c.fn->held_()[0]; const Value X_50567 = c.fn->held_()[1];  Value a2_50571 = c[0]; Value i_50572 = c[1]; 
return ({ const Value t109538 = a2_50571; ({ const Value t109539[] = {({ Value t109540 = get(S37_50562, NM(0), SITE(73539)); add(t109540, element(X_50567, i_50572)); }), ({ Value t109541 = get(S37_50562, NM(88), SITE(73540)); add(t109541, Value((less(i_50572, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t109538, NM(898), SITE(73541), t109539, uint32_t(2)); }); });
}
// function 34891
Value w7977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51221 = c[0]; 
return Value(({ Value t112815 = get(a2_51221, NM(915), SITE(76052)); less(t112815, get(self, NM(104), SITE(76053)), 1); }));
}
// inside 35152
Value w8036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51403 = c[0]; Value z_51404 = c[1]; 
Value P14_51405 = get(get(self, NM(909), SITE(76505)), NM(64), SITE(76506));
return ({ const Value t113252 = ({ const Value t113250 = get(get(self, NM(1382), SITE(76507)), NM(168), SITE(76508)); ({ const Value t113251[] = {Value(function(w8037, "", 1, {x_51403, P14_51405, z_51404}, 2))}; invoke(t113250, NM(332), SITE(76509), t113251, uint32_t(1)); }); }); truthy(t113252) ? t113252 : null; });
}
// function 35207
Value w8046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51454 = c[0]; 
return ({ const Value t113373 = self; ({ const Value t113374[] = {a2_51454}; invoke(t113373, NM(831), SITE(76577), t113374, uint32_t(1)); }); });
}
// lounger 35470
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value K_51687 = c[0]; Value a2_51688 = c[1]; Value x_51689 = c[2]; Value y_51690 = c[3]; Value m3_51691 = c[4]; Value t_51692 = c[5]; Value line8_51693 = c[6]; 
Value P14_51694 = ({ const Value t113743[] = {K_51687, a2_51688, x_51689, y_51690, m3_51691, line8_51693}; call(G.pen2_1045, undefined, t113743, uint32_t(6)); }); Value q2_51695 = ({ const Value t113744[] = {({ const Value t113745 = get(a2_51688, NM(131), SITE(76798)); truthy(t113745) ? t113745 : TX(401); })}; call(t_51692, undefined, t113744, uint32_t(1)); });
(void)({ const Value t113746 = P14_51694; ({ const Value t113747[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_51695, Value(0.06)}; invoke(t113746, NM(204), SITE(76799), t113747, uint32_t(3)); }); });
(void)({ const Value t113748 = P14_51694; ({ const Value t113749[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_51695}; invoke(t113748, NM(204), SITE(76800), t113749, uint32_t(2)); }); });
(void)({ const Value t113750 = P14_51694; ({ const Value t113751[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_51695}; invoke(t113750, NM(204), SITE(76801), t113751, uint32_t(2)); }); });
return undefined;
}
// balls 35515
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value K_51800 = c[0]; Value a2_51801 = c[1]; Value x_51802 = c[2]; Value y_51803 = c[3]; Value m3_51804 = c[4]; Value t_51805 = c[5]; 
Value P14_51806 = ({ const Value t113836[] = {K_51800, a2_51801, x_51802, y_51803, m3_51804}; call(G.pen2_1045, undefined, t113836, uint32_t(5)); });
{ double i_51807 = 0.0;
for (; (i_51807 < 9.0); (i_51807 = (i_51807 + 1.0))) {
(void)({ const Value t113838 = P14_51806; ({ const Value t113839[] = {Value(({ double t113842 = (Jmod((i_51807 * 0.37), 1.0) - 0.5); (t113842 + (({ Value t113841 = ({ const Value t113840[] = {Value((num(get(a2_51801, NM(104), SITE(76834))) / 2.0))}; call(G.clamp5_1027, undefined, t113840, uint32_t(1)); }); (num(t113841) * (i_51807 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t113844 = ({ const Value t113843[] = {Value(0.0), Value((0.5 - num(get(a2_51801, NM(104), SITE(76835)))))}; call(G.max8_1022, undefined, t113843, uint32_t(2)); }); (num(t113844) * i_51807); }) * 0.1))), Value(0.05), ({ const Value t113845[] = {({ Value t113846 = listed({TX(395), TX(419), TX(428)}); element(t113846, Jmod(i_51807, 3.0)); })}; call(t_51805, undefined, t113845, uint32_t(1)); }), Value(false)}; invoke(t113838, NM(215), SITE(76836), t113839, uint32_t(5)); }); });
} }
return undefined;
}
// mower 35712
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value K_51996 = c[0]; Value a2_51997 = c[1]; Value x_51998 = c[2]; Value y_51999 = c[3]; Value m3_52000 = c[4]; Value t_52001 = c[5]; Value line8_52002 = c[6]; 
Value P14_52003 = ({ const Value t114180[] = {K_51996, a2_51997, x_51998, y_51999, m3_52000, line8_52002}; call(G.pen2_1045, undefined, t114180, uint32_t(6)); });
(void)({ const Value t114181 = P14_52003; ({ const Value t114182[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t114183[] = {TX(819)}; call(t_52001, undefined, t114183, uint32_t(1)); })}; invoke(t114181, NM(212), SITE(77031), t114182, uint32_t(5)); }); });
(void)({ const Value t114184[] = {P14_52003, t_52001, Value((-0.26)), Value(0.11)}; call(G.wheel2_1046, undefined, t114184, uint32_t(4)); });
(void)({ const Value t114185[] = {P14_52003, t_52001, Value(0.26), Value(0.11)}; call(G.wheel2_1046, undefined, t114185, uint32_t(4)); });
(void)({ const Value t114186 = P14_52003; ({ const Value t114187[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t114188[] = {TX(71)}; call(t_52001, undefined, t114188, uint32_t(1)); }), Value(0.035)}; invoke(t114186, NM(204), SITE(77032), t114187, uint32_t(3)); }); });
return undefined;
}
// function 37233
Value w8196(const Call& c) { (void)c;   const Value i_52347 = c.fn->held_()[0];  Value t_52348 = c[0]; 
Value m3_52349 = ({ const Value t115233 = t_52348; ({ const Value t115234[] = {regex(TX(6373), "")}; invoke(t115233, NM(1026), SITE(77925), t115234, uint32_t(1)); }); });
if (!truthy(m3_52349)) {
throw Thrown{({ const Value t115235[] = {add(add(add(TX(6374), i_52347), TX(2609)), t_52348)}; call(global(NM(1469), SITE(77926)), undefined, t115235, uint32_t(1)); })};
}
return listed({element(m3_52349, 2.0), made(SHAPE(1404), {(truthy(element(m3_52349, 1.0)) ? TX(196) : (equal(element(m3_52349, 3.0), TX(1379)) ? TX(6375) : (equal(element(m3_52349, 3.0), TX(511)) ? TX(6376) : TX(1431)))), Value(({ double t115236 = (truthy(element(m3_52349, 4.0)) ? num(element(m3_52349, 4.0)) : 1.0); (t115236 * (equal(element(m3_52349, 3.0), TX(1362)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_52349, 3.0), TX(1385)))})});
}
// function 38485
Value w8216(const Call& c) { (void)c;     Value l_52427 = c[0]; 
return ({ const Value t115361 = l_52427; ({ const Value t115362[] = {Value(function(w8217, "", 1, {}, 2))}; invoke(t115361, NM(41), SITE(77985), t115362, uint32_t(1)); }); });
}
// function 38743
Value w8247(const Call& c) { (void)c;     Value q2_52586 = c[0]; 
return ({ const Value t115643 = q2_52586; invoke(t115643, NM(1037), SITE(78120), nullptr, uint32_t(0)); });
}
// function 38770
Value w8250(const Call& c) { (void)c;   const Value S37_52608 = c.fn->held_()[0];  Value q2_52609 = c[0]; Value n3_52610 = c[1]; 
return Value(!truthy(({ const Value t115706 = S37_52608; ({ const Value t115707[] = {n3_52610}; invoke(t115706, NM(10), SITE(78147), t115707, uint32_t(1)); }); })));
}
// arc 41710
Value w8269(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_52662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52663 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52658 = c.fn->held_()[2]; const Value B12_52660 = c.fn->held_()[3]; const Value P14_52661 = c.fn->held_()[4];  Value x_52689 = c[0]; Value y_52690 = c[1]; Value r_52691 = c[2]; Value a3_52692 = c[3]; Value b2_52693 = c[4]; Value cc_52694 = c[5]; 
double d_52695 = (num(b2_52693) - num(a3_52692));
if (truthy(({ const Value t115854 = cc_52694; !truthy(t115854) ? t115854 : Value((d_52695 > 0.0)); }))) {
(void)(d_52695 = ({ double t115855 = d_52695; (t115855 - G.TAU21_1139); }));
}
if ((!truthy(cc_52694) && (d_52695 < 0.0))) {
(void)(d_52695 = ({ double t115856 = d_52695; (t115856 + G.TAU21_1139); }));
}
{ double i_52696 = 0.0;
for (; (i_52696 <= 8.0); (i_52696 = (i_52696 + 1.0))) {
(void)({ Value t115862 = ({ Value t115859 = add(x_52689, ox_52662->v); add(t115859, Value((num(r_52691) * std::cos(num(add(a3_52692, Value((({ double t115858 = d_52695; (t115858 * i_52696); }) / 8.0)))))))); }); f8264(t115862, ({ Value t115861 = add(y_52690, oy_52663->v); add(t115861, Value((num(r_52691) * std::sin(num(add(a3_52692, Value((({ double t115860 = d_52695; (t115860 * i_52696); }) / 8.0)))))))); }), B12_52660, P14_52661); });
} }
(void)({ const Value t115863 = p_52658; ({ const Value t115864[] = {add(x_52689, ox_52662->v), add(y_52690, oy_52663->v), r_52691, a3_52692, b2_52693, cc_52694}; invoke(t115863, NM(158), SITE(78213), t115864, uint32_t(6)); }); });
return undefined;
}
// f3 41903
Value f8289(Value c2_52741) { 
return (equal(element(c2_52741, 0.0), TX(1331)) ? ({ const Value t115964 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115965[] = {Value(function(w8290, "", 1, {c2_52741}, 2))}; invoke(t115964, NM(41), SITE(78300), t115965, uint32_t(1)); }); }) : ({ const Value t115970 = ({ const Value t115968 = ({ const Value t115966 = c2_52741; ({ const Value t115967[] = {regex(TX(6218), "g")}; invoke(t115966, NM(1026), SITE(78301), t115967, uint32_t(1)); }); }); ({ const Value t115969[] = {Value(0.0), Value(3.0)}; invoke(t115968, NM(197), SITE(78302), t115969, uint32_t(2)); }); }); ({ const Value t115971[] = {global(NM(1024), SITE(78303))}; invoke(t115970, NM(41), SITE(78304), t115971, uint32_t(1)); }); }));
}
// h4 43386
Value w8401(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_52819 = c.fn->held_()[0]; const Value i_52825 = c.fn->held_()[1];  Value e_52839 = c[0]; 
return ({ const Value t116204 = self; ({ const Value t116205[] = {add(e_52839, Value((less(side7_52819, Value(0.0), 0) ? 20.0 : 0.0))), i_52825}; invoke(t116204, NM(167), SITE(78445), t116205, uint32_t(2)); }); });
}
// hook 44236
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53555 = c[0]; Value seed2_53556 = c[1]; Value ph_53557 = c[2]; 
Value r_53558 = ({ const Value t117384[] = {seed2_53556, Value(19.0)}; call(G.dice3_1225, undefined, t117384, uint32_t(2)); }); Value l_53559 = Value(array()); double n3_53560 = Jround(((num(W8_53555) * 1.6) + 1.5)); double d_53561 = ({ call(r_53558, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_53562 = 0.0;
for (; (i_53562 < n3_53560); (i_53562 = (i_53562 + 1.0))) {
{
Value L2_53563 = ({ const Value t117386[] = {Value(0.5), Value(1.05)}; call(r_53558, undefined, t117386, uint32_t(2)); }); double hx7_53564 = (num(W8_53555) * (0.1 + ((0.62 * num(({ double t117388 = i_53562; add(Value(t117388), ({ const Value t117387[] = {Value(0.1), Value(0.9)}; call(r_53558, undefined, t117387, uint32_t(2)); })); }))) / n3_53560)));
(void)({ const Value t117389 = l_53559; ({ const Value t117390[] = {listed({Value(((d_53561 > 0.0) ? hx7_53564 : (num(W8_53555) - hx7_53564))), ({ const Value t117391[] = {Value(0.52), Value(0.82)}; call(r_53558, undefined, t117391, uint32_t(2)); }), L2_53563, Value(({ Value t117393 = ({ const Value t117392[] = {Value(0.26), Value(0.44)}; call(r_53558, undefined, t117392, uint32_t(2)); }); (num(t117393) * (0.5 + (0.5 * num(L2_53563)))); })), ({ const Value t117394[] = {Value(0.045), Value(0.085)}; call(r_53558, undefined, t117394, uint32_t(2)); }), ({ const Value t117395[] = {Value(0.0), Value(9.0)}; call(r_53558, undefined, t117395, uint32_t(2)); }), ({ const Value t117396[] = {Value(0.7), Value(1.0)}; call(r_53558, undefined, t117396, uint32_t(2)); })})}; invoke(t117389, NM(5), SITE(78737), t117390, uint32_t(1)); }); });
}
} }
return Value(function(w8512, "", 2, {l_53559, ph_53557, Value(d_53561)}, 2));
}
// place2 44549
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value K_53839 = c[0]; 
double d_53840 = ({ Value t117709 = get(get(get(K_53839, NM(295), SITE(78766)), NM(230), SITE(78767)), NM(301), SITE(78768)); (num(t117709) - num(get(K_53839, NM(296), SITE(78769)))); });
(void)(d_53840 = ({ double t117712 = d_53840; (t117712 - ({ double t117711 = G.TAU23_1244; (t117711 * Jround(({ double t117710 = d_53840; (t117710 / G.TAU23_1244); }))); })); }));
Value q2_53841 = ({ const Value t117713[] = {Value(d_53840), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t117713, uint32_t(3)); }); Value round13_53842 = get(get(K_53839, NM(103), SITE(78770)), NM(40), SITE(78771));
return made(SHAPE(1441), {Value(d_53840), ({ Value t117717 = ({ Value t117715 = get(get(K_53839, NM(212), SITE(78772)), NM(0), SITE(78773)); add(t117715, Value((({ Value t117714 = get(K_53839, NM(272), SITE(78774)); (num(t117714) - num(get(get(K_53839, NM(212), SITE(78775)), NM(0), SITE(78776)))); }) / 2.0))); }); add(t117717, Value(({ Value t117716 = get(K_53839, NM(166), SITE(78777)); (num(t117716) * (truthy(round13_53842) ? d_53840 : std::tan(num(q2_53841)))); }))); }), Value(({ Value t117721 = get(K_53839, NM(587), SITE(78778)); (num(t117721) - ({ double t117720 = ({ Value t117719 = get(K_53839, NM(166), SITE(78779)); (num(t117719) * std::tan(num(({ const Value t117718[] = {get(get(get(K_53839, NM(295), SITE(78780)), NM(230), SITE(78781)), NM(298), SITE(78782)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t117718, uint32_t(3)); })))); }); (t117720 / (truthy(round13_53842) ? 1.0 : std::cos(num(q2_53841)))); })); })), Value((1.0 - num(({ const Value t117722[] = {Value(std::fabs(d_53840)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t117722, uint32_t(3)); }))))});
}
// when 46134
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54192 = c[0]; 
return ({ const Value t118994[] = {get(q2_54192, NM(103), SITE(80056)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t118994, uint32_t(3)); });
}
// parasol 46424
Value w8638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54324 = c[0]; Value e_54325 = c[1]; Value c2_54326 = c[2]; Value P14_54327 = c[3]; Value t_54328 = c[4]; 
(void)({ const Value t119428 = c2_54326; ({ const Value t119429[] = {Value(((num(t_54328) * num(get(e_54325, NM(510), SITE(80406)))) * 0.6))}; invoke(t119428, NM(531), SITE(80407), t119429, uint32_t(1)); }); });
(void)({ const Value t119430 = c2_54326; const Value t119432 = get(t119430, NM(144), SITE(80408)); const double t119433 = (num(t119432) * 1.5); set(t119430, NM(144), Value(t119433), SITE(80409)); t119433; });
(void)({ const Value t119434 = c2_54326; invoke(t119434, NM(141), SITE(80410), nullptr, uint32_t(0)); });
(void)({ const Value t119435 = c2_54326; ({ const Value t119436[] = {Value(0.0), Value(0.4)}; invoke(t119435, NM(148), SITE(80411), t119436, uint32_t(2)); }); });
(void)({ const Value t119437 = c2_54326; ({ const Value t119438[] = {Value(0.0), Value((-1.7))}; invoke(t119437, NM(147), SITE(80412), t119438, uint32_t(2)); }); });
(void)({ const Value t119439 = c2_54326; invoke(t119439, NM(145), SITE(80413), nullptr, uint32_t(0)); });
(void)({ const Value t119440[] = {c2_54326, Value(1.25), Value(0.55)}; call(G.awning_1314, undefined, t119440, uint32_t(3)); });
(void)({ const Value t119442 = ({ const Value t119441[] = {(less(get(e_54325, NM(970), SITE(80414)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_54327, undefined, t119441, uint32_t(1)); }); set(c2_54326, NM(49), t119442, SITE(80415)); t119442; });
(void)({ const Value t119443 = c2_54326; invoke(t119443, NM(143), SITE(80416), nullptr, uint32_t(0)); });
(void)({ const Value t119444 = c2_54326; invoke(t119444, NM(145), SITE(80417), nullptr, uint32_t(0)); });
return undefined;
}
// function 46853
Value w8670(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_54458 = c.fn->held_()[0]; const Value o_54465 = c.fn->held_()[1]; const Value z_54466 = c.fn->held_()[2];   
return ({ const Value t120080 = self; ({ const Value t120081[] = {K_54458, o_54465, z_54466}; invoke(t120080, NM(226), SITE(80874), t120081, uint32_t(3)); }); });
}
// beat 46886
Value w8672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_54483 = c[0]; Value t120130 = c[1]; if (t120130.undef()) t120130 = Value(0.0); Value id_54484 = t120130; 
Value r_54485 = get(here3_54483, NM(83), SITE(80931));
(void)({ const Value t120132 = self; Value t120131 = get(t120132, NM(1717), SITE(80932)); if (t120131.none()) { t120131 = Value(0.0); set(t120132, NM(1717), t120131, SITE(80933)); } t120131; });
return ({ double t120136 = ({ Value t120134 = get(self, NM(1717), SITE(80934)); (num(t120134) * (0.9 + (0.2 * num(({ const Value t120133[] = {id_54484, Value(72.0)}; call(G.hash_29, undefined, t120133, uint32_t(2)); }))))); }); add(Value(t120136), ({ const Value t120135[] = {id_54484, Value(73.0)}; call(G.hash_29, undefined, t120135, uint32_t(2)); })); });
}
// function 46969
Value w8681(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54526 = c.fn->held_()[0]; const Value z_54533 = c.fn->held_()[1];  Value col_54536 = c[0]; Value a2_54537 = c[1]; 
return ({ const Value t120263 = self; ({ const Value t120264[] = {K_54526, z_54533, col_54536, a2_54537}; invoke(t120263, NM(237), SITE(81067), t120264, uint32_t(4)); }); });
}
// herd 47289
Value w8709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54734 = c[0]; 
return ({ const Value t120677 = get(self, NM(1022), SITE(81416)); ({ const Value t120678[] = {o_54734}; invoke(t120677, NM(1429), SITE(81417), t120678, uint32_t(1)); }); });
}
// function 47437
Value w8723(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54859 = c[0]; 
return Value((num(element(get(R3_54806, NM(1369), SITE(81667)), i_54859)) - 0.1));
}
// all6 47492
Value f8731(Value l_54936, Value c2_54895) { Globals& G = *now_; 
(void)({ const Value t121063 = c2_54895; invoke(t121063, NM(141), SITE(81739), nullptr, uint32_t(0)); });
for (Walk t121064(l_54936); t121064.next();) { const Value t121065 = listOf(t121064.now()); Value x_54937 = element(t121065, 0.0); Value y_54938 = element(t121065, 1.0); Value rx_54939 = element(t121065, 2.0); Value ry_54940 = element(t121065, 3.0); Value p_54941 = element(t121065, 4.0);
{
double u_54942 = (num(rx_54939) * 0.45); double d_54943 = (num(ry_54940) * 0.3);
(void)({ const Value t121066 = c2_54895; ({ const Value t121067[] = {add(x_54937, rx_54939), y_54938}; invoke(t121066, NM(148), SITE(81740), t121067, uint32_t(2)); }); });
(void)({ const Value t121068 = c2_54895; ({ const Value t121069[] = {x_54937, y_54938, rx_54939, ry_54940, Value((-num(p_54941))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121068, NM(142), SITE(81741), t121069, uint32_t(7)); }); });
(void)({ const Value t121070 = c2_54895; ({ const Value t121071[] = {Value((num(x_54937) - (u_54942 * 0.2))), add(y_54938, Value(d_54943))}; invoke(t121070, NM(148), SITE(81742), t121071, uint32_t(2)); }); });
(void)({ const Value t121072 = c2_54895; ({ const Value t121073[] = {Value((num(x_54937) - (num(rx_54939) * 0.75))), add(y_54938, Value(d_54943)), Value(u_54942), Value((num(ry_54940) * 0.62)), Value((-num(p_54941))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121072, NM(142), SITE(81743), t121073, uint32_t(7)); }); });
(void)({ const Value t121074 = c2_54895; ({ const Value t121075[] = {add(add(x_54937, Value((num(rx_54939) * 0.7))), Value(u_54942)), Value((num(y_54938) - d_54943))}; invoke(t121074, NM(148), SITE(81744), t121075, uint32_t(2)); }); });
(void)({ const Value t121076 = c2_54895; ({ const Value t121077[] = {add(x_54937, Value((num(rx_54939) * 0.7))), Value((num(y_54938) - d_54943)), Value(u_54942), Value((num(ry_54940) * 0.55)), Value((-num(p_54941))), Value(0.0), Value(G.TAU26_1319)}; invoke(t121076, NM(142), SITE(81745), t121077, uint32_t(7)); }); });
}
}
return undefined;
}
// sign 47644
Value w8740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55068 = c[0]; Value X_55069 = c[1]; 
const Value t121301 = K_55068; needObject(t121301); Value c2_55070 = get(t121301, NM(110), SITE(81954)); Value css11_55071 = get(t121301, NM(198), SITE(81955)); Value PX_55072 = get(t121301, NM(268), SITE(81956)); Value PY_55073 = get(t121301, NM(269), SITE(81957)); Value world_55074 = get(t121301, NM(101), SITE(81958)); Value f3_55075 = get(t121301, NM(166), SITE(81959)); Value dz_55076 = get(t121301, NM(257), SITE(81960)); Value L2_55077 = get(t121301, NM(154), SITE(81961)); Value WHITE30_55078 = get(t121301, NM(1004), SITE(81962)); Value BLACK22_55079 = get(t121301, NM(1005), SITE(81963)); double z_55080 = 26.6; double m3_55081 = (num(f3_55075) / num(add(Value(z_55080), dz_55076))); Value x_55082 = ({ const Value t121302[] = {X_55069, Value(z_55080)}; call(PX_55072, undefined, t121302, uint32_t(2)); }); Value y_55083 = ({ const Value t121303[] = {({ const Value t121304 = world_55074; ({ const Value t121305[] = {X_55069}; invoke(t121304, NM(344), SITE(81964), t121305, uint32_t(1)); }); }), Value(z_55080)}; call(PY_55073, undefined, t121303, uint32_t(2)); });
if ((less(x_55082, Value((num(get(get(K_55068, NM(212), SITE(81965)), NM(0), SITE(81966))) - 30.0)), 0) || less(x_55082, add(get(K_55068, NM(272), SITE(81967)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t121307 = ({ const Value t121306[] = {get(K_55068, NM(204), SITE(81968)), Value(0.9)}; call(css11_55071, undefined, t121306, uint32_t(2)); }); set(c2_55070, NM(140), t121307, SITE(81969)); t121307; });
(void)({ const double t121308 = 1.5; set(c2_55070, NM(144), Value(t121308), SITE(81970)); t121308; });
(void)({ const Value t121309 = c2_55070; invoke(t121309, NM(141), SITE(81971), nullptr, uint32_t(0)); });
(void)({ const Value t121310 = c2_55070; ({ const Value t121311[] = {x_55082, y_55083}; invoke(t121310, NM(148), SITE(81972), t121311, uint32_t(2)); }); });
(void)({ const Value t121312 = c2_55070; ({ const Value t121313[] = {x_55082, Value((num(y_55083) - (1.3 * m3_55081)))}; invoke(t121312, NM(147), SITE(81973), t121313, uint32_t(2)); }); });
(void)({ const Value t121314 = c2_55070; invoke(t121314, NM(145), SITE(81974), nullptr, uint32_t(0)); });
double r_55084 = (0.62 * m3_55081); double Y_55085 = (num(y_55083) - (1.75 * m3_55081)); double lum2_55086 = (0.45 + (0.55 * ({ Value t121315 = get(L2_55077, NM(231), SITE(81975)); Jmax(num(t121315), (truthy(get(K_55068, NM(226), SITE(81976))) ? 0.7 : 0.0)); })));
(void)({ const Value t121316 = TX(72); set(c2_55070, NM(138), t121316, SITE(81977)); t121316; });
(void)({ const Value t121317 = c2_55070; invoke(t121317, NM(141), SITE(81978), nullptr, uint32_t(0)); });
{ double i_55087 = 0.0;
for (; (i_55087 < 3.0); (i_55087 = (i_55087 + 1.0))) {
{
double a2_55088 = (((-M_PI) / 2.0) + (({ double t121319 = i_55087; (t121319 * G.TAU26_1319); }) / 3.0));
(void)({ const Value t121320 = c2_55070; const Value t121321 = element(t121320, (truthy(i_55087) ? TX(89) : TX(90))); ({ const Value t121322[] = {add(x_55082, Value((std::cos(a2_55088) * r_55084))), Value((Y_55085 + (std::sin(a2_55088) * r_55084)))}; call(t121321, t121320, t121322, uint32_t(2)); }); });
}
} }
(void)({ const Value t121323 = c2_55070; invoke(t121323, NM(146), SITE(81979), nullptr, uint32_t(0)); });
(void)({ const Value t121325 = ({ const Value t121324[] = {listed({Value((238.0 * lum2_55086)), Value((238.0 * lum2_55086)), Value((232.0 * lum2_55086))})}; call(css11_55071, undefined, t121324, uint32_t(1)); }); set(c2_55070, NM(49), t121325, SITE(81980)); t121325; });
(void)({ const Value t121326 = c2_55070; invoke(t121326, NM(143), SITE(81981), nullptr, uint32_t(0)); });
(void)({ const Value t121328 = ({ const Value t121327[] = {listed({Value((206.0 * lum2_55086)), Value((44.0 * lum2_55086)), Value((38.0 * lum2_55086))})}; call(css11_55071, undefined, t121327, uint32_t(1)); }); set(c2_55070, NM(140), t121328, SITE(81982)); t121328; });
(void)({ const double t121329 = (0.15 * m3_55081); set(c2_55070, NM(144), Value(t121329), SITE(81983)); t121329; });
(void)({ const Value t121330 = c2_55070; invoke(t121330, NM(145), SITE(81984), nullptr, uint32_t(0)); });
(void)({ const Value t121332 = ({ const Value t121331[] = {BLACK22_55079, Value(0.9)}; call(css11_55071, undefined, t121331, uint32_t(2)); }); set(c2_55070, NM(140), t121332, SITE(81985)); t121332; });
(void)({ const double t121333 = Jmax(1.0, (0.07 * m3_55081)); set(c2_55070, NM(144), Value(t121333), SITE(81986)); t121333; });
(void)({ const Value t121334 = c2_55070; invoke(t121334, NM(141), SITE(81987), nullptr, uint32_t(0)); });
for (Walk t121335(listed({Value(0.02), Value(0.2)})); t121335.next();) { Value e_55089 = t121335.now();
{
(void)({ const Value t121336 = c2_55070; ({ const Value t121337[] = {Value((num(x_55082) - (r_55084 * 0.42))), Value((Y_55085 + (r_55084 * num(e_55089))))}; invoke(t121336, NM(148), SITE(81988), t121337, uint32_t(2)); }); });
(void)({ const Value t121338 = c2_55070; ({ const Value t121339[] = {Value((num(x_55082) - (r_55084 * 0.2))), Value((Y_55085 + (r_55084 * (num(e_55089) - 0.14)))), x_55082, Value((Y_55085 + (r_55084 * num(e_55089))))}; invoke(t121338, NM(329), SITE(81989), t121339, uint32_t(4)); }); });
(void)({ const Value t121340 = c2_55070; ({ const Value t121341[] = {add(x_55082, Value((r_55084 * 0.2))), Value((Y_55085 + (r_55084 * num(add(e_55089, Value(0.14)))))), add(x_55082, Value((r_55084 * 0.42))), Value((Y_55085 + (r_55084 * num(e_55089))))}; invoke(t121340, NM(329), SITE(81990), t121341, uint32_t(4)); }); });
}
}
(void)({ const Value t121342 = c2_55070; invoke(t121342, NM(145), SITE(81991), nullptr, uint32_t(0)); });
return undefined;
}
// function 48263
Value w8792(const Call& c) { (void)c;   const Value s2_55644 = c.fn->held_()[0]; const Value R3_55645 = c.fn->held_()[1];  Value p2_55647 = c[0]; 
return ({ const Value t122212 = p2_55647; ({ const Value t122213[] = {({ const Value t122214 = get(s2_55644, NM(215), SITE(82672)); !t122214.none() ? t122214 : Value(1.0); }), Value(function(w8793, "", 0, {p2_55647, R3_55645, s2_55644}, 2))}; invoke(t122212, NM(964), SITE(82673), t122213, uint32_t(2)); }); });
}
// function 48808
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55861 = c[0]; 
return ({ const Value t122957[] = {p2_55861, made(SHAPE(568), {TX(3654)})}; call(G.mug_1371, undefined, t122957, uint32_t(2)); });
}
// function 48865
Value w8872(const Call& c) { (void)c;   const Value p_55883 = c.fn->held_()[0]; const Value r_55885 = c.fn->held_()[1];  const Value t123022 = listOf(c[0]); Value x_55886 = element(t123022, 0.0); Value y_55887 = element(t123022, 1.0); Value n3_55888 = c[1]; 
return ({ const Value t123023 = p_55883; ({ const Value t123024[] = {x_55886, y_55887, Value(function(w8873, "", 1, {n3_55888, r_55885}, 2))}; invoke(t123023, NM(410), SITE(83104), t123024, uint32_t(3)); }); });
}
// function 49022
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55902 = c[0]; 
return ({ const Value t123062[] = {p2_55902}; call(G.gearbox_1356, undefined, t123062, uint32_t(1)); });
}
// function 49029
Value w8884(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55905 = c.fn->held_()[0];  Value p4_55917 = c[0]; 
double y_55918 = (-num(get(G15_55905, NM(108), SITE(83129))));
(void)({ const Value t123076 = p4_55917; ({ const Value t123077[] = {glue({TX(6660), Value((y_55918 + 0.93)), TX(6661), Value((y_55918 + 0.985)), TX(6662), Value((y_55918 + 1.03)), TX(6663), Value((y_55918 + 1.032)), TX(6664), Value((y_55918 + 1.012)), TX(6665), Value((y_55918 + 1.0)), TX(6666), Value((y_55918 + 0.94)), TX(6667), Value((y_55918 + 0.83)), TX(6668), Value((y_55918 + 0.9)), TX(3439)}), TX(6669), G.INK4_1400, Value(0.01)}; invoke(t123076, NM(766), SITE(83130), t123077, uint32_t(4)); }); });
(void)({ const Value t123078 = p4_55917; ({ const Value t123079[] = {glue({TX(6670), Value((y_55918 + 1.012)), TX(6671), Value((y_55918 + 1.022)), TX(6672), Value((y_55918 + 1.021)), TX(6664), Value((y_55918 + 1.001)), TX(6673), Value((y_55918 + 0.994)), TX(6674), Value((y_55918 + 0.97))}), Value(0.0), TX(6675), Value(0.009)}; invoke(t123078, NM(766), SITE(83131), t123079, uint32_t(4)); }); });
for (Walk t123080(listed({Value(1.96), Value(2.04), Value(2.12)})); t123080.next();) { Value x_55919 = t123080.now();
(void)({ const Value t123081 = p4_55917; ({ const Value t123082[] = {listed({listed({x_55919, Value((y_55918 + 0.975))}), listed({add(x_55919, Value(0.05)), Value((y_55918 + 0.97))})}), TX(5190), Value(0.012)}; invoke(t123081, NM(168), SITE(83132), t123082, uint32_t(3)); }); });
}
return undefined;
}
// mixc_ 49878
Value w8948(const Call& c) { (void)c;     Value K_56214 = c[0]; Value q2_56215 = c[1]; Value t_56216 = c[2]; 
return ({ const Value t123661 = K_56214; ({ const Value t123662[] = {({ const Value t123663 = K_56214; ({ const Value t123664[] = {({ const Value t123665 = get(K_56214, NM(154), SITE(83561)); ({ const Value t123666[] = {q2_56215}; invoke(t123665, NM(237), SITE(83562), t123666, uint32_t(1)); }); }), Value(0.3)}; invoke(t123663, NM(253), SITE(83563), t123664, uint32_t(2)); }); }), get(get(K_56214, NM(154), SITE(83564)), NM(204), SITE(83565)), t_56216}; invoke(t123661, NM(199), SITE(83566), t123662, uint32_t(3)); }); });
}
// scrub 51723
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56712 = c[0]; 
Value l_56713 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_56714 = 0.0;
for (; (i_56714 <= 34.0); (i_56714 = (i_56714 + 1.0))) {
{
double a2_56715 = ({ double t124623 = ((-1.3) + ((2.6 * i_56714) / 34.0)); (t124623 + (0.05 * (num(({ const Value t124622[] = {s2_56712, Value(i_56714), Value(2.0)}; call(G.hash_29, undefined, t124622, uint32_t(3)); })) - 0.5))); }); double r_56716 = (truthy(double(i32(i_56714) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t124624[] = {s2_56712, Value(i_56714)}; call(G.hash_29, undefined, t124624, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t124625[] = {s2_56712, Value(i_56714)}; call(G.hash_29, undefined, t124625, uint32_t(2)); })))));
(void)({ const Value t124626 = l_56713; ({ const Value t124627[] = {listed({Value(((std::sin(a2_56715) * r_56716) * 1.05)), Value(Jmax(0.02, (std::cos(a2_56715) * r_56716)))})}; invoke(t124626, NM(5), SITE(84155), t124627, uint32_t(1)); }); });
}
} }
(void)({ const Value t124628 = l_56713; ({ const Value t124629[] = {listed({Value(0.1), Value(0.0)})}; invoke(t124628, NM(5), SITE(84156), t124629, uint32_t(1)); }); });
return l_56713;
}
// landOf 51800
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value w_56779 = c[0]; 
Box* l_56780 = box(({ const Value t124731 = G.lands_1577; ({ const Value t124732[] = {w_56779}; invoke(t124731, NM(159), SITE(84194), t124732, uint32_t(1)); }); }));
if (!truthy(l_56780->v)) {
{
(void)({ const Value t124733 = G.lands_1577; ({ const Value t124734[] = {w_56779, (l_56780->v = ({ const Value t124735[] = {w_56779}; construct(G.Land_1553, t124735, uint32_t(1)); }))}; invoke(t124733, NM(162), SITE(84195), t124734, uint32_t(2)); }); });
(void)({ Value t124738 = l_56780->v; ({ const Value t124737 = ({ const Value t124736[] = {w_56779}; construct(G.Traffic_689, t124736, uint32_t(1)); }); set(t124738, NM(560), t124737, SITE(84196)); t124737; }); });
(void)({ Value t124744 = l_56780->v; ({ const Value t124743 = ({ Value t124742 = get(l_56780->v, NM(560), SITE(84198)); ({ const Value t124741 = ({ const Value t124740 = ({ const Value t124739[] = {w_56779, l_56780->v}; construct(G.Roadside_853, t124739, uint32_t(2)); }); set(w_56779, NM(261), t124740, SITE(84197)); t124740; }); set(t124742, NM(261), t124741, SITE(84199)); t124741; }); }); set(t124744, NM(91), t124743, SITE(84200)); t124743; }); });
(void)({ Value t124747 = l_56780->v; ({ const Value t124746 = ({ const Value t124745[] = {w_56779}; construct(G.Guests_939, t124745, uint32_t(1)); }); set(t124747, NM(1382), t124746, SITE(84201)); t124746; }); });
(void)({ Value t124749 = get(l_56780->v, NM(1382), SITE(84203)); ({ const Value t124748 = get(l_56780->v, NM(560), SITE(84202)); set(t124749, NM(391), t124748, SITE(84204)); t124748; }); });
(void)({ Value t124751 = get(l_56780->v, NM(1382), SITE(84205)); ({ const Value t124750 = Value(function(w9061, "", 2, {Value(reinterpret_cast<uint64_t>(l_56780), 0)}, 2)); set(t124751, NM(764), t124750, SITE(84206)); t124750; }); });
(void)({ Value t124754 = l_56780->v; ({ const Value t124753 = ({ const Value t124752[] = {w_56779, get(l_56780->v, NM(1382), SITE(84207))}; construct(G.Life_1040, t124752, uint32_t(2)); }); set(t124754, NM(852), t124753, SITE(84208)); t124753; }); });
(void)({ Value t124757 = l_56780->v; ({ const Value t124756 = ({ const Value t124755[] = {w_56779}; construct(G.Air_1050, t124755, uint32_t(1)); }); set(t124757, NM(470), t124756, SITE(84209)); t124756; }); });
(void)({ const Value t124759 = ({ const Value t124758[] = {w_56779}; construct(G.Herds_1079, t124758, uint32_t(1)); }); set(w_56779, NM(1374), t124759, SITE(84210)); t124759; });
(void)({ Value t124761 = get(w_56779, NM(1374), SITE(84211)); ({ const Value t124760 = Value(function(w9062, "", 2, {Value(reinterpret_cast<uint64_t>(l_56780), 0)}, 2)); set(t124761, NM(317), t124760, SITE(84212)); t124760; }); });
(void)({ const Value t124762 = Value(function(w9063, "", 2, {w_56779}, 2)); set(w_56779, NM(2576), t124762, SITE(84213)); t124762; });
(void)({ Value t124764 = l_56780->v; ({ const Value t124763 = Value(array()); set(t124764, NM(1319), t124763, SITE(84214)); t124763; }); });
(void)({ Value t124766 = l_56780->v; ({ const Value t124765 = construct(global(NM(375), SITE(84215)), nullptr, uint32_t(0)); set(t124766, NM(1340), t124765, SITE(84216)); t124765; }); });
(void)({ Value t124768 = l_56780->v; ({ const Value t124767 = construct(G.Lamp_1516, nullptr, uint32_t(0)); set(t124768, NM(225), t124767, SITE(84217)); t124767; }); });
(void)({ Value t124770 = l_56780->v; ({ const Value t124769 = construct(G.Eye_1511, nullptr, uint32_t(0)); set(t124770, NM(783), t124769, SITE(84218)); t124769; }); });
Value a2_56781 = get(w_56779, NM(63), SITE(84219));
(void)({ Value t124773 = l_56780->v; ({ const Value t124772 = ({ Obj* t124771 = object(2); copyInto(t124771, G.LEAF_1550); copyInto(t124771, get(a2_56781, NM(830), SITE(84220))); Value{t124771}; }); set(t124773, NM(830), t124772, SITE(84221)); t124772; }); });
if (!truthy(get(a2_56781, NM(827), SITE(84222)))) {
(void)({ const Value t124775 = ({ Obj* t124774 = object(2); copyInto(t124774, G.STEM_1561); copyInto(t124774, get(a2_56781, NM(877), SITE(84223))); Value{t124774}; }); set(a2_56781, NM(877), t124775, SITE(84224)); t124775; });
}
(void)({ Value t124778 = l_56780->v; ({ const Value t124777 = ({ Obj* t124776 = object(2); copyInto(t124776, G.GOLD2_1551); copyInto(t124776, get(a2_56781, NM(876), SITE(84225))); Value{t124776}; }); set(t124778, NM(876), t124777, SITE(84226)); t124777; }); });
(void)({ Value t124781 = l_56780->v; ({ const Value t124780 = ({ Obj* t124779 = object(2); copyInto(t124779, G.MAT_1548); copyInto(t124779, get(a2_56781, NM(206), SITE(84227))); Value{t124779}; }); set(t124781, NM(206), t124780, SITE(84228)); t124780; }); });
if (truthy(get(a2_56781, NM(2794), SITE(84229)))) {
for (Keys t124782(get(a2_56781, NM(2794), SITE(84230))); t124782.next();) { Value k_56788 = t124782.now();
(void)({ const Value t124784 = G.SHAPES2_1573; const Value t124785 = k_56788; Value t124783 = element(t124784, t124785); if (!truthy(t124783)) { t124783 = ({ const Value t124786[] = {({ const Value t124787 = get(a2_56781, NM(2794), SITE(84231)); const Value t124788 = element(t124787, k_56788); ({ const Value t124789[] = {G.set2_1572, G.hash_29, G.SHAPES2_1573}; call(t124788, t124787, t124789, uint32_t(3)); }); })}; call(G.alike_1569, undefined, t124786, uint32_t(1)); }); put(t124784, t124785, t124783); } t124783; });
}
}
if (truthy(({ Value t124791; t124791 = ({ const Value t124792 = get(a2_56781, NM(1416), SITE(84232)); if (t124792.none()) goto L124790; get(t124792, NM(2794), SITE(84233)); }); L124790: t124791; }))) {
(void)({ const Value t124793[] = {get(get(a2_56781, NM(1416), SITE(84234)), NM(2794), SITE(84235))}; call(G.things3_697, undefined, t124793, uint32_t(1)); });
}
}
}
return l_56780->v;
}
// r 56176
Value w9092(const Call& c) { (void)c;   const Value T4_56991 = c.fn->held_()[0]; const Value e_56992 = c.fn->held_()[1];  Value n3_56994 = c[0]; 
return (equal(n3_56994, Value(3.0)) ? ({ Value t125272 = ({ const Value t125270 = T4_56991; ({ const Value t125271[] = {Value(3.0)}; invoke(t125270, NM(108), SITE(84494), t125271, uint32_t(1)); }); }); add(t125272, Value((num(e_56992) * 0.5))); }) : ({ const Value t125273 = T4_56991; ({ const Value t125274[] = {n3_56994}; invoke(t125273, NM(108), SITE(84495), t125274, uint32_t(1)); }); }));
}
// at3 56843
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value K_57402 = c[0]; Value X_57403 = c[1]; Value z_57404 = c[2]; Value t126470 = c[3]; if (t126470.undef()) t126470 = Value(0.0); Value seed2_57405 = t126470; 
return f92(K_57402, made(SHAPE(31), {({ const Value t126471 = K_57402; ({ const Value t126472[] = {X_57403, z_57404}; invoke(t126471, NM(268), SITE(85240), t126472, uint32_t(2)); }); }), add(({ const Value t126473 = K_57402; ({ const Value t126474[] = {({ const Value t126475 = get(K_57402, NM(63), SITE(85241)); ({ const Value t126476[] = {X_57403, z_57404}; invoke(t126475, NM(6), SITE(85242), t126476, uint32_t(2)); }); }), z_57404}; invoke(t126473, NM(269), SITE(85243), t126474, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t126477 = get(K_57402, NM(166), SITE(85244)); (num(t126477) / num(add(z_57404, get(K_57402, NM(257), SITE(85245))))); })), ({ const Value t126478[] = {K_57402, z_57404}; call(G.matAt2_1626, undefined, t126478, uint32_t(2)); }), ({ const Value t126479 = K_57402; ({ const Value t126480[] = {({ const Value t126481 = K_57402; ({ const Value t126482[] = {get(K_57402, NM(204), SITE(85246)), get(get(K_57402, NM(154), SITE(85247)), NM(246), SITE(85248)), ({ const Value t126483 = K_57402; ({ const Value t126484[] = {z_57404}; invoke(t126483, NM(264), SITE(85249), t126484, uint32_t(1)); }); })}; invoke(t126481, NM(199), SITE(85250), t126482, uint32_t(3)); }); }), Value(0.55)}; invoke(t126479, NM(198), SITE(85251), t126480, uint32_t(2)); }); }), Value(function(w9143, "r", 1, {seed2_57405}, 2))}), undefined);
}
// dorfkirche 57169
Value w9185(const Call& c) { (void)c;     Value K_57596 = c[0]; Value i_57597 = c[1]; Value T4_57598 = c[2]; 
Value m3_57599 = get(T4_57598, NM(200), SITE(85586));
(void)({ double t127025 = ({ Value t127024 = get(T4_57598, NM(90), SITE(85587)); (num(t127024) - (9.0 * num(m3_57599))); }); Value t127026 = get(T4_57598, NM(33), SITE(85588)); f203(K_57596, Value(t127025), t127026, m3_57599, made(SHAPE(1193), {get(i_57597, NM(86), SITE(85589)), Value((Jmod(num(get(i_57597, NM(86), SITE(85590))), 3.0) > 0.0)), get(T4_57598, NM(206), SITE(85591)), get(T4_57598, NM(204), SITE(85592))})); });
return undefined;
}
// bikers 58221
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58122 = c[0]; Value q2_58123 = c[1]; Value T4_58124 = c[2]; 
if (truthy(({ const bool t127994 = !truthy(({ const Value t127992[] = {K_58122}; call(G.out4_1694, undefined, t127992, uint32_t(1)); })); t127994 ? Value(t127994) : ({ const Value t127993[] = {K_58122}; call(G.snowy3_1696, undefined, t127993, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_58125 = f92(K_58122, T4_58124, undefined);
{ double e_58126 = 0.0;
for (; (e_58126 < 3.0); (e_58126 = (e_58126 + 1.0))) {
{
double a2_58127 = ((-4.0) + (e_58126 * 2.1));
for (Walk t127996(listed({Value((-0.55)), Value(0.55)})); t127996.next();) { Value b_58128 = t127996.now();
(void)({ const Value t127997 = P14_58125; ({ const Value t127998[] = {add(Value(a2_58127), b_58128), Value(0.37), Value(0.36), null}; invoke(t127997, NM(215), SITE(86202), t127998, uint32_t(4)); }); });
}
(void)({ const Value t127999 = P14_58125; ({ const Value t128000[] = {listed({listed({listed({Value((a2_58127 - 0.55)), Value(0.37)}), listed({Value((a2_58127 - 0.15)), Value(0.85)}), listed({Value((a2_58127 + 0.38)), Value(0.85)}), listed({Value(a2_58127), Value(0.4)}), listed({Value((a2_58127 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_58127 + 0.55)), Value(0.37)}), listed({Value((a2_58127 + 0.36)), Value(1.02)}), listed({Value((a2_58127 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_58127), Value(0.4)}), listed({Value((a2_58127 - 0.22)), Value(1.0)})})}), ({ Value t128001 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t128001, e_58126); }), Value(1.3)}; invoke(t127999, NM(213), SITE(86203), t128000, uint32_t(3)); }); });
(void)({ const Value t128002[] = {K_58122, q2_58123, Value((a2_58127 + 0.1)), made(SHAPE(1502), {Value(1.0), Value(1.0), ({ Value t128003 = listed({TX(6075), TX(6897), TX(6878)}); element(t128003, e_58126); }), TX(62)}), Value(e_58126)}; call(G.one3_1697, undefined, t128002, uint32_t(5)); });
}
} }
(void)({ const Value t128004[] = {K_58122, q2_58123, Value(3.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(1.0), TX(6903)}), Value(5.0)}; call(G.one3_1697, undefined, t128004, uint32_t(5)); });
return undefined;
}
// prickly 58952
Value w9390(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128652[] = {Value(6.0), G.prickly_1743}; call(G.set3_1735, undefined, t128652, uint32_t(2)); });
}
// cone3 60531
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59187 = c[0]; Value k_59188 = c[1]; Value X_59189 = c[2]; Value w_59190 = c[3]; 
double u_59191 = (num(X_59189) / num(w_59190)); double i_59192 = std::floor(u_59191);
double h4_59193 = 0.0;
{ double e_59194 = (i_59192 - 1.0);
for (; (e_59194 <= (i_59192 + 1.0)); (e_59194 = (e_59194 + 1.0))) {
{
double c2_59195 = ({ double t131028 = (e_59194 + 0.5); (t131028 + (0.5 * (num(({ const Value t131027[] = {sd_59187, k_59188, Value(e_59194)}; call(G.hash_29, undefined, t131027, uint32_t(3)); })) - 0.5))); }); double r_59196 = (0.55 + (0.4 * num(({ const Value t131029[] = {sd_59187, add(k_59188, Value(1.0)), Value(e_59194)}; call(G.hash_29, undefined, t131029, uint32_t(3)); })))); double d_59197 = (std::fabs((u_59191 - c2_59195)) / r_59196);
if ((d_59197 < 1.0)) {
(void)(h4_59193 = ({ double t131031 = h4_59193; Jmax(t131031, ((0.35 + (0.65 * num(({ const Value t131030[] = {sd_59187, add(k_59188, Value(2.0)), Value(e_59194)}; call(G.hash_29, undefined, t131030, uint32_t(3)); })))) * Jpow((1.0 - d_59197), 0.82))); }));
}
}
} }
return Value(h4_59193);
}
// rim 61910
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value X_59521 = c[0]; Value z_59522 = c[1]; Value base9_59523 = c[2]; Value k_59524 = c[3]; Value sd_59525 = c[4]; 
if (less(z_59522, Value(55.0), 0)) {
return base9_59523;
}
Value e_59526 = ({ const Value t131457[] = {sd_59525, X_59521}; call(G.edge3_1858, undefined, t131457, uint32_t(2)); }); Value top2_59527 = (less(z_59522, Value(300.0), 0) ? base9_59523 : Value((num(base9_59523) - 3.0))); double low9_59528 = (G.RIM2_1851 - num(top2_59527));
if (less(z_59522, e_59526, 0)) {
return Value(({ Value t131462 = add(base9_59523, Value(({ double t131459 = (0.4 + (0.012 * (num(z_59522) - 53.0))); (t131459 * num(({ const Value t131458[] = {sd_59525, k_59524, Value((num(X_59521) / 60.0))}; call(G.noise_30, undefined, t131458, uint32_t(3)); }))); }))); (num(t131462) - ({ double t131461 = (num(z_59522) * 0.055); (t131461 * num(({ const Value t131460[] = {Value((num(z_59522) - num(e_59526))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t131460, uint32_t(3)); }))); })); }));
}
if (less(z_59522, Value(5000.0), 0)) {
{
double at14_59529 = (less(z_59522, Value(100.0), 0) ? 0.0 : (less(z_59522, Value(1000.0), 0) ? 1.0 : 2.0)); double w_59530 = ((num(z_59522) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_59529))) + 220.0); double q2_59531 = ({ double t131467 = ({ double t131465 = (Jpow(num(({ const Value t131463[] = {sd_59525, add(Value(1964.0), k_59524), Value((num(X_59521) / w_59530))}; call(G.ridge3_1856, undefined, t131463, uint32_t(3)); })), 1.5) * 0.8); (t131465 + (0.24 * num(({ const Value t131464[] = {sd_59525, add(Value(1970.0), k_59524), Value((num(X_59521) / (w_59530 * 0.3)))}; call(G.ridge3_1856, undefined, t131464, uint32_t(3)); })))); }); (t131467 + (0.05 * num(({ const Value t131466[] = {sd_59525, add(Value(1975.0), k_59524), Value((num(X_59521) / (w_59530 * 0.08)))}; call(G.noise_30, undefined, t131466, uint32_t(3)); })))); }); double u_59532 = (less(z_59522, Value(100.0), 0) ? (-0.4) : (less(z_59522, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_59531)) : (less(z_59522, Value(2000.0), 0) ? (0.1 + (0.95 * q2_59531)) : (0.28 + (0.72 * q2_59531)))));
return Value(((num(({ const Value t131468[] = {Value(u_59532)}; call(G.strat_1855, undefined, t131468, uint32_t(1)); })) - low9_59528) - ((u_59532 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_59522, Value(9000.0), 0)) {
{
double q2_59533 = ({ double t131473 = ({ double t131471 = (Jpow(num(({ const Value t131469[] = {sd_59525, Value(1980.0), Value((num(X_59521) / 3300.0))}; call(G.ridge3_1856, undefined, t131469, uint32_t(3)); })), 1.4) * 0.62); (t131471 + (0.34 * num(({ const Value t131470[] = {sd_59525, Value(1981.0), Value((num(X_59521) / 1250.0))}; call(G.ridge3_1856, undefined, t131470, uint32_t(3)); })))); }); (t131473 + (0.1 * num(({ const Value t131472[] = {sd_59525, Value(1982.0), Value((num(X_59521) / 420.0))}; call(G.ridge3_1856, undefined, t131472, uint32_t(3)); })))); });
return ({ const Value t131474[] = {Value((0.12 + (0.82 * q2_59533)))}; call(G.strat_1855, undefined, t131474, uint32_t(1)); });
}
}
if (less(z_59522, Value(20000.0), 0)) {
{
double q2_59534 = (0.5 + (0.5 * num(({ const Value t131475[] = {sd_59525, Value(1983.0), Value((num(X_59521) / 5200.0))}; call(G.noise_30, undefined, t131475, uint32_t(3)); })))); double g_59535 = ({ double t131478 = (num(({ const Value t131476[] = {sd_59525, Value(1984.0), Value((num(X_59521) / 1700.0))}; call(G.ridge3_1856, undefined, t131476, uint32_t(3)); })) * 0.5); (t131478 + (0.5 * num(({ const Value t131477[] = {sd_59525, Value(1985.0), Value((num(X_59521) / 620.0))}; call(G.ridge3_1856, undefined, t131477, uint32_t(3)); })))); });
return ({ Value t131481 = ({ const Value t131479[] = {Value(((0.74 + (0.42 * q2_59534)) - (0.3 * (1.0 - g_59535))))}; call(G.strat_1855, undefined, t131479, uint32_t(1)); }); add(t131481, ({ const Value t131480[] = {z_59522}; call(G.dip_1857, undefined, t131480, uint32_t(1)); })); });
}
}
return Value(({ double t131485 = ({ double t131483 = (G.RIM2_1851 + 262.0); (t131483 + (40.0 * num(({ const Value t131482[] = {sd_59525, Value(1986.0), Value((num(X_59521) / 16000.0))}; call(G.noise_30, undefined, t131482, uint32_t(3)); })))); }); (t131485 + (12.0 * num(({ const Value t131484[] = {sd_59525, Value(1987.0), Value((num(X_59521) / 3000.0))}; call(G.noise_30, undefined, t131484, uint32_t(3)); })))); }));
}
// people3 62354
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_59606 = c[0]; Value i_59607 = c[1]; Value z_59608 = c[2]; Value l_59609 = c[3]; 
if (!truthy(({ const Value t131546[] = {K_59606}; call(G.day6_1880, undefined, t131546, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t131547 = l_59609; ({ const Value t131548[] = {Value(function(w9642, "", 2, {K_59606, i_59607, z_59608}, 2))}; invoke(t131547, NM(12), SITE(88381), t131548, uint32_t(1)); }); });
return undefined;
}
// speedboats 63090
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value K_60091 = c[0]; Value i_60092 = c[1]; Value T4_60093 = c[2]; 
Value o_60094 = ({ const Value t132876[] = {K_60091, i_60092, T4_60093, Value(11.0), Value(760.0)}; call(G.afloat2_1610, undefined, t132876, uint32_t(5)); });
if (!truthy(o_60094)) {
return undefined;
}
Value P14_60095 = ({ const Value t132877[] = {K_60091, get(o_60094, NM(809), SITE(89175)), made(SHAPE(1492), {get(o_60094, NM(96), SITE(89176)), Value(Jmax(1.0, (2.0 / num(get(o_60094, NM(200), SITE(89177))))))})}; call(G.kit3_1879, undefined, t132877, uint32_t(3)); });
(void)({ const Value t132878 = P14_60095; ({ const Value t132879[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t132880 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t132880, Jmod(num(get(i_60092, NM(86), SITE(89178))), 3.0)); })}; invoke(t132878, NM(211), SITE(89179), t132879, uint32_t(2)); }); });
(void)({ const Value t132881 = P14_60095; ({ const Value t132882[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t132881, NM(211), SITE(89180), t132882, uint32_t(2)); }); });
if (truthy(({ const Value t132883[] = {K_60091}; call(G.day6_1880, undefined, t132883, uint32_t(1)); }))) {
{
(void)({ const Value t132884 = P14_60095; ({ const Value t132885[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t132884, NM(211), SITE(89181), t132885, uint32_t(2)); }); });
(void)({ const Value t132886 = P14_60095; ({ const Value t132887[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_60095, NM(200), SITE(89182))))))}; invoke(t132886, NM(213), SITE(89183), t132887, uint32_t(3)); }); });
(void)({ const Value t132888 = P14_60095; ({ const Value t132889[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t132888, NM(215), SITE(89184), t132889, uint32_t(4)); }); });
(void)({ const Value t132890 = P14_60095; ({ const Value t132891[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t132890, NM(211), SITE(89185), t132891, uint32_t(3)); }); });
(void)({ const Value t132892 = P14_60095; ({ const Value t132893[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t132892, NM(213), SITE(89186), t132893, uint32_t(3)); }); });
(void)({ const Value t132894 = P14_60095; ({ const Value t132895[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_60095, NM(200), SITE(89187))))))}; invoke(t132894, NM(213), SITE(89188), t132895, uint32_t(3)); }); });
(void)({ const Value t132896 = P14_60095; ({ const Value t132897[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t132896, NM(215), SITE(89189), t132897, uint32_t(5)); }); });
}
}
(void)({ const Value t132898 = P14_60095; ({ const Value t132899[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t132900 = K_60091; ({ const Value t132901[] = {({ const Value t132902 = K_60091; ({ const Value t132903[] = {get(get(K_60091, NM(154), SITE(89190)), NM(63), SITE(89191)), G.WHITE2_274, Value((0.3 + (0.5 * num(get(get(K_60091, NM(154), SITE(89192)), NM(231), SITE(89193))))))}; invoke(t132902, NM(199), SITE(89194), t132903, uint32_t(3)); }); }), Value(0.6)}; invoke(t132900, NM(198), SITE(89195), t132901, uint32_t(2)); }); }), Value(1.6)}; invoke(t132898, NM(213), SITE(89196), t132899, uint32_t(3)); }); });
(void)({ const double t132904 = 1.0; set(get(K_60091, NM(110), SITE(89197)), NM(163), Value(t132904), SITE(89198)); t132904; });
return undefined;
}
// function 63308
Value w9733(const Call& c) { (void)c;     Value __60214 = c[0]; Value e_60215 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_60215) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_60215) * 3.0))), Value(1.4)})});
}
// minetown 63528
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value K_60351 = c[0]; Value i_60352 = c[1]; Value T4_60353 = c[2]; 
Value g_60354 = ({ const Value t133631 = K_60351; ({ const Value t133632[] = {Value(1.0), get(T4_60353, NM(200), SITE(89636))}; invoke(t133631, NM(356), SITE(89637), t133632, uint32_t(2)); }); }); Value P14_60355 = ({ const Value t133633[] = {K_60351, T4_60353, made(SHAPE(1195), {g_60354, Value((less(({ const Value t133634 = T4_60353; ({ const Value t133635[] = {Value(1.0)}; invoke(t133634, NM(108), SITE(89638), t133635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133633, uint32_t(3)); }); Value s2_60356 = get(i_60352, NM(86), SITE(89639));
(void)({ const Value t133636 = P14_60355; ({ const Value t133637[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t133638 = K_60351; ({ const Value t133639[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t133638, NM(253), SITE(89640), t133639, uint32_t(2)); }); })}; invoke(t133636, NM(211), SITE(89641), t133637, uint32_t(2)); }); });

{ double q2_60359 = 3.0;
for (; (q2_60359 >= 0.0); (q2_60359 = (q2_60359 - 1.0))) {
{ double e_60360 = 0.0;
for (; ({ double t133642 = e_60360; (t133642 < (8.0 - q2_60359)); }); (e_60360 = (e_60360 + 1.0))) {
{
double a2_60361 = ({ double t133645 = ({ double t133643 = ((-56.0) + (e_60360 * 14.0)); (t133643 + (q2_60359 * 7.0)); }); (t133645 + (5.0 * num(({ const Value t133644[] = {s2_60356, Value(e_60360), Value(q2_60359)}; call(G.hash_29, undefined, t133644, uint32_t(3)); })))); }); double b_60362 = ((({ double t133647 = ({ Value t133646 = f9755(a2_60361); Jmin(num(t133646), num(f9755((a2_60361 + 8.0)))); }); (t133647 * (q2_60359 + 0.2)); }) / 3.6) - 1.0); double w_60363 = (7.0 + (2.4 * num(({ const Value t133648[] = {s2_60356, Value(e_60360), Value((q2_60359 + 5.0))}; call(G.hash_29, undefined, t133648, uint32_t(3)); })))); Value c2_60364 = ({ Value t133650 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t133650, double(i32((num(({ const Value t133649[] = {s2_60356, Value(e_60360), Value((q2_60359 + 9.0))}; call(G.hash_29, undefined, t133649, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133651 = P14_60355; ({ const Value t133652[] = {Value(a2_60361), Value((b_60362 - 2.0)), Value(w_60363), Value(5.6), Value(2.2), c2_60364, ({ Value t133654 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t133654, double(i32((num(({ const Value t133653[] = {s2_60356, Value(e_60360), Value((q2_60359 + 11.0))}; call(G.hash_29, undefined, t133653, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t133651, NM(221), SITE(89642), t133652, uint32_t(8)); }); });
(void)({ const Value t133655 = P14_60355; ({ const Value t133656[] = {Value((a2_60361 + 1.0)), Value((b_60362 + 0.8)), Value(2.0), Value(1.0), Value((w_60363 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t133657 = add(s2_60356, Value(e_60360)); add(t133657, Value((q2_60359 * 9.0))); })}; invoke(t133655, NM(222), SITE(89643), t133656, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t133658 = P14_60355; ({ const Value t133659[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t133658, NM(213), SITE(89644), t133659, uint32_t(3)); }); });
(void)({ const Value t133660 = P14_60355; ({ const Value t133661[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t133660, NM(212), SITE(89645), t133661, uint32_t(5)); }); });
(void)({ const Value t133662 = P14_60355; ({ const Value t133663[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t133662, NM(212), SITE(89646), t133663, uint32_t(5)); }); });
(void)({ const Value t133664 = P14_60355; ({ const Value t133665[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_60356, Value(object())}; invoke(t133664, NM(222), SITE(89647), t133665, uint32_t(10)); }); });
(void)({ const Value t133666 = P14_60355; ({ const Value t133667[] = {TX(7300), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t133666, NM(60), SITE(89648), t133667, uint32_t(5)); }); });
(void)({ const Value t133668 = P14_60355; ({ const Value t133669[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t133668, NM(212), SITE(89649), t133669, uint32_t(5)); }); });
(void)({ const Value t133670 = P14_60355; ({ const Value t133671[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t133670, NM(212), SITE(89650), t133671, uint32_t(5)); }); });
(void)({ const Value t133672 = P14_60355; ({ const Value t133673[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t133672, NM(211), SITE(89651), t133673, uint32_t(2)); }); });
return undefined;
}
// tint 63857
Value w9792(const Call& c) { (void)c;   const Value K_60558 = c.fn->held_()[0]; const Value z_60559 = c.fn->held_()[1];  Value q2_60565 = c[0]; 
return (equal(element(q2_60565, 0.0), TX(1331)) ? ({ const Value t134247 = K_60558; ({ const Value t134248[] = {({ const Value t134249 = K_60558; ({ const Value t134250[] = {({ const Value t134251 = K_60558; ({ const Value t134252[] = {z_60559, ({ const Value t134253 = get(K_60558, NM(154), SITE(90009)); ({ const Value t134254[] = {({ const Value t134255 = K_60558; ({ const Value t134256[] = {q2_60565}; invoke(t134255, NM(1452), SITE(90010), t134256, uint32_t(1)); }); })}; invoke(t134253, NM(237), SITE(90011), t134254, uint32_t(1)); }); })}; invoke(t134251, NM(256), SITE(90012), t134252, uint32_t(2)); }); }), get(get(K_60558, NM(154), SITE(90013)), NM(63), SITE(90014)), Value((0.3 * num(get(get(K_60558, NM(154), SITE(90015)), NM(189), SITE(90016)))))}; invoke(t134249, NM(199), SITE(90017), t134250, uint32_t(3)); }); })}; invoke(t134247, NM(198), SITE(90018), t134248, uint32_t(1)); }); }) : q2_60565);
}
// parachutes 64708
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_61117 = c[0]; Value q2_61118 = c[1]; Value T4_61119 = c[2]; 
Value P14_61120 = f92(K_61117, T4_61119, undefined);
{ double e_61121 = 0.0;
for (; (e_61121 < 5.0); (e_61121 = (e_61121 + 1.0))) {
{
const Value t135536 = listOf(({ Value t135535 = get(K_61117, NM(105), SITE(90826)); f48(t135535, Value(0.018), Value(e_61121), Value(43.0)); })); Value u_61122 = element(t135536, 0.0); Value r_61123 = element(t135536, 1.0); double al_61124 = ({ Value t135539 = ({ const Value t135537[] = {u_61122, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t135537, uint32_t(3)); }); (num(t135539) * (1.0 - num(({ const Value t135538[] = {u_61122, Value(0.92), Value(1.0)}; call(G.ease_28, undefined, t135538, uint32_t(3)); })))); }); double a2_61125 = ({ double t135543 = ({ double t135541 = ((-44.0) + (82.0 * num(({ const Value t135540[] = {Value(1.0)}; call(r_61123, undefined, t135540, uint32_t(1)); })))); (t135541 + (14.0 * num(u_61122))); }); (t135543 + (2.0 * std::sin(({ double t135542 = (num(get(K_61117, NM(105), SITE(90827))) * 0.4); (t135542 + e_61121); })))); }); double b_61126 = (78.0 * (1.0 - num(u_61122)));
if ((al_61124 < 0.02)) {
continue;
}
(void)({ const Value t135544 = get(K_61117, NM(110), SITE(90828)); const Value t135546 = get(t135544, NM(163), SITE(90829)); const double t135547 = (num(t135546) * al_61124); set(t135544, NM(163), Value(t135547), SITE(90830)); t135547; });
(void)({ const Value t135548 = P14_61120; ({ const Value t135549[] = {listed({listed({Value((a2_61125 - 3.4)), Value((b_61126 + 5.0))}), listed({Value((a2_61125 - 2.6)), Value((b_61126 + 6.8))}), listed({Value(a2_61125), Value((b_61126 + 7.6))}), listed({Value((a2_61125 + 2.6)), Value((b_61126 + 6.8))}), listed({Value((a2_61125 + 3.4)), Value((b_61126 + 5.0))}), listed({Value((a2_61125 + 1.6)), Value((b_61126 + 5.5))}), listed({Value(a2_61125), Value((b_61126 + 5.1))}), listed({Value((a2_61125 - 1.6)), Value((b_61126 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t135548, NM(211), SITE(90831), t135549, uint32_t(2)); }); });
(void)({ const Value t135550 = P14_61120; ({ const Value t135551[] = {listed({listed({listed({Value((a2_61125 - 3.4)), Value((b_61126 + 5.0))}), listed({Value(a2_61125), Value((b_61126 + 1.5))})}), listed({listed({Value((a2_61125 + 3.4)), Value((b_61126 + 5.0))}), listed({Value(a2_61125), Value((b_61126 + 1.5))})}), listed({listed({Value(a2_61125), Value((b_61126 + 5.1))}), listed({Value(a2_61125), Value((b_61126 + 1.5))})})}), get(P14_61120, NM(205), SITE(90832)), Value(0.6)}; invoke(t135550, NM(213), SITE(90833), t135551, uint32_t(3)); }); });
(void)({ const Value t135552 = P14_61120; ({ const Value t135553[] = {listed({listed({listed({Value(a2_61125), Value(b_61126)}), listed({Value(a2_61125), Value((b_61126 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_61119, NM(200), SITE(90834))))))}; invoke(t135552, NM(213), SITE(90835), t135553, uint32_t(3)); }); });
(void)({ const Value t135554 = get(K_61117, NM(110), SITE(90836)); const Value t135556 = get(t135554, NM(163), SITE(90837)); const double t135557 = (num(t135556) / al_61124); set(t135554, NM(163), Value(t135557), SITE(90838)); t135557; });
}
} }
return undefined;
}
// hardhats 64752
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K_61144 = c[0]; Value q2_61145 = c[1]; Value T4_61146 = c[2]; 
(void)({ const Value t135593[] = {K_61144, q2_61145, Value((-4.4)), TX(1274), Value(5.6), TX(2081)}; call(G.lying2_1910, undefined, t135593, uint32_t(6)); });
{ double e_61147 = 0.0;
for (; (e_61147 < 4.0); (e_61147 = (e_61147 + 1.0))) {
(void)({ const Value t135595[] = {K_61144, q2_61145, Value((0.4 + (e_61147 * 1.1))), made(SHAPE(1601), {Value((truthy(double(i32(e_61147) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t135596 = listed({TX(7382), TX(7289), TX(7379), TX(7382)}); element(t135596, e_61147); }), ({ Value t135597 = listed({TX(7379), TX(7380)}); element(t135597, double(i32(e_61147) & i32(1.0))); }), ((e_61147 == 1.0) ? TX(613) : ({ 0.0; undefined; })), ((e_61147 == 3.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_61147)}; call(G.one4_1905, undefined, t135595, uint32_t(5)); });
} }
return undefined;
}
// petrilogs 64809
Value w9904(const Call& c) { (void)c;     Value K_61178 = c[0]; Value q2_61179 = c[1]; Value T4_61180 = c[2]; 
Value P14_61181 = f92(K_61178, T4_61180, undefined); double n3_61182 = (3.0 + double(i32((num(({ const Value t135691 = T4_61180; ({ const Value t135692[] = {Value(1.0)}; invoke(t135691, NM(108), SITE(90926), t135692, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t135693 = T4_61180; ({ const Value t135694[] = {get(T4_61180, NM(0), SITE(90927)), get(T4_61180, NM(33), SITE(90928)), Value(3.4)}; invoke(t135693, NM(289), SITE(90929), t135694, uint32_t(3)); }); });
{ double e_61183 = 0.0;
for (; (e_61183 < n3_61182); (e_61183 = (e_61183 + 1.0))) {
{
Value a2_61184 = ({ double t135698 = ((-4.0) + (e_61183 * 2.2)); add(Value(t135698), ({ const Value t135696 = T4_61180; ({ const Value t135697[] = {Value((e_61183 + 4.0))}; invoke(t135696, NM(108), SITE(90930), t135697, uint32_t(1)); }); })); }); double t_61185 = (0.5 + (0.5 * num(({ const Value t135699 = T4_61180; ({ const Value t135700[] = {Value((e_61183 + 8.0))}; invoke(t135699, NM(108), SITE(90931), t135700, uint32_t(1)); }); })))); double w_61186 = (1.2 + (1.6 * num(({ const Value t135701 = T4_61180; ({ const Value t135702[] = {Value((e_61183 + 12.0))}; invoke(t135701, NM(108), SITE(90932), t135702, uint32_t(1)); }); }))));
(void)({ const Value t135703 = P14_61181; ({ const Value t135704[] = {a2_61184, Value(0.0), Value(w_61186), Value(t_61185), ({ Value t135705 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t135705, Jmod(e_61183, 3.0)); })}; invoke(t135703, NM(212), SITE(90933), t135704, uint32_t(5)); }); });
(void)({ const Value t135706 = P14_61181; ({ const Value t135707[] = {listed({listed({listed({add(a2_61184, Value((w_61186 * 0.5))), Value(0.02)}), listed({add(a2_61184, Value((w_61186 * 0.5))), Value(t_61185)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t135706, NM(213), SITE(90934), t135707, uint32_t(3)); }); });
(void)({ const Value t135708 = P14_61181; ({ const Value t135709[] = {a2_61184, Value((t_61185 / 2.0)), Value((t_61185 * 0.36)), Value((t_61185 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t135708, NM(216), SITE(90935), t135709, uint32_t(5)); }); });
(void)({ const Value t135710 = P14_61181; ({ const Value t135711[] = {a2_61184, Value((t_61185 / 2.0)), Value((t_61185 * 0.22)), Value((t_61185 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t135710, NM(216), SITE(90936), t135711, uint32_t(6)); }); });
(void)({ const Value t135712 = P14_61181; ({ const Value t135713[] = {a2_61184, Value((t_61185 / 2.0)), Value((t_61185 * 0.08)), Value((t_61185 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t135712, NM(216), SITE(90937), t135713, uint32_t(6)); }); });
}
} }
return undefined;
}
// protea 66594
Value w10078(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137705[] = {Value(5.0), G.protea_1977}; call(G.set5_1954, undefined, t137705, uint32_t(2)); });
}
// goats 66817
Value w10091(const Call& c) { (void)c;     Value c2_62145 = c[0]; Value a2_62146 = c[1]; Value b_62147 = c[2]; Value y_62148 = c[3]; 
{ double i_62149 = 0.0;
for (; (i_62149 < 4.0); (i_62149 = (i_62149 + 1.0))) {
{
Value x_62150 = ({ Value t137800 = add(a2_62146, Value(0.25)); add(t137800, Value((({ double t137799 = ((num(b_62147) - num(a2_62146)) - 0.5); (t137799 * i_62149); }) / 3.0))); }); double d_62151 = (truthy(double(i32(i_62149) & i32(1.0))) ? (-1.0) : 1.0); Value h4_62152 = ({ Value t137801 = add(y_62148, Value(0.3)); add(t137801, Value((0.06 * Jmod(i_62149, 3.0)))); });
(void)({ const Value t137802 = c2_62145; ({ const Value t137803[] = {Value((num(x_62150) - (0.2 * d_62151))), y_62148}; invoke(t137802, NM(148), SITE(92090), t137803, uint32_t(2)); }); });
(void)({ const Value t137804 = c2_62145; ({ const Value t137805[] = {Value((num(x_62150) - (0.2 * d_62151))), Value((num(h4_62152) - 0.06))}; invoke(t137804, NM(147), SITE(92091), t137805, uint32_t(2)); }); });
(void)({ const Value t137806 = c2_62145; ({ const Value t137807[] = {add(x_62150, Value((0.1 * d_62151))), h4_62152}; invoke(t137806, NM(147), SITE(92092), t137807, uint32_t(2)); }); });
(void)({ const Value t137808 = c2_62145; ({ const Value t137809[] = {add(x_62150, Value((0.16 * d_62151))), add(h4_62152, Value(0.22))}; invoke(t137808, NM(147), SITE(92093), t137809, uint32_t(2)); }); });
(void)({ const Value t137810 = c2_62145; ({ const Value t137811[] = {add(x_62150, Value((0.1 * d_62151))), add(h4_62152, Value(0.42))}; invoke(t137810, NM(147), SITE(92094), t137811, uint32_t(2)); }); });
(void)({ const Value t137812 = c2_62145; ({ const Value t137813[] = {add(x_62150, Value((0.2 * d_62151))), add(h4_62152, Value(0.26))}; invoke(t137812, NM(147), SITE(92095), t137813, uint32_t(2)); }); });
(void)({ const Value t137814 = c2_62145; ({ const Value t137815[] = {add(x_62150, Value((0.38 * d_62151))), add(h4_62152, Value(0.14))}; invoke(t137814, NM(147), SITE(92096), t137815, uint32_t(2)); }); });
(void)({ const Value t137816 = c2_62145; ({ const Value t137817[] = {add(x_62150, Value((0.36 * d_62151))), add(h4_62152, Value(0.06))}; invoke(t137816, NM(147), SITE(92097), t137817, uint32_t(2)); }); });
(void)({ const Value t137818 = c2_62145; ({ const Value t137819[] = {add(x_62150, Value((0.24 * d_62151))), add(h4_62152, Value(0.06))}; invoke(t137818, NM(147), SITE(92098), t137819, uint32_t(2)); }); });
(void)({ const Value t137820 = c2_62145; ({ const Value t137821[] = {add(x_62150, Value((0.2 * d_62151))), y_62148}; invoke(t137820, NM(147), SITE(92099), t137821, uint32_t(2)); }); });
(void)({ const Value t137822 = c2_62145; invoke(t137822, NM(146), SITE(92100), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// cheetah 67040
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62338 = c[0]; Value q2_62339 = c[1]; Value T4_62340 = c[2]; 
Value P14_62341 = ({ const Value t138076[] = {K_62338, q2_62339, T4_62340}; call(G.straight2_1998, undefined, t138076, uint32_t(3)); });
(void)({ const Value t138077 = P14_62341; ({ const Value t138078[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t138079 = T4_62340; ({ const Value t138080[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t138079, NM(143), SITE(92251), t138080, uint32_t(1)); }); })}; invoke(t138077, NM(211), SITE(92252), t138078, uint32_t(2)); }); });
(void)({ const Value t138081 = K_62338; ({ const Value t138082[] = {TX(7472), get(q2_62339, NM(64), SITE(92253)), get(q2_62339, NM(88), SITE(92254)), made(SHAPE(1637), {Value((less(({ const Value t138083 = T4_62340; ({ const Value t138084[] = {Value(3.0)}; invoke(t138083, NM(108), SITE(92255), t138084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t138085 = P14_62341; ({ const Value t138086[] = {Value(0.92)}; invoke(t138085, NM(207), SITE(92256), t138086, uint32_t(1)); }); }), Value((num(get(K_62338, NM(105), SITE(92257))) * 0.7))})}; invoke(t138081, NM(926), SITE(92258), t138082, uint32_t(4)); }); });
return undefined;
}
// function 69020
Value w10348(const Call& c) { (void)c;   const Value P14_63387 = c.fn->held_()[0]; const Value mat5_63388 = c.fn->held_()[1];   
{ double e_63397 = 0.0;
for (; (e_63397 < 3.0); (e_63397 = (e_63397 + 1.0))) {
{
double x_63398 = (1.5 + (e_63397 * 0.62)); double h4_63399 = 1.05;
(void)({ const Value t141299 = P14_63387; ({ const Value t141300[] = {listed({listed({Value((x_63398 - 0.24)), Value(0.0)}), listed({Value((x_63398 - 0.3)), Value(0.6)}), listed({Value((x_63398 - 0.2)), Value(h4_63399)}), listed({Value((x_63398 + 0.2)), Value(h4_63399)}), listed({Value((x_63398 + 0.3)), Value(0.6)}), listed({Value((x_63398 + 0.24)), Value(0.0)})}), ({ const Value t141301[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_63388, undefined, t141301, uint32_t(1)); })}; invoke(t141299, NM(211), SITE(94373), t141300, uint32_t(2)); }); });
(void)({ const Value t141302 = P14_63387; ({ const Value t141303[] = {listed({listed({Value((x_63398 - 0.22)), Value((h4_63399 - 0.04))}), listed({Value((x_63398 - 0.1)), Value((h4_63399 + 0.2))}), listed({Value((x_63398 + 0.12)), Value((h4_63399 + 0.2))}), listed({Value((x_63398 + 0.22)), Value((h4_63399 - 0.04))})}), ({ const Value t141304[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_63388, undefined, t141304, uint32_t(1)); })}; invoke(t141302, NM(211), SITE(94374), t141303, uint32_t(2)); }); });
}
} }
return undefined;
}
// bamboo 69630
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63729 = c[0]; 
Value m3_63730 = Value(array());
{ double i_63732 = 0.0;
for (; (i_63732 < 9.0); (i_63732 = (i_63732 + 1.0))) {
{
double u_63733 = (((i_63732 / 8.0) * 2.0) - 1.0); double a2_63734 = ((u_63733 * 0.34) + (0.1 * (num(({ const Value t142134[] = {s2_63729, Value(i_63732)}; call(G.hash_29, undefined, t142134, uint32_t(2)); })) - 0.5))); double L2_63735 = (0.78 + (0.22 * num(({ const Value t142135[] = {s2_63729, Value(i_63732), Value(2.0)}; call(G.hash_29, undefined, t142135, uint32_t(3)); })))); double x12_63736 = ((std::sin(a2_63734) * L2_63735) * 0.7); double y12_63737 = ((std::cos(a2_63734) * L2_63735) * 0.78); double x2_63738 = ((x12_63736 + (u_63733 * 0.17)) + (0.06 * (num(({ const Value t142136[] = {s2_63729, Value(i_63732), Value(5.0)}; call(G.hash_29, undefined, t142136, uint32_t(3)); })) - 0.5))); double y2_63739 = (y12_63737 + 0.1);
(void)({ const Value t142137 = m3_63730; ({ const Value t142138[] = {({ const Value t142139[] = {Value((u_63733 * 0.06)), Value(0.0), Value(x12_63736), Value(y12_63737), Value(0.008), Value(0.006)}; call(G.stick3_2089, undefined, t142139, uint32_t(6)); }), ({ const Value t142140[] = {Value(x12_63736), Value(y12_63737), Value(x2_63738), Value(y2_63739), Value(0.006), Value(0.003)}; call(G.stick3_2089, undefined, t142140, uint32_t(6)); })}; invoke(t142137, NM(5), SITE(94856), t142138, uint32_t(2)); }); });
{ double e_63740 = 0.0;
for (; (e_63740 < 4.0); (e_63740 = (e_63740 + 1.0))) {
{
double v_63741 = (0.45 + (0.18 * e_63740)); Value px3_63742 = ({ const Value t142142[] = {Value((u_63733 * 0.06)), Value(x12_63736), Value(v_63741)}; call(G.mix_26, undefined, t142142, uint32_t(3)); }); double py2_63743 = (y12_63737 * v_63741);
(void)({ const Value t142143 = m3_63730; ({ const Value t142144[] = {({ const Value t142145[] = {Value(({ double t142147 = ({ double t142146 = (num(s2_63729) * 9.0); (t142146 + (i_63732 * 5.0)); }); (t142147 + e_63740); })), add(px3_63742, Value((0.06 * (num(({ const Value t142148[] = {s2_63729, Value(i_63732), Value((e_63740 + 9.0))}; call(G.hash_29, undefined, t142148, uint32_t(3)); })) - 0.5)))), Value((py2_63743 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2092, undefined, t142145, uint32_t(7)); })}; invoke(t142143, NM(5), SITE(94857), t142144, uint32_t(1)); }); });
}
} }
(void)({ const Value t142149 = m3_63730; ({ const Value t142150[] = {({ const Value t142151[] = {Value(({ double t142152 = (num(s2_63729) * 7.0); (t142152 + i_63732); })), Value((x2_63738 * 0.95)), Value((y2_63739 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t142151, uint32_t(7)); })}; invoke(t142149, NM(5), SITE(94858), t142150, uint32_t(1)); }); });
}
} }
Value g_63731 = ({ const Value t142153[] = {m3_63730}; call(G.many3_2088, undefined, t142153, uint32_t(1)); });
(void)({ const double t142154 = 14.0; set(g_63731, NM(1402), Value(t142154), SITE(94859)); t142154; });
(void)({ const Value t142155 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_63731, NM(312), t142155, SITE(94860)); t142155; });
return g_63731;
}
// add3 69725
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value name_63785 = c[0]; Value q2_63786 = c[1]; 
for (Walk t142251(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t142251.next();) { Value k_63787 = t142251.now();
if (equal(Value(kindOf(element(q2_63786, k_63787))), TX(88))) {
(void)({ const Value t142253 = ({ const Value t142252[] = {element(q2_63786, k_63787)}; call(G.P26_2071, undefined, t142252, uint32_t(1)); }); put(q2_63786, k_63787, t142253); t142253; });
}
}
(void)({ const Value t142255 = G.CARS_600; const Value t142256 = name_63785; Value t142254 = element(t142255, t142256); if (!truthy(t142254)) { t142254 = q2_63786; put(t142255, t142256, t142254); } t142254; });
return undefined;
}
// skyscrapers 71011
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64290 = c[0]; Value i_64291 = c[1]; Value T4_64292 = c[2]; 
const Value t143816 = T4_64292; needObject(t143816); Value r_64293 = get(t143816, NM(108), SITE(95910)); const Value t143817 = K_64290; needObject(t143817); Value c2_64294 = get(t143817, NM(110), SITE(95911)); Value css11_64295 = get(t143817, NM(198), SITE(95912)); Value L2_64296 = get(t143817, NM(154), SITE(95913)); double m3_64297 = Jmax(num(get(T4_64292, NM(200), SITE(95914))), 0.3); Value P14_64298 = ({ const Value t143818[] = {K_64290, get(T4_64292, NM(90), SITE(95915)), add(get(T4_64292, NM(33), SITE(95916)), Value(2.0)), Value(m3_64297), get(T4_64292, NM(204), SITE(95917))}; call(G.pen5_2078, undefined, t143818, uint32_t(5)); }); Value l_64299 = Value(array());
(void)({ const double t143819 = 0.8; set(c2_64294, NM(144), Value(t143819), SITE(95918)); t143819; });
{ double j_64300 = 0.0;
for (; (j_64300 < 13.0); (j_64300 = (j_64300 + 1.0))) {
{
double a2_64301 = ({ double t143822 = ((j_64300 - 6.5) * 24.0); (t143822 + (12.0 * num(({ const Value t143821[] = {Value(1.0), Value(j_64300)}; call(r_64293, undefined, t143821, uint32_t(2)); })))); }); double mid6_64302 = (1.0 - (std::fabs((j_64300 - 6.0)) / 7.0)); double h4_64303 = ({ double t143825 = (18.0 + (30.0 * num(({ const Value t143823[] = {Value(2.0), Value(j_64300)}; call(r_64293, undefined, t143823, uint32_t(2)); })))); (t143825 + ((120.0 * mid6_64302) * num(({ const Value t143824[] = {Value(3.0), Value(j_64300)}; call(r_64293, undefined, t143824, uint32_t(2)); })))); }); double w_64304 = (13.0 + (9.0 * num(({ const Value t143826[] = {Value(4.0), Value(j_64300)}; call(r_64293, undefined, t143826, uint32_t(2)); })))); Value q2_64305 = ({ const Value t143827 = T4_64292; ({ const Value t143828[] = {({ Value t143830 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t143830, double(i32((num(({ const Value t143829[] = {Value(5.0), Value(j_64300)}; call(r_64293, undefined, t143829, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143827, NM(206), SITE(95919), t143828, uint32_t(1)); }); });
(void)({ const Value t143831 = P14_64298; ({ const Value t143832[] = {Value(a2_64301), Value(0.0), Value(w_64304), Value(h4_64303), q2_64305}; invoke(t143831, NM(212), SITE(95920), t143832, uint32_t(5)); }); });
if (less(({ const Value t143833[] = {Value(6.0), Value(j_64300)}; call(r_64293, undefined, t143833, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t143834 = P14_64298; ({ const Value t143835[] = {Value((a2_64301 + (w_64304 * 0.14))), Value(h4_64303), Value((w_64304 * 0.72)), Value(5.0), q2_64305}; invoke(t143834, NM(212), SITE(95921), t143835, uint32_t(5)); }); });
(void)({ const Value t143836 = P14_64298; ({ const Value t143837[] = {Value((a2_64301 + (w_64304 * 0.3))), Value((h4_64303 + 5.0)), Value((w_64304 * 0.4)), Value(4.0), q2_64305}; invoke(t143836, NM(212), SITE(95922), t143837, uint32_t(5)); }); });
}
}
if ((h4_64303 > 80.0)) {
{
(void)({ const Value t143838 = P14_64298; ({ const Value t143839[] = {listed({listed({listed({Value((a2_64301 + (w_64304 / 2.0))), Value((less(({ const Value t143840[] = {Value(6.0), Value(j_64300)}; call(r_64293, undefined, t143840, uint32_t(2)); }), Value(0.35), 0) ? (h4_64303 + 9.0) : h4_64303))}), listed({Value((a2_64301 + (w_64304 / 2.0))), Value((h4_64303 + 16.0))})})})}; invoke(t143838, NM(213), SITE(95923), t143839, uint32_t(1)); }); });
if (truthy(get(T4_64292, NM(1079), SITE(95924)))) { (void)({ const Value t143841 = l_64299; ({ const Value t143842[] = {listed({Value((a2_64301 + (w_64304 / 2.0))), Value((h4_64303 + 16.0))})}; invoke(t143841, NM(5), SITE(95925), t143842, uint32_t(1)); }); });
 }
}
}
double rows3_64306 = Jmin(9.0, double(i32(((h4_64303 * m3_64297) / 5.0)) | i32(0.0))); double cols_64307 = Jmin(4.0, double(i32(((w_64304 * m3_64297) / 3.0)) | i32(0.0)));
if (less(get(L2_64296, NM(189), SITE(95926)), Value(0.01), 1)) {
{
(void)({ const Value t143844 = ({ const Value t143843[] = {G.WARM11_2069, Value((0.8 * num(get(L2_64296, NM(189), SITE(95927)))))}; call(css11_64295, undefined, t143843, uint32_t(2)); }); set(c2_64294, NM(49), t143844, SITE(95928)); t143844; });
{ double e_64308 = 0.0;
for (; (e_64308 < rows3_64306); (e_64308 = (e_64308 + 1.0))) {
{ double k_64309 = 0.0;
for (; (k_64309 < cols_64307); (k_64309 = (k_64309 + 1.0))) {
if (less(({ const Value t143847[] = {({ Value t143848 = get(i_64291, NM(86), SITE(95929)); add(t143848, Value(j_64300)); }), Value(e_64308), Value(k_64309)}; call(G.hash_29, undefined, t143847, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t143849 = c2_64294; ({ const Value t143850[] = {({ const Value t143851 = P14_64298; ({ const Value t143852[] = {Value((a2_64301 + ((w_64304 * (k_64309 + 0.4)) / cols_64307)))}; invoke(t143851, NM(90), SITE(95930), t143852, uint32_t(1)); }); }), ({ const Value t143853 = P14_64298; ({ const Value t143854[] = {Value(((h4_64303 * (e_64308 + 0.7)) / rows3_64306))}; invoke(t143853, NM(207), SITE(95931), t143854, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t143849, NM(243), SITE(95932), t143850, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t143855[] = {Value(7.0), Value(j_64300)}; call(r_64293, undefined, t143855, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t143860 = ({ const Value t143856[] = {({ Value t143859 = G.NEON3_2073; element(t143859, ({ Value t143858 = G.COLS3_2074; element(t143858, Jmod(({ double t143857 = j_64300; (t143857 + std::floor((num(get(K_64290, NM(105), SITE(95933))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_64296, NM(189), SITE(95934)))))}; call(css11_64295, undefined, t143856, uint32_t(2)); }); set(c2_64294, NM(49), t143860, SITE(95935)); t143860; });
(void)({ const Value t143861 = c2_64294; ({ const Value t143862[] = {({ const Value t143863 = P14_64298; ({ const Value t143864[] = {Value(a2_64301)}; invoke(t143863, NM(90), SITE(95936), t143864, uint32_t(1)); }); }), ({ const Value t143865 = P14_64298; ({ const Value t143866[] = {Value(h4_64303)}; invoke(t143865, NM(207), SITE(95937), t143866, uint32_t(1)); }); }), Value((w_64304 * m3_64297)), Value(1.5)}; invoke(t143861, NM(243), SITE(95938), t143862, uint32_t(4)); }); });
(void)({ const Value t143867 = c2_64294; ({ const Value t143868[] = {({ const Value t143869 = P14_64298; ({ const Value t143870[] = {Value(a2_64301)}; invoke(t143869, NM(90), SITE(95939), t143870, uint32_t(1)); }); }), ({ const Value t143871 = P14_64298; ({ const Value t143872[] = {Value(h4_64303)}; invoke(t143871, NM(207), SITE(95940), t143872, uint32_t(1)); }); }), Value(1.2), Value(((h4_64303 * m3_64297) * 0.7))}; invoke(t143867, NM(243), SITE(95941), t143868, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_64297 > 0.5)) {
{
Value n3_64310 = ({ const Value t143873[] = {Value(double(i32((h4_64303 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t143873, uint32_t(3)); });
(void)({ const Value t143874 = P14_64298; ({ const Value t143875[] = {({ const Value t143876 = global(NM(136), SITE(95942)); ({ const Value t143877[] = {made(SHAPE(10), {Value((num(n3_64310) - 1.0))}), Value(function(w10500, "", 2, {Value(a2_64301), Value(w_64304), Value(h4_64303), n3_64310}, 2))}; invoke(t143876, NM(80), SITE(95943), t143877, uint32_t(2)); }); }), ({ const Value t143878[] = {G.BLACK11_2070, Value(0.14)}; call(css11_64295, undefined, t143878, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_64297)))}; invoke(t143874, NM(213), SITE(95944), t143875, uint32_t(3)); }); });
(void)({ const Value t143879 = P14_64298; ({ const Value t143880[] = {Value((a2_64301 + (w_64304 * 0.62))), Value(0.0), Value((w_64304 * 0.38)), Value(h4_64303), ({ const Value t143881[] = {G.BLACK11_2070, Value(0.09)}; call(css11_64295, undefined, t143881, uint32_t(2)); }), Value(false)}; invoke(t143879, NM(212), SITE(95945), t143880, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t143882(l_64299); t143882.next();) { const Value t143883 = listOf(t143882.now()); Value a2_64313 = element(t143883, 0.0); Value b_64314 = element(t143883, 1.0);
{
(void)({ const Value t143885 = ({ const Value t143884[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_64296, NM(189), SITE(95946))}; call(css11_64295, undefined, t143884, uint32_t(2)); }); set(c2_64294, NM(49), t143885, SITE(95947)); t143885; });
(void)({ const Value t143886 = c2_64294; ({ const Value t143887[] = {Value((num(({ const Value t143888 = P14_64298; ({ const Value t143889[] = {a2_64313}; invoke(t143888, NM(90), SITE(95948), t143889, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t143890 = P14_64298; ({ const Value t143891[] = {b_64314}; invoke(t143890, NM(207), SITE(95949), t143891, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t143886, NM(243), SITE(95950), t143887, uint32_t(4)); }); });
}
}
return undefined;
}
// monkeys 71494
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_64665 = c[0]; Value q2_64666 = c[1]; Value T4_64667 = c[2]; 
double n3_64668 = (3.0 + double(i32((num(({ const Value t144865 = T4_64667; ({ const Value t144866[] = {Value(1.0)}; invoke(t144865, NM(108), SITE(96643), t144866, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_64669 = 0.0;
for (; (j_64669 < n3_64668); (j_64669 = (j_64669 + 1.0))) {
{
bool go4_64670 = less(({ const Value t144868 = T4_64667; ({ const Value t144869[] = {Value((3.0 + j_64669))}; invoke(t144868, NM(108), SITE(96644), t144869, uint32_t(1)); }); }), Value(0.35), 0); double u_64671 = ({ double t144870 = (num(get(K_64665, NM(105), SITE(96645))) * 0.3); (t144870 + (j_64669 * 2.0)); }); Value X_64672 = add(({ Value t144871 = get(q2_64666, NM(64), SITE(96646)); add(t144871, Value(((j_64669 - (n3_64668 / 2.0)) * 1.5))); }), Value((go4_64670 ? (std::sin(u_64671) * 3.0) : 0.0)));
(void)({ const Value t144872 = K_64665; ({ const Value t144873[] = {(go4_64670 ? TX(1027) : TX(571)), X_64672, get(q2_64666, NM(88), SITE(96647)), made(SHAPE(1687), {Value((go4_64670 ? ((std::cos(u_64671) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_64669) & i32(1.0))) ? (-1.0) : 1.0))), (go4_64670 ? Value(((((std::sin(u_64671) * 3.0) * ((std::cos(u_64671) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t144875 = (num(({ const Value t144874 = get(q2_64666, NM(92), SITE(96648)); truthy(t144874) ? t144874 : Value(1.0); })) * 7.0); (t144875 + j_64669); })), (go4_64670 ? Value(0.0) : ({ const Value t144876[] = {Value(std::sin(({ double t144877 = (num(get(K_64665, NM(105), SITE(96649))) * 0.17); (t144877 + (j_64669 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t144876, uint32_t(3)); })), ({ Value t144878 = listed({TX(7591), TX(7592), TX(7593)}); element(t144878, Jmod(j_64669, 3.0)); }), TX(7594), Value(({ double t144879 = (num(get(K_64665, NM(105), SITE(96650))) * 1.5); (t144879 + j_64669); }))})}; invoke(t144872, NM(926), SITE(96651), t144873, uint32_t(4)); }); });
}
} }
(void)({ const Value t144881 = ({ const Value t144880[] = {K_64665, get(T4_64667, NM(0), SITE(96652)), get(T4_64667, NM(33), SITE(96653)), get(T4_64667, NM(200), SITE(96654)), get(T4_64667, NM(205), SITE(96655))}; call(G.pen5_2078, undefined, t144880, uint32_t(5)); }); ({ const Value t144882[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t144883 = T4_64667; ({ const Value t144884[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t144883, NM(143), SITE(96656), t144884, uint32_t(1)); }); })}; invoke(t144881, NM(211), SITE(96657), t144882, uint32_t(2)); }); });
return undefined;
}
// lantern 71641
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_64767 = c[0]; Value q2_64768 = c[1]; Value T4_64769 = c[2]; 
Value P14_64770 = ({ const Value t145136[] = {K_64767, get(T4_64769, NM(0), SITE(96857)), get(T4_64769, NM(33), SITE(96858)), get(T4_64769, NM(200), SITE(96859)), get(T4_64769, NM(205), SITE(96860))}; call(G.pen5_2078, undefined, t145136, uint32_t(5)); }); Value l_64771 = Value(array()); double k_64772 = double(i32((num(({ const Value t145137 = T4_64769; ({ const Value t145138[] = {Value(1.0)}; invoke(t145137, NM(108), SITE(96861), t145138, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_64773 = 0.0;
for (; (e_64773 <= 12.0); (e_64773 = (e_64773 + 1.0))) {
(void)({ const Value t145140 = l_64771; ({ const Value t145141[] = {listed({Value(((-5.0) + ((e_64773 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_64773 / 12.0) * M_PI)))))})}; invoke(t145140, NM(5), SITE(96862), t145141, uint32_t(1)); }); });
} }
(void)({ const Value t145142 = P14_64770; ({ const Value t145143[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_64771}), get(T4_64769, NM(205), SITE(96863)), Value(0.9)}; invoke(t145142, NM(213), SITE(96864), t145143, uint32_t(3)); }); });
{ double e_64774 = 1.0;
for (; (e_64774 < 12.0); (e_64774 = (e_64774 + 1.0))) {
{
const Value t145145 = listOf(element(l_64771, e_64774)); Value a2_64775 = element(t145145, 0.0); Value b_64776 = element(t145145, 1.0); Value q22_64777 = ({ Value t145147 = G.NEON3_2073; element(t145147, ({ Value t145146 = G.COLS3_2074; element(t145146, Jmod((e_64774 + k_64772), 7.0)); })); }); double y_64778 = ({ double t145149 = (num(b_64776) - 0.38); (t145149 + (0.02 * std::sin(({ double t145148 = (num(get(K_64767, NM(105), SITE(96865))) * 2.0); (t145148 + e_64774); })))); });
(void)({ const Value t145150[] = {K_64767, ({ const Value t145151 = P14_64770; ({ const Value t145152[] = {a2_64775}; invoke(t145151, NM(90), SITE(96866), t145152, uint32_t(1)); }); }), ({ const Value t145153 = P14_64770; ({ const Value t145154[] = {Value(y_64778)}; invoke(t145153, NM(207), SITE(96867), t145154, uint32_t(1)); }); }), Value((1.1 * num(get(T4_64769, NM(200), SITE(96868))))), q22_64777, Value((0.4 * num(get(get(K_64767, NM(154), SITE(96869)), NM(189), SITE(96870)))))}; call(G.glow2_2079, undefined, t145150, uint32_t(6)); });
(void)({ const Value t145155 = get(K_64767, NM(110), SITE(96871)); invoke(t145155, NM(141), SITE(96872), nullptr, uint32_t(0)); });
(void)({ const Value t145156 = get(K_64767, NM(110), SITE(96873)); ({ const Value t145157[] = {({ const Value t145158 = P14_64770; ({ const Value t145159[] = {a2_64775}; invoke(t145158, NM(90), SITE(96874), t145159, uint32_t(1)); }); }), ({ const Value t145160 = P14_64770; ({ const Value t145161[] = {Value(y_64778)}; invoke(t145160, NM(207), SITE(96875), t145161, uint32_t(1)); }); }), Value((0.24 * num(get(T4_64769, NM(200), SITE(96876))))), Value((0.3 * num(get(T4_64769, NM(200), SITE(96877))))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t145156, NM(142), SITE(96878), t145157, uint32_t(7)); }); });
(void)({ Value t145171 = get(K_64767, NM(110), SITE(96886)); ({ const Value t145170 = ({ const Value t145162 = K_64767; ({ const Value t145163[] = {({ const Value t145164 = K_64767; ({ const Value t145165[] = {({ const Value t145166 = get(K_64767, NM(154), SITE(96879)); ({ const Value t145167[] = {q22_64777}; invoke(t145166, NM(237), SITE(96880), t145167, uint32_t(1)); }); }), ({ const Value t145168 = K_64767; ({ const Value t145169[] = {q22_64777, G.WHITE12_2068, Value(0.2)}; invoke(t145168, NM(199), SITE(96881), t145169, uint32_t(3)); }); }), get(get(K_64767, NM(154), SITE(96882)), NM(189), SITE(96883))}; invoke(t145164, NM(199), SITE(96884), t145165, uint32_t(3)); }); }), Value(0.95)}; invoke(t145162, NM(198), SITE(96885), t145163, uint32_t(2)); }); }); set(t145171, NM(49), t145170, SITE(96887)); t145170; }); });
(void)({ const Value t145172 = get(K_64767, NM(110), SITE(96888)); invoke(t145172, NM(143), SITE(96889), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 74702
Value w10748(const Call& c) { (void)c;   const Value r_66202 = c.fn->held_()[0]; Box* e_66205 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_66207 = c[0]; 
return ({ const Value t149266[] = {add(a2_66207, Value((num(e_66205->v) * 7.0)))}; call(r_66202, undefined, t149266, uint32_t(1)); });
}
// function 74876
Value w10765(const Call& c) { (void)c;     Value __66328 = c[0]; Value e_66329 = c[1]; 
return listed({Value(((-21.8) + (num(e_66329) * 5.0))), Value(2.0)});
}
// function 75418
Value w10834(const Call& c) { (void)c;     Value q2_66705 = c[0]; 
return Value(!equal(element(q2_66705, 0.0), TX(7643)));
}
// fruit 76589
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66780 = c[0]; 
const Value t150631 = S37_66780; needObject(t150631); Value P14_66781 = get(t150631, NM(614), SITE(100103)); Value mat5_66782 = get(t150631, NM(206), SITE(100104)); Value r_66783 = get(t150631, NM(108), SITE(100105));
if (less(({ const Value t150632[] = {Value(1.0)}; call(r_66783, undefined, t150632, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150633[] = {S37_66780, Value(0.0), ({ const Value t150634 = S37_66780; ({ const Value t150635[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150634, NM(899), SITE(100106), t150635, uint32_t(2)); }); }), made(SHAPE(1668), {(less(({ const Value t150636[] = {Value(3.0)}; call(r_66783, undefined, t150636, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2038 : ({ 0.0; undefined; }))})}; call(G.sunshade_5763, undefined, t150633, uint32_t(4)); });
} else {
(void)({ const Value t150637[] = {S37_66780, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150638 = S37_66780; ({ const Value t150639[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t150638, NM(899), SITE(100107), t150639, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t150637, uint32_t(5)); });
}
(void)({ const Value t150640[] = {S37_66780, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2046, undefined, t150640, uint32_t(4)); });
(void)({ const Value t150641 = S37_66780; ({ const Value t150642[] = {Value(function(w10883, "", 0, {S37_66780, r_66783}, 2))}; invoke(t150641, NM(1015), SITE(100108), t150642, uint32_t(1)); }); });
(void)({ const Value t150643[] = {S37_66780, Value(0.4)}; call(G.seller2_2254, undefined, t150643, uint32_t(2)); });
(void)({ const Value t150644[] = {S37_66780, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2255, undefined, t150644, uint32_t(2)); });
(void)({ const Value t150645 = S37_66780; ({ const Value t150646[] = {Value(0.0), Value(1.95)}; invoke(t150645, NM(1526), SITE(100109), t150646, uint32_t(2)); }); });
return undefined;
}
// grill 76639
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66801 = c[0]; 
const Value t150705 = S37_66801; needObject(t150705); Value P14_66802 = get(t150705, NM(614), SITE(100139)); Value mat5_66803 = get(t150705, NM(206), SITE(100140)); Value K_66804 = get(t150705, NM(968), SITE(100141));
(void)({ const Value t150706[] = {S37_66801, Value(0.2), ({ const Value t150707 = S37_66801; ({ const Value t150708[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t150707, NM(899), SITE(100142), t150708, uint32_t(2)); }); }), made(SHAPE(1668), {G.WHITE11_2038})}; call(G.sunshade_5763, undefined, t150706, uint32_t(4)); });
(void)({ const Value t150709[] = {S37_66801, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2257, undefined, t150709, uint32_t(4)); });
(void)({ const Value t150710 = P14_66802; ({ const Value t150711[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t150712[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_66803, undefined, t150712, uint32_t(1)); })}; invoke(t150710, NM(212), SITE(100143), t150711, uint32_t(5)); }); });
(void)({ const Value t150713 = S37_66801; ({ const Value t150714[] = {Value(function(w10889, "", 0, {P14_66802, K_66804, S37_66801, mat5_66803}, 2))}; invoke(t150713, NM(1015), SITE(100144), t150714, uint32_t(1)); }); });
(void)f2593(S37_66801, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_66801, NM(190), SITE(100145)), Value(0.03), 1)) {
(void)({ const Value t150715[] = {K_66804, ({ const Value t150716 = P14_66802; ({ const Value t150717[] = {Value(0.0)}; invoke(t150716, NM(90), SITE(100146), t150717, uint32_t(1)); }); }), ({ const Value t150718 = P14_66802; ({ const Value t150719[] = {Value(1.3)}; invoke(t150718, NM(207), SITE(100147), t150719, uint32_t(1)); }); }), Value((3.4 * num(get(S37_66801, NM(200), SITE(100148))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t150720 = (0.3 * num(get(S37_66801, NM(190), SITE(100149)))); (t150720 * num(get(S37_66801, NM(904), SITE(100150)))); }))}; call(G.glow2_2079, undefined, t150715, uint32_t(6)); });
}
(void)({ const Value t150721[] = {S37_66801, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2255, undefined, t150721, uint32_t(2)); });
(void)({ const Value t150722 = S37_66801; ({ const Value t150723[] = {Value(0.2), Value(2.0)}; invoke(t150722, NM(1526), SITE(100151), t150723, uint32_t(2)); }); });
return undefined;
}
// function 77879
Value w10990(const Call& c) { (void)c;     Value p_67129 = c[0]; 
return ({ const Value t151445 = Value(((Jround((num(p_67129) * 250.0)) * 50.0) / 1000.0)); ({ const Value t151446[] = {Value(3.0)}; invoke(t151445, NM(157), SITE(100550), t151446, uint32_t(1)); }); });
}
// funpark 79132
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value K_67785 = c[0]; Value i_67786 = c[1]; Value T4_67787 = c[2]; 
const Value t153418 = T4_67787; needObject(t153418); Value r_67788 = get(t153418, NM(108), SITE(101707)); const Value t153419 = K_67785; needObject(t153419); Value c2_67789 = get(t153419, NM(110), SITE(101708)); Value css11_67790 = get(t153419, NM(198), SITE(101709)); Value L2_67791 = get(t153419, NM(154), SITE(101710)); Value time_67792 = get(t153419, NM(105), SITE(101711)); Value P14_67793 = ({ const Value t153420[] = {K_67785, i_67786, T4_67787}; call(G.begin_2315, undefined, t153420, uint32_t(3)); }); Value l_67795 = Value(array()); Value q2_67796 = ({ const Value t153421 = T4_67787; ({ const Value t153422[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t153421, NM(206), SITE(101712), t153422, uint32_t(1)); }); }); Value lat__67797 = Value(array());
{ double x_67805 = (-62.0);
for (; (x_67805 <= 22.0); (void)(x_67805 = (x_67805 + 2.0))) {
(void)({ const Value t153424 = l_67795; ({ const Value t153425[] = {listed({Value(x_67805), Value(f11090(x_67805))})}; invoke(t153424, NM(5), SITE(101713), t153425, uint32_t(1)); }); });
} }
{ double x_67806 = (-62.0);
for (; (x_67806 <= 22.0); (void)(x_67806 = (x_67806 + 6.0))) {
(void)({ const Value t153427 = lat__67797; ({ const Value t153428[] = {listed({listed({Value(x_67806), Value(0.0)}), listed({Value(x_67806), Value(f11090(x_67806))})}), listed({listed({Value(x_67806), Value(0.0)}), listed({Value((x_67806 + 6.0)), Value(Jmin(f11090((x_67806 + 6.0)), 8.0))})})}; invoke(t153427, NM(5), SITE(101714), t153428, uint32_t(2)); }); });
} }
(void)({ const Value t153429 = P14_67793; ({ const Value t153430[] = {lat__67797, ({ const Value t153431[] = {({ const Value t153432 = K_67785; ({ const Value t153433[] = {({ const Value t153434 = L2_67791; ({ const Value t153435[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t153434, NM(237), SITE(101715), t153435, uint32_t(1)); }); }), get(L2_67791, NM(63), SITE(101716)), Value(0.1)}; invoke(t153432, NM(199), SITE(101717), t153433, uint32_t(3)); }); }), Value(0.8)}; call(css11_67790, undefined, t153431, uint32_t(2)); }), Value(0.8)}; invoke(t153429, NM(213), SITE(101718), t153430, uint32_t(3)); }); });
(void)({ const Value t153436 = P14_67793; ({ const Value t153437[] = {listed({l_67795}), ({ const Value t153438 = T4_67787; ({ const Value t153439[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t153438, NM(206), SITE(101719), t153439, uint32_t(1)); }); }), Value(1.6)}; invoke(t153436, NM(213), SITE(101720), t153437, uint32_t(3)); }); });
double u_67798 = Jmod(num(({ double t153441 = (num(time_67792) * 0.16); add(Value(t153441), ({ const Value t153440[] = {Value(1.0)}; call(r_67788, undefined, t153440, uint32_t(1)); })); })), 1.0); double X_67799 = ((-62.0) + (84.0 * u_67798));
{ double e_67807 = 0.0;
for (; (e_67807 < 5.0); (e_67807 = (e_67807 + 1.0))) {
{
double x_67808 = (X_67799 - (e_67807 * 2.4));
if ((x_67808 > (-62.0))) {
(void)({ const Value t153443 = P14_67793; ({ const Value t153444[] = {Value((x_67808 - 1.0)), Value((f11090(x_67808) + 0.3)), Value(2.0), Value(1.3), ({ const Value t153445 = T4_67787; ({ const Value t153446[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t153445, NM(206), SITE(101721), t153446, uint32_t(1)); }); })}; invoke(t153443, NM(212), SITE(101722), t153444, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t153447 = P14_67793; ({ const Value t153448[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_67796, Value(1.3)}; invoke(t153447, NM(213), SITE(101723), t153448, uint32_t(3)); }); });
double R3_67800 = 24.0; Value rim4_67801 = Value(array());
{ double e_67809 = 0.0;
for (; (e_67809 <= 32.0); (e_67809 = (e_67809 + 1.0))) {
(void)({ const Value t153450 = rim4_67801; ({ const Value t153451[] = {listed({Value((50.0 + (R3_67800 * std::cos(({ double t153452 = (e_67809 / 32.0); (t153452 * G.TAU41_2303); }))))), Value((27.0 + (R3_67800 * std::sin(({ double t153453 = (e_67809 / 32.0); (t153453 * G.TAU41_2303); })))))})}; invoke(t153450, NM(5), SITE(101724), t153451, uint32_t(1)); }); });
} }
(void)({ const Value t153454 = P14_67793; ({ const Value t153455[] = {({ Arr* t153456 = array(2); t153456->push(rim4_67801); spread(t153456, ({ const Value t153457 = global(NM(136), SITE(101725)); ({ const Value t153458[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w11091, "", 2, {time_67792, Value(R3_67800)}, 2))}; invoke(t153457, NM(80), SITE(101726), t153458, uint32_t(2)); }); })); Value{t153456}; }), ({ const Value t153459[] = {({ const Value t153460 = K_67785; ({ const Value t153461[] = {({ const Value t153462 = L2_67791; ({ const Value t153463[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t153462, NM(237), SITE(101727), t153463, uint32_t(1)); }); }), get(K_67785, NM(204), SITE(101728)), Value(0.2)}; invoke(t153460, NM(199), SITE(101729), t153461, uint32_t(3)); }); }), Value(0.9)}; call(css11_67790, undefined, t153459, uint32_t(2)); }), Value(0.9)}; invoke(t153454, NM(213), SITE(101730), t153455, uint32_t(3)); }); });
{ double e_67813 = 0.0;
for (; (e_67813 < 16.0); (e_67813 = (e_67813 + 1.0))) {
{
double a2_67814 = ({ double t153466 = ({ double t153465 = (e_67813 / 16.0); (t153465 * G.TAU41_2303); }); (t153466 + (num(time_67792) * 0.06)); }); double x_67815 = (50.0 + (R3_67800 * std::cos(a2_67814))); double y_67816 = (27.0 + (R3_67800 * std::sin(a2_67814)));
(void)({ const Value t153467 = P14_67793; ({ const Value t153468[] = {Value((x_67815 - 1.2)), Value((y_67816 - 2.6)), Value(2.4), Value(2.0), ({ const Value t153469 = T4_67787; ({ const Value t153470[] = {({ Value t153471 = G.SHADE_2311; element(t153471, Jmod(e_67813, 6.0)); })}; invoke(t153469, NM(206), SITE(101731), t153470, uint32_t(1)); }); }), Value(false)}; invoke(t153467, NM(212), SITE(101732), t153468, uint32_t(6)); }); });
if (less(get(L2_67791, NM(189), SITE(101733)), Value(0.02), 1)) {
{
(void)({ const Value t153476 = ({ const Value t153472[] = {({ Value t153475 = G.NEON3_2073; element(t153475, ({ Value t153474 = G.TUBES_2310; element(t153474, Jmod(({ double t153473 = e_67813; (t153473 + double(i32((num(time_67792) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L2_67791, NM(189), SITE(101734)))))}; call(css11_67790, undefined, t153472, uint32_t(2)); }); set(c2_67789, NM(49), t153476, SITE(101735)); t153476; });
(void)({ const Value t153477 = c2_67789; ({ const Value t153478[] = {Value((num(({ const Value t153479 = P14_67793; ({ const Value t153480[] = {Value(x_67815)}; invoke(t153479, NM(90), SITE(101736), t153480, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t153481 = P14_67793; ({ const Value t153482[] = {Value(y_67816)}; invoke(t153481, NM(207), SITE(101737), t153482, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t153477, NM(243), SITE(101738), t153478, uint32_t(4)); }); });
}
}
}
} }
for (Walk t153483(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t153483.next();) { const Value t153484 = listOf(t153483.now()); Value x_67817 = element(t153484, 0.0); Value w_67818 = element(t153484, 1.0); Value h5_67819 = element(t153484, 2.0);
{
(void)({ const Value t153485 = P14_67793; ({ const Value t153486[] = {x_67817, Value(0.0), w_67818, h5_67819, ({ const Value t153487 = T4_67787; ({ const Value t153488[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t153487, NM(206), SITE(101739), t153488, uint32_t(1)); }); })}; invoke(t153485, NM(212), SITE(101740), t153486, uint32_t(5)); }); });
(void)({ const Value t153489 = P14_67793; ({ const Value t153490[] = {listed({listed({Value((num(x_67817) - 1.0)), h5_67819}), listed({add(x_67817, Value((num(w_67818) / 2.0))), add(h5_67819, Value(12.0))}), listed({add(add(x_67817, w_67818), Value(1.0)), h5_67819})}), ({ const Value t153491 = T4_67787; ({ const Value t153492[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t153491, NM(206), SITE(101741), t153492, uint32_t(1)); }); })}; invoke(t153489, NM(211), SITE(101742), t153490, uint32_t(2)); }); });
(void)({ const Value t153493 = P14_67793; ({ const Value t153494[] = {add(x_67817, Value((num(w_67818) * 0.35))), Value((num(h5_67819) * 0.6)), Value((num(w_67818) * 0.3)), Value(3.0), ({ const Value t153495[] = {K_67785, ({ const Value t153496[] = {x_67817, Value(3.0)}; call(G.hash_29, undefined, t153496, uint32_t(2)); })}; call(G.pane3_2077, undefined, t153495, uint32_t(2)); }), Value(false)}; invoke(t153493, NM(212), SITE(101743), t153494, uint32_t(6)); }); });
}
}
(void)({ const Value t153497 = P14_67793; ({ const Value t153498[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t153499 = T4_67787; ({ const Value t153500[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t153499, NM(206), SITE(101744), t153500, uint32_t(1)); }); })}; invoke(t153497, NM(212), SITE(101745), t153498, uint32_t(5)); }); });
{ double e_67820 = 0.0;
for (; (e_67820 < 7.0); (e_67820 = (e_67820 + 1.0))) {
(void)({ const Value t153502 = P14_67793; ({ const Value t153503[] = {Value(((-8.0) + (e_67820 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t153504 = T4_67787; ({ const Value t153505[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t153504, NM(206), SITE(101746), t153505, uint32_t(1)); }); }), Value(false)}; invoke(t153502, NM(212), SITE(101747), t153503, uint32_t(6)); }); });
} }
if (less(get(L2_67791, NM(189), SITE(101748)), Value(0.05), 1)) {
{
(void)({ const Value t153506[] = {K_67785, P14_67793, listed({l_67795}), get(G.NEON3_2073, NM(786), SITE(101749)), Value(1.2)}; call(G.tube4_2080, undefined, t153506, uint32_t(5)); });
(void)({ const Value t153507[] = {K_67785, P14_67793, listed({rim4_67801}), get(G.NEON3_2073, NM(1516), SITE(101750)), Value(1.2)}; call(G.tube4_2080, undefined, t153507, uint32_t(5)); });
(void)({ const Value t153508[] = {K_67785, ({ const Value t153509 = P14_67793; ({ const Value t153510[] = {Value(6.0)}; invoke(t153509, NM(90), SITE(101751), t153510, uint32_t(1)); }); }), ({ const Value t153511 = P14_67793; ({ const Value t153512[] = {Value(16.0)}; invoke(t153511, NM(207), SITE(101752), t153512, uint32_t(1)); }); }), Value((90.0 * num(get(P14_67793, NM(200), SITE(101753))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L2_67791, NM(189), SITE(101754)))))}; call(G.glow2_2079, undefined, t153508, uint32_t(6)); });
}
}
double h4_67802 = Jmod(num(get(get(K_67785, NM(103), SITE(101755)), NM(104), SITE(101756))), 24.0); double show3_67803 = ({ Value t153515 = ({ const Value t153513[] = {Value(h4_67802), Value(21.0), Value(21.05)}; call(G.ease_28, undefined, t153513, uint32_t(3)); }); (num(t153515) * (1.0 - num(({ const Value t153514[] = {Value(h4_67802), Value(21.45), Value(21.5)}; call(G.ease_28, undefined, t153514, uint32_t(3)); })))); });
if (((show3_67803 > 0.01) && less(get(get(K_67785, NM(102), SITE(101757)), NM(83), SITE(101758)), Value(0.3), 0))) {
{ double e_67821 = 0.0;
for (; (e_67821 < 4.0); (e_67821 = (e_67821 + 1.0))) {
{
const Value t153517 = listOf(f48(time_67792, Value(0.45), Value(e_67821), Value(17.0))); Value t_67822 = element(t153517, 0.0); Value r4_67823 = element(t153517, 1.0); double n3_67824 = double(i32((num(({ const Value t153518[] = {Value(4.0)}; call(r4_67823, undefined, t153518, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_67825 = ((num(({ const Value t153519[] = {Value(1.0)}; call(r4_67823, undefined, t153519, uint32_t(1)); })) - 0.5) * 90.0); double b_67826 = (62.0 + (34.0 * num(({ const Value t153520[] = {Value(2.0)}; call(r4_67823, undefined, t153520, uint32_t(1)); })))); Value col_67827 = ({ Value t153523 = G.NEON3_2073; element(t153523, ({ Value t153522 = G.TUBES_2310; element(t153522, double(i32((num(({ const Value t153521[] = {Value(3.0)}; call(r4_67823, undefined, t153521, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_67828 = (22.0 * num(({ const Value t153524[] = {t_67822, Value(0.05), Value(0.7)}; call(G.ease_28, undefined, t153524, uint32_t(3)); })));
{ double v_67829 = 0.0;
for (; (v_67829 < 22.0); (v_67829 = (v_67829 + 1.0))) {
{
double g_67830 = (v_67829 * 2.4); double R22_67831 = (R1_67828 * (0.35 + (0.65 * std::sqrt(num(({ const Value t153526[] = {Value(n3_67824), Value(v_67829), Value(e_67821)}; call(G.hash_29, undefined, t153526, uint32_t(3)); })))))); Value x_67832 = ({ const Value t153527 = P14_67793; ({ const Value t153528[] = {Value((a2_67825 + (std::cos(g_67830) * R22_67831)))}; invoke(t153527, NM(90), SITE(101759), t153528, uint32_t(1)); }); }); Value y_67833 = ({ const Value t153529 = P14_67793; ({ const Value t153530[] = {Value(((b_67826 + (std::sin(g_67830) * R22_67831)) - ((12.0 * num(t_67822)) * num(t_67822))))}; invoke(t153529, NM(207), SITE(101760), t153530, uint32_t(1)); }); });
(void)({ const Value t153532 = ({ const Value t153531[] = {col_67827, Value(((show3_67803 * (1.0 - num(t_67822))) * 0.95))}; call(css11_67790, undefined, t153531, uint32_t(2)); }); set(c2_67789, NM(49), t153532, SITE(101761)); t153532; });
(void)({ const Value t153533 = c2_67789; ({ const Value t153534[] = {x_67832, y_67833, Value(1.5), Value(1.5)}; invoke(t153533, NM(243), SITE(101762), t153534, uint32_t(4)); }); });
}
} }
if (less(t_67822, Value(0.12), 0)) {
(void)({ const Value t153535[] = {K_67785, ({ const Value t153536 = P14_67793; ({ const Value t153537[] = {Value(a2_67825)}; invoke(t153536, NM(90), SITE(101763), t153537, uint32_t(1)); }); }), ({ const Value t153538 = P14_67793; ({ const Value t153539[] = {Value(b_67826)}; invoke(t153538, NM(207), SITE(101764), t153539, uint32_t(1)); }); }), Value((40.0 * num(get(P14_67793, NM(200), SITE(101765))))), col_67827, Value((0.6 * show3_67803))}; call(G.glow2_2079, undefined, t153535, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// shellpickers 82223
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_69515 = c[0]; Value q2_69516 = c[1]; Value T4_69517 = c[2]; 
(void)({ const Value t158592 = K_69515; ({ const Value t158593[] = {get(q2_69516, NM(64), SITE(104684)), get(q2_69516, NM(88), SITE(104685)), ({ Obj* t158594 = object(5); copyInto(t158594, ({ const Value t158595 = K_69515; ({ const Value t158596[] = {get(q2_69516, NM(92), SITE(104686))}; invoke(t158595, NM(330), SITE(104687), t158596, uint32_t(1)); }); })); t158594->put(NM(95), TX(615)); t158594->put(NM(96), Value(1.0)); t158594->put(NM(125), Value(1.0)); t158594->put(NM(126), TX(7636)); Value{t158594}; })}; invoke(t158592, NM(107), SITE(104688), t158593, uint32_t(3)); }); });
(void)({ const Value t158597 = K_69515; ({ const Value t158598[] = {add(get(q2_69516, NM(64), SITE(104689)), Value(2.4)), add(get(q2_69516, NM(88), SITE(104690)), Value(1.0)), ({ Obj* t158599 = object(3); copyInto(t158599, ({ const Value t158600 = K_69515; ({ const Value t158601[] = {add(get(q2_69516, NM(92), SITE(104691)), Value(1.0))}; invoke(t158600, NM(330), SITE(104692), t158601, uint32_t(1)); }); })); t158599->put(NM(96), Value((-1.0))); t158599->put(NM(95), TX(949)); Value{t158599}; })}; invoke(t158597, NM(107), SITE(104693), t158598, uint32_t(3)); }); });
(void)({ const Value t158602 = K_69515; ({ const Value t158603[] = {add(get(q2_69516, NM(64), SITE(104694)), Value(4.0)), get(q2_69516, NM(88), SITE(104695)), ({ Obj* t158604 = object(4); copyInto(t158604, ({ const Value t158605 = K_69515; ({ const Value t158606[] = {add(get(q2_69516, NM(92), SITE(104696)), Value(2.0))}; invoke(t158605, NM(330), SITE(104697), t158606, uint32_t(1)); }); })); t158604->put(NM(117), Value(0.6)); t158604->put(NM(95), TX(615)); t158604->put(NM(96), Value((-1.0))); Value{t158604}; })}; invoke(t158602, NM(107), SITE(104698), t158603, uint32_t(3)); }); });
Value P14_69518 = ({ const Value t158607[] = {K_69515, T4_69517}; call(G.S0_2421, undefined, t158607, uint32_t(2)); }); Value f3_69519 = get(T4_69517, NM(143), SITE(104699));
(void)({ const Value t158608 = P14_69518; ({ const Value t158609[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t158610[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_69519, undefined, t158610, uint32_t(1)); })}; invoke(t158608, NM(211), SITE(104700), t158609, uint32_t(2)); }); });
{ double e_69520 = 0.0;
for (; (e_69520 < 8.0); (e_69520 = (e_69520 + 1.0))) {
(void)({ const Value t158612 = P14_69518; ({ const Value t158613[] = {Value(({ double t158616 = ((-3.0) + (e_69520 * 0.5)); (t158616 + (num(({ const Value t158614 = T4_69517; ({ const Value t158615[] = {Value(e_69520)}; invoke(t158614, NM(108), SITE(104701), t158615, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t158617[] = {(truthy(double(i32(e_69520) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_69519, undefined, t158617, uint32_t(1)); }), Value(false)}; invoke(t158612, NM(215), SITE(104702), t158613, uint32_t(5)); }); });
} }
return undefined;
}
// species 82970
Value w11418(const Call& c) { (void)c;     Value r_69851 = c[0]; 
return (less(r_69851, Value(0.36), 0) ? listed({TX(2032), Value(6.0), Value(11.0)}) : (less(r_69851, Value(0.7), 0) ? listed({TX(7918), Value(3.0), Value(5.5)}) : (less(r_69851, Value(0.86), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(2043), Value(5.0), Value(8.0)}))));
}
// function 82972
Value w11419(const Call& c) { (void)c;     Value e_69852 = c[0]; 
return Value(less(get(get(e_69852, NM(102), SITE(105166)), NM(83), SITE(105167)), Value(0.3), 0));
}
// glow 84209
Value w11519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70109 = c[0]; Value y_70110 = c[1]; Value r_70111 = c[2]; Value v_70112 = c[3]; Value a2_70113 = c[4]; 
const Value t159809 = self; needObject(t159809); Value c2_70114 = get(t159809, NM(110), SITE(105499)); Value g_70115 = ({ const Value t159810 = c2_70114; ({ const Value t159811[] = {x_70109, y_70110, Value(0.0), x_70109, y_70110, r_70111}; invoke(t159810, NM(244), SITE(105500), t159811, uint32_t(6)); }); });
(void)({ const Value t159812 = g_70115; ({ const Value t159813[] = {Value(0.0), ({ const Value t159814[] = {v_70112, a2_70113}; call(G.css2_2517, undefined, t159814, uint32_t(2)); })}; invoke(t159812, NM(234), SITE(105501), t159813, uint32_t(2)); }); });
(void)({ const Value t159815 = g_70115; ({ const Value t159816[] = {Value(0.4), ({ const Value t159817[] = {v_70112, Value((num(a2_70113) * 0.3))}; call(G.css2_2517, undefined, t159817, uint32_t(2)); })}; invoke(t159815, NM(234), SITE(105502), t159816, uint32_t(2)); }); });
(void)({ const Value t159818 = g_70115; ({ const Value t159819[] = {Value(1.0), ({ const Value t159820[] = {v_70112, Value(0.0)}; call(G.css2_2517, undefined, t159820, uint32_t(2)); })}; invoke(t159818, NM(234), SITE(105503), t159819, uint32_t(2)); }); });
(void)({ const Value t159821 = g_70115; set(c2_70114, NM(49), t159821, SITE(105504)); t159821; });
(void)({ const Value t159822 = c2_70114; ({ const Value t159823[] = {Value((num(x_70109) - num(r_70111))), Value((num(y_70110) - num(r_70111))), Value((2.0 * num(r_70111))), Value((2.0 * num(r_70111)))}; invoke(t159822, NM(243), SITE(105505), t159823, uint32_t(4)); }); });
return undefined;
}
// swing 84912
Value w11596(const Call& c) { (void)c;     Value B12_70586 = c[0]; 
for (Walk t160749(listed({Value((-1.0)), Value(1.0)})); t160749.next();) { Value s2_70587 = t160749.now();
{
(void)({ const Value t160750 = B12_70586; ({ const Value t160751[] = {listed({listed({Value(((num(s2_70587) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_70587) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160750, NM(204), SITE(105878), t160751, uint32_t(3)); }); });
(void)({ const Value t160752 = B12_70586; ({ const Value t160753[] = {listed({listed({Value(((num(s2_70587) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_70587) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160752, NM(204), SITE(105879), t160753, uint32_t(3)); }); });
}
}
(void)({ const Value t160754 = B12_70586; ({ const Value t160755[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t160754, NM(204), SITE(105880), t160755, uint32_t(3)); }); });
return undefined;
}
// function 85343
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_70795 = c.fn->held_()[0]; const double k_70799 = num(c.fn->held_()[1]); const Value seed2_70796 = c.fn->held_()[2]; const double b_70798 = num(c.fn->held_()[3]);  Value e_70800 = c[0]; Value j_70801 = c[1]; 
return ({ const Value t161346 = ({ const Value t161342 = get(sq_70795, NM(419), SITE(106271)); ({ const Value t161343[] = {Value(function(w11652, "", 1, {e_70800}, 2))}; invoke(t161342, NM(8), SITE(106272), t161343, uint32_t(1)); }); }); !truthy(t161346) ? t161346 : Value((k_70799 == ({ double t161345 = ((num(j_70801) * 20.0) + 5.0); (t161345 + (2.0 * std::floor((5.0 * num(({ const Value t161344[] = {seed2_70796, add(Value(7460.0), j_70801), Value(b_70798)}; call(G.hash_29, undefined, t161344, uint32_t(3)); })))))); }))); });
}
// height 86201
Value w11706(const Call& c) { (void)c;      
return Value(0.0);
}
// function 86683
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70970 = c[0]; Value w_70971 = c[1]; Value h4_70972 = c[2]; Value sd_70973 = c[3]; 
Value c2_70974 = get(B12_70970, NM(110), SITE(106469));
(void)({ const Value t161614 = c2_70974; invoke(t161614, NM(54), SITE(106470), nullptr, uint32_t(0)); });
(void)({ const Value t161615 = c2_70974; ({ const Value t161616[] = {Value(1.0), Value((-1.0))}; invoke(t161615, NM(137), SITE(106471), t161616, uint32_t(2)); }); });
(void)({ const Value t161617 = G.TOWER2_2536; ({ const Value t161618[] = {B12_70970, w_70971, h4_70972, sd_70973}; invoke(t161617, NM(1600), SITE(106472), t161618, uint32_t(4)); }); });
(void)({ const Value t161619 = c2_70974; invoke(t161619, NM(61), SITE(106473), nullptr, uint32_t(0)); });
return undefined;
}
// function 88882
Value w11825(const Call& c) { (void)c;   const double v_71511 = num(c.fn->held_()[0]);  Value q2_71512 = c[0]; 
return Value((num(q2_71512) * v_71511));
}
// H6 88969
double f11830(Value u_71556) { 
return (5.1 + (0.7 * num(u_71556)));
}
Value w11830(const Call& c) { (void)c;  return Value(f11830(c[0])); }
// function 90470
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value o_72145 = c[0]; Value w_72146 = c[1]; Value s2_72147 = c[2]; 
for (Walk t164695(G.NONE_2779); t164695.next();) { Value k_72148 = t164695.now();
if (equal(Value(kindOf(element(o_72145, k_72148))), TX(1736))) {
(void)({ const double t164696 = 0.0; put(o_72145, k_72148, Value(t164696)); t164696; });
}
}
(void)({ const bool t164697 = false; set(o_72145, NM(209), Value(t164697), SITE(108257)); t164697; });
(void)({ const double t164698 = 4000000.0; set(o_72145, NM(169), Value(t164698), SITE(108258)); t164698; });
(void)({ const Value t164700 = ({ const Value t164699[] = {w_72146, s2_72147}; call(G.roofOver_2504, undefined, t164699, uint32_t(2)); }); set(o_72145, NM(217), t164700, SITE(108259)); t164700; });
(void)({ const bool t164701 = !!truthy(get(o_72145, NM(217), SITE(108260))); set(o_72145, NM(470), Value(t164701), SITE(108261)); t164701; });
return undefined;
}
// lookAt2 91346
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_72625 = c[0]; Value X_72626 = c[1]; 
return ({ const Value t165532[] = {get(K_72625, NM(101), SITE(108633)), X_72626}; call(G.lookOf_211, undefined, t165532, uint32_t(2)); });
}
// W8 91463
Value f12049(double a2_72747, double b_72748, Value K_72725) { Globals& G = *now_; 
return ({ const Value t165699[] = {K_72725, Value(a2_72747), Value(b_72748)}; call(G.windows2_2802, undefined, t165699, uint32_t(3)); });
}
// neon 91996
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_72768 = c[0]; Value P14_72769 = c[1]; Value r_72770 = c[2]; Value i_72771 = c[3]; Value G15_72772 = c[4]; Value X_72773 = c[5]; 
Value u_72774 = ({ const Value t165720[] = {Value(1.0)}; call(r_72770, undefined, t165720, uint32_t(1)); }); double n3_72775 = (std::fabs(num(i_72771)) * 4.0);
if (less(u_72774, Value(0.1), 0)) {
{
(void)({ const Value t165721[] = {K_72768, P14_72769, r_72770, i_72771, G15_72772, X_72773}; call(G.cornershrineOr_2884, undefined, t165721, uint32_t(6)); });
return undefined;
}
}
if (less(u_72774, Value(0.24), 0)) {
{
(void)({ const Value t165722[] = {K_72768, P14_72769, Value(0.2), Value((num(G15_72772) - 0.4)), i_72771, X_72773, Value((5.0 + double(i32((num(({ const Value t165723[] = {Value(2.0)}; call(r_72770, undefined, t165723, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2880, undefined, t165722, uint32_t(7)); });
(void)f3383(K_72768, P14_72769, 2.0, 9.0, (num(G15_72772) - 4.0), 8.5, i_72771);
return undefined;
}
}

if (less(u_72774, Value(0.8), 0)) {
{
double w_72778 = (less(u_72774, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t165724[] = {K_72768, X_72773, G15_72772, Value(function(w12059, "", 0, {K_72768, P14_72769, G15_72772, Value(w_72778), Value(n3_72775), X_72773}, 2)), Value(function(w12060, "", 0, {K_72768, P14_72769, G15_72772, Value(w_72778), Value(n3_72775), X_72773}, 2))}; call(G.pair_2882, undefined, t165724, uint32_t(5)); });
}
} else {
(void)({ const Value t165725[] = {K_72768, P14_72769, Value(0.0), G15_72772, Value((n3_72775 + 1.0)), X_72773, made(SHAPE(1806), {Value((7.0 + double(i32((num(({ const Value t165726[] = {Value(3.0)}; call(r_72770, undefined, t165726, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2878, undefined, t165725, uint32_t(7)); });
}
return undefined;
}
// toriipath 93805
Value w12130(const Call& c) { Globals& G = *now_; (void)c;     Value K_73210 = c[0]; Value i_73211 = c[1]; Value T4_73212 = c[2]; 
Value P14_73213 = ({ const Value t166699[] = {K_73210, T4_73212}; call(G.at6_2906, undefined, t166699, uint32_t(2)); }); Value s2_73214 = get(i_73211, NM(86), SITE(109218)); Value f3_73215 = ({ const Value t166700[] = {K_73210}; call(G.near6_2075, undefined, t166700, uint32_t(1)); }); double n3_73216 = 26.0; double dir_73217 = (less(({ const Value t166701 = T4_73212; ({ const Value t166702[] = {Value(1.0)}; invoke(t166701, NM(108), SITE(109219), t166702, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t166703[] = {K_73210, P14_73213, listed({listed({Value((-20.0)), Value(20.0), TX(2314)}), listed({Value((-13.0)), Value(24.0), TX(2314)}), listed({Value((-5.0)), Value(21.0), TX(2314)}), listed({Value(4.0), Value(25.0), TX(2314)}), listed({Value(12.0), Value(22.0), TX(2314)}), listed({Value(20.0), Value(19.0), TX(2314)})}), s2_73214}; call(G.trees_2911, undefined, t166703, uint32_t(4)); });

(void)({ const Value t166704 = P14_73213; ({ const Value t166705[] = {({ Arr* t166706 = array(4); t166706->push(listed({Value((num(element(f12131(Value(0.0), dir_73217), 0.0)) - (dir_73217 * 3.0))), Value((-1.0))})); spread(t166706, ({ const Value t166707 = global(NM(136), SITE(109220)); ({ const Value t166708[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12132, "", 2, {Value(dir_73217)}, 2))}; invoke(t166707, NM(80), SITE(109221), t166708, uint32_t(2)); }); })); t166706->push(listed({add(element(f12131(Value(1.0), dir_73217), 0.0), Value((dir_73217 * 4.0))), Value(10.6)})); t166706->push(listed({add(element(f12131(Value(1.0), dir_73217), 0.0), Value((dir_73217 * 9.0))), Value(8.0), add(element(f12131(Value(1.0), dir_73217), 0.0), Value((dir_73217 * 13.0))), Value((-1.0))})); Value{t166706}; }), ({ const Value t166709[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_73215, undefined, t166709, uint32_t(1)); })}; invoke(t166704, NM(461), SITE(109222), t166705, uint32_t(2)); }); });
(void)({ const Value t166710 = P14_73213; ({ const Value t166711[] = {listed({({ const Value t166712 = global(NM(136), SITE(109223)); ({ const Value t166713[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12133, "", 2, {Value(dir_73217)}, 2))}; invoke(t166712, NM(80), SITE(109224), t166713, uint32_t(2)); }); })}), ({ const Value t166714[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_73215, undefined, t166714, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_73213, NM(200), SITE(109225))))))}; invoke(t166710, NM(213), SITE(109226), t166711, uint32_t(3)); }); });
{ double e_73224 = n3_73216;
for (; (e_73224 >= 0.0); (e_73224 = (e_73224 - 1.0))) {
{
const Value t166716 = listOf(f12131(Value((e_73224 / n3_73216)), dir_73217)); Value x_73225 = element(t166716, 0.0); Value y_73226 = element(t166716, 1.0); Value h4_73227 = ({ const Value t166717[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_73224 / n3_73216)))}; call(G.mix_26, undefined, t166717, uint32_t(3)); });
(void)({ const Value t166718 = get(K_73210, NM(110), SITE(109227)); invoke(t166718, NM(54), SITE(109228), nullptr, uint32_t(0)); });
(void)({ const Value t166719 = get(K_73210, NM(110), SITE(109229)); ({ const Value t166720[] = {Value(0.0), Value(({ double t166721 = (-num(y_73226)); (t166721 * num(get(P14_73213, NM(200), SITE(109230)))); }))}; invoke(t166719, NM(165), SITE(109231), t166720, uint32_t(2)); }); });
(void)({ const Value t166722[] = {K_73210, P14_73213, x_73225, h4_73227, ((Jmod(e_73224, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2786), made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t166722, uint32_t(6)); });
(void)({ const Value t166723 = get(K_73210, NM(110), SITE(109232)); invoke(t166723, NM(61), SITE(109233), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t166724[] = {K_73210, P14_73213, Value((num(element(f12131(Value(0.0), dir_73217), 0.0)) - (dir_73217 * 4.4))), Value(1.0)}; call(G.foxes_2932, undefined, t166724, uint32_t(4)); });
if (less(({ const Value t166725[] = {K_73210}; call(G.eve3_2801, undefined, t166725, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t166726(listed({Value(0.1), Value(0.35), Value(0.6)})); t166726.next();) { Value u_73228 = t166726.now();
{
const Value t166727 = listOf(f12131(u_73228, dir_73217)); Value x_73229 = element(t166727, 0.0); Value y_73230 = element(t166727, 1.0);
(void)({ const Value t166728[] = {K_73210, ({ const Value t166729 = P14_73213; ({ const Value t166730[] = {x_73229}; invoke(t166729, NM(90), SITE(109234), t166730, uint32_t(1)); }); }), ({ const Value t166731 = P14_73213; ({ const Value t166732[] = {add(y_73230, Value(2.4))}; invoke(t166731, NM(207), SITE(109235), t166732, uint32_t(1)); }); }), Value((4.0 * num(get(P14_73213, NM(200), SITE(109236))))), G.WARM21_2782, Value((0.4 * num(({ const Value t166733[] = {K_73210}; call(G.eve3_2801, undefined, t166733, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t166728, uint32_t(6)); });
}
}
}
if (less(get(get(K_73210, NM(154), SITE(109237)), NM(231), SITE(109238)), Value(0.3), 1)) {
(void)({ const Value t166734[] = {K_73210, ({ Value t166735 = get(i_73211, NM(64), SITE(109239)); add(t166735, element(f12131(Value(0.0), dir_73217), 0.0)); }), Value((num(get(i_73211, NM(88), SITE(109240))) - 0.4)), Value(2.0), s2_73214, Value(5.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t166734, uint32_t(7)); });
}
return undefined;
}
// flowerfield 93999
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value K_73359 = c[0]; Value i_73360 = c[1]; Value T4_73361 = c[2]; 
Value P14_73362 = ({ const Value t167123[] = {K_73359, T4_73361}; call(G.at6_2906, undefined, t167123, uint32_t(2)); }); const Value t167124 = K_73359; needObject(t167124); Value c2_73363 = get(t167124, NM(110), SITE(109426)); Value L2_73364 = get(t167124, NM(154), SITE(109427)); Value d_73365 = ({ const Value t167125[] = {K_73359}; call(G.dayOf2_2789, undefined, t167125, uint32_t(1)); }); Value s2_73366 = get(i_73360, NM(86), SITE(109428)); Value now3_73367 = ({ const Value t167126 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8106)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8107)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8108)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8109)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8110)})}); ({ const Value t167127[] = {Value(function(w12147, "", 1, {d_73365}, 2))}; invoke(t167126, NM(332), SITE(109429), t167127, uint32_t(1)); }); }); double W8_73368 = 27.0;
(void)({ const Value t167128 = P14_73362; ({ const Value t167129[] = {listed({listed({Value((-W8_73368)), Value(0.0)}), listed({Value(((-W8_73368) + 4.0)), Value(3.0)}), listed({Value((W8_73368 - 4.0)), Value(3.0)}), listed({Value(W8_73368), Value(0.0)}), listed({Value((W8_73368 + 2.0)), Value((-1.0))}), listed({Value(((-W8_73368) - 2.0)), Value((-1.0))})}), ({ const Value t167130 = K_73359; ({ const Value t167131[] = {({ const Value t167132 = K_73359; ({ const Value t167133[] = {({ const Value t167134 = K_73359; ({ const Value t167135[] = {({ const Value t167136 = L2_73364; ({ const Value t167137[] = {(truthy(now3_73367) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t167136, NM(237), SITE(109430), t167137, uint32_t(1)); }); })}; invoke(t167134, NM(253), SITE(109431), t167135, uint32_t(1)); }); }), get(L2_73364, NM(63), SITE(109432)), Value(0.1)}; invoke(t167132, NM(199), SITE(109433), t167133, uint32_t(3)); }); })}; invoke(t167130, NM(198), SITE(109434), t167131, uint32_t(1)); }); }), Value(false)}; invoke(t167128, NM(211), SITE(109435), t167129, uint32_t(3)); }); });
if (truthy(now3_73367)) {
{
Value q2_73370 = element(now3_73367, 2.0); double a2_73371 = ({ Value t167140 = ({ const Value t167138[] = {d_73365, element(now3_73367, 0.0), add(element(now3_73367, 0.0), Value(9.0))}; call(G.ease_28, undefined, t167138, uint32_t(3)); }); Jmin(Jmin(1.0, num(t167140)), (1.0 - num(({ const Value t167139[] = {d_73365, Value((num(element(now3_73367, 1.0)) - 8.0)), element(now3_73367, 1.0)}; call(G.ease_28, undefined, t167139, uint32_t(3)); })))); });
{ double y_73372 = 0.0;
for (; (y_73372 < 7.0); (y_73372 = (y_73372 + 1.0))) {
{
(void)({ const Value t167142 = c2_73363; invoke(t167142, NM(141), SITE(109436), nullptr, uint32_t(0)); });
{ double e_73373 = 0.0;
for (; (e_73373 < 90.0); (e_73373 = (e_73373 + 1.0))) {
{
double x_73374 = ({ double t167147 = ((-W8_73368) + (({ double t167146 = ((W8_73368 * 2.0) - (y_73372 * 1.1)); (t167146 * num(({ double t167145 = e_73373; add(Value(t167145), ({ const Value t167144[] = {s2_73366, Value(e_73373), Value(y_73372)}; call(G.hash_29, undefined, t167144, uint32_t(3)); })); }))); }) / 90.0)); (t167147 + (y_73372 * 0.55)); }); double yy_73375 = ({ double t167149 = ((-0.9) + (y_73372 * 0.62)); (t167149 + (0.2 * num(({ const Value t167148[] = {s2_73366, Value(e_73373), Value((y_73372 + 9.0))}; call(G.hash_29, undefined, t167148, uint32_t(3)); })))); }); double R3_73376 = Jmax(1.0, ({ double t167150 = (0.26 - (0.018 * y_73372)); (t167150 * num(get(P14_73362, NM(200), SITE(109437)))); }));
(void)({ const Value t167151 = c2_73363; ({ const Value t167152[] = {add(({ const Value t167153 = P14_73362; ({ const Value t167154[] = {Value(x_73374)}; invoke(t167153, NM(90), SITE(109438), t167154, uint32_t(1)); }); }), Value(R3_73376)), ({ const Value t167155 = P14_73362; ({ const Value t167156[] = {Value(yy_73375)}; invoke(t167155, NM(207), SITE(109439), t167156, uint32_t(1)); }); })}; invoke(t167151, NM(148), SITE(109440), t167152, uint32_t(2)); }); });
(void)({ const Value t167157 = c2_73363; ({ const Value t167158[] = {({ const Value t167159 = P14_73362; ({ const Value t167160[] = {Value(x_73374)}; invoke(t167159, NM(90), SITE(109441), t167160, uint32_t(1)); }); }), ({ const Value t167161 = P14_73362; ({ const Value t167162[] = {Value(yy_73375)}; invoke(t167161, NM(207), SITE(109442), t167162, uint32_t(1)); }); }), Value(R3_73376), Value(0.0), Value(G.TAU52_2780)}; invoke(t167157, NM(158), SITE(109443), t167158, uint32_t(5)); }); });
}
} }
(void)({ const Value t167171 = ({ const Value t167163 = K_73359; ({ const Value t167164[] = {({ const Value t167165 = K_73359; ({ const Value t167166[] = {({ const Value t167167 = L2_73364; ({ const Value t167168[] = {({ const Value t167169 = K_73359; ({ const Value t167170[] = {q2_73370, (truthy(double(i32(y_73372) & i32(1.0))) ? G.BLACK20_2784 : G.WHITE23_2781), Value(0.08)}; invoke(t167169, NM(199), SITE(109444), t167170, uint32_t(3)); }); })}; invoke(t167167, NM(237), SITE(109445), t167168, uint32_t(1)); }); }), get(L2_73364, NM(63), SITE(109446)), Value(0.12)}; invoke(t167165, NM(199), SITE(109447), t167166, uint32_t(3)); }); }), Value(a2_73371)}; invoke(t167163, NM(198), SITE(109448), t167164, uint32_t(2)); }); }); set(c2_73363, NM(49), t167171, SITE(109449)); t167171; });
(void)({ const Value t167172 = c2_73363; invoke(t167172, NM(143), SITE(109450), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t167173 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3498(K_73359, P14_73362, (W8_73368 - 1.0), 2.8, t167173, element(now3_73367, 3.0), undefined); });
}
}
if (truthy(({ const Value t167174 = now3_73367; !truthy(t167174) ? t167174 : Value(less(get(L2_73364, NM(231), SITE(109451)), Value(0.4), 1)); }))) {
(void)({ const Value t167175[] = {K_73359, get(i_73360, NM(64), SITE(109452)), Value((num(get(i_73360, NM(88), SITE(109453))) - 1.0)), Value(4.0), s2_73366, Value(30.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t167175, uint32_t(7)); });
}
return undefined;
}
// runs2 94503
Value w12193(const Call& c) { (void)c;     Value K_73712 = c[0]; Value S37_73713 = c[1]; Value ok2_73714 = c[2]; 
Value l_73715 = Value(array());
Value a2_73716 = null;
{ Value X_73717 = Value((std::floor(((num(get(K_73712, NM(99), SITE(109994))) - 30.0) / num(S37_73713))) * num(S37_73713)));
for (; ({ Value t168213 = X_73717; less(t168213, add(add(get(K_73712, NM(100), SITE(109995)), Value(30.0)), S37_73713), 2); }); (void)(X_73717 = add(X_73717, S37_73713))) {
{
Value q2_73718 = ({ const bool t168217 = ({ Value t168214 = X_73717; less(t168214, add(get(K_73712, NM(100), SITE(109996)), Value(30.0)), 2); }); !t168217 ? Value(t168217) : ({ const Value t168215[] = {({ Value t168216 = X_73717; add(t168216, Value((num(S37_73713) / 2.0))); })}; call(ok2_73714, undefined, t168215, uint32_t(1)); }); });
if (truthy(({ const Value t168218 = q2_73718; !truthy(t168218) ? t168218 : Value(equal(a2_73716, null)); }))) {
(void)(a2_73716 = X_73717);
}
if ((!truthy(q2_73718) && !equal(a2_73716, null))) {
{
(void)({ const Value t168219 = l_73715; ({ const Value t168220[] = {listed({a2_73716, X_73717})}; invoke(t168219, NM(5), SITE(109997), t168220, uint32_t(1)); }); });
(void)(a2_73716 = null);
}
}
}
} }
return l_73715;
}
// fair4 96133
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value e_74664 = c[0]; 
return ({ const Value t170863 = ({ const Value t170862[] = {e_74664}; call(G.day16_2986, undefined, t170862, uint32_t(1)); }); !truthy(t170863) ? t170863 : Value(less(get(get(e_74664, NM(102), SITE(111503)), NM(83), SITE(111504)), Value(0.15), 0)); });
}
// function 96746
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value e_74798 = c[0]; 
return ({ const Value t170989 = ({ const Value t170987[] = {e_74798}; call(G.fair4_2988, undefined, t170987, uint32_t(1)); }); !truthy(t170989) ? t170989 : Value(!truthy(({ const Value t170988[] = {e_74798}; call(G.white_2990, undefined, t170988, uint32_t(1)); }))); });
}
// function 97239
Value w12428(const Call& c) { (void)c;   const Value draw4_74894 = c.fn->held_()[0]; const Value K_74942 = c.fn->held_()[1];   
return ({ const Value t171332[] = {K_74942}; call(draw4_74894, undefined, t171332, uint32_t(1)); });
}
// go4 97272
Value w12433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out8_74917 = c.fn->held_()[0]; Box* text2_74920 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_74905 = c.fn->held_()[2]; const double w_74906 = num(c.fn->held_()[3]); const double h4_74907 = num(c.fn->held_()[4]); Box* m3_74898 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_74918 = num(c.fn->held_()[6]); const double oy_74919 = num(c.fn->held_()[7]); const double kx2_74914 = num(c.fn->held_()[8]); const double ky2_74915 = num(c.fn->held_()[9]); const Value at14_74893 = c.fn->held_()[10];  Value time_74955 = c[0]; 
(void)({ const Value t171336 = null; set(self, NM(802), t171336, SITE(111803)); t171336; });
Value t2_74956 = get(self, NM(105), SITE(111804));
if (!equal(time_74955, ({ 0.0; undefined; }))) {
(void)({ const Value t171337 = time_74955; set(self, NM(105), t171337, SITE(111805)); t171337; });
}
(void)({ const Value t171338 = self; ({ const Value t171339[] = {Value(true)}; invoke(t171338, NM(262), SITE(111806), t171339, uint32_t(1)); }); });
Value own8_74957 = ({ const Value t171340 = global(NM(2), SITE(111807)); ({ const Value t171341[] = {out8_74917}; invoke(t171340, NM(1406), SITE(111808), t171341, uint32_t(1)); }); }); Value left_74958 = ({ const Value t171342[] = {get(self, NM(30), SITE(111809))}; call(G.leftHand_3039, undefined, t171342, uint32_t(1)); });
(void)({ const Value t171343 = f12434(TX(8233), text2_74920, left_74958, own8_74957, out8_74917); set(out8_74917, NM(53), t171343, SITE(111810)); t171343; });
(void)({ const Value t171344 = f12434(TX(8234), text2_74920, left_74958, own8_74957, out8_74917); set(out8_74917, NM(1701), t171344, SITE(111811)); t171344; });
{ Finally fin_171345([&] {
(void)eraseName(out8_74917, NM(53));
(void)eraseName(out8_74917, NM(1701));
(void)({ const Value t171346 = self; ({ const Value t171347[] = {Value(false)}; invoke(t171346, NM(262), SITE(111812), t171347, uint32_t(1)); }); });
(void)({ const Value t171348 = t2_74956; set(self, NM(105), t171348, SITE(111813)); t171348; });
});
{
(void)({ const Value t171349[] = {out8_74917, Value(w_74906), Value(h4_74907), m3_74898->v, Value(ox_74918), Value(oy_74919), Value(kx2_74914), Value(ky2_74915), get(at14_74893, NM(2911), SITE(111814))}; call(run9_74905, undefined, t171349, uint32_t(9)); });
}
}
return undefined;
}
// pick 97323
Value w12437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out8_74917 = c.fn->held_()[0]; const double TW_74912 = num(c.fn->held_()[1]); const double TH2_74913 = num(c.fn->held_()[2]); const double X02_74927 = num(c.fn->held_()[3]); const double sx_74929 = num(c.fn->held_()[4]); const double Y12_74928 = num(c.fn->held_()[5]); const double sy_74930 = num(c.fn->held_()[6]); Box* tone3_74902 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_74971 = c[0]; Value y_74972 = c[1]; 
Value d_74973 = get(({ const Value t171372 = self; Value t171371 = get(t171372, NM(802), SITE(111836)); if (!truthy(t171371)) { t171371 = ({ const Value t171373 = out8_74917; ({ const Value t171374[] = {Value(0.0), Value(0.0), Value(TW_74912), Value(TH2_74913)}; invoke(t171373, NM(1021), SITE(111838), t171374, uint32_t(4)); }); }); set(t171372, NM(802), t171371, SITE(111837)); } t171371; }), NM(607), SITE(111839)); Value x02_74974 = ({ const Value t171375[] = {Value((Jround(((num(x_74971) - X02_74927) * sx_74929)) - 1.0)), Value(0.0), Value((TW_74912 - 3.0))}; call(G.clamp_25, undefined, t171375, uint32_t(3)); }); Value y02_74975 = ({ const Value t171376[] = {Value((Jround(((Y12_74928 - num(y_74972)) * sy_74930)) - 1.0)), Value(0.0), Value((TH2_74913 - 3.0))}; call(G.clamp_25, undefined, t171376, uint32_t(3)); });
Value a2_74976 = Value(0.0); double r_74977 = 0.0; double g_74978 = 0.0; double b_74979 = 0.0;
{ double e_74980 = 0.0;
for (; (e_74980 < 9.0); (e_74980 = (e_74980 + 1.0))) {
{
double i_74981 = (num(({ Value t171378 = add(Value((num(add(y02_74975, Value(double(i32((e_74980 / 3.0)) | i32(0.0))))) * TW_74912)), x02_74974); add(t171378, Value(Jmod(e_74980, 3.0))); })) * 4.0); Value k2_74982 = element(d_74973, (i_74981 + 3.0));
(void)(a2_74976 = add(a2_74976, k2_74982));
(void)(r_74977 = ({ double t171379 = r_74977; (t171379 + (num(element(d_74973, i_74981)) * num(k2_74982))); }));
(void)(g_74978 = ({ double t171380 = g_74978; (t171380 + (num(element(d_74973, (i_74981 + 1.0))) * num(k2_74982))); }));
(void)(b_74979 = ({ double t171381 = b_74979; (t171381 + (num(element(d_74973, (i_74981 + 2.0))) * num(k2_74982))); }));
}
} }
return (truthy(a2_74976) ? listed({Value(({ double t171382 = r_74977; (t171382 / num(a2_74976)); })), Value(({ double t171383 = g_74978; (t171383 / num(a2_74976)); })), Value(({ double t171384 = b_74979; (t171384 / num(a2_74976)); }))}) : get(tone3_74902->v, NM(870), SITE(111840)));
}
// function 100342
Value w12632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_76006 = c.fn->held_()[0];  Value c2_76008 = c[0]; Value p_76009 = c[1]; 
Value n3_76010 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_76006); Value g_76011 = ({ const Value t173440 = self; ({ const Value t173441[] = {c2_76008}; invoke(t173440, NM(289), SITE(113142), t173441, uint32_t(1)); }); });
{ double i_76012 = 0.0;
for (; less(Value(i_76012), n3_76010, 0); (i_76012 = (i_76012 + 1.0))) {
{
double u_76013 = (num(({ const Value t173443[] = {p_76009, Value(i_76012), add(Value(3.0), kind3_76006)}; call(G.hash_29, undefined, t173443, uint32_t(3)); })) - 0.5); double x_76014 = (u_76013 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_76006))); double h4_76015 = ((0.45 + (0.55 * num(({ const Value t173444[] = {p_76009, Value(i_76012), Value(5.0)}; call(G.hash_29, undefined, t173444, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_76013)))); double lean5_76016 = ({ double t173447 = (u_76013 * (0.5 + (0.5 * num(({ const Value t173445[] = {p_76009, Value(i_76012), Value(7.0)}; call(G.hash_29, undefined, t173445, uint32_t(3)); }))))); (t173447 + ((num(({ const Value t173446[] = {p_76009, Value(i_76012), Value(8.0)}; call(G.hash_29, undefined, t173446, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_76017 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_76006);
(void)({ const Value t173448 = c2_76008; invoke(t173448, NM(141), SITE(113143), nullptr, uint32_t(0)); });
(void)({ const Value t173449 = c2_76008; ({ const Value t173450[] = {Value((x_76014 - num(w_76017))), Value(0.0)}; invoke(t173449, NM(148), SITE(113144), t173450, uint32_t(2)); }); });
(void)({ const Value t173451 = c2_76008; ({ const Value t173452[] = {Value(((x_76014 - (num(w_76017) * 0.8)) + (lean5_76016 * 0.2))), Value((h4_76015 * 0.6)), Value((x_76014 + lean5_76016)), Value(h4_76015)}; invoke(t173451, NM(329), SITE(113145), t173452, uint32_t(4)); }); });
(void)({ const Value t173453 = c2_76008; ({ const Value t173454[] = {Value(((x_76014 + (num(w_76017) * 0.8)) + (lean5_76016 * 0.3))), Value((h4_76015 * 0.55)), add(Value(x_76014), w_76017), Value(0.0)}; invoke(t173453, NM(329), SITE(113146), t173454, uint32_t(4)); }); });
(void)({ const Value t173455 = c2_76008; invoke(t173455, NM(146), SITE(113147), nullptr, uint32_t(0)); });
(void)({ const Value t173456 = (truthy(Jmod(i_76012, 3.0)) ? g_76011 : TX(8247)); set(c2_76008, NM(49), t173456, SITE(113148)); t173456; });
(void)({ const Value t173457 = c2_76008; invoke(t173457, NM(143), SITE(113149), nullptr, uint32_t(0)); });
if ((equal(kind3_76006, Value(1.0)) && (Jmod(i_76012, 3.0) == 0.0))) {
{
(void)({ const Value t173458 = c2_76008; invoke(t173458, NM(141), SITE(113150), nullptr, uint32_t(0)); });
(void)({ const Value t173459 = c2_76008; ({ const Value t173460[] = {Value((x_76014 + lean5_76016)), Value((h4_76015 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_76016)), Value(0.0), Value(7.0)}; invoke(t173459, NM(142), SITE(113151), t173460, uint32_t(7)); }); });
(void)({ const Value t173461 = TX(1347); set(c2_76008, NM(49), t173461, SITE(113152)); t173461; });
(void)({ const Value t173462 = c2_76008; invoke(t173462, NM(143), SITE(113153), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 100478
Value w12649(const Call& c) { (void)c;   const Value s2_76101 = c.fn->held_()[0];  Value i_76102 = c[0]; 
return Value((less(s2_76101, Value((num(get(i_76102, NM(64), SITE(113336))) - 6.0)), 1) && less(s2_76101, add(get(i_76102, NM(65), SITE(113337)), Value(6.0)), 0)));
}
// belt 101182
Value w12826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76989 = c[0]; Value h4_76990 = c[1]; Value Q_76991 = c[2]; Value l_76992 = c[3]; const Value t174946 = c[4]; needObject(t174946); Value z_76993 = get(t174946, NM(88), SITE(114077)); Value H6_76994 = get(t174946, NM(186), SITE(114078)); Value a2_76995 = c[5]; Value b_76996 = c[6]; 
const Value t174947 = k_76989; needObject(t174947); Value L2_76997 = get(t174947, NM(154), SITE(114079)); Value F6_76998 = get(t174947, NM(255), SITE(114080)); Value pt_76999 = get(t174947, NM(2951), SITE(114081)); Value band5_77000 = get(t174947, NM(542), SITE(114082)); Value fine_77001 = get(t174947, NM(811), SITE(114083)); Value o_77002 = Value(function(w12827, "o", 1, {Q_76991, z_76993, self}, 2)); Value m3_77003 = ({ const Value t174948 = l_76992; ({ const Value t174949[] = {Value(function(w12828, "", 1, {h4_76990}, 2))}; invoke(t174948, NM(4), SITE(114084), t174949, uint32_t(1)); }); });
if ((!truthy(fine_77001) || less(lengthOf(m3_77003, SITE(114085)), Value(2.0), 0))) {
return undefined;
}
for (Walk t174950(listed({Value((-0.7)), Value(0.7)})); t174950.next();) { Value e_77006 = t174950.now();
(void)({ const Value t174951[] = {m3_77003, Value(function(w12829, "", 1, {o_77002, e_77006}, 2)), Value((num(H6_76994) - 0.3)), Value(function(w12830, "", 1, {o_77002, e_77006}, 2)), add(H6_76994, Value(0.3)), (((num(e_77006) * num(get(Q_76991, NM(91), SITE(114086)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2959), SITE(114087))}; call(band5_77000, undefined, t174951, uint32_t(7)); });
}
(void)({ const Value t174952[] = {m3_77003, Value(function(w12831, "", 1, {o_77002}, 2)), add(H6_76994, Value(0.1)), Value(function(w12832, "", 1, {o_77002}, 2)), add(H6_76994, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2959), SITE(114088))}; call(band5_77000, undefined, t174952, uint32_t(7)); });
(void)({ const Value t174953[] = {m3_77003, Value(function(w12833, "", 1, {o_77002}, 2)), Value((num(H6_76994) - 0.3)), Value(function(w12834, "", 1, {o_77002}, 2)), Value((num(H6_76994) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2959), SITE(114089))}; call(band5_77000, undefined, t174953, uint32_t(7)); });
{ double s2_77013 = (std::ceil((num(a2_76995) / 9.0)) * 9.0);
for (; less(Value(s2_77013), b_76996, 0); (void)(s2_77013 = (s2_77013 + 9.0))) {
if ((({ double t174955 = s2_77013; less(Value(t174955), add(get(h4_76990, NM(75), SITE(114090)), Value(20.0)), 1); }) && ({ double t174956 = s2_77013; (t174956 < (num(get(h4_76990, NM(76), SITE(114091))) - 20.0)); }))) {
{
Value f3_77014 = ({ const Value t174957[] = {Value(s2_77013)}; call(F6_76998, undefined, t174957, uint32_t(1)); }); Value g_77015 = ({ const Value t174958[] = {Value((s2_77013 + 1.4))}; call(F6_76998, undefined, t174958, uint32_t(1)); }); Value e_77016 = ({ const Value t174959[] = {Value((s2_77013 - 1.4))}; call(F6_76998, undefined, t174959, uint32_t(1)); }); Value q2_77017 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t174960(listed({g_77015, e_77016})); t174960.next();) { Value x_77018 = t174960.now();
(void)({ const Value t174961 = L2_76997; ({ const Value t174962[] = {({ const Value t174963[] = {x_77018, Value((num(({ const Value t174964[] = {x_77018}; call(o_77002, undefined, t174964, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_76999, undefined, t174963, uint32_t(3)); }), ({ const Value t174965[] = {x_77018, add(({ const Value t174966[] = {x_77018}; call(o_77002, undefined, t174966, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_76999, undefined, t174965, uint32_t(3)); }), ({ const Value t174967[] = {f3_77014, add(({ const Value t174968[] = {f3_77014}; call(o_77002, undefined, t174968, uint32_t(1)); }), Value(0.1)), H6_76994}; call(pt_76999, undefined, t174967, uint32_t(3)); }), ({ const Value t174969[] = {f3_77014, Value((num(({ const Value t174970[] = {f3_77014}; call(o_77002, undefined, t174970, uint32_t(1)); })) - 0.1)), H6_76994}; call(pt_76999, undefined, t174969, uint32_t(3)); }), q2_77017, get(self, NM(2959), SITE(114092))}; invoke(t174961, NM(1605), SITE(114093), t174962, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 101187
Value w12834(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0];  Value f3_77012 = c[0]; 
return add(({ const Value t174978[] = {f3_77012}; call(o_77002, undefined, t174978, uint32_t(1)); }), Value(0.7));
}
// function 101199
Value w12842(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0]; const Value e_77035 = c.fn->held_()[1];  Value f3_77036 = c[0]; 
return add(({ const Value t175008[] = {f3_77036}; call(o_77027, undefined, t175008, uint32_t(1)); }), e_77035);
}
// function 101615
Value w12908(const Call& c) { (void)c;     Value e_77377 = c[0]; 
return Value(({ Value t175564 = get(get(e_77377, NM(766), SITE(114655)), NM(0), SITE(114656)); !equal(t175564, ({ 0.0; undefined; })); }));
}
// board 102908
Value w12982(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6128;
}
// k 103043
double f13002(double q2_77709, Value dt_77697) { 
return (1.0 - std::exp(((-num(dt_77697)) * q2_77709)));
}
// free 103954
Value w13031(const Call& c) { (void)c;      
return undefined;
}
// function 104241
Value w13052(const Call& c) { (void)c;     Value q2_77902 = c[0]; 
return Value((truthy(get(q2_77902, NM(2858), SITE(115239))) ? 1.0 : 0.0));
}
// function 106275
Value w13371(const Call& c) { (void)c;   const double W8_79596 = num(c.fn->held_()[0]); const double H6_79597 = num(c.fn->held_()[1]);  Value e2_79604 = c[0]; 
(void)({ const double t180057 = W8_79596; set(e2_79604, NM(51), Value(t180057), SITE(118833)); t180057; });
(void)({ const double t180058 = H6_79597; set(e2_79604, NM(344), Value(t180058), SITE(118834)); t180058; });
return ({ const Value t180059 = e2_79604; ({ const Value t180060[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t180059, NM(605), SITE(118835), t180060, uint32_t(2)); }); });
}
// back 107624
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79804 = c[0]; 
(void)({ const Value t180356[] = {P14_79804, TX(8314)}; call(G.line5_3436, undefined, t180356, uint32_t(2)); });
(void)({ const Value t180357 = P14_79804; ({ const Value t180358[] = {({ const Value t180359[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3413, undefined, t180359, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180357, NM(166), SITE(118933), t180358, uint32_t(3)); }); });
(void)({ const Value t180360[] = {P14_79804, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8315), Value(true), Value(3.0)}; call(G.lam_6156, undefined, t180360, uint32_t(5)); });
(void)({ const Value t180361 = P14_79804; ({ const Value t180362[] = {TX(1411), ({ const Value t180363[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3413, undefined, t180363, uint32_t(5)); })}; invoke(t180361, NM(225), SITE(118934), t180362, uint32_t(2)); }); });
(void)({ const Value t180364 = P14_79804; ({ const Value t180365[] = {({ const Value t180366[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3413, undefined, t180366, uint32_t(5)); }), TX(2434)}; invoke(t180364, NM(166), SITE(118935), t180365, uint32_t(2)); }); });
return undefined;
}
// nose 108432
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79946 = c[0]; 
(void)({ const Value t181154 = P14_79946; ({ const Value t181155[] = {({ const Value t181156[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181156, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.3), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181154, NM(201), SITE(119161), t181155, uint32_t(4)); }); });
(void)({ const Value t181157 = P14_79946; ({ const Value t181158[] = {({ const Value t181159[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181159, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181157, NM(201), SITE(119162), t181158, uint32_t(4)); }); });
(void)({ const Value t181160[] = {P14_79946, TX(8387), TX(8388)}; call(G.line5_3436, undefined, t181160, uint32_t(3)); });
(void)({ Value t181161 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4330(P14_79946, t181161, TX(35), made(SHAPE(1930), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t181162[] = {P14_79946, Value(94.0)}; call(G.vanface_3466, undefined, t181162, uint32_t(2)); });
Value d_79947 = ({ const Value t181163[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181163, uint32_t(7)); });
(void)({ const Value t181164[] = {P14_79946, d_79947, Value(76.0), Value(100.0)}; call(G.hole2_3438, undefined, t181164, uint32_t(4)); });
(void)({ const Value t181165[] = {P14_79946, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181165, uint32_t(9)); });
(void)({ const Value t181166[] = {P14_79946, Value(36.0), Value(72.0), TX(2434), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6159, undefined, t181166, uint32_t(7)); });
(void)({ const Value t181167[] = {P14_79946, ({ const Value t181168[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t181168, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3438, undefined, t181167, uint32_t(4)); });
(void)({ const Value t181169 = P14_79946; ({ const Value t181170[] = {({ const Value t181171[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t181171, uint32_t(4)); }), TX(1414)}; invoke(t181169, NM(76), SITE(119163), t181170, uint32_t(2)); }); });
(void)({ const Value t181172[] = {P14_79946, Value(61.0), TX(1812)}; call(G.plate4_6160, undefined, t181172, uint32_t(3)); });
return undefined;
}
// lid 108702
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79993 = c[0]; 
(void)({ const Value t181520 = P14_79993; ({ const Value t181521[] = {({ const Value t181522[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3412, undefined, t181522, uint32_t(5)); }), TX(2479), Value(0.85)}; invoke(t181520, NM(166), SITE(119262), t181521, uint32_t(3)); }); });
return undefined;
}
// pair2 109890
Value w13592(const Call& c) { (void)c;     Value x02_80177 = c[0]; Value x12_80178 = c[1]; Value y02_80179 = c[2]; Value y12_80180 = c[3]; Value t182674 = c[4]; if (t182674.undef()) t182674 = Value(3.0); Value r_80181 = t182674; 
return Value(function(w13593, "", 1, {x02_80177, x12_80178, y02_80179, y12_80180, r_80181}, 2));
}
// back 110273
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80254 = c[0]; 
(void)f4333(P14_80254, 117.0, 114.0, 364.0, made(SHAPE(1934), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t183080[] = {P14_80254, ({ const Value t183081[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3413, undefined, t183081, uint32_t(5)); }), Value(function(w13621, "", 0, {P14_80254}, 2))}; call(G.inside9_3420, undefined, t183080, uint32_t(3)); });
(void)({ const Value t183082 = P14_80254; ({ const Value t183083[] = {({ const Value t183084[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3413, undefined, t183084, uint32_t(5)); }), Value(2.4), TX(1413), Value(0.9)}; invoke(t183082, NM(168), SITE(119711), t183083, uint32_t(4)); }); });
(void)({ const Value t183085 = P14_80254; ({ const Value t183086[] = {TX(8495), Value(1.4), TX(1414), Value(0.7)}; invoke(t183085, NM(168), SITE(119712), t183086, uint32_t(4)); }); });
{ double x_80262 = 10.0;
for (; (x_80262 < 120.0); (void)(x_80262 = (x_80262 + 20.0))) {
(void)({ const Value t183088 = P14_80254; ({ const Value t183089[] = {({ const Value t183090[] = {Value(x_80262), Value(368.0), Value(2.6)}; call(G.ov_3414, undefined, t183090, uint32_t(3)); }), TX(1416)}; invoke(t183088, NM(76), SITE(119713), t183089, uint32_t(2)); }); });
} }
{ double y_80263 = 122.0;
for (; (y_80263 < 360.0); (void)(y_80263 = (y_80263 + 20.0))) {
(void)({ const Value t183092 = P14_80254; ({ const Value t183093[] = {({ const Value t183094[] = {Value(120.6), Value(y_80263), Value(2.2)}; call(G.ov_3414, undefined, t183094, uint32_t(3)); }), TX(1416)}; invoke(t183092, NM(76), SITE(119714), t183093, uint32_t(2)); }); });
} }
Value d_80255 = ({ const Value t183095[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t183095, uint32_t(5)); });
(void)({ const Value t183096 = P14_80254; ({ const Value t183097[] = {d_80255, TX(1413)}; invoke(t183096, NM(166), SITE(119715), t183097, uint32_t(2)); }); });
(void)({ const Value t183098 = P14_80254; ({ const Value t183099[] = {d_80255, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1557), Value(0.3)}), listed({Value(0.55), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t183098, NM(201), SITE(119716), t183099, uint32_t(4)); }); });
for (Walk t183100(listed({Value(58.0), Value(80.0), Value(102.0)})); t183100.next();) { Value x_80264 = t183100.now();
(void)f4309(P14_80254, (equal(x_80264, Value(58.0)) ? TX(2459) : (equal(x_80264, Value(80.0)) ? TX(1838) : TX(23))), x_80264, 86.0, 8.4, TX(2434), undefined);
}
{ double x_80265 = 10.0;
for (; (x_80265 < 120.0); (void)(x_80265 = (x_80265 + 16.0))) {
(void)({ const Value t183102 = P14_80254; ({ const Value t183103[] = {({ const Value t183104[] = {Value(x_80265), Value(67.0), Value(2.4)}; call(G.ov_3414, undefined, t183104, uint32_t(3)); }), TX(22)}; invoke(t183102, NM(76), SITE(119717), t183103, uint32_t(2)); }); });
} }
(void)({ const Value t183105 = P14_80254; ({ const Value t183106[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t183105, NM(547), SITE(119718), t183106, uint32_t(4)); }); });
(void)({ const Value t183107 = P14_80254; ({ const Value t183108[] = {({ const Value t183109[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3413, undefined, t183109, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t183107, NM(166), SITE(119719), t183108, uint32_t(2)); }); });
Value m3_80256 = ({ const Value t183110[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3412, undefined, t183110, uint32_t(4)); });
(void)({ const Value t183111 = P14_80254; ({ const Value t183112[] = {m3_80256, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t183111, NM(76), SITE(119720), t183112, uint32_t(2)); }); });
(void)({ const Value t183113 = P14_80254; ({ const Value t183114[] = {m3_80256, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t183113, NM(1754), SITE(119721), t183114, uint32_t(4)); }); });
(void)({ const Value t183115 = P14_80254; ({ const Value t183116[] = {TX(8496), Value(1.4), TX(1413), Value(0.7)}; invoke(t183115, NM(1753), SITE(119722), t183116, uint32_t(4)); }); });
return undefined;
}
// nose 112034
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80609 = c[0]; 
(void)({ Value t185214 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80609, t185214, TX(35), made(SHAPE(639), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_80610 = ({ const Value t185215[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3415, undefined, t185215, uint32_t(5)); });
(void)({ const Value t185216 = P14_80609; ({ const Value t185217[] = {d_80610, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t185216, NM(166), SITE(120403), t185217, uint32_t(2)); }); });
(void)({ const Value t185218[] = {P14_80609, TX(173), ({ const Value t185219[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3413, undefined, t185219, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185218, uint32_t(3)); });
(void)({ const Value t185220[] = {P14_80609, TX(1838), ({ const Value t185221[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3413, undefined, t185221, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185220, uint32_t(3)); });
(void)({ const Value t185222[] = {P14_80609, ({ const Value t185223[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3413, undefined, t185223, uint32_t(4)); }), Value(function(w13753, "", 0, {P14_80609}, 2))}; call(G.inside9_3420, undefined, t185222, uint32_t(3)); });
(void)({ const Value t185224 = P14_80609; ({ const Value t185225[] = {({ const Value t185226[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3413, undefined, t185226, uint32_t(5)); }), TX(2479)}; invoke(t185224, NM(166), SITE(120404), t185225, uint32_t(2)); }); });
for (Walk t185227(listed({Value(58.0)})); t185227.next();) { Value x_80611 = t185227.now();
(void)({ const Value t185228 = P14_80609; ({ const Value t185229[] = {glue({TX(1625), x_80611, TX(8522), add(x_80611, Value(18.0)), TX(8627)}), Value(5.0), TX(2448), Value(1.0)}; invoke(t185228, NM(1753), SITE(120405), t185229, uint32_t(4)); }); });
}
(void)f4364(P14_80609);
return undefined;
}
// function 112344
Value w13784(const Call& c) { (void)c;     Value q2_80666 = c[0]; 
Value hard_80667 = ({ const Value t185513 = q2_80666; ({ const Value t185514[] = {TX(1386)}; invoke(t185513, NM(1040), SITE(120489), t185514, uint32_t(1)); }); }); const Value t185521 = listOf(({ const Value t185519 = ({ const Value t185517 = ({ const Value t185515 = q2_80666; ({ const Value t185516[] = {TX(1386), TX(26)}; invoke(t185515, NM(1515), SITE(120490), t185516, uint32_t(2)); }); }); ({ const Value t185518[] = {TX(25)}; invoke(t185517, NM(45), SITE(120491), t185518, uint32_t(1)); }); }); ({ const Value t185520[] = {global(NM(1024), SITE(120492))}; invoke(t185519, NM(41), SITE(120493), t185520, uint32_t(1)); }); })); Value x_80668 = element(t185521, 0.0); Value y_80669 = element(t185521, 1.0);
return made(SHAPE(1953), {x_80668, y_80669, hard_80667});
}
// rear 112905
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80791 = c[0]; 
Value B12_80792 = ({ const Value t186655[] = {G.S32_3552, TX(8909)}; call(G.hull4_3544, undefined, t186655, uint32_t(2)); });
(void)({ const Value t186656 = P14_80791; ({ const Value t186657[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t186656, NM(518), SITE(120883), t186657, uint32_t(3)); }); });
(void)({ const Value t186658 = P14_80791; ({ const Value t186659[] = {({ const Value t186660[] = {TX(8910)}; call(G.m_3543, undefined, t186660, uint32_t(1)); }), TX(1414)}; invoke(t186658, NM(166), SITE(120884), t186659, uint32_t(2)); }); });
(void)({ const Value t186661 = P14_80791; ({ const Value t186662[] = {B12_80792}; invoke(t186661, NM(166), SITE(120885), t186662, uint32_t(1)); }); });
(void)({ const Value t186663[] = {P14_80791, B12_80792, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_3547, undefined, t186663, uint32_t(6)); });
(void)({ const Value t186664[] = {P14_80791, B12_80792, Value(100.0), Value(117.0), TX(1345), Value(0.12)}; call(G.band3_3548, undefined, t186664, uint32_t(6)); });
(void)({ const Value t186665 = P14_80791; ({ const Value t186666[] = {({ const Value t186667[] = {TX(8911)}; call(G.s_3542, undefined, t186667, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.32)})})}; invoke(t186665, NM(1754), SITE(120886), t186666, uint32_t(4)); }); });
Value K_80793 = ({ const Value t186668[] = {TX(8912)}; call(G.m_3543, undefined, t186668, uint32_t(1)); });
(void)({ const Value t186669 = P14_80791; ({ const Value t186670[] = {K_80793, TX(1414)}; invoke(t186669, NM(166), SITE(120887), t186670, uint32_t(2)); }); });
(void)({ const Value t186671 = P14_80791; ({ const Value t186672[] = {K_80793, Value(0.4), TX(2429), Value(0.8)}; invoke(t186671, NM(168), SITE(120888), t186672, uint32_t(4)); }); });
{ double i_80798 = 0.0;
for (; (i_80798 < 5.0); (i_80798 = (i_80798 + 1.0))) {
{
double y_80799 = (90.8 + (i_80798 * 3.6)); double x_80800 = (34.0 + (i_80798 * 0.4)); Value L3_80801 = ({ const Value t186674[] = {glue({TX(8913), Value(y_80799), TX(8692), Value(x_80800), TX(25), Value((y_80799 - 0.1)), TX(8692), Value((47.4 + (i_80798 * 0.3))), TX(25), Value((y_80799 - 1.0)), TX(8692), Value((48.0 + (i_80798 * 0.3))), TX(25), Value((y_80799 + 1.0)), TX(8692), Value(x_80800), TX(25), Value((y_80799 + 2.3)), TX(8914), Value((y_80799 + 2.5)), TX(1386)})}; call(G.m_3543, undefined, t186674, uint32_t(1)); });
(void)({ const Value t186675 = P14_80791; ({ const Value t186676[] = {L3_80801, Value(y_80799), Value((y_80799 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t186675, NM(201), SITE(120889), t186676, uint32_t(4)); }); });
(void)({ const Value t186677 = P14_80791; ({ const Value t186678[] = {glue({TX(1625), Value(x_80800), TX(25), Value(y_80799), TX(2426), Value(x_80800), TX(25), Value((y_80799 + 2.3))}), Value(0.3), TX(1414), Value(0.8)}; invoke(t186677, NM(1753), SITE(120890), t186678, uint32_t(4)); }); });
}
} }
(void)({ const Value t186679 = P14_80791; ({ const Value t186680[] = {({ const Value t186681[] = {TX(8915)}; call(G.s_3542, undefined, t186681, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186679, NM(1754), SITE(120891), t186680, uint32_t(4)); }); });
Value L2_80794 = ({ const Value t186682[] = {TX(8916)}; call(G.m_3543, undefined, t186682, uint32_t(1)); });
(void)({ const Value t186683 = P14_80791; ({ const Value t186684[] = {L2_80794}; invoke(t186683, NM(166), SITE(120892), t186684, uint32_t(1)); }); });
(void)({ const Value t186685 = P14_80791; ({ const Value t186686[] = {L2_80794, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t186685, NM(201), SITE(120893), t186686, uint32_t(4)); }); });
(void)({ const Value t186687 = P14_80791; ({ const Value t186688[] = {TX(8917), Value(0.5), TX(2429), Value(0.85)}; invoke(t186687, NM(1753), SITE(120894), t186688, uint32_t(4)); }); });
(void)({ const Value t186689 = P14_80791; ({ const Value t186690[] = {({ const Value t186691[] = {TX(8918)}; call(G.s_3542, undefined, t186691, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t186689, NM(168), SITE(120895), t186690, uint32_t(4)); }); });
(void)({ const Value t186692 = P14_80791; ({ const Value t186693[] = {({ const Value t186694[] = {TX(8919)}; call(G.m_3543, undefined, t186694, uint32_t(1)); }), TX(1414)}; invoke(t186692, NM(166), SITE(120896), t186693, uint32_t(2)); }); });
(void)({ const Value t186695 = P14_80791; ({ const Value t186696[] = {TX(1411), ({ const Value t186697[] = {TX(8920)}; call(G.m_3543, undefined, t186697, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t186695, NM(225), SITE(120897), t186696, uint32_t(3)); }); });
Value G15_80795 = ({ const Value t186698[] = {TX(8921)}; call(G.m_3543, undefined, t186698, uint32_t(1)); });
(void)({ const Value t186699 = P14_80791; ({ const Value t186700[] = {G15_80795, TX(1414)}; invoke(t186699, NM(166), SITE(120898), t186700, uint32_t(2)); }); });
(void)({ const Value t186701 = P14_80791; ({ const Value t186702[] = {G15_80795, Value(0.4), TX(2429), Value(0.8)}; invoke(t186701, NM(168), SITE(120899), t186702, uint32_t(4)); }); });
{ double r_80802 = 0.0;
for (; (r_80802 < 4.0); (r_80802 = (r_80802 + 1.0))) {
{ double q2_80803 = 0.0;
for (; (q2_80803 < 18.0); (q2_80803 = (q2_80803 + 1.0))) {
{
double x_80804 = (q2_80803 * 4.4); double y_80805 = ({ double t186705 = (68.4 + (r_80802 * 2.7)); (t186705 + (truthy(double(i32(q2_80803) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_80805 < (70.8 - (Jmax(0.0, (x_80804 - 40.0)) * 0.27))) || (x_80804 > (74.5 - (Jmax(0.0, (y_80805 - 70.0)) * 1.1)))) || (y_80805 > (77.4 - (Jmax(0.0, (x_80804 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t186706 = P14_80791; const Value t186707 = element(t186706, (truthy(x_80804) ? TX(8307) : TX(6178))); ({ const Value t186708[] = {glue({TX(1625), Value((x_80804 - 1.6)), TX(25), Value((y_80805 + 1.35)), TX(2426), Value((x_80804 + 1.6)), TX(25), Value((y_80805 + 1.35)), TX(2426), Value((x_80804 + 2.8)), TX(25), Value(y_80805), TX(2426), Value((x_80804 + 1.6)), TX(25), Value((y_80805 - 1.35)), TX(2426), Value((x_80804 - 1.6)), TX(25), Value((y_80805 - 1.35)), TX(2426), Value((x_80804 - 2.8)), TX(25), Value(y_80805), TX(2427)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t186707, t186706, t186708, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t186709 = P14_80791; ({ const Value t186710[] = {({ const Value t186711[] = {TX(8922)}; call(G.s_3542, undefined, t186711, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t186709, NM(1753), SITE(120900), t186710, uint32_t(4)); }); });
(void)({ const Value t186712 = P14_80791; ({ const Value t186713[] = {({ const Value t186714[] = {TX(8923)}; call(G.s_3542, undefined, t186714, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t186712, NM(76), SITE(120901), t186713, uint32_t(2)); }); });
(void)({ const Value t186715 = P14_80791; ({ const Value t186716[] = {({ const Value t186717[] = {TX(8923)}; call(G.s_3542, undefined, t186717, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t186715, NM(1754), SITE(120902), t186716, uint32_t(4)); }); });
(void)({ const Value t186718 = P14_80791; ({ const Value t186719[] = {TX(2459), ({ const Value t186720[] = {TX(8924)}; call(G.s_3542, undefined, t186720, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t186718, NM(225), SITE(120903), t186719, uint32_t(3)); }); });
(void)({ const Value t186721 = P14_80791; ({ const Value t186722[] = {TX(1838), ({ const Value t186723[] = {TX(8925)}; call(G.s_3542, undefined, t186723, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t186721, NM(225), SITE(120904), t186722, uint32_t(3)); }); });
(void)({ const Value t186724 = P14_80791; ({ const Value t186725[] = {TX(23), ({ const Value t186726[] = {TX(8926)}; call(G.s_3542, undefined, t186726, uint32_t(1)); })}; invoke(t186724, NM(225), SITE(120905), t186725, uint32_t(2)); }); });
(void)({ const Value t186727 = P14_80791; ({ const Value t186728[] = {({ const Value t186729[] = {TX(8926)}; call(G.s_3542, undefined, t186729, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8325), Value(0.6)}), listed({Value(0.5), TX(8325), Value(0.0)}), listed({Value(1.0), TX(8325), Value(0.45)})})}; invoke(t186727, NM(1754), SITE(120906), t186728, uint32_t(4)); }); });
(void)({ const Value t186730 = P14_80791; ({ const Value t186731[] = {({ const Value t186732[] = {TX(8927)}; call(G.s_3542, undefined, t186732, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t186730, NM(1754), SITE(120907), t186731, uint32_t(4)); }); });
(void)({ const Value t186733 = P14_80791; ({ const Value t186734[] = {({ const Value t186735[] = {TX(8928)}; call(G.s_3542, undefined, t186735, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t186733, NM(1754), SITE(120908), t186734, uint32_t(4)); }); });
(void)({ const Value t186736[] = {P14_80791, B12_80792, Value(55.0), Value(68.0), TX(1345), Value(0.22)}; call(G.band3_3548, undefined, t186736, uint32_t(6)); });
(void)({ const Value t186737 = P14_80791; ({ const Value t186738[] = {({ const Value t186739[] = {TX(8929)}; call(G.s_3542, undefined, t186739, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.55)}; invoke(t186737, NM(168), SITE(120909), t186738, uint32_t(4)); }); });
(void)({ const Value t186740 = P14_80791; ({ const Value t186741[] = {({ const Value t186742[] = {TX(8930)}; call(G.s_3542, undefined, t186742, uint32_t(1)); }), TX(8325)}; invoke(t186740, NM(76), SITE(120910), t186741, uint32_t(2)); }); });
(void)({ const Value t186743 = P14_80791; ({ const Value t186744[] = {({ const Value t186745[] = {TX(8930)}; call(G.s_3542, undefined, t186745, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186743, NM(1753), SITE(120911), t186744, uint32_t(4)); }); });
Value D9_80796 = ({ const Value t186746[] = {TX(8931)}; call(G.m_3543, undefined, t186746, uint32_t(1)); });
(void)({ const Value t186747 = P14_80791; ({ const Value t186748[] = {D9_80796, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t186747, NM(166), SITE(120912), t186748, uint32_t(2)); }); });
(void)({ const Value t186749 = P14_80791; ({ const Value t186750[] = {D9_80796, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t186749, NM(201), SITE(120913), t186750, uint32_t(4)); }); });
(void)({ const Value t186751 = P14_80791; ({ const Value t186752[] = {({ const Value t186753[] = {TX(8932)}; call(G.s_3542, undefined, t186753, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186751, NM(168), SITE(120914), t186752, uint32_t(4)); }); });
(void)({ const Value t186754 = P14_80791; ({ const Value t186755[] = {({ const Value t186756[] = {TX(8933)}; call(G.s_3542, undefined, t186756, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186754, NM(1753), SITE(120915), t186755, uint32_t(4)); }); });
(void)({ const Value t186757 = P14_80791; ({ const Value t186758[] = {({ const Value t186759[] = {TX(8934)}; call(G.m_3543, undefined, t186759, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t186757, NM(166), SITE(120916), t186758, uint32_t(2)); }); });
(void)({ const Value t186760 = P14_80791; ({ const Value t186761[] = {({ const Value t186762[] = {TX(8935)}; call(G.m_3543, undefined, t186762, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t186760, NM(201), SITE(120917), t186761, uint32_t(4)); }); });
(void)({ const Value t186763 = P14_80791; ({ const Value t186764[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t186763, NM(547), SITE(120918), t186764, uint32_t(4)); }); });
(void)({ const Value t186765 = P14_80791; ({ const Value t186766[] = {({ const Value t186767[] = {TX(8936)}; call(G.s_3542, undefined, t186767, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t186765, NM(76), SITE(120919), t186766, uint32_t(2)); }); });
(void)({ const Value t186768 = P14_80791; ({ const Value t186769[] = {({ const Value t186770[] = {TX(8936)}; call(G.s_3542, undefined, t186770, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t186768, NM(1754), SITE(120920), t186769, uint32_t(4)); }); });
(void)({ const Value t186771 = P14_80791; ({ const Value t186772[] = {({ const Value t186773[] = {TX(8937)}; call(G.s_3542, undefined, t186773, uint32_t(1)); }), TX(1414)}; invoke(t186771, NM(76), SITE(120921), t186772, uint32_t(2)); }); });
(void)({ const Value t186774 = P14_80791; ({ const Value t186775[] = {({ const Value t186776[] = {TX(8938)}; call(G.s_3542, undefined, t186776, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t186774, NM(1753), SITE(120922), t186775, uint32_t(4)); }); });
(void)({ const Value t186777 = P14_80791; ({ const Value t186778[] = {Value(83.4), Value(31.4), Value(4.9), Value(5.6)}; invoke(t186777, NM(720), SITE(120923), t186778, uint32_t(4)); }); });
(void)({ const Value t186779 = P14_80791; ({ const Value t186780[] = {Value(71.4), Value(32.4), Value(5.6), Value(6.4)}; invoke(t186779, NM(720), SITE(120924), t186780, uint32_t(4)); }); });
(void)({ const Value t186781 = P14_80791; ({ const Value t186782[] = {({ const Value t186783[] = {Value(83.4), Value(31.4), Value(4.5), Value(5.2)}; call(G.ring3_3545, undefined, t186783, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186781, NM(1753), SITE(120925), t186782, uint32_t(4)); }); });
(void)({ const Value t186784 = P14_80791; ({ const Value t186785[] = {({ const Value t186786[] = {Value(71.4), Value(32.4), Value(5.2), Value(6.0)}; call(G.ring3_3545, undefined, t186786, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186784, NM(1753), SITE(120926), t186785, uint32_t(4)); }); });
Value U2_80797 = ({ const Value t186787[] = {TX(8939)}; call(G.m_3543, undefined, t186787, uint32_t(1)); });
(void)({ const Value t186788 = P14_80791; ({ const Value t186789[] = {U2_80797, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t186788, NM(166), SITE(120927), t186789, uint32_t(2)); }); });
(void)({ const Value t186790 = P14_80791; ({ const Value t186791[] = {U2_80797, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.8), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t186790, NM(201), SITE(120928), t186791, uint32_t(4)); }); });
for (Walk t186792(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t186792.next();) { const Value t186793 = listOf(t186792.now()); Value x_80806 = element(t186793, 0.0); Value y_80807 = element(t186793, 1.0);
{
(void)({ const Value t186794 = P14_80791; ({ const Value t186795[] = {glue({TX(1625), x_80806, TX(25), y_80807, TX(8940)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186794, NM(1753), SITE(120929), t186795, uint32_t(4)); }); });
(void)({ const Value t186796 = P14_80791; ({ const Value t186797[] = {glue({TX(1625), add(x_80806, Value(0.8)), TX(25), y_80807, TX(8940)}), Value(0.5), TX(1414), Value(0.9)}; invoke(t186796, NM(1753), SITE(120930), t186797, uint32_t(4)); }); });
(void)({ const Value t186798 = P14_80791; ({ const Value t186799[] = {glue({TX(1625), Value((num(x_80806) - 0.7)), TX(25), y_80807, TX(8940)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t186798, NM(1753), SITE(120931), t186799, uint32_t(4)); }); });
}
}
for (Walk t186800(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t186800.next();) { const Value t186801 = listOf(t186800.now()); Value x_80808 = element(t186801, 0.0); Value y_80809 = element(t186801, 1.0);
(void)({ const Value t186802 = P14_80791; ({ const Value t186803[] = {({ const Value t186804[] = {x_80808, y_80809, Value(0.9)}; call(G.ring3_3545, undefined, t186804, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t186802, NM(1753), SITE(120932), t186803, uint32_t(4)); }); });
}
return undefined;
}
// draw 114487
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81214 = c[0]; 
Value R3_81215 = ({ const Value t189899[] = {TX(9528)}; call(G.m_3543, undefined, t189899, uint32_t(1)); });
(void)({ const Value t189900 = P14_81214; ({ const Value t189901[] = {R3_81215, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t189900, NM(168), SITE(122011), t189901, uint32_t(4)); }); });
(void)({ const Value t189902 = P14_81214; ({ const Value t189903[] = {R3_81215, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t189902, NM(168), SITE(122012), t189903, uint32_t(4)); }); });
(void)({ const Value t189904 = P14_81214; ({ const Value t189905[] = {({ const Value t189906[] = {TX(9529)}; call(G.s_3542, undefined, t189906, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t189904, NM(168), SITE(122013), t189905, uint32_t(4)); }); });
(void)({ const Value t189907 = P14_81214; ({ const Value t189908[] = {({ const Value t189909[] = {TX(9530)}; call(G.s_3542, undefined, t189909, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t189907, NM(168), SITE(122014), t189908, uint32_t(4)); }); });
(void)({ const Value t189910 = P14_81214; ({ const Value t189911[] = {({ const Value t189912[] = {TX(9531)}; call(G.s_3542, undefined, t189912, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t189910, NM(168), SITE(122015), t189911, uint32_t(4)); }); });
(void)({ const Value t189913 = P14_81214; ({ const Value t189914[] = {({ const Value t189915[] = {TX(9532)}; call(G.s_3542, undefined, t189915, uint32_t(1)); }), TX(1414)}; invoke(t189913, NM(166), SITE(122016), t189914, uint32_t(2)); }); });
(void)({ const Value t189916 = P14_81214; ({ const Value t189917[] = {({ const Value t189918[] = {TX(9533)}; call(G.s_3542, undefined, t189918, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t189916, NM(1753), SITE(122017), t189917, uint32_t(4)); }); });
(void)({ const Value t189919 = P14_81214; ({ const Value t189920[] = {({ const Value t189921[] = {TX(9534)}; call(G.s_3542, undefined, t189921, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t189919, NM(1753), SITE(122018), t189920, uint32_t(4)); }); });
Value F6_81216 = ({ const Value t189922[] = {TX(9535)}; call(G.s_3542, undefined, t189922, uint32_t(1)); });
(void)({ const Value t189923 = P14_81214; ({ const Value t189924[] = {F6_81216, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t189923, NM(166), SITE(122019), t189924, uint32_t(2)); }); });
(void)({ const Value t189925 = P14_81214; ({ const Value t189926[] = {F6_81216, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1414), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t189925, NM(201), SITE(122020), t189926, uint32_t(4)); }); });
(void)({ const Value t189927 = P14_81214; ({ const Value t189928[] = {F6_81216, Value(0.3), TX(1414), Value(0.8)}; invoke(t189927, NM(168), SITE(122021), t189928, uint32_t(4)); }); });
(void)({ const Value t189929 = P14_81214; ({ const Value t189930[] = {({ const Value t189931[] = {TX(9536)}; call(G.s_3542, undefined, t189931, uint32_t(1)); }), TX(1414)}; invoke(t189929, NM(76), SITE(122022), t189930, uint32_t(2)); }); });
(void)({ const Value t189932 = P14_81214; ({ const Value t189933[] = {({ const Value t189934[] = {TX(9537)}; call(G.s_3542, undefined, t189934, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t189932, NM(1753), SITE(122023), t189933, uint32_t(4)); }); });
(void)({ const Value t189935 = P14_81214; ({ const Value t189936[] = {({ const Value t189937[] = {TX(9538)}; call(G.s_3542, undefined, t189937, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189935, NM(76), SITE(122024), t189936, uint32_t(2)); }); });
(void)({ const Value t189938 = P14_81214; ({ const Value t189939[] = {({ const Value t189940[] = {TX(9538)}; call(G.s_3542, undefined, t189940, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t189938, NM(1753), SITE(122025), t189939, uint32_t(4)); }); });
Value A3_81217 = ({ const Value t189941[] = {TX(9539)}; call(G.m_3543, undefined, t189941, uint32_t(1)); });
(void)({ const Value t189942 = P14_81214; ({ const Value t189943[] = {A3_81217, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t189942, NM(166), SITE(122026), t189943, uint32_t(2)); }); });
(void)({ const Value t189944 = P14_81214; ({ const Value t189945[] = {A3_81217, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t189944, NM(201), SITE(122027), t189945, uint32_t(4)); }); });
(void)({ const Value t189946 = P14_81214; ({ const Value t189947[] = {A3_81217, Value(0.35), TX(1414), Value(0.8)}; invoke(t189946, NM(168), SITE(122028), t189947, uint32_t(4)); }); });
(void)({ const Value t189948 = P14_81214; ({ const Value t189949[] = {({ const Value t189950[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3545, undefined, t189950, uint32_t(3)); }), TX(1414)}; invoke(t189948, NM(166), SITE(122029), t189949, uint32_t(2)); }); });
(void)({ const Value t189951 = P14_81214; ({ const Value t189952[] = {({ const Value t189953[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3545, undefined, t189953, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t189951, NM(166), SITE(122030), t189952, uint32_t(2)); }); });
(void)({ const Value t189954 = P14_81214; ({ const Value t189955[] = {({ const Value t189956[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3545, undefined, t189956, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t189954, NM(166), SITE(122031), t189955, uint32_t(2)); }); });
(void)({ const Value t189957 = P14_81214; ({ const Value t189958[] = {({ const Value t189959[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3545, undefined, t189959, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t189957, NM(168), SITE(122032), t189958, uint32_t(4)); }); });
(void)({ const Value t189960 = P14_81214; ({ const Value t189961[] = {({ const Value t189962[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3545, undefined, t189962, uint32_t(3)); }), TX(1414)}; invoke(t189960, NM(166), SITE(122033), t189961, uint32_t(2)); }); });
(void)({ const Value t189963 = P14_81214; ({ const Value t189964[] = {({ const Value t189965[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3545, undefined, t189965, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.7)}; invoke(t189963, NM(168), SITE(122034), t189964, uint32_t(4)); }); });
(void)({ const Value t189966 = P14_81214; ({ const Value t189967[] = {({ const Value t189968[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3545, undefined, t189968, uint32_t(3)); }), TX(1414)}; invoke(t189966, NM(166), SITE(122035), t189967, uint32_t(2)); }); });
(void)({ const Value t189969 = P14_81214; ({ const Value t189970[] = {({ const Value t189971[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3545, undefined, t189971, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t189969, NM(168), SITE(122036), t189970, uint32_t(4)); }); });
(void)({ const Value t189972 = P14_81214; ({ const Value t189973[] = {TX(9540), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t189972, NM(168), SITE(122037), t189973, uint32_t(4)); }); });
(void)({ const Value t189974 = P14_81214; ({ const Value t189975[] = {({ const Value t189976[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3546, undefined, t189976, uint32_t(5)); }), TX(1414)}; invoke(t189974, NM(166), SITE(122038), t189975, uint32_t(2)); }); });
(void)({ const Value t189977 = P14_81214; ({ const Value t189978[] = {TX(9541), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t189977, NM(168), SITE(122039), t189978, uint32_t(4)); }); });
return undefined;
}
// rear 114974
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81462 = c[0]; 
(void)({ const Value t190823 = P14_81462; ({ const Value t190824[] = {({ const Value t190825[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190825, uint32_t(4)); }), TX(1414)}; invoke(t190823, NM(166), SITE(122321), t190824, uint32_t(2)); }); });
(void)({ const Value t190826 = P14_81462; ({ const Value t190827[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t190826, NM(518), SITE(122322), t190827, uint32_t(3)); }); });
(void)({ const Value t190828 = P14_81462; ({ const Value t190829[] = {({ const Value t190830[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3572, undefined, t190830, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t190828, NM(166), SITE(122323), t190829, uint32_t(2)); }); });
(void)({ const Value t190831[] = {P14_81462, ({ const Value t190832[] = {G.E53r_3598}; call(G.half2_3567, undefined, t190832, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3574, undefined, t190831, uint32_t(6)); });
(void)({ const Value t190833 = P14_81462; ({ const Value t190834[] = {({ const Value t190835[] = {TX(9665)}; call(G.shut_3569, undefined, t190835, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t190833, NM(76), SITE(122324), t190834, uint32_t(3)); }); });
(void)({ const Value t190836 = P14_81462; ({ const Value t190837[] = {({ const Value t190838[] = {TX(9666)}; call(G.run4_3570, undefined, t190838, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t190836, NM(1753), SITE(122325), t190837, uint32_t(4)); }); });
(void)({ const Value t190839[] = {P14_81462, ({ const Value t190840[] = {TX(9667)}; call(G.half2_3567, undefined, t190840, uint32_t(1)); }), ({ const Value t190841[] = {TX(9668)}; call(G.half2_3567, undefined, t190841, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3576, undefined, t190839, uint32_t(5)); });
(void)({ const Value t190842 = P14_81462; ({ const Value t190843[] = {({ const Value t190844[] = {TX(9669)}; call(G.half2_3567, undefined, t190844, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t190842, NM(201), SITE(122326), t190843, uint32_t(4)); }); });
(void)({ const Value t190845 = P14_81462; ({ const Value t190846[] = {({ const Value t190847[] = {TX(9670)}; call(G.shut_3569, undefined, t190847, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t190845, NM(166), SITE(122327), t190846, uint32_t(3)); }); });
(void)({ const Value t190848 = P14_81462; ({ const Value t190849[] = {TX(9671), Value(1.2), TX(1414)}; invoke(t190848, NM(168), SITE(122328), t190849, uint32_t(3)); }); });
(void)({ const Value t190850 = P14_81462; ({ const Value t190851[] = {({ const Value t190852[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3571, undefined, t190852, uint32_t(4)); }), TX(1414)}; invoke(t190850, NM(166), SITE(122329), t190851, uint32_t(2)); }); });
(void)({ const Value t190853 = P14_81462; ({ const Value t190854[] = {({ const Value t190855[] = {TX(9672)}; call(G.half2_3567, undefined, t190855, uint32_t(1)); }), TX(2466)}; invoke(t190853, NM(166), SITE(122330), t190854, uint32_t(2)); }); });
(void)({ const Value t190856 = P14_81462; ({ const Value t190857[] = {({ const Value t190858[] = {TX(9673)}; call(G.half2_3567, undefined, t190858, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t190856, NM(166), SITE(122331), t190857, uint32_t(2)); }); });
(void)({ const Value t190859 = P14_81462; ({ const Value t190860[] = {({ const Value t190861[] = {TX(9674)}; call(G.shut_3569, undefined, t190861, uint32_t(1)); }), TX(1406)}; invoke(t190859, NM(76), SITE(122332), t190860, uint32_t(2)); }); });
(void)({ const Value t190862 = P14_81462; ({ const Value t190863[] = {({ const Value t190864[] = {TX(9675)}; call(G.shut_3569, undefined, t190864, uint32_t(1)); }), TX(1414), Value(0.4)}; invoke(t190862, NM(76), SITE(122333), t190863, uint32_t(3)); }); });
(void)({ const Value t190865 = P14_81462; ({ const Value t190866[] = {({ const Value t190867[] = {TX(9676)}; call(G.half2_3567, undefined, t190867, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t190865, NM(166), SITE(122334), t190866, uint32_t(3)); }); });
Value W8_81463 = ({ const Value t190868[] = {TX(9677)}; call(G.half2_3567, undefined, t190868, uint32_t(1)); });
(void)({ const Value t190869 = P14_81462; ({ const Value t190870[] = {W8_81463}; invoke(t190869, NM(166), SITE(122335), t190870, uint32_t(1)); }); });
(void)({ const Value t190871 = P14_81462; ({ const Value t190872[] = {W8_81463, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t190871, NM(201), SITE(122336), t190872, uint32_t(4)); }); });
(void)({ const Value t190873 = P14_81462; ({ const Value t190874[] = {W8_81463, Value(0.4), TX(2429), Value(0.7)}; invoke(t190873, NM(168), SITE(122337), t190874, uint32_t(4)); }); });
(void)({ const Value t190875 = P14_81462; ({ const Value t190876[] = {({ const Value t190877[] = {TX(9678)}; call(G.half2_3567, undefined, t190877, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.26)}), listed({Value(0.7), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t190875, NM(201), SITE(122338), t190876, uint32_t(4)); }); });
(void)({ const Value t190878 = P14_81462; ({ const Value t190879[] = {({ const Value t190880[] = {TX(9679)}; call(G.half2_3567, undefined, t190880, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190878, NM(201), SITE(122339), t190879, uint32_t(4)); }); });
(void)({ const Value t190881 = P14_81462; ({ const Value t190882[] = {({ const Value t190883[] = {TX(9680)}; call(G.arch2_3568, undefined, t190883, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t190881, NM(168), SITE(122340), t190882, uint32_t(4)); }); });
Value H6_81464 = ({ const Value t190884[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3572, undefined, t190884, uint32_t(5)); });
(void)({ const Value t190885 = P14_81462; ({ const Value t190886[] = {H6_81464}; invoke(t190885, NM(166), SITE(122341), t190886, uint32_t(1)); }); });
(void)({ const Value t190887 = P14_81462; ({ const Value t190888[] = {H6_81464, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.25), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t190887, NM(201), SITE(122342), t190888, uint32_t(4)); }); });
(void)({ const Value t190889 = P14_81462; ({ const Value t190890[] = {H6_81464, Value(0.4), TX(2429), Value(0.6)}; invoke(t190889, NM(168), SITE(122343), t190890, uint32_t(4)); }); });
(void)({ const Value t190891 = P14_81462; ({ const Value t190892[] = {({ const Value t190893[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3572, undefined, t190893, uint32_t(5)); }), TX(1748), Value(0.55)}; invoke(t190891, NM(166), SITE(122344), t190892, uint32_t(3)); }); });
(void)({ const Value t190894 = P14_81462; ({ const Value t190895[] = {TX(2459), ({ const Value t190896[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3572, undefined, t190896, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t190894, NM(225), SITE(122345), t190895, uint32_t(3)); }); });
for (Walk t190897(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t190897.next();) { Value y_81466 = t190897.now();
(void)({ const Value t190898 = P14_81462; ({ const Value t190899[] = {glue({TX(9681), y_81466, TX(9682)}), Value(0.25), TX(1414), Value(0.3)}; invoke(t190898, NM(1753), SITE(122346), t190899, uint32_t(4)); }); });
}
(void)({ const Value t190900 = P14_81462; ({ const Value t190901[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t190900, NM(547), SITE(122347), t190901, uint32_t(4)); }); });
(void)({ const Value t190902 = P14_81462; ({ const Value t190903[] = {({ const Value t190904[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t190904, uint32_t(5)); }), TX(1414)}; invoke(t190902, NM(166), SITE(122348), t190903, uint32_t(2)); }); });
(void)({ const Value t190905 = P14_81462; ({ const Value t190906[] = {({ const Value t190907[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t190907, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t190905, NM(168), SITE(122349), t190906, uint32_t(4)); }); });
(void)({ const Value t190908 = P14_81462; ({ const Value t190909[] = {({ const Value t190910[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3572, undefined, t190910, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t190908, NM(166), SITE(122350), t190909, uint32_t(2)); }); });
(void)({ const Value t190911 = P14_81462; ({ const Value t190912[] = {({ const Value t190913[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3571, undefined, t190913, uint32_t(3)); }), TX(2466)}; invoke(t190911, NM(166), SITE(122351), t190912, uint32_t(2)); }); });
(void)({ const Value t190914 = P14_81462; ({ const Value t190915[] = {({ const Value t190916[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3572, undefined, t190916, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t190914, NM(166), SITE(122352), t190915, uint32_t(2)); }); });
(void)({ const Value t190917 = P14_81462; ({ const Value t190918[] = {({ const Value t190919[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3572, undefined, t190919, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t190917, NM(168), SITE(122353), t190918, uint32_t(4)); }); });
(void)({ const Value t190920 = P14_81462; ({ const Value t190921[] = {({ const Value t190922[] = {TX(9683)}; call(G.shut_3569, undefined, t190922, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t190920, NM(76), SITE(122354), t190921, uint32_t(3)); }); });
(void)({ const Value t190923 = P14_81462; ({ const Value t190924[] = {TX(148), ({ const Value t190925[] = {TX(9684)}; call(G.shut_3569, undefined, t190925, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t190923, NM(225), SITE(122355), t190924, uint32_t(3)); }); });
(void)({ const Value t190926 = P14_81462; ({ const Value t190927[] = {TX(1838), ({ const Value t190928[] = {TX(9685)}; call(G.shut_3569, undefined, t190928, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t190926, NM(225), SITE(122356), t190927, uint32_t(3)); }); });
(void)({ const Value t190929 = P14_81462; ({ const Value t190930[] = {TX(23), ({ const Value t190931[] = {TX(9686)}; call(G.shut_3569, undefined, t190931, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t190929, NM(225), SITE(122357), t190930, uint32_t(3)); }); });
for (Walk t190932(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t190932.next();) { Value y_81467 = t190932.now();
(void)({ const Value t190933 = P14_81462; ({ const Value t190934[] = {glue({TX(2452), y_81467, TX(9687)}), Value(0.22), TX(1414), Value(0.32)}; invoke(t190933, NM(1753), SITE(122358), t190934, uint32_t(4)); }); });
}
(void)({ const Value t190935 = P14_81462; ({ const Value t190936[] = {({ const Value t190937[] = {TX(9688)}; call(G.shut_3569, undefined, t190937, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t190935, NM(1754), SITE(122359), t190936, uint32_t(4)); }); });
Value B12_81465 = ({ const Value t190938[] = {TX(9689)}; call(G.half2_3567, undefined, t190938, uint32_t(1)); });
(void)({ const Value t190939 = P14_81462; ({ const Value t190940[] = {B12_81465}; invoke(t190939, NM(166), SITE(122360), t190940, uint32_t(1)); }); });
(void)({ const Value t190941 = P14_81462; ({ const Value t190942[] = {B12_81465, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.53), TX(1406), Value(0.55)}), listed({Value(0.55), TX(1406), Value(0.16)}), listed({Value(0.88), TX(1345), Value(0.06)}), listed({Value(0.9), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t190941, NM(201), SITE(122361), t190942, uint32_t(4)); }); });
(void)({ const Value t190943 = P14_81462; ({ const Value t190944[] = {({ const Value t190945[] = {TX(9690)}; call(G.arch2_3568, undefined, t190945, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.95)}; invoke(t190943, NM(168), SITE(122362), t190944, uint32_t(4)); }); });
(void)({ const Value t190946 = P14_81462; ({ const Value t190947[] = {({ const Value t190948[] = {TX(9691)}; call(G.arch2_3568, undefined, t190948, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t190946, NM(168), SITE(122363), t190947, uint32_t(4)); }); });
(void)({ const Value t190949 = P14_81462; ({ const Value t190950[] = {({ const Value t190951[] = {TX(9692)}; call(G.run4_3570, undefined, t190951, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t190949, NM(1753), SITE(122364), t190950, uint32_t(4)); }); });
(void)({ const Value t190952 = P14_81462; ({ const Value t190953[] = {({ const Value t190954[] = {TX(9693)}; call(G.half2_3567, undefined, t190954, uint32_t(1)); }), TX(1414)}; invoke(t190952, NM(166), SITE(122365), t190953, uint32_t(2)); }); });
(void)({ const Value t190955 = P14_81462; ({ const Value t190956[] = {TX(9694), Value(1.2), TX(1406)}; invoke(t190955, NM(168), SITE(122366), t190956, uint32_t(3)); }); });
(void)({ const Value t190957 = P14_81462; ({ const Value t190958[] = {({ const Value t190959[] = {TX(9695)}; call(G.shut_3569, undefined, t190959, uint32_t(1)); }), TX(1414)}; invoke(t190957, NM(166), SITE(122367), t190958, uint32_t(2)); }); });
(void)({ const Value t190960 = P14_81462; ({ const Value t190961[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t190960, NM(720), SITE(122368), t190961, uint32_t(5)); }); });
(void)({ const Value t190962 = P14_81462; ({ const Value t190963[] = {({ const Value t190964[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3571, undefined, t190964, uint32_t(4)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t190962, NM(168), SITE(122369), t190963, uint32_t(4)); }); });
(void)({ const Value t190965 = P14_81462; ({ const Value t190966[] = {({ const Value t190967[] = {TX(9696)}; call(G.run4_3570, undefined, t190967, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t190965, NM(1753), SITE(122370), t190966, uint32_t(4)); }); });
(void)({ const Value t190968 = P14_81462; ({ const Value t190969[] = {({ const Value t190970[] = {TX(9697)}; call(G.shut_3569, undefined, t190970, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190968, NM(1754), SITE(122371), t190969, uint32_t(4)); }); });
(void)({ const Value t190971 = P14_81462; ({ const Value t190972[] = {({ const Value t190973[] = {TX(9698)}; call(G.run4_3570, undefined, t190973, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190971, NM(1753), SITE(122372), t190972, uint32_t(4)); }); });
return undefined;
}
// draw 117485
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81949 = c[0]; 
Value o_81950 = ({ const Value t195710[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195710, uint32_t(3)); });
(void)({ const Value t195711 = P14_81949; ({ const Value t195712[] = {o_81950, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t195711, NM(168), SITE(124000), t195712, uint32_t(4)); }); });
(void)({ const Value t195713 = P14_81949; ({ const Value t195714[] = {({ const Value t195715[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t195715, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t195713, NM(168), SITE(124001), t195714, uint32_t(4)); }); });
Value H6_81951 = TX(10622);
(void)({ const Value t195716 = P14_81949; ({ const Value t195717[] = {H6_81951, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t195716, NM(166), SITE(124002), t195717, uint32_t(2)); }); });
(void)({ const Value t195718 = P14_81949; ({ const Value t195719[] = {H6_81951, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t195718, NM(201), SITE(124003), t195719, uint32_t(4)); }); });
(void)({ const Value t195720 = P14_81949; ({ const Value t195721[] = {H6_81951, Value(0.4), TX(1414), Value(0.7)}; invoke(t195720, NM(168), SITE(124004), t195721, uint32_t(4)); }); });
(void)({ const Value t195722 = P14_81949; ({ const Value t195723[] = {TX(10623), Value(0.4), TX(1414), Value(0.6)}; invoke(t195722, NM(168), SITE(124005), t195723, uint32_t(4)); }); });
(void)({ const Value t195724 = P14_81949; ({ const Value t195725[] = {({ const Value t195726[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3620, undefined, t195726, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t195724, NM(166), SITE(124006), t195725, uint32_t(3)); }); });
(void)({ const Value t195727 = P14_81949; ({ const Value t195728[] = {({ const Value t195729[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3620, undefined, t195729, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t195727, NM(166), SITE(124007), t195728, uint32_t(2)); }); });
return undefined;
}
// bonnet 117790
Value w14012(const Call& c) { (void)c;     Value P14_82004 = c[0]; 
Value N8_82005 = TX(10742);
(void)({ const Value t196250 = P14_82004; ({ const Value t196251[] = {N8_82005, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t196250, NM(201), SITE(124213), t196251, uint32_t(4)); }); });
(void)({ const Value t196252 = P14_82004; ({ const Value t196253[] = {TX(10743), Value(0.4), TX(2429), Value(0.6)}; invoke(t196252, NM(168), SITE(124214), t196253, uint32_t(4)); }); });
(void)({ const Value t196254 = P14_82004; ({ const Value t196255[] = {TX(10744), Value(0.6), TX(1406), Value(0.45)}; invoke(t196254, NM(168), SITE(124215), t196255, uint32_t(4)); }); });
(void)({ const Value t196256 = P14_82004; ({ const Value t196257[] = {TX(10745), Value(0.4), TX(2429), Value(0.55)}; invoke(t196256, NM(168), SITE(124216), t196257, uint32_t(4)); }); });
(void)({ const Value t196258 = P14_82004; ({ const Value t196259[] = {TX(10746), Value(0.8), TX(2466), Value(0.9)}; invoke(t196258, NM(168), SITE(124217), t196259, uint32_t(4)); }); });
(void)({ const Value t196260 = P14_82004; ({ const Value t196261[] = {TX(10747), Value(0.8), TX(2466), Value(0.9)}; invoke(t196260, NM(168), SITE(124218), t196261, uint32_t(4)); }); });
return undefined;
}
// function 118302
Value w14034(const Call& c) { (void)c;     const Value t197207 = listOf(c[0]); Value q2_82121 = element(t197207, 0.0); Value a2_82122 = element(t197207, 1.0); 
return listed({q2_82121, (less(a2_82122, Value(0.0), 0) ? TX(1557) : TX(1414)), Value(std::fabs(num(a2_82122)))});
}
// p 118592
Value f14065(Value q2_82299, Value t_82300, Value x_82290, Value y_82291) { 
return glue({({ const Value t197635 = add(x_82290, Value((std::cos(((num(t_82300) * M_PI) / 180.0)) * num(q2_82299)))); ({ const Value t197636[] = {Value(2.0)}; invoke(t197635, NM(157), SITE(124769), t197636, uint32_t(1)); }); }), TX(25), ({ const Value t197637 = add(y_82291, Value((std::sin(((num(t_82300) * M_PI) / 180.0)) * num(q2_82299)))); ({ const Value t197638[] = {Value(2.0)}; invoke(t197637, NM(157), SITE(124770), t197638, uint32_t(1)); }); })});
}
// front 118776
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82323 = c[0]; 
(void)({ const Value t197944 = P14_82323; ({ const Value t197945[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t197944, NM(518), SITE(124889), t197945, uint32_t(3)); }); });
(void)({ const Value t197946 = P14_82323; ({ const Value t197947[] = {TX(11089), TX(1414)}; invoke(t197946, NM(166), SITE(124890), t197947, uint32_t(2)); }); });
Value O2_82324 = ({ const Value t197948[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3650, undefined, t197948, uint32_t(1)); });
(void)({ const Value t197949[] = {P14_82323, O2_82324, Value(85.0), Value(141.5), made(SHAPE(1955), {Value(0.34)})}; call(G.shell3_3654, undefined, t197949, uint32_t(5)); });
(void)({ const Value t197950[] = {P14_82323, ({ const Value t197951[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3650, undefined, t197951, uint32_t(1)); }), ({ const Value t197952[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3650, undefined, t197952, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t197950, uint32_t(6)); });
(void)({ const Value t197953 = P14_82323; ({ const Value t197954[] = {TX(11090), Value(1.0), TX(1414)}; invoke(t197953, NM(168), SITE(124891), t197954, uint32_t(3)); }); });
(void)({ const Value t197955 = P14_82323; ({ const Value t197956[] = {TX(11091), Value(1.0), TX(1414)}; invoke(t197955, NM(168), SITE(124892), t197956, uint32_t(3)); }); });
(void)({ const Value t197957 = P14_82323; ({ const Value t197958[] = {({ const Value t197959[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3650, undefined, t197959, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t197957, NM(201), SITE(124893), t197958, uint32_t(4)); }); });
(void)({ const Value t197960 = P14_82323; ({ const Value t197961[] = {TX(11092), Value(0.55), TX(2429), Value(0.8)}; invoke(t197960, NM(1753), SITE(124894), t197961, uint32_t(4)); }); });
(void)({ const Value t197962 = P14_82323; ({ const Value t197963[] = {TX(11093), Value(0.5), TX(2429), Value(0.4)}; invoke(t197962, NM(1753), SITE(124895), t197963, uint32_t(4)); }); });
(void)({ const Value t197964 = P14_82323; ({ const Value t197965[] = {TX(11094), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197964, NM(1754), SITE(124896), t197965, uint32_t(4)); }); });
(void)({ const Value t197966 = P14_82323; ({ const Value t197967[] = {({ const Value t197968[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t197968, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t197966, NM(166), SITE(124897), t197967, uint32_t(3)); }); });
(void)({ const Value t197969 = P14_82323; ({ const Value t197970[] = {({ const Value t197971[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t197971, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t197969, NM(166), SITE(124898), t197970, uint32_t(3)); }); });
(void)({ const Value t197972 = P14_82323; ({ const Value t197973[] = {({ const Value t197974[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3650, undefined, t197974, uint32_t(1)); }), TX(1414)}; invoke(t197972, NM(166), SITE(124899), t197973, uint32_t(2)); }); });
{ double y_82325 = 55.8;
for (; (y_82325 < 73.6); (void)(y_82325 = (y_82325 + 2.0))) {
(void)({ const Value t197976 = P14_82323; ({ const Value t197977[] = {glue({TX(11043), Value(y_82325), TX(2426), Value((((y_82325 > 57.0) && (y_82325 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_82325)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t197976, NM(1753), SITE(124900), t197977, uint32_t(4)); }); });
} }
(void)({ const Value t197978[] = {P14_82323, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3660, undefined, t197978, uint32_t(4)); });
(void)({ const Value t197979[] = {P14_82323, Value(62.0), Value(63.0), Value(8.3), TX(173)}; call(G.glassRound_3660, undefined, t197979, uint32_t(5)); });
(void)({ const Value t197980 = P14_82323; ({ const Value t197981[] = {({ const Value t197982[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3652, undefined, t197982, uint32_t(5)); }), TX(1413)}; invoke(t197980, NM(76), SITE(124901), t197981, uint32_t(2)); }); });
(void)({ const Value t197983 = P14_82323; ({ const Value t197984[] = {({ const Value t197985[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3652, undefined, t197985, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197983, NM(1754), SITE(124902), t197984, uint32_t(4)); }); });
(void)({ const Value t197986 = P14_82323; ({ const Value t197987[] = {({ const Value t197988[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3652, undefined, t197988, uint32_t(5)); }), TX(1414)}; invoke(t197986, NM(76), SITE(124903), t197987, uint32_t(2)); }); });
for (Walk t197989(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t197989.next();) { Value x_82326 = t197989.now();
(void)({ const Value t197990 = P14_82323; ({ const Value t197991[] = {glue({TX(1625), x_82326, TX(11095), x_82326, TX(11096)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197990, NM(1753), SITE(124904), t197991, uint32_t(4)); }); });
}
(void)({ const Value t197992 = P14_82323; ({ const Value t197993[] = {({ const Value t197994[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3650, undefined, t197994, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t197992, NM(201), SITE(124905), t197993, uint32_t(4)); }); });
(void)({ const Value t197995 = P14_82323; ({ const Value t197996[] = {TX(11097), Value(0.5), TX(1414), Value(0.8)}; invoke(t197995, NM(1753), SITE(124906), t197996, uint32_t(4)); }); });
(void)({ const Value t197997 = P14_82323; ({ const Value t197998[] = {({ const Value t197999[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3650, undefined, t197999, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t197997, NM(201), SITE(124907), t197998, uint32_t(4)); }); });
(void)({ const Value t198000 = P14_82323; ({ const Value t198001[] = {TX(11098), TX(1414)}; invoke(t198000, NM(76), SITE(124908), t198001, uint32_t(2)); }); });
(void)({ const Value t198002 = P14_82323; ({ const Value t198003[] = {TX(1838), TX(11099)}; invoke(t198002, NM(225), SITE(124909), t198003, uint32_t(2)); }); });
for (Walk t198004(listed({Value(36.8), Value(38.5), Value(40.2)})); t198004.next();) { Value y_82327 = t198004.now();
(void)({ const Value t198005 = P14_82323; ({ const Value t198006[] = {glue({TX(11100), y_82327, TX(9428), y_82327}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t198005, NM(1753), SITE(124910), t198006, uint32_t(4)); }); });
}
(void)({ const Value t198007 = P14_82323; ({ const Value t198008[] = {({ const Value t198009[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3652, undefined, t198009, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t198007, NM(76), SITE(124911), t198008, uint32_t(2)); }); });
{ double x_82328 = 41.0;
for (; (x_82328 < 54.0); (void)(x_82328 = (x_82328 + 1.8))) {
(void)({ const Value t198011 = P14_82323; ({ const Value t198012[] = {glue({TX(1625), Value(x_82328), TX(11101), Value(x_82328), TX(11102)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t198011, NM(1753), SITE(124912), t198012, uint32_t(4)); }); });
} }
(void)({ const Value t198013 = P14_82323; ({ const Value t198014[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t198013, NM(547), SITE(124913), t198014, uint32_t(4)); }); });
(void)({ const Value t198015 = P14_82323; ({ const Value t198016[] = {({ const Value t198017[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3650, undefined, t198017, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198015, NM(201), SITE(124914), t198016, uint32_t(4)); }); });
(void)({ const Value t198018 = P14_82323; ({ const Value t198019[] = {({ const Value t198020[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198020, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t198018, NM(76), SITE(124915), t198019, uint32_t(3)); }); });
(void)({ const Value t198021 = P14_82323; ({ const Value t198022[] = {({ const Value t198023[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198023, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t198021, NM(166), SITE(124916), t198022, uint32_t(3)); }); });
for (Walk t198024(listed({Value(24.4), Value(26.0)})); t198024.next();) { Value y_82329 = t198024.now();
(void)({ const Value t198025 = P14_82323; ({ const Value t198026[] = {glue({TX(11103), y_82329, TX(11104), y_82329}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t198025, NM(168), SITE(124917), t198026, uint32_t(4)); }); });
}
return undefined;
}
// draw 119692
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82507 = c[0]; 
Value d_82508 = TX(11405);
(void)({ const Value t199571 = P14_82507; ({ const Value t199572[] = {d_82508, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199571, NM(166), SITE(125513), t199572, uint32_t(2)); }); });
(void)({ const Value t199573 = P14_82507; ({ const Value t199574[] = {d_82508, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t199573, NM(201), SITE(125514), t199574, uint32_t(4)); }); });
(void)({ const Value t199575 = P14_82507; ({ const Value t199576[] = {d_82508, Value(0.45), TX(1414), Value(0.8)}; invoke(t199575, NM(168), SITE(125515), t199576, uint32_t(4)); }); });
(void)({ const Value t199577[] = {P14_82507, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3663, undefined, t199577, uint32_t(5)); });
Value p_82509 = TX(11406);
(void)({ const Value t199578 = P14_82507; ({ const Value t199579[] = {p_82509, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199578, NM(166), SITE(125516), t199579, uint32_t(2)); }); });
(void)({ const Value t199580 = P14_82507; ({ const Value t199581[] = {p_82509, Value(0.35), TX(1414), Value(0.8)}; invoke(t199580, NM(168), SITE(125517), t199581, uint32_t(4)); }); });
{ double i_82510 = (-3.0);
for (; (i_82510 < 4.0); (i_82510 = (i_82510 + 1.0))) {
(void)({ const Value t199583 = P14_82507; ({ const Value t199584[] = {glue({TX(1625), Value(((-2.6) + (i_82510 * 0.3))), TX(25), Value((i_82510 * 0.9)), TX(2426), Value((4.0 - (std::fabs(i_82510) * 0.4))), TX(25), Value(((i_82510 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t199583, NM(168), SITE(125518), t199584, uint32_t(4)); }); });
} }
return undefined;
}
// draw 123898
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83671 = c[0]; Value L2_83672 = c[1]; Value X_83673 = c[2]; 
const Value t207311 = listOf(({ const Value t207310[] = {P14_83671, L2_83672, X_83673, made(SHAPE(1962), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3732, undefined, t207310, uint32_t(4)); })); Value x_83674 = element(t207311, 0.0); Value y_83675 = element(t207311, 1.0);
(void)({ const Value t207312[] = {P14_83671, ({ const Value t207313[] = {Value((num(x_83674) * 0.62)), Value(0.0), Value((num(x_83674) * 0.34)), Value((num(y_83675) - 6.0)), Value(8.0)}; call(G.between4_3742, undefined, t207313, uint32_t(5)); }), Value(0.0), y_83675, Value(0.08)}; call(G.raise_3735, undefined, t207312, uint32_t(5)); });
(void)({ const Value t207314[] = {P14_83671, ({ const Value t207315[] = {Value((num(x_83674) * 0.62)), Value(0.0), Value((num(x_83674) * 0.34)), Value((num(y_83675) - 6.0)), Value(8.0)}; call(G.two5_3740, undefined, t207315, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3734, undefined, t207314, uint32_t(4)); });
(void)({ const Value t207316[] = {P14_83671, Value((num(x_83674) * 0.4)), Value(12.0)}; call(G.jets_3739, undefined, t207316, uint32_t(3)); });
return undefined;
}
// draw 123976
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83724 = c[0]; Value L2_83725 = c[1]; Value X_83726 = c[2]; 
const Value t207449 = listOf(({ const Value t207448[] = {P14_83724, L2_83725, X_83726, made(SHAPE(1966), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3743, undefined, t207448, uint32_t(4)); })); Value x_83727 = element(t207449, 0.0); Value y_83728 = element(t207449, 1.0);
(void)({ const Value t207450[] = {P14_83724, Value((num(x_83727) * 0.7)), Value((num(x_83727) * 0.5)), Value(0.0), Value((num(y_83728) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3729, undefined, t207450, uint32_t(7)); });
(void)({ const Value t207451[] = {P14_83724, ({ const Value t207452[] = {Value((num(x_83727) * 0.9)), Value(0.0), Value((num(x_83727) * 0.86)), Value((num(y_83728) - 12.0))}; call(G.two5_3740, undefined, t207452, uint32_t(4)); }), Value(0.18)}; call(G.fold_3734, undefined, t207451, uint32_t(3)); });
return undefined;
}
// function 124477
Value w14358(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_84094 = c.fn->held_()[0]; const Value top2_84090 = c.fn->held_()[1]; const Value H6_84093 = c.fn->held_()[2];  Value z_84096 = c[0]; Value i_84097 = c[1]; 
return ({ const Value t208257[] = {element(W8_84094, i_84097), Value((num(({ const Value t208258[] = {z_84096}; call(top2_84090, undefined, t208258, uint32_t(1)); })) - 7.0)), ({ Value t208260 = ({ const Value t208259[] = {z_84096}; call(top2_84090, undefined, t208259, uint32_t(1)); }); add(t208260, element(H6_84093, i_84097)); }), z_84096, Value(0.32)}; call(G.rounded_3758, undefined, t208257, uint32_t(5)); });
}
// function 124922
Value w14413(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_84303 = c[0]; 
(void)({ const Value t208704 = global(NM(2184), SITE(129000)); ({ const Value t208705[] = {TX(12882), get(e_84303, NM(2347), SITE(129001))}; invoke(t208704, NM(58), SITE(129002), t208705, uint32_t(2)); }); });
(void)({ const Value t208706 = self; invoke(t208706, NM(426), SITE(129003), nullptr, uint32_t(0)); });
return undefined;
}
// function 125215
Value w14434(const Call& c) { (void)c;     Value q2_84373 = c[0]; 
return element(q2_84373, 0.0);
}
// pools 125847
Value w14512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84832 = c[0]; Value K_84833 = c[1]; Value s2_84834 = c[2]; 
Value dark4_84835 = ({ const Value t209979 = get(get(K_84833, NM(154), SITE(130026)), NM(189), SITE(130027)); truthy(t209979) ? t209979 : Value(0.0); });
if (truthy(({ const bool t209984 = less(dark4_84835, Value(0.06), 0); t209984 ? Value(t209984) : ({ const bool t209983 = !truthy(get(A3_84832, NM(299), SITE(130028))); !t209983 ? Value(t209983) : ({ const Value t209982 = get(K_84833, NM(106), SITE(130029)); truthy(t209982) ? t209982 : Value((!truthy(({ const Value t209980[] = {get(A3_84832, NM(30), SITE(130030)), add(s2_84834, Value(60.0))}; call(G.glowOf_221, undefined, t209980, uint32_t(2)); })) && !truthy(({ const Value t209981[] = {get(A3_84832, NM(30), SITE(130031)), s2_84834}; call(G.glowOf_221, undefined, t209981, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_84836 = (truthy(get(A3_84832, NM(299), SITE(130034))) ? ({ Value t209985 = get(A3_84832, NM(30), SITE(130032)); double t209986 = (num(s2_84834) - 4.0); f4399(t209985, t209986, add(s2_84834, Value(260.0))); }) : ({ Value t209987 = get(A3_84832, NM(30), SITE(130033)); double t209988 = (num(s2_84834) - 4.0); f34(t209987, t209988, add(s2_84834, Value(260.0))); }));
if (!truthy(lengthOf(l_84836, SITE(130035)))) {
return undefined;
}
const Value t209989 = self; needObject(t209989); Value gl_84837 = get(t209989, NM(286), SITE(130036)); Value g_84838 = get(gl_84837, NM(201), SITE(130037)); Value w_84839 = get(A3_84832, NM(30), SITE(130038)); const Value t209990 = A3_84832; needObject(t209990); Value T4_84840 = get(t209990, NM(1415), SITE(130039)); Value eye3_84841 = get(t209990, NM(783), SITE(130040)); Value F6_84842 = ({ const Value t209992 = self; Value t209991 = get(t209992, NM(599), SITE(130041)); if (!truthy(t209991)) { t209991 = ({ const Value t209993[] = {Value((54.0 * 96.0))}; construct(global(NM(490), SITE(130043)), t209993, uint32_t(1)); }); set(t209992, NM(599), t209991, SITE(130042)); } t209991; });
Box* n3_84843 = box(Value(0.0));

for (Walk t209994(l_84836); t209994.next();) { Value q2_84855 = t209994.now();
{
if (less(n3_84843->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t209995(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t209995.next();) { const Value t209996 = listOf(t209995.now()); Value u_84856 = element(t209996, 0.0); Value v_84857 = element(t209996, 1.0);
(void)({ Value t209999 = ({ Value t209997 = get(q2_84855, NM(90), SITE(130044)); add(t209997, Value((num(u_84856) * num(get(q2_84855, NM(108), SITE(130045)))))); }); Value t210000 = ({ Value t209998 = get(q2_84855, NM(94), SITE(130046)); add(t209998, Value((num(v_84857) * num(get(q2_84855, NM(109), SITE(130047)))))); }); Value t210001 = get(q2_84855, NM(110), SITE(130048)); f14513(t209999, t210000, u_84856, v_84857, t210001, get(q2_84855, NM(75), SITE(130049)), T4_84840, n3_84843, eye3_84841, F6_84842, w_84839, dark4_84835); });
}
}
}
Value cull_84845 = ({ const Value t210002 = g_84838; ({ const Value t210003[] = {get(g_84838, NM(3083), SITE(130050))}; invoke(t210002, NM(3084), SITE(130051), t210003, uint32_t(1)); }); });
(void)({ const Value t210004 = g_84838; ({ const Value t210005[] = {get(g_84838, NM(3083), SITE(130052))}; invoke(t210004, NM(3029), SITE(130053), t210005, uint32_t(1)); }); });
(void)({ const Value t210006 = g_84838; ({ const Value t210007[] = {Value(false)}; invoke(t210006, NM(1713), SITE(130054), t210007, uint32_t(1)); }); });
(void)({ const Value t210008 = g_84838; ({ const Value t210009[] = {get(g_84838, NM(3040), SITE(130055)), get(g_84838, NM(3085), SITE(130056))}; invoke(t210008, NM(3086), SITE(130057), t210009, uint32_t(2)); }); });
(void)({ const Value t210010 = gl_84837; ({ const Value t210011[] = {TX(12890)}; invoke(t210010, NM(573), SITE(130058), t210011, uint32_t(1)); }); });
(void)({ const Value t210012 = g_84838; ({ const Value t210013[] = {element(get(get(get(get(gl_84837, NM(584), SITE(130059)), NM(288), SITE(130060)), NM(832), SITE(130061)), NM(6), SITE(130062)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t210012, NM(1714), SITE(130063), t210013, uint32_t(4)); }); });
(void)({ const Value t210014 = gl_84837; ({ const Value t210015[] = {TX(12890), F6_84842, Value((num(n3_84843->v) * 9.0))}; invoke(t210014, NM(768), SITE(130064), t210015, uint32_t(3)); }); });
(void)({ const Value t210016 = g_84838; ({ const Value t210017[] = {Value(true)}; invoke(t210016, NM(1713), SITE(130065), t210017, uint32_t(1)); }); });
(void)({ const Value t210018 = g_84838; ({ const Value t210019[] = {get(g_84838, NM(3040), SITE(130066)), get(g_84838, NM(3041), SITE(130067))}; invoke(t210018, NM(3086), SITE(130068), t210019, uint32_t(2)); }); });
if (truthy(cull_84845)) {
(void)({ const Value t210020 = g_84838; ({ const Value t210021[] = {get(g_84838, NM(3083), SITE(130069))}; invoke(t210020, NM(1712), SITE(130070), t210021, uint32_t(1)); }); });
}
(void)({ const Value t210022 = gl_84837; ({ const Value t210023[] = {TX(2382)}; invoke(t210022, NM(573), SITE(130071), t210023, uint32_t(1)); }); });
return undefined;
}
// outline 125882
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84858 = c[0]; Value l_84859 = c[1]; 
Value S37_84860 = ({ const Value t210043 = self; Value t210042 = get(t210043, NM(64), SITE(130078)); if (!truthy(t210042)) { t210042 = ({ const Value t210044[] = {Value((54.0 * G.MOST12_3805))}; construct(global(NM(490), SITE(130080)), t210044, uint32_t(1)); }); set(t210043, NM(64), t210042, SITE(130079)); } t210042; });
double j_84861 = 0.0;
for (Walk t210045(l_84859); t210045.next();) { Value p_84862 = t210045.now();
{
if (((less(get(p_84862, NM(312), SITE(130081)), Value(160.0), 1) || less(get(p_84862, NM(312), SITE(130082)), Value(1.4), 0)) || ({ Value t210046 = get(p_84862, NM(166), SITE(130083)); equal(t210046, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_84863 = ({ Value t210047 = add(get(p_84862, NM(166), SITE(130084)), Value(0.02)); (num(t210047) / G.COLS4_3804); }); double u1_84864 = ({ Value t210048 = add(get(p_84862, NM(166), SITE(130085)), Value(0.98)); (num(t210048) / G.COLS4_3804); });
for (Walk t210049(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t210049.next();) { const Value t210050 = listOf(t210049.now()); Value u_84865 = element(t210050, 0.0); Value v_84866 = element(t210050, 1.0);
{
(void)({ double t210053 = ({ const double t210051 = j_84861; j_84861 = (t210051 + 1.0); t210051; }); ({ const Value t210052 = get(p_84862, NM(0), SITE(130086)); put(S37_84860, Value(t210053), t210052); t210052; }); });
(void)({ double t210056 = ({ const double t210054 = j_84861; j_84861 = (t210054 + 1.0); t210054; }); ({ const Value t210055 = get(p_84862, NM(33), SITE(130087)); put(S37_84860, Value(t210056), t210055); t210055; }); });
(void)({ double t210059 = ({ const double t210057 = j_84861; j_84861 = (t210057 + 1.0); t210057; }); ({ const Value t210058 = get(p_84862, NM(30), SITE(130088)); put(S37_84860, Value(t210059), t210058); t210058; }); });
(void)({ double t210063 = ({ const double t210061 = j_84861; j_84861 = (t210061 + 1.0); t210061; }); ({ const double t210062 = (({ double t210060 = (truthy(u_84865) ? 1.0 : 0.0); (t210060 == (less(get(p_84862, NM(965), SITE(130089)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_84864 : u0_84863); put(S37_84860, Value(t210063), Value(t210062)); t210062; }); });
(void)({ double t210068 = ({ const double t210066 = j_84861; j_84861 = (t210066 + 1.0); t210066; }); ({ const double t210067 = ({ Value t210065 = ({ Value t210064 = get(p_84862, NM(97), SITE(130090)); add(t210064, Value((truthy(v_84866) ? 0.96 : 0.0))); }); (num(t210065) / G.KINDS_215); }); put(S37_84860, Value(t210068), Value(t210067)); t210067; }); });
(void)({ double t210072 = ({ const double t210070 = j_84861; j_84861 = (t210070 + 1.0); t210070; }); ({ const double t210071 = ({ double t210069 = (num(u_84865) - 0.5); (t210069 * G.WIDE11_3803); }); put(S37_84860, Value(t210072), Value(t210071)); t210071; }); });
(void)({ double t210076 = ({ const double t210074 = j_84861; j_84861 = (t210074 + 1.0); t210074; }); ({ const double t210075 = (truthy(v_84866) ? 0.0 : ({ double t210073 = G.HIGH2_3802; (t210073 * (1.0 - (5.0 / G.H5_3801))); })); put(S37_84860, Value(t210076), Value(t210075)); t210075; }); });
(void)({ const double t210078 = 0.0; put(S37_84860, Value(({ const double t210077 = j_84861; j_84861 = (t210077 + 1.0); t210077; })), Value(t210078)); t210078; });
(void)({ const double t210080 = 0.0; put(S37_84860, Value(({ const double t210079 = j_84861; j_84861 = (t210079 + 1.0); t210079; })), Value(t210080)); t210080; });
}
}
}
}
(void)({ const double t210081 = j_84861; set(self, NM(3087), Value(t210081), SITE(130091)); t210081; });
(void)({ const Value t210083 = ({ Arr* t210082 = array(1); spread(t210082, get(A3_84858, NM(783), SITE(130092))); Value{t210082}; }); set(self, NM(3088), t210083, SITE(130093)); t210083; });
return undefined;
}
// function 127351
Value w14638(const Call& c) { (void)c;   const Value v_85641 = c.fn->held_()[0];  Value q2_85657 = c[0]; 
return ({ const Value t212519 = ({ const Value t212517 = ({ const Value t212515 = get(q2_85657, NM(94), SITE(132349)); !truthy(t212515) ? t212515 : Value(less(get(q2_85657, NM(766), SITE(132350)), Value(90.0), 0)); }); !truthy(t212517) ? t212517 : Value(less(({ const Value t212516 = get(get(q2_85657, NM(94), SITE(132351)), NM(96), SITE(132352)); !t212516.none() ? t212516 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t212519) ? t212519 : Value((std::fabs((num(({ const Value t212518 = get(get(q2_85657, NM(94), SITE(132353)), NM(150), SITE(132354)); truthy(t212518) ? t212518 : Value(0.0); })) - num(v_85641))) < (std::fabs(num(v_85641)) * 0.28))); });
}
// function 127472
Value w14646(const Call& c) { (void)c;   const Value po_85737 = c.fn->held_()[0];  const Value t212739 = listOf(c[0]); Value l_85745 = element(t212739, 1.0); Value i_85746 = c[1]; 
return ({ const Value t212740 = po_85737; ({ const Value t212741[] = {({ const Value t212742 = l_85745; ({ const Value t212743[] = {Value(0.0), Value(4.0)}; invoke(t212742, NM(197), SITE(132569), t212743, uint32_t(2)); }); }), Value((num(i_85746) * 4.0))}; invoke(t212740, NM(162), SITE(132570), t212741, uint32_t(2)); }); });
}
// function 128610
Value w14772(const Call& c) { (void)c;     Value t_86405 = c[0]; 
const Value t214085 = listOf(({ const Value t214083 = ({ const Value t214081 = ({ const Value t214079 = t_86405; ({ const Value t214080[] = {TX(1386), TX(26)}; invoke(t214079, NM(1515), SITE(133824), t214080, uint32_t(2)); }); }); ({ const Value t214082[] = {TX(25)}; invoke(t214081, NM(45), SITE(133825), t214082, uint32_t(1)); }); }); ({ const Value t214084[] = {global(NM(1024), SITE(133826))}; invoke(t214083, NM(41), SITE(133827), t214084, uint32_t(1)); }); })); Value x_86406 = element(t214085, 0.0); Value y_86407 = element(t214085, 1.0);
return listed({x_86406, y_86407, ({ const Value t214086 = t_86405; ({ const Value t214087[] = {TX(1386)}; invoke(t214086, NM(1040), SITE(133828), t214087, uint32_t(1)); }); })});
}
// pickup 131391
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value o_87382 = c[0]; Value u_87383 = c[1]; Value d_87384 = c[2]; 
double s2_87385 = std::sin((num(({ const Value t217298[] = {Value((num(u_87383) / num(d_87384)))}; call(G.clamp18_3983, undefined, t217298, uint32_t(1)); })) * M_PI));
(void)({ const Value t217299[] = {o_87382, Value((G.STAND2_4002 - (0.36 * s2_87385))), Value((52.0 * s2_87385)), Value((20.0 * s2_87385)), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217299, uint32_t(6)); });
(void)({ const Value t217301 = ({ const Value t217300[] = {Value(0.05), Value(0.3), Value(s2_87385)}; call(G.mix13_3984, undefined, t217300, uint32_t(3)); }); put(o_87382, Value(9.0), t217301); t217301; });
(void)({ const Value t217303 = ({ const Value t217302[] = {Value(0.03), Value(0.36), Value(s2_87385)}; call(G.mix13_3984, undefined, t217302, uint32_t(3)); }); put(o_87382, Value(11.0), t217303); t217303; });
return undefined;
}
// stroll 131922
Value w15037(const Call& c) { (void)c;     Value by2_87478 = c[0]; 
return made(SHAPE(2055), {TX(52), by2_87478});
}
// call2 131926
Value w15041(const Call& c) { (void)c;     Value f3_87485 = c[0]; 
return made(SHAPE(2059), {TX(725), f3_87485});
}
// side7 135066
Value f15269(Value n3_89105) { 
return ({ Value t222575; t222575 = ({ const Value t222578 = ({ const Value t222576 = global(NM(31), SITE(140447)); ({ const Value t222577[] = {n3_89105}; invoke(t222576, NM(2264), SITE(140448), t222577, uint32_t(1)); }); }); if (t222578.none()) goto L222574; invoke(t222578, NM(36), SITE(140449), nullptr, uint32_t(0)); }); L222574: t222575; });
}
// function 135134
Value w15282(const Call& c) { (void)c;     Value c2_89154 = c[0]; 
return Value(equal(get(get(c2_89154, NM(1150), SITE(140534)), NM(3346), SITE(140535)), Value(8.0)));
}
// done2 135571
Value w15358(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_89310 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_89306 = c.fn->held_()[1]; const Value f3_89309 = c.fn->held_()[2];  Value keep4_89312 = c[0]; 
if (truthy(over21_89310->v)) {
return undefined;
}
(void)(over21_89310->v = Value(true));
if (truthy(keep4_89312)) {
(void)f4478(c2_89306, get(f3_89309, NM(475), SITE(141070)));
}
(void)({ const Value t223217 = f3_89309; invoke(t223217, NM(1263), SITE(141071), nullptr, uint32_t(0)); });
(void)({ const Value t223218 = self; ({ const Value t223219[] = {get(self, NM(92), SITE(141072))}; invoke(t223218, NM(350), SITE(141073), t223219, uint32_t(1)); }); });
(void)({ Value t223221; t223221 = ({ const Value t223222 = get(self, NM(3339), SITE(141074)); const Value t223223 = get(t223222, NM(1975), SITE(141075)); if (t223223.none()) goto L223220; call(t223223, t223222, nullptr, uint32_t(0)); }); L223220: t223221; });
return undefined;
}
// function 136611
Value w15462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t224556 = false; set(self, NM(3440), Value(t224556), SITE(142385)); t224556; });
return undefined;
}
// function 136924
Value w15549(const Call& c) { (void)c;     Value e_89779 = c[0]; 
return Value((({ Value t225382 = ({ const Value t225378 = e_89779; ({ const Value t225379[] = {TX(2031), TX(13564), TX(40)}; invoke(t225378, NM(6), SITE(142973), t225379, uint32_t(3)); }); }); (num(t225382) * num(({ const Value t225380 = e_89779; ({ const Value t225381[] = {Value((-1.0)), Value(4.0)}; invoke(t225380, NM(357), SITE(142974), t225381, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136944
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value e_89798 = c[0]; 
return Value((({ double t225499 = ({ Value t225496 = ({ const Value t225493[] = {e_89798, TX(13569), TX(13570)}; call(G.at11_4146, undefined, t225493, uint32_t(3)); }); (num(t225496) * num(({ const Value t225494 = e_89798; ({ const Value t225495[] = {Value((-1.0)), Value(4.0)}; invoke(t225494, NM(357), SITE(143027), t225495, uint32_t(2)); }); }))); }); (t225499 * num((equal(get(e_89798, NM(355), SITE(143029)), TX(13570)) ? Value(0.7) : ({ const Value t225497 = e_89798; ({ const Value t225498[] = {Value(270.0), Value(110.0)}; invoke(t225497, NM(374), SITE(143028), t225498, uint32_t(2)); }); })))); }) * 0.9));
}
// function 136970
Value w15592(const Call& c) { (void)c;     Value e_89822 = c[0]; 
return Value((({ Value t225641 = ({ const Value t225636 = e_89822; ({ const Value t225637[] = {TX(3111), TX(175), TX(40)}; invoke(t225636, NM(6), SITE(143098), t225637, uint32_t(3)); }); }); (num(t225641) * num(({ Value t225640 = ({ const Value t225638 = e_89822; ({ const Value t225639[] = {Value((-3.0)), Value(2.0)}; invoke(t225638, NM(357), SITE(143099), t225639, uint32_t(2)); }); }); add(t225640, Value((0.08 * num(get(e_89822, NM(300), SITE(143100)))))); }))); }) * 0.8));
}
// function 137089
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value e_89929 = c[0]; 
return Value(({ Value t226343 = get(e_89929, NM(826), SITE(143423)); (num(t226343) * num(({ const Value t226341 = ({ const Value t226340[] = {Value(14.5), Value(21.5)}; call(G.run6_4163, undefined, t226340, uint32_t(2)); }); ({ const Value t226342[] = {e_89929}; call(t226341, undefined, t226342, uint32_t(1)); }); }))); }));
}
// wave 137389
Value w15869(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_90117 = c.fn->held_()[0];  Value p_90133 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t227560[] = {({ const Value t227561[] = {Value(77.0), Value(3.0), Value((num(get(S37_90117, NM(104), SITE(144120))) / num(p_90133)))}; call(G.noise_30, undefined, t227561, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4166, undefined, t227560, uint32_t(3)); })))));
}
// old3 137594
Value w15896(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90216 = c.fn->held_()[0];  Value k2_90232 = c[0]; 
return Value((num(t_90216) - num(({ const Value t228015 = ({ const Value t228013 = get(self, NM(2704), SITE(144574)); ({ const Value t228014[] = {k2_90232}; invoke(t228013, NM(159), SITE(144575), t228014, uint32_t(1)); }); }); !t228015.none() ? t228015 : Value((-1000000000.0)); }))));
}
// clock 137683
Value w15911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90280 = c[0]; 
Value e_90281 = get(self, NM(599), SITE(144680)); Value h4_90282 = get(o_90280, NM(82), SITE(144681));
if ((looseEqual(h4_90282, null) || !(equal(get(e_90281, NM(63), SITE(144682)), TX(12)) || equal(get(e_90281, NM(63), SITE(144683)), TX(19))))) {
return undefined;
}
double q2_90283 = std::floor(((num(h4_90282) * 4.0) + 0.000001));
if ((equal(get(self, NM(1626), SITE(144684)), null) || (std::fabs((q2_90283 - num(get(self, NM(1626), SITE(144685))))) > 1.0))) {
{
(void)({ const double t228134 = q2_90283; set(self, NM(1626), Value(t228134), SITE(144686)); t228134; });
return undefined;
}
}
if (equal(Value(q2_90283), get(self, NM(1626), SITE(144687)))) {
return undefined;
}
(void)({ const double t228135 = q2_90283; set(self, NM(1626), Value(t228135), SITE(144688)); t228135; });
if (truthy(({ const Value t228140 = ({ const bool t228137 = ({ Value t228136 = get(self, NM(104), SITE(144689)); less(t228136, get(self, NM(1321), SITE(144690)), 0); }); t228137 ? Value(t228137) : get(e_90281, NM(432), SITE(144691)); }); truthy(t228140) ? t228140 : Value(!truthy(lengthOf(({ const Value t228138 = self; ({ const Value t228139[] = {TX(4374)}; invoke(t228138, NM(3502), SITE(144692), t228139, uint32_t(1)); }); }), SITE(144693)))); }))) {
return undefined;
}
Value C4_90284 = element(({ const Value t228143 = ({ const Value t228141 = get(self, NM(62), SITE(144694)); ({ const Value t228142[] = {Value(function(w15912, "", 1, {self}, 2))}; invoke(t228141, NM(4), SITE(144695), t228142, uint32_t(1)); }); }); ({ const Value t228144[] = {Value(function(w15913, "", 2, {self}, 2))}; invoke(t228143, NM(21), SITE(144696), t228144, uint32_t(1)); }); }), 0.0);
if (!truthy(C4_90284)) {
return undefined;
}
double H6_90285 = Jmod((Jmod(std::floor((q2_90283 / 4.0)), 24.0) + 24.0), 24.0); double n3_90286 = Jmod((Jmod(q2_90283, 4.0) + 4.0), 4.0); bool sleep_90287 = (((H6_90285 >= 22.0) || (H6_90285 < 6.0)) && less(({ const Value t228145[] = {get(C4_90284, NM(86), SITE(144697)), Value(41.0)}; call(G.hash_29, undefined, t228145, uint32_t(2)); }), Value(0.55), 0));
if (sleep_90287) {
return undefined;
}
double pitch_90288 = (0.86 + (0.3 * num(({ const Value t228146[] = {get(C4_90284, NM(86), SITE(144698)), Value(40.0)}; call(G.hash_29, undefined, t228146, uint32_t(2)); })))); double hour_90289 = (truthy(n3_90286) ? 0.0 : ({ const double t228147 = Jmod(H6_90285, 12.0); truthy(t228147) ? t228147 : 12.0; })); double small9_90290 = ({ const double t228149 = n3_90286; truthy(t228149) ? t228149 : (less(({ const Value t228148[] = {get(C4_90284, NM(86), SITE(144699)), Value(42.0)}; call(G.hash_29, undefined, t228148, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring5_90291 = Value(function(w15914, "ring5", 4, {C4_90284, self}, 2)); Value own8_90292 = Value(function(w15916, "own8", 2, {C4_90284, self}, 2)); Value low9_90293 = ({ const Value t228150[] = {TX(4374), Value(46.0)}; call(own8_90292, undefined, t228150, uint32_t(2)); }); Value high4_90294 = ({ const Value t228152 = ({ const Value t228151[] = {TX(13617), Value(47.0)}; call(own8_90292, undefined, t228151, uint32_t(2)); }); truthy(t228152) ? t228152 : low9_90293; });
double w_90295 = 0.4;
{ double i_90309 = 0.0;
for (; (i_90309 < small9_90290); (i_90309 = (i_90309 + 1.0)), (void)(w_90295 = (w_90295 + 1.55))) {
(void)({ const Value t228154[] = {high4_90294, Value(w_90295), Value((pitch_90288 * 1.12)), Value(106.0)}; call(ring5_90291, undefined, t228154, uint32_t(4)); });
} }
if (truthy(small9_90290)) {
(void)(w_90295 = (w_90295 + 1.3));
}
double beat3_90296 = (2.1 + (0.7 * num(({ const Value t228155[] = {get(C4_90284, NM(86), SITE(144700)), Value(43.0)}; call(G.hash_29, undefined, t228155, uint32_t(2)); }))));
{ double i_90310 = 0.0;
for (; (i_90310 < hour_90289); (i_90310 = (i_90310 + 1.0)), (void)(w_90295 = ({ double t228157 = w_90295; (t228157 + (beat3_90296 + (0.02 * num(({ const Value t228156 = self; invoke(t228156, NM(1250), SITE(144701), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t228159[] = {low9_90293, Value(w_90295), Value(pitch_90288), Value(111.0)}; call(ring5_90291, undefined, t228159, uint32_t(4)); });
} }
(void)({ Value t228161; t228161 = ({ const Value t228162 = self; const Value t228163 = get(t228162, NM(1839), SITE(144702)); if (t228163.none()) goto L228160; ({ const Value t228164[] = {made(SHAPE(2161), {get(self, NM(104), SITE(144703)), Value(hour_90289), Value(small9_90290), h4_90282})}; call(t228163, t228162, t228164, uint32_t(1)); }); }); L228160: t228161; });
Value P14_90297 = ({ const Value t228165 = self; ({ const Value t228166[] = {TX(13618)}; invoke(t228165, NM(3502), SITE(144704), t228166, uint32_t(1)); }); }); Value feast_90298 = ({ const bool t228170 = !truthy(n3_90286); !t228170 ? Value(t228170) : ({ const bool t228169 = (((H6_90285 == 18.0) || (H6_90285 == 12.0)) && less(({ const Value t228167[] = {get(C4_90284, NM(86), SITE(144705)), Value(44.0)}; call(G.hash_29, undefined, t228167, uint32_t(2)); }), Value(0.75), 0)); t228169 ? Value(t228169) : ({ const Value t228168 = get(e_90281, NM(3475), SITE(144706)); !truthy(t228168) ? t228168 : Value((H6_90285 == 10.0)); }); }); });
if (truthy(({ const Value t228171 = lengthOf(P14_90297, SITE(144707)); !truthy(t228171) ? t228171 : feast_90298; }))) {
{
(void)(w_90295 = (w_90295 + 4.0));
{ double i_90311 = 0.0;
for (; (i_90311 < 3.0); (i_90311 = (i_90311 + 1.0))) {
{
Value k_90312 = element(P14_90297, ({ double t228175 = double(i32(({ Value t228174 = ({ const Value t228173[] = {get(C4_90284, NM(86), SITE(144708)), Value(45.0)}; call(G.hash_29, undefined, t228173, uint32_t(2)); }); (num(t228174) * num(lengthOf(P14_90297, SITE(144709)))); })) | i32(0.0)); Jmod(t228175, num(lengthOf(P14_90297, SITE(144710)))); }));
(void)({ const Value t228176[] = {k_90312, Value(w_90295), Value(pitch_90288), Value(108.0)}; call(ring5_90291, undefined, t228176, uint32_t(4)); });
(void)(w_90295 = ({ double t228179 = w_90295; (t228179 + ((num(({ const Value t228177 = get(self, NM(94), SITE(144711)); ({ const Value t228178[] = {k_90312}; invoke(t228177, NM(133), SITE(144712), t228178, uint32_t(1)); }); })) / pitch_90288) - 1.6)); }));
}
} }
}
}
(void)({ const Value t228181 = add(({ Value t228180 = get(self, NM(104), SITE(144713)); add(t228180, Value(w_90295)); }), Value(45.0)); set(self, NM(1321), t228181, SITE(144714)); t228181; });
return undefined;
}
// call 138123
Value w15960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90489 = c[0]; 
if ((less(get(self, NM(101), SITE(145382)), Value(0.004), 0) || !truthy(({ Value t228882 = get(self, NM(3385), SITE(145383)); element(t228882, get(q2_90489, NM(117), SITE(145384))); })))) {
return null;
}
double from3_90490 = ({ double t228885 = ({ Value t228883 = get(q2_90489, NM(0), SITE(145385)); (num(t228883) - num(get(get(self, NM(3521), SITE(145386)), NM(1716), SITE(145387)))); }); Value t228886 = get(q2_90489, NM(88), SITE(145388)); Jhypot({t228885, num(t228886), num(({ const Value t228884 = get(q2_90489, NM(167), SITE(145389)); truthy(t228884) ? t228884 : Value(0.0); }))}); });
return ({ const Value t228887 = self; ({ const Value t228888[] = {made(SHAPE(2189), {get(q2_90489, NM(117), SITE(145390)), get(q2_90489, NM(150), SITE(145391)), made(SHAPE(574), {get(q2_90489, NM(0), SITE(145392)), get(q2_90489, NM(88), SITE(145393)), ({ const Value t228889 = get(q2_90489, NM(167), SITE(145394)); truthy(t228889) ? t228889 : Value(0.0); })}), ({ const Value t228890 = get(q2_90489, NM(2400), SITE(145395)); truthy(t228890) ? t228890 : Value(0.0); }), get(q2_90489, NM(3501), SITE(145396)), Value(Jmax(5.0, from3_90490)), Value(((-18.0) + (0.7 * (({ Value t228891 = get(q2_90489, NM(3501), SITE(145397)); Jmin(num(t228891), (46.0 + (0.5 * (num(get(q2_90489, NM(3501), SITE(145398))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t228892 = get(q2_90489, NM(1569), SITE(145399)); truthy(t228892) ? t228892 : Value(1.0); }), TX(1745), ({ const Value t228893 = get(q2_90489, NM(3417), SITE(145400)); truthy(t228893) ? t228893 : Value(1.0); }), ({ const Value t228894 = get(q2_90489, NM(447), SITE(145401)); truthy(t228894) ? t228894 : Value(0.0); }), Value((num(({ const Value t228895 = self; invoke(t228895, NM(1250), SITE(145402), nullptr, uint32_t(0)); })) * 99.0)), get(q2_90489, NM(80), SITE(145403))})}; invoke(t228887, NM(912), SITE(145404), t228888, uint32_t(1)); }); });
}
// life 138161
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90504 = c[0]; Value t228953 = c[1]; if (t228953.undef()) t228953 = Value(0.0); Value look7_90505 = t228953; 
Value l_90506 = ({ const Value t228954 = get(L2_90504, NM(904), SITE(145448)); ({ const Value t228955[] = {Value(0.0)}; invoke(t228954, NM(292), SITE(145449), t228955, uint32_t(1)); }); });
if (!truthy(get(self, NM(1802), SITE(145450)))) {
return undefined;
}
for (Walk t228956(l_90506); t228956.next();) { Value q2_90508 = t228956.now();
{
Value all6_90509 = ({ const Value t228957 = self; ({ const Value t228958[] = {get(q2_90508, NM(117), SITE(145451))}; invoke(t228957, NM(884), SITE(145452), t228958, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_90509, SITE(145453)))) {
continue;
}
Value k_90510 = element(all6_90509, double(i32(({ Value t228960 = ({ const Value t228959 = self; invoke(t228959, NM(1250), SITE(145454), nullptr, uint32_t(0)); }); (num(t228960) * num(lengthOf(all6_90509, SITE(145455)))); })) | i32(0.0)));
if ((less(lengthOf(all6_90509, SITE(145456)), Value(1.0), 1) && ({ Value t228964 = k_90510; equal(t228964, ({ Value t228962; t228962 = ({ const Value t228963 = get(self, NM(3526), SITE(145457)); if (t228963.none()) goto L228961; element(t228963, get(q2_90508, NM(117), SITE(145458))); }); L228961: t228962; })); }))) {
(void)(k_90510 = element(all6_90509, ({ Value t228967 = add(({ const Value t228965 = all6_90509; ({ const Value t228966[] = {k_90510}; invoke(t228965, NM(334), SITE(145459), t228966, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t228967), num(lengthOf(all6_90509, SITE(145460)))); })));
}
(void)({ Value t228971 = ({ const Value t228969 = self; Value t228968 = get(t228969, NM(3526), SITE(145461)); if (!truthy(t228968)) { t228968 = Value(object()); set(t228969, NM(3526), t228968, SITE(145462)); } t228968; }); Value t228972 = get(q2_90508, NM(117), SITE(145463)); ({ const Value t228970 = k_90510; put(t228971, t228972, t228970); t228970; }); });
const Value t228975 = listOf(({ const Value t228973 = self; ({ const Value t228974[] = {q2_90508, L2_90504, look7_90505}; invoke(t228973, NM(2138), SITE(145464), t228974, uint32_t(3)); }); })); Value v_90511 = element(t228975, 0.0); Value d_90512 = element(t228975, 1.0);
(void)({ const Value t228976 = self; ({ const Value t228977[] = {k_90510, ({ const Value t228978 = get(q2_90508, NM(835), SITE(145465)); truthy(t228978) ? t228978 : Value(0.0); }), add(get(q2_90508, NM(883), SITE(145466)), d_90512), made(SHAPE(2192), {v_90511, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_90508, NM(88), SITE(145467))) - 16.0))))), Value((less(get(q2_90508, NM(883), SITE(145468)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13657), ({ const Value t228979 = get(self, NM(897), SITE(145469)); !truthy(t228979) ? t228979 : Value(!truthy(get(q2_90508, NM(1482), SITE(145470)))); })})}; invoke(t228976, NM(3430), SITE(145471), t228977, uint32_t(4)); }); });
}
}
double near13_90507 = 0.0;
for (Walk t228980(({ const Value t228983 = self; Value t228982 = get(t228983, NM(3527), SITE(145472)); if (!truthy(t228982)) { t228982 = construct(global(NM(375), SITE(145474)), nullptr, uint32_t(0)); set(t228983, NM(3527), t228982, SITE(145473)); } t228982; })); t228980.next();) { const Value t228981 = listOf(t228980.now()); Value q2_90513 = element(t228981, 0.0); Value b_90514 = element(t228981, 1.0);
if (!truthy(({ const Value t228984 = get(L2_90504, NM(2673), SITE(145475)); ({ const Value t228985[] = {q2_90513}; invoke(t228984, NM(10), SITE(145476), t228985, uint32_t(1)); }); }))) {
{
(void)({ const Value t228986 = get(self, NM(3527), SITE(145477)); ({ const Value t228987[] = {q2_90513}; invoke(t228986, NM(476), SITE(145478), t228987, uint32_t(1)); }); });
(void)({ const bool t228988 = true; set(b_90514, NM(2029), Value(t228988), SITE(145479)); t228988; });
(void)({ const Value t228989 = self; ({ const Value t228990[] = {b_90514, Value(0.8)}; invoke(t228989, NM(3528), SITE(145480), t228990, uint32_t(2)); }); });
}
}
}
for (Walk t228991(get(L2_90504, NM(2673), SITE(145481))); t228991.next();) { Value q2_90515 = t228991.now();
{
Value b_90516 = ({ const Value t228992 = get(self, NM(3527), SITE(145482)); ({ const Value t228993[] = {q2_90515}; invoke(t228992, NM(159), SITE(145483), t228993, uint32_t(1)); }); });
if (!truthy(b_90516)) {
{
(void)({ const Value t228994 = get(self, NM(3527), SITE(145484)); ({ const Value t228995[] = {q2_90515, (b_90516 = Value(object()))}; invoke(t228994, NM(162), SITE(145485), t228995, uint32_t(2)); }); });
(void)({ const Value t228996 = self; ({ const Value t228997[] = {q2_90515, b_90516}; invoke(t228996, NM(3529), SITE(145486), t228997, uint32_t(2)); }); });
}
}
const Value t229000 = listOf(({ const Value t228998 = self; ({ const Value t228999[] = {get(q2_90515, NM(75), SITE(145487)), L2_90504, look7_90505}; invoke(t228998, NM(2138), SITE(145488), t228999, uint32_t(3)); }); })); Value v_90517 = element(t229000, 0.0); Value d_90518 = element(t229000, 1.0);
if (truthy(get(b_90516, NM(603), SITE(145489)))) {
{
Value a2_90519 = get(get(self, NM(3433), SITE(145490)), NM(3434), SITE(145491));
(void)({ const Value t229001 = get(get(b_90516, NM(603), SITE(145492)), NM(603), SITE(145493)); ({ const Value t229002[] = {({ const Value t229003[] = {add(get(q2_90515, NM(883), SITE(145494)), d_90518)}; call(G.db2_4179, undefined, t229003, uint32_t(1)); }), a2_90519, Value(0.25)}; invoke(t229001, NM(3436), SITE(145495), t229002, uint32_t(3)); }); });
(void)({ Value t229005; t229005 = ({ const Value t229007 = ({ const Value t229006 = get(b_90516, NM(718), SITE(145496)); if (t229006.none()) goto L229004; get(t229006, NM(718), SITE(145497)); }); ({ const Value t229008[] = {v_90517, a2_90519, Value(0.2)}; invoke(t229007, NM(3436), SITE(145498), t229008, uint32_t(3)); }); }); L229004: t229005; });
(void)(near13_90507 = 1.0);
}
}
}
}
(void)({ const double t229009 = near13_90507; set(self, NM(3530), Value(t229009), SITE(145499)); t229009; });
return undefined;
}
// function 138280
Value w15974(const Call& c) { (void)c;     Value p_90554 = c[0]; 
return Value((!equal(get(p_90554, NM(1995), SITE(145623)), TX(197)) || equal(get(p_90554, NM(117), SITE(145624)), TX(13661))));
}
// function 138458
Value w15995(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_90627 = c.fn->held_()[0]; const Value c2_90626 = c.fn->held_()[1]; const Value l_90625 = c.fn->held_()[2]; const Value top2_90624 = c.fn->held_()[3]; const Value dB_90623 = c.fn->held_()[4];  Value buf2_90628 = c[0]; 
if (truthy(({ const Value t229389 = ({ const bool t229388 = !truthy(buf2_90628); t229388 ? Value(t229388) : get(b_90627, NM(2029), SITE(145865)); }); truthy(t229389) ? t229389 : Value(!equal(c2_90626, get(self, NM(3433), SITE(145866)))); }))) {
return undefined;
}
Value s2_90629 = ({ const Value t229390 = c2_90626; invoke(t229390, NM(3457), SITE(145867), nullptr, uint32_t(0)); }); Value f3_90630 = ({ const Value t229391 = c2_90626; invoke(t229391, NM(3453), SITE(145868), nullptr, uint32_t(0)); }); Value g_90631 = ({ const Value t229392 = c2_90626; invoke(t229392, NM(3452), SITE(145869), nullptr, uint32_t(0)); }); const Value t229395 = listOf(({ const Value t229394 = get(({ Value t229393 = get(self, NM(3385), SITE(145870)); element(t229393, element(l_90625, 0.0)); }), NM(917), SITE(145871)); truthy(t229394) ? t229394 : listed({Value(0.0), get(buf2_90628, NM(3461), SITE(145872))}); })); Value u_90632 = element(t229395, 0.0); Value v_90633 = element(t229395, 1.0);
(void)({ const Value t229396 = buf2_90628; set(s2_90629, NM(1643), t229396, SITE(145873)); t229396; });
(void)({ const bool t229397 = true; set(s2_90629, NM(917), Value(t229397), SITE(145874)); t229397; });
(void)({ const Value t229398 = u_90632; set(s2_90629, NM(3466), t229398, SITE(145875)); t229398; });
(void)({ const Value t229399 = v_90633; set(s2_90629, NM(3467), t229399, SITE(145876)); t229399; });
(void)({ const Value t229400 = TX(13543); set(f3_90630, NM(68), t229400, SITE(145877)); t229400; });
(void)({ const Value t229401 = top2_90624; set(get(f3_90630, NM(3454), SITE(145878)), NM(475), t229401, SITE(145879)); t229401; });
(void)({ const double t229402 = 0.5; set(get(f3_90630, NM(1135), SITE(145880)), NM(475), Value(t229402), SITE(145881)); t229402; });
(void)({ const double t229403 = 0.0; set(get(g_90631, NM(603), SITE(145882)), NM(475), Value(t229403), SITE(145883)); t229403; });
(void)({ const Value t229404 = get(g_90631, NM(603), SITE(145884)); ({ const Value t229405[] = {Value(({ double t229408 = (({ Value t229407 = ({ const Value t229406[] = {add(dB_90623, Value(20.0))}; call(G.db2_4179, undefined, t229406, uint32_t(1)); }); (num(t229407) * num(get(self, NM(101), SITE(145885)))); }) / 0.8); (t229408 * num(get(self, NM(2221), SITE(145886)))); })), get(c2_90626, NM(3434), SITE(145887)), Value(0.5)}; invoke(t229404, NM(3436), SITE(145888), t229405, uint32_t(3)); }); });
(void)({ const Value t229409 = s2_90629; ({ const Value t229410[] = {f3_90630}; invoke(t229409, NM(3444), SITE(145889), t229410, uint32_t(1)); }); });
(void)({ const Value t229411 = f3_90630; ({ const Value t229412[] = {g_90631}; invoke(t229411, NM(3444), SITE(145890), t229412, uint32_t(1)); }); });
(void)({ const Value t229413 = g_90631; ({ const Value t229414[] = {get(c2_90626, NM(3442), SITE(145891))}; invoke(t229413, NM(3444), SITE(145892), t229414, uint32_t(1)); }); });
(void)({ const Value t229415 = Value(function(w15996, "", 0, {s2_90629, f3_90630, g_90631}, 2)); set(s2_90629, NM(3464), t229415, SITE(145893)); t229415; });
(void)({ const Value t229416 = s2_90629; ({ const Value t229417[] = {Value(0.0), u_90632}; invoke(t229416, NM(912), SITE(145894), t229417, uint32_t(2)); }); });
(void)({ const Value t229418 = s2_90629; set(b_90627, NM(824), t229418, SITE(145895)); t229418; });
(void)({ const Value t229419 = g_90631; set(b_90627, NM(603), t229419, SITE(145896)); t229419; });
return undefined;
}
// function 138541
Value w16008(const Call& c) { (void)c;   const Value c2_90652 = c.fn->held_()[0];  Value b_90653 = c[0]; 
return ({ const Value t229511 = b_90653; !truthy(t229511) ? t229511 : ({ const Value t229510[] = {Value(function(w16009, "", 2, {c2_90652, b_90653}, 2))}; construct(global(NM(2773), SITE(145990)), t229510, uint32_t(1)); }); });
}
// n3 138935
Value f16039(double k_90824, double p_90825, Value t_90815) { Globals& G = *now_; 
return ({ const Value t230126[] = {Value(83.0), Value(k_90824), Value((num(t_90815) / p_90825))}; call(G.noise_30, undefined, t230126, uint32_t(3)); });
}
// make6 138948
Value f16043(double sec6_90853, Value f3_90854, Value c2_90832) { 
double n3_90855 = double(i32((num(get(c2_90832, NM(3555), SITE(146622))) * sec6_90853)) | i32(0.0)); double h4_90856 = double(i32((num(get(c2_90832, NM(3555), SITE(146623))) * 0.4)) | i32(0.0)); Value b_90857 = ({ const Value t230166 = c2_90832; ({ const Value t230167[] = {Value(2.0), Value(n3_90855), get(c2_90832, NM(3555), SITE(146624))}; invoke(t230166, NM(3556), SITE(146625), t230167, uint32_t(3)); }); });
{ double ch2_90859 = 0.0;
for (; (ch2_90859 < 2.0); (ch2_90859 = (ch2_90859 + 1.0))) {
{
Value x_90860 = ({ const Value t230169 = b_90857; ({ const Value t230170[] = {Value(ch2_90859)}; invoke(t230169, NM(3557), SITE(146626), t230170, uint32_t(1)); }); });
(void)({ const Value t230171[] = {x_90860, Value(n3_90855)}; call(f3_90854, undefined, t230171, uint32_t(2)); });
{ double i_90861 = 0.0;
for (; (i_90861 < h4_90856); (i_90861 = (i_90861 + 1.0))) {
{
double w_90862 = (i_90861 / h4_90856);
(void)({ double t230175 = i_90861; ({ const double t230174 = ({ double t230173 = (num(element(x_90860, i_90861)) * std::sqrt(w_90862)); (t230173 + (num(element(x_90860, ((n3_90855 - h4_90856) + i_90861))) * std::sqrt((1.0 - w_90862)))); }); put(x_90860, Value(t230175), Value(t230174)); t230174; }); });
}
} }
}
} }
Value s2_90858 = ({ const Value t230176 = c2_90832; invoke(t230176, NM(3457), SITE(146627), nullptr, uint32_t(0)); });
(void)({ const Value t230177 = b_90857; set(s2_90858, NM(1643), t230177, SITE(146628)); t230177; });
(void)({ const bool t230178 = true; set(s2_90858, NM(917), Value(t230178), SITE(146629)); t230178; });
(void)({ const double t230179 = (sec6_90853 - 0.4); set(s2_90858, NM(3467), Value(t230179), SITE(146630)); t230179; });
(void)({ const Value t230180 = s2_90858; invoke(t230180, NM(912), SITE(146631), nullptr, uint32_t(0)); });
return s2_90858;
}
// function 139458
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value w_91097 = c[0]; 
return element(G.DUO_4214, w_91097);
}
// hose 140358
Value w16192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91490 = c[0]; Value before2_91491 = c[1]; 
const Value t232013 = get(self, NM(150), SITE(148257)); needObject(t232013); Value k_91492 = get(t232013, NM(117), SITE(148258)); Value X_91493 = get(t232013, NM(90), SITE(148259)); Value g_91494 = get(get(self, NM(150), SITE(148260)), NM(33), SITE(148261)); Value A3_91495 = ({ Value t232014 = G.ART_1167; element(t232014, get(self, NM(92), SITE(148262))); }); Value E2_91496 = ({ Value t232016; t232016 = ({ const Value t232017 = get(A3_91495, NM(1030), SITE(148263)); if (t232017.none()) goto L232015; element(t232017, 0.0); }); L232015: t232016; });
if ((!truthy(E2_91496) || equal(get(get(self, NM(2141), SITE(148264)), NM(9), SITE(148265)), TX(8280)))) {
return undefined;
}
bool tall_91497 = less(get(E2_91496, NM(33), SITE(148266)), Value(1.6), 1); bool side7_91498 = (!tall_91497 && ({ Value t232018 = get(E2_91496, NM(0), SITE(148267)); less(t232018, add(get(A3_91495, NM(514), SITE(148268)), Value(0.5)), 1); })); double shake_91499 = (({ double t232019 = std::sin((num(get(self, NM(105), SITE(148269))) * 47.0)); (t232019 * num(get(self, NM(544), SITE(148270)))); }) * 0.5); double r_91501 = Jmax(5.0, (0.17 * num(k_91492)));
if (truthy(({ const Value t232020[] = {get(self, NM(92), SITE(148271))}; call(G.stubs_1429, undefined, t232020, uint32_t(1)); }))) {
{
if (truthy(before2_91491)) {
return undefined;
}
Value l_91513 = ({ const Value t232021[] = {get(self, NM(92), SITE(148272))}; call(G.pipesOf2_1428, undefined, t232021, uint32_t(1)); }); Value m3_91514 = ({ const Value t232022[] = {Value((num(({ Value t232025 = get(element(l_91513, 0.0), NM(0), SITE(148273)); add(t232025, get(({ const Value t232023 = l_91513; ({ const Value t232024[] = {Value((-1.0))}; invoke(t232023, NM(6), SITE(148274), t232024, uint32_t(1)); }); }), NM(0), SITE(148275))); })) / 2.0))}; call(X_91493, undefined, t232022, uint32_t(1)); }); double y2_91515 = (num(g_91494) - (1.36 * num(k_91492))); double b2_91516 = ({ double t232029 = ((({ Value t232028 = get(({ const Value t232026 = l_91513; ({ const Value t232027[] = {Value((-1.0))}; invoke(t232026, NM(6), SITE(148276), t232027, uint32_t(1)); }); }), NM(0), SITE(148277)); (num(t232028) - num(get(element(l_91513, 0.0), NM(0), SITE(148278)))); }) / 2.0) * num(k_91492)); (t232029 + (0.16 * num(k_91492))); });
(void)f16193(Value(function(w16195, "", 0, {x_91490, m3_91514, Value(y2_91515), k_91492, Value(shake_91499)}, 2)), (r_91501 * 1.3), x_91490, k_91492);
(void)({ const Value t232030 = TX(3634); set(x_91490, NM(49), t232030, SITE(148279)); t232030; });
(void)({ const Value t232031 = G.INK8_4221; set(x_91490, NM(140), t232031, SITE(148280)); t232031; });
(void)({ const double t232032 = 1.0; set(x_91490, NM(144), Value(t232032), SITE(148281)); t232032; });
(void)({ const Value t232033 = x_91490; invoke(t232033, NM(141), SITE(148282), nullptr, uint32_t(0)); });
(void)({ const Value t232034 = x_91490; ({ const Value t232035[] = {Value((num(m3_91514) - b2_91516)), Value(y2_91515)}; invoke(t232034, NM(148), SITE(148283), t232035, uint32_t(2)); }); });
(void)({ const Value t232036 = x_91490; ({ const Value t232037[] = {Value((num(m3_91514) - b2_91516)), Value((y2_91515 - (0.06 * num(k_91492))))}; invoke(t232036, NM(147), SITE(148284), t232037, uint32_t(2)); }); });
(void)({ const Value t232038 = x_91490; ({ const Value t232039[] = {Value((num(m3_91514) - (0.14 * num(k_91492)))), Value((y2_91515 - (0.36 * num(k_91492))))}; invoke(t232038, NM(147), SITE(148285), t232039, uint32_t(2)); }); });
(void)({ const Value t232040 = x_91490; ({ const Value t232041[] = {add(m3_91514, Value((0.14 * num(k_91492)))), Value((y2_91515 - (0.36 * num(k_91492))))}; invoke(t232040, NM(147), SITE(148286), t232041, uint32_t(2)); }); });
(void)({ const Value t232042 = x_91490; ({ const Value t232043[] = {add(m3_91514, Value(b2_91516)), Value((y2_91515 - (0.06 * num(k_91492))))}; invoke(t232042, NM(147), SITE(148287), t232043, uint32_t(2)); }); });
(void)({ const Value t232044 = x_91490; ({ const Value t232045[] = {add(m3_91514, Value(b2_91516)), Value(y2_91515)}; invoke(t232044, NM(147), SITE(148288), t232045, uint32_t(2)); }); });
(void)({ const Value t232046 = x_91490; invoke(t232046, NM(146), SITE(148289), nullptr, uint32_t(0)); });
(void)({ const Value t232047 = x_91490; invoke(t232047, NM(143), SITE(148290), nullptr, uint32_t(0)); });
(void)({ const Value t232048 = x_91490; invoke(t232048, NM(145), SITE(148291), nullptr, uint32_t(0)); });
(void)({ const Value t232049 = TX(13723); set(x_91490, NM(49), t232049, SITE(148292)); t232049; });
(void)({ const Value t232050 = x_91490; ({ const Value t232051[] = {Value((num(m3_91514) - b2_91516)), Value((y2_91515 - (0.06 * num(k_91492)))), Value((2.0 * b2_91516)), Value((0.06 * num(k_91492)))}; invoke(t232050, NM(243), SITE(148293), t232051, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_91498), before2_91491)) {
return undefined;
}
if (side7_91498) {
{
double d_91517 = (({ Value t232052 = get(E2_91496, NM(0), SITE(148294)); less(t232052, add(get(element(get(A3_91495, NM(557), SITE(148295)), 0.0), NM(108), SITE(148296)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_91518 = ({ Value t232054 = ({ const Value t232053[] = {get(E2_91496, NM(0), SITE(148297))}; call(X_91493, undefined, t232053, uint32_t(1)); }); (num(t232054) - ((0.1 * d_91517) * num(k_91492))); }); double y2_91519 = (num(g_91494) - (num(get(E2_91496, NM(33), SITE(148298))) * num(k_91492)));
(void)f16193(Value(function(w16196, "", 0, {x_91490, Value(a3_91518), Value(d_91517), k_91492, Value(y2_91519), Value(shake_91499), g_91494}, 2)), (r_91501 * 0.85), x_91490, k_91492);
(void)f16194(Value(a3_91518), y2_91519, ((d_91517 > 0.0) ? 0.0 : M_PI), x_91490, k_91492, r_91501);
(void)({ const Value t232055 = TX(13326); set(x_91490, NM(49), t232055, SITE(148299)); t232055; });
(void)({ const Value t232056 = G.INK8_4221; set(x_91490, NM(140), t232056, SITE(148300)); t232056; });
(void)({ const Value t232057 = x_91490; invoke(t232057, NM(141), SITE(148301), nullptr, uint32_t(0)); });
(void)({ const Value t232058 = x_91490; ({ const Value t232059[] = {Value((a3_91518 - (((d_91517 > 0.0) ? 0.5 : (-0.22)) * num(k_91492)))), Value((num(g_91494) - (0.05 * num(k_91492)))), Value((0.28 * num(k_91492))), Value((0.06 * num(k_91492)))}; invoke(t232058, NM(235), SITE(148302), t232059, uint32_t(4)); }); });
(void)({ const Value t232060 = x_91490; invoke(t232060, NM(143), SITE(148303), nullptr, uint32_t(0)); });
(void)({ const Value t232061 = x_91490; invoke(t232061, NM(145), SITE(148304), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_91497) {
{
Value a3_91520 = ({ const Value t232062[] = {get(E2_91496, NM(0), SITE(148305))}; call(X_91493, undefined, t232062, uint32_t(1)); }); double y2_91521 = (num(g_91494) - (num(add(get(E2_91496, NM(33), SITE(148306)), Value(0.14))) * num(k_91492)));
(void)f16193(Value(function(w16197, "", 0, {x_91490, a3_91520, Value(y2_91521), k_91492, Value(shake_91499)}, 2)), (r_91501 * 1.3), x_91490, k_91492);
(void)f16194(a3_91520, y2_91521, ((-M_PI) / 2.0), x_91490, k_91492, r_91501);
return undefined;
}
}
double a2_91503 = ({ Value t232065 = ({ const Value t232063[] = {Value(({ Value t232064 = get(E2_91496, NM(0), SITE(148307)); Jmin(num(t232064), num(get(A3_91495, NM(514), SITE(148308)))); }))}; call(X_91493, undefined, t232063, uint32_t(1)); }); (num(t232065) - (0.1 * num(k_91492))); }); double y_91504 = (num(g_91494) - (num(get(E2_91496, NM(33), SITE(148309))) * num(k_91492))); double b_91505 = (a2_91503 - (0.72 * num(k_91492)));
(void)f16193(Value(function(w16198, "", 0, {x_91490, Value(a2_91503), k_91492, Value(y_91504), Value(b_91505), Value(shake_91499)}, 2)), r_91501, x_91490, k_91492);
(void)({ const Value t232066 = G.STEEL9_4224; set(x_91490, NM(140), t232066, SITE(148310)); t232066; });
(void)({ const double t232067 = Jmax(1.2, (0.035 * num(k_91492))); set(x_91490, NM(144), Value(t232067), SITE(148311)); t232067; });
(void)({ const Value t232068 = x_91490; invoke(t232068, NM(141), SITE(148312), nullptr, uint32_t(0)); });
(void)({ const Value t232069 = x_91490; ({ const Value t232070[] = {Value((a2_91503 - (0.17 * num(k_91492)))), Value((y_91504 + (0.05 * num(k_91492))))}; invoke(t232069, NM(148), SITE(148313), t232070, uint32_t(2)); }); });
(void)({ const Value t232071 = x_91490; ({ const Value t232072[] = {Value((a2_91503 - (0.17 * num(k_91492)))), Value((num(g_91494) - 1.0))}; invoke(t232071, NM(147), SITE(148314), t232072, uint32_t(2)); }); });
(void)({ const Value t232073 = x_91490; ({ const Value t232074[] = {Value((a2_91503 - (0.32 * num(k_91492)))), Value((num(g_91494) - 1.0))}; invoke(t232073, NM(148), SITE(148315), t232074, uint32_t(2)); }); });
(void)({ const Value t232075 = x_91490; ({ const Value t232076[] = {Value((a2_91503 - (0.02 * num(k_91492)))), Value((num(g_91494) - 1.0))}; invoke(t232075, NM(147), SITE(148316), t232076, uint32_t(2)); }); });
(void)({ const Value t232077 = x_91490; invoke(t232077, NM(145), SITE(148317), nullptr, uint32_t(0)); });
(void)f16194(Value(a2_91503), y_91504, 0.0, x_91490, k_91492, r_91501);
return undefined;
}
// function 141132
Value w16263(const Call& c) { (void)c;     Value a2_91895 = c[0]; Value b_91896 = c[1]; 
return Value(({ Value t233159 = element(b_91896, 1.0); (num(t233159) - num(element(a2_91895, 1.0))); }));
}
// X 141222
Value f16281(Value q2_92022, Value box10_92007, Value K_92005, Value s2_92009, Value k_92010) { 
return ({ Value t233377 = ({ Value t233376 = get(box10_92007, NM(0), SITE(149423)); add(t233376, Value(({ Value t233375 = get(box10_92007, NM(30), SITE(149424)); (num(t233375) * num(get(K_92005, NM(6), SITE(149425)))); }))); }); add(t233377, Value(((num(q2_92022) - num(s2_92009)) * num(k_92010)))); });
}
// slope 141952
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_92295 = c[0]; 
Value q2_92296 = get(self, NM(737), SITE(150325)); double dt_92297 = (truthy(q2_92296) ? ({ Value t234206 = get(self, NM(105), SITE(150326)); (num(t234206) - num(get(q2_92296, NM(104), SITE(150327)))); }) : 9.0);
if ((((!truthy(q2_92296) || (dt_92297 < 0.0)) || (dt_92297 > 2.0)) || (std::fabs((num(g_92295) - num(get(q2_92296, NM(201), SITE(150328))))) > 6.0))) {
return get(({ const Value t234207 = made(SHAPE(2267), {g_92295, get(self, NM(105), SITE(150329)), g_92295, get(self, NM(105), SITE(150330))}); set(self, NM(737), t234207, SITE(150331)); t234207; }), NM(303), SITE(150332));
}
(void)({ const Value t234208 = q2_92296; const Value t234210 = get(t234208, NM(201), SITE(150333)); const Value t234211 = add(t234210, Value(((num(g_92295) - num(get(q2_92296, NM(201), SITE(150334)))) * (1.0 - std::exp(((-dt_92297) / 0.5)))))); set(t234208, NM(201), t234211, SITE(150335)); t234211; });
(void)({ const Value t234212 = get(self, NM(105), SITE(150336)); set(q2_92296, NM(104), t234212, SITE(150337)); t234212; });
if ((({ Value t234213 = get(self, NM(105), SITE(150338)); (num(t234213) - num(get(q2_92296, NM(6), SITE(150339)))); }) > 0.5)) {
{
(void)({ const Value t234214 = get(self, NM(105), SITE(150340)); set(q2_92296, NM(6), t234214, SITE(150341)); t234214; });
if ((std::fabs(({ Value t234215 = get(q2_92296, NM(201), SITE(150342)); (num(t234215) - num(get(q2_92296, NM(303), SITE(150343)))); })) > 0.07)) {
(void)({ const Value t234216 = get(q2_92296, NM(201), SITE(150344)); set(q2_92296, NM(303), t234216, SITE(150345)); t234216; });
}
}
}
return get(q2_92296, NM(303), SITE(150346));
}
// kindsFor 143928
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value i_92869 = c[0]; 
return ({ const Value t235980 = ({ Value t235979 = made(SHAPE(2296), {listed({TX(2808)}), listed({TX(2808), TX(2821)}), listed({TX(2421), TX(2825)})}); element(t235979, get(element(G.CARS4_4344, i_92869), NM(9), SITE(152226))); }); truthy(t235980) ? t235980 : listed({TX(2808), TX(2821), TX(2421), TX(2825)}); });
}
// faultCost 143946
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value x_92873 = c[0]; Value b_92874 = c[1]; 
return Value(({ double t235993 = ({ Value t235989 = get(({ Value t235986 = G.FAULTS_4360; element(t235986, get(x_92873, NM(166), SITE(152230))); }), NM(505), SITE(152231)); (num(t235989) * num(({ const Value t235988 = element(b_92874, get(({ Value t235987 = G.FAULTS_4360; element(t235987, get(x_92873, NM(166), SITE(152232))); }), NM(1736), SITE(152233))); truthy(t235988) ? t235988 : Value(0.0); }))); }); (t235993 * num((truthy(({ const Value t235991 = G.ONCE2_4363; ({ const Value t235992[] = {get(x_92873, NM(166), SITE(152234))}; invoke(t235991, NM(249), SITE(152235), t235992, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t235990[] = {x_92873}; call(G.grown_4362, undefined, t235990, uint32_t(1)); })))); }));
}
// note 144032
Value w16531(const Call& c) { (void)c;     Value s2_92888 = c[0]; Value text2_92889 = c[1]; Value t236019 = c[2]; if (t236019.undef()) t236019 = TX(26); Value tone3_92890 = t236019; 
(void)({ const Value t236020 = get(s2_92888, NM(1936), SITE(152257)); ({ const Value t236021[] = {made(SHAPE(2298), {get(s2_92888, NM(374), SITE(152258)), get(s2_92888, NM(1826), SITE(152259)), text2_92889, tone3_92890})}; invoke(t236020, NM(5), SITE(152260), t236021, uint32_t(1)); }); });
if (less(lengthOf(get(s2_92888, NM(1936), SITE(152261)), SITE(152262)), Value(900.0), 1)) {
(void)({ const Value t236022 = get(s2_92888, NM(1936), SITE(152263)); invoke(t236022, NM(208), SITE(152264), nullptr, uint32_t(0)); });
}
return undefined;
}
// mid6 144148
Value f16563(Value l2_92957) { 
return ({ Value t236149 = ({ const Value t236147 = ({ Arr* t236146 = array(1); spread(t236146, l2_92957); Value{t236146}; }); ({ const Value t236148[] = {Value(function(w16564, "", 2, {}, 2))}; invoke(t236147, NM(21), SITE(152359), t236148, uint32_t(1)); }); }); element(t236149, std::floor(((num(lengthOf(l2_92957, SITE(152360))) - 1.0) / 2.0))); });
}
// bank 146814
Value w16987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93766 = c[0]; 
Value bad_93767 = ({ const Value t239005[] = {s2_93766}; call(G.hopeless_4502, undefined, t239005, uint32_t(1)); });
return made(SHAPE(2384), {TX(2817), TX(3396), glue({(truthy(get(s2_93766, NM(1887), SITE(154941))) ? glue({TX(14570), ({ const Value t239006[] = {get(get(s2_93766, NM(1887), SITE(154937)), NM(37), SITE(154938))}; call(G.money_4333, undefined, t239006, uint32_t(1)); }), TX(14571), ({ const Value t239007[] = {({ const Value t239008[] = {get(s2_93766, NM(1887), SITE(154939))}; call(G.weekly_4505, undefined, t239008, uint32_t(1)); })}; call(G.money_4333, undefined, t239007, uint32_t(1)); }), TX(14572)}) : (less(get(s2_93766, NM(864), SITE(154940)), Value(0.0), 0) ? TX(14573) : TX(14574)))}), G.SCREENS_4553, ({ Arr* t239009 = array(3); spread(t239009, ({ const Value t239010[] = {s2_93766}; call(G.base8_4554, undefined, t239010, uint32_t(1)); })); t239009->push(listed({TX(14575), ({ const Value t239011[] = {({ const Value t239012[] = {({ const Value t239013 = get(s2_93766, NM(1375), SITE(154942)); ({ const Value t239014[] = {G.worth_6244}; invoke(t239013, NM(41), SITE(154943), t239014, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t239012, uint32_t(1)); })}; call(G.money_4333, undefined, t239011, uint32_t(1)); })})); spread(t239009, ({ const Value t239019 = ({ const Value t239017 = ({ const Value t239015 = global(NM(2), SITE(154944)); ({ const Value t239016[] = {get(s2_93766, NM(1875), SITE(154945))}; invoke(t239015, NM(3), SITE(154946), t239016, uint32_t(1)); }); }); ({ const Value t239018[] = {Value(function(w16988, "", 1, {}, 2))}; invoke(t239017, NM(4), SITE(154947), t239018, uint32_t(1)); }); }); ({ const Value t239020[] = {Value(function(w16989, "", 1, {}, 2))}; invoke(t239019, NM(41), SITE(154948), t239020, uint32_t(1)); }); })); Value{t239009}; }), listed({made(SHAPE(679), {TX(14576), (less(get(s2_93766, NM(864), SITE(154949)), Value(0.0), 0) ? TX(14577) : TX(26)), ({ Arr* t239021 = array(4); spread(t239021, (less(get(s2_93766, NM(864), SITE(154954)), Value(0.0), 0) ? listed({({ const Value t239022[] = {TX(14578), listed({TX(14579)}), made(SHAPE(2385), {Value(((-num(get(s2_93766, NM(864), SITE(154950)))) + 500.0)), glue({TX(14580), ({ const Value t239023[] = {({ Value t239028 = ({ const Value t239027 = ({ Value t239025; t239025 = ({ const Value t239026 = get(s2_93766, NM(1887), SITE(154951)); if (t239026.none()) goto L239024; get(t239026, NM(37), SITE(154952)); }); L239024: t239025; }); truthy(t239027) ? t239027 : Value(0.0); }); add(t239028, Value((((-num(get(s2_93766, NM(864), SITE(154953)))) + 500.0) * 1.12))); })}; call(G.money_4333, undefined, t239023, uint32_t(1)); }), TX(2645)}), Value(true)})}; call(G.ch_4550, undefined, t239022, uint32_t(3)); })}) : Value(array()))); spread(t239021, (truthy(({ const Value t239035 = get(s2_93766, NM(1887), SITE(154960)); !truthy(t239035) ? t239035 : Value(less(get(s2_93766, NM(864), SITE(154961)), Value(0.0), 1)); })) ? ({ const Value t239033 = ({ const Value t239031 = ({ Arr* t239029 = array(1); spread(t239029, ({ const Value t239030[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_93766, NM(1887), SITE(154955)), NM(37), SITE(154956)))))})}; construct(global(NM(433), SITE(154957)), t239030, uint32_t(1)); })); Value{t239029}; }); ({ const Value t239032[] = {Value(function(w16990, "", 1, {s2_93766}, 2))}; invoke(t239031, NM(4), SITE(154958), t239032, uint32_t(1)); }); }); ({ const Value t239034[] = {Value(function(w16991, "", 1, {s2_93766}, 2))}; invoke(t239033, NM(41), SITE(154959), t239034, uint32_t(1)); }); }) : Value(array()))); spread(t239021, (truthy(({ const Value t239039 = get(s2_93766, NM(1887), SITE(154963)); truthy(t239039) ? t239039 : Value(less(get(s2_93766, NM(864), SITE(154964)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t239037 = ({ const Value t239036[] = {s2_93766}; call(G.loanSizes_4506, undefined, t239036, uint32_t(1)); }); ({ const Value t239038[] = {Value(function(w16992, "", 1, {s2_93766}, 2))}; invoke(t239037, NM(41), SITE(154962), t239038, uint32_t(1)); }); }))); spread(t239021, (truthy(bad_93767) ? listed({({ const Value t239040[] = {TX(14581), listed({TX(2832)}), made(SHAPE(681), {TX(14582)})}; call(G.ch_4550, undefined, t239040, uint32_t(3)); })}) : Value(array()))); Value{t239021}; })}), made(SHAPE(679), {TX(14583), glue({(({ Value t239042 = get(s2_93766, NM(1929), SITE(154969)); less(t239042, ({ const Value t239041[] = {s2_93766}; call(G.stamp2_4429, undefined, t239041, uint32_t(1)); }), 1); }) ? TX(14584) : (truthy(get(s2_93766, NM(1927), SITE(154968))) ? glue({get(s2_93766, NM(1928), SITE(154965)), TX(14585), (less(get(s2_93766, NM(1928), SITE(154966)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14586), Value(Jround(((Jpow(1.45, num(get(s2_93766, NM(1927), SITE(154967)))) - 1.0) * 100.0))), TX(14587)}) : TX(14588)))}), Value(array())}), made(SHAPE(704), {Value(1.0), TX(14589), ({ Value t239043 = G.LEVELNAME_4378; element(t239043, get(s2_93766, NM(401), SITE(154970))); }), TX(14590), ({ const Value t239044 = G.LEVELNAME_4378; ({ const Value t239045[] = {Value(function(w16993, "", 2, {s2_93766}, 2))}; invoke(t239044, NM(41), SITE(154971), t239045, uint32_t(1)); }); })})})});
}
// first 147083
Value w17039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93887 = c[0]; 
Value d_93888 = ({ const Value t239410 = self; ({ const Value t239411[] = {run9_93887}; invoke(t239410, NM(835), SITE(155468), t239411, uint32_t(1)); }); });
return ((std::fabs(num(d_93888)) < 0.05) ? TX(26) : (less(d_93888, Value(0.0), 1) ? glue({TX(14618), ({ const Value t239412 = d_93888; ({ const Value t239413[] = {Value(2.0)}; invoke(t239412, NM(157), SITE(155469), t239413, uint32_t(1)); }); }), TX(14619)}) : glue({TX(14620), ({ const Value t239414 = Value((-num(d_93888))); ({ const Value t239415[] = {Value(2.0)}; invoke(t239414, NM(157), SITE(155470), t239415, uint32_t(1)); }); }), TX(14619)})));
}
// pumping 147815
Value w17111(const Call& c) { (void)c;     Value t_94043 = c[0]; Value s2_94044 = c[1]; 
return (({ Value t239767 = get(s2_94044, NM(859), SITE(155932)); !equal(t239767, ({ 0.0; undefined; })); }) ? get(s2_94044, NM(859), SITE(155931)) : Value((Jmod(num(t_94043), 53.0) > 43.0)));
}
// function 149195
Value w17290(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94479 = c.fn->held_()[0];  Value p_94480 = c[0]; 
return ({ const Value t240917[] = {p_94480, get(c2_94479, NM(104), SITE(156817)), get(c2_94479, NM(64), SITE(156818))}; call(G.stove_4656, undefined, t240917, uint32_t(3)); });
}
// function 149599
Value w17380(const Call& c) { (void)c;     Value c2_94717 = c[0]; 
return ({ const Value t241508 = get(c2_94717, NM(957), SITE(157281)); truthy(t241508) ? t241508 : get(get(c2_94717, NM(404), SITE(157282)), NM(1114), SITE(157283)); });
}
// function 149607
Value w17385(const Call& c) { (void)c;      
return Value(1.0);
}
// LIVE 149622
Value w17394(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_4756;
}
// key 149655
Value w17422(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4712;
}
// screen4 151666
Value w17676(const Call& c) { Globals& G = *now_; (void)c;     Value G15_95387 = c[0]; 
return ({ const Value t243462 = G.screens_4790; const Value t243463 = get(G15_95387, NM(92), SITE(158623)); Value t243461 = element(t243462, t243463); if (!truthy(t243461)) { t243461 = ({ const Value t243464 = Value(function(w17677, "", 0, {G15_95387}, 2)); call(t243464, undefined, nullptr, uint32_t(0)); }); put(t243462, t243463, t243461); } t243461; });
}
// fell 151697
Value w17700(const Call& c) { Globals& G = *now_; (void)c;     Value d_95434 = c[0]; 
return made(SHAPE(2447), {glue({(equal(get(d_95434, NM(117), SITE(158681)), TX(4125)) ? TX(15096) : ({ const Value t243559 = get(({ Value t243558 = G.DOOMED_164; element(t243558, get(d_95434, NM(117), SITE(158678))); }), NM(122), SITE(158679)); ({ const Value t243560[] = {regex(TX(15097), ""), TX(1508)}; invoke(t243559, NM(1515), SITE(158680), t243560, uint32_t(2)); }); })), TX(15098)}), (equal(get(d_95434, NM(2138), SITE(158685)), TX(2752)) ? listed({({ Obj* t243561 = object(6); copyInto(t243561, d_95434); t243561->put(NM(398), TX(2185)); t243561->put(NM(909), TX(3112)); t243561->put(NM(82), ({ const Value t243562 = get(d_95434, NM(82), SITE(158682)); !t243562.none() ? t243562 : Value(14.0); })); t243561->put(NM(468), Value(0.0)); t243561->put(NM(869), Value(function(w17701, "play", 1, {d_95434}, 2))); Value{t243561}; })}) : (equal(get(d_95434, NM(2138), SITE(158684)), TX(2631)) ? listed({({ Obj* t243563 = object(6); copyInto(t243563, d_95434); t243563->put(NM(398), TX(2185)); t243563->put(NM(909), TX(15099)); t243563->put(NM(82), Value(15.0)); t243563->put(NM(468), Value(0.0)); t243563->put(NM(869), Value(function(w17702, "play", 1, {d_95434}, 2))); Value{t243563}; })}) : listed({({ Obj* t243564 = object(5); copyInto(t243564, d_95434); t243564->put(NM(398), (equal(get(d_95434, NM(2138), SITE(158683)), TX(2577)) ? TX(2732) : TX(2185))); t243564->put(NM(909), TX(3093)); t243564->put(NM(82), Value(15.0)); t243564->put(NM(869), Value(function(w17703, "play", 1, {d_95434}, 2))); Value{t243564}; })})))});
}
// play 151697
Value w17703(const Call& c) { (void)c;   const Value d_95434 = c.fn->held_()[0];  Value c2_95437 = c[0]; 
return f5291(c2_95437, d_95434);
}
// bow3 152217
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value p_95519 = c[0]; Value t243714 = c[1]; if (t243714.undef()) t243714 = Value(1.0); Value s2_95520 = t243714; 
for (Walk t243715(listed({Value((-1.0)), Value(1.0)})); t243715.next();) { Value d_95521 = t243715.now();
{
(void)({ const Value t243716 = p_95519; ({ const Value t243717[] = {glue({TX(1697), Value(((num(d_95521) * 0.07) * num(s2_95520))), TX(190), Value((0.09 * num(s2_95520))), TX(190), Value(((num(d_95521) * 0.13) * num(s2_95520))), TX(190), Value((0.05 * num(s2_95520))), TX(1507), Value(((num(d_95521) * 0.14) * num(s2_95520))), TX(190), Value(((-0.03) * num(s2_95520))), TX(15121)}), TX(15027), G.INK14_4772, Value(0.005)}; invoke(t243716, NM(766), SITE(158766), t243717, uint32_t(4)); }); });
(void)({ const Value t243718 = p_95519; ({ const Value t243719[] = {glue({TX(1697), Value(((num(d_95521) * 0.03) * num(s2_95520))), TX(190), Value(((-0.08) * num(s2_95520))), TX(190), Value(((num(d_95521) * 0.08) * num(s2_95520))), TX(190), Value(((-0.13) * num(s2_95520))), TX(1878), Value(((num(d_95521) * 0.045) * num(s2_95520))), TX(190), Value(((-0.14) * num(s2_95520))), TX(1507), Value(((num(d_95521) * 0.01) * num(s2_95520))), TX(190), Value(((-0.07) * num(s2_95520))), TX(15121)}), TX(15122), G.INK14_4772, Value(0.004)}; invoke(t243718, NM(766), SITE(158767), t243719, uint32_t(4)); }); });
}
}
(void)({ const Value t243720 = p_95519; ({ const Value t243721[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_95520))), TX(15123), G.INK14_4772, Value(0.004)}; invoke(t243720, NM(94), SITE(158768), t243721, uint32_t(6)); }); });
return undefined;
}
// function 152850
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value t_95608 = c[0]; 
return Value(less(t_95608, Value(G.HALF7_4846), 1));
}
// about 153150
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value who4_95627 = c[0]; Value when_95628 = c[1]; 
return ({ const Value t243849 = ({ const Value t243847 = G.LINES6_4851; ({ const Value t243848[] = {Value(function(w17774, "", 1, {who4_95627, when_95628}, 2))}; invoke(t243847, NM(4), SITE(158865), t243848, uint32_t(1)); }); }); ({ const Value t243850[] = {Value(function(w17775, "", 1, {}, 2))}; invoke(t243849, NM(41), SITE(158866), t243850, uint32_t(1)); }); });
}
// function 153313
Value w17821(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95745 = c[0]; 
const Value t244103 = c2_95745; needObject(t244103); Value P14_95746 = get(t244103, NM(614), SITE(159076)); Value G15_95747 = get(t244103, NM(404), SITE(159077)); double d_95748 = (truthy(get(G15_95747, NM(530), SITE(159078))) ? (-1.0) : 1.0); double x_95749 = (truthy(get(G15_95747, NM(530), SITE(159083))) ? ({ double t244104 = (num(get(G15_95747, NM(1842), SITE(159079))) - 0.55); Jmax(t244104, num(get(P14_95746, NM(426), SITE(159080)))); }) : ({ double t244105 = (num(get(G15_95747, NM(512), SITE(159081))) - 0.15); Jmin(t244105, num(add(get(G15_95747, NM(1842), SITE(159082)), Value(0.62)))); })); Value w_95750 = ({ const Value t244106[] = {TX(2730), get(P14_95746, NM(426), SITE(159084))}; construct(G.Way2_4614, t244106, uint32_t(2)); });
(void)({ const Value t244109 = ({ const Value t244107 = w_95750; ({ const Value t244108[] = {Value(x_95749)}; invoke(t244107, NM(898), SITE(159085), t244108, uint32_t(1)); }); }); ({ const Value t244110[] = {Value((-d_95748))}; invoke(t244109, NM(625), SITE(159086), t244110, uint32_t(1)); }); });
Value t0_95751 = get(w_95750, NM(104), SITE(159087));
(void)({ const Value t244119 = ({ const Value t244117 = ({ const Value t244115 = ({ const Value t244113 = ({ const Value t244111 = w_95750; ({ const Value t244112[] = {TX(1100), Value(2.6), made(SHAPE(840), {made(SHAPE(936), {Value(0.62)})})}; invoke(t244111, NM(902), SITE(159088), t244112, uint32_t(3)); }); }); ({ const Value t244114[] = {TX(916), Value(1.8), made(SHAPE(840), {made(SHAPE(936), {Value(0.1)})})}; invoke(t244113, NM(902), SITE(159089), t244114, uint32_t(3)); }); }); ({ const Value t244116[] = {TX(978), Value(1.8)}; invoke(t244115, NM(902), SITE(159090), t244116, uint32_t(2)); }); }); ({ const Value t244118[] = {get(P14_95746, NM(426), SITE(159091))}; invoke(t244117, NM(898), SITE(159092), t244118, uint32_t(1)); }); }); invoke(t244119, NM(65), SITE(159093), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95750, NM(104), SITE(159094)), listed({listed({add(t0_95751, Value(2.9)), TX(2730), TX(15136)})}), listed({listed({add(t0_95751, Value(2.7)), TX(3682), Value(0.0), Value(0.6)})}), Value(function(w17822, "at", 1, {w_95750, t0_95751}, 2))});
}
// function 153335
Value w17831(const Call& c) { (void)c;   const Value t_95771 = c.fn->held_()[0]; const Value t0_95769 = c.fn->held_()[1]; const double x_95767 = num(c.fn->held_()[2]);  Value p_95772 = c[0]; 
double u_95773 = std::fabs(std::sin(((num(t_95771) - num(t0_95769)) * 3.4)));
(void)({ const Value t244166 = p_95772; ({ const Value t244167[] = {listed({listed({Value((x_95767 + 0.14)), Value(1.9)}), listed({Value((x_95767 + 0.22)), Value((2.55 + (0.12 * u_95773)))})}), TX(2542), Value(0.028)}; invoke(t244166, NM(223), SITE(159128), t244167, uint32_t(3)); }); });
(void)({ const Value t244168 = p_95772; ({ const Value t244169[] = {listed({listed({Value((x_95767 + 0.14)), Value((2.55 + (0.12 * u_95773)))}), listed({Value((x_95767 + 0.32)), Value((2.55 + (0.12 * u_95773)))}), listed({Value((x_95767 + 0.3)), Value((2.72 + (0.12 * u_95773)))}), listed({Value((x_95767 + 0.16)), Value((2.72 + (0.12 * u_95773)))})}), TX(15140)}; invoke(t244168, NM(584), SITE(159129), t244169, uint32_t(2)); }); });
return undefined;
}
// function 153490
Value w17872(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95904 = c[0]; 
const Value t244536 = c2_95904; needObject(t244536); Value P14_95905 = get(t244536, NM(614), SITE(159418)); Value x_95906 = add(get(get(get(P14_95905, NM(6), SITE(159419)), NM(2943), SITE(159420)), NM(0), SITE(159421)), Value(0.62)); Value w_95907 = ({ const Value t244537[] = {TX(2732), get(P14_95905, NM(426), SITE(159422)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244537, uint32_t(3)); });
(void)({ const Value t244540 = ({ const Value t244538 = w_95907; ({ const Value t244539[] = {x_95906, Value(1.1)}; invoke(t244538, NM(898), SITE(159423), t244539, uint32_t(2)); }); }); ({ const Value t244541[] = {Value((-1.0))}; invoke(t244540, NM(625), SITE(159424), t244541, uint32_t(1)); }); });
Value t0_95908 = get(w_95907, NM(104), SITE(159425));
(void)({ const Value t244546 = ({ const Value t244544 = ({ const Value t244542 = w_95907; ({ const Value t244543[] = {TX(647), Value(3.2), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t244542, NM(902), SITE(159426), t244543, uint32_t(3)); }); }); ({ const Value t244545[] = {get(P14_95905, NM(426), SITE(159427)), Value(1.1)}; invoke(t244544, NM(898), SITE(159428), t244545, uint32_t(2)); }); }); invoke(t244546, NM(65), SITE(159429), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95907, NM(104), SITE(159430)), listed({listed({add(t0_95908, Value(1.4)), TX(2732), TX(15160)})}), listed({listed({t0_95908, TX(1194), Value(0.0), Value(0.75), add(t0_95908, Value(3.2))})}), Value(function(w17873, "at", 1, {w_95907, t0_95908, x_95906}, 2))});
}
// function 153540
Value w17890(const Call& c) { (void)c;     Value c2_95948 = c[0]; 
return Value((less(get(c2_95948, NM(82), SITE(159490)), Value(1.0), 3) && less(get(c2_95948, NM(82), SITE(159491)), Value(4.0), 0)));
}
// duck 153997
Value w17946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4879, NM(81), SITE(159812)), NM(160), SITE(159813))) ? ({ const Value t244977[] = {Value(G.UNDER2_4888)}; call(G.db4_4884, undefined, t244977, uint32_t(1)); }) : Value(1.0));
}
// function 154259
Value w17979(const Call& c) { (void)c;      
return Value(0.22);
}
// function 154945
Value w18100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t246690 = get(self, NM(337), SITE(161500)); ({ const Value t246689 = Value(object()); set(t246690, NM(3777), t246689, SITE(161501)); t246689; }); });
return undefined;
}
// function 154954
Value w18103(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96533 = c[0]; 
(void)({ const Value t246702 = e_96533; invoke(t246702, NM(3380), SITE(161507), nullptr, uint32_t(0)); });
if (truthy(get(e_96533, NM(1068), SITE(161508)))) {
{
Value r_96534 = ({ const Value t246703 = get(self, NM(110), SITE(161509)); invoke(t246703, NM(36), SITE(161510), nullptr, uint32_t(0)); });
(void)({ const Value t246704 = get(self, NM(337), SITE(161511)); ({ const Value t246705[] = {Value(({ Value t246706 = get(e_96533, NM(2426), SITE(161512)); (num(t246706) - num(get(r_96534, NM(37), SITE(161513)))); })), Value(({ Value t246707 = get(e_96533, NM(2250), SITE(161514)); (num(t246707) - num(get(r_96534, NM(38), SITE(161515)))); }))}; invoke(t246704, NM(3801), SITE(161516), t246705, uint32_t(2)); }); });
}
} else {
(void)({ const Value t246708 = get(self, NM(337), SITE(161517)); invoke(t246708, NM(474), SITE(161518), nullptr, uint32_t(0)); });
}
(void)({ const bool t246709 = true; set(self, NM(1254), Value(t246709), SITE(161519)); t246709; });
(void)({ const Value t246710 = self; invoke(t246710, NM(1880), SITE(161520), nullptr, uint32_t(0)); });
return undefined;
}
// function 155003
Value w18116(const Call& c) { (void)c;   const Value next3_96555 = c.fn->held_()[0];  Value c3_96566 = c[0]; 
return Value((!truthy(get(c3_96566, NM(1878), SITE(161653))) && !truthy(({ const Value t246836 = get(next3_96555, NM(1375), SITE(161654)); ({ const Value t246837[] = {Value(function(w18117, "", 1, {c3_96566}, 2))}; invoke(t246836, NM(8), SITE(161655), t246837, uint32_t(1)); }); }))));
}
// play 155019
Value w18122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_96572 = c[0]; Value id_96573 = c[1]; Value room7_96574 = c[2]; Value act5_96575 = c[3]; Value o_96576 = c[4]; 
return ({ const Value t246846 = global(NM(2), SITE(161663)); ({ const Value t246847[] = {Value(function(w18123, "", 0, {room7_96574, next3_96572, id_96573, act5_96575, o_96576, self}, 2)), made(SHAPE(2518), {Value(num(id_96573)), room7_96574, act5_96575, o_96576})}; invoke(t246846, NM(406), SITE(161664), t246847, uint32_t(2)); }); });
}
// outside 157096
Value w18400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97548 = c[0]; Value V3_97549 = c[1]; Value t_97550 = c[2]; 
const Value t249442 = self; needObject(t249442); Value x_97551 = get(t249442, NM(0), SITE(163635)); Value L2_97552 = get(t249442, NM(154), SITE(163636)); Value d_97553 = get(t249442, NM(766), SITE(163637)); Value q2_97554 = element(G.PLACES7_5018, id_97548); Value b_97555 = ({ const Value t249443 = self; ({ const Value t249444[] = {id_97548}; invoke(t249443, NM(3818), SITE(163638), t249444, uint32_t(1)); }); }); Value ran2_97556 = (equal(id_97548, TX(2807)) ? get(self, NM(2033), SITE(163639)) : Value(0.0)); Value c2_97557 = made(SHAPE(2553), {t_97550, get(self, NM(809), SITE(163640)), get(L2_97552, NM(150), SITE(163641)), get(self, NM(429), SITE(163642)), d_97553, ({ const bool t249445 = equal(id_97548, get(self, NM(81), SITE(163643))); !t249445 ? Value(t249445) : get(self, NM(3807), SITE(163644)); }), ({ const bool t249446 = (equal(id_97548, TX(2807)) && less(t_97550, Value(G.START3_4995), 1)); !t249446 ? Value(t249446) : get(self, NM(311), SITE(163645)); }), ran2_97556, ((equal(id_97548, TX(2807)) && less(t_97550, Value(G.START3_4995), 1)) ? get(self, NM(3808), SITE(163646)) : null)});
(void)({ const Value t249448 = ({ const Value t249447 = get(c2_97557, NM(311), SITE(163647)); !truthy(t249447) ? t249447 : Value(less(ran2_97556, Value(0.8), 1)); }); set(c2_97557, NM(81), t249448, SITE(163648)); t249448; });
if (equal(id_97548, TX(2807))) {
{
(void)({ const Value t249449 = get(self, NM(910), SITE(163649)); set(c2_97557, NM(910), t249449, SITE(163650)); t249449; });
}
}
if (equal(id_97548, get(self, NM(81), SITE(163651)))) {
(void)({ const Value t249450 = t_97550; set(self, NM(3810), t249450, SITE(163652)); t249450; });
}
Value cam_97558 = ({ const Value t249451 = q2_97554; ({ const Value t249452[] = {c2_97557}; invoke(t249451, NM(1326), SITE(163653), t249452, uint32_t(1)); }); }); double k_97559 = ({ double t249455 = ({ Value t249453 = get(L2_97552, NM(3816), SITE(163654)); (num(t249453) * num(get(cam_97558, NM(88), SITE(163655)))); }); (t249455 * num(({ const Value t249454[] = {get(L2_97552, NM(312), SITE(163656)), Value(1.0), get(get(self, NM(1326), SITE(163657)), NM(832), SITE(163658))}; call(G.mix35_5025, undefined, t249454, uint32_t(3)); }))); }); double X02_97560 = ({ Value t249457 = ({ Value t249456 = get(V3_97549, NM(0), SITE(163659)); add(t249456, Value((num(get(V3_97549, NM(30), SITE(163660))) / 2.0))); }); (num(t249457) - (num(get(cam_97558, NM(0), SITE(163661))) * k_97559)); }); double Y02_97561 = ({ Value t249461 = ({ Value t249458 = get(V3_97549, NM(33), SITE(163662)); add(t249458, get(V3_97549, NM(167), SITE(163663))); }); (num(t249461) - ({ Value t249460 = (truthy(get(self, NM(429), SITE(163668))) ? get(L2_97552, NM(3132), SITE(163664)) : ({ const Value t249459[] = {Value(1.0), get(L2_97552, NM(3132), SITE(163665)), get(get(self, NM(1326), SITE(163666)), NM(832), SITE(163667))}; call(G.mix35_5025, undefined, t249459, uint32_t(3)); })); (num(t249460) * num(get(L2_97552, NM(3816), SITE(163669)))); })); }); double vis_97562 = (num(get(V3_97549, NM(30), SITE(163670))) / k_97559);
(void)({ const Value t249462 = add(get(cam_97558, NM(0), SITE(163671)), Value((vis_97562 / 2.0))); set(c2_97557, NM(172), t249462, SITE(163672)); t249462; });
Value p_97563 = ({ const Value t249463[] = {x_97551, Value(k_97559)}; construct(G.Pen5_5021, t249463, uint32_t(2)); });
(void)({ const Value t249464 = TX(15303); set(x_97551, NM(49), t249464, SITE(163673)); t249464; });
(void)({ const Value t249465 = x_97551; ({ const Value t249466[] = {get(V3_97549, NM(0), SITE(163674)), get(V3_97549, NM(33), SITE(163675)), get(V3_97549, NM(30), SITE(163676)), get(V3_97549, NM(167), SITE(163677))}; invoke(t249465, NM(243), SITE(163678), t249466, uint32_t(4)); }); });
(void)({ const Value t249467 = x_97551; ({ const Value t249468[] = {get(b_97555, NM(110), SITE(163679)), Value((X02_97560 + (num(element(get(b_97555, NM(76), SITE(163680)), 0.0)) * k_97559))), Value((Y02_97561 - (num(get(b_97555, NM(600), SITE(163681))) * k_97559))), Value((({ Value t249469 = element(get(b_97555, NM(76), SITE(163682)), 1.0); (num(t249469) - num(element(get(b_97555, NM(76), SITE(163683)), 0.0))); }) * k_97559)), Value((({ Value t249470 = get(b_97555, NM(600), SITE(163684)); (num(t249470) - num(get(b_97555, NM(1035), SITE(163685)))); }) * k_97559))}; invoke(t249467, NM(164), SITE(163686), t249468, uint32_t(5)); }); });
(void)({ const Value t249471 = p_97563; ({ const Value t249472[] = {Value(X02_97560), Value(Y02_97561), Value(function(w18401, "", 1, {q2_97554, c2_97557}, 2))}; invoke(t249471, NM(6), SITE(163687), t249472, uint32_t(3)); }); });
if (truthy(get(c2_97557, NM(910), SITE(163688)))) {
(void)({ const Value t249473 = get(c2_97557, NM(910), SITE(163689)); set(self, NM(910), t249473, SITE(163690)); t249473; });
}
double n3_97564 = 6.0; double W8_97565 = (std::ceil((num(get(V3_97549, NM(30), SITE(163691))) / n3_97564)) + 3.0); double H6_97566 = (std::ceil((num(get(V3_97549, NM(167), SITE(163692))) / n3_97564)) + 3.0); Value m3_97567 = ({ const Value t249475 = self; Value t249474 = get(t249475, NM(189), SITE(163693)); if (!truthy(t249474)) { t249474 = ({ const Value t249476 = self; ({ const Value t249477[] = {Value(8.0), Value(8.0)}; invoke(t249476, NM(1476), SITE(163695), t249477, uint32_t(2)); }); }); set(t249475, NM(189), t249474, SITE(163694)); } t249474; });
if ((less(get(m3_97567, NM(51), SITE(163696)), Value(W8_97565), 0) || less(get(m3_97567, NM(344), SITE(163697)), Value(H6_97566), 0))) {
{
(void)({ const double t249478 = (W8_97565 + 8.0); set(m3_97567, NM(51), Value(t249478), SITE(163698)); t249478; });
(void)({ const double t249479 = (H6_97566 + 8.0); set(m3_97567, NM(344), Value(t249479), SITE(163699)); t249479; });
}
}
Value y_97568 = ({ const Value t249480 = m3_97567; ({ const Value t249481[] = {TX(311)}; invoke(t249480, NM(605), SITE(163700), t249481, uint32_t(1)); }); });
(void)({ const Value t249482 = TX(99); set(y_97568, NM(281), t249482, SITE(163701)); t249482; });
(void)({ const double t249483 = 1.0; set(y_97568, NM(163), Value(t249483), SITE(163702)); t249483; });
(void)({ const Value t249484 = glue({TX(2366), G.NIGHT3_4973, TX(76)}); set(y_97568, NM(49), t249484, SITE(163703)); t249484; });
(void)({ const Value t249485 = y_97568; ({ const Value t249486[] = {Value(0.0), Value(0.0), Value(W8_97565), Value(H6_97566)}; invoke(t249485, NM(243), SITE(163704), t249486, uint32_t(4)); }); });
(void)({ const Value t249487 = TX(290); set(y_97568, NM(281), t249487, SITE(163705)); t249487; });
for (Walk t249488(({ const Value t249490 = q2_97554; ({ const Value t249491[] = {c2_97557}; invoke(t249490, NM(226), SITE(163706), t249491, uint32_t(1)); }); })); t249488.next();) { const Value t249489 = listOf(t249488.now()); Value a2_97572 = element(t249489, 0.0); Value e_97573 = element(t249489, 1.0); Value rx_97574 = element(t249489, 2.0); Value ry_97575 = element(t249489, 3.0); Value col_97576 = element(t249489, 4.0); Value al_97577 = element(t249489, 5.0);
{ Value i_97578 = al_97577;
for (; less(i_97578, Value(0.005), 1); (void)(i_97578 = Value((num(i_97578) - 1.0)))) {
(void)({ double t249495 = ((({ double t249493 = (X02_97560 + (num(a2_97572) * k_97559)); (t249493 - num(get(V3_97549, NM(0), SITE(163707)))); }) / n3_97564) + 1.0); double t249496 = ((({ double t249494 = (Y02_97561 - (num(e_97573) * k_97559)); (t249494 - num(get(V3_97549, NM(33), SITE(163708)))); }) / n3_97564) + 1.0); double t249497 = ((num(rx_97574) * k_97559) / n3_97564); double t249498 = ((num(ry_97575) * k_97559) / n3_97564); f1710(y_97568, Value(t249495), Value(t249496), Value(t249497), Value(t249498), col_97576, Value(Jmin(1.0, num(i_97578)))); });
} }
}
(void)({ const Value t249499 = TX(1849); set(x_97551, NM(281), t249499, SITE(163709)); t249499; });
(void)({ const Value t249500 = x_97551; ({ const Value t249501[] = {m3_97567, Value(0.0), Value(0.0), Value(W8_97565), Value(H6_97566), Value((num(get(V3_97549, NM(0), SITE(163710))) - n3_97564)), Value((num(get(V3_97549, NM(33), SITE(163711))) - n3_97564)), Value((W8_97565 * n3_97564)), Value((H6_97566 * n3_97564))}; invoke(t249500, NM(164), SITE(163712), t249501, uint32_t(9)); }); });
(void)({ const Value t249502 = TX(99); set(x_97551, NM(281), t249502, SITE(163713)); t249502; });
(void)({ const Value t249503 = p_97563; ({ const Value t249504[] = {Value(X02_97560), Value(Y02_97561), Value(function(w18402, "", 1, {q2_97554, c2_97557}, 2))}; invoke(t249503, NM(6), SITE(163714), t249504, uint32_t(3)); }); });
Value T4_97569 = get(self, NM(809), SITE(163715)); double many4_97570 = Jmin(150.0, (({ Value t249505 = get(V3_97549, NM(30), SITE(163716)); (num(t249505) * num(get(V3_97549, NM(167), SITE(163717)))); }) / 1500.0));
(void)({ const Value t249506 = TX(656); set(x_97551, NM(139), t249506, SITE(163718)); t249506; });
for (Walk t249507(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t249507.next();) { const Value t249508 = listOf(t249507.now()); Value near13_97580 = element(t249508, 0.0); Value a2_97581 = element(t249508, 1.0);
{
(void)({ const Value t249509 = glue({TX(15529), a2_97581, TX(76)}); set(x_97551, NM(140), t249509, SITE(163719)); t249509; });
(void)({ const double t249510 = (truthy(near13_97580) ? 1.1 : 0.8); set(x_97551, NM(144), Value(t249510), SITE(163720)); t249510; });
(void)({ const Value t249511 = x_97551; invoke(t249511, NM(141), SITE(163721), nullptr, uint32_t(0)); });
{ double j_97582 = 0.0;
for (; (j_97582 < (many4_97570 / 2.0)); (j_97582 = (j_97582 + 1.0))) {
{
const Value t249515 = listOf(({ double t249513 = (truthy(near13_97580) ? 1.15 : 0.8); double t249514 = j_97582; f48(T4_97569, Value(t249513), Value(t249514), add(Value(21.0), near13_97580)); })); Value u_97583 = element(t249515, 0.0); Value r_97584 = element(t249515, 1.0); double g_97585 = ({ double t249517 = (truthy(near13_97580) ? 26.0 : 15.0); (t249517 * (0.7 + (0.6 * num(({ const Value t249516[] = {Value(2.0)}; call(r_97584, undefined, t249516, uint32_t(1)); }))))); }); double X_97586 = ({ Value t249521 = ({ Value t249520 = get(V3_97549, NM(0), SITE(163722)); add(t249520, Value(({ double t249519 = ((num(({ const Value t249518[] = {Value(1.0)}; call(r_97584, undefined, t249518, uint32_t(1)); })) * 1.1) - 0.02); (t249519 * num(get(V3_97549, NM(30), SITE(163723)))); }))); }); (num(t249521) - (num(u_97583) * 9.0)); }); double Y_97587 = (num(({ Value t249522 = get(V3_97549, NM(33), SITE(163724)); add(t249522, Value((num(u_97583) * num(add(get(V3_97549, NM(167), SITE(163725)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t249523 = x_97551; ({ const Value t249524[] = {Value(X_97586), Value(Y_97587)}; invoke(t249523, NM(148), SITE(163726), t249524, uint32_t(2)); }); });
(void)({ const Value t249525 = x_97551; ({ const Value t249526[] = {Value((X_97586 + (g_97585 * 0.09))), Value((Y_97587 - g_97585))}; invoke(t249525, NM(147), SITE(163727), t249526, uint32_t(2)); }); });
}
} }
(void)({ const Value t249527 = x_97551; invoke(t249527, NM(145), SITE(163728), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249528 = TX(15530); set(x_97551, NM(140), t249528, SITE(163729)); t249528; });
(void)({ const double t249529 = 0.8; set(x_97551, NM(144), Value(t249529), SITE(163730)); t249529; });
{ double j_97588 = 0.0;
for (; ({ double t249531 = j_97588; (t249531 < (truthy(get(self, NM(429), SITE(163731))) ? 26.0 : 16.0)); }); (j_97588 = (j_97588 + 1.0))) {
{
const Value t249532 = listOf(f48(T4_97569, Value(1.5), Value(j_97588), Value(60.0))); Value u_97589 = element(t249532, 0.0); Value r_97590 = element(t249532, 1.0);
(void)({ const double t249533 = (0.8 * (1.0 - num(u_97589))); set(x_97551, NM(163), Value(t249533), SITE(163732)); t249533; });
(void)({ const Value t249534 = x_97551; invoke(t249534, NM(141), SITE(163733), nullptr, uint32_t(0)); });
double Y_97591 = (Y02_97561 + ({ double t249537 = (0.25 + ({ Value t249536 = ({ const Value t249535[] = {Value(2.0)}; call(r_97590, undefined, t249535, uint32_t(1)); }); (num(t249536) * (num(get(L2_97552, NM(3132), SITE(163734))) - 0.3)); })); (t249537 * num(get(L2_97552, NM(3816), SITE(163735)))); })); double z_97592 = (0.5 + (((Y_97591 - Y02_97561) / num(get(L2_97552, NM(3816), SITE(163736)))) * 0.5));
(void)({ const Value t249538 = x_97551; ({ const Value t249539[] = {({ Value t249542 = get(V3_97549, NM(0), SITE(163737)); add(t249542, Value(({ Value t249541 = ({ const Value t249540[] = {Value(1.0)}; call(r_97590, undefined, t249540, uint32_t(1)); }); (num(t249541) * num(get(V3_97549, NM(30), SITE(163738)))); }))); }), Value(Y_97591), Value(((1.0 + (7.0 * num(u_97589))) * z_97592)), Value(((0.4 + (2.0 * num(u_97589))) * z_97592)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249538, NM(142), SITE(163739), t249539, uint32_t(7)); }); });
(void)({ const Value t249543 = x_97551; invoke(t249543, NM(145), SITE(163740), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t249544 = 1.0; set(x_97551, NM(163), Value(t249544), SITE(163741)); t249544; });
return undefined;
}
// function 157946
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_98075 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_98076 = c[0]; 
return ({ const Value t250703 = self; ({ const Value t250704[] = {p2_98076, i_98075->v}; invoke(t250703, NM(797), SITE(164567), t250704, uint32_t(2)); }); });
}
// him2 158825
Value f18651(bool back4_98586, Value p_98580, Value t_98581, double r_98585, double l_98584) { Globals& G = *now_; 
if (back4_98586) {
(void)({ const Value t251881 = p_98580; ({ const Value t251882[] = {Value(0.0), Value(0.12), Value(function(w18652, "", 1, {t_98581, Value(r_98585), Value(l_98584)}, 2))}; invoke(t251881, NM(410), SITE(165160), t251882, uint32_t(3)); }); });
} else {
(void)({ const Value t251883[] = {p_98580, t_98581, TX(4322), listed({listed({Value(0.0), Value(l_98584)}), listed({Value(2.6), Value(r_98585)}), listed({Value(2.7), Value(r_98585)})}), Value(object())}; call(G.walk3_5106, undefined, t251883, uint32_t(5)); });
}
return undefined;
}
// function 159497
Value w18762(const Call& c) { (void)c;   const Value bw_98860 = c.fn->held_()[0]; const Value bh_98861 = c.fn->held_()[1]; const Value u_98877 = c.fn->held_()[2]; const Value big3_98859 = c.fn->held_()[3]; const Value t_98873 = c.fn->held_()[4];  Value p3_98879 = c[0]; 
return ({ double t252758 = (1.05 / num(big3_98859)); f5222(p3_98879, bw_98860, bh_98861, u_98877, t252758, (0.97 / num(big3_98859)), t_98873); });
}
// curveOf 160455
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value i_99349 = c[0]; 
Value t_99350 = ({ const Value t254440[] = {i_99349}; call(G.tuneOf_5181, undefined, t254440, uint32_t(1)); }); Value k_99351 = glue({get(t_99350, NM(1840), SITE(167190)), TX(477), get(t_99350, NM(2193), SITE(167191))});
Value s2_99352 = ({ const Value t254441 = G.store4_4106; ({ const Value t254442[] = {add(TX(13392), i_99349), null}; invoke(t254441, NM(159), SITE(167192), t254442, uint32_t(2)); }); });
return (truthy(({ const Value t254443 = s2_99352; !truthy(t254443) ? t254443 : Value(equal(get(s2_99352, NM(179), SITE(167194)), k_99351)); })) ? get(s2_99352, NM(1849), SITE(167193)) : null);
}
// function 161390
Value w19101(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255035[] = {Value(1.0)}; call(G.next2_5275, undefined, t255035, uint32_t(1)); });
}
// function 161643
Value w19138(const Call& c) { (void)c;     Value n3_99490 = c[0]; Value v_99491 = c[1]; 
return (truthy(({ const Value t255203 = global(NM(136), SITE(167895)); ({ const Value t255204[] = {n3_99490}; invoke(t255203, NM(1445), SITE(167896), t255204, uint32_t(1)); }); })) ? n3_99490 : listed({v_99491, n3_99490}));
}
// padPart 161690
Value w19174(const Call& c) { (void)c;     const Value t255426 = listOf(c[0]); Value n3_99538 = element(t255426, 0.0); Value x_99539 = element(t255426, 1.0); Value y_99540 = element(t255426, 2.0); Value i_99541 = c[1]; Value side7_99542 = c[2]; 
Value c2_99543 = add(TX(562), n3_99538); bool r_99544 = equal(side7_99542, TX(32)); double ly2_99545 = ((-229.0) + ((19.0 + (42.0 * num(i_99541))) * 1.875)); double ex_99546 = (r_99544 ? 330.0 : 0.0); double bend3_99547 = (r_99544 ? (312.0 - (num((less(i_99541, Value(3.0), 1) ? Value((7.0 - num(i_99541))) : i_99541)) * 5.0)) : (18.0 + (num((less(i_99541, Value(3.0), 1) ? Value((7.0 - num(i_99541))) : i_99541)) * 5.0)));
return glue({TX(16556), Value(ex_99546), TX(25), Value(ly2_99545), TX(190), Value(bend3_99547), TX(25), Value(ly2_99545), TX(190), x_99539, TX(25), y_99540, TX(16557), x_99539, TX(16558), y_99540, TX(16559)});
}
// function 162335
Value w19306(const Call& c) { (void)c;   const Value d_99677 = c.fn->held_()[0];  Value e_99680 = c[0]; 
return ({ const Value t256140 = ({ const Value t256133 = d_99677; !truthy(t256133) ? t256133 : lengthOf(({ const Value t256131 = global(NM(2), SITE(168728)); ({ const Value t256132[] = {d_99677}; invoke(t256131, NM(421), SITE(168729), t256132, uint32_t(1)); }); }), SITE(168730)); }); !truthy(t256140) ? t256140 : Value(({ Value t256139 = ({ const Value t256134 = global(NM(2348), SITE(168731)); ({ const Value t256135[] = {({ Obj* t256136 = object(1); copyInto(t256136, get(e_99680, NM(2256), SITE(168732))); Value{t256136}; })}; invoke(t256134, NM(2349), SITE(168733), t256135, uint32_t(1)); }); }); equal(t256139, ({ const Value t256137 = global(NM(2348), SITE(168734)); ({ const Value t256138[] = {d_99677}; invoke(t256137, NM(2349), SITE(168735), t256138, uint32_t(1)); }); })); })); });
}
// function 162374
Value w19328(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5247, undefined, nullptr, uint32_t(0));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f28, "townfolk.js:29 h4"},
{(const void*)w83, "leafwork.js:28 function"},
{(const void*)f169, "germanyview.js:113 has8"},
{(const void*)w232, "window.js:20 function"},
{(const void*)f280, "road.js:86 plain11"},
{(const void*)w289, "road.js:124 function"},
{(const void*)f322, "road.js:161 lights3"},
{(const void*)f353, "road.js:48 code"},
{(const void*)f379, "road.js:182 regionOf"}, {(const void*)w379, "road.js:182 regionOf"},
{(const void*)w410, "road.js:211 sky"},
{(const void*)w507, "figure.js:163 function"},
{(const void*)w598, "figure.js:200 box"},
{(const void*)f691, "wildkin.js:132 ear"},
{(const void*)w898, "stationlocal.js:73 function"},
{(const void*)g938, "stationlocal.js:108 function"}, {(const void*)w938, "stationlocal.js:108 function"},
{(const void*)g1047, "stationwild.js:8 police"}, {(const void*)w1047, "stationwild.js:8 police"},
{(const void*)w1102, "stationwild.js:33 function"},
{(const void*)w1204, "stationrest.js:45 function"},
{(const void*)g1253, "stationrest.js:64 function"}, {(const void*)w1253, "stationrest.js:64 function"},
{(const void*)g1296, "stationmoonrest.js:31 function"}, {(const void*)w1296, "stationmoonrest.js:31 function"},
{(const void*)w1386, "stationmoon.js:30 function"},
{(const void*)w1415, "stationmoon.js:35 function"},
{(const void*)f1749, "roadcut.js:21 pt"},
{(const void*)w1785, "groundwork.js:26 function"},
{(const void*)w1849, "roadpaint.js:74 function"},
{(const void*)w1866, "roadpaint.js:83 function"},
{(const void*)f1973, "roadview.js:358 dim10"},
{(const void*)f2130, "roadview.js:661 shines"},
{(const void*)f2198, "roadview.js:254 nearAt"},
{(const void*)f2218, "roadview.js:272 shoreFrom"},
{(const void*)f2285, "alpsvillage.js:33 piste"}, {(const void*)w2285, "alpsvillage.js:33 piste"},
{(const void*)f2327, "nevadaview.js:76 rough"},
{(const void*)w2333, "nevadaview.js:94 function"},
{(const void*)f2500, "nevadacity.js:159 rail"},
{(const void*)w2509, "nevadacity.js:161 function"},
{(const void*)w2649, "asiaview.js:128 function"},
{(const void*)f2698, "asiaplaces.js:40 shrine"},
{(const void*)w2814, "floridaview.js:92 function"},
{(const void*)w2825, "floridaview.js:214 function"},
{(const void*)f2835, "floridaview.js:312 fronts11"}, {(const void*)w2835, "floridaview.js:312 fronts11"},
{(const void*)w2865, "floridaplaces.js:63 function"},
{(const void*)w2887, "floridaplaces.js:116 function"},
{(const void*)f2909, "moonlock.js:15 locksFor"},
{(const void*)f2910, "moonlock.js:32 airLevel"},
{(const void*)f2920, "moonlock.js:51 since"},
{(const void*)w2924, "moonlock.js:58 function"},
{(const void*)f2933, "moonstamp.js:36 stamp"},
{(const void*)f2967, "mooncity.js:45 x"},
{(const void*)f2984, "mooncity.js:68 pussy"},
{(const void*)w3024, "mooncity.js:112 function"},
{(const void*)f3113, "mooncity.js:212 cut3"},
{(const void*)f3413, "japantokyo.js:190 r"},
{(const void*)f3534, "japanroad.js:23 trails"},
{(const void*)f3614, "gallery.js:7 bank4"},
{(const void*)w3662, "bridges.js:30 function"},
{(const void*)f3982, "meet.js:27 hall3"},
{(const void*)f4001, "meet.js:95 Q"},
{(const void*)f4023, "tokyo.js:17 F6"}, {(const void*)w4023, "tokyo.js:17 F6"},
{(const void*)w4050, "cliffs.js:8 function"},
{(const void*)w4082, "skin.js:10 function"},
{(const void*)f4097, "skin.js:18 px3"},
{(const void*)f4173, "solid.js:43 soft9"},
{(const void*)w4338, "traffic.js:350 function"},
{(const void*)w4459, "crash.js:137 function"},
{(const void*)w4516, "ground.js:28 longer"},
{(const void*)f4556, "builder.js:107 page4"}, {(const void*)w4556, "builder.js:107 page4"},
{(const void*)f4689, "career.js:337 atThePump"},
{(const void*)f4701, "career.js:347 out6"},
{(const void*)f4739, "career.js:497 finish"},
{(const void*)w4784, "career.js:699 function"},
{(const void*)w4822, "career.js:821 function"},
{(const void*)w4898, "shopyard.js:29 function"},
{(const void*)f4907, "shoprudy.js:30 hang2"},
{(const void*)w4908, "shoprudy.js:31 function"},
{(const void*)w5037, "shopollie.js:66 function"},
{(const void*)w5039, "shopollie.js:67 function"},
{(const void*)w5077, "shopollie.js:132 function"},
{(const void*)w5088, "shopollie.js:154 at"},
{(const void*)w5116, "shopdrive.js:39 function"},
{(const void*)w5345, "shopshed.js:263 function"},
{(const void*)w5420, "shopacts.js:18 function"},
{(const void*)w5472, "shopacts.js:84 function"},
{(const void*)w5487, "shopacts.js:105 function"},
{(const void*)w5590, "shopbig.js:15 at"},
{(const void*)f5624, "shopbig.js:66 filmOf3"},
{(const void*)w5644, "main.js:19 function"},
{(const void*)f5661, "main.js:93 tryOut"},
{(const void*)f5725, "shim.js:2 el2"}, {(const void*)w5725, "shim.js:2 el2"},
{(const void*)w5801, "noise.js:7 noise"},
{(const void*)w5815, "roadshape.js:62 taper"},
{(const void*)w5860, "units.js:21 dec"},
{(const void*)w5890, "draw.js:83 at"},
{(const void*)w5899, "draw.js:108 constructor"},
{(const void*)w5955, "draw.js:223 constructor"},
{(const void*)w6131, "dials2.js:382 function"},
{(const void*)w6271, "dials.js:264 live"},
{(const void*)w6374, "dials.js:404 pos"},
{(const void*)f6398, "dials.js:465 at14"},
{(const void*)w6478, "form.js:44 transform"},
{(const void*)w6503, "water.js:64 function"},
{(const void*)w6528, "germanyview.js:37 burg"},
{(const void*)w6604, "germanydom.js:10 arches"},
{(const void*)w6656, "alpsview.js:7 sun"},
{(const void*)w6722, "alpsview.js:124 chamois"},
{(const void*)w6850, "germanysights.js:172 function"},
{(const void*)w6884, "germanyland.js:46 silo"},
{(const void*)w6936, "germanyregions.js:7 snowless"},
{(const void*)w7010, "germanylittles.js:94 lookout"},
{(const void*)w7123, "roadhorn.js:66 horn"},
{(const void*)w7203, "roadclose.js:52 oncoming"},
{(const void*)w7215, "roadclose.js:81 function"},
{(const void*)w7365, "figure.js:13 hips"},
{(const void*)w7394, "figure.js:43 drive"},
{(const void*)w7439, "figure.js:88 rake"},
{(const void*)w7443, "figure.js:92 read"},
{(const void*)w7474, "figure.js:124 gun"},
{(const void*)w7610, "roadyard.js:54 bodyOf2"},
{(const void*)w7764, "stationlocal.js:35 function"},
{(const void*)w7977, "stationlife.js:133 function"},
{(const void*)w8036, "stationlife.js:198 inside"},
{(const void*)w8046, "stationlife.js:210 function"},
{(const void*)w8093, "stationlife.js:255 lounger"},
{(const void*)w8108, "stationlife.js:256 balls"},
{(const void*)w8131, "stationlife.js:260 mower"},
{(const void*)w8196, "carlines.js:66 function"},
{(const void*)w8216, "paint.js:69 function"},
{(const void*)w8247, "carvents.js:37 function"},
{(const void*)w8250, "carvents.js:42 function"},
{(const void*)w8269, "carart.js:1268 arc"},
{(const void*)f8289, "carart.js:1321 f3"},
{(const void*)w8401, "roadage.js:59 h4"},
{(const void*)w8511, "cloudpaint.js:142 hook"},
{(const void*)w8543, "skylight.js:7 place2"},
{(const void*)w8608, "wild.js:12 when"},
{(const void*)w8638, "wild.js:69 parasol"},
{(const void*)w8670, "wild.js:120 function"},
{(const void*)w8672, "wild.js:128 beat"},
{(const void*)w8681, "wild.js:139 function"},
{(const void*)w8709, "weatherview.js:58 herd"},
{(const void*)w8723, "weatherview.js:83 function"},
{(const void*)f8731, "weatherview.js:93 all6"},
{(const void*)w8740, "weatherview.js:115 sign"},
{(const void*)w8792, "shopthings.js:54 function"},
{(const void*)w8852, "shopthings.js:133 function"},
{(const void*)w8872, "shopwrecks.js:8 function"},
{(const void*)w8877, "shopwrecks.js:62 function"},
{(const void*)w8884, "shopwrecks.js:67 function"},
{(const void*)w8948, "roadpaint.js:13 mixc_"},
{(const void*)w9044, "roadview.js:113 scrub"},
{(const void*)w9060, "roadview.js:129 landOf"},
{(const void*)w9092, "alpssights.js:35 r"},
{(const void*)w9142, "alpsvillage.js:6 at3"},
{(const void*)w9185, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9310, "alpslittles.js:70 bikers"},
{(const void*)w9390, "nevadaview.js:41 prickly"},
{(const void*)w9518, "nevadaland.js:7 cone3"},
{(const void*)w9617, "nevadacanyon.js:14 rim"},
{(const void*)w9641, "nevadasights.js:7 people3"},
{(const void*)w9714, "nevadasights.js:92 speedboats"},
{(const void*)w9733, "nevadasights.js:114 function"},
{(const void*)w9754, "nevadasights.js:137 minetown"},
{(const void*)w9792, "nevadalittles.js:14 tint"},
{(const void*)w9895, "nevadalittles.js:139 parachutes"},
{(const void*)w9899, "nevadalittles.js:145 hardhats"},
{(const void*)w9904, "nevadalittles.js:153 petrilogs"},
{(const void*)w10078, "africaplants.js:32 protea"},
{(const void*)w10091, "africahouses.js:57 goats"},
{(const void*)w10139, "africalittles.js:47 cheetah"},
{(const void*)w10348, "africamarket.js:21 function"},
{(const void*)w10430, "asiaview.js:45 bamboo"},
{(const void*)w10447, "asiaview.js:67 add3"},
{(const void*)w10499, "asiaview.js:288 skyscrapers"},
{(const void*)w10539, "asiaview.js:348 monkeys"},
{(const void*)w10550, "asiaview.js:367 lantern"},
{(const void*)w10748, "africaplaces.js:162 function"},
{(const void*)w10765, "africaplaces.js:180 function"},
{(const void*)w10834, "africa.js:56 function"},
{(const void*)w10882, "asiabazaar.js:15 fruit"},
{(const void*)w10888, "asiabazaar.js:21 grill"},
{(const void*)w10990, "asia.js:150 function"},
{(const void*)w11089, "floridaview.js:201 funpark"},
{(const void*)w11342, "floridaplaces.js:270 shellpickers"},
{(const void*)w11418, "florida.js:40 species"},
{(const void*)w11419, "florida.js:41 function"},
{(const void*)w11519, "moonstamp.js:19 glow"},
{(const void*)w11596, "moontown.js:55 swing"},
{(const void*)w11651, "moontown.js:133 function"},
{(const void*)w11706, "mooncity.js:127 height"},
{(const void*)w11713, "mooncity.js:183 function"},
{(const void*)w11825, "moonstation.js:37 function"},
{(const void*)f11830, "moonstation.js:62 H6"}, {(const void*)w11830, "moonstation.js:62 H6"},
{(const void*)w11938, "dream.js:67 function"},
{(const void*)w12033, "japantokyo.js:10 lookAt2"},
{(const void*)f12049, "japantokyo.js:35 W8"},
{(const void*)w12057, "japantokyo.js:152 neon"},
{(const void*)w12130, "japanplaces.js:39 toriipath"},
{(const void*)w12146, "japanplaces.js:54 flowerfield"},
{(const void*)w12193, "japanroad.js:11 runs2"},
{(const void*)w12354, "japan.js:4 fair4"},
{(const void*)w12395, "japan.js:91 function"},
{(const void*)w12428, "stamps.js:24 function"},
{(const void*)w12433, "stamps.js:28 go4"},
{(const void*)w12437, "stamps.js:32 pick"},
{(const void*)w12632, "close.js:14 function"},
{(const void*)w12649, "close.js:23 function"},
{(const void*)w12826, "moon.js:145 belt"},
{(const void*)w12834, "moon.js:145 function"},
{(const void*)w12842, "moon.js:146 function"},
{(const void*)w12908, "moon.js:209 function"},
{(const void*)w12982, "meet.js:1 board"},
{(const void*)f13002, "lineup.js:35 k"},
{(const void*)w13031, "lines.js:14 free"},
{(const void*)w13052, "wetland.js:6 function"},
{(const void*)w13371, "pen.js:33 function"},
{(const void*)w13422, "traffic.js:78 back"},
{(const void*)w13482, "traffic.js:197 nose"},
{(const void*)w13498, "traffic.js:235 lid"},
{(const void*)w13592, "traffic.js:391 pair2"},
{(const void*)w13620, "traffic.js:435 back"},
{(const void*)w13752, "traffic.js:654 nose"},
{(const void*)w13784, "eight.js:4 function"},
{(const void*)w13812, "eight.js:224 rear"},
{(const void*)w13857, "v12.js:88 draw"},
{(const void*)w13906, "young.js:144 rear"},
{(const void*)w14002, "street.js:207 draw"},
{(const void*)w14012, "street.js:304 bonnet"},
{(const void*)w14034, "street.js:485 function"},
{(const void*)f14065, "icons.js:40 p"},
{(const void*)w14071, "icons.js:139 front"},
{(const void*)w14103, "icons.js:510 draw"},
{(const void*)w14265, "hoods.js:37 draw"},
{(const void*)w14275, "hoods.js:53 draw"},
{(const void*)w14358, "out.js:40 function"},
{(const void*)w14413, "mirror.js:12 function"},
{(const void*)w14434, "rules.js:38 function"},
{(const void*)w14512, "folk.js:14 pools"},
{(const void*)w14514, "folk.js:21 outline"},
{(const void*)w14638, "view.js:90 function"},
{(const void*)w14646, "view.js:113 function"},
{(const void*)w14772, "room.js:10 function"},
{(const void*)w15015, "scene.js:147 pickup"},
{(const void*)w15037, "scene.js:250 stroll"},
{(const void*)w15041, "scene.js:250 call2"},
{(const void*)f15269, "strip.js:75 side7"},
{(const void*)w15282, "order.js:4 function"},
{(const void*)w15358, "garage.js:71 done2"},
{(const void*)w15462, "crowd.js:264 function"},
{(const void*)w15549, "surroundlife.js:71 function"},
{(const void*)w15568, "surroundlife.js:91 function"},
{(const void*)w15592, "surroundlife.js:116 function"},
{(const void*)w15696, "surroundlife.js:210 function"},
{(const void*)w15869, "surround.js:186 wave"},
{(const void*)w15896, "surround.js:231 old3"},
{(const void*)w15911, "surround.js:250 clock"},
{(const void*)w15960, "station.js:70 call"},
{(const void*)w15964, "station.js:81 life"},
{(const void*)w15974, "station.js:100 function"},
{(const void*)w15995, "station.js:142 function"},
{(const void*)w16008, "station.js:155 function"},
{(const void*)f16039, "station.js:218 n3"},
{(const void*)f16043, "station.js:225 make6"},
{(const void*)w16117, "announcer.js:66 function"},
{(const void*)w16192, "stage.js:141 hose"},
{(const void*)w16263, "venue.js:90 function"},
{(const void*)f16281, "venue.js:111 X"},
{(const void*)w16343, "tour.js:40 slope"},
{(const void*)w16517, "career.js:88 kindsFor"},
{(const void*)w16520, "career.js:108 faultCost"},
{(const void*)w16531, "career.js:176 note"},
{(const void*)f16563, "career.js:228 mid6"},
{(const void*)w16987, "career.js:969 bank"},
{(const void*)w17039, "careerrun.js:80 first"},
{(const void*)w17111, "shoprudy.js:76 pumping"},
{(const void*)w17290, "shopollie.js:104 function"},
{(const void*)w17380, "shopollie.js:188 function"},
{(const void*)w17385, "shopollie.js:191 function"},
{(const void*)w17394, "shophome.js:1 LIVE"},
{(const void*)w17422, "shopdrive.js:1 key"},
{(const void*)w17676, "shopshed.js:101 screen4"},
{(const void*)w17700, "shopshed.js:114 fell"},
{(const void*)w17703, "shopshed.js:114 play"},
{(const void*)w17736, "shopshed.js:291 bow3"},
{(const void*)w17760, "shopacts.js:169 function"},
{(const void*)w17773, "shoplines.js:37 about"},
{(const void*)w17821, "shoplife.js:30 function"},
{(const void*)w17831, "shoplife.js:32 function"},
{(const void*)w17872, "shoplife.js:46 function"},
{(const void*)w17890, "shoplife.js:55 function"},
{(const void*)w17946, "shopsound.js:23 duck"},
{(const void*)w17979, "shopsound.js:66 function"},
{(const void*)w18100, "shopview.js:18 function"},
{(const void*)w18103, "shopview.js:19 function"},
{(const void*)w18116, "shopview.js:34 function"},
{(const void*)w18122, "shopview.js:40 play"},
{(const void*)w18400, "firstevening.js:124 outside"},
{(const void*)w18529, "tin.js:114 function"},
{(const void*)f18651, "weekcard.js:104 him2"},
{(const void*)w18762, "weekcard.js:175 function"},
{(const void*)w18994, "main.js:40 curveOf"},
{(const void*)w19101, "main.js:248 function"},
{(const void*)w19138, "main.js:296 function"},
{(const void*)w19174, "main.js:322 padPart"},
{(const void*)w19306, "main.js:437 function"},
{(const void*)w19328, "main.js:442 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
