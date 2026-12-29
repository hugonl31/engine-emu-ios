#include "game.hpp"
// r 7723
Value f53(Value n4_6823, Value i_6815) { Globals& G = *now_; 
return ({ const Value t467[] = {get(i_6815, NM(86), SITE(399)), n4_6823, Value(0.0)}; call(G.hash_29, undefined, t467, uint32_t(3)); });
}
Value w53(const Call& c) { (void)c; const Value i_6815 = c.fn->held_()[0]; return Value(f53(c[0], i_6815)); }
// make2 8108
Value f74(Value name_6982, Value sh3_6983, double s2_6984) { Globals& G = *now_; 
Value kind3_6985 = element(G.KIND_265, name_6982); Value out8_6986 = made(SHAPE(16), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_6985)) {
return null;
}
Value all6_6987 = ({ const Value t665 = get(sh3_6983, NM(194), SITE(547)); truthy(t665) ? t665 : listed({sh3_6983}); }); Value low9_6988 = (truthy(get(sh3_6983, NM(195), SITE(549))) ? element(({ const Value t666[] = {listed({get(sh3_6983, NM(195), SITE(548))})}; call(G.box_269, undefined, t666, uint32_t(1)); }), 3.0) : Value(((equal(name_6982, TX(79)) || equal(kind3_6985, TX(80))) ? 0.0 : 0.1))); Value leafy_6990 = (equal(lengthOf(all6_6987, SITE(551)), Value(1.0)) ? all6_6987 : ({ const Value t667 = all6_6987; ({ const Value t668[] = {Value(function(w76, "", 1, {kind3_6985, sh3_6983, all6_6987, name_6982}, 2))}; invoke(t667, NM(4), SITE(550), t668, uint32_t(1)); }); })); Value wood4_6991 = (less(lengthOf(all6_6987, SITE(553)), Value(1.0), 1) ? ({ const Value t669 = all6_6987; ({ const Value t670[] = {Value(function(w77, "", 1, {sh3_6983, all6_6987, name_6982, kind3_6985}, 2))}; invoke(t669, NM(4), SITE(552), t670, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_6990, SITE(554)))) {
return null;
}
const Value t672 = listOf(({ const Value t671[] = {leafy_6990}; call(G.box_269, undefined, t671, uint32_t(1)); })); Value x02_6992 = element(t672, 0.0); Value x12_6993 = element(t672, 1.0); Box* y02_6994 = box(element(t672, 2.0)); Value y12_6995 = element(t672, 3.0);
if (!truthy(get(sh3_6983, NM(194), SITE(555)))) {
(void)(y02_6994->v = Value(Jmax(num(y02_6994->v), num(low9_6988))));
}
double W8_6996 = (num(x12_6993) - num(x02_6992)); double H6_6997 = (num(y12_6995) - num(y02_6994->v));
if (equal(kind3_6985, TX(81))) {
{
double r_7017 = (Jmin(W8_6996, (H6_6997 * 1.3)) * ((equal(name_6982, TX(79)) || equal(name_6982, TX(82))) ? 0.17 : 0.135)); double G15_7018 = (r_7017 * 1.55);
double i_7019 = 0.0;
{ Value gy_7020 = add(y02_6994->v, Value((r_7017 * 0.5)));
for (; less(gy_7020, y12_6995, 0); (void)(gy_7020 = add(gy_7020, Value((G15_7018 * 0.8))))) {
{ Value gx_7021 = ({ Value t675 = add(x02_6992, Value((r_7017 * 0.4))); add(t675, Value(((double(i32(i_7019) & i32(1.0)) * G15_7018) * 0.5))); });
for (; less(gx_7021, x12_6993, 0); (void)(gx_7021 = add(gx_7021, Value(G15_7018)))) {
{
(i_7019 = (i_7019 + 1.0));
Value cx_7022 = ({ Value t676 = gx_7021; add(t676, Value((((num(f80(Value(i_7019), 1.0, s2_6984)) - 0.5) * G15_7018) * 1.15))); }); Value cy_7023 = ({ Value t677 = gy_7020; add(t677, Value((((num(f80(Value(i_7019), 2.0, s2_6984)) - 0.5) * G15_7018) * 1.2))); });
if ((!truthy(f78(cx_7022, cy_7023, y02_6994, leafy_6990)) || less(f80(Value(i_7019), 3.0, s2_6984), Value(0.2), 0))) {
continue;
}
double R3_7024 = (r_7017 * (0.55 + (0.85 * num(f80(Value(i_7019), 4.0, s2_6984))))); double up6_7025 = ((num(cy_7023) - num(y02_6994->v)) / H6_6997);
if (truthy(({ const Value t678 = f78(cx_7022, Value((num(cy_7023) - (R3_7024 * 0.5))), y02_6994, leafy_6990); !truthy(t678) ? t678 : Value(less(f80(Value(i_7019), 5.0, s2_6984), Value((1.05 - (0.5 * up6_7025))), 0)); }))) {
{
Value l_7026 = Value(array()); double tilt2_7027 = ((num(f80(Value(i_7019), 8.0, s2_6984)) - 0.5) * 0.5); double A3_7028 = (1.08 + (0.16 * num(f80(Value(i_7019), 7.0, s2_6984)))); double B12_7029 = (0.84 - (0.22 * num(f80(Value(i_7019), 9.0, s2_6984))));
{ double e_7030 = 0.0;
for (; (e_7030 <= 5.0); (e_7030 = (e_7030 + 1.0))) {
{
double a2_7031 = (M_PI * (A3_7028 + ((B12_7029 * e_7030) / 5.0)));
(void)({ const Value t680 = l_7026; ({ const Value t681[] = {listed({add(cx_7022, Value((std::cos(a2_7031) * R3_7024))), add(add(cy_7023, Value(((std::sin(a2_7031) * R3_7024) * 0.74))), Value(((std::cos(a2_7031) * R3_7024) * tilt2_7027)))})}; invoke(t680, NM(5), SITE(556), t681, uint32_t(1)); }); });
}
} }
{ double e_7032 = 4.0;
for (; (e_7032 > 0.0); (e_7032 = (e_7032 - 1.0))) {
{
double a2_7033 = (M_PI * (A3_7028 + ((B12_7029 * e_7032) / 5.0))); Value v_7034 = ({ Value t684 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t684, double(i32(({ double t683 = e_7032; (t683 + i_7019); })) & i32(3.0))); });
(void)({ const Value t685 = l_7026; ({ const Value t686[] = {listed({add(cx_7022, Value(((std::cos(a2_7033) * R3_7024) * 0.9))), add(add(cy_7023, Value(((std::sin(a2_7033) * R3_7024) * num(v_7034)))), Value(((std::cos(a2_7033) * R3_7024) * tilt2_7027)))})}; invoke(t685, NM(5), SITE(557), t686, uint32_t(1)); }); });
}
} }
(void)({ const Value t687 = get(out8_6986, NM(189), SITE(558)); ({ const Value t688[] = {f81(cx_7022, cy_7023, l_7026, y02_6994, leafy_6990)}; invoke(t687, NM(5), SITE(559), t688, uint32_t(1)); }); });
}
}
for (Walk t689(listed({Value(0.0), Value(1.0)})); t689.next();) { Value o_7035 = t689.now();
{
double d_7036 = (truthy(o_7035) ? 1.0 : (-1.0)); Value side7_7037 = ({ const Value t690[] = {Value((0.5 + ((d_7036 * (num(cx_7022) - (num(add(x02_6992, x12_6993)) / 2.0))) / W8_6996)))}; call(G.clamp_25, undefined, t690, uint32_t(1)); });
if (({ Value t691 = f80(Value(i_7019), 6.0, s2_6984); less(t691, Value(((0.16 + (0.5 * up6_7025)) + (0.42 * num(side7_7037)))), 1); })) {
continue;
}
Value l_7038 = Value(array()); double m3_7039 = (M_PI * (0.5 - (d_7036 * 0.13)));
{ double e_7040 = 0.0;
for (; (e_7040 <= 5.0); (e_7040 = (e_7040 + 1.0))) {
{
double a2_7041 = (m3_7039 + (((e_7040 / 5.0) - 0.5) * 2.1));
(void)({ const Value t693 = l_7038; ({ const Value t694[] = {listed({add(cx_7022, Value(((std::cos(a2_7041) * R3_7024) * (truthy(double(i32(e_7040) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_7023, Value(((std::sin(a2_7041) * R3_7024) * (truthy(double(i32(e_7040) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t693, NM(5), SITE(560), t694, uint32_t(1)); }); });
}
} }
{ double e_7042 = 4.0;
for (; (e_7042 > 0.0); (e_7042 = (e_7042 - 1.0))) {
{
double a2_7043 = (m3_7039 + (((e_7042 / 5.0) - 0.5) * 2.1));
(void)({ const Value t696 = l_7038; ({ const Value t697[] = {listed({add(cx_7022, Value(((std::cos(a2_7043) * R3_7024) * 0.6))), add(cy_7023, Value(((std::sin(a2_7043) * R3_7024) * (truthy(double(i32(e_7042) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t696, NM(5), SITE(561), t697, uint32_t(1)); }); });
}
} }
(void)({ const Value t698 = element(get(out8_6986, NM(190), SITE(562)), o_7035); ({ const Value t699[] = {f81(cx_7022, cy_7023, l_7038, y02_6994, leafy_6990)}; invoke(t698, NM(5), SITE(563), t699, uint32_t(1)); }); });
}
}
{ double e_7044 = 0.0;
for (; (e_7044 < 2.0); (e_7044 = (e_7044 + 1.0))) {
{
double a2_7045 = ({ Value t702 = ({ double t701 = i_7019; f80(Value(t701), (10.0 + e_7044), s2_6984); }); (num(t702) * G.TAU5_264); }); Value x_7046 = add(cx_7022, Value(((std::cos(a2_7045) * R3_7024) * 1.05))); Value y_7047 = add(cy_7023, Value(((std::sin(a2_7045) * R3_7024) * 0.8))); double q2_7048 = (r_7017 * (0.15 + (0.08 * num(({ double t703 = i_7019; f80(Value(t703), (14.0 + e_7044), s2_6984); }))))); double t_7049 = (num(({ double t704 = i_7019; f80(Value(t704), (17.0 + e_7044), s2_6984); })) * 3.0);
if (!truthy(f78(x_7046, y_7047, y02_6994, leafy_6990))) {
continue;
}
Value l_7050 = listed({listed({Value((num(x_7046) - (std::cos(t_7049) * q2_7048))), Value((num(y_7047) - (std::sin(t_7049) * q2_7048)))}), listed({add(x_7046, Value(((std::sin(t_7049) * q2_7048) * 0.5))), Value((num(y_7047) - ((std::cos(t_7049) * q2_7048) * 0.5)))}), listed({add(x_7046, Value((std::cos(t_7049) * q2_7048))), add(y_7047, Value(((std::sin(t_7049) * q2_7048) * 1.3)))})});
if (({ double t706 = ((num(y_7047) - num(y02_6994->v)) / H6_6997); (t706 > (0.3 + (0.4 * num(({ double t705 = i_7019; f80(Value(t705), (20.0 + e_7044), s2_6984); }))))); })) {
for (Walk t707(listed({Value(0.0), Value(1.0)})); t707.next();) { Value o_7051 = t707.now();
{
if (less(({ const Value t708[] = {Value((0.5 + (({ double t709 = (truthy(o_7051) ? 1.0 : (-1.0)); (t709 * (num(x_7046) - (num(add(x02_6992, x12_6993)) / 2.0))); }) / W8_6996)))}; call(G.clamp_25, undefined, t708, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t710 = element(get(out8_6986, NM(191), SITE(564)), o_7051); ({ const Value t711[] = {l_7050}; invoke(t710, NM(5), SITE(565), t711, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t712 = get(out8_6986, NM(189), SITE(566)); ({ const Value t713[] = {l_7050}; invoke(t712, NM(5), SITE(567), t713, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t714 = leafy_6990; ({ const Value t715[] = {Value(function(w83, "", 2, {Value(r_7017), Value(reinterpret_cast<uint64_t>(y02_6994), 0), Value(H6_6997), wood4_6991, out8_6986, Value(s2_6984), leafy_6990}, 2))}; invoke(t714, NM(12), SITE(568), t715, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6985, TX(83))) {
{
double n3_7075 = ((H6_6997 > 0.7) ? 9.0 : 6.0);
{ double i_7076 = 0.0;
for (; (i_7076 < n3_7075); (i_7076 = (i_7076 + 1.0))) {
{
Value y_7077 = ({ Value t718 = y02_6994->v; add(t718, Value((H6_6997 * (0.04 + ((0.88 * ({ double t717 = i_7076; (t717 + (0.35 * num(f80(Value(i_7076), 1.0, s2_6984)))); })) / n3_7075))))); }); Value g_7078 = ({ const Value t719[] = {leafy_6990, y_7077, Value(1.0)}; call(G.span2_270, undefined, t719, uint32_t(3)); });
if (!truthy(g_7078)) {
continue;
}
const Value t720 = listOf(g_7078); Value a2_7079 = element(t720, 0.0); Value b_7080 = element(t720, 1.0); double w_7081 = (num(b_7080) - num(a2_7079)); double mid6_7082 = (num(add(a2_7079, b_7080)) / 2.0); double d_7083 = ((H6_6997 / n3_7075) * 0.5);
if ((w_7081 < 0.03)) {
continue;
}
double k_7084 = double(i32(Jmax(4.0, Jround((w_7081 / 0.035)))) | i32(1.0)); Value l_7085 = Value(array());
{ double e_7086 = 0.0;
for (; (e_7086 <= k_7084); (e_7086 = (e_7086 + 1.0))) {
{
double u_7087 = (e_7086 / k_7084);
(void)({ const Value t722 = l_7085; ({ const Value t723[] = {listed({({ const Value t724[] = {a2_7079, b_7080, Value((0.05 + (0.9 * u_7087)))}; call(G.mix_26, undefined, t724, uint32_t(3)); }), add(add(y_7077, Value(((d_7083 * 0.5) * std::sin((M_PI * u_7087))))), Value((d_7083 * 0.1)))})}; invoke(t722, NM(5), SITE(569), t723, uint32_t(1)); }); });
}
} }
{ double e_7088 = k_7084;
for (; (e_7088 >= 0.0); (e_7088 = (e_7088 - 1.0))) {
{
double u_7089 = (e_7088 / k_7084);
(void)({ const Value t726 = l_7085; ({ const Value t727[] = {listed({({ const Value t728[] = {a2_7079, b_7080, Value((0.05 + (0.9 * u_7089)))}; call(G.mix_26, undefined, t728, uint32_t(3)); }), Value(({ Value t731 = add(y_7077, Value(((d_7083 * 0.5) * std::sin((M_PI * u_7089))))); (num(t731) - ({ double t730 = (d_7083 * (truthy(double(i32(e_7088) & i32(1.0))) ? 0.95 : 0.3)); (t730 * (0.7 + (0.5 * num(f80(Value(({ double t729 = (i_7076 * 20.0); (t729 + e_7088); })), 2.0, s2_6984))))); })); }))})}; invoke(t726, NM(5), SITE(570), t727, uint32_t(1)); }); });
}
} }
(void)({ const Value t732 = get(out8_6986, NM(189), SITE(571)); ({ const Value t733[] = {({ const Value t734 = l_7085; ({ const Value t735[] = {Value(function(w86, "", 1, {Value(mid6_7082), Value(reinterpret_cast<uint64_t>(y02_6994), 0), leafy_6990}, 2))}; invoke(t734, NM(41), SITE(572), t735, uint32_t(1)); }); })}; invoke(t732, NM(5), SITE(573), t733, uint32_t(1)); }); });
for (Walk t736(listed({Value(0.0), Value(1.0)})); t736.next();) { Value o_7091 = t736.now();
{
double D9_7092 = (truthy(o_7091) ? 1.0 : (-1.0)); Value E2_7093 = (truthy(o_7091) ? b_7080 : a2_7079);
{ double e_7094 = 0.0;
for (; (e_7094 < 3.0); (e_7094 = (e_7094 + 1.0))) {
{
double u_7095 = ({ double t739 = (0.1 + (0.3 * e_7094)); (t739 + (0.12 * num(f80(Value(({ double t738 = (i_7076 * 9.0); (t738 + e_7094); })), 3.0, s2_6984)))); }); Value x_7096 = ({ const Value t740[] = {E2_7093, Value(mid6_7082), Value(u_7095)}; call(G.mix_26, undefined, t740, uint32_t(3)); }); double z_7097 = (w_7081 * 0.15); Value v_7098 = add(y_7077, Value((d_7083 * (0.95 + (0.5 * u_7095)))));
if (truthy(f78(x_7096, v_7098, y02_6994, leafy_6990))) {
(void)({ const Value t741 = element(get(out8_6986, NM(190), SITE(574)), o_7091); ({ const Value t742[] = {f81(x_7096, v_7098, listed({listed({Value((num(x_7096) - (D9_7092 * z_7097))), add(v_7098, Value((d_7083 * 0.34)))}), listed({add(x_7096, Value(((D9_7092 * z_7097) * 0.2))), add(v_7098, Value((d_7083 * 0.12)))}), listed({add(x_7096, Value(((D9_7092 * z_7097) * 0.9))), Value((num(v_7098) - (d_7083 * 0.34)))}), listed({add(x_7096, Value(((D9_7092 * z_7097) * 0.1))), Value((num(v_7098) - (d_7083 * 0.16)))}), listed({Value((num(x_7096) - ((D9_7092 * z_7097) * 0.5))), add(v_7098, Value((d_7083 * 0.06)))})}), y02_6994, leafy_6990)}; invoke(t741, NM(5), SITE(575), t742, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_6985, TX(84))) {
{
(void)({ const Value t743 = leafy_6990; ({ const Value t744[] = {Value(function(w87, "", 2, {low9_6988, sh3_6983, out8_6986, Value(s2_6984)}, 2))}; invoke(t743, NM(12), SITE(576), t744, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6985, TX(85))) {
{
{ double i_7128 = 0.0;
for (; (i_7128 < 34.0); (i_7128 = (i_7128 + 1.0))) {
{
Value y_7129 = ({ const Value t746[] = {add(y02_6994->v, Value(0.03)), Value((num(y12_6995) - 0.1)), Value((i_7128 / 34.0))}; call(G.mix_26, undefined, t746, uint32_t(3)); }); Value g_7130 = ({ const Value t747[] = {leafy_6990, y_7129, Value(1.0)}; call(G.span2_270, undefined, t747, uint32_t(3)); });
if (!truthy(g_7130)) {
continue;
}
double u_7131 = (0.1 + (0.8 * num(f80(Value(i_7128), 1.0, s2_6984)))); Value x_7132 = ({ const Value t748[] = {element(g_7130, 0.0), element(g_7130, 1.0), Value(u_7131)}; call(G.mix_26, undefined, t748, uint32_t(3)); }); double w_7133 = (({ Value t749 = element(g_7130, 1.0); (num(t749) - num(element(g_7130, 0.0))); }) * 0.09); double z_7134 = (0.05 + (0.05 * num(f80(Value(i_7128), 2.0, s2_6984)))); Value l_7135 = f81(x_7132, y_7129, listed({listed({Value((num(x_7132) - (w_7133 * 0.4))), Value((num(y_7129) - (z_7134 * 0.5)))}), listed({Value((num(x_7132) - w_7133)), add(y_7129, Value((z_7134 * 0.2)))}), listed({add(x_7132, Value((w_7133 * 0.2))), add(y_7129, Value(z_7134))}), listed({add(x_7132, Value(w_7133)), add(y_7129, Value((z_7134 * 0.1)))})}), y02_6994, leafy_6990);
if ((Jmod(i_7128, 3.0) == 0.0)) {
(void)({ const Value t750 = get(out8_6986, NM(189), SITE(577)); ({ const Value t751[] = {l_7135}; invoke(t750, NM(5), SITE(578), t751, uint32_t(1)); }); });
} else {
for (Walk t752(listed({Value(0.0), Value(1.0)})); t752.next();) { Value o_7136 = t752.now();
if (((truthy(o_7136) ? u_7131 : (1.0 - u_7131)) > 0.45)) {
(void)({ const Value t753 = element(get(out8_6986, NM(190), SITE(579)), o_7136); ({ const Value t754[] = {l_7135}; invoke(t753, NM(5), SITE(580), t754, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_6985, TX(86))) {
{
for (Walk t755((truthy(lengthOf(leafy_6990, SITE(581))) ? leafy_6990 : all6_6987)); t755.next();) { Value l_7137 = t755.now();
{
const Value t757 = listOf(({ const Value t756[] = {listed({l_7137})}; call(G.box_269, undefined, t756, uint32_t(1)); })); Value a2_7138 = element(t757, 0.0); Value b_7139 = element(t757, 1.0); Value d_7140 = element(t757, 2.0); Value e_7141 = element(t757, 3.0);
if (({ double t758 = (num(e_7141) - num(d_7140)); (t758 < ((num(b_7139) - num(a2_7138)) * 0.8)); })) {
continue;
}
double N8_7142 = 3.0;
{ double i_7143 = 1.0;
for (; (i_7143 <= N8_7142); (i_7143 = (i_7143 + 1.0))) {
{
Value x_7144 = ({ const Value t760[] = {a2_7138, b_7139, Value((i_7143 / (N8_7142 + 1.0)))}; call(G.mix_26, undefined, t760, uint32_t(3)); }); Value g_7145 = ({ const Value t761[] = {listed({l_7137}), x_7144, Value(0.0)}; call(G.span2_270, undefined, t761, uint32_t(3)); });
if ((!truthy(g_7145) || (({ Value t762 = element(g_7145, 1.0); (num(t762) - num(element(g_7145, 0.0))); }) < 0.06))) {
continue;
}
double w_7146 = ((num(b_7139) - num(a2_7138)) * 0.035); Value v_7147 = listed({listed({Value((num(x_7144) - w_7146)), add(element(g_7145, 0.0), Value(0.005))}), listed({Value((num(x_7144) - w_7146)), Value((num(element(g_7145, 1.0)) - 0.02))}), listed({add(x_7144, Value(w_7146)), Value((num(element(g_7145, 1.0)) - 0.02))}), listed({add(x_7144, Value(w_7146)), add(element(g_7145, 0.0), Value(0.005))})});
(void)({ const Value t763 = get(out8_6986, NM(189), SITE(582)); ({ const Value t764[] = {v_7147}; invoke(t763, NM(5), SITE(583), t764, uint32_t(1)); }); });
for (Walk t765(listed({Value(0.0), Value(1.0)})); t765.next();) { Value o_7148 = t765.now();
if (({ double t766 = i_7143; (t766 == (truthy(o_7148) ? N8_7142 : 1.0)); })) {
(void)({ const Value t767 = element(get(out8_6986, NM(190), SITE(584)), o_7148); ({ const Value t768[] = {({ const Value t769 = v_7147; ({ const Value t770[] = {Value(function(w90, "", 1, {o_7148, Value(w_7146)}, 2))}; invoke(t769, NM(41), SITE(585), t770, uint32_t(1)); }); })}; invoke(t767, NM(5), SITE(586), t768, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_6985, TX(80))) {
{
{ double i_7150 = 0.0;
for (; (i_7150 < 4.0); (i_7150 = (i_7150 + 1.0))) {
{
Value x_7151 = ({ const Value t772[] = {x02_6992, x12_6993, Value(({ double t773 = (0.18 + (0.2 * i_7150)); (t773 + (0.1 * num(f80(Value(i_7150), 1.0, s2_6984)))); }))}; call(G.mix_26, undefined, t772, uint32_t(3)); }); Value y_7152 = ({ const Value t774[] = {y02_6994->v, y12_6995, Value((0.35 + (0.4 * num(f80(Value(i_7150), 2.0, s2_6984)))))}; call(G.mix_26, undefined, t774, uint32_t(3)); }); double z_7153 = (H6_6997 * (0.16 + (0.16 * num(f80(Value(i_7150), 3.0, s2_6984))))); double t_7154 = (((num(f80(Value(i_7150), 4.0, s2_6984)) - 0.5) * W8_6996) * 0.22);
if (truthy(f78(x_7151, y_7152, y02_6994, leafy_6990))) {
(void)({ const Value t775 = get(out8_6986, NM(189), SITE(587)); ({ const Value t776[] = {f81(x_7151, y_7152, listed({listed({x_7151, add(y_7152, Value(z_7153))}), listed({add(add(x_7151, Value((t_7154 * 0.6))), Value((W8_6996 * 0.018))), add(y_7152, Value((z_7153 * 0.2)))}), listed({add(x_7151, Value(t_7154)), Value((num(y_7152) - z_7153))}), listed({Value((num(add(x_7151, Value((t_7154 * 0.4)))) - (W8_6996 * 0.012))), add(y_7152, Value((z_7153 * 0.1)))})}), y02_6994, leafy_6990)}; invoke(t775, NM(5), SITE(588), t776, uint32_t(1)); }); });
}
}
} }
for (Walk t777(listed({Value(0.0), Value(1.0)})); t777.next();) { Value o_7155 = t777.now();
{
double D9_7156 = (truthy(o_7155) ? 1.0 : (-1.0)); Value x_7157 = ({ const Value t778[] = {x02_6992, x12_6993, Value((0.5 + (D9_7156 * 0.2)))}; call(G.mix_26, undefined, t778, uint32_t(3)); }); Value y_7158 = add(y02_6994->v, Value((H6_6997 * 0.68)));
(void)({ const Value t779 = element(get(out8_6986, NM(190), SITE(589)), o_7155); ({ const Value t780[] = {f81(x_7157, y_7158, listed({listed({Value((num(x_7157) - ((D9_7156 * W8_6996) * 0.16))), add(y_7158, Value((H6_6997 * 0.2)))}), listed({add(x_7157, Value(((D9_7156 * W8_6996) * 0.08))), add(y_7158, Value((H6_6997 * 0.13)))}), listed({add(x_7157, Value(((D9_7156 * W8_6996) * 0.2))), Value((num(y_7158) - (H6_6997 * 0.1)))}), listed({add(x_7157, Value(((D9_7156 * W8_6996) * 0.02))), Value((num(y_7158) - (H6_6997 * 0.02)))})}), y02_6994, leafy_6990)}; invoke(t779, NM(5), SITE(590), t780, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_6983, NM(195), SITE(591)))) {
{
const Value t782 = listOf(({ const Value t781[] = {listed({get(sh3_6983, NM(195), SITE(592))})}; call(G.box_269, undefined, t781, uint32_t(1)); })); Value a2_7159 = element(t782, 0.0); Value b_7160 = element(t782, 1.0); Value d_7161 = element(t782, 2.0); Value e_7162 = element(t782, 3.0); Value foot7_7163 = ({ const Value t783 = Value(function(w91, "", 1, {}, 2)); ({ const Value t784[] = {({ const Value t785[] = {listed({get(sh3_6983, NM(195), SITE(593))}), add(d_7161, Value(((num(e_7162) - num(d_7161)) * 0.15))), Value(1.0)}; call(G.span2_270, undefined, t785, uint32_t(3)); })}; call(t783, undefined, t784, uint32_t(1)); }); });
{ double i_7165 = 0.0;
for (; (i_7165 < 6.0); (i_7165 = (i_7165 + 1.0))) {
{
Value y_7166 = ({ const Value t787[] = {d_7161, e_7162, Value((({ double t788 = i_7165; (t788 + (0.5 * num(f80(Value(i_7165), 40.0, s2_6984)))); }) / 6.0))}; call(G.mix_26, undefined, t787, uint32_t(3)); }); Value g_7167 = ({ const Value t789[] = {listed({get(sh3_6983, NM(195), SITE(594))}), y_7166, Value(1.0)}; call(G.span2_270, undefined, t789, uint32_t(3)); }); Value g2_7168 = ({ const Value t790[] = {listed({get(sh3_6983, NM(195), SITE(595))}), Value(({ double t791 = (num(e_7162) - 0.001); Jmin(t791, num(add(y_7166, Value(((num(e_7162) - num(d_7161)) * 0.14))))); })), Value(1.0)}; call(G.span2_270, undefined, t790, uint32_t(3)); });
if ((!truthy(g_7167) || !truthy(g2_7168))) {
continue;
}
if ((({ double t793 = ({ Value t792 = element(g_7167, 1.0); (num(t792) - num(element(g_7167, 0.0))); }); (t793 > (1.5 * num(foot7_7163))); }) || ({ double t795 = ({ Value t794 = element(g2_7168, 1.0); (num(t794) - num(element(g2_7168, 0.0))); }); (t795 > (1.5 * num(foot7_7163))); }))) {
continue;
}
double u_7169 = (0.2 + (0.6 * num(f80(Value(i_7165), 41.0, s2_6984)))); double w_7170 = (({ Value t796 = element(g_7167, 1.0); (num(t796) - num(element(g_7167, 0.0))); }) * 0.1);
(void)({ const Value t797 = get(out8_6986, NM(193), SITE(596)); ({ const Value t798[] = {listed({listed({Value((num(({ const Value t799[] = {element(g_7167, 0.0), element(g_7167, 1.0), Value(u_7169)}; call(G.mix_26, undefined, t799, uint32_t(3)); })) - w_7170)), y_7166}), listed({({ const Value t800[] = {element(g2_7168, 0.0), element(g2_7168, 1.0), Value(u_7169)}; call(G.mix_26, undefined, t800, uint32_t(3)); }), add(y_7166, Value(((num(e_7162) - num(d_7161)) * 0.14)))}), listed({add(({ const Value t801[] = {element(g_7167, 0.0), element(g_7167, 1.0), Value(u_7169)}; call(G.mix_26, undefined, t801, uint32_t(3)); }), Value(w_7170)), y_7166})})}; invoke(t797, NM(5), SITE(597), t798, uint32_t(1)); }); });
}
} }
(void)({ a2_7159; undefined; });
(void)({ b_7160; undefined; });
}
}
return out8_6986;
}
// panes 8419
Value w110(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value X_7185 = c.fn->held_()[1]; const Value dir_7180 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const Value c2_7174 = c.fn->held_()[4]; const Value css11_7175 = c.fn->held_()[5]; const Value mixc14_7176 = c.fn->held_()[6]; const Value L2_7177 = c.fn->held_()[7]; const Value col_7190 = c.fn->held_()[8]; const Value x_7181 = c.fn->held_()[9]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7269 = c[0]; Value b_7270 = c[1]; Value nx_7271 = c[2]; Value ny_7272 = c[3]; Value dx_7273 = c[4]; Value dy_7274 = c[5]; Value w_7275 = c[6]; Value h4_7276 = c[7]; Value t1023 = c[8]; if (t1023.undef()) t1023 = Value(1.0); Value seed2_7277 = t1023; Value t1024 = c[9]; if (t1024.undef()) t1024 = Value(object()); Value q2_7278 = t1024; 
if (((m3_7179 * num(w_7275)) < 0.34)) {
return undefined;
}
bool big3_7279 = ((num(nx_7271) * num(ny_7272)) > 14.0); double G15_7280 = (big3_7279 ? 7.0 : (num(nx_7271) * num(ny_7272))); double W8_7281 = Jmax(0.9, (num(w_7275) * m3_7179)); double H6_7282 = Jmax(0.9, (num(h4_7276) * m3_7179)); Value at14_7283 = Value(array());
{ double e_7284 = 0.0;
for (; ({ double t1026 = e_7284; (t1026 < (num(nx_7271) * num(ny_7272))); }); (e_7284 = (e_7284 + 1.0))) {
if ((!truthy(get(q2_7278, NM(14), SITE(703))) || ({ Value t1028 = ({ const Value t1027[] = {seed2_7277, Value(500.0), Value(e_7284)}; call(G.hash_29, undefined, t1027, uint32_t(3)); }); less(t1028, get(q2_7278, NM(14), SITE(704)), 0); }))) {
(void)({ const Value t1029 = at14_7283; ({ const Value t1030[] = {listed({f93(({ Value t1031 = add(a2_7269, Value((Jmod(e_7284, num(nx_7271)) * num(dx_7273)))); add(t1031, (less(dir_7180, Value(0.0), 0) ? w_7275 : Value(0.0))); }), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(add(b_7270, Value((double(i32((e_7284 / num(nx_7271))) | i32(0.0)) * num(dy_7274)))), h4_7276), y_7182, m3_7179)), Value((big3_7279 ? double(i32((num(({ const Value t1032[] = {seed2_7277, Value(501.0), Value(e_7284)}; call(G.hash_29, undefined, t1032, uint32_t(3)); })) * G15_7280)) | i32(0.0)) : e_7284))})}; invoke(t1029, NM(5), SITE(705), t1030, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_7283, SITE(706)))) {
return undefined;
}
(void)({ const Value t1033 = c2_7174; invoke(t1033, NM(141), SITE(707), nullptr, uint32_t(0)); });
for (Walk t1034(at14_7283); t1034.next();) { const Value t1035 = listOf(t1034.now()); Value u_7285 = element(t1035, 0.0); Value v_7286 = element(t1035, 1.0);
(void)({ const Value t1036 = c2_7174; ({ const Value t1037[] = {u_7285, v_7286, Value(W8_7281), Value(H6_7282)}; invoke(t1036, NM(235), SITE(708), t1037, uint32_t(4)); }); });
}
(void)({ const Value t1043 = ({ const Value t1038[] = {({ const Value t1039[] = {({ const Value t1040 = L2_7177; ({ const Value t1041[] = {({ const Value t1042 = get(q2_7278, NM(236), SITE(709)); truthy(t1042) ? t1042 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1040, NM(237), SITE(710), t1041, uint32_t(1)); }); }), get(L2_7177, NM(63), SITE(711)), Value(0.3)}; call(mixc14_7176, undefined, t1039, uint32_t(3)); })}; call(css11_7175, undefined, t1038, uint32_t(1)); }); set(c2_7174, NM(49), t1043, SITE(712)); t1043; });
(void)({ const Value t1044 = c2_7174; invoke(t1044, NM(143), SITE(713), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1045 = get(q2_7278, NM(238), SITE(714)); !truthy(t1045) ? t1045 : Value(((m3_7179 * num(w_7275)) > 5.0)); }))) {
{
(void)({ const Value t1046 = f95(get(q2_7278, NM(238), SITE(715)), mat5_7184); set(c2_7174, NM(140), t1046, SITE(716)); t1046; });
(void)({ const double t1047 = Jmax(0.7, (0.09 * m3_7179)); set(c2_7174, NM(144), Value(t1047), SITE(717)); t1047; });
(void)({ const Value t1048 = c2_7174; invoke(t1048, NM(145), SITE(718), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_7177, NM(189), SITE(719)), Value(0.01), 0)) {
return undefined;
}
{ double g_7287 = 0.0;
for (; (g_7287 < G15_7280); (g_7287 = (g_7287 + 1.0))) {
{
Value on13_7288 = (truthy(get(q2_7278, NM(240), SITE(722))) ? ({ const Value t1050 = L2_7177; ({ const Value t1051[] = {({ const Value t1052[] = {seed2_7277, Value(502.0)}; call(G.hash_29, undefined, t1052, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1050, NM(81), SITE(720), t1051, uint32_t(4)); }); }) : ({ const Value t1053 = L2_7177; ({ const Value t1054[] = {({ const Value t1055[] = {seed2_7277, Value(503.0), Value(g_7287)}; call(G.hash_29, undefined, t1055, uint32_t(3)); }), ({ const Value t1056[] = {seed2_7277, Value(504.0), Value(g_7287)}; call(G.hash_29, undefined, t1056, uint32_t(3)); })}; invoke(t1053, NM(239), SITE(721), t1054, uint32_t(2)); }); }));
if (less(on13_7288, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1057 = c2_7174; invoke(t1057, NM(141), SITE(723), nullptr, uint32_t(0)); });
for (Walk t1058(at14_7283); t1058.next();) { const Value t1059 = listOf(t1058.now()); Value u_7289 = element(t1059, 0.0); Value v_7290 = element(t1059, 1.0); Value e_7291 = element(t1059, 2.0);
if (equal(e_7291, Value(g_7287))) {
(void)({ const Value t1060 = c2_7174; ({ const Value t1061[] = {u_7289, v_7290, Value(W8_7281), Value(H6_7282)}; invoke(t1060, NM(235), SITE(724), t1061, uint32_t(4)); }); });
}
}
(void)({ const Value t1065 = ({ const Value t1062[] = {({ const Value t1063 = get(q2_7278, NM(241), SITE(725)); truthy(t1063) ? t1063 : G.WARM3_275; }), Value((num(({ const Value t1064 = get(q2_7278, NM(242), SITE(726)); truthy(t1064) ? t1064 : Value(0.9); })) * num(on13_7288)))}; call(css11_7175, undefined, t1062, uint32_t(2)); }); set(c2_7174, NM(49), t1065, SITE(727)); t1065; });
(void)({ const Value t1066 = c2_7174; invoke(t1066, NM(143), SITE(728), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// off3 9378
double f148(double i_7707, Value T4_7703, Value PX_7664, Value box10_7666, double pad2_7683, Value right_7667) { 
const Value t1958 = listOf(element(T4_7703, i_7707)); Value X_7708 = element(t1958, 0.0); Value n3_7709 = element(t1958, 1.0); Value q2_7710 = element(t1958, 2.0); Value a2_7711 = ({ const Value t1959[] = {X_7708, n3_7709}; call(PX_7664, undefined, t1959, uint32_t(2)); }); Value e_7712 = ({ const Value t1960[] = {X_7708, q2_7710}; call(PX_7664, undefined, t1960, uint32_t(2)); });
return ((Jmax(num(a2_7711), num(e_7712)) < (num(get(box10_7666, NM(0), SITE(1351))) - pad2_7683)) ? (-1.0) : (less(Value(Jmin(num(a2_7711), num(e_7712))), add(right_7667, Value(pad2_7683)), 1) ? 1.0 : 0.0));
}
// function 9399
Value w150(const Call& c) { (void)c;   const Value c2_7660 = c.fn->held_()[0];  Value p_7719 = c[0]; Value i_7720 = c[1]; 
return ({ const Value t1969 = c2_7660; const Value t1970 = element(t1969, (truthy(i_7720) ? TX(89) : TX(90))); ({ const Value t1971[] = {element(p_7719, 2.0), element(p_7719, 3.0)}; call(t1970, t1969, t1971, uint32_t(2)); }); });
}
// tubes 17938
Value f432(Value c2_9497, Value l_9498, Value T4_9499, Value paint4_9500, Value w_9501) { Globals& G = *now_; 
(void)({ const Value t5495 = TX(72); set(c2_9497, NM(139), t5495, SITE(3558)); t5495; });
for (Walk t5496(l_9498); t5496.next();) { const Value t5497 = listOf(t5496.now()); Value a2_9502 = element(t5497, 0.0); Value b_9503 = element(t5497, 1.0); Value x_9504 = element(t5497, 2.0); Value y_9505 = element(t5497, 3.0); Value t_9506 = element(t5497, 4.0); Value col_9507 = element(t5497, 5.0);
{
(void)({ const Value t5499 = (truthy(col_9507) ? ({ const Value t5498[] = {col_9507}; call(T4_9499, undefined, t5498, uint32_t(1)); }) : paint4_9500); set(c2_9497, NM(140), t5499, SITE(3559)); t5499; });
(void)({ const Value t5501 = ({ const Value t5500[] = {t_9506, Value((num(w_9501) * 0.9))}; call(G.max_562, undefined, t5500, uint32_t(2)); }); set(c2_9497, NM(144), t5501, SITE(3560)); t5501; });
(void)({ const Value t5502[] = {c2_9497, listed({listed({a2_9502, b_9503}), listed({x_9504, y_9505})})}; call(G.line2_574, undefined, t5502, uint32_t(2)); });
(void)({ const Value t5503 = c2_9497; invoke(t5503, NM(145), SITE(3561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beacon 18412
Value f451(Value kind3_9656, Value time_9657, Value id_9658) { if (missing(id_9658)) id_9658 = Value(0.0); 
double t_9659 = ({ double t5848 = (num(time_9657) * (equal(kind3_9656, TX(289)) ? 2.3 : 2.0)); (t5848 + (num(id_9658) * 0.37)); });
return listed({Value(f452(0.0, t_9659)), Value(f452((equal(kind3_9656, TX(22)) ? 0.4 : 0.5), t_9659))});
}
// pool4 18424
Value f454(double px3_9672, double py2_9673, double rx_9674, double ry_9675, Value col_9676, double A3_9677, Value c2_9662) { Globals& G = *now_; 
if ((A3_9677 < 0.01)) {
return undefined;
}
(void)({ const Value t5870 = c2_9662; invoke(t5870, NM(54), SITE(3918), nullptr, uint32_t(0)); });
(void)({ const Value t5871 = c2_9662; ({ const Value t5872[] = {Value(px3_9672), Value(py2_9673)}; invoke(t5871, NM(165), SITE(3919), t5872, uint32_t(2)); }); });
(void)({ const Value t5873 = c2_9662; ({ const Value t5874[] = {Value(1.0), Value((ry_9675 / rx_9674))}; invoke(t5873, NM(137), SITE(3920), t5874, uint32_t(2)); }); });
Value g_9678 = ({ const Value t5875 = c2_9662; ({ const Value t5876[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9674)}; invoke(t5875, NM(244), SITE(3921), t5876, uint32_t(6)); }); });
(void)({ const Value t5877 = g_9678; ({ const Value t5878[] = {Value(0.0), ({ const Value t5879[] = {col_9676, Value(A3_9677)}; call(G.rgba_612, undefined, t5879, uint32_t(2)); })}; invoke(t5877, NM(234), SITE(3922), t5878, uint32_t(2)); }); });
(void)({ const Value t5880 = g_9678; ({ const Value t5881[] = {Value(0.45), ({ const Value t5882[] = {col_9676, Value((A3_9677 * 0.42))}; call(G.rgba_612, undefined, t5882, uint32_t(2)); })}; invoke(t5880, NM(234), SITE(3923), t5881, uint32_t(2)); }); });
(void)({ const Value t5883 = g_9678; ({ const Value t5884[] = {Value(1.0), ({ const Value t5885[] = {col_9676, Value(0.0)}; call(G.rgba_612, undefined, t5885, uint32_t(2)); })}; invoke(t5883, NM(234), SITE(3924), t5884, uint32_t(2)); }); });
(void)({ const Value t5886 = g_9678; set(c2_9662, NM(49), t5886, SITE(3925)); t5886; });
(void)({ const Value t5887 = c2_9662; ({ const Value t5888[] = {Value((-rx_9674)), Value((-rx_9674)), Value((rx_9674 * 2.0)), Value((rx_9674 * 2.0))}; invoke(t5887, NM(243), SITE(3926), t5888, uint32_t(4)); }); });
(void)({ const Value t5889 = c2_9662; invoke(t5889, NM(61), SITE(3927), nullptr, uint32_t(0)); });
return undefined;
}
// rect 22836
Value f515(Value a2_10212, Value b_10213, double W8_10214, double H6_10215, Value col_10216, Value ink_10217, Value area5_10200) { if (missing(ink_10217)) ink_10217 = Value(true); 
return ({ const Value t7295[] = {listed({listed({a2_10212, b_10213}), listed({add(a2_10212, Value(W8_10214)), b_10213}), listed({add(a2_10212, Value(W8_10214)), add(b_10213, Value(H6_10215))}), listed({a2_10212, add(b_10213, Value(H6_10215))})}), col_10216, ink_10217}; call(area5_10200, undefined, t7295, uint32_t(3)); });
}
// torch 23059
Value w571(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7549 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.13)), add(y_10206, Value(0.01))})}); f516(t7549, 0.045, ({ const Value t7548[] = {TX(389)}; call(tint4_10197, undefined, t7548, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7550 = c2_10194; invoke(t7550, NM(54), SITE(5049), nullptr, uint32_t(0)); });
(void)({ const double t7551 = 0.13; set(c2_10194, NM(163), Value(t7551), SITE(5050)); t7551; });
(void)({ const Value t7552[] = {listed({listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(1.6)), add(y_10206, Value(0.3))}), listed({add(x_10205, Value(1.6)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.14)), Value((num(y_10206) - 0.02))})}), ({ const Value t7553[] = {TX(390)}; call(tint4_10197, undefined, t7553, uint32_t(1)); }), Value(false)}; call(area5_10200, undefined, t7552, uint32_t(3)); });
(void)({ const Value t7554 = c2_10194; invoke(t7554, NM(61), SITE(5051), nullptr, uint32_t(0)); });
return undefined;
}
// far6 28095
Value f797(Value X_11797, Value i_11770) { Globals& G = *now_; 
double d_11798 = std::fabs((num(X_11797) - num(get(i_11770, NM(64), SITE(8197)))));
return ({ const Value t12740[] = {Value(G.KERB2_952), Value(Jmin(28.1, num(({ Value t12743 = ({ const Value t12741[] = {Value(d_11798)}; call(G.laneZ2_951, undefined, t12741, uint32_t(1)); }); add(t12743, ({ const Value t12742[] = {Value(d_11798)}; call(G.inner_866, undefined, t12742, uint32_t(1)); })); })))), ({ const Value t12744[] = {Value(d_11798), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12744, uint32_t(3)); })}; call(G.mix_26, undefined, t12740, uint32_t(3)); });
}
Value w797(const Call& c) { (void)c; const Value i_11770 = c.fn->held_()[0]; return Value(f797(c[0], i_11770)); }
// function 28111
Value w800(const Call& c) { (void)c;   const Value c2_11771 = c.fn->held_()[0];   
return ({ const Value t12753 = c2_11771; invoke(t12753, NM(143), SITE(8200), nullptr, uint32_t(0)); });
}
// function 28952
Value w906(const Call& c) { (void)c;     Value a2_12165 = c[0]; 
return Value(({ const double t14122 = 0.0; set(a2_12165, NM(438), Value(t14122), SITE(8961)); t14122; }));
}
// function 29324
Value w966(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0];  Value h4_12285 = c[0]; Value i_12286 = c[1]; 
return ({ const Value t14924 = h4_12285; ({ const Value t14925[] = {({ Value t14926 = add(get(S37_12278, NM(0), SITE(9528)), Value(2.0)); add(t14926, Value((num(i_12286) * 1.3))); }), Value((num(get(S37_12278, NM(88), SITE(9529))) - 0.05)), made(SHAPE(175), {Value(2.4)})}; invoke(t14924, NM(898), SITE(9530), t14925, uint32_t(3)); }); });
}
// function 29528
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; 
Value s2_12361 = ({ const Value t15348 = S37_12360; ({ const Value t15349[] = {TX(35), TX(32)}; invoke(t15348, NM(899), SITE(9821), t15349, uint32_t(2)); }); }); Value a2_12362 = ({ const Value t15350 = S37_12360; ({ const Value t15351[] = {TX(876), s2_12361}; invoke(t15350, NM(900), SITE(9822), t15351, uint32_t(2)); }); });
(void)({ const Value t15352 = TX(858); set(a2_12362, NM(10), t15352, SITE(9823)); t15352; });
(void)({ const Value t15354 = ({ const Value t15353 = TX(770); set(a2_12362, NM(95), t15353, SITE(9824)); t15353; }); set(a2_12362, NM(438), t15354, SITE(9825)); t15354; });
(void)({ const Value t15357 = ({ const Value t15355 = S37_12360; ({ const Value t15356[] = {TX(419), TX(703), TX(1035)}; invoke(t15355, NM(899), SITE(9826), t15356, uint32_t(3)); }); }); set(a2_12362, NM(131), t15357, SITE(9827)); t15357; });
(void)(co_await Each{({ const Value t15358 = a2_12362; ({ const Value t15359[] = {get(S37_12360, NM(0), SITE(9828)), get(S37_12360, NM(88), SITE(9829)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t15358, NM(898), SITE(9830), t15359, uint32_t(3)); }); })});
if (truthy(({ const Value t15360 = S37_12360; ({ const Value t15361[] = {Value(0.5)}; invoke(t15360, NM(584), SITE(9831), t15361, uint32_t(1)); }); }))) {
{
Value b_12363 = ({ const Value t15362 = S37_12360; ({ const Value t15363[] = {TX(876), (equal(s2_12361, TX(35)) ? TX(32) : TX(35))}; invoke(t15362, NM(900), SITE(9832), t15363, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15364 = b_12363; ({ const Value t15365[] = {({ Value t15366 = get(S37_12360, NM(0), SITE(9833)); add(t15366, Value((num(get(a2_12362, NM(96), SITE(9834))) * 1.1))); }), get(S37_12360, NM(88), SITE(9835))}; invoke(t15364, NM(898), SITE(9836), t15365, uint32_t(2)); }); })});
(void)({ const double t15367 = (-num(get(a2_12362, NM(96), SITE(9837)))); set(b_12363, NM(96), Value(t15367), SITE(9838)); t15367; });
(void)(co_await Each{({ const Value t15368 = S37_12360; ({ const Value t15369[] = {({ const Value t15370 = a2_12362; ({ const Value t15371[] = {TX(770), Value(6.0)}; invoke(t15370, NM(902), SITE(9839), t15371, uint32_t(2)); }); }), ({ const Value t15372 = b_12363; ({ const Value t15373[] = {TX(48), Value(6.0)}; invoke(t15372, NM(902), SITE(9840), t15373, uint32_t(2)); }); })}; invoke(t15368, NM(240), SITE(9841), t15369, uint32_t(2)); }); })});
(void)({ const Value t15374 = S37_12360; ({ const Value t15375[] = {TX(1024), Value((-20.0)), b_12363}; invoke(t15374, NM(882), SITE(9842), t15375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15376 = b_12363; ({ const Value t15377[] = {TX(721), Value(2.0)}; invoke(t15376, NM(902), SITE(9843), t15377, uint32_t(2)); }); })});
(void)({ const Value t15378 = S37_12360; ({ const Value t15379[] = {({ const Value t15380 = b_12363; invoke(t15380, NM(904), SITE(9844), nullptr, uint32_t(0)); })}; invoke(t15378, NM(291), SITE(9845), t15379, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15381 = a2_12362; ({ const Value t15382[] = {Value((equal(s2_12361, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t15381, NM(904), SITE(9846), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29570
Value w1008(const Call& c) { (void)c;     Value S37_12372 = c[0]; 
return ({ const Value t15438 = S37_12372; ({ const Value t15439[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15438, NM(899), SITE(9890), t15439, uint32_t(3)); }); });
}
// function 29932
static Sleeper g1066(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12493 = c[0]; 
Value a2_12494 = ({ const Value t16280 = S37_12493; ({ const Value t16281[] = {({ Obj* t16282 = object(3); copyInto(t16282, ({ const Value t16283 = S37_12493; ({ const Value t16284[] = {TX(708)}; invoke(t16283, NM(889), SITE(10399), t16284, uint32_t(1)); }); })); t16282->put(NM(112), TX(827)); t16282->put(NM(113), TX(1108)); Value{t16282}; }), TX(35)}; invoke(t16280, NM(900), SITE(10400), t16281, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16285 = a2_12494; ({ const Value t16286[] = {get(S37_12493, NM(0), SITE(10401)), get(S37_12493, NM(88), SITE(10402))}; invoke(t16285, NM(898), SITE(10403), t16286, uint32_t(2)); }); })});
Value l_12495 = ({ const Value t16287[] = {S37_12493, listed({TX(934), TX(876), TX(711)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_971, undefined, t16287, uint32_t(5)); });
(void)({ const Value t16288 = S37_12493; ({ const Value t16289[] = {({ const Value t16290 = a2_12494; ({ const Value t16291[] = {TX(1109), Value(16.0), made(SHAPE(98), {TX(1110)})}; invoke(t16290, NM(902), SITE(10404), t16291, uint32_t(3)); }); })}; invoke(t16288, NM(291), SITE(10405), t16289, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16292 = S37_12493; ({ Arr* t16293 = array(1); spread(t16293, ({ const Value t16294 = l_12495; ({ const Value t16295[] = {Value(function(w1067, "", 2, {S37_12493}, 2))}; invoke(t16294, NM(41), SITE(10406), t16295, uint32_t(1)); }); })); const Value t16293r = invoke(t16292, NM(240), SITE(10407), t16293->a, uint32_t(t16293->n)); keep(t16293); t16293r; }); })});
(void)({ const Value t16296 = l_12495; ({ const Value t16297[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16296, NM(12), SITE(10408), t16297, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16298 = S37_12493; ({ Arr* t16299 = array(1); spread(t16299, ({ const Value t16300 = l_12495; ({ const Value t16301[] = {Value(function(w1069, "", 1, {S37_12493}, 2))}; invoke(t16300, NM(41), SITE(10409), t16301, uint32_t(1)); }); })); const Value t16299r = invoke(t16298, NM(240), SITE(10410), t16299->a, uint32_t(t16299->n)); keep(t16299); t16299r; }); })});
(void)({ const Value t16302 = ({ 0.0; undefined; }); set(a2_12494, NM(10), t16302, SITE(10411)); t16302; });
(void)({ const Value t16303 = S37_12493; ({ const Value t16304[] = {TX(1110), get(S37_12493, NM(0), SITE(10412)), get(S37_12493, NM(88), SITE(10413))}; invoke(t16303, NM(907), SITE(10414), t16304, uint32_t(3)); }); });
(void)({ const Value t16305 = S37_12493; ({ const Value t16306[] = {TX(957), Value((-20.0)), a2_12494}; invoke(t16305, NM(882), SITE(10415), t16306, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16307 = S37_12493; ({ Arr* t16308 = array(2); t16308->push(({ const Value t16309 = a2_12494; ({ const Value t16310[] = {TX(916), Value(2.0)}; invoke(t16309, NM(902), SITE(10416), t16310, uint32_t(2)); }); })); spread(t16308, ({ const Value t16311 = l_12495; ({ const Value t16312[] = {Value(function(w1070, "", 1, {}, 2))}; invoke(t16311, NM(41), SITE(10417), t16312, uint32_t(1)); }); })); const Value t16308r = invoke(t16307, NM(240), SITE(10418), t16308->a, uint32_t(t16308->n)); keep(t16308); t16308r; }); })});
(void)({ const Value t16313 = S37_12493; ({ const Value t16314[] = {TX(948), Value((-16.0)), element(l_12495, 0.0)}; invoke(t16313, NM(882), SITE(10419), t16314, uint32_t(3)); }); });
(void)({ const Value t16317 = ({ const Value t16315 = get(S37_12493, NM(168), SITE(10420)); ({ const Value t16316[] = {Value(function(w1071, "", 1, {}, 2))}; invoke(t16315, NM(4), SITE(10421), t16316, uint32_t(1)); }); }); ({ const Value t16318[] = {Value(function(w1072, "", 1, {}, 2))}; invoke(t16317, NM(12), SITE(10422), t16318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16319 = a2_12494; ({ const Value t16320[] = {TX(898), Value(2.4)}; invoke(t16319, NM(902), SITE(10423), t16320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16321 = S37_12493; ({ Arr* t16322 = array(2); t16322->push(({ const Value t16323 = a2_12494; ({ const Value t16324[] = {Value((-1.0))}; invoke(t16323, NM(904), SITE(10424), t16324, uint32_t(1)); }); })); spread(t16322, ({ const Value t16325 = l_12495; ({ const Value t16326[] = {Value(function(w1073, "", 1, {}, 2))}; invoke(t16325, NM(41), SITE(10425), t16326, uint32_t(1)); }); })); const Value t16322r = invoke(t16321, NM(240), SITE(10426), t16322->a, uint32_t(t16322->n)); keep(t16322); t16322r; }); })});
co_return undefined;
}
Value w1066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30444
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12634 = c.fn->held_()[0]; const Value c2_12638 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17369 = a2_12634; ({ const Value t17370[] = {Value((num(get(c2_12638, NM(0), SITE(11166))) - 0.6)), get(c2_12638, NM(91), SITE(11167))}; invoke(t17369, NM(898), SITE(11168), t17370, uint32_t(2)); }); })});
(void)({ const bool t17371 = true; set(a2_12634, NM(908), Value(t17371), SITE(11169)); t17371; });
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30993
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12753 = c.fn->held_()[0]; const Value k_12755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18508 = S37_12753; ({ const Value t18509[] = {Value(1.6)}; invoke(t18508, NM(835), SITE(11987), t18509, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18510 = k_12755; ({ const Value t18511[] = {Value(1.0), made(SHAPE(175), {Value(1.2)})}; invoke(t18510, NM(904), SITE(11988), t18511, uint32_t(2)); }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 31817
Value f1281(Value id_13041, double r_13042, Value o_13043, Value f3_13044, Value P14_13033) { 
return f1280(id_13041, r_13042, ({ Obj* t20164 = object(2); t20164->put(NM(6), TX(18)); copyInto(t20164, o_13043); Value{t20164}; }), f3_13044, P14_13033);
}
// function 33638
Value w1353(const Call& c) { (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value a2_13307 = c[0]; 
return ({ const Value t21897 = a2_13307; ({ const Value t21898[] = {({ const Value t21899 = S37_13300; ({ const Value t21900[] = {TX(949), TX(806), TX(752), TX(780)}; invoke(t21899, NM(899), SITE(14126), t21900, uint32_t(4)); }); }), Value(2.6)}; invoke(t21897, NM(902), SITE(14127), t21898, uint32_t(2)); }); });
}
// function 33853
Value w1388(const Call& c) { (void)c;     Value a2_13388 = c[0]; 
return Value(({ const double t22433 = 1.0; set(a2_13388, NM(96), Value(t22433), SITE(14491)); t22433; }));
}
// function 36735
Value w1467(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const Value C4_13690 = c.fn->held_()[1]; const Value c2_13681 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3]; const bool big3_13692 = truthy(c.fn->held_()[4]); const Value name_13682 = c.fn->held_()[5];   
if (truthy(get(q2_13687, NM(978), SITE(15368)))) {
{
(void)({ const Value t23477 = get(C4_13690, NM(166), SITE(15369)); set(c2_13681, NM(49), t23477, SITE(15370)); t23477; });
(void)({ const Value t23478 = c2_13681; ({ const Value t23479[] = {get(q2_13687, NM(76), SITE(15371))}; invoke(t23478, NM(143), SITE(15372), t23479, uint32_t(1)); }); });
}
}
(void)f1464(TX(562), q2_13687, big3_13692, name_13682, c2_13681, C4_13690);
if (truthy(get(o_13686, NM(993), SITE(15373)))) {
{
(void)({ const Value t23480 = c2_13681; invoke(t23480, NM(54), SITE(15374), nullptr, uint32_t(0)); });
(void)({ const Value t23481 = c2_13681; ({ const Value t23482[] = {get(q2_13687, NM(76), SITE(15375))}; invoke(t23481, NM(262), SITE(15376), t23482, uint32_t(1)); }); });
(void)({ const Value t23483 = get(C4_13690, NM(168), SITE(15377)); set(c2_13681, NM(49), t23483, SITE(15378)); t23483; });
(void)({ const Value t23484 = c2_13681; ({ const Value t23485[] = {({ Value t23487 = G.PATCH_1066; element(t23487, ({ Value t23486 = get(o_13686, NM(993), SITE(15379)); Jmod(num(t23486), num(lengthOf(G.PATCH_1066, SITE(15380)))); })); })}; invoke(t23484, NM(143), SITE(15381), t23485, uint32_t(1)); }); });
(void)({ const Value t23488 = c2_13681; invoke(t23488, NM(61), SITE(15382), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23489 = get(q2_13687, NM(994), SITE(15383)); !truthy(t23489) ? t23489 : Value(big3_13692); }))) {
{
(void)({ const Value t23490 = get(C4_13690, NM(766), SITE(15384)); set(c2_13681, NM(140), t23490, SITE(15385)); t23490; });
(void)({ const double t23491 = 0.06; set(c2_13681, NM(144), Value(t23491), SITE(15386)); t23491; });
(void)({ const Value t23492 = c2_13681; ({ const Value t23493[] = {get(q2_13687, NM(994), SITE(15387))}; invoke(t23492, NM(145), SITE(15388), t23493, uint32_t(1)); }); });
}
}
return undefined;
}
// function 37994
Value w1486(const Call& c) { (void)c;     Value a2_13922 = c[0]; Value b_13923 = c[1]; 
return Value((num(a2_13922) - num(b_13923)));
}
// function 41937
Value w1588(const Call& c) { (void)c;     Value h4_14816 = c[0]; 
return h4_14816;
}
// seam 42119
Value f1607(Value q2_14899, double w_14900, double al_14901, Value lit6_14784, Value lum2_14770, Value ctx_14749, Value o_14754, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value fill_14769, Value d_14756) { 
if ((!truthy(q2_14899) || !truthy(lengthOf(lit6_14784, SITE(17090))))) {
return undefined;
}
(void)({ const Value t25905 = (less(lum2_14770, Value(0.1), 0) ? TX(1482) : TX(1486)); set(ctx_14749, NM(140), t25905, SITE(17091)); t25905; });
(void)f1589(Value(w_14900), Value((al_14901 * 0.85)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25906 = ctx_14749; ({ const Value t25907[] = {q2_14899}; invoke(t25906, NM(145), SITE(17092), t25907, uint32_t(1)); }); });
if (!truthy(({ const Value t25908 = get(o_14754, NM(1015), SITE(17093)); !truthy(t25908) ? t25908 : Value((w_14900 > 1.3)); }))) {
(void)f1606(q2_14899, (w_14900 * 0.8), (al_14901 * 0.38), 0.0, lit6_14784, ctx_14749, u_14775, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756, base9_14777);
}
return undefined;
}
// forget 46056
Value f1695() { Globals& G = *now_; 
for (Keys t28488(G.TOLD_1303); t28488.next();) { Value k_16071 = t28488.now();
(void)eraseAt(G.TOLD_1303, k_16071);
}
return undefined;
}
// lightning 51837
Value f1922(Value world_17704, Value land_17705, Value time_17706, Value here3_17707) { 
double often_17708 = (({ Value t31476 = get(here3_17707, NM(1145), SITE(20259)); !equal(t31476, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17707, NM(1145), SITE(20255)))) : ((less(get(here3_17707, NM(83), SITE(20257)), Value(0.75), 0) || less(get(here3_17707, NM(84), SITE(20258)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17707, NM(83), SITE(20256))) - 0.55))));
if ((often_17708 <= 0.0)) {
return null;
}
double n3_17709 = std::floor((num(time_17706) / 11.0));
if (less(f1923(1300.0, world_17704, n3_17709), Value(often_17708), 1)) {
return null;
}
double u_17711 = ({ double t31477 = (num(time_17706) - (n3_17709 * 11.0)); (t31477 - (9.0 * num(f1923(1301.0, world_17704, n3_17709)))); });
if (((u_17711 < 0.0) || (u_17711 > 0.55))) {
return null;
}
double dist_17712 = (700.0 + (7000.0 * Jpow(num(f1923(1302.0, world_17704, n3_17709)), 1.4)));
if (!equal(get(land_17705, NM(1321), SITE(20260)), Value(n3_17709))) {
{
(void)({ const double t31478 = n3_17709; set(land_17705, NM(1321), Value(t31478), SITE(20261)); t31478; });
(void)({ const Value t31481 = ({ const Value t31480 = land_17705; Value t31479 = get(t31480, NM(1319), SITE(20262)); if (!truthy(t31479)) { t31479 = Value(array()); set(t31480, NM(1319), t31479, SITE(20263)); } t31479; }); ({ const Value t31482[] = {made(SHAPE(340), {TX(1742), Value(dist_17712), Value(((num(f1923(1303.0, world_17704, n3_17709)) * 1.6) - 0.8))})}; invoke(t31481, NM(5), SITE(20264), t31482, uint32_t(1)); }); });
}
}
return made(SHAPE(341), {f1923(1303.0, world_17704, n3_17709), Value(dist_17712), Value((std::exp(((-u_17711) * 7.0)) * (((u_17711 > 0.12) && (u_17711 < 0.2)) ? 0.25 : 1.0))), Value(n3_17709)});
}
// W8 53523
double f2012(double y_18675) { 
return (3.4 - ((2.7 * y_18675) / 30.0));
}
// function 54656
Value w2070(const Call& c) { (void)c;     Value q2_19136 = c[0]; 
return Value(less(element(q2_19136, 1.0), Value(1.0), 1));
}
// function 51936
Value w2156(const Call& c) { Globals& G = *now_; (void)c;     Value d_19749 = c[0]; 
return Value((num(d_19749) - ({ double t37696 = G.TAU32_1532; (t37696 * Jround((num(d_19749) / G.TAU32_1532))); })));
}
// lay3 55718
Value f2260(Value q2_20198, Value dir_20163, double up6_20180, double lean5_20181, Value x_20170, double y_20171) { 
(void)({ const Value t38227 = q2_20198; ({ const Value t38228[] = {dir_20163, Value(up6_20180), Value(lean5_20181), Value(1.0), x_20170, Value(y_20171)}; invoke(t38227, NM(1477), SITE(24426), t38228, uint32_t(6)); }); });
(void)({ const bool t38229 = true; set(q2_20198, NM(1136), Value(t38229), SITE(24427)); t38229; });
return undefined;
}
// function 57497
Value w2307(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_20451 = c.fn->held_()[0]; const double G15_20449 = num(c.fn->held_()[1]); const Value K_20441 = c.fn->held_()[2]; const Value f3_20444 = c.fn->held_()[3]; const Value dz_20445 = c.fn->held_()[4]; const Value sd_20448 = c.fn->held_()[5];  Value t_20457 = c[0]; Value j_20458 = c[1]; 
Value look7_20459 = element(looks_20451, j_20458); double g_20460 = Jround(((num(({ Value t38870 = get(t_20457, NM(64), SITE(24914)); add(t38870, get(t_20457, NM(65), SITE(24915))); })) / 2.0) / G15_20449)); double A3_20461 = (g_20460 * G15_20449);
if (truthy(({ const Value t38878 = ({ const Value t38875 = ({ const Value t38874 = ({ const Value t38873 = get(({ Value t38871 = get(K_20441, NM(351), SITE(24916)); element(t38871, get(K_20441, NM(352), SITE(24917))); }), NM(1488), SITE(24918)); truthy(t38873) ? t38873 : get(({ Value t38872 = get(K_20441, NM(351), SITE(24919)); element(t38872, get(K_20441, NM(354), SITE(24920))); }), NM(1488), SITE(24921)); }); truthy(t38874) ? t38874 : Value(less(Value(A3_20461), add(get(t_20457, NM(64), SITE(24922)), Value(90.0)), 2)); }); truthy(t38875) ? t38875 : Value(((A3_20461 + G15_20449) >= (num(get(t_20457, NM(65), SITE(24923))) - 110.0))); }); truthy(t38878) ? t38878 : Value(!truthy(({ const Value t38876 = K_20441; ({ const Value t38877[] = {Value((A3_20461 + (G15_20449 / 2.0))), Value(46.0)}; invoke(t38876, NM(277), SITE(24924), t38877, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_20462 = ({ const Value t38879 = element(made(SHAPE(415), {TX(1863), TX(1864)}), look7_20459); truthy(t38879) ? t38879 : TX(1865); }); double zc_20463 = (equal(kind3_20462, TX(1864)) ? 74.0 : 92.0); double mc_20464 = (num(f3_20444) / num(add(Value(zc_20463), dz_20445))); Value S_2_20465 = made(SHAPE(416), {({ const Value t38880 = K_20441; ({ const Value t38881[] = {Value((A3_20461 + (equal(kind3_20462, TX(1864)) ? 22.0 : 8.0))), Value(zc_20463)}; invoke(t38880, NM(268), SITE(24925), t38881, uint32_t(2)); }); }), add(({ const Value t38882 = K_20441; ({ const Value t38883[] = {({ const Value t38884 = get(K_20441, NM(63), SITE(24926)); ({ const Value t38885[] = {Value((A3_20461 + 12.0)), Value(zc_20463)}; invoke(t38884, NM(6), SITE(24927), t38885, uint32_t(2)); }); }), Value(zc_20463)}; invoke(t38882, NM(269), SITE(24928), t38883, uint32_t(2)); }); }), Value(2.0)), Value(mc_20464), ({ const Value t38886[] = {K_20441}; call(G.near_345, undefined, t38886, uint32_t(1)); }), get(K_20441, NM(205), SITE(24929)), ({ const Value t38887 = K_20441; ({ const Value t38888[] = {get(K_20441, NM(342), SITE(24930))}; invoke(t38887, NM(198), SITE(24931), t38888, uint32_t(1)); }); }), Value(function(w2308, "r", 1, {sd_20448, Value(g_20460)}, 2)), Value(function(w2309, "lit", 0, {K_20441}, 2))});
if ((equal(kind3_20462, TX(1864)) ? (std::fabs((A3_20461 - num(get(K_20441, NM(64), SITE(24932))))) < 1100.0) : (({ Value t38889 = get(S_2_20465, NM(90), SITE(24933)); less(t38889, add(get(K_20441, NM(272), SITE(24934)), Value((40.0 * mc_20464))), 0); }) && ({ Value t38890 = get(S_2_20465, NM(90), SITE(24935)); less(t38890, Value((num(get(get(K_20441, NM(212), SITE(24936)), NM(0), SITE(24937))) - (170.0 * mc_20464))), 1); })))) {
(void)({ const Value t38892 = ({ const Value t38891 = element(G.sights3_1619, kind3_20462); truthy(t38891) ? t38891 : element(get(G.view2_440, NM(1344), SITE(24938)), kind3_20462); }); ({ const Value t38893[] = {K_20441, made(SHAPE(417), {Value(double(i32(g_20460) & i32(1023.0))), Value(zc_20463), Value(A3_20461)}), S_2_20465}; call(t38892, undefined, t38893, uint32_t(3)); }); });
}
return undefined;
}
// mirror4 60728
Value f2387(Value K_21023, Value i0_21024, Value N8_21025, Value x02_21026, Value dx_21027, Value SP_21028, Value Y_21029, Value z_21030) { Globals& G = *now_; 
const Value t40000 = K_21023; needObject(t40000); Value c2_21031 = get(t40000, NM(110), SITE(25605)); Value css11_21032 = get(t40000, NM(198), SITE(25606)); Value L2_21033 = get(t40000, NM(154), SITE(25607)); double wet__21034 = ({ Value t40004 = ({ const Value t40001[] = {({ const Value t40003 = ({ const Value t40002 = get(get(K_21023, NM(102), SITE(25608)), NM(489), SITE(25609)); !t40002.none() ? t40002 : get(get(K_21023, NM(102), SITE(25610)), NM(468), SITE(25611)); }); !t40003.none() ? t40003 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t40001, uint32_t(3)); }); (num(t40004) * (1.0 - num(get(K_21023, NM(307), SITE(25612))))); });
if ((wet__21034 < 0.02)) {
return undefined;
}
Value on13_21035 = ({ const Value t40005[] = {K_21023, TX(1884)}; call(G.share_1794, undefined, t40005, uint32_t(2)); });
(void)({ const Value t40006[] = {N8_21025, Value(function(w2388, "", 1, {on13_21035, i0_21024, dx_21027}, 2)), Value(function(w2389, "", 2, {c2_21031, x02_21026, SP_21028, Y_21029, K_21023, css11_21032, L2_21033, z_21030, Value(wet__21034)}, 2))}; call(G.runs_1810, undefined, t40006, uint32_t(3)); });
return undefined;
}
// function 61096
Value w2424(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21301 = c.fn->held_()[0]; const double X_21299 = num(c.fn->held_()[1]); const Value w_21300 = c.fn->held_()[2];  Value q2_21302 = c[0]; 
return Value(((({ Value t40484 = get(q2_21302, NM(88), SITE(25911)); less(t40484, Value((num(z_21301) - 25.0)), 1); }) && ({ Value t40487 = add(Value(X_21299), w_21300); less(t40487, Value(({ Value t40486 = get(q2_21302, NM(64), SITE(25912)); (num(t40486) - num(({ Value t40485 = G.HALF2_1819; element(t40485, get(q2_21302, NM(149), SITE(25913))); }))); })), 1); })) && less(Value(X_21299), ({ Value t40489 = get(q2_21302, NM(64), SITE(25914)); add(t40489, ({ Value t40488 = G.HALF2_1819; element(t40488, get(q2_21302, NM(149), SITE(25915))); })); }), 0)));
}
// function 68318
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const double X_22128 = num(c.fn->held_()[0]);  Value q2_22133 = c[0]; 
return Value(((equal(get(q2_22133, NM(9), SITE(27062)), TX(165)) && less(get(q2_22133, NM(88), SITE(27063)), Value(90.0), 0)) && ({ double t42426 = std::fabs(((X_22128 + 5.0) - num(get(q2_22133, NM(64), SITE(27064))))); less(Value(t42426), add(({ const Value t42425 = ({ Value t42424 = G.ROOM5_2030; element(t42424, get(q2_22133, NM(149), SITE(27065))); }); !t42425.none() ? t42425 : Value(16.0); }), Value(5.0)), 0); })));
}
// path4 70235
Value f2675(double up6_23077, Value c2_23069, Value N8_23060, Value i0_23059, Value dx_23062, Value x02_23061, Value SP_23063, Value Y_23064, double m3_23072, Value K_23056) { 
bool p_23078 = false;
(void)({ const Value t44260 = c2_23069; invoke(t44260, NM(141), SITE(28253), nullptr, uint32_t(0)); });
{ double i_23079 = 0.0;
for (; less(Value(i_23079), N8_23060, 0); (i_23079 = (i_23079 + 1.0))) {
{
if (!f2673((num(add(i0_23059, Value(i_23079))) * num(dx_23062)), K_23056)) {
{
(void)(p_23078 = false);
continue;
}
}
(void)({ const Value t44262 = c2_23069; const Value t44263 = element(t44262, (p_23078 ? TX(89) : TX(90))); ({ const Value t44264[] = {add(x02_23061, Value((i_23079 * num(SP_23063)))), Value((num(element(Y_23064, i_23079)) - (up6_23077 * m3_23072)))}; call(t44263, t44262, t44264, uint32_t(2)); }); });
(void)(p_23078 = true);
}
} }
return undefined;
}
// dress 71672
Value f2682(Value K_23180, Value o_23181, Value z_23182, Value H6_23183) { Globals& G = *now_; 
if (!truthy(({ const Value t44470 = G.DRESSED_2137; ({ const Value t44471[] = {get(o_23181, NM(117), SITE(28364))}; invoke(t44470, NM(10), SITE(28365), t44471, uint32_t(1)); }); }))) {
return undefined;
}
Value x_23184 = ({ const Value t44472 = K_23180; ({ const Value t44473[] = {get(o_23181, NM(64), SITE(28366)), z_23182}; invoke(t44472, NM(268), SITE(28367), t44473, uint32_t(2)); }); }); double m3_23185 = ({ Value t44474 = get(K_23180, NM(166), SITE(28368)); (num(t44474) / num(add(z_23182, get(K_23180, NM(257), SITE(28369))))); }); Value y_23186 = ({ const Value t44475 = K_23180; ({ const Value t44476[] = {({ const Value t44477[] = {get(o_23181, NM(64), SITE(28370))}; call(H6_23183, undefined, t44477, uint32_t(1)); }), z_23182}; invoke(t44475, NM(269), SITE(28371), t44476, uint32_t(2)); }); }); const Value t44478 = K_23180; needObject(t44478); Value c2_23187 = get(t44478, NM(110), SITE(28372)); Value L2_23188 = get(t44478, NM(154), SITE(28373)); Value time_23189 = get(t44478, NM(105), SITE(28374));
if (((less(x_23184, Value((num(get(get(K_23180, NM(212), SITE(28375)), NM(0), SITE(28376))) - (9.0 * m3_23185))), 0) || less(x_23184, add(get(K_23180, NM(272), SITE(28377)), Value((9.0 * m3_23185))), 1)) || (m3_23185 < 4.0))) {
return undefined;
}
double id_23190 = std::fabs(num(({ const Value t44479 = get(o_23181, NM(1), SITE(28378)); !t44479.none() ? t44479 : Value(Jround(num(get(o_23181, NM(64), SITE(28379))))); })));
(void)({ const Value t44480 = c2_23187; invoke(t44480, NM(54), SITE(28380), nullptr, uint32_t(0)); });
(void)({ const Value t44481 = c2_23187; ({ const Value t44482[] = {x_23184, y_23186}; invoke(t44481, NM(165), SITE(28381), t44482, uint32_t(2)); }); });
(void)({ const Value t44483 = c2_23187; ({ const Value t44484[] = {Value((-std::atan((({ Value t44487 = ({ const Value t44485[] = {add(get(o_23181, NM(64), SITE(28382)), Value(1.0))}; call(H6_23183, undefined, t44485, uint32_t(1)); }); (num(t44487) - num(({ const Value t44486[] = {Value((num(get(o_23181, NM(64), SITE(28383))) - 1.0))}; call(H6_23183, undefined, t44486, uint32_t(1)); }))); }) / 2.0))))}; invoke(t44483, NM(531), SITE(28384), t44484, uint32_t(1)); }); });
Value ink_23192 = ({ const Value t44488 = K_23180; ({ const Value t44489[] = {get(K_23180, NM(204), SITE(28385)), Value(0.85)}; invoke(t44488, NM(198), SITE(28386), t44489, uint32_t(2)); }); }); Value P14_23193 = ({ const Value t44490[] = {K_23180, Value(0.0), Value(0.0), Value(m3_23185), ink_23192, get(o_23181, NM(96), SITE(28387))}; call(G.pen5_2078, undefined, t44490, uint32_t(6)); }); Value on13_23195 = (truthy(get(o_23181, NM(833), SITE(28389))) ? Value(0.0) : get(L2_23188, NM(189), SITE(28388))); Value n1_23196 = ({ Value t44492 = G.NEON3_2073; element(t44492, ({ Value t44491 = G.COLS3_2074; element(t44491, double(i32((num(f2683(1.0, id_23190)) * 7.0)) | i32(0.0))); })); }); Value n22_23197 = ({ Value t44494 = G.NEON3_2073; element(t44494, ({ Value t44493 = G.COLS3_2074; element(t44493, double(i32((num(f2683(2.0, id_23190)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t44495 = 0.9; set(c2_23187, NM(144), Value(t44495), SITE(28390)); t44495; });

if ((equal(get(o_23181, NM(117), SITE(28391)), TX(1978)) || equal(get(o_23181, NM(117), SITE(28392)), TX(1834)))) {
{
Value A3_23205 = (equal(get(o_23181, NM(117), SITE(28393)), TX(1834)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2683(3.0, id_23190), Value(0.8), 0) && less(on13_23195, Value(0.15), 1))) {
{
(void)({ double t44497 = (({ Value t44496 = element(A3_23205, 1.0); (num(t44496) - num(element(A3_23205, 0.0))); }) * 0.7); f2685(t44497, n22_23197, (0.7 * num(on13_23195)), c2_23187, K_23180, m3_23185); });
(void)({ const Value t44498[] = {K_23180, P14_23193, listed({listed({listed({element(A3_23205, 0.0), element(A3_23205, 2.0)}), listed({element(A3_23205, 1.0), element(A3_23205, 2.0)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44498, uint32_t(6)); });
(void)({ const Value t44499[] = {K_23180, P14_23193, listed({listed({listed({element(A3_23205, 0.0), element(A3_23205, 3.0)}), listed({element(A3_23205, 1.0), element(A3_23205, 3.0)})})}), n22_23197, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44499, uint32_t(6)); });
}
}
if (less(on13_23195, Value(0.15), 1)) {
{ double e_23206 = 0.0;
for (; (e_23206 < 7.0); (e_23206 = (e_23206 + 1.0))) {
{
(void)({ const Value t44506 = ({ const Value t44501 = K_23180; ({ const Value t44502[] = {({ Value t44505 = G.NEON3_2073; element(t44505, ({ Value t44504 = G.COLS3_2074; element(t44504, Jmod(({ double t44503 = e_23206; (t44503 + std::floor((num(time_23189) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_23195)))}; invoke(t44501, NM(198), SITE(28394), t44502, uint32_t(2)); }); }); set(c2_23187, NM(49), t44506, SITE(28395)); t44506; });
(void)({ const Value t44507 = c2_23187; ({ const Value t44508[] = {Value((num(({ const Value t44509 = P14_23193; ({ const Value t44510[] = {({ const Value t44511[] = {element(A3_23205, 0.0), element(A3_23205, 1.0), Value((e_23206 / 6.0))}; call(G.mix_26, undefined, t44511, uint32_t(3)); })}; invoke(t44509, NM(90), SITE(28396), t44510, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44512 = P14_23193; ({ const Value t44513[] = {add(element(A3_23205, 2.0), Value(0.1))}; invoke(t44512, NM(207), SITE(28397), t44513, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44507, NM(243), SITE(28398), t44508, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_23181, NM(117), SITE(28399)), TX(1978))) {
{
(void)({ const Value t44514 = P14_23193; ({ const Value t44515[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t44516 = K_23180; ({ const Value t44517[] = {({ const Value t44518 = K_23180; ({ const Value t44519[] = {({ const Value t44520 = L2_23188; ({ const Value t44521[] = {n1_23196}; invoke(t44520, NM(237), SITE(28400), t44521, uint32_t(1)); }); }), G.BLACK11_2070, Value(0.25)}; invoke(t44518, NM(199), SITE(28401), t44519, uint32_t(3)); }); }), Value(0.9)}; invoke(t44516, NM(198), SITE(28402), t44517, uint32_t(2)); }); })}; invoke(t44514, NM(461), SITE(28403), t44515, uint32_t(3)); }); });
if (less(f2683(4.0, id_23190), Value(0.45), 0)) {
{
for (Walk t44522(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t44522.next();) { const Value t44523 = listOf(t44522.now()); Value a2_23207 = element(t44523, 0.0); Value w_23208 = element(t44523, 1.0); Value h4_23209 = element(t44523, 2.0); Value q2_23210 = element(t44523, 3.0);
(void)({ const Value t44524 = P14_23193; ({ const Value t44525[] = {a2_23207, Value(2.34), w_23208, h4_23209, f2684(q2_23210, MISSING, K_23180)}; invoke(t44524, NM(212), SITE(28404), t44525, uint32_t(5)); }); });
}
(void)({ const Value t44526 = P14_23193; ({ const Value t44527[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t44526, NM(213), SITE(28405), t44527, uint32_t(1)); }); });
}
} else {
if ((less(f2683(5.0, id_23190), Value(0.16), 0) && !truthy(get(o_23181, NM(833), SITE(28406))))) {
for (Walk t44528(listed({Value((-1.6)), Value((-0.7))})); t44528.next();) { Value a2_23211 = t44528.now();
{
(void)({ const Value t44529 = P14_23193; ({ const Value t44530[] = {listed({listed({Value((num(a2_23211) - 0.2)), Value(2.34)}), listed({Value((num(a2_23211) - 0.16)), Value(2.8)}), listed({add(a2_23211, Value(0.16)), Value(2.8)}), listed({add(a2_23211, Value(0.2)), Value(2.34)})}), f2684((less(a2_23211, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_23180)}; invoke(t44529, NM(211), SITE(28407), t44530, uint32_t(2)); }); });
(void)({ const Value t44531 = P14_23193; ({ const Value t44532[] = {a2_23211, Value(2.95), Value(0.12), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180)}; invoke(t44531, NM(215), SITE(28408), t44532, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28409)), TX(1979))) {
{
(void)({ const Value t44533 = P14_23193; ({ const Value t44534[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2684(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_23180), Value(Jmax(1.2, (0.1 * m3_23185)))}; invoke(t44533, NM(213), SITE(28410), t44534, uint32_t(3)); }); });
(void)({ const Value t44535 = P14_23193; ({ const Value t44536[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2684(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_23180)}; invoke(t44535, NM(212), SITE(28411), t44536, uint32_t(5)); }); });
if ((less(f2683(1.0, id_23190), Value(0.4), 0) && !truthy(get(o_23181, NM(519), SITE(28412))))) {
{
(void)({ const Value t44537 = P14_23193; ({ const Value t44538[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2684(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_23180), Value(Jmax(2.0, (0.2 * m3_23185)))}; invoke(t44537, NM(213), SITE(28413), t44538, uint32_t(3)); }); });
(void)({ const Value t44539 = P14_23193; ({ const Value t44540[] = {Value((-2.82)), Value(2.02), Value(0.12), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180)}; invoke(t44539, NM(215), SITE(28414), t44540, uint32_t(4)); }); });
(void)({ const Value t44541 = P14_23193; ({ const Value t44542[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180), Value(Jmax(1.2, (0.09 * m3_23185)))}; invoke(t44541, NM(213), SITE(28415), t44542, uint32_t(3)); }); });
}
}
if (less(f2683(2.0, id_23190), Value(0.45), 0)) {
{ double e_23212 = 0.0;
for (; (e_23212 < 3.0); (e_23212 = (e_23212 + 1.0))) {
(void)({ const Value t44544 = P14_23193; ({ const Value t44545[] = {Value(((-2.3) + (e_23212 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t44546[] = {Value(id_23190), Value(e_23212)}; call(G.hash_29, undefined, t44546, uint32_t(2)); }))))), f2684(({ Value t44547 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t44547, e_23212); }), MISSING, K_23180)}; invoke(t44544, NM(212), SITE(28416), t44545, uint32_t(5)); }); });
} }
}
if (less(on13_23195, Value(0.15), 1)) {
{
(void)({ const Value t44548[] = {K_23180, P14_23193, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44548, uint32_t(6)); });
(void)({ const Value t44551 = ({ const Value t44549 = K_23180; ({ const Value t44550[] = {G.WARM11_2069, Value((0.2 * num(on13_23195)))}; invoke(t44549, NM(198), SITE(28417), t44550, uint32_t(2)); }); }); set(c2_23187, NM(49), t44551, SITE(28418)); t44551; });
(void)({ const Value t44552 = c2_23187; ({ const Value t44553[] = {Value(({ Value t44558 = ({ const Value t44554 = P14_23193; ({ const Value t44555[] = {Value((-2.5))}; invoke(t44554, NM(90), SITE(28419), t44555, uint32_t(1)); }); }); Jmin(num(t44558), num(({ const Value t44556 = P14_23193; ({ const Value t44557[] = {Value((-0.6))}; invoke(t44556, NM(90), SITE(28420), t44557, uint32_t(1)); }); }))); })), ({ const Value t44559 = P14_23193; ({ const Value t44560[] = {Value(2.05)}; invoke(t44559, NM(207), SITE(28421), t44560, uint32_t(1)); }); }), Value((1.9 * m3_23185)), Value(m3_23185)}; invoke(t44552, NM(243), SITE(28422), t44553, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28423)), TX(1980))) {
{
(void)({ const Value t44561 = P14_23193; ({ const Value t44562[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2684(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_23180)}; invoke(t44561, NM(461), SITE(28424), t44562, uint32_t(3)); }); });
(void)({ const Value t44563 = P14_23193; ({ const Value t44564[] = {({ const Value t44565 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t44566[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t44565, NM(41), SITE(28425), t44566, uint32_t(1)); }); }), f2684(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_23180), Value(1.0)}; invoke(t44563, NM(213), SITE(28426), t44564, uint32_t(3)); }); });
if (less(on13_23195, Value(0.15), 1)) {
{
(void)({ const Value t44567[] = {K_23180, P14_23193, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44567, uint32_t(6)); });
(void)f2685(2.6, n22_23197, (0.6 * num(on13_23195)), c2_23187, K_23180, m3_23185);
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28427)), TX(1981))) {
{
Value q1_23214 = ({ Value t44568 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t44568, double(i32((num(f2683(1.0, id_23190)) * 4.0)) | i32(0.0))); });
(void)({ const Value t44569 = P14_23193; ({ const Value t44570[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2684(q1_23214, 0.15, K_23180), Value(Jmax(1.2, (0.13 * m3_23185)))}; invoke(t44569, NM(213), SITE(28428), t44570, uint32_t(3)); }); });
{ double e_23215 = 0.0;
for (; (e_23215 < 5.0); (e_23215 = (e_23215 + 1.0))) {
{
double a2_23216 = ((-3.6) + (e_23215 * 1.2));
(void)({ const Value t44572 = P14_23193; ({ const Value t44573[] = {listed({listed({Value((a2_23216 - 0.34)), Value(1.78)}), listed({Value(a2_23216), Value(2.16)}), listed({Value((a2_23216 + 0.34)), Value(1.78)}), listed({Value(a2_23216), Value(1.4)})}), f2684(({ Value t44574 = G.FRUIT3_2130; element(t44574, Jmod((id_23190 + e_23215), 5.0)); }), 0.15, K_23180), Value(false)}; invoke(t44572, NM(211), SITE(28429), t44573, uint32_t(3)); }); });
if ((m3_23185 > 8.0)) {
(void)({ const Value t44575 = P14_23193; ({ const Value t44576[] = {Value(a2_23216), Value(1.78), Value(0.1), f2684(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_23180), Value(false)}; invoke(t44575, NM(215), SITE(28430), t44576, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t44577 = P14_23193; ({ const Value t44578[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2684(q1_23214, 0.15, K_23180)}; invoke(t44577, NM(212), SITE(28431), t44578, uint32_t(5)); }); });
if (less(on13_23195, Value(0.15), 1)) {
{ double e_23217 = 0.0;
for (; (e_23217 < 5.0); (e_23217 = (e_23217 + 1.0))) {
{
(void)({ const Value t44583 = ({ const Value t44580 = K_23180; ({ const Value t44581[] = {({ Value t44582 = listed({get(G.NEON3_2073, NM(876), SITE(28432)), get(G.NEON3_2073, NM(1079), SITE(28433)), get(G.NEON3_2073, NM(25), SITE(28434))}); element(t44582, Jmod(e_23217, 3.0)); }), on13_23195}; invoke(t44580, NM(198), SITE(28435), t44581, uint32_t(2)); }); }); set(c2_23187, NM(49), t44583, SITE(28436)); t44583; });
(void)({ const Value t44584 = c2_23187; ({ const Value t44585[] = {Value((num(({ const Value t44586 = P14_23193; ({ const Value t44587[] = {Value((2.4 + (e_23217 * 0.26)))}; invoke(t44586, NM(90), SITE(28437), t44587, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44588 = P14_23193; ({ const Value t44589[] = {Value(3.02)}; invoke(t44588, NM(207), SITE(28438), t44589, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44584, NM(243), SITE(28439), t44585, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_23181, NM(519), SITE(28440))) && !truthy(get(o_23181, NM(833), SITE(28441))))) {
{
Value k_23218 = f2683(6.0, id_23190);
if (less(k_23218, Value(0.16), 0)) {
{
(void)({ const Value t44590 = P14_23193; ({ const Value t44591[] = {Value((-0.44)), Value(1.46), Value(0.13), f2684(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_23180), Value(true)}; invoke(t44590, NM(215), SITE(28442), t44591, uint32_t(5)); }); });
(void)({ const Value t44592 = P14_23193; ({ const Value t44593[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2684((less(f2683(7.0, id_23190), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_23180)}; invoke(t44592, NM(211), SITE(28443), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = P14_23193; ({ const Value t44595[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2684(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_23180)}; invoke(t44594, NM(211), SITE(28444), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = P14_23193; ({ const Value t44597[] = {Value(0.34), Value(1.24), Value(0.11), f2684(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_23180), Value(true)}; invoke(t44596, NM(215), SITE(28445), t44597, uint32_t(5)); }); });
(void)({ const Value t44598 = P14_23193; ({ const Value t44599[] = {Value((-0.2)), Value(1.3), Value(0.1), f2684(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_23180), Value(true)}; invoke(t44598, NM(215), SITE(28446), t44599, uint32_t(5)); }); });
}
} else {
if (less(k_23218, Value(0.28), 0)) {
for (Walk t44600(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t44600.next();) { const Value t44601 = listOf(t44600.now()); Value a2_23219 = element(t44601, 0.0); Value b_23220 = element(t44601, 1.0); Value w_23221 = element(t44601, 2.0); Value h4_23222 = element(t44601, 3.0); Value q2_23223 = element(t44601, 4.0);
{
(void)({ const Value t44602 = P14_23193; ({ const Value t44603[] = {a2_23219, b_23220, w_23221, h4_23222, f2684(q2_23223, MISSING, K_23180)}; invoke(t44602, NM(212), SITE(28447), t44603, uint32_t(5)); }); });
(void)({ const Value t44604 = P14_23193; ({ const Value t44605[] = {listed({listed({listed({add(a2_23219, Value((num(w_23221) / 2.0))), b_23220}), listed({add(a2_23219, Value((num(w_23221) / 2.0))), add(b_23220, h4_23222)})})}), ({ const Value t44606 = K_23180; ({ const Value t44607[] = {G.BLACK11_2070, Value(0.4)}; invoke(t44606, NM(198), SITE(28448), t44607, uint32_t(2)); }); }), Value(0.7)}; invoke(t44604, NM(213), SITE(28449), t44605, uint32_t(3)); }); });
}
}
} else {
if (less(k_23218, Value(0.35), 0)) {
{
(void)({ const Value t44608 = P14_23193; ({ const Value t44609[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2684(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_23180)}; invoke(t44608, NM(212), SITE(28450), t44609, uint32_t(5)); }); });
(void)({ const Value t44610 = P14_23193; ({ const Value t44611[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t44612 = K_23180; ({ const Value t44613[] = {G.BLACK11_2070, Value(0.5)}; invoke(t44612, NM(198), SITE(28451), t44613, uint32_t(2)); }); }), Value(0.8)}; invoke(t44610, NM(213), SITE(28452), t44611, uint32_t(3)); }); });
}
} else {
if (less(k_23218, Value(0.43), 0)) {
{
(void)({ const Value t44614 = P14_23193; ({ const Value t44615[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2684(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_23180)}; invoke(t44614, NM(212), SITE(28453), t44615, uint32_t(5)); }); });
(void)({ const Value t44616 = P14_23193; ({ const Value t44617[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2684(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_23180)}; invoke(t44616, NM(461), SITE(28454), t44617, uint32_t(2)); }); });
(void)({ const Value t44618 = P14_23193; ({ const Value t44619[] = {({ const Value t44620 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t44621[] = {Value(function(w2687, "", 1, {}, 2))}; invoke(t44620, NM(41), SITE(28455), t44621, uint32_t(1)); }); }), f2684(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_23180), Value(1.0)}; invoke(t44618, NM(213), SITE(28456), t44619, uint32_t(3)); }); });
}
} else {
if (less(k_23218, Value(0.49), 0)) {
{
Value l_23226 = Value(array());
{ double e_23228 = 0.0;
for (; (e_23228 < 15.0); (e_23228 = (e_23228 + 1.0))) {
{
const Value t44623 = listOf(f2688(e_23228, id_23190, time_23189)); Value a2_23229 = element(t44623, 0.0); Value b_23230 = element(t44623, 1.0);
(void)({ const Value t44624 = l_23226; ({ const Value t44625[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_23229, Value((num(b_23230) - 0.16))})})}; invoke(t44624, NM(5), SITE(28457), t44625, uint32_t(1)); }); });
}
} }
(void)({ const Value t44626 = P14_23193; ({ const Value t44627[] = {l_23226, ink_23192, Value(0.5)}; invoke(t44626, NM(213), SITE(28458), t44627, uint32_t(3)); }); });
{ double e_23231 = 0.0;
for (; (e_23231 < 15.0); (e_23231 = (e_23231 + 1.0))) {
{
const Value t44629 = listOf(f2688(e_23231, id_23190, time_23189)); Value a2_23232 = element(t44629, 0.0); Value b_23233 = element(t44629, 1.0);
(void)({ const Value t44630 = P14_23193; ({ const Value t44631[] = {a2_23232, b_23233, Value(0.19), ({ const Value t44632 = K_23180; ({ const Value t44633[] = {({ const Value t44634 = K_23180; ({ const Value t44635[] = {({ const Value t44636 = L2_23188; ({ const Value t44637[] = {({ Value t44639 = G.NEON3_2073; element(t44639, ({ Value t44638 = G.COLS3_2074; element(t44638, Jmod(e_23231, 7.0)); })); })}; invoke(t44636, NM(237), SITE(28459), t44637, uint32_t(1)); }); }), G.BLACK11_2070, Value(0.1)}; invoke(t44634, NM(199), SITE(28460), t44635, uint32_t(3)); }); }), Value(0.95)}; invoke(t44632, NM(198), SITE(28461), t44633, uint32_t(2)); }); }), Value(true)}; invoke(t44630, NM(215), SITE(28462), t44631, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_23218, Value(0.58), 0)) {
{ double e_23234 = 0.0;
for (; (e_23234 < 12.0); (e_23234 = (e_23234 + 1.0))) {
{
double a2_23235 = ((-1.5) + (1.3 * num(({ const Value t44641[] = {Value(id_23190), Value(e_23234), Value(5.0)}; call(G.hash_29, undefined, t44641, uint32_t(3)); })))); double b_23236 = (0.62 + (0.75 * num(({ const Value t44642[] = {Value(id_23190), Value(e_23234), Value(6.0)}; call(G.hash_29, undefined, t44642, uint32_t(3)); }))));
(void)({ const Value t44643 = P14_23193; ({ const Value t44644[] = {listed({listed({Value(a2_23235), Value(b_23236)}), listed({Value((a2_23235 + 0.16)), Value((b_23236 + 0.3))}), listed({Value((a2_23235 + 0.34)), Value((b_23236 + 0.02))}), listed({Value((a2_23235 + 0.2)), Value((b_23236 + 0.1))})}), f2684((truthy(Jmod(e_23234, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_23180), Value(false)}; invoke(t44643, NM(211), SITE(28463), t44644, uint32_t(3)); }); });
}
} }
} else {
if (less(k_23218, Value(0.8), 0)) {
(void)({ const Value t44645[] = {K_23180, ({ const Value t44646 = P14_23193; ({ const Value t44647[] = {Value(0.06)}; invoke(t44646, NM(90), SITE(28464), t44647, uint32_t(1)); }); }), Value(0.0), Value(m3_23185), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2119, undefined, t44645, uint32_t(7)); });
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
}
(void)({ const Value t44648 = c2_23187; invoke(t44648, NM(61), SITE(28465), nullptr, uint32_t(0)); });
return undefined;
}
Value w2682(const Call& c) { (void)c;  return Value(f2682(c[0], c[1], c[2], c[3])); }
// cityblock 74150
Value f2775(Value K_24089, Value P14_24090, Value r_24091, Value mat5_24092, Value i_24093, Value W8_24094, Value X_24095) { Globals& G = *now_; 
const Value t46459 = K_24089; needObject(t46459); Value L2_24096 = get(t46459, NM(154), SITE(29436)); Value c2_24097 = get(t46459, NM(110), SITE(29437)); Value town2_24098 = ({ const Value t46460 = get(K_24089, NM(183), SITE(29438)); ({ const Value t46461[] = {Value(function(w2776, "", 1, {X_24095}, 2))}; invoke(t46460, NM(332), SITE(29439), t46461, uint32_t(1)); }); }); Value named_24099 = (truthy(town2_24098) ? ({ const Value t46463 = ({ const Value t46462[] = {get(K_24089, NM(101), SITE(29440)), town2_24098, W8_24094, Value(5.0), Value(6.0)}; call(G.once_262, undefined, t46462, uint32_t(5)); }); ({ const Value t46464[] = {i_24093}; invoke(t46463, NM(334), SITE(29441), t46464, uint32_t(1)); }); }) : Value((-1.0))); Value u_24100 = (equal(named_24099, Value(4.0)) ? Value(0.6) : (less(named_24099, Value(0.0), 3) ? Value(0.1) : ({ const Value t46465[] = {Value(function(w2777, "", 1, {K_24089}, 2)), i_24093}; call(G.lot_2208, undefined, t46465, uint32_t(2)); }))); double w_24101 = (num(W8_24094) - 2.4);

if (less(u_24100, Value(0.28), 0)) {
{
double fl_24126 = (9.0 + double(i32((num(({ const Value t46466[] = {Value(2.0)}; call(r_24091, undefined, t46466, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_24127 = (3.4 + (fl_24126 * 3.3)); Value wall4_24128 = ({ const Value t46467[] = {({ Value t46469 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t46469, double(i32((num(({ const Value t46468[] = {Value(3.0)}; call(r_24091, undefined, t46468, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46467, uint32_t(1)); });
(void)({ const Value t46470 = P14_24090; ({ const Value t46471[] = {Value(0.0), Value(0.0), Value(w_24101), Value(h4_24127), wall4_24128}; invoke(t46470, NM(212), SITE(29442), t46471, uint32_t(5)); }); });
(void)f2779(0.0, w_24101, 4.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
(void)f2778(0.4, 3.6, (w_24101 - 0.8), (h4_24127 - 4.0), 7.0, fl_24126, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
if (less(named_24099, Value(0.0), 3)) {
{
(void)({ const Value t46472 = P14_24090; ({ const Value t46473[] = {Value((w_24101 * 0.3)), Value(h4_24127), Value((w_24101 * 0.4)), Value(2.6), wall4_24128}; invoke(t46472, NM(212), SITE(29443), t46473, uint32_t(5)); }); });
(void)({ const Value t46474 = P14_24090; ({ const Value t46475[] = {Value((w_24101 * 0.1)), Value((h4_24127 + 2.6)), Value((w_24101 * 0.8)), Value(2.4), ({ const Value t46476[] = {({ Value t46478 = G.STRONG_1989; element(t46478, double(i32((num(({ const Value t46477[] = {Value(5.0)}; call(r_24091, undefined, t46477, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46476, uint32_t(1)); })}; invoke(t46474, NM(212), SITE(29444), t46475, uint32_t(5)); }); });
(void)({ const Value t46479 = P14_24090; ({ const Value t46480[] = {element(listed({TX(2010), TX(2011), TX(2012), TX(2013)}), named_24099), Value((w_24101 / 2.0)), Value((h4_24127 + 3.1)), Value(1.5), ({ const Value t46481 = K_24089; ({ const Value t46482[] = {G.WHITE14_2181, Value(0.95)}; invoke(t46481, NM(198), SITE(29445), t46482, uint32_t(2)); }); })}; invoke(t46479, NM(60), SITE(29446), t46480, uint32_t(5)); }); });
if (less(get(L2_24096, NM(189), SITE(29447)), Value(0.01), 1)) {
(void)({ const Value t46483[] = {K_24089, ({ const Value t46484 = P14_24090; ({ const Value t46485[] = {Value((w_24101 / 2.0))}; invoke(t46484, NM(90), SITE(29448), t46485, uint32_t(1)); }); }), ({ const Value t46486 = P14_24090; ({ const Value t46487[] = {Value((h4_24127 + 3.8))}; invoke(t46486, NM(207), SITE(29449), t46487, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24090, NM(200), SITE(29450))))), G.WARM13_2182, Value((0.3 * num(get(L2_24096, NM(189), SITE(29451)))))}; call(G.glow2_2079, undefined, t46483, uint32_t(6)); });
}
}
} else {
(void)({ const Value t46488 = P14_24090; ({ const Value t46489[] = {listed({listed({listed({Value((w_24101 / 2.0)), Value(h4_24127)}), listed({Value((w_24101 / 2.0)), Value((h4_24127 + 9.0))})})}), ({ const Value t46490[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24092, undefined, t46490, uint32_t(1)); }), Value(1.2)}; invoke(t46488, NM(213), SITE(29452), t46489, uint32_t(3)); }); });
}
}
} else {
if (less(u_24100, Value(0.46), 0)) {
{
double h4_24129 = (46.0 + (40.0 * num(({ const Value t46491[] = {Value(2.0)}; call(r_24091, undefined, t46491, uint32_t(1)); })))); Value glass3_24130 = ({ const Value t46492[] = {({ Value t46494 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t46494, double(i32((num(({ const Value t46493[] = {Value(3.0)}; call(r_24091, undefined, t46493, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46492, uint32_t(1)); });
(void)({ const Value t46495 = P14_24090; ({ const Value t46496[] = {Value((-0.6)), Value(0.0), Value((w_24101 + 1.2)), Value(5.0), ({ const Value t46497[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_24092, undefined, t46497, uint32_t(1)); })}; invoke(t46495, NM(212), SITE(29453), t46496, uint32_t(5)); }); });
(void)f2779((-0.4), (w_24101 + 0.8), 3.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
(void)({ const Value t46498 = P14_24090; ({ const Value t46499[] = {(less(({ const Value t46500[] = {Value(4.0)}; call(r_24091, undefined, t46500, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24129)}), listed({Value((w_24101 * 0.55)), Value((h4_24129 + 5.0))}), listed({Value((w_24101 - 1.0)), Value(h4_24129)}), listed({Value((w_24101 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_24129)}), listed({Value((w_24101 - 1.0)), Value((h4_24129 + 7.0))}), listed({Value((w_24101 - 1.0)), Value(5.0)})})), glass3_24130}; invoke(t46498, NM(211), SITE(29454), t46499, uint32_t(2)); }); });
(void)f2778(1.4, 5.4, (w_24101 - 2.8), (h4_24129 - 7.0), 6.0, double(i32((h4_24129 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
(void)({ const Value t46501 = P14_24090; ({ const Value t46502[] = {({ const Value t46503 = global(NM(136), SITE(29455)); ({ const Value t46504[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2780, "", 2, {Value(w_24101), Value(h4_24129)}, 2))}; invoke(t46503, NM(80), SITE(29456), t46504, uint32_t(2)); }); }), ({ const Value t46505 = K_24089; ({ const Value t46506[] = {get(K_24089, NM(204), SITE(29457)), Value(0.22)}; invoke(t46505, NM(198), SITE(29458), t46506, uint32_t(2)); }); }), Value(0.7)}; invoke(t46501, NM(213), SITE(29459), t46502, uint32_t(3)); }); });
}
} else {
if (less(u_24100, Value(0.66), 0)) {
{
Value wall4_24133 = ({ const Value t46507[] = {({ Value t46509 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t46509, double(i32((num(({ const Value t46508[] = {Value(2.0)}; call(r_24091, undefined, t46508, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46507, uint32_t(1)); }); Value rim4_24134 = ({ const Value t46510[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_24092, undefined, t46510, uint32_t(1)); }); double h4_24135 = 13.4;
(void)({ const Value t46511 = P14_24090; ({ const Value t46512[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_24135)}), listed({Value((w_24101 - 3.0)), Value(h4_24135)}), listed({Value(w_24101), Value(h4_24135), Value(w_24101), Value((h4_24135 - 3.0))}), listed({Value(w_24101), Value(0.0)})}), wall4_24133}; invoke(t46511, NM(461), SITE(29460), t46512, uint32_t(2)); }); });
(void)f2779(0.0, w_24101, 4.0, i_24093, P14_24090, K_24089, L2_24096, mat5_24092);
{ double f3_24136 = 1.0;
for (; (f3_24136 < 4.0); (f3_24136 = (f3_24136 + 1.0))) {
{
(void)({ const Value t46514 = P14_24090; ({ const Value t46515[] = {Value((-0.3)), Value(((f3_24136 * 3.3) + 0.2)), Value((w_24101 + 0.5)), Value(0.4), rim4_24134, Value(false)}; invoke(t46514, NM(212), SITE(29461), t46515, uint32_t(6)); }); });
(void)({ double t46516 = ((f3_24136 * 3.3) + 0.8); Value t46517 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2778(0.6, t46516, (w_24101 - 1.4), 2.5, 7.0, 1.0, t46517, (20.0 + f3_24136), i_24093, c2_24097, P14_24090, K_24089, L2_24096); });
}
} }
(void)({ const Value t46518 = P14_24090; ({ const Value t46519[] = {Value((w_24101 * 0.36)), Value(h4_24135), Value((w_24101 * 0.22)), Value(3.4), wall4_24133}; invoke(t46518, NM(212), SITE(29462), t46519, uint32_t(5)); }); });
(void)({ const Value t46520 = P14_24090; ({ const Value t46521[] = {listed({listed({listed({Value((w_24101 * 0.47)), Value((h4_24135 + 3.4))}), listed({Value((w_24101 * 0.47)), Value((h4_24135 + 7.0))})})}), ({ const Value t46522[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_24092, undefined, t46522, uint32_t(1)); }), Value(1.2)}; invoke(t46520, NM(213), SITE(29463), t46521, uint32_t(3)); }); });
if (equal(named_24099, Value(4.0))) {
(void)({ const Value t46523 = P14_24090; ({ const Value t46524[] = {TX(2014), Value((w_24101 * 0.47)), Value((h4_24135 + 1.0)), Value(1.0), ({ const Value t46525 = K_24089; ({ const Value t46526[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t46525, NM(198), SITE(29464), t46526, uint32_t(2)); }); })}; invoke(t46523, NM(60), SITE(29465), t46524, uint32_t(5)); }); });
}
}
} else {
if (less(u_24100, Value(0.82), 0)) {
{
{ double e_24137 = 0.0;
for (; (e_24137 < 3.0); (e_24137 = (e_24137 + 1.0))) {
{
double a2_24138 = (e_24137 * 7.2); Value q2_24139 = ({ Value t46529 = G.STRONG_1989; element(t46529, double(i32((num(({ const Value t46528[] = {Value((10.0 + e_24137))}; call(r_24091, undefined, t46528, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t46530 = P14_24090; ({ const Value t46531[] = {Value(a2_24138), Value(0.1), Value(6.2), Value(2.6), ({ const Value t46532[] = {q2_24139}; call(mat5_24092, undefined, t46532, uint32_t(1)); })}; invoke(t46530, NM(212), SITE(29466), t46531, uint32_t(5)); }); });
if (less(get(P14_24090, NM(200), SITE(29467)), Value(4.0), 1)) {
(void)({ const Value t46533 = P14_24090; ({ const Value t46534[] = {({ const Value t46535 = global(NM(136), SITE(29468)); ({ const Value t46536[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2781, "", 2, {Value(a2_24138)}, 2))}; invoke(t46535, NM(80), SITE(29469), t46536, uint32_t(2)); }); }), ({ const Value t46537[] = {K_24089, Value(0.13)}; call(G.shade6_2188, undefined, t46537, uint32_t(2)); }), Value(0.6)}; invoke(t46533, NM(213), SITE(29470), t46534, uint32_t(3)); }); });
}
(void)({ const Value t46538 = P14_24090; ({ const Value t46539[] = {Value((a2_24138 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t46540 = K_24089; ({ const Value t46541[] = {({ const Value t46542 = K_24089; ({ const Value t46543[] = {({ const Value t46544 = L2_24096; ({ const Value t46545[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t46544, NM(237), SITE(29471), t46545, uint32_t(1)); }); }), G.WARM13_2182, Value((0.75 * num(get(L2_24096, NM(189), SITE(29472)))))}; invoke(t46542, NM(199), SITE(29473), t46543, uint32_t(3)); }); })}; invoke(t46540, NM(198), SITE(29474), t46541, uint32_t(1)); }); })}; invoke(t46538, NM(212), SITE(29475), t46539, uint32_t(5)); }); });
(void)({ const Value t46546 = P14_24090; ({ const Value t46547[] = {listed({listed({Value((a2_24138 + 0.3)), Value(2.2)}), listed({Value(a2_24138), Value(2.9)}), listed({Value((a2_24138 + 3.9)), Value(2.9)}), listed({Value((a2_24138 + 3.7)), Value(2.2)})}), ({ const Value t46548[] = {({ Value t46550 = G.STRONG_1989; element(t46550, double(i32((num(({ const Value t46549[] = {Value((20.0 + e_24137))}; call(r_24091, undefined, t46549, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46548, uint32_t(1)); })}; invoke(t46546, NM(211), SITE(29476), t46547, uint32_t(2)); }); });
(void)({ const Value t46551 = P14_24090; ({ const Value t46552[] = {Value((a2_24138 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t46553[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_24092, undefined, t46553, uint32_t(1)); })}; invoke(t46551, NM(212), SITE(29477), t46552, uint32_t(5)); }); });
(void)({ const Value t46554 = P14_24090; ({ const Value t46555[] = {({ Value t46556 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019), TX(2020)}); element(t46556, Jmod(double(i32(num(add(i_24093, Value(e_24137)))) & i32(255.0)), 6.0)); }), Value((a2_24138 + 3.1)), Value(2.82), Value(0.5), ({ const Value t46557 = K_24089; ({ const Value t46558[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t46557, NM(198), SITE(29478), t46558, uint32_t(2)); }); })}; invoke(t46554, NM(60), SITE(29479), t46555, uint32_t(5)); }); });
if ((less(({ const Value t46559[] = {Value((30.0 + e_24137))}; call(r_24091, undefined, t46559, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t46560[] = {K_24089, add(i_24093, Value(e_24137))}; call(G.day10_1981, undefined, t46560, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t46561 = K_24089; ({ const Value t46562[] = {add(add(X_24095, Value(a2_24138)), Value(1.8)), Value(60.0), ({ Obj* t46563 = object(2); copyInto(t46563, ({ const Value t46564 = K_24089; ({ const Value t46565[] = {add(i_24093, Value(e_24137))}; invoke(t46564, NM(330), SITE(29480), t46565, uint32_t(1)); }); })); t46563->put(NM(96), Value((truthy(double(i32(e_24137) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46563}; })}; invoke(t46561, NM(107), SITE(29481), t46562, uint32_t(3)); }); });
}
}
} }
(void)({ Value t46568 = add(add(X_24095, Value(w_24101)), Value(0.6)); Value t46569 = ({ 0.0; undefined; }); f2526(K_24089, TX(1962), t46568, Value(61.0), Value(8.0), i_24093, mat5_24092, t46569, ({ const Value t46566 = P14_24090; ({ const Value t46567[] = {Value(0.0)}; invoke(t46566, NM(207), SITE(29482), t46567, uint32_t(1)); }); })); });
}
} else {
if (less(u_24100, Value(0.93), 0)) {
{
double fl_24142 = (5.0 + double(i32((num(({ const Value t46570[] = {Value(2.0)}; call(r_24091, undefined, t46570, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_24143 = ({ const Value t46571[] = {({ Value t46573 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t46573, double(i32((num(({ const Value t46572[] = {Value(3.0)}; call(r_24091, undefined, t46572, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46571, uint32_t(1)); });
(void)({ const Value t46574 = P14_24090; ({ const Value t46575[] = {Value(0.0), Value(0.0), Value(w_24101), Value(((fl_24142 * 3.0) + 0.4)), wall4_24143}; invoke(t46574, NM(212), SITE(29483), t46575, uint32_t(5)); }); });
(void)f2778(0.5, 0.4, (w_24101 - 1.0), (fl_24142 * 3.0), 6.0, fl_24142, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_24093, c2_24097, P14_24090, K_24089, L2_24096);
{ double f3_24144 = 0.0;
for (; (f3_24144 < fl_24142); (f3_24144 = (f3_24144 + 1.0))) {
{
(void)({ const Value t46577 = P14_24090; ({ const Value t46578[] = {Value(0.4), Value(((f3_24144 * 3.0) + 0.3)), Value((w_24101 * 0.4)), Value(0.9), ({ const Value t46579[] = {({ Value t46581 = G.STRONG_1989; element(t46581, double(i32((num(({ const Value t46580[] = {Value(4.0)}; call(r_24091, undefined, t46580, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46579, uint32_t(1)); }), Value(less(get(P14_24090, NM(200), SITE(29484)), Value(4.0), 1))}; invoke(t46577, NM(212), SITE(29485), t46578, uint32_t(6)); }); });
(void)({ const Value t46582 = P14_24090; ({ const Value t46583[] = {Value((w_24101 * 0.56)), Value(((f3_24144 * 3.0) + 0.3)), Value((w_24101 * 0.4)), Value(0.9), ({ const Value t46584[] = {({ Value t46586 = G.STRONG_1989; element(t46586, double(i32((num(({ const Value t46585[] = {Value(4.0)}; call(r_24091, undefined, t46585, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_24092, undefined, t46584, uint32_t(1)); }), Value(less(get(P14_24090, NM(200), SITE(29486)), Value(4.0), 1))}; invoke(t46582, NM(212), SITE(29487), t46583, uint32_t(6)); }); });
}
} }
{ double e_24145 = 0.0;
for (; (e_24145 < 4.0); (e_24145 = (e_24145 + 1.0))) {
(void)({ const Value t46588 = P14_24090; ({ const Value t46589[] = {listed({listed({listed({Value((w_24101 * (0.1 + (0.24 * e_24145)))), Value(((fl_24142 * 3.0) + 0.4))}), listed({Value((w_24101 * (0.1 + (0.24 * e_24145)))), Value(((fl_24142 * 3.0) + 1.6))})})}), ({ const Value t46590[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_24092, undefined, t46590, uint32_t(1)); }), Value(1.0)}; invoke(t46588, NM(213), SITE(29488), t46589, uint32_t(3)); }); });
} }
}
} else {
for (Walk t46591(listed({Value(4.0), Value(12.0), Value(19.0)})); t46591.next();) { Value a2_24146 = t46591.now();
(void)({ Value t46595 = (equal(a2_24146, Value(12.0)) ? TX(1962) : TX(1963)); Value t46596 = add(X_24095, a2_24146); double t46597 = (8.0 + (2.0 * num(({ const Value t46592[] = {a2_24146}; call(r_24091, undefined, t46592, uint32_t(1)); })))); Value t46598 = add(i_24093, a2_24146); Value t46599 = ({ 0.0; undefined; }); f2526(K_24089, t46595, t46596, Value(61.0), Value(t46597), t46598, mat5_24092, t46599, ({ const Value t46593 = P14_24090; ({ const Value t46594[] = {Value(0.0)}; invoke(t46593, NM(207), SITE(29489), t46594, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2775(const Call& c) { (void)c;  return Value(f2775(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// thing2 85955
Value f2997(Value k_26025, Value X_26026, Value z_26027, Value w_26028, Value h4_26029, Value sd_26030, Value draw4_26031, Value seen2_26006, Value K_25996, Value Q_25997) { Globals& G = *now_; 
if (f2994(X_26026, z_26027, w_26028, K_25996, Q_25997)) {
(void)({ const Value t50846[] = {K_25996, glue({k_26025, TX(477), w_26028, TX(477), h4_26029, TX(477), sd_26030}), Value((num(w_26028) * 1.5)), Value((-0.3)), Value(((num(h4_26029) * 1.25) + 1.0)), ({ const Value t50847 = K_25996; ({ const Value t50848[] = {X_26026, z_26027}; invoke(t50847, NM(268), SITE(32070), t50848, uint32_t(2)); }); }), ({ const Value t50849 = K_25996; ({ const Value t50850[] = {add(({ const Value t50851 = Q_25997; ({ const Value t50852[] = {X_26026}; invoke(t50851, NM(342), SITE(32071), t50852, uint32_t(1)); }); }), Value(0.3)), z_26027}; invoke(t50849, NM(269), SITE(32072), t50850, uint32_t(2)); }); }), Value(({ Value t50853 = get(K_25996, NM(166), SITE(32073)); (num(t50853) / num(add(z_26027, get(K_25996, NM(257), SITE(32074))))); })), Value(function(w2998, "", 1, {draw4_26031, w_26028, h4_26029, sd_26030}, 2))}; call(G.lay_5860, undefined, t50846, uint32_t(9)); });
}
return undefined;
}
Value w2997(const Call& c) { (void)c; const Value seen2_26006 = c.fn->held_()[0]; const Value K_25996 = c.fn->held_()[1]; const Value Q_25997 = c.fn->held_()[2]; return Value(f2997(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_26006, K_25996, Q_25997)); }
// function 87843
Value w3176(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27182 = c.fn->held_()[0]; const double sd_27183 = num(c.fn->held_()[1]);  Value B12_27186 = c[0]; 
return ({ const Value t53493 = G.PANEL_2663; const Value t53494 = element(t53493, k_27182); ({ const Value t53495[] = {B12_27186, Value(12.0), Value(G.H3_2644), Value(sd_27183)}; call(t53494, t53493, t53495, uint32_t(4)); }); });
}
// frame2 88019
Value f3185(Value K_27266, Value q2_27267, Value S37_27268, Value X_27269) { Globals& G = *now_; 
Value k_27270 = ({ const Value t53676 = get(q2_27267, NM(1564), SITE(33776)); ({ const Value t53677[] = {X_27269}; invoke(t53676, NM(334), SITE(33777), t53677, uint32_t(1)); }); }); Value o_27271 = element(get(S37_27268, NM(94), SITE(33778)), k_27270); bool move3_27272 = (std::fabs(num(element(get(S37_27268, NM(150), SITE(33779)), k_27270))) > 0.01); const Value t53678 = K_27266; needObject(t53678); Value c2_27273 = get(t53678, NM(110), SITE(33780)); Value f3_27274 = get(t53678, NM(166), SITE(33781)); Value dz_27275 = get(t53678, NM(257), SITE(33782)); Value time_27276 = get(t53678, NM(105), SITE(33783)); double m3_27277 = (num(f3_27274) / num(add(G.Z0_2642, dz_27275))); double m1_27278 = (num(f3_27274) / num(add(G.Z1_2643, dz_27275))); const Value t53680 = ({ const Value t53679[] = {K_27266, X_27269}; call(G.quadOf_2670, undefined, t53679, uint32_t(2)); }); needObject(t53680); Value p_27279 = get(t53680, NM(584), SITE(33784)); Value quad2_27280 = get(t53680, NM(1605), SITE(33785)); double s2_27281 = (less(get(K_27266, NM(64), SITE(33786)), X_27269, 1) ? 1.0 : (-1.0)); double r_27282 = Jmax(0.0, (num(k_27270) - 1.0)); double light4_27283 = 0.8; Value steel_27284 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_27285 = ({ double t53682 = ({ double t53681 = G.GATE_2476; (t53681 - G.HALF3_2645); }); (t53682 + (G.HALF3_2645 * num(o_27271))); });
{
Value P15_27291 = ({ Arr* t53683 = array(4); t53683->push(K_27266); spread(t53683, ({ const Value t53684[] = {Value((num(G.Z1_2643) - 0.1)), Value(0.0)}; call(p_27279, undefined, t53684, uint32_t(2)); })); t53683->push(Value(m1_27278)); t53683->push(({ const Value t53685 = K_27266; ({ const Value t53686[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53685, NM(198), SITE(33787), t53686, uint32_t(2)); }); })); const Value t53683r = call(G.pen5_2078, undefined, t53683->a, uint32_t(t53683->n)); keep(t53683); t53683r; });
(void)({ const double t53687 = 0.8; set(c2_27273, NM(144), Value(t53687), SITE(33788)); t53687; });
(void)({ const Value t53688 = P15_27291; ({ const Value t53689[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2644), ({ const Value t53690[] = {K_27266, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53690, uint32_t(3)); }), Value(true)}; invoke(t53688, NM(212), SITE(33789), t53689, uint32_t(6)); }); });
(void)({ const Value t53691 = P15_27291; ({ const Value t53692[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2644), ({ const Value t53693[] = {K_27266, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53693, uint32_t(3)); }), Value(true)}; invoke(t53691, NM(212), SITE(33790), t53692, uint32_t(6)); }); });
for (Walk t53694(listed({Value((-0.42)), Value(0.3)})); t53694.next();) { Value e_27295 = t53694.now();
(void)({ const Value t53695 = P15_27291; ({ const Value t53696[] = {e_27295, Value(0.0), Value(0.12), Value(G.H3_2644), ({ const Value t53697[] = {K_27266, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53697, uint32_t(3)); }), Value(false)}; invoke(t53695, NM(212), SITE(33791), t53696, uint32_t(6)); }); });
}
double w2_27292 = (1.0 + (3.2 * (1.0 - num(o_27271))));
(void)({ const Value t53698 = P15_27291; ({ const Value t53699[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2644)}), listed({Value((-0.85)), Value((w2_27292 + 1.0))})})}), ({ const Value t53700[] = {K_27266, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53700, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_27278)))}; invoke(t53698, NM(213), SITE(33792), t53699, uint32_t(3)); }); });
(void)({ const Value t53701 = P15_27291; ({ const Value t53702[] = {Value((-1.1)), Value((w2_27292 - 0.4)), Value(0.5), Value(1.4), ({ const Value t53703[] = {K_27266, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_27283)}; call(G.lit3_2652, undefined, t53703, uint32_t(3)); }), Value(true)}; invoke(t53701, NM(212), SITE(33793), t53702, uint32_t(6)); }); });
Value col_27293 = (less(o_27271, Value(0.97), 1) ? G.GREEN3_2649 : ((move3_27272 || less(o_27271, Value(0.0), 1)) ? G.AMBER_2523 : G.RED12_2648)); Value on13_27294 = ({ const bool t53704 = less(o_27271, Value(0.97), 1); t53704 ? Value(t53704) : (move3_27272 ? Value((Jmod((num(time_27276) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t53705 = P15_27291; ({ const Value t53706[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t53707[] = {K_27266, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53707, uint32_t(3)); }), Value(true)}; invoke(t53705, NM(212), SITE(33794), t53706, uint32_t(6)); }); });
for (Walk t53708(listed({listed({Value(0.0), G.GREEN3_2649}), listed({Value(1.0), G.AMBER_2523}), listed({Value(2.0), G.RED12_2648})})); t53708.next();) { const Value t53709 = listOf(t53708.now()); Value e_27296 = element(t53709, 0.0); Value q__27297 = element(t53709, 1.0);
(void)({ const Value t53710 = P15_27291; ({ const Value t53711[] = {Value(0.84), Value((2.5 + (num(e_27296) * 0.7))), Value(0.17), ({ const Value t53712 = K_27266; ({ const Value t53713[] = {q__27297, Value((truthy(({ const bool t53714 = equal(q__27297, col_27293); !t53714 ? Value(t53714) : on13_27294; })) ? 1.0 : 0.16))}; invoke(t53712, NM(198), SITE(33795), t53713, uint32_t(2)); }); }), Value(false)}; invoke(t53710, NM(215), SITE(33796), t53711, uint32_t(5)); }); });
}
if (truthy(on13_27294)) {
(void)({ const Value t53715[] = {K_27266, ({ const Value t53716 = P15_27291; ({ const Value t53717[] = {Value(0.84)}; invoke(t53716, NM(90), SITE(33797), t53717, uint32_t(1)); }); }), ({ const Value t53718 = P15_27291; ({ const Value t53719[] = {Value((2.5 + (num(({ const Value t53720 = listed({G.GREEN3_2649, G.AMBER_2523, G.RED12_2648}); ({ const Value t53721[] = {col_27293}; invoke(t53720, NM(334), SITE(33798), t53721, uint32_t(1)); }); })) * 0.7)))}; invoke(t53718, NM(207), SITE(33799), t53719, uint32_t(1)); }); }), Value((2.2 * m1_27278)), col_27293, Value(0.55)}; call(G.glow2_2079, undefined, t53715, uint32_t(6)); });
}
(void)({ const Value t53722 = P15_27291; ({ const Value t53723[] = {Value(toStr(add(k_27270, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t53724[] = {K_27266, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53724, uint32_t(3)); })}; invoke(t53722, NM(60), SITE(33800), t53723, uint32_t(5)); }); });
}
double h1_27286 = (({ double t53725 = G.H3_2644; (t53725 + G.HALF3_2645); }) + 0.9); Value wall4_27287 = ({ const Value t53726[] = {K_27266, (equal(get(q2_27267, NM(9), SITE(33801)), TX(1400)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_27267, NM(9), SITE(33804)), TX(1400)) ? ({ const Value t53727[] = {Value(0.9), Value(0.3), get(get(K_27266, NM(154), SITE(33802)), NM(189), SITE(33803))}; call(G.mix_26, undefined, t53727, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2652, undefined, t53726, uint32_t(3)); });
(void)({ const Value t53728[] = {G.Z0_2642, G.Z1_2643, Value(G.H3_2644), Value(h1_27286), wall4_27287, Value((1.5 * s2_27281)), Value((1.5 * s2_27281)), Value(0.4)}; call(quad2_27280, undefined, t53728, uint32_t(8)); });
(void)({ const Value t53729[] = {G.Z0_2642, G.Z1_2643, Value((G.H3_2644 - 0.02)), Value((G.H3_2644 + 0.02)), wall4_27287, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27280, undefined, t53729, uint32_t(8)); });
Value P14_27288 = ({ Arr* t53730 = array(4); t53730->push(K_27266); spread(t53730, ({ const Value t53731[] = {G.Z0_2642, Value(0.0)}; call(p_27279, undefined, t53731, uint32_t(2)); })); t53730->push(Value(m3_27277)); t53730->push(({ const Value t53732 = K_27266; ({ const Value t53733[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53732, NM(198), SITE(33805), t53733, uint32_t(2)); }); })); const Value t53730r = call(G.pen5_2078, undefined, t53730->a, uint32_t(t53730->n)); keep(t53730); t53730r; });
(void)({ const double t53734 = 0.9; set(c2_27273, NM(144), Value(t53734), SITE(33806)); t53734; });
(void)({ const Value t53735 = P14_27288; ({ const Value t53736[] = {Value((-1.5)), Value(G.H3_2644), Value(3.0), Value((h1_27286 - G.H3_2644)), wall4_27287, Value(true)}; invoke(t53735, NM(212), SITE(33807), t53736, uint32_t(6)); }); });
(void)({ const Value t53737 = P14_27288; ({ const Value t53738[] = {Value((-1.15)), Value(G.H3_2644), Value(2.3), Value(((h1_27286 - G.H3_2644) - 0.3)), ({ const Value t53739[] = {K_27266, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53739, uint32_t(3)); }), Value(true)}; invoke(t53737, NM(212), SITE(33808), t53738, uint32_t(6)); }); });
for (Walk t53740(listed({Value(((-G.T2_2671) - 0.16)), Value((G.T2_2671 + 0.04))})); t53740.next();) { Value e_27298 = t53740.now();
(void)({ const Value t53741 = P14_27288; ({ const Value t53742[] = {e_27298, Value(G.H3_2644), Value(0.12), Value((G.HALF3_2645 + 0.3)), ({ const Value t53743[] = {K_27266, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2652, undefined, t53743, uint32_t(3)); }), Value(false)}; invoke(t53741, NM(212), SITE(33809), t53742, uint32_t(6)); }); });
}
double top2_27289 = (y_27285 + G.HALF3_2645);
if ((top2_27289 > G.H3_2644)) {
(void)f3186(K_27266, P14_27288, Jmax(G.H3_2644, y_27285), top2_27289, MISSING);
}
double w_27290 = (y_27285 * 1.4);
for (Walk t53744(listed({Value((-0.62)), Value(0.62)})); t53744.next();) { Value e_27299 = t53744.now();
{
(void)({ const Value t53745 = P14_27288; ({ const Value t53746[] = {e_27299, Value((h1_27286 - 0.62)), Value(0.27), ({ const Value t53747[] = {K_27266, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2652, undefined, t53747, uint32_t(3)); }), Value(true)}; invoke(t53745, NM(215), SITE(33810), t53746, uint32_t(5)); }); });
(void)({ const Value t53748 = P14_27288; ({ const Value t53749[] = {listed({listed({listed({Value((num(e_27299) - (0.24 * std::cos(w_27290)))), Value(((h1_27286 - 0.62) - (0.24 * std::sin(w_27290))))}), listed({add(e_27299, Value((0.24 * std::cos(w_27290)))), Value(((h1_27286 - 0.62) + (0.24 * std::sin(w_27290))))})})}), ({ const Value t53750[] = {K_27266, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53750, uint32_t(3)); }), Value(1.0)}; invoke(t53748, NM(213), SITE(33811), t53749, uint32_t(3)); }); });
}
}
(void)({ const Value t53751 = P14_27288; ({ const Value t53752[] = {listed({listed({listed({Value((-0.62)), Value((h1_27286 - 0.35))}), listed({Value(0.62), Value((h1_27286 - 0.35))})}), listed({listed({Value(0.0), Value((h1_27286 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2644, top2_27289))})})}), ({ const Value t53753[] = {K_27266, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2652, undefined, t53753, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_27277)))}; invoke(t53751, NM(213), SITE(33812), t53752, uint32_t(3)); }); });
(void)({ const Value t53754[] = {K_27266, ({ const Value t53755 = P14_27288; ({ const Value t53756[] = {Value(0.0)}; invoke(t53755, NM(90), SITE(33813), t53756, uint32_t(1)); }); }), ({ const Value t53757 = P14_27288; ({ const Value t53758[] = {Value((h1_27286 - 0.5))}; invoke(t53757, NM(207), SITE(33814), t53758, uint32_t(1)); }); }), Value((1.6 * m3_27277)), G.WARM17_2519, Value(0.3)}; call(G.glow2_2079, undefined, t53754, uint32_t(6)); });
(void)({ r_27282; undefined; });
if ((equal(k_27270, Value(0.0)) || equal(k_27270, Value((num(lengthOf(get(q2_27267, NM(1564), SITE(33815)), SITE(33816))) - 1.0))))) {
{
double out8_27300 = (truthy(k_27270) ? 1.0 : (-1.0));
if (({ Value t53759 = get(q2_27267, NM(91), SITE(33817)); equal(t53759, Value((truthy(k_27270) ? (-1.0) : 1.0))); })) {
{
double Y_27301 = (h1_27286 + 0.3);
for (Walk t53760(listed({Value((-1.35)), Value(1.05)})); t53760.next();) { Value e_27302 = t53760.now();
(void)({ const Value t53761 = P14_27288; ({ const Value t53762[] = {e_27302, Value((h1_27286 - 0.1)), Value(0.3), Value(0.5), ({ const Value t53763[] = {K_27266, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2652, undefined, t53763, uint32_t(3)); }), Value(true)}; invoke(t53761, NM(212), SITE(33818), t53762, uint32_t(6)); }); });
}
(void)({ const Value t53764 = P14_27288; ({ const Value t53765[] = {Value((-3.2)), Value(Y_27301), Value(6.4), Value(1.05), ({ const Value t53766[] = {K_27266, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2652, undefined, t53766, uint32_t(3)); }), Value(true)}; invoke(t53764, NM(212), SITE(33819), t53765, uint32_t(6)); }); });
(void)({ const Value t53767 = P14_27288; ({ const Value t53768[] = {({ const Value t53769 = get(q2_27267, NM(18), SITE(33820)); invoke(t53769, NM(1542), SITE(33821), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_27301 + 0.28)), Value(0.74), ({ const Value t53770 = K_27266; ({ const Value t53771[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t53770, NM(198), SITE(33822), t53771, uint32_t(1)); }); })}; invoke(t53767, NM(60), SITE(33823), t53768, uint32_t(5)); }); });
}
}
(void)({ out8_27300; undefined; });
}
}
return undefined;
}
// function 88087
Value w3192(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value w_27319 = c.fn->held_()[1];   
return f3204(K_27310, w_27319);
}
// sill2 88091
Value f3193(Value K_27320, Value q2_27321, Value X_27322) { Globals& G = *now_; 
const Value t53814 = ({ const Value t53813[] = {K_27320, X_27322}; call(G.quadOf_2670, undefined, t53813, uint32_t(2)); }); needObject(t53814); Value quad2_27323 = get(t53814, NM(1605), SITE(33849));
(void)({ const Value t53815[] = {G.Z0_2642, Value((num(G.Z1_2643) - 0.3)), Value(0.0), Value(0.0), TX(1433), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_27323, undefined, t53815, uint32_t(8)); });
const Value t53816 = K_27320; needObject(t53816); Value c2_27324 = get(t53816, NM(110), SITE(33850)); const Value t53818 = ({ const Value t53817[] = {K_27320, X_27322}; call(G.quadOf_2670, undefined, t53817, uint32_t(2)); }); needObject(t53818); Value p_27325 = get(t53818, NM(584), SITE(33851));
(void)({ double t53821 = (num(G.Z0_2642) - 0.1); Value t53822 = G.Z1_2643; f3194(Value(t53821), t53822, (-0.9), 0.9, ({ const Value t53819[] = {K_27320, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t53820[] = {K_27320}; call(G.soft5_2651, undefined, t53820, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53819, uint32_t(3)); }), c2_27324, p_27325); });
(void)({ double t53824 = (num(G.Z0_2642) - 0.1); Value t53825 = G.Z1_2643; double t53826 = ((-G.T2_2671) - 0.06); double t53827 = (G.T2_2671 + 0.06); f3194(Value(t53824), t53825, t53826, t53827, ({ const Value t53823[] = {K_27320, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53823, uint32_t(3)); }), c2_27324, p_27325); });
{ Value z_27332 = G.Z0_2642;
for (; ({ Value t53829 = z_27332; less(t53829, Value((num(G.Z1_2643) - 0.6)), 0); }); (void)(z_27332 = add(z_27332, Value(1.2)))) {
{
(void)({ Value t53832 = z_27332; Value t53833 = add(z_27332, Value(0.6)); f3194(t53832, t53833, (-0.9), (-0.5), ({ const Value t53830[] = {K_27320, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53831[] = {K_27320}; call(G.soft5_2651, undefined, t53831, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53830, uint32_t(3)); }), c2_27324, p_27325); });
(void)({ Value t53837 = add(z_27332, Value(0.6)); double t53838 = ({ Value t53834 = G.Z1_2643; Jmin(num(t53834), num(add(z_27332, Value(1.2)))); }); f3194(t53837, Value(t53838), 0.5, 0.9, ({ const Value t53835[] = {K_27320, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t53836[] = {K_27320}; call(G.soft5_2651, undefined, t53836, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53835, uint32_t(3)); }), c2_27324, p_27325); });
}
} }
(void)({ q2_27321; undefined; });
return undefined;
}
// function 88299
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   const Value w_27473 = c.fn->held_()[0]; const Value time_27478 = c.fn->held_()[1]; const Value q2_27474 = c.fn->held_()[2]; const Value S37_27475 = c.fn->held_()[3]; const Value i_27476 = c.fn->held_()[4]; const Value k_27477 = c.fn->held_()[5];  Value c2_27479 = c[0]; 
return ({ Value t54159 = ({ const Value t54157[] = {c2_27479, w_27473, Value((std::floor((num(time_27478) * 10.0)) / 10.0))}; call(G.FAKE_2672, undefined, t54157, uint32_t(3)); }); Value t54160 = element(get(S37_27475, NM(584), SITE(34029)), i_27476); f3177(t54159, q2_27474, S37_27475, i_27476, k_27477, Value(0.0), Value(0.0), Value(0.0), 20.0, t54160, (truthy(get(q2_27474, NM(91), SITE(34031))) ? ({ const Value t54158[] = {element(get(S37_27475, NM(584), SITE(34030)), i_27476)}; call(G.tone_2653, undefined, t54158, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 91123
Value w3299(const Call& c) { (void)c;     Value q2_28131 = c[0]; 
return ({ const Value t55607 = get(q2_28131, NM(1533), SITE(34967)); truthy(t55607) ? t55607 : Value(0.0); });
}
// h4 91194
Value f3311(double e_28218, Value R3_28186, Value land_28180, Value n3_28167, Value K_28166, Value i0_28169) { 
return ({ Value t55839 = get(R3_28186, NM(167), SITE(35087)); element(t55839, ({ const Value t55837 = land_28180; ({ const Value t55838[] = {n3_28167, get(K_28166, NM(166), SITE(35088)), add(i0_28169, Value(e_28218))}; invoke(t55837, NM(1363), SITE(35089), t55838, uint32_t(3)); }); })); });
}
// half5 91648
Value f3345(double h4_28520) { Globals& G = *now_; 
return ((h4_28520 < 300.0) ? ({ const Value t56359[] = {Value(34.0), Value(15.0), Value(Jpow((h4_28520 / 300.0), 0.7))}; call(G.mix_26, undefined, t56359, uint32_t(3)); }) : ((h4_28520 < 497.0) ? ({ const Value t56360[] = {Value(15.0), Value(9.0), Value(((h4_28520 - 300.0) / 197.0))}; call(G.mix_26, undefined, t56360, uint32_t(3)); }) : ({ const Value t56361[] = {Value(4.0), Value(1.6), Value(((h4_28520 - 497.0) / 137.0))}; call(G.mix_26, undefined, t56361, uint32_t(3)); })));
}
// mid6 98625
Value f3669(Value z_30925, Value side7_30926, double c0_30916, Value sc_30907, Value b_30913, double turn4_30917) { 
return ({ Value t61818 = add(Value(c0_30916), ({ const Value t61816 = get(sc_30907, NM(63), SITE(38052)); ({ const Value t61817[] = {b_30913, z_30925, side7_30926}; invoke(t61816, NM(620), SITE(38053), t61817, uint32_t(3)); }); })); add(t61818, Value(f3668(z_30925, turn4_30917))); });
}
// function 99761
Value w3707(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_31155 = num(c.fn->held_()[1]);  Value k_31158 = restArgs(c, 0); 
return ({ Arr* t62149 = array(3); t62149->push(i_31157->v); t62149->push(Value((640.0 + e_31155))); spread(t62149, k_31158); const Value t62149r = call(G.hash_29, undefined, t62149->a, uint32_t(t62149->n)); keep(t62149); t62149r; });
}
// joint3 99762
Value f3708(Value X_31159, double f3_31160, double w_31161, Value out8_31140, Value L2_31141, Value R3_31142) { if (missing(f3_31160)) f3_31160 = 0.62; if (missing(w_31161)) w_31161 = 0.06; 
return ({ const Value t62150 = out8_31140; ({ const Value t62151[] = {made(SHAPE(577), {listed({listed({X_31159, L2_31141}), listed({X_31159, R3_31142})}), Value(w_31161), listed({Value(f3_31160), Value(f3_31160), Value(f3_31160)})})}; invoke(t62150, NM(5), SITE(38239), t62151, uint32_t(1)); }); });
}
// cut3 99927
Value f3737(Value s2_31305, Value p_31293) { Globals& G = *now_; 
Value lo_31306 = Value(1000000000.0); Value hi_31307 = Value((-1000000000.0));
{ double i_31308 = 0.0;
for (; ({ double t62418 = i_31308; less(Value(t62418), lengthOf(p_31293, SITE(38350)), 0); }); (i_31308 = (i_31308 + 1.0))) {
{
Value q2_31309 = element(p_31293, i_31308); Value r_31310 = element(p_31293, ({ double t62419 = (i_31308 + 1.0); Jmod(t62419, num(lengthOf(p_31293, SITE(38351)))); })); double d_31311 = ({ Value t62420 = element(r_31310, 0.0); (num(t62420) - num(element(q2_31309, 0.0))); });
if ((std::fabs(d_31311) < 0.000001)) {
{
if ((std::fabs((num(element(q2_31309, 0.0)) - num(s2_31305))) < 0.002)) {
{
(void)(lo_31306 = ({ const Value t62421[] = {lo_31306, element(q2_31309, 1.0), element(r_31310, 1.0)}; call(G.min10_3142, undefined, t62421, uint32_t(3)); }));
(void)(hi_31307 = ({ const Value t62422[] = {hi_31307, element(q2_31309, 1.0), element(r_31310, 1.0)}; call(G.max10_3143, undefined, t62422, uint32_t(3)); }));
}
}
continue;
}
}
double u_31312 = ((num(s2_31305) - num(element(q2_31309, 0.0))) / d_31311);
if (((u_31312 < (-0.000001)) || (u_31312 > (1.0 + 0.000001)))) {
continue;
}
Value o_31313 = ({ Value t62424 = element(q2_31309, 1.0); add(t62424, Value((({ Value t62423 = element(r_31310, 1.0); (num(t62423) - num(element(q2_31309, 1.0))); }) * u_31312))); });
(void)(lo_31306 = ({ const Value t62425[] = {lo_31306, o_31313}; call(G.min10_3142, undefined, t62425, uint32_t(2)); }));
(void)(hi_31307 = ({ const Value t62426[] = {hi_31307, o_31313}; call(G.max10_3143, undefined, t62426, uint32_t(2)); }));
}
} }
return (({ Value t62427 = hi_31307; less(t62427, lo_31306, 3); }) ? listed({lo_31306, hi_31307}) : null);
}
// z 102346
Value f3837(Value q2_31975, Value b_31966) { 
return listed({element(q2_31975, 0.0), element(q2_31975, 1.0), ({ const Value t63875[] = {element(q2_31975, 1.0)}; call(b_31966, undefined, t63875, uint32_t(1)); })});
}
Value w3837(const Call& c) { (void)c; const Value b_31966 = c.fn->held_()[0]; return Value(f3837(c[0], b_31966)); }
// edge5 102407
double f3858(Value x_32060, bool hi_32061, Value t_32052) { Globals& G = *now_; 
double y_32062 = (hi_32061 ? (-1000000000.0) : 1000000000.0);
for (Walk t63901(get(t_32052, NM(584), SITE(39603))); t63901.next();) { Value q2_32063 = t63901.now();
if (less(({ const Value t63902[] = {Value((num(element(q2_32063, 0.0)) - num(x_32060)))}; call(G.abs10_3211, undefined, t63902, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_32062 = (hi_32061 ? ({ double t63903 = y_32062; Jmax(t63903, num(element(q2_32063, 1.0))); }) : ({ double t63904 = y_32062; Jmin(t63904, num(element(q2_32063, 1.0))); })));
}
}
return y_32062;
}
// function 102470
Value w3869(const Call& c) { (void)c;     Value s2_32113 = c[0]; 
return made(SHAPE(588), {s2_32113, listed({Value(({ Value t64039 = get(s2_32113, NM(304), SITE(39697)); Jmin(num(t64039), num(({ const Value t64038 = ({ Value t64036; t64036 = ({ const Value t64037 = get(s2_32113, NM(217), SITE(39698)); if (t64037.none()) goto L64035; get(t64037, NM(304), SITE(39699)); }); L64035: t64036; }); !t64038.none() ? t64038 : Value(1000000000.0); }))); })), get(s2_32113, NM(611), SITE(39700)), Value(({ Value t64044 = get(s2_32113, NM(610), SITE(39701)); Jmax(num(t64044), num(({ const Value t64043 = ({ Value t64041; t64041 = ({ const Value t64042 = get(s2_32113, NM(217), SITE(39702)); if (t64042.none()) goto L64040; get(t64042, NM(610), SITE(39703)); }); L64040: t64041; }); !t64043.none() ? t64043 : Value((-1000000000.0)); }))); })), f3866(s2_32113)}), Value((!equal(get(f3865(s2_32113), NM(1678), SITE(39704)), TX(2375)) && !equal(get(f3865(s2_32113), NM(1678), SITE(39705)), TX(2095))))});
}
// afar 102792
Value f3910(Value i_32369, Value a2_32370, Value what_32371) { Globals& G = *now_; 
Value f3_32372 = get(i_32369, NM(361), SITE(40028)); Value H6_32373 = ({ const Value t64393[] = {what_32371}; call(G.hintOf_3248, undefined, t64393, uint32_t(1)); });
(void)f3895(f3_32372);
Value phi_32374 = ({ const Value t64394 = get(H6_32373, NM(341), SITE(40029)); !t64394.none() ? t64394 : Value(0.62); }); double cs2_32375 = std::cos(num(phi_32374)); double sn_32376 = std::sin(num(phi_32374)); double fx2_32377 = std::sin(num(a2_32370)); double fz_32378 = (-std::cos(num(a2_32370))); double rx_32379 = std::cos(num(a2_32370)); double rz_32380 = std::sin(num(a2_32370)); Value ex_32381 = listed({Value(((cs2_32375 * fx2_32377) + (sn_32376 * rx_32379))), Value(((cs2_32375 * fz_32378) + (sn_32376 * rz_32380)))}); Value eb_32382 = listed({Value((((-cs2_32375) * rx_32379) + (sn_32376 * fx2_32377))), Value((((-cs2_32375) * rz_32380) + (sn_32376 * fz_32378)))}); Value at14_32383 = Value(function(w3911, "at14", 3, {ex_32381, eb_32382}, 2));
return made(SHAPE(593), {ex_32381, eb_32382, listed({Value(rx_32379), Value(rz_32380)}), Value(function(w3912, "body", 1, {at14_32383, ex_32381, eb_32382, H6_32373}, 2)), Value(function(w3913, "sheet", 2, {at14_32383, ex_32381, eb_32382}, 2))});
}
// lights2 103794
Value f3992(Value A3_32898, Value st4_32899) { Globals& G = *now_; 
Value q2_32900 = get(st4_32899, NM(71), SITE(40549)); Value w_32901 = get(A3_32898, NM(30), SITE(40550)); Value m3_32902 = get(w_32901, NM(71), SITE(40551));
if ((!truthy(q2_32900) || !truthy(m3_32902))) {
return undefined;
}
double X_32903 = (num(({ Value t65277 = get(m3_32902, NM(64), SITE(40552)); add(t65277, Value(G.TREE2_3299)); })) - 0.16); Value amber_32906 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_32907 = ({ const Value t65278 = get(q2_32900, NM(229), SITE(40553)); truthy(t65278) ? t65278 : Value(0.0); }); bool foul_32908 = less(get(q2_32900, NM(1715), SITE(40554)), Value(0.0), 1);
Value mine5_32909 = ({ const Value t65279[] = {get(q2_32900, NM(1716), SITE(40555)), get(q2_32900, NM(1717), SITE(40556)), get(q2_32900, NM(1715), SITE(40557))}; call(G.beams2_3257, undefined, t65279, uint32_t(3)); }); Value theirs_32910 = ({ const Value t65281 = get(q2_32900, NM(1718), SITE(40558)); !truthy(t65281) ? t65281 : ({ const Value t65280[] = {get(get(q2_32900, NM(1718), SITE(40559)), NM(1716), SITE(40560)), get(q2_32900, NM(1717), SITE(40561))}; call(G.beams2_3257, undefined, t65280, uint32_t(2)); }); }); Value E2_32911 = (truthy(get(q2_32900, NM(1718), SITE(40562))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_32912 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t65282(listed({listed({Value(0.145), mine5_32909}), listed({Value((-0.145)), theirs_32910})})); t65282.next();) { const Value t65283 = listOf(t65282.now()); Value e_32919 = element(t65283, 0.0); Value l_32920 = element(t65283, 1.0);
if (truthy(l_32920)) {
{
if (truthy(get(l_32920, NM(1698), SITE(40563)))) {
(void)f3994(e_32919, 0.0, pale2_32912, A3_32898, X_32903);
}
if (truthy(get(l_32920, NM(1471), SITE(40564)))) {
(void)f3994(e_32919, 1.0, pale2_32912, A3_32898, X_32903);
}
}
}
}
{ double i_32921 = 1.0;
for (; (i_32921 < 4.0); (i_32921 = (i_32921 + 1.0))) {
if ((truthy(get(q2_32900, NM(1699), SITE(40565))) ? equal(n3_32907, Value(3.0)) : equal(n3_32907, Value(i_32921)))) {
for (Walk t65285(E2_32911); t65285.next();) { Value e_32922 = t65285.now();
(void)f3994(e_32922, (i_32921 + 1.0), amber_32906, A3_32898, X_32903);
}
}
} }
if (less(n3_32907, Value(4.0), 3)) {
{
if (truthy(theirs_32910)) {
(void)f3994(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_32898, X_32903);
}
if (!foul_32908) {
(void)f3994(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_32898, X_32903);
}
}
}
if (truthy(get(mine5_32909, NM(459), SITE(40566)))) {
(void)f3994(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_32898, X_32903);
}
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1])); }
// function 104204
Value w4048(const Call& c) { (void)c;   const Value w_33249 = c.fn->held_()[0]; const Value name_33252 = c.fn->held_()[1];  Value p_33255 = c[0]; 
return ({ const Value t65838 = w_33249; ({ const Value t65839[] = {get(p_33255, NM(64), SITE(40969)), Value(function(w4049, "", 1, {name_33252}, 2))}; invoke(t65838, NM(274), SITE(40970), t65839, uint32_t(2)); }); });
}
// function 104271
Value w4075(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33381 = c.fn->held_()[0]; const Value k_33390 = c.fn->held_()[1];  Value q2_33397 = c[0]; Value e_33398 = c[1]; 
return ({ Value t66001 = ({ const Value t66000[] = {element(mid6_33381, e_33398), q2_33397, k_33390}; call(G.mix_26, undefined, t66000, uint32_t(3)); }); add(t66001, Value((equal(e_33398, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 106539
Value w4126(const Call& c) { (void)c;     Value v_33718 = c[0]; 
return v_33718;
}
// outline 106585
Value f4143(Value side7_33753, double high4_33754, Value c2_33755, double S37_33756, double kS_33757, double y02_33758, Value pipe6_33759) { Globals& G = *now_; 
double k_33760 = Jmin(2.0, (1400.0 / num(get(side7_33753, NM(11), SITE(41276))))); double W8_33761 = (std::ceil((num(get(side7_33753, NM(11), SITE(41277))) * k_33760)) + 8.0); double H6_33762 = (truthy(get(side7_33753, NM(74), SITE(41278))) ? (std::ceil(((high4_33754 + 60.0) * k_33760)) + 4.0) : (std::floor(((y02_33758 / kS_33757) * k_33760)) + 2.0)); Value d_33763 = ({ const Value t66383[] = {Value((W8_33761 * H6_33762))}; construct(global(NM(1118), SITE(41279)), t66383, uint32_t(1)); });
Value a4_33764 = undefined;
if (truthy(get(side7_33753, NM(74), SITE(41280)))) {
{
Value q2_33767 = ({ const Value t66384[] = {Value(W8_33761), Value(H6_33762)}; call(G.sheet5_3403, undefined, t66384, uint32_t(2)); });
(void)({ const Value t66385 = q2_33767; ({ const Value t66386[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_33762 - 2.0))}; invoke(t66385, NM(1020), SITE(41281), t66386, uint32_t(6)); }); });
(void)({ const Value t66387 = side7_33753; ({ const Value t66388[] = {q2_33767, Value(k_33760)}; invoke(t66387, NM(279), SITE(41282), t66388, uint32_t(2)); }); });
(void)(a4_33764 = get(({ const Value t66389 = q2_33767; ({ const Value t66390[] = {Value(0.0), Value(0.0), Value(W8_33761), Value(H6_33762)}; invoke(t66389, NM(1021), SITE(41283), t66390, uint32_t(4)); }); }), NM(607), SITE(41284)));
{ double i_33768 = 0.0;
for (; ({ double t66392 = i_33768; less(Value(t66392), lengthOf(d_33763, SITE(41285)), 0); }); (i_33768 = (i_33768 + 1.0))) {
(void)({ double t66395 = i_33768; ({ const Value t66394 = ({ Value t66393 = a4_33764; element(t66393, ((i_33768 * 4.0) + 3.0)); }); put(d_33763, Value(t66395), t66394); t66394; }); });
} }
}
} else {
{
(void)(a4_33764 = get(({ const Value t66396 = c2_33755; ({ const Value t66397[] = {Value(0.0), Value(0.0), Value(S37_33756), Value((std::ceil(y02_33758) + 1.0))}; invoke(t66396, NM(1021), SITE(41286), t66397, uint32_t(4)); }); }), NM(607), SITE(41287)));
Value xs_33769 = ({ const Value t66398 = global(NM(136), SITE(41288)); ({ const Value t66399[] = {made(SHAPE(10), {Value(W8_33761)}), Value(function(w4144, "", 2, {Value(k_33760), Value(kS_33757), Value(S37_33756)}, 2))}; invoke(t66398, NM(80), SITE(41289), t66399, uint32_t(2)); }); });
{ double y_33772 = 0.0;
for (; (y_33772 < H6_33762); (y_33772 = (y_33772 + 1.0))) {
{
double Y_33773 = (num(({ const Value t66401[] = {Value(std::floor((y02_33758 - ((((H6_33762 - 2.5) - y_33772) / k_33760) * kS_33757)))), Value(0.0), Value(std::ceil(y02_33758))}; call(G.clamp_25, undefined, t66401, uint32_t(3)); })) * S37_33756);
{ double x_33774 = 0.0;
for (; (x_33774 < W8_33761); (x_33774 = (x_33774 + 1.0))) {
(void)({ double t66406 = ({ double t66404 = (y_33772 * W8_33761); (t66404 + x_33774); }); ({ const Value t66405 = ({ Value t66403 = a4_33764; element(t66403, ((num(add(Value(Y_33773), element(xs_33769, x_33774))) * 4.0) + 3.0)); }); put(d_33763, Value(t66406), t66405); t66405; }); });
} }
}
} }
}
}
Value top2_33765 = Value(array()); Value low9_33766 = Value(array());
{ double x_33775 = 0.0;
for (; (x_33775 < W8_33761); (x_33775 = (x_33775 + 1.0))) {
{
Value runs4_33776 = Value(array());
double a2_33777 = (-1.0);
{ double y_33779 = 0.0;
for (; (y_33779 <= H6_33762); (y_33779 = (y_33779 + 1.0))) {
{
bool on13_33780 = ((y_33779 < H6_33762) && less(element(d_33763, ({ double t66409 = (y_33779 * W8_33761); (t66409 + x_33775); })), Value(150.0), 1));
if ((on13_33780 && (a2_33777 < 0.0))) {
(void)(a2_33777 = y_33779);
}
if ((!on13_33780 && (a2_33777 >= 0.0))) {
{
if ((({ double t66410 = y_33779; (t66410 - a2_33777); }) > 2.0)) {
(void)({ const Value t66411 = runs4_33776; ({ const Value t66412[] = {listed({Value(a2_33777), Value(y_33779)})}; invoke(t66411, NM(5), SITE(41290), t66412, uint32_t(1)); }); });
}
(void)(a2_33777 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_33776, SITE(41291)), Value(1.0), 1) && (f4145(({ const Value t66413 = runs4_33776; ({ const Value t66414[] = {Value((-1.0))}; invoke(t66413, NM(6), SITE(41292), t66414, uint32_t(1)); }); }), k_33760) < 9.0)) && (f4145(element(runs4_33776, 0.0), k_33760) > 3.0)) && less(Value((((H6_33762 - 2.0) - num(element(({ const Value t66415 = runs4_33776; ({ const Value t66416[] = {Value((-1.0))}; invoke(t66415, NM(6), SITE(41293), t66416, uint32_t(1)); }); }), 0.0))) / k_33760)), pipe6_33759, 0)) && (({ Value t66421 = element(({ const Value t66417 = runs4_33776; ({ const Value t66418[] = {Value((-1.0))}; invoke(t66417, NM(6), SITE(41294), t66418, uint32_t(1)); }); }), 0.0); (num(t66421) - num(element(({ const Value t66419 = runs4_33776; ({ const Value t66420[] = {Value((-2.0))}; invoke(t66419, NM(6), SITE(41295), t66420, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_33760)))) {
(void)({ const Value t66422 = runs4_33776; invoke(t66422, NM(188), SITE(41296), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_33776, SITE(41297)), Value(1.0), 1) && (f4145(element(runs4_33776, 1.0), k_33760) > 9.0)) && (({ Value t66423 = element(element(runs4_33776, 0.0), 1.0); (num(t66423) - num(element(element(runs4_33776, 0.0), 0.0))); }) < (15.0 * k_33760))) && (({ Value t66424 = element(element(runs4_33776, 1.0), 0.0); (num(t66424) - num(element(element(runs4_33776, 0.0), 1.0))); }) > (2.5 * k_33760)))) {
(void)({ const Value t66425 = runs4_33776; invoke(t66425, NM(208), SITE(41298), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_33776, SITE(41299)))) {
{
(void)({ const Value t66426 = top2_33765; ({ const Value t66427[] = {Value(0.0)}; invoke(t66426, NM(5), SITE(41300), t66427, uint32_t(1)); }); });
(void)({ const Value t66428 = low9_33766; ({ const Value t66429[] = {Value(0.0)}; invoke(t66428, NM(5), SITE(41301), t66429, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t66430 = top2_33765; ({ const Value t66431[] = {Value((((H6_33762 - 2.0) - num(element(element(runs4_33776, 0.0), 0.0))) / k_33760))}; invoke(t66430, NM(5), SITE(41302), t66431, uint32_t(1)); }); });
(void)({ const Value t66432 = low9_33766; ({ const Value t66433[] = {Value((((H6_33762 - 2.0) - num(element(({ const Value t66434 = runs4_33776; ({ const Value t66435[] = {Value((-1.0))}; invoke(t66434, NM(6), SITE(41303), t66435, uint32_t(1)); }); }), 1.0))) / k_33760))}; invoke(t66432, NM(5), SITE(41304), t66433, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(620), {Value(function(w4146, "at", 1, {Value(k_33760), Value(W8_33761), top2_33765, low9_33766}, 2)), Value(function(w4147, "fine", 1, {Value(k_33760), Value(W8_33761), Value(H6_33762), top2_33765, d_33763}, 2)), Value(function(w4150, "inside", 3, {Value(H6_33762), Value(k_33760), Value(W8_33761), d_33763}, 2))});
}
// function 106844
Value w4184(const Call& c) { (void)c;   const Value P05_33982 = c.fn->held_()[0];  Value a2_33993 = c[0]; Value i_33994 = c[1]; 
return Value(std::fabs((num(a2_33993) - num(element(P05_33982, i_33994)))));
}
// rim4 107256
Value w4276(const Call& c) { (void)c;   const double N8_34521 = num(c.fn->held_()[0]); const Value M__34520 = c.fn->held_()[1];  Value f3_34528 = c[0]; Value dz_34529 = c[1]; Value t_34530 = c[2]; 
double a2_34531 = (((num(t_34530) / N8_34521) * 2.0) * M_PI); double c__34532 = std::cos(a2_34531); double i_34533 = std::sin(a2_34531);
return listed({({ Value t67622 = get(M__34520, NM(0), SITE(41886)); add(t67622, Value(((({ double t67621 = f4277(c__34532); (t67621 * num(get(M__34520, NM(30), SITE(41887)))); }) / 2.0) * num(f3_34528)))); }), ({ Value t67624 = get(M__34520, NM(33), SITE(41888)); add(t67624, Value(((({ double t67623 = f4277(i_34533); (t67623 * num(get(M__34520, NM(167), SITE(41889)))); }) / 2.0) * num(f3_34528)))); }), add(get(M__34520, NM(88), SITE(41890)), dz_34529)});
}
// function 124599
Value w4375(const Call& c) { (void)c;     Value q2_35003 = c[0]; 
return element(q2_35003, 0.0);
}
// function 125486
Value w4405(const Call& c) { (void)c;   const double X_35120 = num(c.fn->held_()[0]);  Value q2_35126 = c[0]; 
return Value((std::fabs((num(get(q2_35126, NM(64), SITE(42579))) - X_35120)) < 230.0));
}
// function 135697
Value w4489(const Call& c) { (void)c;   const Value q2_35725 = c.fn->held_()[0];  Value a2_35728 = c[0]; Value v_35729 = c[1]; Value i_35730 = c[2]; 
return add(a2_35728, Value((num(v_35729) * num(element(q2_35725, i_35730)))));
}
// week2 143686
Value f4545(Value s2_36074, Box* stamp3_35942, Box* die2_35948, Box* own8_35943, Box* fell_35998, Box* note2_35935, Box* cap3_35960, Box* RIVALS2_35934, Box* he2_35958, Box* his2_35959, Box* a2_35956) { Globals& G = *now_; 
Value now3_36075 = ({ const Value t70768[] = {s2_36074}; call(stamp3_35942->v, undefined, t70768, uint32_t(1)); }); Value f3_36076 = get(s2_36074, NM(1852), SITE(43717)); Value d_36077 = get(f3_36076, NM(1855), SITE(43718));
if (truthy(d_36077)) {
{
Value D9_36081 = ({ Value t70769 = G.DOOMED_164; element(t70769, get(d_36077, NM(117), SITE(43719))); }); Value c2_36082 = ({ const Value t70770[] = {s2_36074, get(d_36077, NM(1), SITE(43720))}; call(own8_35943->v, undefined, t70770, uint32_t(2)); });
if (truthy(({ const Value t70775 = ({ const Value t70774 = ({ Value t70772; t70772 = ({ const Value t70773 = c2_36082; if (t70773.none()) goto L70771; get(t70773, NM(1855), SITE(43721)); }); L70771: t70772; }); !truthy(t70774) ? t70774 : Value(equal(get(d_36077, NM(1471), SITE(43722)), TX(652))); }); !truthy(t70775) ? t70775 : Value((less(get(c2_36082, NM(1817), SITE(43723)), Value(0.0), 2) || less(get(c2_36082, NM(1837), SITE(43724)), Value(0.0), 2))); }))) {
(void)f4538(s2_36074, c2_36082, TX(2631), stamp3_35942, note2_35935);
}
if ((!truthy(c2_36082) && !equal(get(d_36077, NM(1471), SITE(43725)), TX(2627)))) {
{
if ((equal(get(d_36077, NM(1471), SITE(43726)), TX(652)) || equal(get(d_36077, NM(1471), SITE(43727)), TX(2597)))) {
(void)f4539(s2_36074, get(d_36077, NM(117), SITE(43728)));
} else {
(void)({ const Value t70776 = null; set(f3_36076, NM(1855), t70776, SITE(43729)); t70776; });
}
}
} else {
if (equal(get(d_36077, NM(1471), SITE(43730)), TX(2597))) {
(void)({ const Value t70777 = made(SHAPE(673), {TX(2626), get(d_36077, NM(117), SITE(43731)), get(D9_36081, NM(1867), SITE(43732)), get(D9_36081, NM(1868), SITE(43733)), listed({TX(2632), TX(2633)}), listed({TX(2634), TX(2635)})}); set(s2_36074, NM(746), t70777, SITE(43734)); t70777; });
} else {
if (truthy(({ const bool t70778 = ((equal(get(d_36077, NM(1471), SITE(43735)), TX(2636)) && less(get(d_36077, NM(6), SITE(43736)), now3_36075, 2)) && !truthy(get(s2_36074, NM(746), SITE(43737)))); !t70778 ? Value(t70778) : f4632(s2_36074, own8_35943, stamp3_35942); }))) {
(void)({ const Value t70779 = made(SHAPE(673), {TX(2611), get(d_36077, NM(117), SITE(43738)), (equal(get(D9_36081, NM(1484), SITE(43739)), TX(2639)) ? TX(2637) : TX(2638)), get(D9_36081, NM(1869), SITE(43740)), listed({TX(2640), get(D9_36081, NM(1870), SITE(43741))}), listed({TX(2641), TX(2642)})}); set(s2_36074, NM(746), t70779, SITE(43742)); t70779; });
} else {
if ((equal(get(d_36077, NM(1471), SITE(43743)), TX(2627)) && less(get(d_36077, NM(6), SITE(43744)), now3_36075, 2))) {
{
Value l_36083 = ({ const Value t70782 = ({ const Value t70780 = global(NM(2), SITE(43745)); ({ const Value t70781[] = {get(s2_36074, NM(1871), SITE(43746))}; invoke(t70780, NM(1277), SITE(43747), t70781, uint32_t(1)); }); }); invoke(t70782, NM(618), SITE(43748), nullptr, uint32_t(0)); }); Value n3_36084 = ({ const Value t70787 = ({ Value t70784; t70784 = ({ const Value t70786 = element(l_36083, std::floor(({ Value t70785 = f4546(Value(5.0), die2_35948, s2_36074, now3_36075); (num(t70785) * num(lengthOf(l_36083, SITE(43749)))); }))); if (t70786.none()) goto L70783; get(t70786, NM(97), SITE(43750)); }); L70783: t70784; }); truthy(t70787) ? t70787 : TX(2643); });
(void)({ const Value t70788[] = {s2_36074, glue({TX(2644), n3_36084, TX(2606), ({ const Value t70789[] = {get(D9_36081, NM(122), SITE(43751))}; call(cap3_35960->v, undefined, t70789, uint32_t(1)); }), TX(190), get(D9_36081, NM(1872), SITE(43752)), TX(2645)})}; call(note2_35935->v, undefined, t70788, uint32_t(2)); });
(void)f4539(s2_36074, get(d_36077, NM(117), SITE(43753)));
}
}
}
}
}
}
}
Value t_36079 = ({ Value t70791; t70791 = ({ const Value t70792 = get(f3_36076, NM(1862), SITE(43754)); if (t70792.none()) goto L70790; ({ const Value t70793[] = {Value(function(w4547, "", 1, {now3_36075}, 2))}; invoke(t70792, NM(332), SITE(43755), t70793, uint32_t(1)); }); }); L70790: t70791; });
if (truthy(t_36079)) {
{
(void)({ const Value t70794[] = {s2_36074, ({ Value t70800 = get(({ Value t70795 = G.DOOMED_164; element(t70795, get(t_36079, NM(117), SITE(43756))); }), NM(1873), SITE(43757)); element(t70800, ({ const Value t70796 = t_36079; const double t70798 = num(get(t70796, NM(97), SITE(43758))); const double t70799 = (t70798 + 1.0); set(t70796, NM(97), Value(t70799), SITE(43759)); t70798; })); })}; call(note2_35935->v, undefined, t70794, uint32_t(2)); });
(void)({ const Value t70802 = ({ Value t70801 = add(now3_36075, Value(5.0)); add(t70801, Value(std::floor((num(f4546(Value(6.0), die2_35948, s2_36074, now3_36075)) * 6.0)))); }); set(t_36079, NM(6), t70802, SITE(43760)); t70802; });
}
}
if ((!truthy(get(s2_36074, NM(746), SITE(43761))) && less(now3_36075, Value(3.0), 1))) {
for (Keys t70803(G.KITS_163); t70803.next();) { Value k_36086 = t70803.now();
{
if (truthy(({ const Value t70810 = ({ const Value t70808 = element(f4580(s2_36074), k_36086); truthy(t70808) ? t70808 : Value(less(({ const Value t70807 = ({ Value t70805; t70805 = ({ const Value t70806 = get(f3_36076, NM(1864), SITE(43762)); if (t70806.none()) goto L70804; element(t70806, k_36086); }); L70804: t70805; }); truthy(t70807) ? t70807 : Value(0.0); }), now3_36075, 1)); }); truthy(t70810) ? t70810 : Value(({ Value t70809 = get(s2_36074, NM(18), SITE(43763)); less(t70809, Value((12.0 * num(get(element(G.KITS_163, k_36086), NM(1874), SITE(43764))))), 0); })); }))) {
continue;
}
Value mine5_36087 = ({ const Value t70811 = get(s2_36074, NM(1375), SITE(43765)); ({ const Value t70812[] = {Value(function(w4548, "", 1, {k_36086}, 2))}; invoke(t70811, NM(8), SITE(43766), t70812, uint32_t(1)); }); });
if (({ Value t70815 = f4546(get(element(G.KITS_163, k_36086), NM(32), SITE(43767)), die2_35948, s2_36074, now3_36075); less(t70815, Value((truthy(mine5_36087) ? 0.4 : (0.25 / num(lengthOf(({ const Value t70813 = global(NM(2), SITE(43768)); ({ const Value t70814[] = {G.KITS_163}; invoke(t70813, NM(421), SITE(43769), t70814, uint32_t(1)); }); }), SITE(43770)))))), 1); })) {
continue;
}
Value r_36088 = ({ const Value t70818 = ({ const Value t70816 = global(NM(2), SITE(43771)); ({ const Value t70817[] = {RIVALS2_35934->v}; invoke(t70816, NM(421), SITE(43772), t70817, uint32_t(1)); }); }); ({ const Value t70819[] = {Value(function(w4549, "", 1, {s2_36074}, 2))}; invoke(t70818, NM(4), SITE(43773), t70819, uint32_t(1)); }); }); Value ways2_36089 = ({ Arr* t70820 = array(4); t70820->push(TX(2382)); spread(t70820, (less(get(get(s2_36074, NM(1875), SITE(43774)), NM(1876), SITE(43775)), Value(0.0), 0) ? listed({TX(1126)}) : Value(array()))); spread(t70820, (truthy(lengthOf(get(s2_36074, NM(1375), SITE(43776)), SITE(43777))) ? listed({TX(197)}) : Value(array()))); spread(t70820, (truthy(lengthOf(r_36088, SITE(43778))) ? listed({TX(2646)}) : Value(array()))); Value{t70820}; }); Value w_36090 = element(ways2_36089, std::floor(({ Value t70821 = f4546(Value(9.0), die2_35948, s2_36074, now3_36075); (num(t70821) * num(lengthOf(ways2_36089, SITE(43779)))); }))); Value R3_36091 = element(RIVALS2_35934->v, element(r_36088, std::floor(({ Value t70822 = f4546(Value(11.0), die2_35948, s2_36074, now3_36075); (num(t70822) * num(lengthOf(r_36088, SITE(43780)))); })))); const Value t70823 = listOf(element(get(element(G.KITS_163, k_36086), NM(1821), SITE(43781)), w_36090)); Value title_36093 = element(t70823, 0.0); Value text2_36094 = element(t70823, 1.0);
(void)({ const Value t70825 = made(SHAPE(675), {TX(2607), k_36086, f4550(title_36093, R3_36091, he2_35958, his2_35959), f4550(text2_36094, R3_36091, he2_35958, his2_35959), listed({TX(2647), (truthy(mine5_36087) ? TX(2648) : glue({TX(2649), ({ const Value t70824[] = {get(element(G.KITS_163, k_36086), NM(32), SITE(43782))}; call(a2_35956->v, undefined, t70824, uint32_t(1)); }), TX(2645)}))}), listed({TX(2650), TX(2651)})}); set(s2_36074, NM(746), t70825, SITE(43783)); t70825; });
break;
}
}
}
return undefined;
}
Value w4545(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_35998 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_35934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_35958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_35959 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4545(c[0], stamp3_35942, die2_35948, own8_35943, fell_35998, note2_35935, cap3_35960, RIVALS2_35934, he2_35958, his2_35959, a2_35956)); }
// dreamFor 143358
Value f4588(Value s2_36200, Value c2_36201, Box* die2_35948) { 
Value k_36202 = ({ const Value t71111 = f4585(s2_36200, die2_35948); ({ const Value t71112[] = {Value(function(w4589, "", 1, {c2_36201}, 2))}; invoke(t71111, NM(332), SITE(44098), t71112, uint32_t(1)); }); });
return (truthy(({ const Value t71115 = k_36202; !truthy(t71115) ? t71115 : Value(!truthy(({ const Value t71114 = get(get(s2_36200, NM(1852), SITE(44099)), NM(1855), SITE(44100)); !truthy(t71114) ? t71114 : Value(({ Value t71113 = get(get(get(s2_36200, NM(1852), SITE(44101)), NM(1855), SITE(44102)), NM(1), SITE(44103)); !equal(t71113, get(c2_36201, NM(1), SITE(44104))); })); }))); })) ? k_36202 : TX(26));
}
// ladderWithout 144229
Value f4679(Value s2_36469, Value cls_36470) { Globals& G = *now_; 
Value l_36471 = ({ const Value t71902[] = {s2_36469, f4673(s2_36469, cls_36470)}; call(G.shuffle_4341, undefined, t71902, uint32_t(2)); }); double n3_36472 = 0.0;
Value got_36473 = Value(object());
(void)({ const Value t71903 = l_36471; ({ const Value t71904[] = {Value(function(w4680, "", 1, {got_36473}, 2))}; invoke(t71903, NM(12), SITE(44769), t71904, uint32_t(1)); }); });
while (less(lengthOf(l_36471, SITE(44770)), Value(1.0), 1)) {
{
Value next3_36475 = Value(array());
{ double k_36476 = 0.0;
for (; ({ double t71906 = k_36476; less(Value(t71906), lengthOf(l_36471, SITE(44771)), 0); }); (void)(k_36476 = (k_36476 + 2.0))) {
{
Value w_36477 = (truthy(({ Value t71911 = l_36471; element(t71911, (k_36476 + 1.0)); })) ? ({ const Value t71907[] = {s2_36469, ({ Value t71908 = l_36471; element(t71908, k_36476); }), ({ Value t71909 = l_36471; element(t71909, (k_36476 + 1.0)); }), Value(true)}; call(G.beats_4436, undefined, t71907, uint32_t(4)); }) : ({ Value t71910 = l_36471; element(t71910, k_36476); }));
(void)({ const Value t71912 = got_36473; const Value t71913 = w_36477; const Value t71914 = element(t71912, t71913); const Value t71915 = add(t71914, Value(10.0)); put(t71912, t71913, t71915); t71915; });
(void)({ const Value t71916 = next3_36475; ({ const Value t71917[] = {w_36477}; invoke(t71916, NM(5), SITE(44772), t71917, uint32_t(1)); }); });
if (equal(lengthOf(l_36471, SITE(44773)), Value(2.0))) {
{
(void)({ const Value t71918 = got_36473; const Value t71919 = w_36477; const Value t71920 = element(t71918, t71919); const Value t71921 = add(t71920, Value(5.0)); put(t71918, t71919, t71921); t71921; });
(void)({ const Value t71922 = got_36473; const Value t71923 = (equal(w_36477, ({ Value t71928 = l_36471; element(t71928, k_36476); })) ? ({ Value t71926 = l_36471; element(t71926, (k_36476 + 1.0)); }) : ({ Value t71927 = l_36471; element(t71927, k_36476); })); const Value t71924 = element(t71922, t71923); const Value t71925 = add(t71924, Value(2.0)); put(t71922, t71923, t71925); t71925; });
}
}
}
} }
(void)(l_36471 = next3_36475);
(n3_36472 = (n3_36472 + 1.0));
}
}
for (Keys t71929(got_36473); t71929.next();) { Value id_36478 = t71929.now();
(void)({ const Value t71930[] = {s2_36469, cls_36470, id_36478, element(got_36473, id_36478)}; call(G.score_4437, undefined, t71930, uint32_t(4)); });
}
return element(l_36471, 0.0);
}
// function 144538
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0];  Value k_36591 = c[0]; 
return Value(({ Value t72413 = get(element(G.CARS4_4344, k_36591), NM(1874), SITE(45200)); less(t72413, Value((num(t_36583) - 1.0)), 3); }));
}
// function 144539
Value w4716(const Call& c) { (void)c;   Box* i_36590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_36592 = c[0]; 
return Value(({ Value t72414 = get(get(l_36592, NM(910), SITE(45201)), NM(92), SITE(45202)); equal(t72414, i_36590->v); }));
}
// function 145642
Value w4750(const Call& c) { Globals& G = *now_; (void)c;     Value i_36724 = c[0]; 
return ({ const Value t72778 = ({ Value t72776; t72776 = element(({ const Value t72777 = element(G.T3_4349, i_36724); if (t72777.none()) goto L72775; get(t72777, NM(1811), SITE(45521)); }), 2.0); L72775: t72776; }); !t72778.none() ? t72778 : Value(99.0); });
}
// settle2 145938
Value f4792(Value s0_36850, Value result_36851) { 
Value s2_36852 = ({ const Value t73291[] = {s0_36850}; call(global(NM(1902), SITE(46083)), undefined, t73291, uint32_t(1)); });
(void)f4793(s2_36852, result_36851);
return s2_36852;
}
// function 151190
Value w5216(const Call& c) { Globals& G = *now_; (void)c;     Value i_38298 = c[0]; 
return listed({Value((std::cos(((num(i_38298) * num(G.TAU73_4771)) / 6.0)) * 0.007)), Value((std::sin(((num(i_38298) * num(G.TAU73_4771)) / 6.0)) * 0.007))});
}
// function 152006
Value w5304(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0]; const Value X_38540 = c.fn->held_()[1];  Value p_38562 = c[0]; 
if (less(t_38548, Value(12.0), 1)) {
(void)({ const Value t78215[] = {p_38562, Value(((num(X_38540) - 0.3) - 0.27)), Value((less(t_38548, Value(14.4), 1) ? 1.12 : 1.32)), t_38548}; call(G.baked_4807, undefined, t78215, uint32_t(4)); });
}
return undefined;
}
// push 152133
Value f5354(Value t_38711, double hit2_38705) { Globals& G = *now_; 
return (less(t_38711, Value(hit2_38705), 0) ? Value(0.0) : ({ const Value t78456[] = {Value(((f5353(t_38711, hit2_38705) * 1.6) + 0.05))}; call(G.clamp38_4769, undefined, t78456, uint32_t(1)); }));
}
// lamp7 152390
Value f5412(Value p_38933, Value X_38934, double y_38935, Value hot3_38936, Value G15_38937) { 
(void)({ const Value t78839 = p_38933; ({ const Value t78840[] = {X_38934, Value(0.0), Value(function(w5413, "", 1, {}, 2))}; invoke(t78839, NM(410), SITE(49873), t78840, uint32_t(3)); }); });
(void)({ const Value t78841 = p_38933; ({ const Value t78842[] = {listed({listed({Value((num(X_38934) - 0.42)), Value(0.075)}), listed({add(X_38934, Value(0.34)), Value(0.075)})}), TX(3641), Value(0.05)}; invoke(t78841, NM(223), SITE(49874), t78842, uint32_t(3)); }); });
for (Walk t78843(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t78843.next();) { Value q2_38939 = t78843.now();
(void)({ const Value t78844 = p_38933; ({ const Value t78845[] = {add(X_38934, q2_38939), Value(0.035), Value(0.035), TX(356)}; invoke(t78844, NM(94), SITE(49875), t78845, uint32_t(4)); }); });
}
(void)({ const Value t78846 = p_38933; ({ const Value t78847[] = {listed({listed({X_38934, Value(0.08)}), listed({X_38934, Value((y_38935 + 0.34))})}), TX(4163), Value(0.055)}; invoke(t78846, NM(223), SITE(49876), t78847, uint32_t(3)); }); });
(void)({ const Value t78848 = p_38933; ({ const Value t78849[] = {Value((num(X_38934) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1611), Value(1.0), Value(0.015)}; invoke(t78848, NM(108), SITE(49877), t78849, uint32_t(7)); }); });
(void)({ const Value t78850 = p_38933; ({ const Value t78851[] = {add(X_38934, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_38936, Value(0.5), 1) ? TX(4222) : TX(1545)), Value(0.5)}; invoke(t78850, NM(94), SITE(49878), t78851, uint32_t(5)); }); });
(void)({ const Value t78852 = p_38933; ({ const Value t78853[] = {listed({listed({add(X_38934, Value(0.16)), Value((y_38935 + 0.26))}), listed({X_38934, Value((y_38935 + 0.3))}), listed({Value((num(X_38934) - 0.95)), Value((y_38935 + 0.18))})}), TX(3641), Value(0.04)}; invoke(t78852, NM(223), SITE(49879), t78853, uint32_t(3)); }); });
(void)({ const Value t78854 = p_38933; ({ const Value t78855[] = {listed({listed({X_38934, Value((y_38935 - 0.12))}), listed({Value((num(X_38934) - 0.42)), Value((y_38935 + 0.2))})}), TX(1544), Value(0.022)}; invoke(t78854, NM(223), SITE(49880), t78855, uint32_t(3)); }); });
(void)({ const Value t78856 = p_38933; ({ const Value t78857[] = {listed({listed({Value((num(X_38934) - 1.05)), Value((y_38935 + 0.19))}), listed({Value((num(X_38934) - 1.05)), Value((y_38935 + 0.06))})}), TX(1618), Value(0.035)}; invoke(t78856, NM(223), SITE(49881), t78857, uint32_t(3)); }); });
(void)({ const Value t78858 = p_38933; ({ const Value t78859[] = {listed({listed({Value((num(X_38934) - 1.6)), Value((y_38935 + 0.09))}), listed({Value((num(X_38934) - 0.5)), Value((y_38935 + 0.09))}), listed({Value((num(X_38934) - 0.44)), Value((y_38935 - 0.03))}), listed({Value((num(X_38934) - 1.66)), Value((y_38935 - 0.03))})}), TX(4223)}; invoke(t78858, NM(584), SITE(49882), t78859, uint32_t(2)); }); });
(void)({ const Value t78860 = p_38933; ({ const Value t78861[] = {Value((num(X_38934) - 1.62)), Value((y_38935 - 0.055)), Value(1.14), Value(0.035), (less(hot3_38936, Value(0.05), 1) ? glue({TX(4224), Value(double(i32((120.0 + (90.0 * num(hot3_38936)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_38936)))) | i32(0.0))), TX(76)}) : TX(4225)), Value(0.6)}; invoke(t78860, NM(108), SITE(49883), t78861, uint32_t(6)); }); });
{ double n3_38940 = 0.0;
for (; (n3_38940 < 6.0); (n3_38940 = (n3_38940 + 1.0))) {
(void)({ const Value t78863 = p_38933; ({ const Value t78864[] = {listed({listed({Value(({ double t78865 = (num(X_38934) - 1.52); (t78865 + (n3_38940 * 0.19)); })), Value((y_38935 - 0.06))}), listed({Value(({ double t78866 = (num(X_38934) - 1.52); (t78866 + (n3_38940 * 0.19)); })), Value((y_38935 - 0.02))})}), TX(4226), Value(0.01)}; invoke(t78863, NM(168), SITE(49884), t78864, uint32_t(3)); }); });
} }
return undefined;
}
// describe 160460
Value f5645(Value i_39896, Value mode_39897) { Globals& G = *now_; 
Value c2_39898 = element(G.cars5_5153, i_39896); Value v_39899 = element(c2_39898, (equal(mode_39897, TX(15)) ? TX(15) : TX(4377))); Value t_39900 = ({ const Value t80593[] = {i_39896}; call(G.tuneOf_5181, undefined, t80593, uint32_t(1)); }); Value tuned_39901 = ({ const Value t80594[] = {i_39896}; call(G.curveOf_5182, undefined, t80594, uint32_t(1)); }); Value d_39902 = ({ const Value t80595 = tuned_39901; truthy(t80595) ? t80595 : get(c2_39898, NM(1849), SITE(51050)); }); double grow3_39903 = ({ Value t80596 = (equal(get(v_39899, NM(1920), SITE(51052)), TX(2822)) ? Value(1.0) : get(t_39900, NM(1840), SITE(51051))); (num(t80596) * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51053))))); });
Value ratio_39904 = ({ const Value t80597 = get(v_39899, NM(1784), SITE(51054)); ({ const Value t80598[] = {Value(function(w5646, "", 2, {t_39900}, 2))}; invoke(t80597, NM(41), SITE(51055), t80598, uint32_t(1)); }); }); double kw_39905 = num(({ const Value t80599 = global(NM(39), SITE(51056)); ({ Arr* t80600 = array(1); spread(t80600, ({ const Value t80601 = get(d_39902, NM(28), SITE(51057)); ({ const Value t80602[] = {Value(function(w5647, "", 2, {d_39902}, 2))}; invoke(t80601, NM(41), SITE(51058), t80602, uint32_t(1)); }); })); const Value t80600r = invoke(t80599, NM(260), SITE(51059), t80600->a, uint32_t(t80600->n)); keep(t80600); t80600r; }); })); double nm_39906 = num(({ const Value t80603 = global(NM(39), SITE(51060)); ({ Arr* t80604 = array(1); spread(t80604, get(d_39902, NM(29), SITE(51061))); const Value t80604r = invoke(t80603, NM(260), SITE(51062), t80604->a, uint32_t(t80604->n)); keep(t80604); t80604r; }); }));
return ({ Obj* t80605 = object(15); t80605->put(NM(92), i_39896); copyInto(t80605, v_39899); t80605->put(NM(18), (truthy(get(G.S36_5175, NM(2191), SITE(51067))) ? ({ const Value t80606 = get(get(get(G.S36_5175, NM(2191), SITE(51063)), NM(910), SITE(51064)), NM(18), SITE(51065)); truthy(t80606) ? t80606 : get(v_39899, NM(18), SITE(51066)); }) : ({ const Value t80607[] = {c2_39898}; call(G.called_4113, undefined, t80607, uint32_t(1)); }))); t80605->put(NM(1424), Value(equal(mode_39897, TX(2185)))); t80605->put(NM(2018), t_39900); t80605->put(NM(1784), ratio_39904); t80605->put(NM(2192), ({ Value t80608 = get(v_39899, NM(1783), SITE(51068)); f16(d_39902, ratio_39904, t80608, get(t_39900, NM(2193), SITE(51069))); })); t80605->put(NM(2194), Value((({ double t80609 = (kw_39905 * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51070))))); Jmax(t80609, num(get(c2_39898, NM(1779), SITE(51071)))); }) * 1.2))); t80605->put(NM(2195), Value((({ double t80610 = (nm_39906 * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51072))))); Jmax(t80610, num(get(c2_39898, NM(29), SITE(51073)))); }) * 1.2))); t80605->put(NM(2196), Value(((num(({ const Value t80611 = global(NM(39), SITE(51074)); ({ Arr* t80612 = array(1); spread(t80612, get(get(c2_39898, NM(1849), SITE(51075)), NM(2197), SITE(51076))); const Value t80612r = invoke(t80611, NM(260), SITE(51077), t80612->a, uint32_t(t80612->n)); keep(t80612); t80612r; }); })) * 1.5) * grow3_39903))); t80605->put(NM(2198), Value((equal(mode_39897, TX(15)) ? (num(get(({ Value t80613 = get(c2_39898, NM(1320), SITE(51078)); element(t80613, get(G.S36_5175, NM(1320), SITE(51079))); }), NM(1907), SITE(51080))) * 1.25) : ({ double t80616 = (num(get(v_39899, NM(2199), SITE(51081))) * 1.05); Jmax(Jmax(60.0, t80616), num((less(i_39896, Value((-10.0)), 0) ? get(({ const Value t80614 = get(c2_39898, NM(1320), SITE(51082)); ({ const Value t80615[] = {Value((-1.0))}; invoke(t80614, NM(6), SITE(51083), t80615, uint32_t(1)); }); }), NM(1907), SITE(51084)) : Value(0.0)))); })))); t80605->put(NM(1849), get(c2_39898, NM(1849), SITE(51085))); t80605->put(NM(2200), tuned_39901); t80605->put(NM(1973), ({ const Value t80617[] = {v_39899}; call(G.tankOf_112, undefined, t80617, uint32_t(1)); })); t80605->put(NM(1415), ({ const Value t80618[] = {i_39896}; call(G.track2_5178, undefined, t80618, uint32_t(1)); })); Value{t80605}; });
}
Value w5645(const Call& c) { (void)c;  return Value(f5645(c[0], c[1])); }
// function 162068
Value w5694(const Call& c) { Globals& G = *now_; (void)c;     Value b_40044 = c[0]; 
return ({ const Value t81328 = get(b_40044, NM(43), SITE(51887)); ({ const Value t81329[] = {TX(2376), Value(({ Value t81330 = get(get(b_40044, NM(2256), SITE(51888)), NM(898), SITE(51889)); equal(t81330, (truthy(get(G.S36_5175, NM(2191), SITE(51891))) ? TX(4444) : get(G.S36_5175, NM(296), SITE(51890)))); }))}; invoke(t81328, NM(44), SITE(51892), t81329, uint32_t(2)); }); });
}
// function 163002
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_40145 = num(c.fn->held_()[1]);   
return ({ const Value t82145 = G.strip3_5167; ({ const Value t82146[] = {t_40146->v, f5666(t_40146->v), Value(dt_40145)}; invoke(t82145, NM(279), SITE(52867), t82146, uint32_t(3)); }); });
}
// trailOf 890
Value w5841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40531 = c[0]; Value o_40532 = c[1]; Value x_40533 = c[2]; Value y_40534 = c[3]; Value m3_40535 = c[4]; Value lit6_40536 = c[5]; 
if (((less(get(o_40532, NM(11), SITE(53742)), Value(8.0), 1) && less(get(o_40532, NM(150), SITE(53743)), Value(14.0), 1)) && less(get(get(K_40531, NM(102), SITE(53744)), NM(468), SITE(53745)), Value(0.3), 0))) {
(void)({ const Value t83175 = self; ({ const Value t83176[] = {K_40531, Value(({ Value t83178 = get(o_40532, NM(64), SITE(53746)); (num(t83178) - (({ Value t83177 = get(o_40532, NM(96), SITE(53747)); (num(t83177) * num(get(o_40532, NM(11), SITE(53748)))); }) * 0.5)); })), Value(({ Value t83179 = get(o_40532, NM(150), SITE(53749)); (num(t83179) * num(get(o_40532, NM(96), SITE(53750)))); })), Value(5.0), Value(({ double t83180 = (num(get(K_40531, NM(166), SITE(53751))) / num(m3_40535)); (t83180 - num(get(K_40531, NM(257), SITE(53752)))); })), Value(0.5)}; invoke(t83175, NM(2403), SITE(53753), t83176, uint32_t(6)); }); });
}
const Value t83181 = K_40531; needObject(t83181); Value c2_40537 = get(t83181, NM(110), SITE(53754)); Value css11_40538 = get(t83181, NM(198), SITE(53755)); Value L2_40539 = get(t83181, NM(154), SITE(53756));
if (((!truthy(lit6_40536) || !truthy(get(self, NM(1436), SITE(53757)))) || less(get(L2_40539, NM(189), SITE(53758)), Value(0.25), 0))) {
return undefined;
}
double rel_40540 = ({ Value t83183 = get(K_40531, NM(1385), SITE(53759)); (num(t83183) - ({ Value t83182 = get(o_40532, NM(96), SITE(53760)); (num(t83182) * num(get(o_40532, NM(150), SITE(53761)))); })); }); Value l_40541 = ({ const Value t83184[] = {Value(((rel_40540 * num(get(self, NM(1436), SITE(53762)))) * num(m3_40535))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t83184, uint32_t(3)); });
if ((std::fabs(num(l_40541)) < 5.0)) {
return undefined;
}
double a2_40542 = ({ double t83186 = Jmin(0.75, num(get(L2_40539, NM(189), SITE(53763)))); (t83186 * num(({ const Value t83185[] = {Value((std::fabs(num(l_40541)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t83185, uint32_t(3)); }))); });
for (Walk t83187((less(get(o_40532, NM(96), SITE(53767)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_40531, NM(1314), SITE(53764)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_40531, NM(1312), SITE(53765)), Value(2.0)}), listed({Value((-0.49)), get(K_40531, NM(1314), SITE(53766)), Value(1.4)})}))); t83187.next();) { const Value t83188 = listOf(t83187.now()); Value e_40543 = element(t83188, 0.0); Value col_40544 = element(t83188, 1.0); Value w_40545 = element(t83188, 2.0);
(void)({ const Value t83189 = self; ({ const Value t83190[] = {c2_40537, css11_40538, add(x_40533, Value((({ double t83191 = (num(get(o_40532, NM(96), SITE(53768))) * num(e_40543)); (t83191 * num(get(o_40532, NM(11), SITE(53769)))); }) * num(m3_40535)))), Value((num(y_40534) - (0.72 * num(m3_40535)))), l_40541, col_40544, Value((a2_40542 * (less(e_40543, Value(0.0), 1) ? 0.8 : 1.0))), w_40545}; invoke(t83189, NM(204), SITE(53770), t83190, uint32_t(8)); }); });
}
return undefined;
}
// still 1688
Value w5917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_40968 = c[0]; 
return Value((equal(c2_40968, get(G.C_113, NM(59), SITE(54633))) ? (1.0 - ({ Value t84125 = get(G.EYE_147, NM(81), SITE(54631)); (num(t84125) * (truthy(get(G.low_140, NM(2255), SITE(54632))) ? 1.0 : 0.72)); })) : 1.0));
}
// draw 1714
Value w5927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40987 = c[0]; 
Value x_40988 = ({ const Value t84169 = get(self, NM(64), SITE(54669)); invoke(t84169, NM(1169), SITE(54670), nullptr, uint32_t(0)); });
if (truthy(({ const bool t84171 = (!truthy(x_40988) || !truthy(get(self, NM(110), SITE(54671)))); t84171 ? Value(t84171) : ({ const Value t84170 = get(G.HUD_143, NM(1562), SITE(54672)); !truthy(t84170) ? t84170 : Value(!truthy(get(self, NM(542), SITE(54673)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t84172 = get(self, NM(542), SITE(54674)); truthy(t84172) ? t84172 : get(G.low_140, NM(2255), SITE(54675)); }))) {
return ({ const Value t84173 = self; ({ const Value t84174[] = {x_40988, t_40987}; invoke(t84173, NM(213), SITE(54676), t84174, uint32_t(2)); }); });
}
const Value t84175 = get(self, NM(64), SITE(54677)); needObject(t84175); Value w_40989 = get(t84175, NM(30), SITE(54678)); Value h4_40990 = get(t84175, NM(167), SITE(54679)); double L2_40991 = std::ceil((num(lengthOf(get(self, NM(110), SITE(54680)), SITE(54681))) / 2.0)); Value row7_40992 = ({ const Value t84176 = get(self, NM(1363), SITE(54682)); !truthy(t84176) ? t84176 : lengthOf(get(self, NM(110), SITE(54683)), SITE(54684)); }); Value cw_40993 = (truthy(row7_40992) ? Value(((num(w_40989) - (14.0 * (num(row7_40992) - 1.0))) / num(row7_40992))) : ({ const Value t84177[] = {w_40989}; call(G.flank_144, undefined, t84177, uint32_t(1)); })); double ch2_40994 = (truthy(row7_40992) ? 62.0 : Jmin(66.0, (num(h4_40990) / 4.0))); double y02_40995 = ((num(h4_40990) - (ch2_40994 * 4.0)) / 2.0); double fs_40997 = Jmin(Jmin(25.0, (ch2_40994 * 0.42)), Jmax(13.0, ((ch2_40994 - 31.0) / 0.82)));
if (truthy(({ const Value t84178 = get(get(self, NM(64), SITE(54685)), NM(2260), SITE(54686)); truthy(t84178) ? t84178 : Value(!truthy(get(self, NM(2444), SITE(54687)))); }))) {
{
(void)({ const Value t84180 = ({ const Value t84179[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t84179, uint32_t(2)); }); set(x_40988, NM(48), t84180, SITE(54688)); t84180; });
double n3_40999 = (num(get(({ const Value t84181 = x_40988; ({ const Value t84182[] = {TX(33)}; invoke(t84181, NM(50), SITE(54689), t84182, uint32_t(1)); }); }), NM(51), SITE(54690))) / 100.0); double dot3_41000 = (num(get(({ const Value t84183 = x_40988; ({ const Value t84184[] = {TX(2645)}; invoke(t84183, NM(50), SITE(54691), t84184, uint32_t(1)); }); }), NM(51), SITE(54692))) / 100.0); double minus_41001 = (num(get(({ const Value t84185 = x_40988; ({ const Value t84186[] = {TX(4437)}; invoke(t84185, NM(50), SITE(54693), t84186, uint32_t(1)); }); }), NM(51), SITE(54694))) / 100.0);
(void)({ const Value t84188 = ({ const Value t84187[] = {Value(12.0)}; call(G.F_114, undefined, t84187, uint32_t(1)); }); set(x_40988, NM(48), t84188, SITE(54695)); t84188; });
(void)({ const Value t84191 = ({ const Value t84189 = get(self, NM(110), SITE(54696)); ({ const Value t84190[] = {Value(function(w5929, "", 1, {Value(dot3_41000), Value(minus_41001), Value(n3_40999), Value(fs_40997), cw_40993, x_40988}, 2))}; invoke(t84189, NM(41), SITE(54697), t84190, uint32_t(1)); }); }); set(self, NM(2444), t84191, SITE(54698)); t84191; });
}
}
(void)({ const Value t84192 = get(self, NM(64), SITE(54699)); ({ const Value t84193[] = {Value(function(w5932, "", 1, {Value(ch2_40994), Value(fs_40997), cw_40993, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995), self}, 2))}; invoke(t84192, NM(2443), SITE(54700), t84193, uint32_t(1)); }); });
if (truthy(get(G.EYE_147, NM(81), SITE(54701)))) {
{
(void)({ const Value t84194 = TX(1850); set(x_40988, NM(281), t84194, SITE(54702)); t84194; });
(void)({ const Value t84195 = glue({TX(4755), Value((1.0 - (0.72 * num(get(G.EYE_147, NM(81), SITE(54703)))))), TX(76)}); set(x_40988, NM(49), t84195, SITE(54704)); t84195; });
(void)({ const Value t84196 = x_40988; ({ const Value t84197[] = {Value(0.0), Value(0.0), w_40989, h4_40990}; invoke(t84196, NM(243), SITE(54705), t84197, uint32_t(4)); }); });
(void)({ const Value t84198 = TX(99); set(x_40988, NM(281), t84198, SITE(54706)); t84198; });
}
}
(void)({ const Value t84199 = get(self, NM(110), SITE(54707)); ({ const Value t84200[] = {Value(function(w5934, "", 2, {Value(ch2_40994), t_40987, cw_40993, x_40988, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995), self}, 2))}; invoke(t84199, NM(12), SITE(54708), t84200, uint32_t(1)); }); });
(void)({ const double t84201 = 1.0; set(x_40988, NM(163), Value(t84201), SITE(54709)); t84201; });
return undefined;
}
// live 2125
Value w5989(const Call& c) { (void)c;   const Value fuel2_41248 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value num22_41251 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41336 = c[0]; Value S37_41337 = c[1]; Value D9_41338 = c[2]; Value v_41339 = c[3]; 
Value t_41340 = get(v_41339, NM(104), SITE(55171));
(void)({ const Value t84779 = listed({({ const Value t84776[] = {t_41340, D9_41338}; call(fuel2_41248, undefined, t84776, uint32_t(2)); }), ({ const Value t84777[] = {t_41340}; call(oilP2_41245, undefined, t84777, uint32_t(1)); }), ({ const Value t84778[] = {t_41340}; call(water5_41247, undefined, t84778, uint32_t(1)); })}); ({ const Value t84780[] = {Value(function(w5990, "", 2, {p_41336}, 2))}; invoke(t84779, NM(12), SITE(55172), t84780, uint32_t(1)); }); });
(void)({ const Value t84781[] = {p_41336, get(v_41339, NM(879), SITE(55173)), Value(69.0), Value(63.0), Value(18.0), TX(4828), Value(40.0)}; call(num22_41251, undefined, t84781, uint32_t(7)); });
(void)({ Value t84784 = get(v_41339, NM(57), SITE(55174)); f5979(p_41336, t84784, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t84782 = v_41339; ({ const Value t84783[] = {TX(4828), TX(4836)}; invoke(t84782, NM(205), SITE(55175), t84783, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t84785 = p_41336; ({ const Value t84786[] = {Value(69.0), Value(27.0), ({ const Value t84787[] = {Value(((-130.0) + (260.0 * num(f5984(v_41339, f5980(D9_41338), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t84787, uint32_t(1)); }), TX(4837), Value(56.0), Value(4.0), TX(4838), Value(10.0)}; invoke(t84785, NM(527), SITE(55176), t84786, uint32_t(8)); }); });
(void)({ const Value t84788 = p_41336; ({ const Value t84789[] = {Value(69.0), Value(27.0), Value(9.0), TX(4839)}; invoke(t84788, NM(215), SITE(55177), t84789, uint32_t(4)); }); });
(void)({ const Value t84790 = p_41336; ({ const Value t84791[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4840)}; invoke(t84790, NM(313), SITE(55178), t84791, uint32_t(5)); }); });
(void)({ const Value t84792 = p_41336; ({ const Value t84793[] = {Value((-69.0)), Value(27.0), ({ const Value t84794 = p_41336; ({ const Value t84795[] = {S37_41337, get(v_41339, NM(28), SITE(55179))}; invoke(t84794, NM(1369), SITE(55180), t84795, uint32_t(2)); }); }), TX(4837), Value(56.0), Value(4.0), TX(4838), Value(10.0)}; invoke(t84792, NM(527), SITE(55181), t84793, uint32_t(8)); }); });
(void)({ const Value t84796 = p_41336; ({ const Value t84797[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4839)}; invoke(t84796, NM(215), SITE(55182), t84797, uint32_t(4)); }); });
(void)({ const Value t84798 = p_41336; ({ const Value t84799[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4840)}; invoke(t84798, NM(313), SITE(55183), t84799, uint32_t(5)); }); });
return undefined;
}
// live 2163
Value w5994(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value press3_41249 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value oilT2_41246 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value water5_41247 = c.fn->held_()[5];  Value p_41350 = c[0]; Value S37_41351 = c[1]; Value D9_41352 = c[2]; Value v_41353 = c[3]; 
Value t_41354 = get(v_41353, NM(104), SITE(55201)); Value B12_41355 = ({ const Value t84829[] = {({ const Value t84830[] = {t_41354, D9_41352}; call(press3_41249, undefined, t84830, uint32_t(2)); })}; call(clamp51_41244, undefined, t84829, uint32_t(1)); }); Value rows3_41356 = listed({listed({TX(4805), ({ const Value t84834 = ({ const Value t84831 = U2_41253; ({ const Value t84832[] = {TX(4702), Value(Jmax(0.0, num(({ const Value t84833 = get(t_41354, NM(1840), SITE(55202)); truthy(t84833) ? t84833 : Value(0.0); }))))}; invoke(t84831, NM(274), SITE(55203), t84832, uint32_t(2)); }); }); ({ const Value t84835[] = {({ const Value t84836 = U2_41253; ({ const Value t84837[] = {TX(4702), Value(2.0)}; invoke(t84836, NM(2414), SITE(55204), t84837, uint32_t(2)); }); })}; invoke(t84834, NM(157), SITE(55205), t84835, uint32_t(1)); }); }), B12_41355, TX(4858)}), listed({TX(3581), Value(toStr(Value(Jround(num(({ const Value t84838 = U2_41253; ({ const Value t84839[] = {TX(4603), get(t_41354, NM(2212), SITE(55206))}; invoke(t84838, NM(274), SITE(55207), t84839, uint32_t(2)); }); })))))), ({ const Value t84840[] = {t_41354}; call(oilT2_41246, undefined, t84840, uint32_t(1)); }), TX(4859)}), listed({TX(4860), ({ const Value t84844 = ({ const Value t84841 = U2_41253; ({ const Value t84842[] = {TX(4702), ({ const Value t84843 = get(t_41354, NM(2453), SITE(55208)); truthy(t84843) ? t84843 : Value(0.0); })}; invoke(t84841, NM(274), SITE(55209), t84842, uint32_t(2)); }); }); ({ const Value t84845[] = {({ const Value t84846 = U2_41253; ({ const Value t84847[] = {TX(4702), Value(1.0)}; invoke(t84846, NM(2414), SITE(55210), t84847, uint32_t(2)); }); })}; invoke(t84844, NM(157), SITE(55211), t84845, uint32_t(1)); }); }), ({ const Value t84848[] = {t_41354}; call(oilP2_41245, undefined, t84848, uint32_t(1)); }), TX(4859)}), listed({TX(4795), Value(toStr(Value(Jround(num(({ const Value t84849 = U2_41253; ({ const Value t84850[] = {TX(4603), get(t_41354, NM(2471), SITE(55212))}; invoke(t84849, NM(274), SITE(55213), t84850, uint32_t(2)); }); })))))), ({ const Value t84851[] = {t_41354}; call(water5_41247, undefined, t84851, uint32_t(1)); }), TX(4859)}), listed({TX(3859), Value(toStr(Value(Jround((100.0 * num(({ const Value t84852 = get(t_41354, NM(522), SITE(55214)); truthy(t84852) ? t84852 : Value(0.0); }))))))), ({ const Value t84853 = get(t_41354, NM(522), SITE(55215)); truthy(t84853) ? t84853 : Value(0.0); }), TX(4861)})});
if (truthy(get(v_41353, NM(81), SITE(55216)))) {
(void)({ const Value t84854 = rows3_41356; ({ const Value t84855[] = {Value(function(w5995, "", 2, {p_41350, clamp51_41244}, 2))}; invoke(t84854, NM(12), SITE(55217), t84855, uint32_t(1)); }); });
}
(void)({ const Value t84856 = p_41350; ({ const Value t84857[] = {get(v_41353, NM(57), SITE(55218)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t84858 = v_41353; ({ const Value t84859[] = {TX(4862), TX(4863)}; invoke(t84858, NM(205), SITE(55219), t84859, uint32_t(2)); }); }), TX(4864), made(SHAPE(1071), {Value(18.0)})}; invoke(t84856, NM(2472), SITE(55220), t84857, uint32_t(7)); }); });
(void)({ const Value t84860 = p_41350; ({ const Value t84861[] = {get(v_41353, NM(879), SITE(55221)), Value((-43.0)), Value(58.0), Value(15.0), TX(4862), TX(4864), made(SHAPE(1072), {Value(3.0), Value(34.0)})}; invoke(t84860, NM(2472), SITE(55222), t84861, uint32_t(7)); }); });
(void)({ const Value t84862 = p_41350; ({ const Value t84863[] = {get(v_41353, NM(2473), SITE(55223)), Value((-43.0)), Value(71.4), Value(6.6), TX(4865), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t84862, NM(60), SITE(55224), t84863, uint32_t(6)); }); });
(void)({ const Value t84864 = p_41350; ({ const Value t84865[] = {Value((-56.0)), Value(0.0), ({ const Value t84866 = p_41350; ({ const Value t84867[] = {S37_41351, get(v_41353, NM(28), SITE(55225))}; invoke(t84866, NM(1369), SITE(55226), t84867, uint32_t(2)); }); }), TX(4866), Value(84.0), Value(4.6), TX(4867), Value(0.0)}; invoke(t84864, NM(527), SITE(55227), t84865, uint32_t(8)); }); });
(void)({ const Value t84868 = p_41350; ({ const Value t84869[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4868)}; invoke(t84868, NM(215), SITE(55228), t84869, uint32_t(4)); }); });
(void)({ const Value t84870 = p_41350; ({ const Value t84871[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4869)}; invoke(t84870, NM(313), SITE(55229), t84871, uint32_t(5)); }); });
return undefined;
}
// back 2401
Value w6013(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41445 = c[0]; Value S37_41446 = c[1]; Value D9_41447 = c[2]; 
Value W8_41448 = TX(4979);
(void)({ const Value t85207 = p_41445; ({ const Value t85208[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(238), TX(4980), Value(1.4)}; invoke(t85207, NM(250), SITE(55419), t85208, uint32_t(5)); }); });
(void)({ const Value t85209 = p_41445; ({ const Value t85210[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3883), TX(4844), Value(1.0)}; invoke(t85209, NM(250), SITE(55420), t85210, uint32_t(5)); }); });
for (Walk t85211(listed({Value((-60.0)), Value(60.0)})); t85211.next();) { Value x_41449 = t85211.now();
(void)({ const Value t85212 = p_41445; ({ const Value t85213[] = {x_41449, Value((-14.0)), Value(58.6), TX(4914), TX(4981)}; invoke(t85212, NM(661), SITE(55421), t85213, uint32_t(5)); }); });
}
for (Walk t85214(get(self, NM(90), SITE(55422))); t85214.next();) { Value x_41450 = t85214.now();
(void)({ const Value t85215 = p_41445; ({ const Value t85216[] = {x_41450, Value(26.0), Value(23.0), TX(4914), TX(4981)}; invoke(t85215, NM(661), SITE(55423), t85216, uint32_t(5)); }); });
}
(void)({ const Value t85217 = p_41445; ({ const Value t85218[] = {S37_41446, Value(56.0), made(SHAPE(1070), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41448, W8_41448, W8_41448})})}; invoke(t85217, NM(2465), SITE(55424), t85218, uint32_t(3)); }); });
(void)({ const Value t85219 = p_41445; ({ const Value t85220[] = {S37_41446, get(S37_41446, NM(1079), SITE(55425)), get(S37_41446, NM(260), SITE(55426)), Value(53.5), Value(6.0), TX(4982)}; invoke(t85219, NM(881), SITE(55427), t85220, uint32_t(6)); }); });
(void)({ const Value t85221 = p_41445; ({ const Value t85222[] = {S37_41446, Value(39.0), Value(12.0), W8_41448, made(SHAPE(1081), {DIN3_41254})}; invoke(t85221, NM(2466), SITE(55428), t85222, uint32_t(5)); }); });
(void)({ const Value t85223 = p_41445; ({ const Value t85224[] = {add(TX(4883), get(S37_41446, NM(2467), SITE(55429))), Value(60.0), Value((-33.0)), Value(7.4), TX(4983)}; invoke(t85223, NM(570), SITE(55430), t85224, uint32_t(5)); }); });
(void)({ double t85225 = f5980(D9_41447); f5986(p_41445, (-60.0), (-14.0), 61.0, t85225, made(SHAPE(1082), {Value(1.0), W8_41448, Value((-128.0)), Value(128.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85226 = p_41445; ({ const Value t85227[] = {get(U2_41253, NM(97), SITE(55431)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4983)}; invoke(t85226, NM(570), SITE(55432), t85227, uint32_t(5)); }); });
{ double i_41451 = 0.0;
for (; (i_41451 <= 10.0); (i_41451 = (i_41451 + 1.0))) {
{
Value a2_41452 = ({ const Value t85229[] = {Value((218.0 - (i_41451 * 7.6)))}; call(clk2_41242, undefined, t85229, uint32_t(1)); }); double c2_41453 = std::cos(num(a2_41452)); double s2_41454 = std::sin(num(a2_41452)); double l_41455 = (truthy(Jmod(i_41451, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t85230 = p_41445; ({ const Value t85231[] = {W8_41448, Value((truthy(Jmod(i_41451, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_41453 * 56.0))), Value(((-14.0) + (s2_41454 * 56.0))), Value((60.0 + (c2_41453 * (56.0 - l_41455)))), Value(((-14.0) + (s2_41454 * (56.0 - l_41455))))}; invoke(t85230, NM(204), SITE(55433), t85231, uint32_t(6)); }); });
}
} }
(void)({ const Value t85232 = p_41445; ({ const Value t85233[] = {TX(4787), Value(60.0), Value(25.0), Value(6.6), TX(4983), made(SHAPE(102), {Value(5.4)})}; invoke(t85232, NM(570), SITE(55434), t85233, uint32_t(6)); }); });
for (Walk t85234(({ const Value t85236 = get(self, NM(90), SITE(55435)); invoke(t85236, NM(3), SITE(55436), nullptr, uint32_t(0)); })); t85234.next();) { const Value t85235 = listOf(t85234.now()); Value i_41456 = element(t85235, 0.0); Value x_41457 = element(t85235, 1.0);
{
{ double k_41458 = 0.0;
for (; (k_41458 <= 4.0); (k_41458 = (k_41458 + 1.0))) {
{
Value w_41459 = ({ const Value t85238[] = {Value(((-56.0) + (k_41458 * 28.0)))}; call(clk2_41242, undefined, t85238, uint32_t(1)); }); double c2_41460 = std::cos(num(w_41459)); double s2_41461 = std::sin(num(w_41459)); bool hot3_41462 = (truthy(i_41456) ? (k_41458 == 4.0) : (k_41458 == 0.0));
(void)({ const Value t85239 = p_41445; ({ const Value t85240[] = {(hot3_41462 ? TX(4982) : (truthy(({ const Value t85241 = i_41456; !truthy(t85241) ? t85241 : Value((k_41458 == 0.0)); })) ? TX(4984) : W8_41448)), Value((truthy(Jmod(k_41458, 4.0)) ? 1.2 : 3.0)), add(x_41457, Value((c2_41460 * 20.0))), Value((26.0 + (s2_41461 * 20.0))), add(x_41457, Value((c2_41460 * 14.5))), Value((26.0 + (s2_41461 * 14.5)))}; invoke(t85239, NM(204), SITE(55437), t85240, uint32_t(6)); }); });
}
} }
(void)({ const Value t85242 = p_41445; ({ const Value t85243[] = {(truthy(i_41456) ? TX(4794) : TX(4791)), x_41457, Value(41.0), Value(7.0), TX(4983), made(SHAPE(102), {Value(5.4)})}; invoke(t85242, NM(570), SITE(55438), t85243, uint32_t(6)); }); });
}
}
(void)({ const Value t85244 = p_41445; ({ const Value t85245[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4985), TX(4986)}; invoke(t85244, NM(212), SITE(55439), t85245, uint32_t(7)); }); });
{ double i_41463 = 0.0;
for (; (i_41463 < 6.0); (i_41463 = (i_41463 + 1.0))) {
(void)({ const Value t85247 = p_41445; ({ const Value t85248[] = {Value((44.0 + (i_41463 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4987), TX(4988), Value(0.8)}; invoke(t85247, NM(212), SITE(55440), t85248, uint32_t(8)); }); });
} }
(void)({ const Value t85249 = p_41445; ({ const Value t85250[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4989), TX(4990)}; invoke(t85249, NM(212), SITE(55441), t85250, uint32_t(7)); }); });
return undefined;
}
// function 3804
Value w6125(const Call& c) { (void)c;   const Value p_42279 = c.fn->held_()[0];  const Value t87335 = listOf(c[0]); Value c2_42291 = element(t87335, 0.0); Value on13_42292 = element(t87335, 1.0); Value i_42293 = c[1]; 
return ({ const Value t87336 = p_42279; ({ const Value t87337[] = {Value(((-22.0) + (num(i_42293) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_42292) ? c2_42291 : TX(5100))}; invoke(t87336, NM(212), SITE(56639), t87337, uint32_t(6)); }); });
}
// max 4038
Value w6149(const Call& c) { (void)c;     Value r_42455 = c[0]; 
return Value((std::ceil(((num(r_42455) * 1.2) / 1000.0)) * 1000.0));
}
// engineOf 4148
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value i_42519 = c[0]; 
return (truthy(({ const bool t87842 = less(i_42519, Value((-10.0)), 0); !t87842 ? Value(t87842) : element(G.ROWS_159, i_42519); })) ? element(element(G.ROWS_159, i_42519), 1.0) : i_42519);
}
// mix2 4740
Value w6166(const Call& c) { (void)c;     Value a2_42530 = c[0]; Value b_42531 = c[1]; Value f3_42532 = c[2]; 
return add(a2_42530, Value(((num(b_42531) - num(a2_42530)) * num(f3_42532))));
}
// back 5452
Value w6237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42988 = c[0]; Value S37_42989 = c[1]; Value D9_42990 = c[2]; 
Value x_42991 = get(p_42988, NM(0), SITE(57568)); Value W8_42992 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t88793 = p_42988; ({ const Value t88794[] = {W8_42992, Value(13.0)}; invoke(t88793, NM(210), SITE(57569), t88794, uint32_t(2)); }); });
(void)({ const Value t88795 = p_42988; ({ const Value t88796[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t88795, NM(2487), SITE(57570), t88796, uint32_t(5)); }); });
(void)({ const Value t88797 = p_42988; ({ const Value t88798[] = {W8_42992, Value(13.0)}; invoke(t88797, NM(210), SITE(57571), t88798, uint32_t(2)); }); });
(void)({ const Value t88799 = TX(1618); set(x_42991, NM(140), t88799, SITE(57572)); t88799; });
(void)({ const double t88800 = 1.6; set(x_42991, NM(144), Value(t88800), SITE(57573)); t88800; });
(void)({ const Value t88801 = x_42991; invoke(t88801, NM(145), SITE(57574), nullptr, uint32_t(0)); });
for (Walk t88802(listed({Value((-1.0)), Value(1.0)})); t88802.next();) { Value m3_42993 = t88802.now();
(void)({ const Value t88803 = p_42988; ({ const Value t88804[] = {listed({Value((num(m3_42993) * 104.0)), Value((-84.0)), Value((num(m3_42993) * 127.0)), Value((-72.0)), Value((num(m3_42993) * 130.0)), Value((-22.0)), Value((num(m3_42993) * 111.0)), Value(4.0), Value((num(m3_42993) * 101.0)), Value((-8.0))}), Value(8.0), TX(5097), TX(5519), Value(1.0)}; invoke(t88803, NM(250), SITE(57575), t88804, uint32_t(5)); }); });
}
(void)({ const Value t88805 = p_42988; ({ const Value t88806[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4844), TX(5520)}; invoke(t88805, NM(212), SITE(57576), t88806, uint32_t(7)); }); });
(void)({ const Value t88807 = p_42988; ({ const Value t88808[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5089), TX(5183), Value(1.2)}; invoke(t88807, NM(212), SITE(57577), t88808, uint32_t(8)); }); });
(void)({ const Value t88809 = p_42988; ({ const Value t88810[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t88811 = p_42988; ({ const Value t88812[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5521), TX(5522)}; invoke(t88811, NM(1043), SITE(57578), t88812, uint32_t(6)); }); })}; invoke(t88809, NM(212), SITE(57579), t88810, uint32_t(6)); }); });
{ double i_42994 = 0.0;
for (; (i_42994 < 44.0); (i_42994 = (i_42994 + 1.0))) {
(void)({ const Value t88814 = p_42988; ({ const Value t88815[] = {({ const Value t88816 = self; ({ const Value t88817[] = {Value((i_42994 / 44.0))}; invoke(t88816, NM(90), SITE(57580), t88817, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5523)}; invoke(t88814, NM(235), SITE(57581), t88815, uint32_t(5)); }); });
} }
{ Value v_42995 = Value(0.0);
for (; ({ Value t88820 = v_42995; less(t88820, get(S37_42989, NM(260), SITE(57583)), 2); }); (void)(v_42995 = ({ Value t88818 = v_42995; add(t88818, get(S37_42989, NM(2485), SITE(57582))); }))) {
if ((({ double t88823 = ({ Value t88821 = v_42995; (num(t88821) / num(get(S37_42989, NM(2485), SITE(57584)))); }); Jmod(t88823, ((({ Value t88822 = get(S37_42989, NM(260), SITE(57585)); (num(t88822) / num(get(S37_42989, NM(2485), SITE(57586)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t88824 = p_42988; ({ const Value t88825[] = {Value(toStr(Value(({ Value t88826 = v_42995; (num(t88826) / num(get(S37_42989, NM(2467), SITE(57587)))); })))), ({ const Value t88827[] = {({ const Value t88828 = self; ({ const Value t88829[] = {Value(({ Value t88830 = v_42995; (num(t88830) / num(get(S37_42989, NM(260), SITE(57588)))); }))}; invoke(t88828, NM(90), SITE(57589), t88829, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_169, undefined, t88827, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88824, NM(60), SITE(57590), t88825, uint32_t(6)); }); });
}
} }
(void)({ const Value t88831 = p_42988; ({ const Value t88832[] = {({ const Value t88834 = ({ const Value t88833 = D9_42990; invoke(t88833, NM(2473), SITE(57591), nullptr, uint32_t(0)); }); invoke(t88834, NM(1542), SITE(57592), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88831, NM(60), SITE(57593), t88832, uint32_t(6)); }); });
(void)({ const Value t88835 = p_42988; ({ const Value t88836[] = {TX(4832), Value(55.0), Value(21.0), Value(7.6), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88835, NM(60), SITE(57594), t88836, uint32_t(6)); }); });
for (Walk t88837(listed({listed({Value((-72.0)), Value(57.0), TX(5524)}), listed({Value((-37.0)), Value(65.0), TX(5525)}), listed({Value(0.0), Value(68.0), TX(5526)}), listed({Value(37.0), Value(65.0), TX(5527)}), listed({Value(72.0), Value(57.0), TX(5528)})})); t88837.next();) { const Value t88838 = listOf(t88837.now()); Value px3_42996 = element(t88838, 0.0); Value py2_42997 = element(t88838, 1.0); Value c2_42998 = element(t88838, 2.0);
{
(void)({ const Value t88839 = p_42988; ({ const Value t88840[] = {px3_42996, py2_42997, Value(12.4), TX(4844)}; invoke(t88839, NM(215), SITE(57595), t88840, uint32_t(4)); }); });
{ double i_42999 = 0.0;
for (; (i_42999 < 9.0); (i_42999 = (i_42999 + 1.0))) {
{
Value a2_43000 = ({ const Value t88842[] = {Value(((-120.0) + (i_42999 * 30.0)))}; call(G.clk_170, undefined, t88842, uint32_t(1)); });
(void)({ const Value t88843 = p_42988; ({ const Value t88844[] = {TX(5529), Value(1.0), add(px3_42996, Value((std::cos(num(a2_43000)) * 10.4))), add(py2_42997, Value((std::sin(num(a2_43000)) * 10.4))), add(px3_42996, Value((std::cos(num(a2_43000)) * 12.6))), add(py2_42997, Value((std::sin(num(a2_43000)) * 12.6)))}; invoke(t88843, NM(204), SITE(57596), t88844, uint32_t(6)); }); });
}
} }
(void)({ const Value t88845 = p_42988; ({ const Value t88846[] = {px3_42996, py2_42997, Value(7.8), c2_42998}; invoke(t88845, NM(215), SITE(57597), t88846, uint32_t(4)); }); });
(void)({ const Value t88847 = p_42988; ({ const Value t88848[] = {Value((num(px3_42996) - 1.3)), Value((num(py2_42997) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5146)}; invoke(t88847, NM(212), SITE(57598), t88848, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5612
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value p_43061 = c[0]; Value S37_43062 = c[1]; Value D9_43063 = c[2]; Value v_43064 = c[3]; 
Value t_43065 = get(v_43064, NM(104), SITE(57718));
for (Walk t89042(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t89044[] = {t_43065}; call(G.oilP_179, undefined, t89044, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t89045[] = {t_43065}; call(G.oilT_180, undefined, t89045, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t89046[] = {t_43065, D9_43063}; call(G.press_183, undefined, t89046, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t89047[] = {t_43065}; call(G.water_181, undefined, t89047, uint32_t(1)); })})})); t89042.next();) { const Value t89043 = listOf(t89042.now()); Value px3_43066 = element(t89043, 0.0); Value py2_43067 = element(t89043, 1.0); Value f3_43068 = element(t89043, 2.0);
{
(void)({ const Value t89048 = p_43061; ({ const Value t89049[] = {px3_43066, py2_43067, ({ const Value t89050[] = {Value(((-116.0) + (232.0 * num(({ const Value t89051[] = {f3_43068}; call(G.clamp3_169, undefined, t89051, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89050, uint32_t(1)); }), TX(4866), Value(18.5), Value(3.2), TX(5544), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89048, NM(527), SITE(57719), t89049, uint32_t(9)); }); });
(void)({ const Value t89052 = p_43061; ({ const Value t89053[] = {px3_43066, py2_43067, Value(5.0), TX(5131)}; invoke(t89052, NM(215), SITE(57720), t89053, uint32_t(4)); }); });
}
}
(void)({ const Value t89054 = p_43061; ({ const Value t89055[] = {get(v_43064, NM(57), SITE(57721)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t89056 = v_43064; ({ const Value t89057[] = {TX(5577), TX(5578)}; invoke(t89056, NM(205), SITE(57722), t89057, uint32_t(2)); }); }), ({ Obj* t89058 = object(2); copyInto(t89058, G.BOLD_195); t89058->put(NM(2435), Value(20.0)); Value{t89058}; })}; invoke(t89054, NM(2464), SITE(57723), t89055, uint32_t(6)); }); });
(void)({ const Value t89059 = p_43061; ({ const Value t89060[] = {get(v_43064, NM(879), SITE(57724)), Value(3.0), Value(84.5), Value(13.0), TX(5577), ({ Obj* t89061 = object(2); copyInto(t89061, G.SANS_191); t89061->put(NM(2435), Value(26.0)); Value{t89061}; })}; invoke(t89059, NM(2464), SITE(57725), t89060, uint32_t(6)); }); });
(void)({ const Value t89062 = p_43061; ({ const Value t89063[] = {get(v_43064, NM(2473), SITE(57726)), Value(30.0), Value(85.0), Value(7.0), TX(5577), made(SHAPE(1117), {Value(22.0), Value(700.0)})}; invoke(t89062, NM(60), SITE(57727), t89063, uint32_t(6)); }); });
(void)({ const Value t89064 = p_43061; ({ const Value t89065[] = {Value(0.0), Value((-8.0)), ({ const Value t89066 = p_43061; ({ const Value t89067[] = {S37_43062, get(v_43064, NM(28), SITE(57728))}; invoke(t89066, NM(1369), SITE(57729), t89067, uint32_t(2)); }); }), TX(4837), Value(74.0), Value(5.6), TX(5579), Value(0.0)}; invoke(t89064, NM(527), SITE(57730), t89065, uint32_t(8)); }); });
(void)({ const Value t89068 = p_43061; ({ const Value t89069[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1692)}; invoke(t89068, NM(215), SITE(57731), t89069, uint32_t(4)); }); });
(void)({ const Value t89070 = p_43061; ({ const Value t89071[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5580)}; invoke(t89070, NM(313), SITE(57732), t89071, uint32_t(5)); }); });
return undefined;
}
// back 5717
Value w6252(const Call& c) { Globals& G = *now_; (void)c;     Value p_43094 = c[0]; Value S37_43095 = c[1]; Value D9_43096 = c[2]; 
(void)({ const Value t89208 = p_43094; ({ const Value t89209[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5080), TX(5183), Value(1.4)}; invoke(t89208, NM(250), SITE(57814), t89209, uint32_t(5)); }); });
(void)({ const Value t89210 = p_43094; ({ const Value t89211[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5613)}; invoke(t89210, NM(250), SITE(57815), t89211, uint32_t(3)); }); });
(void)({ const Value t89212 = p_43094; ({ const Value t89213[] = {Value(50.0), Value(3.0), Value(87.0), TX(5614)}; invoke(t89212, NM(215), SITE(57816), t89213, uint32_t(4)); }); });
(void)({ const Value t89214 = p_43094; ({ const Value t89215[] = {Value(50.0), Value(3.0), Value(85.6), TX(5615), TX(4879)}; invoke(t89214, NM(661), SITE(57817), t89215, uint32_t(5)); }); });
(void)({ const Value t89216 = p_43094; ({ const Value t89217[] = {S37_43095, Value(83.0), made(SHAPE(1067), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5616), TX(5616), TX(5617)}), TX(4889)})}; invoke(t89216, NM(2465), SITE(57818), t89217, uint32_t(3)); }); });
(void)({ const Value t89218 = p_43094; ({ const Value t89219[] = {S37_43095, get(S37_43095, NM(1079), SITE(57819)), get(S37_43095, NM(260), SITE(57820)), Value(84.2), Value(2.6), TX(4889)}; invoke(t89218, NM(881), SITE(57821), t89219, uint32_t(6)); }); });
(void)({ const Value t89220 = p_43094; ({ const Value t89221[] = {S37_43095, Value(60.0), Value(13.5), TX(5616), made(SHAPE(1068), {made(SHAPE(1042), {Value(0.72), Value(0.13), Value(0.5)}), TX(5618)})}; invoke(t89220, NM(2466), SITE(57822), t89221, uint32_t(5)); }); });
(void)({ const Value t89222 = p_43094; ({ const Value t89223[] = {add(TX(5094), get(S37_43095, NM(2467), SITE(57823))), Value(50.0), Value(32.0), Value(8.0), TX(5619)}; invoke(t89222, NM(570), SITE(57824), t89223, uint32_t(5)); }); });
(void)({ const Value t89224 = p_43094; ({ const Value t89225[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5620), TX(5621)}; invoke(t89224, NM(212), SITE(57825), t89225, uint32_t(7)); }); });
for (Walk t89226(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t89228[] = {D9_43096}; call(G.two_185, undefined, t89228, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3581)}), listed({Value((-109.0)), Value(27.0), TX(4792)}), listed({Value((-61.0)), Value(27.0), TX(4791)})})); t89226.next();) { const Value t89227 = listOf(t89226.now()); Value px3_43097 = element(t89227, 0.0); Value py2_43098 = element(t89227, 1.0); Value n3_43099 = element(t89227, 2.0);
(void)({ const Value t89229 = p_43094; ({ const Value t89230[] = {px3_43097, py2_43098, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1119), {Value(4.0), n3_43099, TX(5616), TX(5614), Value(1.2), (equal(n3_43099, TX(4792)) ? TX(4889) : null), Value(8.4), Value(0.56)})}; invoke(t89229, NM(1114), SITE(57826), t89230, uint32_t(6)); }); });
}
return undefined;
}
// live 6100
Value w6282(const Call& c) { Globals& G = *now_; (void)c;     Value p_43258 = c[0]; Value S37_43259 = c[1]; Value D9_43260 = c[2]; Value v_43261 = c[3]; 
Value J4_43262 = made(SHAPE(1131), {Value(0.62), Value(0.12), Value(0.9), TX(72), Value(0.06)});
(void)({ const Value t89800 = p_43258; ({ const Value t89801[] = {get(v_43261, NM(57), SITE(58180)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t89802 = v_43261; ({ const Value t89803[] = {TX(5708), TX(5716)}; invoke(t89802, NM(205), SITE(58181), t89803, uint32_t(2)); }); }), ({ Obj* t89804 = object(2); copyInto(t89804, J4_43262); t89804->put(NM(2435), Value(32.0)); Value{t89804}; })}; invoke(t89800, NM(2464), SITE(58182), t89801, uint32_t(6)); }); });
(void)({ const Value t89805 = p_43258; ({ const Value t89806[] = {get(v_43261, NM(879), SITE(58183)), Value(14.0), Value(73.0), Value(20.0), TX(5708), ({ Obj* t89807 = object(2); copyInto(t89807, J4_43262); t89807->put(NM(2435), Value(38.0)); Value{t89807}; })}; invoke(t89805, NM(2464), SITE(58184), t89806, uint32_t(6)); }); });
(void)({ const Value t89808 = p_43258; ({ const Value t89809[] = {get(v_43261, NM(2473), SITE(58185)), Value(52.0), Value(76.0), Value(9.0), TX(5708), made(SHAPE(1109), {TX(4369), Value(700.0), Value(26.0)})}; invoke(t89808, NM(60), SITE(58186), t89809, uint32_t(6)); }); });
Value x_43263 = get(p_43258, NM(0), SITE(58187)); Value on13_43264 = get(v_43261, NM(208), SITE(58188));
if (truthy(on13_43264)) {
{
(void)({ const double t89810 = 0.3; set(x_43263, NM(163), Value(t89810), SITE(58189)); t89810; });
(void)({ const Value t89811 = p_43258; ({ const Value t89812[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5636)}; invoke(t89811, NM(215), SITE(58190), t89812, uint32_t(4)); }); });
(void)({ const double t89813 = 1.0; set(x_43263, NM(163), Value(t89813), SITE(58191)); t89813; });
}
}
(void)({ const Value t89814 = (truthy(on13_43264) ? TX(5156) : TX(3567)); set(x_43263, NM(49), t89814, SITE(58192)); t89814; });
(void)({ const Value t89815 = x_43263; invoke(t89815, NM(141), SITE(58193), nullptr, uint32_t(0)); });
(void)({ const Value t89816 = x_43263; ({ const Value t89817[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_168)}; invoke(t89816, NM(142), SITE(58194), t89817, uint32_t(7)); }); });
(void)({ const Value t89818 = x_43263; invoke(t89818, NM(143), SITE(58195), nullptr, uint32_t(0)); });
(void)({ const Value t89819 = p_43258; ({ const Value t89820[] = {TX(5717), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t89819, NM(204), SITE(58196), t89820, uint32_t(6)); }); });
(void)({ const Value t89821 = x_43263; invoke(t89821, NM(54), SITE(58197), nullptr, uint32_t(0)); });
(void)({ const Value t89822 = x_43263; ({ const Value t89823[] = {Value((-2.0)), Value((-8.0))}; invoke(t89822, NM(165), SITE(58198), t89823, uint32_t(2)); }); });

double a2_43266 = (num(({ const Value t89824 = p_43258; ({ const Value t89825[] = {S37_43259, get(v_43261, NM(28), SITE(58199))}; invoke(t89824, NM(1369), SITE(58200), t89825, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t89826 = x_43263; invoke(t89826, NM(54), SITE(58201), nullptr, uint32_t(0)); });
(void)({ const Value t89827 = x_43263; ({ const Value t89828[] = {Value(1.4), Value(2.4)}; invoke(t89827, NM(165), SITE(58202), t89828, uint32_t(2)); }); });
(void)({ const Value t89829 = x_43263; ({ const Value t89830[] = {Value(a2_43266)}; invoke(t89829, NM(531), SITE(58203), t89830, uint32_t(1)); }); });
(void)f6283(TX(5718), x_43263);
(void)({ const Value t89831 = x_43263; invoke(t89831, NM(61), SITE(58204), nullptr, uint32_t(0)); });
(void)({ const Value t89832 = x_43263; ({ const Value t89833[] = {Value(a2_43266)}; invoke(t89832, NM(531), SITE(58205), t89833, uint32_t(1)); }); });
(void)f6283(TX(5719), x_43263);
(void)({ const Value t89834 = x_43263; invoke(t89834, NM(61), SITE(58206), nullptr, uint32_t(0)); });
(void)({ const Value t89835 = p_43258; ({ const Value t89836[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5720)}; invoke(t89835, NM(215), SITE(58207), t89836, uint32_t(4)); }); });
(void)({ const Value t89837 = p_43258; ({ const Value t89838[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5721)}; invoke(t89837, NM(215), SITE(58208), t89838, uint32_t(4)); }); });
return undefined;
}
// back 6702
Value w6341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43531 = c[0]; Value S37_43532 = c[1]; 
(void)({ const Value t90641 = p_43531; ({ const Value t90642[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5056), TX(5581), Value(1.4)}; invoke(t90641, NM(250), SITE(58725), t90642, uint32_t(5)); }); });
(void)({ const Value t90643 = p_43531; ({ const Value t90644[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t90645 = p_43531; ({ const Value t90646[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5871), TX(5872)}; invoke(t90645, NM(1043), SITE(58726), t90646, uint32_t(6)); }); }), TX(5873)}; invoke(t90643, NM(250), SITE(58727), t90644, uint32_t(4)); }); });
for (Walk t90647(listed({Value((-1.0)), Value(1.0)})); t90647.next();) { Value m3_43535 = t90647.now();
(void)({ const Value t90648 = p_43531; ({ const Value t90649[] = {listed({Value((num(m3_43535) * 128.0)), Value((-80.0)), Value((num(m3_43535) * 104.0)), Value((-62.0)), Value((num(m3_43535) * 112.0)), Value(72.0), Value((num(m3_43535) * 118.0)), Value(90.0), Value((num(m3_43535) * 140.0)), Value(66.0)}), Value(0.0), TX(5874), TX(5875), Value(1.2)}; invoke(t90648, NM(250), SITE(58728), t90649, uint32_t(5)); }); });
}
(void)({ const Value t90650 = p_43531; ({ const Value t90651[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5876), TX(5875), Value(1.2)}; invoke(t90650, NM(250), SITE(58729), t90651, uint32_t(5)); }); });
(void)({ const Value t90652 = p_43531; ({ const Value t90653[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5877), TX(5875), Value(1.2)}; invoke(t90652, NM(250), SITE(58730), t90653, uint32_t(5)); }); });
(void)({ const Value t90654[] = {Value(40.0), Value(function(w6342, "", 2, {p_43531, S37_43532, self}, 2))}; call(G.rowOf_200, undefined, t90654, uint32_t(2)); });
double n3_43533 = ({ Value t90655 = get(S37_43532, NM(260), SITE(58731)); (num(t90655) / num(get(S37_43532, NM(2485), SITE(58732)))); }); Value e_43534 = ({ const Value t90656 = p_43531; ({ const Value t90657[] = {S37_43532, Value((192.0 / n3_43533)), Value(8.0)}; invoke(t90656, NM(276), SITE(58733), t90657, uint32_t(3)); }); });
{ Value i_43538 = Value(0.0);
for (; less(i_43538, Value(n3_43533), 2); (void)(i_43538 = add(i_43538, e_43534))) {
{
double f3_43539 = (num(i_43538) / n3_43533);
(void)({ const Value t90659 = p_43531; ({ const Value t90660[] = {Value(({ double t90662 = ({ Value t90661 = i_43538; (num(t90661) * num(get(S37_43532, NM(2485), SITE(58734)))); }); (t90662 / num(get(S37_43532, NM(2467), SITE(58735)))); })), ({ const Value t90663 = self; ({ const Value t90664[] = {Value(f3_43539)}; invoke(t90663, NM(90), SITE(58736), t90664, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t90666 = ({ Value t90665 = i_43538; (num(t90665) * num(get(S37_43532, NM(2485), SITE(58737)))); }); less(Value(t90666), get(S37_43532, NM(1079), SITE(58738)), 3); }) ? TX(5878) : TX(5879)), ({ Obj* t90667 = object(2); copyInto(t90667, G.SQUARE_194); t90667->put(NM(104), Value(0.12)); Value{t90667}; })}; invoke(t90659, NM(2464), SITE(58739), t90660, uint32_t(6)); }); });
}
} }
(void)({ const Value t90668 = p_43531; ({ const Value t90669[] = {add(TX(4834), get(S37_43532, NM(2467), SITE(58740))), Value(84.0), Value(21.0), Value(8.0), TX(5880)}; invoke(t90668, NM(570), SITE(58741), t90669, uint32_t(5)); }); });
return undefined;
}
// doyOf 8574
Value w6453(const Call& c) { (void)c;     Value K_44032 = c[0]; 
return Value(Jmod(num(({ Value t91811 = get(get(K_44032, NM(101), SITE(59657)), NM(327), SITE(59658)); add(t91811, Value((num(get(get(K_44032, NM(103), SITE(59659)), NM(104), SITE(59660))) / 24.0))); })), 365.0));
}
// winevillage 9595
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44312 = c[0]; Value i_44313 = c[1]; Value T4_44314 = c[2]; 
const Value t92279 = T4_44314; needObject(t92279); Value r_44315 = get(t92279, NM(108), SITE(60055)); Value R3_44316 = ({ const Value t92280[] = {K_44312}; call(G.river_350, undefined, t92280, uint32_t(1)); }); double g_44317 = ({ double t92281 = Jmax(num(get(T4_44314, NM(200), SITE(60056))), 1.05); (t92281 / num(get(T4_44314, NM(200), SITE(60057)))); }); double m3_44318 = (num(get(T4_44314, NM(200), SITE(60058))) * g_44317); Value X02_44319 = get(T4_44314, NM(90), SITE(60059)); double y02_44320 = ({ Value t92284 = get(T4_44314, NM(33), SITE(60060)); Jmin(num(t92284), num(({ const Value t92282 = K_44312; ({ const Value t92283[] = {(truthy(R3_44316) ? add(get(R3_44316, NM(401), SITE(60061)), Value(2.0)) : Value((-9.0))), get(i_44313, NM(88), SITE(60062))}; invoke(t92282, NM(269), SITE(60063), t92283, uint32_t(2)); }); }))); }); double n3_44321 = (9.0 + double(i32((num(({ const Value t92285[] = {Value(1.0)}; call(r_44315, undefined, t92285, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_44322 = Value(array());
{ double j_44326 = 0.0;
for (; (j_44326 < n3_44321); (j_44326 = (j_44326 + 1.0))) {
{
double a2_44327 = ({ double t92288 = ((j_44326 - (n3_44321 / 2.0)) * 10.4); (t92288 + (num(({ const Value t92287[] = {Value(2.0), Value(j_44326)}; call(r_44315, undefined, t92287, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_44327 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t92289 = l_44322; ({ const Value t92290[] = {listed({Value(a2_44327), Value((truthy(Jmod(j_44326, 2.0)) ? (5.0 + (3.0 * num(({ const Value t92291[] = {Value(3.0), Value(j_44326)}; call(r_44315, undefined, t92291, uint32_t(2)); })))) : 0.0)), Value(j_44326)})}; invoke(t92289, NM(5), SITE(60064), t92290, uint32_t(1)); }); });
}
} }
(void)({ const Value t92292 = l_44322; ({ const Value t92293[] = {Value(function(w6527, "", 2, {}, 2))}; invoke(t92292, NM(21), SITE(60065), t92293, uint32_t(1)); }); });
Value P14_44323 = ({ const Value t92294[] = {K_44312, X02_44319, Value(y02_44320), Value(m3_44318), get(T4_44314, NM(204), SITE(60066))}; call(G.pen_346, undefined, t92294, uint32_t(5)); }); Value wall4_44324 = listed({({ const Value t92295 = T4_44314; ({ const Value t92296[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t92295, NM(206), SITE(60067), t92296, uint32_t(1)); }); }), ({ const Value t92297 = K_44312; ({ const Value t92298[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t92299 = get(K_44312, NM(154), SITE(60068)); ({ const Value t92300[] = {({ const Value t92301[] = {Value(8.0)}; call(r_44315, undefined, t92301, uint32_t(1)); })}; invoke(t92299, NM(232), SITE(60069), t92300, uint32_t(1)); }); }))))}; invoke(t92297, NM(198), SITE(60070), t92298, uint32_t(2)); }); })}); Value slate_44325 = (less(get(K_44312, NM(307), SITE(60073)), Value(0.4), 1) ? ({ const Value t92302 = T4_44314; ({ const Value t92303[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t92302, NM(206), SITE(60071), t92303, uint32_t(1)); }); }) : ({ const Value t92304 = T4_44314; ({ const Value t92305[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t92304, NM(206), SITE(60072), t92305, uint32_t(1)); }); }));
(void)({ const double t92306 = 0.8; set(get(K_44312, NM(110), SITE(60074)), NM(144), Value(t92306), SITE(60075)); t92306; });
for (Walk t92307(l_44322); t92307.next();) { const Value t92308 = listOf(t92307.now()); Value a2_44330 = element(t92308, 0.0); Value up6_44331 = element(t92308, 1.0); Value j_44332 = element(t92308, 2.0);
if (truthy(up6_44331)) {
(void)({ Value t92311 = add(X02_44319, Value((num(a2_44330) * m3_44318))); double t92312 = (y02_44320 - (num(up6_44331) * m3_44318)); f156(K_44312, t92311, Value(t92312), Value((m3_44318 * 0.95)), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t92309[] = {Value(4.0), j_44332}; call(r_44315, undefined, t92309, uint32_t(2)); }))))), Value(2.0), add(get(i_44313, NM(86), SITE(60076)), j_44332), get(T4_44314, NM(206), SITE(60077)), get(T4_44314, NM(204), SITE(60078)), Value(less(({ const Value t92310[] = {Value(6.0), j_44332}; call(r_44315, undefined, t92310, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t92313 = P14_44323; ({ const Value t92314[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_44324}; invoke(t92313, NM(212), SITE(60079), t92314, uint32_t(5)); }); });
(void)({ const Value t92315 = P14_44323; ({ const Value t92316[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_44325}; invoke(t92315, NM(211), SITE(60080), t92316, uint32_t(2)); }); });
(void)({ const Value t92317 = P14_44323; ({ const Value t92318[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_44324}; invoke(t92317, NM(212), SITE(60081), t92318, uint32_t(5)); }); });
(void)({ const Value t92319 = P14_44323; ({ const Value t92320[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_44325}; invoke(t92319, NM(211), SITE(60082), t92320, uint32_t(2)); }); });
(void)({ const Value t92321 = P14_44323; ({ const Value t92322[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t92323[] = {K_44312, Value(0.1)}; call(G.pane_347, undefined, t92323, uint32_t(2)); }), Value(false)}; invoke(t92321, NM(212), SITE(60083), t92322, uint32_t(6)); }); });
for (Walk t92324(l_44322); t92324.next();) { const Value t92325 = listOf(t92324.now()); Value a2_44333 = element(t92325, 0.0); Value up6_44334 = element(t92325, 1.0); Value j_44335 = element(t92325, 2.0);
if (!truthy(up6_44334)) {
(void)({ Value t92329 = add(X02_44319, Value((num(a2_44333) * m3_44318))); f156(K_44312, t92329, Value(y02_44320), Value(m3_44318), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t92326[] = {Value(4.0), j_44335}; call(r_44315, undefined, t92326, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t92327[] = {Value(5.0), j_44335}; call(r_44315, undefined, t92327, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_44313, NM(86), SITE(60084)), j_44335), get(T4_44314, NM(206), SITE(60085)), get(T4_44314, NM(204), SITE(60086)), Value(less(({ const Value t92328[] = {Value(6.0), j_44335}; call(r_44315, undefined, t92328, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t92330 = P14_44323; ({ const Value t92331[] = {Value((((-(n3_44321 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_44321 * 10.4) + 16.0)), Value(3.1), ({ const Value t92332 = T4_44314; ({ const Value t92333[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t92332, NM(206), SITE(60087), t92333, uint32_t(1)); }); })}; invoke(t92330, NM(212), SITE(60088), t92331, uint32_t(5)); }); });
return undefined;
}
// wake 9825
Value w6540(const Call& c) { Globals& G = *now_; (void)c;     Value K_44484 = c[0]; Value x_44485 = c[1]; Value y_44486 = c[2]; Value m3_44487 = c[3]; Value dir_44488 = c[4]; Value n3_44489 = c[5]; 
const Value t92870 = K_44484; needObject(t92870); Value c2_44490 = get(t92870, NM(110), SITE(60441));
(void)({ const Value t92871 = c2_44490; invoke(t92871, NM(141), SITE(60442), nullptr, uint32_t(0)); });
{ double e_44491 = 0.0;
for (; (e_44491 < 3.0); (e_44491 = (e_44491 + 1.0))) {
{
(void)({ const Value t92873 = c2_44490; ({ const Value t92874[] = {x_44485, add(y_44486, Value((e_44491 * 0.9)))}; invoke(t92873, NM(148), SITE(60443), t92874, uint32_t(2)); }); });
(void)({ const Value t92875 = c2_44490; ({ const Value t92876[] = {Value((num(x_44485) - ({ double t92877 = ((num(dir_44488) * num(n3_44489)) * num(m3_44487)); (t92877 * (1.0 - (e_44491 * 0.25))); }))), ({ Value t92878 = add(y_44486, Value(0.6)); add(t92878, Value((e_44491 * 1.5))); })}; invoke(t92875, NM(147), SITE(60444), t92876, uint32_t(2)); }); });
}
} }
(void)({ const Value t92883 = ({ const Value t92879 = K_44484; ({ const Value t92880[] = {({ const Value t92881 = K_44484; ({ const Value t92882[] = {get(get(K_44484, NM(154), SITE(60445)), NM(204), SITE(60446)), G.WHITE4_342, Value((0.5 * num(get(get(K_44484, NM(154), SITE(60447)), NM(231), SITE(60448)))))}; invoke(t92881, NM(199), SITE(60449), t92882, uint32_t(3)); }); }), Value(0.4)}; invoke(t92879, NM(198), SITE(60450), t92880, uint32_t(2)); }); }); set(c2_44490, NM(140), t92883, SITE(60451)); t92883; });
(void)({ const double t92884 = 0.8; set(c2_44490, NM(144), Value(t92884), SITE(60452)); t92884; });
(void)({ const Value t92885 = c2_44490; invoke(t92885, NM(145), SITE(60453), nullptr, uint32_t(0)); });
return undefined;
}
// function 10162
Value w6577(const Call& c) { (void)c;   const Value u_44693 = c.fn->held_()[0]; const Value w_44691 = c.fn->held_()[1]; const Value b_44690 = c.fn->held_()[2]; const double k_44695 = num(c.fn->held_()[3]);  const Value t93220 = listOf(c[0]); Value x_44698 = element(t93220, 0.0); Value y_44699 = element(t93220, 1.0); 
return listed({add(u_44693, Value((num(x_44698) * num(w_44691)))), add(b_44690, Value(((num(y_44699) * k_44695) * 1.5)))});
}
// lit2 10527
Value w6607(const Call& c) { (void)c;     Value K_44842 = c[0]; Value T4_44843 = c[1]; 
const Value t93741 = K_44842; needObject(t93741); Value c2_44844 = get(t93741, NM(110), SITE(60940)); Value L2_44845 = get(t93741, NM(154), SITE(60941)); Value css11_44846 = get(t93741, NM(198), SITE(60942)); Value mixc14_44847 = get(t93741, NM(199), SITE(60943)); Value v_44848 = ({ const Value t93742 = L2_44845; ({ const Value t93743[] = {Value(0.18)}; invoke(t93742, NM(232), SITE(60944), t93743, uint32_t(1)); }); }); Value base9_44849 = get(T4_44843, NM(206), SITE(60945));
if (less(v_44848, Value(0.02), 0)) {
return T4_44843;
}
Value made4_44850 = construct(global(NM(375), SITE(60946)), nullptr, uint32_t(0)); Value mat5_44851 = Value(function(w6608, "mat5", 2, {base9_44849, made4_44850, mixc14_44847, K_44842, T4_44843, L2_44845, css11_44846, v_44848, c2_44844}, 2));
(void)({ const Value t93744 = get(base9_44849, NM(230), SITE(60947)); set(mat5_44851, NM(230), t93744, SITE(60948)); t93744; });
return ({ Obj* t93745 = object(2); copyInto(t93745, T4_44843); t93745->put(NM(206), mat5_44851); Value{t93745}; });
}
// H6 11495
Value f6681(Value X_45306, Value i_45290, Value K_45289, Value z_45297, Value deck4_45303) { Globals& G = *now_; 
double q2_45307 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_45306) - num(get(i_45290, NM(64), SITE(61772))))) - 75.0)) / 150.0)));
return ({ const Value t94930[] = {add(({ const Value t94931 = get(K_45289, NM(63), SITE(61773)); ({ const Value t94932[] = {X_45306, z_45297}; invoke(t94931, NM(6), SITE(61774), t94932, uint32_t(2)); }); }), Value(1.0)), deck4_45303, Value(((q2_45307 * q2_45307) * (3.0 - (2.0 * q2_45307))))}; call(G.mix_26, undefined, t94930, uint32_t(3)); });
}
// climbers 12643
Value w6754(const Call& c) { (void)c;     Value K_45840 = c[0]; Value q2_45841 = c[1]; 
(void)({ const Value t96609 = K_45840; ({ const Value t96610[] = {get(q2_45841, NM(64), SITE(63012)), get(q2_45841, NM(88), SITE(63013)), ({ Obj* t96611 = object(5); copyInto(t96611, ({ const Value t96612 = K_45840; ({ const Value t96613[] = {get(q2_45841, NM(92), SITE(63014))}; invoke(t96612, NM(330), SITE(63015), t96613, uint32_t(1)); }); })); t96611->put(NM(125), Value(1.0)); t96611->put(NM(126), TX(6096)); t96611->put(NM(10), TX(62)); t96611->put(NM(129), TX(369)); Value{t96611}; })}; invoke(t96609, NM(107), SITE(63016), t96610, uint32_t(3)); }); });
(void)({ const Value t96614 = K_45840; ({ const Value t96615[] = {add(get(q2_45841, NM(64), SITE(63017)), Value(1.4)), get(q2_45841, NM(88), SITE(63018)), ({ Obj* t96616 = object(6); copyInto(t96616, ({ const Value t96617 = K_45840; ({ const Value t96618[] = {add(get(q2_45841, NM(92), SITE(63019)), Value(1.0))}; invoke(t96617, NM(330), SITE(63020), t96618, uint32_t(1)); }); })); t96616->put(NM(125), Value(1.0)); t96616->put(NM(126), TX(6097)); t96616->put(NM(10), TX(62)); t96616->put(NM(96), Value((-1.0))); t96616->put(NM(129), TX(6098)); Value{t96616}; })}; invoke(t96614, NM(107), SITE(63021), t96615, uint32_t(3)); }); });
(void)({ const Value t96619 = K_45840; ({ const Value t96620[] = {made(SHAPE(430), {TX(6088), Value((num(get(q2_45841, NM(64), SITE(63022))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6099), Value(0.0), Value(1.0), Value(true)}), get(q2_45841, NM(88), SITE(63023)), get(get(K_45840, NM(101), SITE(63024)), NM(344), SITE(63025))}; invoke(t96619, NM(1454), SITE(63026), t96620, uint32_t(3)); }); });
return undefined;
}
// function 15146
Value w6928(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47113 = c.fn->held_()[0];  Value K_47114 = c[0]; Value i_47115 = c[1]; Value T4_47116 = c[2]; 
if (truthy(({ const Value t100134[] = {K_47114, i_47115, get(i_47115, NM(88), SITE(65199))}; call(G.wet2_507, undefined, t100134, uint32_t(3)); }))) {
(void)({ const Value t100135 = G.sights2_460; const Value t100136 = element(t100135, k_47113); ({ const Value t100137[] = {K_47114, i_47115, T4_47116}; call(t100136, t100135, t100137, uint32_t(3)); }); });
}
return undefined;
}
// bed 15664
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47202 = c[0]; Value a2_47203 = c[1]; Value w_47204 = c[2]; Value n3_47205 = c[3]; Value cols_47206 = c[4]; Value t100231 = c[5]; if (t100231.undef()) t100231 = Value(0.0); Value b_47207 = t100231; Value t100232 = c[6]; if (t100232.undef()) t100232 = Value(0.6); Value h4_47208 = t100232; 
(void)({ const Value t100233 = P14_47202; ({ const Value t100234[] = {({ Arr* t100235 = array(3); t100235->push(listed({a2_47203, b_47207})); spread(t100235, ({ const Value t100236 = global(NM(136), SITE(65285)); ({ const Value t100237[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w6966, "", 2, {a2_47203, w_47204, b_47207, h4_47208}, 2))}; invoke(t100236, NM(80), SITE(65286), t100237, uint32_t(2)); }); })); t100235->push(listed({add(a2_47203, w_47204), b_47207})); Value{t100235}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t100233, NM(211), SITE(65287), t100234, uint32_t(2)); }); });
{ double e_47211 = 0.0;
for (; less(Value(e_47211), n3_47205, 0); (e_47211 = (e_47211 + 1.0))) {
{
double u_47212 = (0.08 + (0.84 * num(({ const Value t100239[] = {Value(e_47211), n3_47205}; call(G.hash_29, undefined, t100239, uint32_t(2)); }))));
(void)({ const Value t100240 = P14_47202; ({ const Value t100241[] = {add(a2_47203, Value((num(w_47204) * u_47212))), add(add(b_47207, Value(((num(h4_47208) * (0.3 + (0.55 * num(({ const Value t100242[] = {Value(e_47211), n3_47205, Value(2.0)}; call(G.hash_29, undefined, t100242, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_47212))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t100243[] = {Value(e_47211), n3_47205, Value(3.0)}; call(G.hash_29, undefined, t100243, uint32_t(3)); }))))), element(cols_47206, ({ double t100244 = e_47211; Jmod(t100244, num(lengthOf(cols_47206, SITE(65288)))); })), Value(false)}; invoke(t100240, NM(215), SITE(65289), t100241, uint32_t(5)); }); });
}
} }
return undefined;
}
// allotment 15707
Value w6971(const Call& c) { Globals& G = *now_; (void)c;     Value K_47239 = c[0]; Value q2_47240 = c[1]; Value T4_47241 = c[2]; 
{ double e_47242 = 0.0;
for (; (e_47242 < 3.0); (e_47242 = (e_47242 + 1.0))) {
{
const Value t100321 = listOf(({ const Value t100318 = T4_47241; ({ const Value t100319[] = {({ Value t100320 = get(q2_47240, NM(64), SITE(65326)); add(t100320, Value(((e_47242 - 1.0) * 9.0))); })}; invoke(t100318, NM(6), SITE(65327), t100319, uint32_t(1)); }); })); Value x_47243 = element(t100321, 0.0); Value y_47244 = element(t100321, 1.0); Value P14_47245 = f92(K_47239, ({ Obj* t100322 = object(3); copyInto(t100322, T4_47241); t100322->put(NM(0), x_47243); t100322->put(NM(33), y_47244); Value{t100322}; }), undefined); double s2_47246 = ({ double t100323 = (num(get(q2_47240, NM(92), SITE(65328))) * 5.0); (t100323 + e_47242); }); Value sum5_47247 = ({ const Value t100324 = get(K_47239, NM(1342), SITE(65329)); !t100324.none() ? t100324 : Value((1.0 - num(get(K_47239, NM(248), SITE(65330))))); });
(void)({ const Value t100325 = P14_47245; ({ const Value t100326[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t100328 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t100328, double(i32((num(({ const Value t100327[] = {Value(s2_47246), Value(1.0)}; call(G.hash_29, undefined, t100327, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t100325, NM(221), SITE(65331), t100326, uint32_t(8)); }); });
(void)({ const Value t100329 = P14_47245; ({ const Value t100330[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_47246)}; invoke(t100329, NM(222), SITE(65332), t100330, uint32_t(9)); }); });
(void)({ const Value t100331 = P14_47245; ({ const Value t100332[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t100331, NM(212), SITE(65333), t100332, uint32_t(5)); }); });
if (less(sum5_47247, Value(0.4), 1)) {
{
{ double u_47248 = 0.0;
for (; (u_47248 < 5.0); (u_47248 = (u_47248 + 1.0))) {
{
(void)({ const Value t100334 = P14_47245; ({ const Value t100335[] = {listed({listed({listed({Value((2.2 + (u_47248 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_47248 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t100334, NM(213), SITE(65334), t100335, uint32_t(3)); }); });
(void)({ const Value t100336 = P14_47245; ({ const Value t100337[] = {Value((2.2 + (u_47248 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t100336, NM(216), SITE(65335), t100337, uint32_t(6)); }); });
}
} }
(void)({ const Value t100338[] = {P14_47245, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_528, undefined, t100338, uint32_t(5)); });
}
}
(void)({ const Value t100339 = P14_47245; ({ const Value t100340[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t100339, NM(212), SITE(65336), t100340, uint32_t(5)); }); });
if (less(({ const Value t100341[] = {Value(s2_47246), Value(2.0)}; call(G.hash_29, undefined, t100341, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t100342 = P14_47245; ({ const Value t100343[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_47245, NM(205), SITE(65337)), Value(1.0)}; invoke(t100342, NM(213), SITE(65338), t100343, uint32_t(3)); }); });
(void)({ const Value t100344 = P14_47245; ({ const Value t100345[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t100346 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t100346, double(i32(e_47242) & i32(1.0))); })}; invoke(t100344, NM(211), SITE(65339), t100345, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t100349 = ({ const Value t100347[] = {K_47239}; call(G.out_521, undefined, t100347, uint32_t(1)); }); !truthy(t100349) ? t100349 : ({ const Value t100348[] = {K_47239}; call(G.warm2_522, undefined, t100348, uint32_t(1)); }); }))) {
{
(void)({ const Value t100350[] = {K_47239, q2_47240, Value((2.9 - 9.0)), made(SHAPE(1209), {TX(615), TX(924), Value(2.0), TX(6122)})}; call(G.one2_523, undefined, t100350, uint32_t(4)); });
(void)({ const Value t100351[] = {K_47239, q2_47240, Value(6.0), made(SHAPE(1210), {TX(856), TX(1034)}), Value(1.0)}; call(G.one2_523, undefined, t100351, uint32_t(5)); });
}
}
return undefined;
}
// fresh 19087
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102213 = null; set(self, NM(2191), t102213, SITE(66649)); t102213; });
(void)({ const bool t102214 = false; set(self, NM(2560), Value(t102214), SITE(66650)); t102214; });
(void)({ const Value t102215 = null; set(self, NM(2559), t102215, SITE(66651)); t102215; });
(void)({ const Value t102216 = null; set(self, NM(2141), t102216, SITE(66652)); t102216; });
(void)({ const bool t102217 = false; set(self, NM(2561), Value(t102217), SITE(66653)); t102217; });
(void)({ const bool t102218 = false; set(self, NM(2274), Value(t102218), SITE(66654)); t102218; });
(void)({ const Value t102219 = null; set(self, NM(2562), t102219, SITE(66655)); t102219; });
(void)({ const double t102220 = 0.0; set(self, NM(2563), Value(t102220), SITE(66656)); t102220; });
return undefined;
}
// keep 19869
Value w7221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48386 = c[0]; 
if (truthy(({ const Value t103345 = ({ const Value t103342 = ({ const Value t103340 = ({ const Value t103339 = ({ const Value t103338 = ({ const Value t103337 = ({ const bool t103336 = (!truthy(get(o_48386, NM(1984), SITE(67858))) || less(get(o_48386, NM(96), SITE(67859)), Value(0.0), 0)); t103336 ? Value(t103336) : get(o_48386, NM(502), SITE(67860)); }); truthy(t103337) ? t103337 : get(o_48386, NM(552), SITE(67861)); }); truthy(t103338) ? t103338 : get(o_48386, NM(2544), SITE(67862)); }); truthy(t103339) ? t103339 : get(o_48386, NM(908), SITE(67863)); }); truthy(t103340) ? t103340 : get(o_48386, NM(129), SITE(67864)); }); truthy(t103342) ? t103342 : Value(({ Value t103341 = get(o_48386, NM(2441), SITE(67865)); !equal(t103341, ({ 0.0; undefined; })); })); }); truthy(t103345) ? t103345 : ({ const Value t103343 = get(self, NM(168), SITE(67866)); ({ const Value t103344[] = {o_48386}; invoke(t103343, NM(249), SITE(67867), t103344, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t103346 = get(self, NM(168), SITE(67868)); ({ const Value t103347[] = {o_48386}; invoke(t103346, NM(5), SITE(67869), t103347, uint32_t(1)); }); });
if (({ Value t103348 = lengthOf(get(self, NM(168), SITE(67870)), SITE(67871)); less(t103348, Value(G.MOST3_658), 1); })) {
{
Value s2_48387 = get(get(self, NM(809), SITE(67872)), NM(64), SITE(67873));
Box* far6_48388 = box(Value(0.0));
(void)({ const Value t103349 = get(self, NM(168), SITE(67874)); ({ const Value t103350[] = {Value(function(w7222, "", 2, {s2_48387, Value(reinterpret_cast<uint64_t>(far6_48388), 0), self}, 2))}; invoke(t103349, NM(12), SITE(67875), t103350, uint32_t(1)); }); });
(void)({ const Value t103351 = get(self, NM(168), SITE(67876)); ({ const Value t103352[] = {far6_48388->v, Value(1.0)}; invoke(t103351, NM(292), SITE(67877), t103352, uint32_t(2)); }); });
}
}
return undefined;
}
// lane 20368
Value w7269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(117), SITE(68439)), null) ? get(self, NM(168), SITE(68434)) : ({ Value t103951 = ({ const Value t103950 = ({ Value t103948; t103948 = ({ const Value t103949 = get(self, NM(529), SITE(68435)); if (t103949.none()) goto L103947; get(t103949, NM(97), SITE(68436)); }); L103947: t103948; }); !t103950.none() ? t103950 : get(self, NM(97), SITE(68437)); }); add(t103951, get(self, NM(117), SITE(68438))); }));
}
// fresh 20375
Value w7271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103954 = 0.0; set(self, NM(168), Value(t103954), SITE(68442)); t103954; });
(void)({ const Value t103955 = null; set(self, NM(117), t103955, SITE(68443)); t103955; });
(void)({ const Value t103956 = null; set(self, NM(529), t103956, SITE(68444)); t103956; });
(void)({ const Value t103957 = null; set(self, NM(275), t103957, SITE(68445)); t103957; });
(void)({ const Value t103958 = null; set(self, NM(550), t103958, SITE(68446)); t103958; });
(void)({ const bool t103959 = false; set(self, NM(362), Value(t103959), SITE(68447)); t103959; });
(void)({ const double t103960 = 0.0; set(self, NM(2583), Value(t103960), SITE(68448)); t103960; });
(void)({ const Value t103961 = get(self, NM(1415), SITE(68449)); ({ const Value t103962[] = {Value(0.0)}; invoke(t103961, NM(143), SITE(68450), t103962, uint32_t(1)); }); });
(void)({ const double t103963 = 0.0; set(self, NM(2612), Value(t103963), SITE(68451)); t103963; });
return undefined;
}
// function 20601
Value w7289(const Call& c) { (void)c;     Value __48775 = c[0]; Value i_48776 = c[1]; 
return Value((Jmod(num(i_48776), 3.0) < 2.0));
}
// call 22215
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value t_49357 = c[0]; 
return made(SHAPE(1283), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t106209[] = {Value(0.0), ({ const Value t106210[] = {Value((num(t_49357) * 1.3))}; call(G.sin2_708, undefined, t106210, uint32_t(1)); })}; call(G.max2_711, undefined, t106209, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t106211[] = {Value((num(t_49357) * 0.6))}; call(G.sin2_708, undefined, t106211, uint32_t(1)); })))), Value(0.03)});
}
// drink 22221
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value t_49363 = c[0]; 
Value u_49364 = ({ const Value t106226[] = {t_49363, Value(5.0), Value(1.4)}; call(G.tog_719, undefined, t106226, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106227[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_49364}; call(G.mid2_720, undefined, t106227, uint32_t(3)); }), G.E_722, Value(((-0.35) * num(u_49364)))});
}
// lie 22287
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value t_49403 = c[0]; 
return made(SHAPE(1291), {Value(0.14), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t106286[] = {Value((num(t_49403) * 1.1))}; call(G.sin2_708, undefined, t106286, uint32_t(1)); }))))});
}
// sing 22322
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value t_49426 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t106340[] = {Value((num(t_49426) * 1.5))}; call(G.sin2_708, undefined, t106340, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t106341[] = {Value(((num(t_49426) * 1.5) + 0.9))}; call(G.sin2_708, undefined, t106341, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t106342[] = {Value((num(t_49426) * 2.0))}; call(G.sin2_708, undefined, t106342, uint32_t(1)); })))))});
}
// toss 22366
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value t_49458 = c[0]; 
Value u_49459 = ({ const Value t106385[] = {t_49458, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_719, undefined, t106385, uint32_t(4)); });
return made(SHAPE(597), {({ const Value t106386[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_49459}; call(G.mid2_720, undefined, t106386, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_49459))))});
}
// P5 25109
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49648 = c[0]; 
return (G.DOM4_787 ? ({ const Value t106688[] = {s2_49648}; construct(global(NM(348), SITE(71220)), t106688, uint32_t(1)); }) : s2_49648);
}
// trace 25110
Value w7515(const Call& c) { (void)c;     Value c2_49649 = c[0]; Value l_49650 = c[1]; Value t106689 = c[2]; if (t106689.undef()) t106689 = Value(0.55); Value k_49651 = t106689; 
Value n3_49652 = lengthOf(l_49650, SITE(71221)); double t_49653 = (num(k_49651) / 3.0);
(void)({ const Value t106690 = c2_49649; ({ const Value t106691[] = {element(element(l_49650, 0.0), 0.0), element(element(l_49650, 0.0), 1.0)}; invoke(t106690, NM(148), SITE(71222), t106691, uint32_t(2)); }); });
{ double i_49654 = 0.0;
for (; less(Value(i_49654), n3_49652, 0); (i_49654 = (i_49654 + 1.0))) {
{
Value p_49655 = element(l_49650, Jmod((num(add(Value(i_49654), n3_49652)) - 1.0), num(n3_49652))); Value a2_49656 = element(l_49650, i_49654); Value b_49657 = element(l_49650, Jmod((i_49654 + 1.0), num(n3_49652))); Value q2_49658 = element(l_49650, Jmod((i_49654 + 2.0), num(n3_49652)));
(void)({ const Value t106693 = c2_49649; ({ const Value t106694[] = {({ Value t106696 = element(a2_49656, 0.0); add(t106696, Value((({ Value t106695 = element(b_49657, 0.0); (num(t106695) - num(element(p_49655, 0.0))); }) * t_49653))); }), ({ Value t106698 = element(a2_49656, 1.0); add(t106698, Value((({ Value t106697 = element(b_49657, 1.0); (num(t106697) - num(element(p_49655, 1.0))); }) * t_49653))); }), Value(({ Value t106700 = element(b_49657, 0.0); (num(t106700) - (({ Value t106699 = element(q2_49658, 0.0); (num(t106699) - num(element(a2_49656, 0.0))); }) * t_49653)); })), Value(({ Value t106702 = element(b_49657, 1.0); (num(t106702) - (({ Value t106701 = element(q2_49658, 1.0); (num(t106701) - num(element(a2_49656, 1.0))); }) * t_49653)); })), element(b_49657, 0.0), element(b_49657, 1.0)}; invoke(t106693, NM(340), SITE(71223), t106694, uint32_t(6)); }); });
}
} }
(void)({ const Value t106703 = c2_49649; invoke(t106703, NM(146), SITE(71224), nullptr, uint32_t(0)); });
return undefined;
}
// width 26585
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value o_50005 = c[0]; 
return ({ const Value t107377 = o_50005; Value t107376 = get(t107377, NM(2644), SITE(71664)); if (t107376.none()) { t107376 = ({ const Value t107379 = ({ Value t107378 = G.WIDTH_872; element(t107378, get(o_50005, NM(117), SITE(71666))); }); truthy(t107379) ? t107379 : Value((less(get(o_50005, NM(11), SITE(71669)), Value(2.7), 0) ? 0.8 : (less(get(o_50005, NM(11), SITE(71668)), Value(5.4), 0) ? 1.8 : (less(get(o_50005, NM(11), SITE(71667)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t107377, NM(2644), t107376, SITE(71665)); } t107376; });
}
// function 27002
Value w7658(const Call& c) { (void)c;   const Value busy3_50158 = c.fn->held_()[0]; const Value S37_50154 = c.fn->held_()[1]; const Value T4_50160 = c.fn->held_()[2];   
return ({ const Value t107834 = call(busy3_50158, undefined, nullptr, uint32_t(0)); truthy(t107834) ? t107834 : Value(less(get(S37_50154, NM(104), SITE(72089)), T4_50160, 1)); });
}
// try_ 27882
Value f7710(Value V3_50380, double far6_50381, double back4_50382, Value tightest_50383, Value g_50340, Value i_50341, Value solid3_50375) { Globals& G = *now_; 
Value rec_50384 = Value(array()); Value q2_50385 = ({ Value t108867 = element(G.YARD_862, V3_50380); Value t108868 = get(i_50341, NM(64), SITE(73007)); f714(g_50340, t108867, t108868, solid3_50375, Value(far6_50381), back4_50382, tightest_50383, rec_50384, Value(less(get(g_50340, NM(834), SITE(73008)), Value(6.0), 1))); });
return (({ Value t108870 = get(q2_50385, NM(838), SITE(73009)); equal(t108870, ({ 0.0; undefined; })); }) ? null : ({ Obj* t108869 = object(5); copyInto(t108869, q2_50385); t108869->put(NM(168), rec_50384); t108869->put(NM(484), V3_50380); t108869->put(NM(2474), tightest_50383); t108869->put(NM(513), Value(back4_50382)); Value{t108869}; }));
}
// function 28512
static Sleeper g7753(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50535 = c.fn->held_()[0]; Value S37_50536 = c[0]; 
Value a2_50537 = ({ const Value t109304 = S37_50536; ({ const Value t109305[] = {({ Obj* t109306 = object(2); copyInto(t109306, ({ const Value t109307 = S37_50536; ({ const Value t109308[] = {({ const Value t109309 = get(o_50535, NM(889), SITE(73375)); truthy(t109309) ? t109309 : TX(662); })}; invoke(t109307, NM(889), SITE(73376), t109308, uint32_t(1)); }); })); copyInto(t109306, get(o_50535, NM(70), SITE(73377))); Value{t109306}; }), TX(35)}; invoke(t109304, NM(900), SITE(73378), t109305, uint32_t(2)); }); });
(void)({ const Value t109310 = get(o_50535, NM(10), SITE(73379)); set(a2_50537, NM(10), t109310, SITE(73380)); t109310; });
bool st4_50538 = !equal(get(o_50535, NM(517), SITE(73381)), Value(false));
(void)(co_await Each{({ const Value t109311 = a2_50537; ({ const Value t109312[] = {get(S37_50536, NM(0), SITE(73382)), get(S37_50536, NM(88), SITE(73383))}; invoke(t109311, NM(898), SITE(73384), t109312, uint32_t(2)); }); })});
Value t_50539 = ({ const bool t109315 = st4_50538; !t109315 ? Value(t109315) : ({ const Value t109313 = S37_50536; ({ const Value t109314[] = {TX(1034), get(S37_50536, NM(0), SITE(73385)), add(get(S37_50536, NM(88), SITE(73386)), Value(0.05))}; invoke(t109313, NM(907), SITE(73387), t109314, uint32_t(3)); }); }); }); Value h4_50540 = ({ const Value t109316 = S37_50536; ({ const Value t109317[] = {({ const Value t109318 = get(o_50535, NM(212), SITE(73388)); truthy(t109318) ? t109318 : TX(738); }), add(get(S37_50536, NM(0), SITE(73389)), Value(0.8)), Value((num(get(S37_50536, NM(88), SITE(73390))) - 0.08)), made(SHAPE(1348), {Value(0.0)})}; invoke(t109316, NM(907), SITE(73391), t109317, uint32_t(4)); }); });
(void)({ const double t109319 = 1.0; set(a2_50537, NM(96), Value(t109319), SITE(73392)); t109319; });
(void)({ const Value t109321 = ({ const Value t109320 = get(o_50535, NM(95), SITE(73393)); set(a2_50537, NM(95), t109320, SITE(73394)); t109320; }); set(a2_50537, NM(438), t109321, SITE(73395)); t109321; });
Value off3_50541 = ({ const Value t109322 = S37_50536; ({ const Value t109323[] = {get(o_50535, NM(882), SITE(73396)), a2_50537, ({ const Value t109324 = get(o_50535, NM(883), SITE(73397)); truthy(t109324) ? t109324 : Value((-12.0)); })}; invoke(t109322, NM(917), SITE(73398), t109323, uint32_t(3)); }); }); Value more7_50542 = Value(array()); Value T4_50543 = ({ const Value t109325 = S37_50536; ({ const Value t109326[] = {({ const Value t109327 = get(o_50535, NM(80), SITE(73399)); truthy(t109327) ? t109327 : Value(45.0); }), ({ const Value t109328 = get(o_50535, NM(484), SITE(73400)); truthy(t109328) ? t109328 : Value(95.0); })}; invoke(t109325, NM(97), SITE(73401), t109326, uint32_t(2)); }); }); Value t0_50544 = get(S37_50536, NM(104), SITE(73402));
double n3_50545 = 0.0;
while (less(Value((num(get(S37_50536, NM(104), SITE(73403))) - num(t0_50544))), T4_50543, 0)) {
{
(void)(co_await Each{({ const Value t109329 = S37_50536; ({ const Value t109330[] = {({ const Value t109331 = S37_50536; ({ const Value t109332[] = {Value(3.0), Value(9.0)}; invoke(t109331, NM(97), SITE(73404), t109332, uint32_t(2)); }); })}; invoke(t109329, NM(835), SITE(73405), t109330, uint32_t(1)); }); })});
if (truthy(({ const bool t109337 = less(lengthOf(({ const Value t109333 = more7_50542; ({ const Value t109334[] = {Value(function(w7754, "", 1, {}, 2))}; invoke(t109333, NM(4), SITE(73406), t109334, uint32_t(1)); }); }), SITE(73407)), Value(3.0), 0); !t109337 ? Value(t109337) : ({ const Value t109335 = S37_50536; ({ const Value t109336[] = {Value(0.75)}; invoke(t109335, NM(584), SITE(73408), t109336, uint32_t(1)); }); }); }))) {
{
double i_50547 = (n3_50545 = (n3_50545 + 1.0));
(void)({ const Value t109338 = more7_50542; ({ const Value t109339[] = {({ const Value t109340 = S37_50536; ({ const Value t109341[] = {({ const Value t109342 = Value(function(w7755, "", 0, {S37_50536, Value(i_50547), o_50535, h4_50540}, 0)); call(t109342, undefined, nullptr, uint32_t(0)); })}; invoke(t109340, NM(291), SITE(73409), t109341, uint32_t(1)); }); })}; invoke(t109338, NM(5), SITE(73410), t109339, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_50541, undefined, nullptr, uint32_t(0));
(void)({ const double t109343 = 0.0; set(a2_50537, NM(438), Value(t109343), SITE(73411)); t109343; });
(void)({ const Value t109344 = TX(51); set(a2_50537, NM(95), t109344, SITE(73412)); t109344; });
if (truthy(({ const Value t109345 = more7_50542; ({ const Value t109346[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t109345, NM(8), SITE(73413), t109346, uint32_t(1)); }); }))) {
(void)({ const Value t109347 = S37_50536; ({ const Value t109348[] = {TX(955), Value((-16.0)), a2_50537}; invoke(t109347, NM(882), SITE(73414), t109348, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109349 = a2_50537; ({ const Value t109350[] = {TX(898), Value(2.4)}; invoke(t109349, NM(902), SITE(73415), t109350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109351 = S37_50536; ({ const Value t109352[] = {Value(function(w7757, "", 0, {more7_50542}, 2)), Value(45.0)}; invoke(t109351, NM(915), SITE(73416), t109352, uint32_t(2)); }); })});
(void)({ const bool t109353 = true; set(h4_50540, NM(908), Value(t109353), SITE(73417)); t109353; });
if (truthy(t_50539)) {
(void)({ const bool t109354 = true; set(t_50539, NM(908), Value(t109354), SITE(73418)); t109354; });
}
(void)(co_await Each{({ const Value t109355 = a2_50537; ({ const Value t109356[] = {TX(778), Value(1.4)}; invoke(t109355, NM(902), SITE(73419), t109356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109357 = a2_50537; invoke(t109357, NM(904), SITE(73420), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7753(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7753(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 31797
Value w7795(const Call& c) { (void)c;     Value u0_50643 = c[0]; Value up1_50644 = c[1]; Value high4_50645 = c[2]; 
return Value(({ double t109763 = std::sqrt(((2.0 * num(high4_50645)) / 1.62)); (t109763 + std::sqrt(((2.0 * (num(add(high4_50645, u0_50643)) - num(up1_50644))) / 1.62))); }));
}
// function 32906
static Sleeper g7827(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50747 = c.fn->held_()[0]; const Value b_50748 = c.fn->held_()[1];  
while (!truthy(get(a2_50747, NM(908), SITE(74233)))) {
{
(void)({ const Value t110475 = ({ Value t110474 = get(a2_50747, NM(0), SITE(74234)); add(t110474, Value((num(get(a2_50747, NM(96), SITE(74235))) * 0.6))); }); set(b_50748, NM(0), t110475, SITE(74236)); t110475; });
(void)({ const Value t110476 = get(a2_50747, NM(96), SITE(74237)); set(b_50748, NM(96), t110476, SITE(74238)); t110476; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t110477 = true; set(b_50748, NM(908), Value(t110477), SITE(74239)); t110477; });
co_return undefined;
}
Value w7827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33174
Value w7852(const Call& c) { (void)c;     Value a2_50815 = c[0]; 
return ({ const Value t111070 = a2_50815; ({ const Value t111071[] = {Value(1.0)}; invoke(t111070, NM(904), SITE(74634), t111071, uint32_t(1)); }); });
}
// function 33442
static Sleeper g7881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50896 = c[0]; 
Value a2_50897 = ({ const Value t111596 = S37_50896; ({ const Value t111597[] = {TX(708)}; invoke(t111596, NM(900), SITE(75014), t111597, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111598 = a2_50897; ({ const Value t111599[] = {get(S37_50896, NM(0), SITE(75015)), get(S37_50896, NM(88), SITE(75016))}; invoke(t111598, NM(898), SITE(75017), t111599, uint32_t(2)); }); })});
(void)({ const Value t111600 = TX(619); set(a2_50897, NM(438), t111600, SITE(75018)); t111600; });
(void)(co_await Each{({ const Value t111601 = a2_50897; ({ const Value t111602[] = {TX(619), ({ const Value t111603 = S37_50896; ({ const Value t111604[] = {Value(20.0), Value(50.0)}; invoke(t111603, NM(97), SITE(75019), t111604, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t111601, NM(902), SITE(75020), t111602, uint32_t(3)); }); })});
(void)({ const double t111605 = 0.0; set(a2_50897, NM(438), Value(t111605), SITE(75021)); t111605; });
(void)(co_await Each{({ const Value t111606 = a2_50897; ({ const Value t111607[] = {TX(676), Value(1.4)}; invoke(t111606, NM(902), SITE(75022), t111607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111608 = a2_50897; invoke(t111608, NM(904), SITE(75023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 33556
Value w7894(const Call& c) { (void)c;     Value S37_50928 = c[0]; Value who4_50929 = c[1]; Value n3_50930 = c[2]; Value t111833 = c[3]; if (t111833.undef()) t111833 = TX(35); Value from3_50931 = t111833; Value t111834 = c[4]; if (t111834.undef()) t111834 = Value(1.0); Value gap3_50932 = t111834; 
return ({ const Value t111835 = global(NM(136), SITE(75176)); ({ const Value t111836[] = {made(SHAPE(10), {n3_50930}), Value(function(w7895, "", 2, {S37_50928, who4_50929, from3_50931, gap3_50932}, 2))}; invoke(t111835, NM(80), SITE(75177), t111836, uint32_t(2)); }); });
}
// moved 34354
Value w7912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51009 = c[0]; Value v_51010 = c[1]; 
(void)({ const Value t112025 = add(({ const Value t112024 = get(self, NM(1180), SITE(75347)); truthy(t112024) ? t112024 : Value(0.0); }), q2_51009); set(self, NM(1180), t112025, SITE(75348)); t112025; });
(void)({ const bool t112026 = less(v_51010, Value(2.4), 1); set(self, NM(311), Value(t112026), SITE(75349)); t112026; });
(void)({ const Value t112033 = (truthy(get(self, NM(926), SITE(75357))) ? get(self, NM(1180), SITE(75350)) : Value(({ double t112032 = ({ double t112030 = ({ Value t112029 = get(self, NM(1180), SITE(75351)); (num(t112029) / ({ double t112028 = (truthy(get(self, NM(311), SITE(75352))) ? 1.05 : 0.72); (t112028 * (truthy(({ const Value t112027 = get(get(self, NM(852), SITE(75353)), NM(897), SITE(75354)); !truthy(t112027) ? t112027 : Value(!truthy(get(self, NM(410), SITE(75355)))); })) ? 1.5 : 1.0)); })); }); (t112030 * num(G.PI8_1025)); }); (t112032 / num(({ const Value t112031 = get(self, NM(117), SITE(75356)); truthy(t112031) ? t112031 : Value(1.0); }))); }))); set(self, NM(93), t112033, SITE(75358)); t112033; });
return undefined;
}
// trolley 35598
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value K_51890 = c[0]; Value a2_51891 = c[1]; Value x_51892 = c[2]; Value y_51893 = c[3]; Value m3_51894 = c[4]; Value t_51895 = c[5]; Value line8_51896 = c[6]; 
Value P14_51897 = ({ const Value t113989[] = {K_51890, a2_51891, x_51892, y_51893, m3_51894, line8_51896}; call(G.pen2_1045, undefined, t113989, uint32_t(6)); });
(void)({ const Value t113990 = P14_51897; ({ const Value t113991[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t113992[] = {TX(383)}; call(t_51895, undefined, t113992, uint32_t(1)); }), Value(0.035)}; invoke(t113990, NM(204), SITE(76909), t113991, uint32_t(3)); }); });
(void)({ const Value t113993 = P14_51897; ({ const Value t113994[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_51891, NM(1656), SITE(76910))) ? ({ const Value t113995[] = {TX(418)}; call(t_51895, undefined, t113995, uint32_t(1)); }) : null)}; invoke(t113993, NM(250), SITE(76911), t113994, uint32_t(2)); }); });
(void)({ const Value t113996[] = {P14_51897, t_51895, Value((-0.32)), Value(0.08)}; call(G.wheel2_1046, undefined, t113996, uint32_t(4)); });
(void)({ const Value t113997[] = {P14_51897, t_51895, Value(0.32), Value(0.08)}; call(G.wheel2_1046, undefined, t113997, uint32_t(4)); });
return undefined;
}
// quadraticCurveTo 37261
Value w8202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52369 = c[0]; Value b_52370 = c[1]; Value x_52371 = c[2]; Value y_52372 = c[3]; 
const Value t115261 = listOf(get(self, NM(6), SITE(77943))); Value X_52373 = element(t115261, 0.0); Value Y_52374 = element(t115261, 1.0);
(void)({ const Value t115262 = self; ({ const Value t115263[] = {add(X_52373, Value((((num(a2_52369) - num(X_52373)) * 2.0) / 3.0))), add(Y_52374, Value((((num(b_52370) - num(Y_52374)) * 2.0) / 3.0))), add(x_52371, Value((((num(a2_52369) - num(x_52371)) * 2.0) / 3.0))), add(y_52372, Value((((num(b_52370) - num(y_52372)) * 2.0) / 3.0))), x_52371, y_52372}; invoke(t115262, NM(340), SITE(77944), t115263, uint32_t(6)); }); });
return undefined;
}
// draw 38622
Value w8234(const Call& c) { (void)c;     Value x_52543 = c[0]; Value w_52544 = c[1]; Value h4_52545 = c[2]; 
Value g_52546 = ({ const Value t115538 = x_52543; ({ const Value t115539[] = {Value(0.0), Value(0.0), Value(0.0), h4_52545}; invoke(t115538, NM(233), SITE(78073), t115539, uint32_t(4)); }); });
(void)({ const Value t115540 = g_52546; ({ const Value t115541[] = {Value(0.0), TX(6432)}; invoke(t115540, NM(234), SITE(78074), t115541, uint32_t(2)); }); });
(void)({ const Value t115542 = g_52546; ({ const Value t115543[] = {Value(1.0), TX(6433)}; invoke(t115542, NM(234), SITE(78075), t115543, uint32_t(2)); }); });
(void)({ const Value t115544 = g_52546; set(x_52543, NM(49), t115544, SITE(78076)); t115544; });
(void)({ const Value t115545 = x_52543; ({ const Value t115546[] = {Value(0.0), Value(0.0), w_52544, h4_52545}; invoke(t115545, NM(243), SITE(78077), t115546, uint32_t(4)); }); });
(void)({ const double t115547 = 1.6; set(x_52543, NM(144), Value(t115547), SITE(78078)); t115547; });
(void)({ const Value t115548 = TX(6434); set(x_52543, NM(140), t115548, SITE(78079)); t115548; });
(void)({ const Value t115549 = x_52543; invoke(t115549, NM(141), SITE(78080), nullptr, uint32_t(0)); });
{ double i_52547 = (-14.0);
for (; (i_52547 <= 28.0); (i_52547 = (i_52547 + 1.0))) {
{
(void)({ const Value t115551 = x_52543; ({ const Value t115552[] = {Value(({ double t115553 = (num(w_52544) * 0.5); (t115553 + (((i_52547 - 7.0) * num(w_52544)) * 0.03)); })), Value((num(h4_52545) * 0.5))}; invoke(t115551, NM(148), SITE(78081), t115552, uint32_t(2)); }); });
(void)({ const Value t115554 = x_52543; ({ const Value t115555[] = {Value(({ double t115556 = (num(w_52544) * 0.5); (t115556 + (((i_52547 - 7.0) * num(w_52544)) * 0.13)); })), h4_52545}; invoke(t115554, NM(147), SITE(78082), t115555, uint32_t(2)); }); });
}
} }
{ double i_52548 = 0.0;
for (; (i_52548 < 9.0); (i_52548 = (i_52548 + 1.0))) {
{
double y_52549 = (num(h4_52545) * (0.5 + (0.5 * Jpow((i_52548 / 8.0), 1.8))));
(void)({ const Value t115558 = x_52543; ({ const Value t115559[] = {Value(0.0), Value(y_52549)}; invoke(t115558, NM(148), SITE(78083), t115559, uint32_t(2)); }); });
(void)({ const Value t115560 = x_52543; ({ const Value t115561[] = {w_52544, Value(y_52549)}; invoke(t115560, NM(147), SITE(78084), t115561, uint32_t(2)); }); });
}
} }
(void)({ const Value t115562 = x_52543; invoke(t115562, NM(145), SITE(78085), nullptr, uint32_t(0)); });
(void)({ const Value t115563 = TX(6435); set(x_52543, NM(140), t115563, SITE(78086)); t115563; });
(void)({ const double t115564 = 2.4; set(x_52543, NM(144), Value(t115564), SITE(78087)); t115564; });
(void)({ const Value t115565 = x_52543; invoke(t115565, NM(141), SITE(78088), nullptr, uint32_t(0)); });
(void)({ const Value t115566 = x_52543; ({ const Value t115567[] = {Value(0.0), Value((num(h4_52545) * 0.5))}; invoke(t115566, NM(148), SITE(78089), t115567, uint32_t(2)); }); });
(void)({ const Value t115568 = x_52543; ({ const Value t115569[] = {w_52544, Value((num(h4_52545) * 0.5))}; invoke(t115568, NM(147), SITE(78090), t115569, uint32_t(2)); }); });
(void)({ const Value t115570 = x_52543; invoke(t115570, NM(145), SITE(78091), nullptr, uint32_t(0)); });
return undefined;
}
// function 38872
Value w8255(const Call& c) { (void)c;     Value q2_52615 = c[0]; 
return ({ const Value t115727 = ({ const Value t115725 = q2_52615; ({ const Value t115726[] = {TX(25)}; invoke(t115725, NM(45), SITE(78157), t115726, uint32_t(1)); }); }); ({ const Value t115728[] = {global(NM(1024), SITE(78158))}; invoke(t115727, NM(41), SITE(78159), t115728, uint32_t(1)); }); });
}
// wallfan 43279
Value w8375(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1377;
}
// drop 45122
Value w8568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_53938 = c[0]; Value q2_53939 = c[1]; 
(void)({ const Value t117984 = get(self, NM(419), SITE(79062)); ({ const Value t117985[] = {key7_53938}; invoke(t117984, NM(476), SITE(79063), t117985, uint32_t(1)); }); });
if (truthy(get(q2_53939, NM(474), SITE(79064)))) {
{
(void)({ const Value t117986 = get(self, NM(419), SITE(79065)); ({ const Value t117987[] = {get(get(q2_53939, NM(474), SITE(79066)), NM(179), SITE(79067))}; invoke(t117986, NM(476), SITE(79068), t117987, uint32_t(1)); }); });
(void)({ const Value t117988 = self; ({ const Value t117989[] = {get(q2_53939, NM(474), SITE(79069))}; invoke(t117988, NM(450), SITE(79070), t117989, uint32_t(1)); }); });
(void)({ const Value t117990 = null; set(q2_53939, NM(474), t117990, SITE(79071)); t117990; });
}
}
(void)({ const Value t117991 = self; ({ const Value t117992[] = {q2_53939}; invoke(t117991, NM(450), SITE(79072), t117992, uint32_t(1)); }); });
return undefined;
}
// function 45678
Value w8585(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_54033 = c.fn->held_()[0]; const Value arid_54034 = c.fn->held_()[1];  const Value t118319 = listOf(c[0]); Value k_54037 = element(t118319, 0.0); Value w_54038 = element(t118319, 1.0); 
return listed({k_54037, Value((equal(k_54037, get(self, NM(919), SITE(79428))) ? 0.0 : (num(w_54038) * (((equal(k_54037, TX(6464)) || equal(k_54037, TX(6465))) || equal(k_54037, TX(6466))) ? (less(T4_54033, Value(5.0), 0) ? 1.8 : (less(T4_54033, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_54037, TX(3009)) ? (less(T4_54033, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_54037, TX(6463)) ? (less(T4_54033, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_54037, TX(6462)) ? (0.5 + (4.0 * num(arid_54034))) : 1.0)))))))});
}
// cone 46452
Value w8640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54335 = c[0]; Value e_54336 = c[1]; Value c2_54337 = c[2]; Value P14_54338 = c[3]; Value t_54339 = c[4]; 
(void)({ const Value t119469 = c2_54337; ({ const Value t119470[] = {Value(0.0), Value(0.28)}; invoke(t119469, NM(165), SITE(80430), t119470, uint32_t(2)); }); });
(void)({ const Value t119471 = c2_54337; ({ const Value t119472[] = {Value(({ double t119473 = ((-num(t_54339)) * 5.0); (t119473 * Jsign(num(get(e_54336, NM(2739), SITE(80431))))); }))}; invoke(t119471, NM(531), SITE(80432), t119472, uint32_t(1)); }); });
(void)({ const Value t119475 = ({ const Value t119474[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_54338, undefined, t119474, uint32_t(1)); }); set(c2_54337, NM(49), t119475, SITE(80433)); t119475; });
(void)({ const Value t119476 = c2_54337; invoke(t119476, NM(141), SITE(80434), nullptr, uint32_t(0)); });
(void)({ const Value t119477 = c2_54337; ({ const Value t119478[] = {Value((-0.3)), Value((-0.35))}; invoke(t119477, NM(148), SITE(80435), t119478, uint32_t(2)); }); });
(void)({ const Value t119479 = c2_54337; ({ const Value t119480[] = {Value(0.3), Value((-0.35))}; invoke(t119479, NM(147), SITE(80436), t119480, uint32_t(2)); }); });
(void)({ const Value t119481 = c2_54337; ({ const Value t119482[] = {Value(0.3), Value((-0.28))}; invoke(t119481, NM(147), SITE(80437), t119482, uint32_t(2)); }); });
(void)({ const Value t119483 = c2_54337; ({ const Value t119484[] = {Value(0.2), Value((-0.28))}; invoke(t119483, NM(147), SITE(80438), t119484, uint32_t(2)); }); });
(void)({ const Value t119485 = c2_54337; ({ const Value t119486[] = {Value(0.05), Value(0.4)}; invoke(t119485, NM(147), SITE(80439), t119486, uint32_t(2)); }); });
(void)({ const Value t119487 = c2_54337; ({ const Value t119488[] = {Value((-0.05)), Value(0.4)}; invoke(t119487, NM(147), SITE(80440), t119488, uint32_t(2)); }); });
(void)({ const Value t119489 = c2_54337; ({ const Value t119490[] = {Value((-0.2)), Value((-0.28))}; invoke(t119489, NM(147), SITE(80441), t119490, uint32_t(2)); }); });
(void)({ const Value t119491 = c2_54337; ({ const Value t119492[] = {Value((-0.3)), Value((-0.28))}; invoke(t119491, NM(147), SITE(80442), t119492, uint32_t(2)); }); });
(void)({ const Value t119493 = c2_54337; invoke(t119493, NM(146), SITE(80443), nullptr, uint32_t(0)); });
(void)({ const Value t119494 = c2_54337; invoke(t119494, NM(143), SITE(80444), nullptr, uint32_t(0)); });
(void)({ const Value t119496 = ({ const Value t119495[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_54338, undefined, t119495, uint32_t(1)); }); set(c2_54337, NM(49), t119496, SITE(80445)); t119496; });
(void)({ const Value t119497 = c2_54337; ({ const Value t119498[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t119497, NM(243), SITE(80446), t119498, uint32_t(4)); }); });
return undefined;
}
// function 46654
Value w8657(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54372 = c.fn->held_()[0]; const Value here3_54373 = c.fn->held_()[1]; const Value L2_54374 = c.fn->held_()[2]; const Value st4_54380 = c.fn->held_()[3]; const Value P14_54377 = c.fn->held_()[4]; const Value h4_54379 = c.fn->held_()[5];   
(void)({ const Value t119791 = c2_54372; invoke(t119791, NM(141), SITE(80657), nullptr, uint32_t(0)); });
(void)({ const Value t119792 = c2_54372; ({ const Value t119793[] = {Value(0.0), Value(0.7)}; invoke(t119792, NM(148), SITE(80658), t119793, uint32_t(2)); }); });
(void)({ const Value t119794 = c2_54372; ({ const Value t119795[] = {Value(0.0), Value(2.3)}; invoke(t119794, NM(147), SITE(80659), t119795, uint32_t(2)); }); });
(void)({ const Value t119796 = c2_54372; invoke(t119796, NM(145), SITE(80660), nullptr, uint32_t(0)); });
{
double F6_54412 = ({ Value t119800 = ({ const Value t119797[] = {get(here3_54373, NM(468), SITE(80661)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t119797, uint32_t(3)); }); Value t119801 = ({ const Value t119798[] = {get(L2_54374, NM(189), SITE(80662)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t119798, uint32_t(3)); }); Jmax(Jmax(num(t119800), num(t119801)), num(({ const Value t119799[] = {st4_54380, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t119799, uint32_t(3)); }))); });
(void)({ const Value t119802 = c2_54372; ({ const Value t119803[] = {Value(0.0), Value((1.9 - (0.45 * F6_54412)))}; invoke(t119802, NM(165), SITE(80663), t119803, uint32_t(2)); }); });
(void)({ const Value t119804[] = {c2_54372, ({ const Value t119805[] = {Value(1.2), Value(0.15), Value(F6_54412)}; call(G.mix_26, undefined, t119805, uint32_t(3)); }), ({ const Value t119806[] = {Value(0.5), Value(1.05), Value(F6_54412)}; call(G.mix_26, undefined, t119806, uint32_t(3)); })}; call(G.awning_1314, undefined, t119804, uint32_t(3)); });
(void)({ const Value t119809 = ({ const Value t119807[] = {(less(({ const Value t119808[] = {Value(4.0)}; call(h4_54379, undefined, t119808, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_54377, undefined, t119807, uint32_t(1)); }); set(c2_54372, NM(49), t119809, SITE(80664)); t119809; });
(void)({ const Value t119810 = c2_54372; invoke(t119810, NM(143), SITE(80665), nullptr, uint32_t(0)); });
(void)({ const Value t119811 = c2_54372; invoke(t119811, NM(145), SITE(80666), nullptr, uint32_t(0)); });
}
return undefined;
}
// between 47266
Value w8705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54719 = c[0]; Value was_54720 = c[1]; Value z_54721 = c[2]; 
if (less(get(get(K_54719, NM(102), SITE(81388)), NM(169), SITE(81389)), Value(1800.0), 0)) {
{
for (Walk t120655(listed({Value(700.0), Value(150.0)})); t120655.next();) { Value q2_54723 = t120655.now();
if ((less(was_54720, q2_54723, 3) && less(z_54721, q2_54723, 0))) {
(void)({ const Value t120656 = self; ({ const Value t120657[] = {K_54719, q2_54723}; invoke(t120656, NM(2756), SITE(81390), t120657, uint32_t(2)); }); });
}
}
}
}
Value t_54722 = get(get(self, NM(747), SITE(81391)), NM(2718), SITE(81392));
if (truthy(({ const Value t120659 = ({ const Value t120658 = t_54722; !truthy(t120658) ? t120658 : Value(less(was_54720, get(t_54722, NM(88), SITE(81393)), 3)); }); !truthy(t120659) ? t120659 : Value(less(z_54721, get(t_54722, NM(88), SITE(81394)), 0)); }))) {
(void)({ const Value t120660 = get(self, NM(1022), SITE(81395)); ({ const Value t120661[] = {K_54719}; invoke(t120660, NM(2717), SITE(81396), t120661, uint32_t(1)); }); });
}
(void)f1690(K_54719, was_54720, z_54721);
return undefined;
}
// clip 48197
Value w8784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55612 = c[0]; Value b_55613 = c[1]; Value w_55614 = c[2]; Value h4_55615 = c[3]; Value f3_55616 = c[4]; Value t122124 = c[5]; if (t122124.undef()) t122124 = Value(0.0); Value r_55617 = t122124; 
Value x_55618 = get(self, NM(0), SITE(82613));
(void)({ const Value t122125 = x_55618; invoke(t122125, NM(54), SITE(82614), nullptr, uint32_t(0)); });
(void)({ const Value t122126 = x_55618; invoke(t122126, NM(141), SITE(82615), nullptr, uint32_t(0)); });
if (truthy(r_55617)) { (void)({ const Value t122127 = x_55618; ({ const Value t122128[] = {a2_55612, b_55613, w_55614, h4_55615, r_55617}; invoke(t122127, NM(1486), SITE(82616), t122128, uint32_t(5)); }); });
 } else { (void)({ const Value t122129 = x_55618; ({ const Value t122130[] = {a2_55612, b_55613, w_55614, h4_55615}; invoke(t122129, NM(235), SITE(82617), t122130, uint32_t(4)); }); });
 }
(void)({ const Value t122131 = x_55618; invoke(t122131, NM(262), SITE(82618), nullptr, uint32_t(0)); });
(void)({ const Value t122132[] = {self}; call(f3_55616, undefined, t122132, uint32_t(1)); });
(void)({ const Value t122133 = x_55618; invoke(t122133, NM(61), SITE(82619), nullptr, uint32_t(0)); });
return undefined;
}
// doomed 49266
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56047 = c[0]; 
return Value(!!truthy(({ const Value t123368 = element(G.OUT2_1422, place8_56047); !truthy(t123368) ? t123368 : ({ Value t123367 = G.DOOM_1423; element(t123367, element(element(G.OUT2_1422, place8_56047), 0.0)); }); })));
}
// path2 49851
Value w8944(const Call& c) { (void)c;     Value K_56177 = c[0]; Value R3_56178 = c[1]; Value z_56179 = c[2]; Value on13_56180 = c[3]; Value t123624 = c[4]; if (t123624.undef()) t123624 = Value(0.0); Value up6_56181 = t123624; 
const Value t123625 = K_56177; needObject(t123625); Value c2_56182 = get(t123625, NM(110), SITE(83537)); Value PX_56183 = get(t123625, NM(268), SITE(83538)); Value PY_56184 = get(t123625, NM(269), SITE(83539));
bool pen7_56185 = false;
{ double i_56186 = 0.0;
for (; ({ double t123627 = i_56186; less(Value(t123627), get(R3_56178, NM(1283), SITE(83540)), 2); }); (i_56186 = (i_56186 + 1.0))) {
{
if (truthy(({ const Value t123629 = on13_56180; !truthy(t123629) ? t123629 : Value(!truthy(({ const Value t123628[] = {Value(i_56186)}; call(on13_56180, undefined, t123628, uint32_t(1)); }))); }))) {
{
(void)(pen7_56185 = false);
continue;
}
}
Value X_56187 = ({ Value t123631 = get(R3_56178, NM(99), SITE(83541)); add(t123631, Value(({ double t123630 = i_56186; (t123630 * num(get(R3_56178, NM(1280), SITE(83542)))); }))); }); Value q2_56188 = (equal(Value(kindOf(z_56179)), TX(1736)) ? z_56179 : ({ const Value t123632[] = {Value(i_56186)}; call(z_56179, undefined, t123632, uint32_t(1)); })); Value x_56189 = ({ const Value t123633[] = {X_56187, q2_56188}; call(PX_56183, undefined, t123633, uint32_t(2)); }); Value y_56190 = ({ const Value t123634[] = {add(({ Value t123635 = get(R3_56178, NM(614), SITE(83543)); element(t123635, i_56186); }), up6_56181), q2_56188}; call(PY_56184, undefined, t123634, uint32_t(2)); });
if (pen7_56185) { (void)({ const Value t123636 = c2_56182; ({ const Value t123637[] = {x_56189, y_56190}; invoke(t123636, NM(147), SITE(83544), t123637, uint32_t(2)); }); });
 } else { (void)({ const Value t123638 = c2_56182; ({ const Value t123639[] = {x_56189, y_56190}; invoke(t123638, NM(148), SITE(83545), t123639, uint32_t(2)); }); });
 }
(void)(pen7_56185 = true);
}
} }
return undefined;
}
// limitMag 50870
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56366 = c[0]; 
return Value(({ Value t123895 = ({ const Value t123893[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t123894[] = {get(L2_56366, NM(328), SITE(83614)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t123894, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t123893, uint32_t(3)); }); (num(t123895) - (1.6 * num(get(L2_56366, NM(299), SITE(83615))))); }));
}
// kept4 51029
Value w8996(const Call& c) { (void)c;     Value K_56399 = c[0]; Value key7_56400 = c[1]; Value x_56401 = c[2]; Value y_56402 = c[3]; Value m3_56403 = c[4]; Value box10_56404 = c[5]; Value paint4_56405 = c[6]; Value mk_56406 = c[7]; 
return (truthy(get(K_56399, NM(619), SITE(83691))) ? ({ const Value t123998 = K_56399; ({ const Value t123999[] = {key7_56400, x_56401, y_56402, m3_56403, box10_56404, paint4_56405, mk_56406}; invoke(t123998, NM(619), SITE(83690), t123999, uint32_t(7)); }); }) : ({ const Value t124000[] = {K_56399, ({ const Value t124001[] = {K_56399}; call(mk_56406, undefined, t124001, uint32_t(1)); })}; call(paint4_56405, undefined, t124000, uint32_t(2)); }));
}
// spotOf 51793
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value w_56770 = c[0]; Value s2_56771 = c[1]; Value t_56772 = c[2]; Value d_56773 = c[3]; Value el2_56774 = c[4]; Value here3_56775 = c[5]; 
Value a2_56776 = ({ Value t124710; t124710 = ({ const Value t124712 = get(({ const Value t124711[] = {w_56770}; call(G.heavenOf_1281, undefined, t124711, uint32_t(1)); }), NM(69), SITE(84185)); if (t124712.none()) goto L124709; get(t124712, NM(75), SITE(84186)); }); L124709: t124710; });
if (truthy(({ const Value t124714 = ({ const bool t124713 = !truthy(a2_56776); t124713 ? Value(t124713) : get(get(w_56770, NM(63), SITE(84187)), NM(827), SITE(84188)); }); truthy(t124714) ? t124714 : Value(less(el2_56774, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_56777 = ({ const Value t124715[] = {Value(({ const double t124718 = ({ Value t124716 = get(a2_56776, NM(542), SITE(84189)); Value t124717 = get(a2_56776, NM(158), SITE(84190)); Jmax(Jmax(num(t124716), num(t124717)), (0.8 * num(get(a2_56776, NM(1151), SITE(84191))))); }); truthy(t124718) ? t124718 : 0.0; }))}; call(G.clamp_25, undefined, t124715, uint32_t(1)); }); double back4_56778 = ({ Value t124721 = ({ const Value t124719[] = {Value((-std::cos(num(d_56773)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t124719, uint32_t(3)); }); Jmax(Jmax(num(t124721), (0.85 * num(({ const Value t124720[] = {el2_56774, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t124720, uint32_t(3)); })))), 0.55); });
return Value(({ double t124730 = ({ double t124727 = ({ double t124723 = (num(dark4_56777) * back4_56778); (t124723 * num(({ const Value t124722[] = {el2_56774, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t124722, uint32_t(3)); }))); }); (t124727 * num(({ const Value t124724[] = {({ const Value t124725[] = {get(w_56770, NM(86), SITE(84192)), Value(884.0), Value(({ double t124726 = (num(s2_56771) / 7000.0); (t124726 + (num(t_56772) * 0.8)); }))}; call(G.noise_30, undefined, t124725, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t124724, uint32_t(3)); }))); }); (t124730 * (1.0 - num(({ const Value t124728[] = {({ const Value t124729 = get(here3_56775, NM(83), SITE(84193)); truthy(t124729) ? t124729 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t124728, uint32_t(3)); })))); }));
}
// function 56840
Value w9141(const Call& c) { (void)c;   const Value K_57392 = c.fn->held_()[0]; const Value mat5_57398 = c.fn->held_()[1]; const Value css11_57394 = c.fn->held_()[2]; const Value mixc14_57395 = c.fn->held_()[3]; const Value z_57393 = c.fn->held_()[4]; const Value L2_57396 = c.fn->held_()[5]; const double dark4_57397 = num(c.fn->held_()[6]);  Value q2_57401 = c[0]; 
return (less(get(K_57392, NM(307), SITE(85239)), Value(0.3), 1) ? f9140(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_57394, mixc14_57395, K_57392, z_57393, L2_57396, dark4_57397) : ({ const Value t126464[] = {({ const Value t126465[] = {({ const Value t126466 = K_57392; ({ const Value t126467[] = {z_57393, ({ const Value t126468 = L2_57396; ({ const Value t126469[] = {q2_57401}; invoke(t126468, NM(357), SITE(85236), t126469, uint32_t(1)); }); })}; invoke(t126466, NM(256), SITE(85237), t126467, uint32_t(2)); }); }), get(L2_57396, NM(63), SITE(85238)), Value(dark4_57397)}; call(mixc14_57395, undefined, t126465, uint32_t(3)); })}; call(css11_57394, undefined, t126464, uint32_t(1)); }));
}
// function 56907
Value w9161(const Call& c) { (void)c;     Value a2_57487 = c[0]; Value b_57488 = c[1]; 
return Value(({ Value t126669 = element(b_57488, 0.0); (num(t126669) - num(element(a2_57487, 0.0))); }));
}
// dolomites 57252
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value X_57661 = c[0]; Value z_57662 = c[1]; Value base9_57663 = c[2]; Value k_57664 = c[3]; Value sd_57665 = c[4]; 
double off3_57666 = Jmax(0.0, (num(z_57662) - 36.0)); Value R3_57667 = ({ const Value t127118[] = {sd_57665, add(Value(1430.0), k_57664), Value((num(X_57661) / ((num(z_57662) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t127118, uint32_t(3)); }); Value q2_57668 = ({ const Value t127119[] = {sd_57665, add(Value(1440.0), k_57664), Value((num(X_57661) / ((num(z_57662) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t127119, uint32_t(3)); });
if (less(z_57662, Value(620.0), 0)) {
return Value(({ Value t127122 = add(base9_57663, Value((off3_57666 * ({ double t127120 = (0.018 + (0.034 * num(R3_57667))); (t127120 + (0.012 * num(q2_57668))); })))); (num(t127122) - (2.4 * num(({ const Value t127121[] = {Value(off3_57666), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t127121, uint32_t(3)); })))); }));
}
Value M7_57669 = ({ const Value t127123[] = {sd_57665, X_57661, z_57662}; call(G.crag_1659, undefined, t127123, uint32_t(3)); }); Value jag_57670 = ({ const Value t127124[] = {sd_57665, k_57664, X_57661, z_57662}; call(G.jags_1658, undefined, t127124, uint32_t(4)); });
return ({ Value t127127 = add(base9_57663, Value((less(z_57662, Value(1200.0), 0) ? ({ double t127125 = (16.0 + (26.0 * num(R3_57667))); (t127125 + (num(M7_57669) * (40.0 + (46.0 * num(jag_57670))))); }) : ({ double t127126 = (34.0 + (44.0 * num(R3_57667))); (t127126 + (num(M7_57669) * (84.0 + (116.0 * num(jag_57670))))); })))); add(t127127, Value((5.0 * num(q2_57668)))); });
}
// species 58391
Value w9329(const Call& c) { (void)c;     Value r_58205 = c[0]; Value d_58206 = c[1]; Value H6_58207 = c[2]; 
return (less(r_58205, Value(0.45), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : (less(r_58205, Value(0.58), 0) ? listed({TX(1756), Value(12.0), Value(22.0)}) : (less(r_58205, Value(0.86), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : listed({TX(79), Value(1.2), Value(3.0)}))));
}
// function 58504
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value e_58209 = c[0]; 
return ({ const Value t128183 = ({ const Value t128182[] = {e_58209}; call(G.open4_1708, undefined, t128182, uint32_t(1)); }); !truthy(t128183) ? t128183 : Value(less(get(get(e_58209, NM(102), SITE(86316)), NM(344), SITE(86317)), Value(2150.0), 0)); });
}
// roof 58663
Value w9344(const Call& c) { (void)c;     Value K_58243 = c[0]; Value i_58244 = c[1]; Value B12_58245 = c[2]; Value T4_58246 = c[3]; Value box10_58247 = c[4]; 
const Value t128288 = K_58243; needObject(t128288); Value c2_58248 = get(t128288, NM(110), SITE(86383)); Value css11_58249 = get(t128288, NM(198), SITE(86384)); Value L2_58250 = get(t128288, NM(154), SITE(86385)); Value F6_58251 = ({ const Value t128289[] = {Value(22.0)}; call(box10_58247, undefined, t128289, uint32_t(1)); }); double y_58252 = 4.5; Value wood4_58253 = ({ const Value t128290 = T4_58246; ({ const Value t128291[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t128290, NM(614), SITE(86386), t128291, uint32_t(1)); }); }); Value snow2_58254 = get(K_58243, NM(307), SITE(86387));
for (Walk t128292(listed({Value((-12.0)), Value(12.0)})); t128292.next();) { Value x_58256 = t128292.now();
{
(void)({ const Value t128293 = B12_58245; ({ const Value t128294[] = {Value((num(x_58256) - 0.16)), Value(0.0), Value(0.32), Value(y_58252), wood4_58253}; invoke(t128293, NM(235), SITE(86388), t128294, uint32_t(5)); }); });
(void)({ const Value t128295 = B12_58245; ({ const Value t128296[] = {listed({listed({listed({x_58256, Value(3.4)}), listed({add(x_58256, Value((less(x_58256, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_58252)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t128295, NM(213), SITE(86389), t128296, uint32_t(4)); }); });
}
}
(void)({ const Value t128297 = c2_58248; invoke(t128297, NM(141), SITE(86390), nullptr, uint32_t(0)); });
(void)({ const Value t128298 = c2_58248; ({ const Value t128299[] = {({ const Value t128300 = B12_58245; ({ const Value t128301[] = {Value((-13.4))}; invoke(t128300, NM(90), SITE(86391), t128301, uint32_t(1)); }); }), ({ const Value t128302 = B12_58245; ({ const Value t128303[] = {Value(y_58252)}; invoke(t128302, NM(207), SITE(86392), t128303, uint32_t(1)); }); })}; invoke(t128298, NM(148), SITE(86393), t128299, uint32_t(2)); }); });
(void)({ const Value t128304 = c2_58248; ({ const Value t128305[] = {({ const Value t128306 = B12_58245; ({ const Value t128307[] = {Value(13.4)}; invoke(t128306, NM(90), SITE(86394), t128307, uint32_t(1)); }); }), ({ const Value t128308 = B12_58245; ({ const Value t128309[] = {Value(y_58252)}; invoke(t128308, NM(207), SITE(86395), t128309, uint32_t(1)); }); })}; invoke(t128304, NM(147), SITE(86396), t128305, uint32_t(2)); }); });
(void)({ const Value t128310 = c2_58248; ({ const Value t128311[] = {({ const Value t128312 = F6_58251; ({ const Value t128313[] = {Value(13.4)}; invoke(t128312, NM(90), SITE(86397), t128313, uint32_t(1)); }); }), ({ const Value t128314 = F6_58251; ({ const Value t128315[] = {Value(y_58252)}; invoke(t128314, NM(207), SITE(86398), t128315, uint32_t(1)); }); })}; invoke(t128310, NM(147), SITE(86399), t128311, uint32_t(2)); }); });
(void)({ const Value t128316 = c2_58248; ({ const Value t128317[] = {({ const Value t128318 = F6_58251; ({ const Value t128319[] = {Value((-13.4))}; invoke(t128318, NM(90), SITE(86400), t128319, uint32_t(1)); }); }), ({ const Value t128320 = F6_58251; ({ const Value t128321[] = {Value(y_58252)}; invoke(t128320, NM(207), SITE(86401), t128321, uint32_t(1)); }); })}; invoke(t128316, NM(147), SITE(86402), t128317, uint32_t(2)); }); });
(void)({ const Value t128322 = c2_58248; invoke(t128322, NM(146), SITE(86403), nullptr, uint32_t(0)); });
(void)({ const Value t128328 = ({ const Value t128323[] = {({ const Value t128324 = K_58243; ({ const Value t128325[] = {({ const Value t128326 = T4_58246; ({ const Value t128327[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t128326, NM(614), SITE(86404), t128327, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L2_58250, NM(189), SITE(86405)))))}; invoke(t128324, NM(199), SITE(86406), t128325, uint32_t(3)); }); })}; call(css11_58249, undefined, t128323, uint32_t(1)); }); set(c2_58248, NM(49), t128328, SITE(86407)); t128328; });
(void)({ const Value t128329 = c2_58248; invoke(t128329, NM(143), SITE(86408), nullptr, uint32_t(0)); });
(void)({ const Value t128330 = B12_58245; ({ const Value t128331[] = {listed({listed({Value((-14.0)), Value((y_58252 - 0.1))}), listed({Value((-12.6)), Value((y_58252 + 1.5))}), listed({Value(12.6), Value((y_58252 + 1.5))}), listed({Value(14.0), Value((y_58252 - 0.1))})}), ({ const Value t128332 = T4_58246; ({ const Value t128333[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t128332, NM(614), SITE(86409), t128333, uint32_t(1)); }); })}; invoke(t128330, NM(250), SITE(86410), t128331, uint32_t(2)); }); });
Value l_58255 = Value(array());
{ double e_58257 = 1.0;
for (; (e_58257 < 4.0); (e_58257 = (e_58257 + 1.0))) {
(void)({ const Value t128335 = l_58255; ({ const Value t128336[] = {listed({listed({Value(((-14.0) + ((1.4 * e_58257) / 4.0))), Value(((y_58252 - 0.1) + ((1.6 * e_58257) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_58257) / 4.0))), Value(((y_58252 - 0.1) + ((1.6 * e_58257) / 4.0)))})})}; invoke(t128335, NM(5), SITE(86411), t128336, uint32_t(1)); }); });
} }
(void)({ const Value t128337 = B12_58245; ({ const Value t128338[] = {l_58255, Value(0.8), Value(0.4)}; invoke(t128337, NM(213), SITE(86412), t128338, uint32_t(3)); }); });
if (less(snow2_58254, Value(0.3), 1)) {
(void)({ const Value t128339 = B12_58245; ({ const Value t128340[] = {listed({listed({Value((-14.0)), Value((y_58252 + 0.1))}), listed({Value((-12.7)), Value((y_58252 + 1.5))}), listed({Value((-12.4)), Value(((y_58252 + 1.5) + (0.4 * num(snow2_58254))))}), listed({Value(12.4), Value(((y_58252 + 1.5) + (0.4 * num(snow2_58254))))}), listed({Value(12.7), Value((y_58252 + 1.5))}), listed({Value(14.0), Value((y_58252 + 0.1))}), listed({Value(12.4), Value((y_58252 + 0.9))}), listed({Value(6.0), Value((y_58252 + 0.7))}), listed({Value(0.0), Value((y_58252 + 1.0))}), listed({Value((-7.0)), Value((y_58252 + 0.75))})}), ({ const Value t128341 = K_58243; ({ const Value t128342[] = {get(L2_58250, NM(63), SITE(86413)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L2_58250, NM(231), SITE(86414))))))}; invoke(t128341, NM(199), SITE(86415), t128342, uint32_t(3)); }); }), Value(false)}; invoke(t128339, NM(250), SITE(86416), t128340, uint32_t(3)); }); });
}
(void)({ const Value t128343 = B12_58245; ({ const Value t128344[] = {Value((-13.8)), Value((y_58252 - 0.32)), Value(27.6), Value(0.3), wood4_58253}; invoke(t128343, NM(235), SITE(86417), t128344, uint32_t(5)); }); });
(void)({ const Value t128345 = B12_58245; ({ const Value t128346[] = {get(i_58244, NM(18), SITE(86418)), Value(0.0), Value((y_58252 + 0.45)), Value(0.74), ({ const Value t128347[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_58249, undefined, t128347, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t128345, NM(60), SITE(86419), t128346, uint32_t(7)); }); });
if (less(get(L2_58250, NM(189), SITE(86420)), Value(0.01), 1)) {
{
(void)({ const Value t128351 = ({ const Value t128348[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t128349 = L2_58250; ({ const Value t128350[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128349, NM(81), SITE(86421), t128350, uint32_t(4)); }); }))))}; call(css11_58249, undefined, t128348, uint32_t(2)); }); set(c2_58248, NM(49), t128351, SITE(86422)); t128351; });
{ double e_58258 = (-10.0);
for (; (e_58258 <= 10.0); (void)(e_58258 = (e_58258 + 4.0))) {
(void)({ const Value t128353 = c2_58248; ({ const Value t128354[] = {({ const Value t128355 = B12_58245; ({ const Value t128356[] = {Value(e_58258)}; invoke(t128355, NM(90), SITE(86423), t128356, uint32_t(1)); }); }), ({ const Value t128357 = B12_58245; ({ const Value t128358[] = {Value((y_58252 - 0.34))}; invoke(t128357, NM(207), SITE(86424), t128358, uint32_t(1)); }); }), Value((1.4 * num(get(B12_58245, NM(200), SITE(86425))))), Value(1.6)}; invoke(t128353, NM(243), SITE(86426), t128354, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// P24 58749
Value w9353(const Call& c) { (void)c;     Value t_58275 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_58275 : ({ const Value t128382[] = {t_58275}; construct(global(NM(348), SITE(86438)), t128382, uint32_t(1)); }));
}
// function 59891
Value w9441(const Call& c) { (void)c;     Value a2_58792 = c[0]; 
return listed({listed({a2_58792, Value(0.0)}), listed({a2_58792, Value(6.0)})});
}
// hitch 60156
Value w9484(const Call& c) { (void)c;      
return undefined;
}
// function 60883
Value w9553(const Call& c) { (void)c;     Value R3_59354 = c[0]; 
return Value((truthy(get(R3_59354, NM(1139), SITE(88149))) ? 1.0 : 0.0));
}
// BANK4 61946
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59548 = c[0]; Value X_59549 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t131508[] = {sd_59548, Value(1988.0), Value((num(X_59549) / 700.0))}; call(G.noise_30, undefined, t131508, uint32_t(3)); })))));
}
// function 64133
Value w9830(const Call& c) { (void)c;   const Value K_60767 = c.fn->held_()[0]; const Value q2_60768 = c.fn->held_()[1];  Value X_60774 = c[0]; 
return ({ const Value t134691 = get(K_60767, NM(63), SITE(90321)); ({ const Value t134692[] = {X_60774, get(q2_60768, NM(88), SITE(90322))}; invoke(t134691, NM(6), SITE(90323), t134692, uint32_t(2)); }); });
}
// irontower 65315
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K_61515 = c[0]; Value i_61516 = c[1]; Value T4_61517 = c[2]; 
Value P14_61518 = ({ const Value t136541[] = {K_61515, T4_61517}; call(G.kit4_1921, undefined, t136541, uint32_t(2)); }); Value d_61519 = get(get(K_61515, NM(154), SITE(91461)), NM(189), SITE(91462)); Value q2_61520 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_61521 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t136542 = P14_61518; ({ const Value t136543[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_61521}; invoke(t136542, NM(212), SITE(91463), t136543, uint32_t(5)); }); });
(void)({ const Value t136544 = P14_61518; ({ const Value t136545[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_61521}; invoke(t136544, NM(212), SITE(91464), t136545, uint32_t(5)); }); });
(void)({ const Value t136546 = P14_61518; ({ const Value t136547[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_61516, NM(86), SITE(91465))}; invoke(t136546, NM(222), SITE(91466), t136547, uint32_t(9)); }); });
(void)({ const Value t136548 = P14_61518; ({ const Value t136549[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t136550 = P14_61518; ({ const Value t136551[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t136550, NM(217), SITE(91467), t136551, uint32_t(1)); }); })}; invoke(t136548, NM(211), SITE(91468), t136549, uint32_t(2)); }); });
(void)({ const Value t136552 = P14_61518; ({ const Value t136553[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_61516, NM(86), SITE(91469)), Value(3.0))}; invoke(t136552, NM(222), SITE(91470), t136553, uint32_t(9)); }); });
(void)({ const Value t136554[] = {K_61515, P14_61518, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_1926, undefined, t136554, uint32_t(5)); });
(void)({ const Value t136555 = P14_61518; ({ const Value t136556[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_61521}; invoke(t136555, NM(212), SITE(91471), t136556, uint32_t(5)); }); });
(void)({ const Value t136557 = P14_61518; ({ const Value t136558[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_61516, NM(86), SITE(91472)), Value(5.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t136557, NM(222), SITE(91473), t136558, uint32_t(10)); }); });

(void)f9958((-1.0), P14_61518, K_61515, i_61516, q2_61520);
(void)f9958(1.0, P14_61518, K_61515, i_61516, q2_61520);
(void)({ const Value t136559 = P14_61518; ({ const Value t136560[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_61520}; invoke(t136559, NM(212), SITE(91474), t136560, uint32_t(5)); }); });
(void)({ const Value t136561 = P14_61518; ({ const Value t136562[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_61520}; invoke(t136561, NM(212), SITE(91475), t136562, uint32_t(5)); }); });
{
Value o_61533 = ({ const Value t136563[] = {Value(14.0), Value(function(w9961, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136563, uint32_t(2)); }); Value n3_61534 = ({ const Value t136564 = o_61533; ({ const Value t136565[] = {Value(function(w9962, "", 1, {}, 2))}; invoke(t136564, NM(41), SITE(91476), t136565, uint32_t(1)); }); });
(void)({ const Value t136566 = P14_61518; ({ const Value t136567[] = {({ Arr* t136568 = array(2); spread(t136568, o_61533); spread(t136568, ({ const Value t136570 = ({ const Value t136569 = n3_61534; invoke(t136569, NM(197), SITE(91477), nullptr, uint32_t(0)); }); invoke(t136570, NM(187), SITE(91478), nullptr, uint32_t(0)); })); Value{t136568}; }), ({ const Value t136571 = K_61515; ({ const Value t136572[] = {({ const Value t136573 = K_61515; ({ const Value t136574[] = {({ const Value t136575 = K_61515; ({ const Value t136576[] = {get(i_61516, NM(88), SITE(91479)), ({ const Value t136577 = get(K_61515, NM(154), SITE(91480)); ({ const Value t136578[] = {q2_61520}; invoke(t136577, NM(237), SITE(91481), t136578, uint32_t(1)); }); })}; invoke(t136575, NM(256), SITE(91482), t136576, uint32_t(2)); }); }), get(get(K_61515, NM(154), SITE(91483)), NM(63), SITE(91484)), Value(0.3)}; invoke(t136573, NM(199), SITE(91485), t136574, uint32_t(3)); }); }), Value(0.4)}; invoke(t136571, NM(198), SITE(91486), t136572, uint32_t(2)); }); }), Value(false)}; invoke(t136566, NM(211), SITE(91487), t136567, uint32_t(3)); }); });
(void)({ const Value t136579 = P14_61518; ({ const Value t136580[] = {o_61533, n3_61534, Value(18.0), q2_61520, Value(1.0)}; invoke(t136579, NM(224), SITE(91488), t136580, uint32_t(5)); }); });
}
(void)({ const Value t136581 = P14_61518; ({ const Value t136582[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_61520}; invoke(t136581, NM(212), SITE(91489), t136582, uint32_t(5)); }); });
(void)({ const Value t136583 = P14_61518; ({ const Value t136584[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_61520, Value(1.6)}; invoke(t136583, NM(213), SITE(91490), t136584, uint32_t(3)); }); });
(void)f9955(P14_61518, q2_61520);
if (less(d_61519, Value(0.02), 1)) {
{
(void)({ const Value t136585[] = {K_61515, P14_61518, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_1926, undefined, t136585, uint32_t(5)); });
double u_61538 = (Jmod(num(get(K_61515, NM(105), SITE(91491))), 60.0) / 60.0);
{ double e_61539 = 0.0;
for (; (e_61539 < 34.0); (e_61539 = (e_61539 + 1.0))) {
{
double y_61540 = (160.0 * num(({ const Value t136587[] = {Value(e_61539), Value(3.0)}; call(G.hash_29, undefined, t136587, uint32_t(2)); }))); double v_61541 = std::sin(({ double t136590 = ({ Value t136589 = get(K_61515, NM(105), SITE(91492)); (num(t136589) * (2.0 + (2.0 * num(({ const Value t136588[] = {Value(e_61539), Value(5.0)}; call(G.hash_29, undefined, t136588, uint32_t(2)); }))))); }); (t136590 + (e_61539 * 2.1)); }));
if (((u_61538 < 0.5) && (v_61541 > 0.2))) {
(void)({ const Value t136591 = P14_61518; ({ const Value t136592[] = {Value(({ double t136594 = ((num(({ const Value t136593[] = {Value(e_61539), Value(4.0)}; call(G.hash_29, undefined, t136593, uint32_t(2)); })) - 0.5) * 2.0); (t136594 * num(f9957(y_61540))); })), Value(y_61540), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t136597 = ((v_61541 - 0.2) * num(({ const Value t136595[] = {Value(u_61538), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t136595, uint32_t(3)); }))); (t136597 * (1.0 - num(({ const Value t136596[] = {Value(u_61538), Value(0.42), Value(0.5)}; call(G.ease_28, undefined, t136596, uint32_t(3)); })))); }))}; invoke(t136591, NM(225), SITE(91493), t136592, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t136598 = P14_61518; ({ const Value t136599[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t136598, NM(225), SITE(91494), t136599, uint32_t(5)); }); });
(void)({ const Value t136600 = P14_61518; ({ const Value t136601[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t136600, NM(227), SITE(91495), t136601, uint32_t(5)); }); });
}
}
(void)({ const Value t136602 = P14_61518; ({ const Value t136603[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_61521}; invoke(t136602, NM(212), SITE(91496), t136603, uint32_t(5)); }); });
(void)({ const Value t136604 = P14_61518; ({ const Value t136605[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_61521}; invoke(t136604, NM(212), SITE(91497), t136605, uint32_t(5)); }); });
(void)({ const Value t136606 = P14_61518; ({ const Value t136607[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_61521}; invoke(t136606, NM(212), SITE(91498), t136607, uint32_t(5)); }); });
(void)({ const Value t136608 = P14_61518; ({ const Value t136609[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_61521, Value(false)}; invoke(t136608, NM(211), SITE(91499), t136609, uint32_t(3)); }); });
(void)({ const Value t136610 = P14_61518; ({ const Value t136611[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t136610, NM(212), SITE(91500), t136611, uint32_t(5)); }); });
(void)({ const Value t136612[] = {K_61515, P14_61518, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136612, uint32_t(5)); });
for (Walk t136613(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t136613.next();) { Value a2_61542 = t136613.now();
(void)({ const Value t136614[] = {P14_61518, a2_61542, Value(0.0), Value(10.0), Value(double(i32(num(a2_61542)) & i32(15.0)))}; call(G.palm_1613, undefined, t136614, uint32_t(5)); });
}
return undefined;
}
// protea 66581
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62069 = c[0]; 
Value L2_62070 = Value(array()); Value W8_62071 = Value(array());
{ double i_62072 = 0.0;
for (; (i_62072 < 6.0); (i_62072 = (i_62072 + 1.0))) {
{
double a2_62073 = ((-1.0) + ((2.0 * i_62072) / 5.0)); double x_62074 = (std::sin(a2_62073) * 0.5); double y_62075 = (0.4 + ((std::cos(a2_62073) * 0.34) * (0.8 + (0.4 * num(({ const Value t137669[] = {s2_62069, Value(i_62072)}; call(G.hash_29, undefined, t137669, uint32_t(2)); }))))));
(void)({ const Value t137670 = L2_62070; ({ const Value t137671[] = {({ const Value t137672[] = {Value(({ double t137673 = (num(s2_62069) * 5.0); (t137673 + i_62072); })), Value(x_62074), Value(y_62075), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1957, undefined, t137672, uint32_t(7)); })}; invoke(t137670, NM(5), SITE(92042), t137671, uint32_t(1)); }); });
if (less(({ const Value t137674[] = {s2_62069, Value(i_62072), Value(7.0)}; call(G.hash_29, undefined, t137674, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t137675 = W8_62071; ({ const Value t137676[] = {listed({listed({Value((x_62074 - 0.05)), Value((y_62075 + 0.14))}), listed({Value((x_62074 - 0.07)), Value((y_62075 + 0.25))}), listed({Value(x_62074), Value((y_62075 + 0.3))}), listed({Value((x_62074 + 0.07)), Value((y_62075 + 0.25))}), listed({Value((x_62074 + 0.05)), Value((y_62075 + 0.14))})})}; invoke(t137675, NM(5), SITE(92043), t137676, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137677[] = {L2_62070, W8_62071}; call(G.many2_1955, undefined, t137677, uint32_t(2)); });
}
// people 66802
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62137 = c[0]; Value a2_62138 = c[1]; Value b_62139 = c[2]; Value y_62140 = c[3]; 
double n3_62141 = Jmax(3.0, Jround(((num(b_62139) - num(a2_62138)) / 0.42)));
{ double i_62142 = 0.0;
for (; (i_62142 < n3_62141); (i_62142 = (i_62142 + 1.0))) {
{
Value x_62143 = ({ Value t137780 = add(a2_62138, Value(0.2)); add(t137780, Value((({ double t137779 = ((num(b_62139) - num(a2_62138)) - 0.4); (t137779 * i_62142); }) / (n3_62141 - 1.0)))); }); Value h4_62144 = ({ Value t137782 = add(y_62140, Value(0.42)); add(t137782, Value((0.09 * num(({ const Value t137781[] = {Value(i_62142), Value(77.0)}; call(G.hash_29, undefined, t137781, uint32_t(2)); }))))); });
(void)({ const Value t137783 = c2_62137; ({ const Value t137784[] = {Value((num(x_62143) - 0.17)), y_62140}; invoke(t137783, NM(148), SITE(92082), t137784, uint32_t(2)); }); });
(void)({ const Value t137785 = c2_62137; ({ const Value t137786[] = {Value((num(x_62143) - 0.16)), Value((num(h4_62144) - 0.06))}; invoke(t137785, NM(147), SITE(92083), t137786, uint32_t(2)); }); });
(void)({ const Value t137787 = c2_62137; ({ const Value t137788[] = {Value((num(x_62143) - 0.14)), h4_62144, x_62143, h4_62144}; invoke(t137787, NM(329), SITE(92084), t137788, uint32_t(4)); }); });
(void)({ const Value t137789 = c2_62137; ({ const Value t137790[] = {add(x_62143, Value(0.15)), h4_62144, add(x_62143, Value(0.17)), Value((num(h4_62144) - 0.06))}; invoke(t137789, NM(329), SITE(92085), t137790, uint32_t(4)); }); });
(void)({ const Value t137791 = c2_62137; ({ const Value t137792[] = {add(x_62143, Value(0.18)), y_62140}; invoke(t137791, NM(147), SITE(92086), t137792, uint32_t(2)); }); });
(void)({ const Value t137793 = c2_62137; invoke(t137793, NM(146), SITE(92087), nullptr, uint32_t(0)); });
(void)({ const Value t137794 = c2_62137; ({ const Value t137795[] = {add(x_62143, Value(0.11)), add(h4_62144, Value(0.14))}; invoke(t137794, NM(148), SITE(92088), t137795, uint32_t(2)); }); });
(void)({ const Value t137796 = c2_62137; ({ const Value t137797[] = {x_62143, add(h4_62144, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU36_1985)}; invoke(t137796, NM(158), SITE(92089), t137797, uint32_t(5)); }); });
}
} }
return Value(true);
}
// nestpole 67417
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K_62630 = c[0]; Value q2_62631 = c[1]; Value T4_62632 = c[2]; 
Value P14_62633 = ({ const Value t139012[] = {K_62630, q2_62631, T4_62632}; call(G.straight2_1998, undefined, t139012, uint32_t(3)); }); Value wood4_62634 = ({ const Value t139013 = T4_62632; ({ const Value t139014[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t139013, NM(143), SITE(92826), t139014, uint32_t(1)); }); });
(void)({ const Value t139015 = P14_62633; ({ const Value t139016[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_62634, Value(Jmax(1.8, (0.18 * num(get(P14_62633, NM(200), SITE(92827))))))}; invoke(t139015, NM(213), SITE(92828), t139016, uint32_t(3)); }); });
(void)({ Value t139017 = get(T4_62632, NM(143), SITE(92829)); f2536(K_62630, P14_62633, t139017, 0.0, 4.2, 1.5, 1.3, get(q2_62631, NM(92), SITE(92830))); });
return undefined;
}
// function 67814
Value w10241(const Call& c) { (void)c;   const double x_62884 = num(c.fn->held_()[0]); const double R3_62885 = num(c.fn->held_()[1]);  Value q2_62889 = c[0]; 
return Value(less(element(q2_62889, 0.0), Value((x_62884 + (R3_62885 * 0.3))), 1));
}
// bananas 68940
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63352 = c[0]; 
const Value t141185 = S37_63352; needObject(t141185); Value P14_63353 = get(t141185, NM(614), SITE(94310)); Value mat5_63354 = get(t141185, NM(206), SITE(94311));
(void)({ const Value t141186 = P14_63353; ({ const Value t141187[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_63352, NM(596), SITE(94312)), Value((num(get(S37_63352, NM(792), SITE(94313))) * 1.2))}; invoke(t141186, NM(213), SITE(94314), t141187, uint32_t(3)); }); });
(void)({ const Value t141188 = S37_63352; ({ const Value t141189[] = {Value(function(w10336, "", 0, {P14_63353, S37_63352, mat5_63354}, 2))}; invoke(t141188, NM(1015), SITE(94315), t141189, uint32_t(1)); }); });
(void)({ const Value t141190[] = {S37_63352, Value(0.4)}; call(G.seller_2055, undefined, t141190, uint32_t(2)); });
(void)({ const Value t141191[] = {S37_63352, listed({Value(2.4)})}; call(G.buyers_2056, undefined, t141191, uint32_t(2)); });
return undefined;
}
// palm 69715
Value w10438(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142235[] = {Value(8.0), ({ const Value t142236[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t142236, uint32_t(1)); })}; call(G.set6_2086, undefined, t142235, uint32_t(2)); });
}
// lampRow 70440
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_63876 = c[0]; Value P14_63877 = c[1]; Value l_63878 = c[2]; Value q2_63879 = c[3]; Value t142439 = c[4]; if (t142439.undef()) t142439 = Value(1.0); Value a2_63880 = t142439; Value t142440 = c[5]; if (t142440.undef()) t142440 = Value(0.9); Value r_63881 = t142440; 
Value n3_63882 = get(get(K_63876, NM(154), SITE(95033)), NM(189), SITE(95034));
if (less(n3_63882, Value(0.01), 0)) {
return undefined;
}
const Value t142441 = K_63876; needObject(t142441); Value c2_63883 = get(t142441, NM(110), SITE(95035)); Value w_63884 = ({ const Value t142442[] = {Value((0.14 * num(get(P14_63877, NM(200), SITE(95036))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t142442, uint32_t(3)); });
for (Walk t142443(l_63878); t142443.next();) { const Value t142444 = listOf(t142443.now()); Value x_63885 = element(t142444, 0.0); Value y_63886 = element(t142444, 1.0);
{
if (truthy(r_63881)) {
(void)({ const Value t142445[] = {K_63876, ({ const Value t142446 = P14_63877; ({ const Value t142447[] = {x_63885}; invoke(t142446, NM(90), SITE(95037), t142447, uint32_t(1)); }); }), ({ const Value t142448 = P14_63877; ({ const Value t142449[] = {y_63886}; invoke(t142448, NM(207), SITE(95038), t142449, uint32_t(1)); }); }), Value(((num(r_63881) * num(get(P14_63877, NM(200), SITE(95039)))) + 3.0)), q2_63879, Value(((0.32 * num(n3_63882)) * num(a2_63880)))}; call(G.glow2_2079, undefined, t142445, uint32_t(6)); });
}
(void)({ const Value t142454 = ({ const Value t142450 = K_63876; ({ const Value t142451[] = {({ const Value t142452 = K_63876; ({ const Value t142453[] = {q2_63879, G.WHITE12_2068, Value(0.3)}; invoke(t142452, NM(199), SITE(95040), t142453, uint32_t(3)); }); }), Value((num(n3_63882) * num(a2_63880)))}; invoke(t142450, NM(198), SITE(95041), t142451, uint32_t(2)); }); }); set(c2_63883, NM(49), t142454, SITE(95042)); t142454; });
(void)({ const Value t142455 = c2_63883; ({ const Value t142456[] = {Value(({ Value t142459 = ({ const Value t142457 = P14_63877; ({ const Value t142458[] = {x_63885}; invoke(t142457, NM(90), SITE(95043), t142458, uint32_t(1)); }); }); (num(t142459) - (num(w_63884) / 2.0)); })), Value(({ Value t142462 = ({ const Value t142460 = P14_63877; ({ const Value t142461[] = {y_63886}; invoke(t142460, NM(207), SITE(95044), t142461, uint32_t(1)); }); }); (num(t142462) - (num(w_63884) / 2.0)); })), w_63884, w_63884}; invoke(t142455, NM(243), SITE(95045), t142456, uint32_t(4)); }); });
}
}
return undefined;
}
// groves2 72115
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value X_64928 = c[0]; Value z_64929 = c[1]; Value base9_64930 = c[2]; Value k_64931 = c[3]; Value sd_64932 = c[4]; 
double n3_64933 = ({ double t145533 = (num(({ const Value t145531[] = {sd_64932, k_64931, Value((num(X_64928) / ((num(z_64929) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t145531, uint32_t(3)); })) * 0.65); (t145533 + (num(({ const Value t145532[] = {sd_64932, add(k_64931, Value(40.0)), Value((num(X_64928) / ((num(z_64929) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t145532, uint32_t(3)); })) * 0.35)); }); double off3_64934 = Jmax(0.0, (num(z_64929) - 46.0)); double r_64935 = (1.06 - Jhypot(num(({ const Value t145534[] = {sd_64932, add(k_64931, Value(100.0)), Value((num(X_64928) / ((num(z_64929) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t145534, uint32_t(3)); })), 0.18));
return Value(({ double t145535 = ((num(base9_64930) - 0.6) + ((Jmin(off3_64934, 1500.0) * 0.045) * (0.3 + n3_64933))); (t145535 + (less(z_64929, Value(2500.0), 0) ? 0.0 : ((((less(z_64929, Value(9000.0), 0) ? 130.0 : 460.0) * r_64935) * r_64935) + (60.0 * n3_64933)))); }));
}
// function 72882
Value w10603(const Call& c) { (void)c;   const double a2_65090 = num(c.fn->held_()[0]);  Value q2_65091 = c[0]; 
return listed({listed({add(Value(a2_65090), q2_65091), Value(3.9)}), listed({add(Value(a2_65090), q2_65091), Value(5.6)})});
}
// function 72949
Value w10609(const Call& c) { (void)c;     Value a2_65135 = c[0]; 
return listed({a2_65135, Value(4.4)});
}
// function 74500
Value w10728(const Call& c) { (void)c;     Value a2_66049 = c[0]; 
return listed({listed({a2_66049, Value(0.0)}), listed({a2_66049, Value(1.1)})});
}
// function 74691
Value w10746(const Call& c) { (void)c;   const Value K_66180 = c.fn->held_()[0]; const Value i_66181 = c.fn->held_()[1];   
{ double e_66198 = 0.0;
for (; (e_66198 < 4.0); (e_66198 = (e_66198 + 1.0))) {
(void)({ double t149218 = ({ double t149216 = (num(get(i_66181, NM(64), SITE(99235))) - 20.0); (t149216 + (e_66198 * 13.0)); }); double t149219 = (num(get(i_66181, NM(88), SITE(99236))) - 2.0); Value t149220 = ({ Value t149217 = get(i_66181, NM(86), SITE(99237)); add(t149217, Value(e_66198)); }); f2794(K_66180, Value(t149218), Value(t149219), t149220, Value((truthy(double(i32(e_66198) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 76858
Value w10922(const Call& c) { (void)c;   const Value f3_66900 = c.fn->held_()[0];  Value S37_66901 = c[0]; 
(void)({ const bool t151006 = true; set(S37_66901, NM(2855), Value(t151006), SITE(100335)); t151006; });
(void)({ const Value t151007[] = {S37_66901}; call(f3_66900, undefined, t151007, uint32_t(1)); });
return undefined;
}
// tint 77931
Value w11001(const Call& c) { (void)c;   const Value f3_67180 = c.fn->held_()[0]; const Value K_67168 = c.fn->held_()[1];  Value q2_67182 = c[0]; 
return (((equal(Value(kindOf(q2_67182)), TX(88)) && equal(element(q2_67182, 0.0), TX(1331))) && equal(lengthOf(q2_67182, SITE(100622)), Value(7.0))) ? ({ const Value t151515[] = {({ const Value t151516 = K_67168; ({ const Value t151517[] = {q2_67182}; invoke(t151516, NM(1452), SITE(100621), t151517, uint32_t(1)); }); })}; call(f3_67180, undefined, t151515, uint32_t(1)); }) : q2_67182);
}
// baldcypress 77993
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67221 = c[0]; 
Value bark2_67222 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_67223 = listed({bark2_67222});
{ double i_67225 = 0.0;
for (; (i_67225 < 9.0); (i_67225 = (i_67225 + 1.0))) {
{
double y_67226 = (0.42 + ((0.5 * i_67225) / 8.0)); double d_67227 = (truthy(double(i32(i_67225) & i32(1.0))) ? 1.0 : (-1.0)); double w_67228 = ({ double t151583 = (0.17 - ((0.1 * i_67225) / 8.0)); (t151583 * (0.6 + (0.6 * num(({ const Value t151582[] = {s2_67221, Value(i_67225)}; call(G.hash_29, undefined, t151582, uint32_t(2)); }))))); });
(void)({ const Value t151584 = m3_67223; ({ const Value t151585[] = {({ const Value t151586[] = {Value(0.0), Value((y_67226 - 0.02)), Value((d_67227 * w_67228)), Value((y_67226 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2089, undefined, t151586, uint32_t(6)); })}; invoke(t151584, NM(5), SITE(100644), t151585, uint32_t(1)); }); });
(void)({ const Value t151587 = m3_67223; ({ const Value t151588[] = {({ const Value t151589[] = {Value(({ double t151590 = (num(s2_67221) * 9.0); (t151590 + i_67225); })), Value(((d_67227 * w_67228) * 0.8)), Value((y_67226 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t151589, uint32_t(7)); })}; invoke(t151587, NM(5), SITE(100645), t151588, uint32_t(1)); }); });
if (less(({ const Value t151591[] = {s2_67221, Value(i_67225), Value(4.0)}; call(G.hash_29, undefined, t151591, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t151592 = m3_67223; ({ const Value t151593[] = {listed({listed({Value((((d_67227 * w_67228) * 0.7) - 0.01)), Value((y_67226 + 0.01))}), listed({Value(((d_67227 * w_67228) * 0.7)), Value((y_67226 - 0.1))}), listed({Value((((d_67227 * w_67228) * 0.7) + 0.01)), Value((y_67226 + 0.01))})})}; invoke(t151592, NM(5), SITE(100646), t151593, uint32_t(1)); }); });
}
}
} }
for (Walk t151594(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t151594.next();) { Value x_67229 = t151594.now();
(void)({ const Value t151595 = m3_67223; ({ const Value t151596[] = {listed({listed({Value((num(x_67229) - 0.012)), Value(0.0)}), listed({Value((num(x_67229) - 0.004)), Value(0.05)}), listed({add(x_67229, Value(0.005)), Value(0.05)}), listed({add(x_67229, Value(0.012)), Value(0.0)})})}; invoke(t151595, NM(5), SITE(100647), t151596, uint32_t(1)); }); });
}
Value g_67224 = ({ const Value t151597[] = {m3_67223}; call(G.many3_2088, undefined, t151597, uint32_t(1)); });
(void)({ const Value t151598 = bark2_67222; set(g_67224, NM(195), t151598, SITE(100648)); t151598; });
(void)({ const double t151599 = 14.0; set(g_67224, NM(1402), Value(t151599), SITE(100649)); t151599; });
(void)({ const Value t151600 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_67224, NM(312), t151600, SITE(100650)); t151600; });
return g_67224;
}
// w 78562
Value f11043(double y_67392, double H6_67387) { Globals& G = *now_; 
return ({ const Value t152053[] = {Value(3.4), Value(2.1), Value((y_67392 / H6_67387))}; call(G.mix_26, undefined, t152053, uint32_t(3)); });
}
// rocket2 78692
Value f11052(double y_67507, Value al_67508, Value c2_67487, Value P14_67493, Value T4_67486) { 
(void)({ const Value t152333 = c2_67487; invoke(t152333, NM(54), SITE(101071), nullptr, uint32_t(0)); });
(void)({ const Value t152334 = al_67508; set(c2_67487, NM(163), t152334, SITE(101072)); t152334; });
(void)({ const Value t152335 = P14_67493; ({ const Value t152336[] = {listed({listed({Value((-2.2)), Value(y_67507)}), listed({Value((-2.2)), Value((y_67507 + 26.0))}), listed({Value(0.0), Value((y_67507 + 32.0))}), listed({Value(2.2), Value((y_67507 + 26.0))}), listed({Value(2.2), Value(y_67507)})}), ({ const Value t152337 = T4_67486; ({ const Value t152338[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t152337, NM(206), SITE(101073), t152338, uint32_t(1)); }); })}; invoke(t152335, NM(211), SITE(101074), t152336, uint32_t(2)); }); });
(void)({ const Value t152339 = P14_67493; ({ const Value t152340[] = {listed({listed({Value((-4.0)), Value(y_67507)}), listed({Value((-4.0)), Value((y_67507 + 15.0))}), listed({Value((-3.1)), Value((y_67507 + 17.0))}), listed({Value((-2.2)), Value((y_67507 + 15.0))}), listed({Value((-2.2)), Value(y_67507)})}), ({ const Value t152341 = T4_67486; ({ const Value t152342[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t152341, NM(206), SITE(101075), t152342, uint32_t(1)); }); })}; invoke(t152339, NM(211), SITE(101076), t152340, uint32_t(2)); }); });
(void)({ const Value t152343 = P14_67493; ({ const Value t152344[] = {listed({listed({Value(4.0), Value(y_67507)}), listed({Value(4.0), Value((y_67507 + 15.0))}), listed({Value(3.1), Value((y_67507 + 17.0))}), listed({Value(2.2), Value((y_67507 + 15.0))}), listed({Value(2.2), Value(y_67507)})}), ({ const Value t152345 = T4_67486; ({ const Value t152346[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t152345, NM(206), SITE(101077), t152346, uint32_t(1)); }); })}; invoke(t152343, NM(211), SITE(101078), t152344, uint32_t(2)); }); });
(void)({ const Value t152347 = c2_67487; invoke(t152347, NM(61), SITE(101079), nullptr, uint32_t(0)); });
return undefined;
}
// PT3 80302
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_68452 = c[0]; Value i_68453 = c[1]; Value T4_68454 = c[2]; Value t155388 = c[3]; if (t155388.undef()) t155388 = Value(1.0); Value dir_68455 = t155388; 
(void)({ const double t155389 = 0.9; set(get(K_68452, NM(110), SITE(103001)), NM(144), Value(t155389), SITE(103002)); t155389; });
return ({ const Value t155390[] = {K_68452, get(T4_68454, NM(90), SITE(103003)), add(({ const Value t155391 = K_68452; ({ const Value t155392[] = {({ const Value t155393 = get(K_68452, NM(101), SITE(103004)); ({ const Value t155394[] = {get(i_68453, NM(64), SITE(103005))}; invoke(t155393, NM(344), SITE(103006), t155394, uint32_t(1)); }); }), get(i_68453, NM(88), SITE(103007))}; invoke(t155391, NM(269), SITE(103008), t155392, uint32_t(2)); }); }), Value(2.0)), get(T4_68454, NM(200), SITE(103009)), get(T4_68454, NM(204), SITE(103010)), dir_68455}; call(G.pen5_2078, undefined, t155390, uint32_t(6)); });
}
// function 81223
Value w11244(const Call& c) { (void)c;     Value __68804 = c[0]; Value e_68805 = c[1]; 
return listed({listed({Value((19.0 - (num(e_68805) * 0.09))), Value((0.5 + (num(e_68805) * 0.5)))}), listed({Value((19.7 - (num(e_68805) * 0.09))), Value((0.5 + (num(e_68805) * 0.5)))})});
}
// sugarmill 81742
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69175 = c[0]; Value i_69176 = c[1]; Value T4_69177 = c[2]; 
Value P14_69178 = ({ const Value t157478[] = {K_69175, T4_69177}; call(G.P04_2379, undefined, t157478, uint32_t(2)); }); const Value t157479 = T4_69177; needObject(t157479); Value mat5_69179 = get(t157479, NM(206), SITE(104101)); Value r_69180 = get(t157479, NM(108), SITE(104102)); Value m3_69181 = get(t157479, NM(200), SITE(104103)); Value w_69182 = ({ const Value t157480[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_69179, undefined, t157480, uint32_t(1)); }); Value dk_69183 = ({ const Value t157481[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_69179, undefined, t157481, uint32_t(1)); }); Value on13_69184 = ({ const Value t157482[] = {K_69175}; call(G.season2_2383, undefined, t157482, uint32_t(1)); });
(void)({ const Value t157483 = P14_69178; ({ const Value t157484[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_69182}; invoke(t157483, NM(212), SITE(104104), t157484, uint32_t(5)); }); });
(void)({ const Value t157485 = P14_69178; ({ const Value t157486[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_69183}; invoke(t157485, NM(211), SITE(104105), t157486, uint32_t(2)); }); });
(void)({ const Value t157487 = P14_69178; ({ const Value t157488[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_69182}; invoke(t157487, NM(212), SITE(104106), t157488, uint32_t(5)); }); });
(void)({ const Value t157489 = P14_69178; ({ const Value t157490[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_69183}; invoke(t157489, NM(212), SITE(104107), t157490, uint32_t(5)); }); });
(void)({ const Value t157491 = P14_69178; ({ const Value t157492[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t157493[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_69179, undefined, t157493, uint32_t(1)); })}; invoke(t157491, NM(212), SITE(104108), t157492, uint32_t(5)); }); });
(void)({ const Value t157494 = P14_69178; ({ const Value t157495[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_69183}; invoke(t157494, NM(211), SITE(104109), t157495, uint32_t(2)); }); });
{ double e_69185 = 0.0;
for (; (e_69185 < 14.0); (e_69185 = (e_69185 + 1.0))) {
(void)({ const Value t157497 = P14_69178; ({ const Value t157498[] = {Value(((-66.0) + (e_69185 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t157499[] = {K_69175, ({ const Value t157500[] = {Value(e_69185)}; call(r_69180, undefined, t157500, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157499, uint32_t(2)); }), Value(less(m3_69181, Value(1.0), 1))}; invoke(t157497, NM(212), SITE(104110), t157498, uint32_t(6)); }); });
} }
(void)({ const Value t157501[] = {K_69175, P14_69178, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_69176, NM(86), SITE(104111)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2388, undefined, t157501, uint32_t(12)); });
for (Walk t157502(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t157502.next();) { const Value t157503 = listOf(t157502.now()); Value x_69186 = element(t157503, 0.0); Value H6_69187 = element(t157503, 1.0);
{
(void)({ const Value t157504 = P14_69178; ({ const Value t157505[] = {listed({listed({Value((num(x_69186) - 1.8)), Value(16.0)}), listed({Value((num(x_69186) - 1.4)), H6_69187}), listed({add(x_69186, Value(1.4)), H6_69187}), listed({add(x_69186, Value(1.8)), Value(16.0)})}), ({ const Value t157506[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_69179, undefined, t157506, uint32_t(1)); })}; invoke(t157504, NM(211), SITE(104112), t157505, uint32_t(2)); }); });
(void)({ const Value t157507 = P14_69178; ({ const Value t157508[] = {Value((num(x_69186) - 1.6)), Value((num(H6_69187) - 4.0)), Value(3.2), Value(2.0), ({ const Value t157509[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_69179, undefined, t157509, uint32_t(1)); }), Value(false)}; invoke(t157507, NM(212), SITE(104113), t157508, uint32_t(6)); }); });
if (less(on13_69184, Value(0.1), 1)) {
{ double e_69188 = 0.0;
for (; (e_69188 < 6.0); (e_69188 = (e_69188 + 1.0))) {
{
Value u_69189 = ({ Value t157511 = get(K_69175, NM(105), SITE(104114)); double t157512 = e_69188; f47(t157511, 0.05, t157512, Value(6.0), Value((num(x_69186) * 0.01))); });
(void)({ Value t157523 = get(K_69175, NM(110), SITE(104115)); Value t157524 = ({ Value t157515 = ({ const Value t157513 = P14_69178; ({ const Value t157514[] = {x_69186}; invoke(t157513, NM(90), SITE(104116), t157514, uint32_t(1)); }); }); add(t157515, Value((((num(u_69189) * 34.0) + 2.0) * num(m3_69181)))); }); Value t157525 = ({ const Value t157516 = P14_69178; ({ const Value t157517[] = {({ Value t157518 = add(H6_69187, Value(3.0)); add(t157518, Value((num(u_69189) * 20.0))); })}; invoke(t157516, NM(207), SITE(104117), t157517, uint32_t(1)); }); }); double t157526 = ((2.4 + (8.0 * num(u_69189))) * num(m3_69181)); Value t157527 = ({ const Value t157519 = K_69175; ({ const Value t157520[] = {get(get(K_69175, NM(154), SITE(104118)), NM(246), SITE(104119)), G.WHITE16_2371, Value((0.5 * num(get(get(K_69175, NM(154), SITE(104120)), NM(231), SITE(104121)))))}; invoke(t157519, NM(199), SITE(104122), t157520, uint32_t(3)); }); }); double t157528 = ({ double t157522 = ({ double t157521 = (0.46 * num(on13_69184)); (t157521 * (1.0 - num(u_69189))); }); (t157522 * Jmin(1.0, (num(u_69189) * 8.0))); }); f55(t157523, t157524, t157525, t157526, t157527, Value(t157528), Value(e_69188)); });
}
} }
}
}
}
(void)({ const Value t157529 = P14_69178; ({ const Value t157530[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_69183, Value(Jmax(1.4, (1.4 * num(m3_69181))))}; invoke(t157529, NM(213), SITE(104123), t157530, uint32_t(3)); }); });
(void)({ const Value t157531 = P14_69178; ({ const Value t157532[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t157533[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_69179, undefined, t157533, uint32_t(1)); })}; invoke(t157531, NM(212), SITE(104124), t157532, uint32_t(5)); }); });
(void)({ const Value t157534 = P14_69178; ({ const Value t157535[] = {TX(7880), Value(58.0), Value(5.7), Value(1.7), ({ const Value t157536 = K_69175; ({ const Value t157537[] = {G.WHITE16_2371, Value(0.95)}; invoke(t157536, NM(198), SITE(104125), t157537, uint32_t(2)); }); })}; invoke(t157534, NM(60), SITE(104126), t157535, uint32_t(5)); }); });
if (less(on13_69184, Value(0.3), 1)) {
{ double e_69190 = 0.0;
for (; (e_69190 < 3.0); (e_69190 = (e_69190 + 1.0))) {
{
double x_69191 = (84.0 + (e_69190 * 17.0));
(void)({ const Value t157539 = P14_69178; ({ const Value t157540[] = {Value((x_69191 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t157541[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_69179, undefined, t157541, uint32_t(1)); })}; invoke(t157539, NM(212), SITE(104127), t157540, uint32_t(5)); }); });
(void)({ const Value t157542 = P14_69178; ({ const Value t157543[] = {listed({listed({Value((x_69191 - 6.0)), Value(4.2)}), listed({Value((x_69191 - 3.0)), Value(5.2)}), listed({Value((x_69191 + 3.0)), Value(5.4)}), listed({Value((x_69191 + 6.0)), Value(4.2)})}), ({ const Value t157544[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_69179, undefined, t157544, uint32_t(1)); })}; invoke(t157542, NM(211), SITE(104128), t157543, uint32_t(2)); }); });
(void)({ const Value t157545 = P14_69178; ({ const Value t157546[] = {Value((x_69191 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t157547[] = {({ Value t157548 = G.SHADE_2311; element(t157548, e_69190); })}; call(mat5_69179, undefined, t157547, uint32_t(1)); })}; invoke(t157545, NM(212), SITE(104129), t157546, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t157549[] = {K_69175, P14_69178, ({ const Value t157550 = global(NM(136), SITE(104130)); ({ const Value t157551[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11294, "", 2, {}, 2))}; invoke(t157550, NM(80), SITE(104131), t157551, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157549, uint32_t(6)); });
if (less(get(get(K_69175, NM(154), SITE(104132)), NM(189), SITE(104133)), Value(0.01), 1)) {
(void)({ const Value t157552[] = {K_69175, ({ const Value t157553 = P14_69178; ({ const Value t157554[] = {Value(8.0)}; invoke(t157553, NM(90), SITE(104134), t157554, uint32_t(1)); }); }), ({ const Value t157555 = P14_69178; ({ const Value t157556[] = {Value(16.0)}; invoke(t157555, NM(207), SITE(104135), t157556, uint32_t(1)); }); }), Value((40.0 * num(m3_69181))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_69175, NM(154), SITE(104136)), NM(189), SITE(104137)))))}; call(G.glow2_2079, undefined, t157552, uint32_t(6)); });
}
return undefined;
}
// function 81968
Value w11311(const Call& c) { (void)c;     Value __69320 = c[0]; Value e_69321 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_69321) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_69321) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_69321) * 0.5))), Value((-3.0))})});
}
// birdwatchers 82183
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69484 = c[0]; Value q2_69485 = c[1]; Value T4_69486 = c[2]; 
{ double e_69489 = 0.0;
for (; (e_69489 < 4.0); (e_69489 = (e_69489 + 1.0))) {
(void)({ const Value t158499 = K_69484; ({ const Value t158500[] = {({ Value t158501 = get(q2_69485, NM(64), SITE(104635)); add(t158501, Value((e_69489 * 1.3))); }), ({ Value t158502 = get(q2_69485, NM(88), SITE(104636)); add(t158502, Value((double(i32(e_69489) & i32(1.0)) * 0.5))); }), ({ Obj* t158503 = object(6); copyInto(t158503, ({ const Value t158504 = K_69484; ({ const Value t158505[] = {({ Value t158506 = get(q2_69485, NM(92), SITE(104637)); add(t158506, Value(e_69489)); })}; invoke(t158504, NM(330), SITE(104638), t158505, uint32_t(1)); }); })); t158503->put(NM(96), Value(1.0)); t158503->put(NM(125), Value(1.0)); t158503->put(NM(126), ({ Value t158507 = listed({TX(7023), TX(6099), TX(7025)}); element(t158507, Jmod(e_69489, 3.0)); })); t158503->put(NM(10), ((e_69489 < 3.0) ? TX(614) : ({ 0.0; undefined; }))); t158503->put(NM(113), TX(589)); Value{t158503}; })}; invoke(t158499, NM(107), SITE(104639), t158500, uint32_t(3)); }); });
} }
Value P14_69487 = ({ const Value t158508[] = {K_69484, T4_69486}; call(G.S0_2421, undefined, t158508, uint32_t(2)); }); Value f3_69488 = get(T4_69486, NM(143), SITE(104640));
(void)({ const Value t158509 = P14_69487; ({ const Value t158510[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t158511[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_69488, undefined, t158511, uint32_t(1)); }), Value(1.3)}; invoke(t158509, NM(213), SITE(104641), t158510, uint32_t(3)); }); });
(void)({ const Value t158512 = P14_69487; ({ const Value t158513[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t158514[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_69488, undefined, t158514, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_69487, NM(200), SITE(104642))))))}; invoke(t158512, NM(213), SITE(104643), t158513, uint32_t(3)); }); });
return undefined;
}
// storks 82190
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69490 = c[0]; Value q2_69491 = c[1]; Value T4_69492 = c[2]; 
Value f3_69493 = get(T4_69492, NM(143), SITE(104644)); double n3_69494 = (3.0 + double(i32((num(({ const Value t158515 = T4_69492; ({ const Value t158516[] = {Value(1.0)}; invoke(t158515, NM(108), SITE(104645), t158516, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69495 = 0.0;
for (; (e_69495 < n3_69494); (e_69495 = (e_69495 + 1.0))) {
{
Value X_69496 = ({ Value t158521 = ({ Value t158518 = get(q2_69491, NM(64), SITE(104646)); add(t158518, Value(((e_69495 - (n3_69494 / 2.0)) * 2.1))); }); add(t158521, ({ const Value t158519 = T4_69492; ({ const Value t158520[] = {Value((e_69495 + 5.0))}; invoke(t158519, NM(108), SITE(104647), t158520, uint32_t(1)); }); })); }); Value z_69497 = ({ Value t158522 = get(q2_69491, NM(88), SITE(104648)); add(t158522, Value((Jmod(e_69495, 3.0) * 1.2))); }); const Value t158524 = listOf(({ const Value t158523[] = {K_69490, X_69496, z_69497}; call(G.foot4_2120, undefined, t158523, uint32_t(3)); })); Value x_69498 = element(t158524, 0.0); Value y_69499 = element(t158524, 1.0); Value m3_69500 = element(t158524, 2.0); double d_69501 = (less(({ const Value t158525 = T4_69492; ({ const Value t158526[] = {Value((e_69495 + 10.0))}; invoke(t158525, NM(108), SITE(104649), t158526, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_69502 = ({ const Value t158527[] = {K_69490, x_69498, y_69499, m3_69500, get(T4_69492, NM(205), SITE(104650)), Value(d_69501)}; call(G.pen5_2078, undefined, t158527, uint32_t(6)); }); bool dip2_69503 = (std::sin(({ double t158528 = (num(get(K_69490, NM(105), SITE(104651))) * 0.5); (t158528 + (e_69495 * 2.0)); })) > 0.0);
(void)({ const double t158529 = 0.8; set(get(K_69490, NM(110), SITE(104652)), NM(144), Value(t158529), SITE(104653)); t158529; });
(void)({ const Value t158530 = P14_69502; ({ const Value t158531[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t158532[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_69493, undefined, t158532, uint32_t(1)); }), Value(1.1)}; invoke(t158530, NM(213), SITE(104654), t158531, uint32_t(3)); }); });
(void)({ const Value t158533 = P14_69502; ({ const Value t158534[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t158535[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_69493, undefined, t158535, uint32_t(1)); })}; invoke(t158533, NM(461), SITE(104655), t158534, uint32_t(2)); }); });
(void)({ const Value t158536 = P14_69502; ({ const Value t158537[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t158538[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_69493, undefined, t158538, uint32_t(1)); }), Value(false)}; invoke(t158536, NM(211), SITE(104656), t158537, uint32_t(3)); }); });
if (dip2_69503) {
{
(void)({ const Value t158539 = P14_69502; ({ const Value t158540[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t158541[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_69493, undefined, t158541, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69500))))}; invoke(t158539, NM(213), SITE(104657), t158540, uint32_t(3)); }); });
(void)({ const Value t158542 = P14_69502; ({ const Value t158543[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t158544[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_69493, undefined, t158544, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_69500))))}; invoke(t158542, NM(213), SITE(104658), t158543, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t158545 = P14_69502; ({ const Value t158546[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t158547[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_69493, undefined, t158547, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69500))))}; invoke(t158545, NM(213), SITE(104659), t158546, uint32_t(3)); }); });
(void)({ const Value t158548 = P14_69502; ({ const Value t158549[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t158550[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_69493, undefined, t158550, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_69500))))}; invoke(t158548, NM(213), SITE(104660), t158549, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 82293
Value w11351(const Call& c) { (void)c;     Value __69576 = c[0]; Value e_69577 = c[1]; 
return listed({Value(((-2.2) + (num(e_69577) * 0.2))), Value((truthy(double(i32(num(e_69577)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 82529
Value w11372(const Call& c) { (void)c;   const Value X_69695 = c.fn->held_()[0]; const Value e_69696 = c.fn->held_()[1];  Value q2_69697 = c[0]; 
return Value(((equal(get(q2_69697, NM(9), SITE(104973)), TX(40)) && less(X_69695, add(get(q2_69697, NM(64), SITE(104974)), e_69696), 1)) && less(X_69695, Value((num(get(q2_69697, NM(65), SITE(104975))) - num(e_69696))), 0)));
}
// plain5 82826
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value X_69839 = c[0]; Value z_69840 = c[1]; Value base9_69841 = c[2]; Value k_69842 = c[3]; Value sd_69843 = c[4]; 
Value n3_69844 = ({ const Value t159421[] = {sd_69843, k_69842, X_69839, Value(((num(z_69840) * 0.42) + 230.0)), Value(((num(z_69840) * 0.15) + 70.0)), Value(((num(z_69840) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159421, uint32_t(6)); });
return Value(({ double t159424 = ({ double t159422 = (num(base9_69841) - 0.8); (t159422 + ((Jmin(num(z_69840), 1400.0) * 0.0011) * num(n3_69844))); }); (t159424 + (less(z_69840, Value(1500.0), 1) ? (4.0 + ({ double t159423 = (0.0009 * num(z_69840)); (t159423 * num(add(Value(1.0), n3_69844))); })) : 0.0)); }));
}
// windows 84228
Value w11521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70123 = c[0]; Value x12_70124 = c[1]; Value y02_70125 = c[2]; Value y12_70126 = c[3]; Value dx_70127 = c[4]; Value dy_70128 = c[5]; Value fw_70129 = c[6]; Value fh_70130 = c[7]; Value sd_70131 = c[8]; Value t159843 = c[9]; if (t159843.undef()) t159843 = Value(0.62); Value share6_70132 = t159843; Value t159844 = c[10]; if (t159844.undef()) t159844 = G.WARM17_2519; Value tint4_70133 = t159844; 
const Value t159845 = self; needObject(t159845); Value c2_70134 = get(t159845, NM(110), SITE(105515)); Value px3_70135 = get(t159845, NM(1767), SITE(105516)); double nx_70136 = Jmax(1.0, std::floor(((num(x12_70124) - num(x02_70123)) / num(dx_70127)))); double ny_70137 = Jmax(1.0, std::floor(((num(y12_70126) - num(y02_70125)) / num(dy_70128)))); double gx_70138 = ((num(x12_70124) - num(x02_70123)) / nx_70136); double gy_70139 = ((num(y12_70126) - num(y02_70125)) / ny_70137); double w_70140 = ({ double t159846 = (gx_70138 * num(fw_70129)); Jmax(t159846, (0.9 * num(px3_70135))); }); double h4_70141 = ({ double t159847 = (gy_70139 * num(fh_70130)); Jmax(t159847, (0.8 * num(px3_70135))); }); Value sets2_70142 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_70141; undefined; });
{ double j_70143 = 0.0;
for (; (j_70143 < ny_70137); (j_70143 = (j_70143 + 1.0))) {
{
Value floor9_70144 = ({ const Value t159849[] = {sd_70131, Value(31.0), Value(j_70143)}; call(G.hash_29, undefined, t159849, uint32_t(3)); });
{ double i_70145 = 0.0;
for (; (i_70145 < nx_70136); (i_70145 = (i_70145 + 1.0))) {
{
Value r_70146 = ({ const Value t159851[] = {sd_70131, Value(i_70145), Value(j_70143)}; call(G.hash_29, undefined, t159851, uint32_t(3)); }); bool lit6_70147 = less(r_70146, Value((num(share6_70132) * (less(floor9_70144, Value(0.16), 0) ? 0.2 : (less(floor9_70144, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t159853 = element(sets2_70142, (lit6_70147 ? (less(({ const Value t159852[] = {sd_70131, Value((i_70145 + 90.0)), Value(j_70143)}; call(G.hash_29, undefined, t159852, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t159854[] = {Value(i_70145), Value(j_70143)}; invoke(t159853, NM(5), SITE(105517), t159854, uint32_t(2)); }); });
}
} }
}
} }
{ double k_70148 = 0.0;
for (; (k_70148 < 3.0); (k_70148 = (k_70148 + 1.0))) {
{
Value l_70149 = element(sets2_70142, k_70148);
if (!truthy(lengthOf(l_70149, SITE(105518)))) {
continue;
}
(void)({ const Value t159856 = c2_70134; invoke(t159856, NM(141), SITE(105519), nullptr, uint32_t(0)); });
{ double e_70150 = 0.0;
for (; ({ double t159858 = e_70150; less(Value(t159858), lengthOf(l_70149, SITE(105520)), 0); }); (void)(e_70150 = (e_70150 + 2.0))) {
(void)({ const Value t159859 = c2_70134; ({ const Value t159860[] = {Value((num(add(x02_70123, Value((num(add(element(l_70149, e_70150), Value(0.5))) * gx_70138)))) - (w_70140 / 2.0))), Value((num(add(y02_70125, Value((num(add(element(l_70149, (e_70150 + 1.0)), Value(0.5))) * gy_70139)))) - (h4_70141 / 2.0))), Value(w_70140), Value(h4_70141)}; invoke(t159859, NM(235), SITE(105521), t159860, uint32_t(4)); }); });
} }
(void)({ const Value t159864 = ((k_70148 == 2.0) ? ({ const Value t159861[] = {(truthy(get(self, NM(97), SITE(105522))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2517, undefined, t159861, uint32_t(2)); }) : ({ const Value t159862 = self; ({ const Value t159863[] = {(truthy(k_70148) ? G.COOL_2520 : tint4_70133), Value((truthy(get(self, NM(97), SITE(105523))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t159862, NM(81), SITE(105524), t159863, uint32_t(3)); }); })); set(c2_70134, NM(49), t159864, SITE(105525)); t159864; });
(void)({ const Value t159865 = c2_70134; invoke(t159865, NM(143), SITE(105526), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hang 84465
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70269 = c[0]; Value w_70270 = c[1]; Value h4_70271 = c[2]; Value sd_70272 = c[3]; 
double n3_70274 = Jmax(3.0, Jround((num(h4_70271) / 16.0))); Value st4_70275 = ({ Value t160088 = G.STONE3_2526; element(t160088, Jmod(num(add(sd_70272, Value(3.0))), 5.0)); });
double y_70276 = 8.0;
{ double i_70279 = 0.0;
for (; (i_70279 < n3_70274); (i_70279 = (i_70279 + 1.0))) {
{
double W8_70280 = ({ double t160090 = (num(w_70270) * (1.0 - (0.62 * Jpow((i_70279 / n3_70274), 1.2)))); (t160090 * (0.94 + (0.12 * num(f11547(i_70279, sd_70272))))); }); double hh_70281 = (num(h4_70271) / n3_70274);
(void)({ const Value t160091 = B12_70269; ({ const Value t160092[] = {Value(((-W8_70280) / 2.0)), Value(((-y_70276) - hh_70281)), Value(W8_70280), Value((hh_70281 + (truthy(i_70279) ? 0.0 : 8.0))), (truthy(double(i32(i_70279) & i32(1.0))) ? ({ const Value t160093[] = {st4_70275, element(G.METAL2_2527, 0.0), Value(0.3)}; call(G.mixc2_2518, undefined, t160093, uint32_t(3)); }) : st4_70275)}; invoke(t160091, NM(212), SITE(105625), t160092, uint32_t(5)); }); });
(void)({ const Value t160094 = B12_70269; ({ const Value t160095[] = {Value((((-W8_70280) / 2.0) + 0.8)), Value(((W8_70280 / 2.0) - 0.8)), Value((((-y_70276) - hh_70281) + 0.8)), Value(((-y_70276) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_70272, Value(i_70279)), Value(0.66)}; invoke(t160094, NM(1585), SITE(105626), t160095, uint32_t(10)); }); });
if (truthy(({ const double t160096 = i_70279; !truthy(t160096) ? Value(t160096) : Value(less(f11547((i_70279 + 9.0), sd_70272), Value(0.6), 0)); }))) {
(void)({ const Value t160097 = B12_70269; ({ const Value t160098[] = {Value((((-W8_70280) / 2.0) - 0.6)), Value(((-y_70276) - 0.8)), Value((W8_70280 + 1.2)), Value(1.4), add(sd_70272, Value(i_70279))}; invoke(t160097, NM(25), SITE(105627), t160098, uint32_t(5)); }); });
}
(void)(y_70276 = (y_70276 + hh_70281));
}
} }
(void)({ const Value t160099 = B12_70269; ({ const Value t160100[] = {Value(((-num(w_70270)) / 2.0)), Value((-y_70276)), w_70270, Value(y_70276), Value(0.24)}; invoke(t160099, NM(40), SITE(105628), t160100, uint32_t(5)); }); });
double R3_70277 = (num(w_70270) * 0.2);
(void)({ const Value t160101 = B12_70269; ({ const Value t160102[] = {listed({listed({Value((-R3_70277)), Value((-y_70276))}), listed({Value(((-R3_70277) * 1.2)), Value(((-y_70276) - (R3_70277 * 1.6))), Value(0.0), Value(((-y_70276) - (R3_70277 * 1.9)))}), listed({Value((R3_70277 * 1.2)), Value(((-y_70276) - (R3_70277 * 1.6))), Value(R3_70277), Value((-y_70276))})}), ({ const Value t160103 = B12_70269; ({ const Value t160104[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160103, NM(81), SITE(105629), t160104, uint32_t(3)); }); })}; invoke(t160101, NM(211), SITE(105630), t160102, uint32_t(2)); }); });
(void)({ const Value t160105 = B12_70269; ({ const Value t160106[] = {listed({listed({Value(((-R3_70277) * 1.05)), Value(((-y_70276) - (R3_70277 * 0.7)))}), listed({Value((R3_70277 * 1.05)), Value(((-y_70276) - (R3_70277 * 0.7)))})})}; invoke(t160105, NM(204), SITE(105631), t160106, uint32_t(1)); }); });
if (truthy(get(B12_70269, NM(97), SITE(105632)))) {
(void)({ const Value t160107 = B12_70269; ({ const Value t160108[] = {Value(0.0), Value(((-y_70276) - R3_70277)), Value((R3_70277 * 3.0)), G.WARM17_2519, Value(0.5)}; invoke(t160107, NM(288), SITE(105633), t160108, uint32_t(5)); }); });
}
(void)({ const Value t160109 = B12_70269; ({ const Value t160110[] = {listed({listed({Value(0.0), Value(((-y_70276) - (R3_70277 * 1.9)))}), listed({Value(0.0), Value((((-y_70276) - (R3_70277 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t160109, NM(204), SITE(105634), t160110, uint32_t(3)); }); });
return undefined;
}
// function 84999
Value w11609(const Call& c) { (void)c;     Value v_70628 = c[0]; 
return Value((num(v_70628) * 0.7));
}
// tramsAt 85460
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value Q_70825 = c[0]; Value z_70826 = c[1]; Value time_70827 = c[2]; 
Value a2_70828 = ({ const Value t161374 = Q_70825; ({ const Value t161375[] = {z_70826}; invoke(t161374, NM(75), SITE(106291), t161375, uint32_t(1)); }); }); Value b_70829 = ({ const Value t161376 = Q_70825; ({ const Value t161377[] = {z_70826}; invoke(t161376, NM(76), SITE(106292), t161377, uint32_t(1)); }); }); double T4_70830 = Jmax(900.0, ((num(b_70829) - num(a2_70828)) + 80.0)); double n3_70831 = Jmax(1.0, Jround((T4_70830 / 700.0))); Value l_70832 = Value(array());
{ double j_70833 = 0.0;
for (; (j_70833 < 2.0); (j_70833 = (j_70833 + 1.0))) {
{ double i_70834 = 0.0;
for (; (i_70834 < n3_70831); (i_70834 = (i_70834 + 1.0))) {
{
double u_70835 = (num(({ const Value t161380[] = {({ Value t161382 = ({ Value t161381 = add(time_70827, Value(((j_70833 * T4_70830) / 21.0))); add(t161381, Value(Jmod(num(get(Q_70825, NM(86), SITE(106293))), 60.0))); }); add(t161382, Value((((i_70834 * T4_70830) / n3_70831) / 10.5))); }), Value(10.5), Value(T4_70830)}; call(G.flow_2578, undefined, t161380, uint32_t(3)); })) - 40.0);
(void)({ const Value t161383 = l_70832; ({ const Value t161384[] = {made(SHAPE(1771), {(truthy(j_70833) ? Value((num(b_70829) - u_70835)) : add(a2_70828, Value(u_70835))), Value((truthy(j_70833) ? (-1.0) : 1.0)), Value(j_70833)})}; invoke(t161383, NM(5), SITE(106294), t161384, uint32_t(1)); }); });
}
} }
} }
return l_70832;
}
// round7 87254
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71004 = c[0]; Value r_71005 = c[1]; 
(void)({ const Value t161658 = c2_71004; invoke(t161658, NM(141), SITE(106519), nullptr, uint32_t(0)); });
(void)({ const Value t161659 = c2_71004; ({ const Value t161660[] = {Value(0.0), Value(0.0), r_71005, Value(0.0), Value(G.TAU47_2621)}; invoke(t161659, NM(158), SITE(106520), t161660, uint32_t(5)); }); });
return undefined;
}
// function 88999
Value w11832(const Call& c) { (void)c;   const double y_71568 = num(c.fn->held_()[0]);  Value __71571 = c[0]; Value e_71572 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_71572) * 2.0))), Value((y_71568 + (truthy(double(i32(num(e_71572)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_71572) * 2.0))), Value((y_71568 + (truthy(double(i32(num(e_71572)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// leap2 89303
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_71700 = c[0]; Value X_71701 = c[1]; Value seed2_71702 = c[2]; 
double g_71703 = 1.62; double T4_71704 = 1.5; double q2_71705 = ({ double t163581 = (num(get(K_71700, NM(105), SITE(107609))) / T4_71704); (t163581 + (num(seed2_71702) * 7.1)); }); double u_71706 = Jmod(q2_71705, 1.0); Value air_71707 = ({ const Value t163582[] = {Value((u_71706 / 0.82))}; call(G.clamp_25, undefined, t163582, uint32_t(1)); });
return made(SHAPE(1791), {Value(({ double t163583 = (((g_71703 / 2.0) * Jpow((T4_71704 * 0.82), 2.0)) * num(air_71707)); (t163583 * (1.0 - num(air_71707))); })), Value(((((truthy(double(i32(std::floor(q2_71705)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_71706 * M_PI))) + (truthy(double(i32(std::floor(q2_71705)) & i32(1.0))) ? M_PI : 0.0)))});
}
// snow 90287
Value w11936(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 90724
Value w11991(const Call& c) { Globals& G = *now_; (void)c;   const Value o_72388 = c.fn->held_()[0];  Value K2_72389 = c[0]; Value P15_72390 = c[1]; 
return ({ Arr* t165124 = array(3); t165124->push(K2_72389); t165124->push(P15_72390); spread(t165124, o_72388); const Value t165124r = call(G.curtain_2816, undefined, t165124->a, uint32_t(t165124->n)); keep(t165124); t165124r; });
}
// passhouse 94376
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value K_73632 = c[0]; Value i_73633 = c[1]; Value T4_73634 = c[2]; 
Value P14_73635 = ({ const Value t168008[] = {K_73632, T4_73634}; call(G.at6_2906, undefined, t168008, uint32_t(2)); }); Value f3_73636 = ({ const Value t168009[] = {K_73632}; call(G.near6_2075, undefined, t168009, uint32_t(1)); }); Value s2_73637 = get(i_73633, NM(86), SITE(109892));
(void)({ const Value t168010 = P14_73635; ({ const Value t168011[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t168012[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_73636, undefined, t168012, uint32_t(1)); })}; invoke(t168010, NM(212), SITE(109893), t168011, uint32_t(5)); }); });
(void)({ const Value t168013[] = {K_73632, P14_73635, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t168014[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73636, undefined, t168014, uint32_t(1)); }), s2_73637}; call(G.lattice2_2899, undefined, t168013, uint32_t(8)); });
(void)({ const Value t168015 = P14_73635; ({ const Value t168016[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t168017 = K_73632; ({ const Value t168018[] = {({ const Value t168019 = K_73632; ({ const Value t168020[] = {({ const Value t168021 = get(K_73632, NM(154), SITE(109894)); ({ const Value t168022[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t168021, NM(237), SITE(109895), t168022, uint32_t(1)); }); }), G.WARM21_2782, Value((0.8 * num(({ const Value t168023[] = {K_73632}; call(G.eve3_2801, undefined, t168023, uint32_t(1)); }))))}; invoke(t168019, NM(199), SITE(109896), t168020, uint32_t(3)); }); })}; invoke(t168017, NM(198), SITE(109897), t168018, uint32_t(1)); }); })}; invoke(t168015, NM(212), SITE(109898), t168016, uint32_t(5)); }); });
(void)({ const Value t168024[] = {K_73632, P14_73635, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2260)}; call(G.noren_2815, undefined, t168024, uint32_t(8)); });
(void)({ const Value t168025 = P14_73635; ({ const Value t168026[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t168027 = K_73632; ({ const Value t168028[] = {({ const Value t168029 = K_73632; ({ const Value t168030[] = {({ const Value t168031 = get(K_73632, NM(154), SITE(109899)); ({ const Value t168032[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t168031, NM(237), SITE(109900), t168032, uint32_t(1)); }); }), G.WARM21_2782, Value((0.3 + (0.5 * num(({ const Value t168033[] = {K_73632}; call(G.eve3_2801, undefined, t168033, uint32_t(1)); })))))}; invoke(t168029, NM(199), SITE(109901), t168030, uint32_t(3)); }); })}; invoke(t168027, NM(198), SITE(109902), t168028, uint32_t(1)); }); })}; invoke(t168025, NM(212), SITE(109903), t168026, uint32_t(5)); }); });
(void)({ const Value t168034[] = {K_73632, P14_73635, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t168035[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_73636, undefined, t168035, uint32_t(1)); }), made(SHAPE(1813), {Value(1.3), Value(1.0)})}; call(G.roof2_2810, undefined, t168034, uint32_t(8)); });
(void)({ const Value t168036[] = {K_73632, P14_73635, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8133), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(525), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t168036, uint32_t(9)); });
(void)f3357(K_73632, P14_73635, Value(9.6), s2_73637, MISSING);
(void)f3357(K_73632, P14_73635, Value(10.8), add(s2_73637, Value(1.0)), MISSING);
{ double e_73638 = 0.0;
for (; (e_73638 < 3.0); (e_73638 = (e_73638 + 1.0))) {
(void)({ double t168040 = ((-10.6) - (e_73638 * 1.3)); Value t168041 = ({ Value t168038 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t168038, e_73638); }); f3498(K_73632, P14_73635, t168040, 2.9, t168041, ({ Value t168039 = listed({TX(8134), TX(8135), TX(8136)}); element(t168039, e_73638); }), undefined); });
} }
(void)({ const Value t168042 = P14_73635; ({ const Value t168043[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t168044[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_73636, undefined, t168044, uint32_t(1)); })}; invoke(t168042, NM(212), SITE(109904), t168043, uint32_t(5)); }); });
(void)({ const Value t168045[] = {K_73632, P14_73635, TX(8137), Value(14.45), Value(2.4), Value(0.6), ({ const Value t168046[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_73636, undefined, t168046, uint32_t(1)); })}; call(G.down2_2800, undefined, t168045, uint32_t(7)); });
if ((less(({ const Value t168047[] = {K_73632}; call(G.hourOf_2790, undefined, t168047, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t168048[] = {K_73632}; call(G.hourOf_2790, undefined, t168048, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t168049[] = {K_73632, add(get(i_73633, NM(64), SITE(109905)), Value(5.0)), Value((num(get(i_73633, NM(88), SITE(109906))) - 0.7)), Value(3.0), s2_73637, Value(9.0), made(SHAPE(1210), {TX(856), TX(918)})}; call(G.crowd_2908, undefined, t168049, uint32_t(7)); });
}
{ double e_73639 = 0.0;
for (; (e_73639 < 3.0); (e_73639 = (e_73639 + 1.0))) {
if (less(({ const Value t168051 = T4_73634; ({ const Value t168052[] = {Value(e_73639)}; invoke(t168051, NM(108), SITE(109907), t168052, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168053[] = {K_73632, Value(({ double t168054 = (num(get(i_73633, NM(64), SITE(109908))) - 12.0); (t168054 - (e_73639 * 5.4)); })), Value((num(get(i_73633, NM(88), SITE(109909))) - 2.0)), ({ Value t168055 = listed({TX(2236), TX(2239), TX(2237)}); element(t168055, e_73639); }), Value(1.0), add(s2_73637, Value(e_73639))}; call(G.park3_2909, undefined, t168053, uint32_t(6)); });
}
} }
(void)({ const Value t168056[] = {K_73632, P14_73635, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_73637}; call(G.steam_2850, undefined, t168056, uint32_t(8)); });
return undefined;
}
// hasa 94993
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value K_73990 = c[0]; Value q2_73991 = c[1]; Value T4_73992 = c[2]; 
Value P14_73993 = ({ const Value t168993[] = {K_73990, T4_73992}; call(G.at7_2945, undefined, t168993, uint32_t(2)); }); Value f3_73994 = ({ const Value t168994[] = {K_73990}; call(G.near6_2075, undefined, t168994, uint32_t(1)); }); double n3_73995 = 5.0;
{ double e_73996 = 0.0;
for (; (e_73996 <= n3_73995); (e_73996 = (e_73996 + 1.0))) {
{
double a2_73997 = ((-6.0) + (e_73996 * 2.4));
(void)({ const Value t168996 = P14_73993; ({ const Value t168997[] = {listed({listed({listed({Value((a2_73997 - 0.3)), Value(0.0)}), listed({Value(a2_73997), Value(1.7)})}), listed({listed({Value((a2_73997 + 0.3)), Value(0.0)}), listed({Value(a2_73997), Value(1.7)})})}), ({ const Value t168998[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_73994, undefined, t168998, uint32_t(1)); }), Value(1.2)}; invoke(t168996, NM(213), SITE(110436), t168997, uint32_t(3)); }); });
}
} }
(void)({ const Value t168999 = P14_73993; ({ const Value t169000[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t169001[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_73994, undefined, t169001, uint32_t(1)); }), Value(1.4)}; invoke(t168999, NM(213), SITE(110437), t169000, uint32_t(3)); }); });
{ double e_73998 = 0.0;
for (; (e_73998 < 30.0); (e_73998 = (e_73998 + 1.0))) {
{
double a2_73999 = ((-6.0) + (e_73998 * 0.4));
(void)({ const Value t169003 = P14_73993; ({ const Value t169004[] = {listed({listed({Value(a2_73999), Value(1.6)}), listed({Value((a2_73999 + 0.38)), Value(1.6)}), listed({Value((a2_73999 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t169005[] = {get(q2_73991, NM(92), SITE(110438)), Value(e_73998)}; call(G.hash_29, undefined, t169005, uint32_t(2)); })))))}), listed({Value((a2_73999 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t169006[] = {get(q2_73991, NM(92), SITE(110439)), Value((e_73998 + 40.0))}; call(G.hash_29, undefined, t169006, uint32_t(2)); })))))})}), ({ const Value t169007[] = {({ const Value t169008[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t169009[] = {get(q2_73991, NM(92), SITE(110440)), Value(e_73998), Value(3.0)}; call(G.hash_29, undefined, t169009, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t169008, uint32_t(3)); })}; call(f3_73994, undefined, t169007, uint32_t(1)); }), Value((less(get(P14_73993, NM(200), SITE(110441)), Value(7.0), 1) && (Jmod(e_73998, 3.0) == 0.0)))}; invoke(t169003, NM(211), SITE(110442), t169004, uint32_t(3)); }); });
}
} }
return undefined;
}
// W8 98036
Value f12486(Value q2_75173, Value o_75151) { 
return listed({Value(Jmod(num(get(q2_75173, NM(64), SITE(112158))), 4000.0)), o_75151});
}
// dim3 98329
Value w12515(const Call& c) { (void)c;     Value c2_75418 = c[0]; Value k_75419 = c[1]; 
return listed({Value((num(element(c2_75418, 0.0)) * num(k_75419))), Value((num(element(c2_75418, 1.0)) * num(k_75419))), Value((num(element(c2_75418, 2.0)) * num(k_75419)))});
}
// disc 98893
Value w12537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75492 = c[0]; Value y_75493 = c[1]; Value r_75494 = c[2]; Value d_75495 = c[3]; Value c2_75496 = c[4]; Value k_75497 = c[5]; 
double a2_75498 = (num(r_75494) * 0.414);
(void)({ const Value t172080 = self; ({ const Value t172081[] = {listed({listed({Value((num(X_75492) - a2_75498)), Value((num(y_75493) - num(r_75494))), d_75495}), listed({add(X_75492, Value(a2_75498)), Value((num(y_75493) - num(r_75494))), d_75495}), listed({add(X_75492, r_75494), Value((num(y_75493) - a2_75498)), d_75495}), listed({Value((num(X_75492) - num(r_75494))), Value((num(y_75493) - a2_75498)), d_75495})}), c2_75496, k_75497}; invoke(t172080, NM(625), SITE(112364), t172081, uint32_t(3)); }); });
(void)({ const Value t172082 = self; ({ const Value t172083[] = {Value((num(X_75492) - num(r_75494))), add(X_75492, r_75494), Value((num(y_75493) - a2_75498)), add(y_75493, Value(a2_75498)), d_75495, c2_75496, k_75497}; invoke(t172082, NM(317), SITE(112365), t172083, uint32_t(7)); }); });
(void)({ const Value t172084 = self; ({ const Value t172085[] = {listed({listed({Value((num(X_75492) - num(r_75494))), add(y_75493, Value(a2_75498)), d_75495}), listed({add(X_75492, r_75494), add(y_75493, Value(a2_75498)), d_75495}), listed({add(X_75492, Value(a2_75498)), add(y_75493, r_75494), d_75495}), listed({Value((num(X_75492) - a2_75498)), add(y_75493, r_75494), d_75495})}), c2_75496, k_75497}; invoke(t172084, NM(625), SITE(112366), t172085, uint32_t(3)); }); });
return undefined;
}
// build 99261
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_75784 = c[0]; Value X_75785 = c[1]; Value near13_75786 = c[2]; Value s2_75787 = c[3]; 
Value n3_75788 = get(K_75784, NM(97), SITE(112670));
if (equal(n3_75788, Value((less(s2_75787, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t172659 = K_75784; ({ const Value t172660[] = {add(X_75785, Value(8.0)), Value(7.0)}; invoke(t172659, NM(6), SITE(112671), t172660, uint32_t(2)); }); });
(void)({ const Value t172661 = K_75784; ({ const Value t172662[] = {add(X_75785, Value(2.0)), add(X_75785, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3128, NM(596), SITE(112672)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t172661, NM(221), SITE(112673), t172662, uint32_t(10)); }); });
(void)({ const Value t172663 = K_75784; ({ const Value t172664[] = {add(X_75785, Value(2.0)), add(X_75785, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t172665[] = {get(G.C2_3128, NM(2926), SITE(112674)), Value(0.84)}; call(G.dim5_3127, undefined, t172665, uint32_t(2)); })}; invoke(t172663, NM(317), SITE(112675), t172664, uint32_t(6)); }); });
{ double i_75789 = 0.0;
for (; (i_75789 < 3.0); (i_75789 = (i_75789 + 1.0))) {
{
(void)({ const Value t172667 = K_75784; ({ const Value t172668[] = {({ Value t172669 = add(X_75785, Value(3.0)); add(t172669, Value((i_75789 * 4.0))); }), ({ Value t172670 = add(X_75785, Value(4.3)); add(t172670, Value((i_75789 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3128, NM(236), SITE(112676))}; invoke(t172667, NM(317), SITE(112677), t172668, uint32_t(6)); }); });
(void)({ const Value t172671 = K_75784; ({ const Value t172672[] = {({ Value t172673 = add(X_75785, Value(2.9)); add(t172673, Value((i_75789 * 4.0))); }), ({ Value t172674 = add(X_75785, Value(4.4)); add(t172674, Value((i_75789 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t172671, NM(317), SITE(112678), t172672, uint32_t(6)); }); });
for (Walk t172675(listed({Value((-0.5)), Value(1.35)})); t172675.next();) { Value e_75790 = t172675.now();
(void)({ const Value t172676 = K_75784; ({ const Value t172677[] = {add(({ Value t172678 = add(X_75785, Value(3.0)); add(t172678, Value((i_75789 * 4.0))); }), e_75790), add(({ Value t172679 = add(X_75785, Value(3.45)); add(t172679, Value((i_75789 * 4.0))); }), e_75790), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t172676, NM(317), SITE(112679), t172677, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t172680 = K_75784; ({ const Value t172681[] = {add(X_75785, Value(5.2)), add(X_75785, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t172682[] = {get(G.C2_3128, NM(596), SITE(112680)), Value(0.6)}; call(G.dim5_3127, undefined, t172682, uint32_t(2)); })}; invoke(t172680, NM(317), SITE(112681), t172681, uint32_t(6)); }); });
(void)({ const Value t172683 = K_75784; ({ const Value t172684[] = {add(X_75785, Value(2.2)), add(X_75785, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3128, NM(225), SITE(112682)), Value(2.0)}; invoke(t172683, NM(317), SITE(112683), t172684, uint32_t(7)); }); });
(void)({ const Value t172685 = get(K_75784, NM(226), SITE(112684)); ({ const Value t172686[] = {made(SHAPE(1847), {add(X_75785, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t172685, NM(5), SITE(112685), t172686, uint32_t(1)); }); });
{ double i_75791 = 0.0;
for (; (i_75791 < 3.0); (i_75791 = (i_75791 + 1.0))) {
{
(void)({ const Value t172688 = K_75784; ({ const Value t172689[] = {({ Value t172690 = add(X_75785, Value(4.0)); add(t172690, Value((i_75791 * 4.0))); }), Value(4.4)}; invoke(t172688, NM(6), SITE(112686), t172689, uint32_t(2)); }); });
(void)({ const Value t172691 = K_75784; ({ const Value t172692[] = {({ Value t172693 = add(X_75785, Value(3.0)); add(t172693, Value((i_75791 * 4.0))); }), ({ Value t172694 = add(X_75785, Value(5.2)); add(t172694, Value((i_75791 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3128, NM(596), SITE(112687))}; invoke(t172691, NM(212), SITE(112688), t172692, uint32_t(7)); }); });
(void)({ const Value t172695 = K_75784; ({ const Value t172696[] = {({ Value t172697 = add(X_75785, Value(3.3)); add(t172697, Value((i_75791 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(112689))}; invoke(t172695, NM(440), SITE(112690), t172696, uint32_t(6)); }); });
(void)({ const Value t172698 = K_75784; ({ const Value t172699[] = {({ Value t172700 = add(X_75785, Value(4.9)); add(t172700, Value((i_75791 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(112691))}; invoke(t172698, NM(440), SITE(112692), t172699, uint32_t(6)); }); });
(void)({ const Value t172701 = K_75784; ({ const Value t172702[] = {({ Value t172703 = add(X_75785, Value(3.5)); add(t172703, Value((i_75791 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t172701, NM(1638), SITE(112693), t172702, uint32_t(4)); }); });
(void)({ const Value t172704 = K_75784; ({ const Value t172705[] = {({ Value t172706 = add(X_75785, Value(4.5)); add(t172706, Value((i_75791 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t172704, NM(1638), SITE(112694), t172705, uint32_t(4)); }); });
}
} }
(void)({ const Value t172707 = K_75784; ({ const Value t172708[] = {X_75785, add(X_75785, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t172707, NM(1657), SITE(112695), t172708, uint32_t(4)); }); });
}
} else {
if (equal(n3_75788, Value((less(s2_75787, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t172709 = K_75784; ({ const Value t172710[] = {add(X_75785, Value(10.0)), Value(16.0)}; invoke(t172709, NM(6), SITE(112696), t172710, uint32_t(2)); }); });
(void)({ const Value t172711 = K_75784; ({ const Value t172712[] = {X_75785, add(X_75785, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t172711, NM(221), SITE(112697), t172712, uint32_t(10)); }); });
(void)({ const Value t172713 = K_75784; ({ const Value t172714[] = {add(X_75785, Value(2.0)), add(X_75785, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t172713, NM(317), SITE(112698), t172714, uint32_t(6)); }); });
{ double i_75792 = 0.0;
for (; (i_75792 < 4.0); (i_75792 = (i_75792 + 1.0))) {
(void)({ const Value t172716 = K_75784; ({ const Value t172717[] = {({ Value t172718 = add(X_75785, Value(2.0)); add(t172718, Value((i_75792 * 1.4))); }), ({ Value t172719 = add(X_75785, Value(3.3)); add(t172719, Value((i_75792 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t172716, NM(317), SITE(112699), t172717, uint32_t(6)); }); });
} }
(void)f3699(K_75784, add(X_75785, Value(1.0)), 9.0);
(void)({ const Value t172720 = K_75784; ({ const Value t172721[] = {X_75785, add(X_75785, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t172720, NM(1657), SITE(112700), t172721, uint32_t(4)); }); });
}
} else {
(void)({ const Value t172722[] = {K_75784, X_75785, near13_75786, s2_75787, made(SHAPE(1849), {Value(1.0), Value(1.0)})}; call(G.fields_6091, undefined, t172722, uint32_t(5)); });
}
}
if (((Jmod(num(n3_75788), 4.0) == 2.0) && less(near13_75786, Value(0.6), 0))) {
(void)f3699(K_75784, add(X_75785, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_75788), 2.0) == 0.0)) {
(void)({ const Value t172723 = K_75784; ({ const Value t172724[] = {Value((num(X_75785) - 2.6)), Value(3.0)}; invoke(t172723, NM(2928), SITE(112701), t172724, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75788), 3.0) == 0.0)) {
(void)({ const Value t172725 = K_75784; ({ const Value t172726[] = {add(X_75785, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t172727 = K_75784; ({ const Value t172728[] = {listed({get(G.C2_3128, NM(1079), SITE(112702)), get(G.C2_3128, NM(307), SITE(112703)), get(G.C2_3128, NM(1517), SITE(112704))})}; invoke(t172727, NM(899), SITE(112705), t172728, uint32_t(1)); }); }), get(G.C2_3128, NM(307), SITE(112706))}; invoke(t172725, NM(2929), SITE(112707), t172726, uint32_t(5)); }); });
}
return undefined;
}
// linesOf 100577
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value w_76191 = c[0]; Value q2_76192 = c[1]; Value side7_76193 = c[2]; 
Value m3_76194 = ({ const Value t173774 = G.LINES2_3204; ({ const Value t173775[] = {w_76191}; invoke(t173774, NM(159), SITE(113379), t173775, uint32_t(1)); }); });
if (!truthy(m3_76194)) {
(void)({ const Value t173776 = G.LINES2_3204; ({ const Value t173777[] = {w_76191, (m3_76194 = construct(global(NM(375), SITE(113380)), nullptr, uint32_t(0)))}; invoke(t173776, NM(162), SITE(113381), t173777, uint32_t(2)); }); });
}
Value id_76195 = add(({ Value t173780 = (({ Value t173778 = get(q2_76192, NM(75), SITE(113382)); !equal(t173778, ({ 0.0; undefined; })); }) ? TX(1875) : TX(1506)); add(t173780, Value(Jround(num(({ const Value t173779 = get(q2_76192, NM(75), SITE(113383)); !t173779.none() ? t173779 : get(q2_76192, NM(64), SITE(113384)); }))))); }), side7_76193);
Box* l_76196 = box(({ const Value t173781 = m3_76194; ({ const Value t173782[] = {id_76195}; invoke(t173781, NM(159), SITE(113385), t173782, uint32_t(1)); }); }));
if (!truthy(l_76196->v)) {
{
Value Q_76197 = ({ const Value t173783[] = {w_76191, q2_76192, side7_76193}; call(G.place32_2618, undefined, t173783, uint32_t(3)); }); Value mid6_76198 = (({ Value t173785 = get(q2_76192, NM(75), SITE(113389)); !equal(t173785, ({ 0.0; undefined; })); }) ? Value((num(({ Value t173784 = get(q2_76192, NM(75), SITE(113386)); add(t173784, get(q2_76192, NM(76), SITE(113387))); })) / 2.0)) : get(q2_76192, NM(1039), SITE(113388)));
(void)(l_76196->v = made(SHAPE(1857), {Q_76197, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t173786 = add(mid6_76198, Value(1.0)); f3134(w_76191, Q_76197, mid6_76198, t173786, Value(function(w12664, "", 2, {Value(reinterpret_cast<uint64_t>(l_76196), 0)}, 2)), undefined); });
if (less(get(m3_76194, NM(160), SITE(113390)), Value(60.0), 1)) {
(void)({ const Value t173787 = m3_76194; invoke(t173787, NM(161), SITE(113391), nullptr, uint32_t(0)); });
}
(void)({ const Value t173788 = m3_76194; ({ const Value t173789[] = {id_76195, l_76196->v}; invoke(t173788, NM(162), SITE(113392), t173789, uint32_t(2)); }); });
}
}
return l_76196->v;
}
// bore 100774
Value w12704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_76205 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_76378 = c[0]; Value t_76379 = c[1]; Value a2_76380 = c[2]; Value b_76381 = c[3]; 
if (((num(b_76381) - num(a2_76380)) < 0.3)) {
return undefined;
}
const Value t174060 = k_76378; needObject(t174060); Value L2_76382 = get(t174060, NM(154), SITE(113640)); Value F6_76383 = get(t174060, NM(255), SITE(113641)); Value pt_76384 = get(t174060, NM(2951), SITE(113642)); Value band5_76385 = get(t174060, NM(542), SITE(113643)); Value line8_76386 = get(t174060, NM(204), SITE(113644)); Value fine_76387 = get(t174060, NM(811), SITE(113645)); Value out8_76388 = get(t174060, NM(904), SITE(113646)); Value col_76389 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_76390 = ({ Value t174062 = G.TONE_3193; element(t174062, ({ const Value t174061 = get(t_76379, NM(1069), SITE(113647)); truthy(t174061) ? t174061 : Value(0.0); })); }); Value l_76391 = ({ const Value t174063[] = {a2_76380, b_76381, Value((truthy(fine_76387) ? 6.0 : 24.0))}; call(line8_76386, undefined, t174063, uint32_t(3)); }); Value P14_76393 = get(_Moon_76205->v, NM(2956), SITE(113648));
{ Box* j_76396 = box(Value(0.0));
for (bool t174064 = false;; t174064 = true) { if (t174064) { j_76396 = box(j_76396->v); (j_76396->v = Value((num(j_76396->v) + 1.0)));
 } if (!less(j_76396->v, Value(5.0), 0)) break;
{
Value sh3_76397 = ({ Value t174065 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t174065, j_76396->v); });
(void)({ const Value t174066[] = {l_76391, Value(function(w12706, "", 1, {P14_76393, Value(reinterpret_cast<uint64_t>(j_76396), 0)}, 2)), Value(function(w12707, "", 1, {P14_76393, Value(reinterpret_cast<uint64_t>(j_76396), 0)}, 2)), Value(function(w12708, "", 1, {P14_76393, Value(reinterpret_cast<uint64_t>(j_76396), 0)}, 2)), Value(function(w12709, "", 1, {P14_76393, Value(reinterpret_cast<uint64_t>(j_76396), 0)}, 2)), Value(function(w12710, "", 1, {col_76389, sh3_76397, fine_76387}, 2)), Value(18.0)}; call(band5_76385, undefined, t174066, uint32_t(7)); });
}
} }
(void)({ const Value t174067[] = {l_76391, Value(function(w12711, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w12712, "", 1, {fine_76387}, 2)), Value(18.0)}; call(band5_76385, undefined, t174067, uint32_t(7)); });
(void)({ const Value t174068[] = {l_76391, Value(function(w12713, "", 1, {}, 2)), Value(0.0), Value(function(w12714, "", 1, {}, 2)), Value(0.2), Value(function(w12715, "", 1, {fine_76387}, 2)), Value(18.0)}; call(band5_76385, undefined, t174068, uint32_t(7)); });
(void)({ const Value t174069[] = {l_76391, Value(function(w12716, "", 1, {}, 2)), Value(0.0), Value(function(w12717, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_76385, undefined, t174069, uint32_t(7)); });
(void)({ const Value t174070[] = {l_76391, Value(function(w12718, "", 1, {}, 2)), Value(0.0), Value(function(w12719, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_76385, undefined, t174070, uint32_t(7)); });
(void)({ const Value t174071[] = {l_76391, Value(function(w12720, "", 1, {}, 2)), Value(0.0), Value(function(w12721, "", 1, {}, 2)), Value(0.2), Value(function(w12722, "", 1, {fine_76387}, 2)), Value(18.0)}; call(band5_76385, undefined, t174071, uint32_t(7)); });
(void)({ const Value t174072[] = {l_76391, Value(function(w12723, "", 1, {}, 2)), Value(0.2), Value(function(w12724, "", 1, {}, 2)), Value(0.2), Value(function(w12725, "", 1, {fine_76387}, 2)), Value(18.0)}; call(band5_76385, undefined, t174072, uint32_t(7)); });
if (!truthy(fine_76387)) {
{
(void)({ const Value t174073[] = {l_76391, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t174074[] = {tone3_76390, Value(0.8)}; call(G.dim6_3191, undefined, t174074, uint32_t(2)); }), Value(2.0)}; call(band5_76385, undefined, t174073, uint32_t(7)); });
return undefined;
}
}
for (Walk t174075(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t174075.next();) { const Value t174076 = listOf(t174075.now()); Value h4_76418 = element(t174076, 0.0); Value q2_76419 = element(t174076, 1.0);
{
(void)({ const Value t174077[] = {l_76391, Value((-8.26)), h4_76418, Value((-8.26)), add(h4_76418, Value(0.1)), ({ const Value t174078[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_76419}; call(G.dim6_3191, undefined, t174078, uint32_t(2)); }), Value(18.0)}; call(band5_76385, undefined, t174077, uint32_t(7)); });
(void)({ const Value t174079[] = {l_76391, Value(function(w12726, "", 1, {}, 2)), h4_76418, Value(function(w12727, "", 1, {}, 2)), add(h4_76418, Value(0.1)), ({ const Value t174080[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_76419}; call(G.dim6_3191, undefined, t174080, uint32_t(2)); }), Value(18.0)}; call(band5_76385, undefined, t174079, uint32_t(7)); });
}
}
(void)({ const Value t174081[] = {l_76391, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_76385, undefined, t174081, uint32_t(7)); });
(void)({ const Value t174082[] = {l_76391, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_76385, undefined, t174082, uint32_t(7)); });
{ double s2_76422 = (std::ceil((num(a2_76380) / 12.0)) * 12.0);
for (; ({ double t174084 = s2_76422; (t174084 < (num(b_76381) - 0.7)); }); (void)(s2_76422 = (s2_76422 + 12.0))) {
{
Value f3_76423 = ({ const Value t174085[] = {Value(s2_76422)}; call(F6_76383, undefined, t174085, uint32_t(1)); }); Value g_76424 = ({ const Value t174086[] = {Value((s2_76422 + 0.5))}; call(F6_76383, undefined, t174086, uint32_t(1)); }); Value A3_76425 = ({ const Value t174088 = ({ const Value t174087[] = {f3_76423}; call(P14_76393, undefined, t174087, uint32_t(1)); }); ({ const Value t174089[] = {Value(function(w12728, "", 2, {}, 2))}; invoke(t174088, NM(41), SITE(113649), t174089, uint32_t(1)); }); }); Value q2_76426 = f12705(f3_76423, ({ const Value t174090[] = {({ const Value t174091[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_76390, Value(0.22)}; call(G.mixc7_3190, undefined, t174091, uint32_t(3)); }), Value(0.9)}; call(G.dim6_3191, undefined, t174090, uint32_t(2)); }), fine_76387);
{ double j_76432 = 0.0;
for (; (j_76432 < 5.0); (j_76432 = (j_76432 + 1.0))) {
{
(void)({ const Value t174093 = L2_76382; ({ const Value t174094[] = {({ Arr* t174095 = array(2); t174095->push(f3_76423); spread(t174095, element(A3_76425, j_76432)); const Value t174095r = call(pt_76384, undefined, t174095->a, uint32_t(t174095->n)); keep(t174095); t174095r; }), ({ Arr* t174096 = array(2); t174096->push(g_76424); spread(t174096, element(A3_76425, j_76432)); const Value t174096r = call(pt_76384, undefined, t174096->a, uint32_t(t174096->n)); keep(t174096); t174096r; }), ({ Arr* t174097 = array(2); t174097->push(g_76424); spread(t174097, element(A3_76425, (j_76432 + 1.0))); const Value t174097r = call(pt_76384, undefined, t174097->a, uint32_t(t174097->n)); keep(t174097); t174097r; }), ({ Arr* t174098 = array(2); t174098->push(f3_76423); spread(t174098, element(A3_76425, (j_76432 + 1.0))); const Value t174098r = call(pt_76384, undefined, t174098->a, uint32_t(t174098->n)); keep(t174098); t174098r; }), q2_76426, Value(18.0)}; invoke(t174093, NM(1605), SITE(113650), t174094, uint32_t(6)); }); });
(void)({ const Value t174099 = L2_76382; ({ const Value t174100[] = {({ Arr* t174101 = array(2); t174101->push(f3_76423); spread(t174101, ({ Value t174103 = ({ const Value t174102[] = {f3_76423}; call(P14_76393, undefined, t174102, uint32_t(1)); }); element(t174103, j_76432); })); const Value t174101r = call(pt_76384, undefined, t174101->a, uint32_t(t174101->n)); keep(t174101); t174101r; }), ({ Arr* t174104 = array(2); t174104->push(f3_76423); spread(t174104, element(A3_76425, j_76432)); const Value t174104r = call(pt_76384, undefined, t174104->a, uint32_t(t174104->n)); keep(t174104); t174104r; }), ({ Arr* t174105 = array(2); t174105->push(f3_76423); spread(t174105, element(A3_76425, (j_76432 + 1.0))); const Value t174105r = call(pt_76384, undefined, t174105->a, uint32_t(t174105->n)); keep(t174105); t174105r; }), ({ Arr* t174106 = array(2); t174106->push(f3_76423); spread(t174106, ({ Value t174108 = ({ const Value t174107[] = {f3_76423}; call(P14_76393, undefined, t174107, uint32_t(1)); }); element(t174108, (j_76432 + 1.0)); })); const Value t174106r = call(pt_76384, undefined, t174106->a, uint32_t(t174106->n)); keep(t174106); t174106r; }), ({ const Value t174109[] = {q2_76426, Value(0.7)}; call(G.dim6_3191, undefined, t174109, uint32_t(2)); }), Value(18.0)}; invoke(t174099, NM(1605), SITE(113651), t174100, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_76433 = (std::ceil((num(a2_76380) / 24.0)) * 24.0);
for (; less(Value(s2_76433), b_76381, 0); (void)(s2_76433 = (s2_76433 + 24.0))) {
{
if ((less(Value((s2_76433 + 9.0)), b_76381, 1) || less(Value((s2_76433 - 1.0)), a2_76380, 0))) {
continue;
}
Value f3_76434 = ({ const Value t174111[] = {Value(s2_76433)}; call(F6_76383, undefined, t174111, uint32_t(1)); }); Value g_76435 = ({ const Value t174112[] = {Value((s2_76433 + 9.0))}; call(F6_76383, undefined, t174112, uint32_t(1)); });
(void)({ const Value t174113 = L2_76382; ({ const Value t174114[] = {({ const Value t174115[] = {f3_76434, Value((-4.5)), Value(6.0)}; call(pt_76384, undefined, t174115, uint32_t(3)); }), ({ const Value t174116[] = {f3_76434, Value((-3.0)), Value(6.0)}; call(pt_76384, undefined, t174116, uint32_t(3)); }), ({ const Value t174117[] = {g_76435, Value((-3.0)), Value(6.0)}; call(pt_76384, undefined, t174117, uint32_t(3)); }), ({ const Value t174118[] = {g_76435, Value((-4.5)), Value(6.0)}; call(pt_76384, undefined, t174118, uint32_t(3)); }), ({ const Value t174119[] = {tone3_76390, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc7_3190, undefined, t174119, uint32_t(3)); }), Value(2.0)}; invoke(t174113, NM(1605), SITE(113652), t174114, uint32_t(6)); }); });
(void)({ const Value t174120 = L2_76382; ({ const Value t174121[] = {({ const Value t174122[] = {f3_76434, Value((-4.5)), Value(6.0)}; call(pt_76384, undefined, t174122, uint32_t(3)); }), ({ const Value t174123[] = {f3_76434, Value((-3.0)), Value(6.0)}; call(pt_76384, undefined, t174123, uint32_t(3)); }), ({ const Value t174124[] = {f3_76434, Value((-3.0)), Value(6.12)}; call(pt_76384, undefined, t174124, uint32_t(3)); }), ({ const Value t174125[] = {f3_76434, Value((-4.5)), Value(6.12)}; call(pt_76384, undefined, t174125, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t174120, NM(1605), SITE(113653), t174121, uint32_t(6)); }); });
(void)({ const Value t174126 = get(out8_76388, NM(226), SITE(113654)); ({ const Value t174127[] = {made(SHAPE(1863), {({ const Value t174128[] = {({ const Value t174129[] = {Value((s2_76433 + 4.0))}; call(F6_76383, undefined, t174129, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_76384, undefined, t174128, uint32_t(3)); }), Value(3.0), ({ const Value t174130 = tone3_76390; ({ const Value t174131[] = {Value(function(w12730, "", 1, {}, 2))}; invoke(t174130, NM(41), SITE(113655), t174131, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t174126, NM(5), SITE(113656), t174127, uint32_t(1)); }); });
}
} }
{ double s2_76437 = ((std::ceil(((num(a2_76380) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_76437), b_76381, 0); (void)(s2_76437 = (s2_76437 + 96.0))) {
{
if ((less(Value((s2_76437 - 3.0)), a2_76380, 0) || less(Value((s2_76437 + 3.0)), b_76381, 1))) {
continue;
}
Value l2_76438 = listed({Value((s2_76437 - 1.1)), Value((s2_76437 + 1.1))}); Value q2_76439 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t174133[] = {l2_76438, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_76385, undefined, t174133, uint32_t(7)); });
(void)({ const Value t174134[] = {listed({Value((s2_76437 - 0.8)), Value((s2_76437 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_76439, Value(2.0)}; call(band5_76385, undefined, t174134, uint32_t(7)); });
if (truthy(get(self, NM(286), SITE(113657)))) { (void)({ const Value t174135 = get(out8_76388, NM(226), SITE(113658)); ({ const Value t174136[] = {made(SHAPE(1863), {({ const Value t174137[] = {({ const Value t174138[] = {Value(s2_76437)}; call(F6_76383, undefined, t174138, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_76384, undefined, t174137, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t174135, NM(5), SITE(113659), t174136, uint32_t(1)); }); });
 }
Value f3_76440 = ({ const Value t174139[] = {Value((s2_76437 - 1.1))}; call(F6_76383, undefined, t174139, uint32_t(1)); });
(void)({ const Value t174140 = L2_76382; ({ const Value t174141[] = {({ const Value t174142[] = {f3_76440, Value((-8.3)), Value(2.66)}; call(pt_76384, undefined, t174142, uint32_t(3)); }), ({ const Value t174143[] = {f3_76440, Value((-7.5)), Value(2.66)}; call(pt_76384, undefined, t174143, uint32_t(3)); }), ({ const Value t174144[] = {f3_76440, Value((-7.5)), Value(3.14)}; call(pt_76384, undefined, t174144, uint32_t(3)); }), ({ const Value t174145[] = {f3_76440, Value((-8.3)), Value(3.14)}; call(pt_76384, undefined, t174145, uint32_t(3)); }), q2_76439, Value(2.0)}; invoke(t174140, NM(1605), SITE(113660), t174141, uint32_t(6)); }); });
(void)({ const Value t174146 = get(out8_76388, NM(419), SITE(113661)); ({ const Value t174147[] = {made(SHAPE(1864), {TX(2573), Value(true), ({ const Value t174149 = Value((({ double t174148 = s2_76437; (t174148 - num(get(t_76379, NM(64), SITE(113662)))); }) / 1000.0)); ({ const Value t174150[] = {Value(1.0)}; invoke(t174149, NM(157), SITE(113663), t174150, uint32_t(1)); }); }), Value(s2_76437), Value(1.0)})}; invoke(t174146, NM(5), SITE(113664), t174147, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 100925
Value w12760(const Call& c) { (void)c;     Value f3_76628 = c[0]; 
return add(get(f3_76628, NM(1650), SITE(113816)), Value(0.5));
}
// function 101187
Value w12833(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0];  Value f3_77011 = c[0]; 
return Value((num(({ const Value t174977[] = {f3_77011}; call(o_77002, undefined, t174977, uint32_t(1)); })) - 0.7));
}
// function 101430
Value w12893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_77275 = c.fn->held_()[0]; const Value D9_77269 = c.fn->held_()[1]; const Value side7_77274 = c.fn->held_()[2];  Value what_77276 = c[0]; Value e_77277 = c[1]; 
if (truthy(({ const Value t175343 = ({ const bool t175342 = !equal(what_77276, TX(2092)); t175342 ? Value(t175342) : get(e_77277, NM(741), SITE(114440)); }); truthy(t175343) ? t175343 : Value(less(get(e_77277, NM(88), SITE(114441)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_77278 = ({ const Value t175344 = Q_77275; ({ const Value t175345[] = {get(e_77277, NM(90), SITE(114442))}; invoke(t175344, NM(64), SITE(114443), t175345, uint32_t(1)); }); }); double k_77279 = std::floor((num(s2_77278) / G.CHUNK_3188));
Value d_77280 = ({ const Value t175346 = D9_77269; ({ const Value t175347[] = {get(e_77277, NM(179), SITE(114444))}; invoke(t175346, NM(159), SITE(114445), t175347, uint32_t(1)); }); });
if (!truthy(d_77280)) {
(void)({ const Value t175348 = D9_77269; ({ const Value t175349[] = {get(e_77277, NM(179), SITE(114446)), (d_77280 = made(SHAPE(1871), {get(e_77277, NM(179), SITE(114447)), get(e_77277, NM(30), SITE(114448)), get(e_77277, NM(1035), SITE(114449)), get(e_77277, NM(600), SITE(114450)), get(e_77277, NM(88), SITE(114451)), get(e_77277, NM(237), SITE(114452)), element(({ const Value t175350 = get(e_77277, NM(179), SITE(114453)); ({ const Value t175351[] = {TX(477)}; invoke(t175350, NM(45), SITE(114454), t175351, uint32_t(1)); }); }), 0.0)}))}; invoke(t175348, NM(162), SITE(114455), t175349, uint32_t(2)); }); });
}
(void)({ Value t175354 = d_77280; ({ const double t175353 = ({ Value t175352 = get(d_77280, NM(88), SITE(114456)); Jmin(num(t175352), num(get(e_77277, NM(88), SITE(114457)))); }); set(t175354, NM(88), Value(t175353), SITE(114458)); t175353; }); });
Value l_77281 = ({ const Value t175355 = get(self, NM(889), SITE(114459)); ({ const Value t175356[] = {Value(k_77279)}; invoke(t175355, NM(159), SITE(114460), t175356, uint32_t(1)); }); });
if (!truthy(l_77281)) {
(void)({ const Value t175357 = get(self, NM(889), SITE(114461)); ({ const Value t175358[] = {Value(k_77279), (l_77281 = Value(array()))}; invoke(t175357, NM(162), SITE(114462), t175358, uint32_t(2)); }); });
}
(void)({ const Value t175359 = l_77281; ({ const Value t175360[] = {made(SHAPE(1872), {d_77280, s2_77278, get(e_77277, NM(88), SITE(114463)), get(e_77277, NM(167), SITE(114464)), side7_77274, get(e_77277, NM(965), SITE(114465))})}; invoke(t175359, NM(5), SITE(114466), t175360, uint32_t(1)); }); });
return undefined;
}
// make4 101915
Value w12946(const Call& c) { (void)c;     Value q2_77571 = c[0]; Value roof4_77572 = c[1]; Value how_77573 = c[2]; 
return made(SHAPE(1875), {get(q2_77571, NM(1681), SITE(114795)), get(q2_77571, NM(584), SITE(114796)), get(q2_77571, NM(304), SITE(114797)), get(q2_77571, NM(610), SITE(114798)), get(q2_77571, NM(611), SITE(114799)), get(q2_77571, NM(612), SITE(114800)), get(q2_77571, NM(30), SITE(114801)), get(q2_77571, NM(167), SITE(114802)), get(q2_77571, NM(110), SITE(114803)), get(q2_77571, NM(575), SITE(114804)), get(q2_77571, NM(143), SITE(114805)), get(q2_77571, NM(38), SITE(114806)), get(q2_77571, NM(429), SITE(114807)), get(q2_77571, NM(40), SITE(114808)), get(q2_77571, NM(223), SITE(114809)), get(q2_77571, NM(97), SITE(114810)), ({ const Value t175753 = roof4_77572; truthy(t175753) ? t175753 : null; }), how_77573, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// function 104625
Value w13108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78156 = c.fn->held_()[0];  Value i_78157 = c[0]; 
return Value(({ double t177247 = std::fabs((num(s2_78156) - num(get(i_78157, NM(64), SITE(115965))))); less(Value(t177247), add(get(G.STOP_553, NM(80), SITE(115966)), Value(40.0)), 0); }));
}
// function 104809
Value w13145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_78303 = c[0]; 
return ({ const Value t177372 = self; ({ const Value t177373[] = {({ const Value t177374[] = {get(({ const Value t177375 = self; ({ const Value t177376[] = {X2_78303, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t177375, NM(1670), SITE(116117), t177376, uint32_t(4)); }); }), NM(110), SITE(116118)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc8_3363, undefined, t177374, uint32_t(3)); }), Value(0.9)}; invoke(t177372, NM(253), SITE(116119), t177373, uint32_t(2)); }); });
}
// function 105216
Value w13239(const Call& c) { (void)c;   const Value X_78823 = c.fn->held_()[0]; const Value r_78824 = c.fn->held_()[1];  Value q2_78826 = c[0]; 
return Value((less(X_78823, Value((num(get(q2_78826, NM(64), SITE(116963))) - num(r_78824))), 1) && less(X_78823, add(get(q2_78826, NM(65), SITE(116964)), r_78824), 0)));
}
// terrace 105540
Value w13279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79076 = c[0]; Value out8_79077 = c[1]; 
Value c2_79078 = get(i_79076, NM(1690), SITE(117661)); Value L2_79079 = ({ const Value t178846[] = {Value(60.0)}; construct(G.Heap_3373, t178846, uint32_t(1)); }); Value sg_79080 = get(i_79076, NM(91), SITE(117662)); Value F6_79081 = get(i_79076, NM(173), SITE(117663)); double x02_79082 = (num(({ Value t178847 = get(i_79076, NM(373), SITE(117664)); add(t178847, get(c2_79078, NM(304), SITE(117665))); })) - 0.5); Value x12_79083 = add(({ Value t178848 = get(i_79076, NM(373), SITE(117666)); add(t178848, get(c2_79078, NM(610), SITE(117667))); }), Value(0.5)); Value p0_79084 = ({ const Value t178849 = self; ({ const Value t178850[] = {get(i_79076, NM(90), SITE(117668)), out8_79077}; invoke(t178849, NM(156), SITE(117669), t178850, uint32_t(2)); }); }); Value C4_79085 = ({ const Value t178851 = self; ({ const Value t178852[] = {get(({ const Value t178853 = self; ({ const Value t178854[] = {get(i_79076, NM(90), SITE(117670)), ({ const Value t178855 = self; ({ const Value t178856[] = {p0_79084, get(i_79076, NM(373), SITE(117671))}; invoke(t178855, NM(2920), SITE(117672), t178856, uint32_t(2)); }); }), F6_79081, sg_79080}; invoke(t178853, NM(1670), SITE(117673), t178854, uint32_t(4)); }); }), NM(110), SITE(117674))}; invoke(t178851, NM(253), SITE(117675), t178852, uint32_t(1)); }); });
Value land_79087 = Value(function(w13281, "land", 2, {out8_79077, sg_79080, self}, 2)); Value pt_79088 = Value(function(w13282, "pt", 3, {out8_79077, self}, 2)); Value W8_79089 = Value(function(w13283, "W8", 2, {}, 2));
double n3_79091 = 6.0; double near13_79092 = (num(get(i_79076, NM(90), SITE(117676))) - 1.6); Value far6_79093 = add(get(i_79076, NM(90), SITE(117677)), Value(7.0));
{ double e_79119 = 0.0;
for (; (e_79119 < n3_79091); (e_79119 = (e_79119 + 1.0))) {
{
Value a2_79120 = ({ const Value t178858[] = {Value(x02_79082), x12_79083, Value((e_79119 / n3_79091))}; call(G.mix_26, undefined, t178858, uint32_t(3)); }); Value b_79121 = ({ const Value t178859[] = {Value(x02_79082), x12_79083, Value(((e_79119 + 1.0) / n3_79091))}; call(G.mix_26, undefined, t178859, uint32_t(3)); });
(void)({ Value t178860 = listed({Value(near13_79092), a2_79120, F6_79081}); Value t178861 = listed({Value(near13_79092), b_79121, F6_79081}); Value t178862 = listed({far6_79093, b_79121, F6_79081}); f13284(t178860, t178861, t178862, listed({far6_79093, a2_79120, F6_79081}), 1.03, L2_79079, pt_79088, C4_79085, W8_79089); });
(void)({ Value t178863 = f13286(Value(near13_79092), a2_79120, (-1.0), Value(0.0), F6_79081, land_79087); Value t178864 = f13286(Value(near13_79092), b_79121, (-1.0), Value(0.0), F6_79081, land_79087); Value t178865 = listed({Value(near13_79092), b_79121, F6_79081}); f13284(t178863, t178864, t178865, listed({Value(near13_79092), a2_79120, F6_79081}), 0.9, L2_79079, pt_79088, C4_79085, W8_79089); });
}
} }
for (Walk t178866(listed({listed({Value(x02_79082), Value((-1.0))}), listed({x12_79083, Value(1.0)})})); t178866.next();) { const Value t178867 = listOf(t178866.now()); Value x_79122 = element(t178867, 0.0); Value d_79123 = element(t178867, 1.0);
{
Value a2_79124 = f13286(Value(near13_79092), x_79122, 0.0, d_79123, F6_79081, land_79087); Value b_79125 = f13286(far6_79093, x_79122, 0.0, d_79123, F6_79081, land_79087);
(void)({ Value t178868 = listed({far6_79093, x_79122, F6_79081}); Value t178869 = listed({Value(near13_79092), x_79122, F6_79081}); f13284(a2_79124, b_79125, t178868, t178869, (less(d_79123, Value(0.0), 0) ? 0.84 : 0.98), L2_79079, pt_79088, C4_79085, W8_79089); });
Value q2_79126 = f13286(Value(near13_79092), x_79122, (-1.0), Value(0.0), F6_79081, land_79087);
(void)({ Value t178870 = listed({Value(near13_79092), x_79122, F6_79081}); f13284(q2_79126, a2_79124, t178870, listed({Value(near13_79092), x_79122, F6_79081}), 0.88, L2_79079, pt_79088, C4_79085, W8_79089); });
}
}
(void)({ const Value t178874 = ({ const Value t178871 = get(self, NM(286), SITE(117678)); ({ const Value t178872[] = {TX(1745), ({ const Value t178873 = L2_79079; invoke(t178873, NM(607), SITE(117679), nullptr, uint32_t(0)); })}; invoke(t178871, NM(1694), SITE(117680), t178872, uint32_t(2)); }); }); set(i_79076, NM(221), t178874, SITE(117681)); t178874; });
return undefined;
}
// throws 105609
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79176 = c[0]; Value put5_79177 = c[1]; Value half5_79178 = c[2]; Value lean5_79179 = c[3]; Value deep4_79180 = c[4]; Value u_79181 = c[5]; 
Value c2_79182 = get(i_79176, NM(1690), SITE(117770)); Value T4_79183 = ({ Value t178988; t178988 = ({ const Value t178989 = get(c2_79182, NM(317), SITE(117771)); if (t178989.none()) goto L178987; get(t178989, NM(383), SITE(117772)); }); L178987: t178988; });
if (truthy(({ const bool t178990 = !truthy(T4_79183); t178990 ? Value(t178990) : get(self, NM(299), SITE(117773)); }))) {
return undefined;
}
Value V3_79184 = Value(array()); Value h4_79185 = get(T4_79183, NM(167), SITE(117774)); double n3_79186 = std::ceil((num(half5_79178) / 10.0)); double low9_79187 = Jmax(0.0, num(get(c2_79182, NM(611), SITE(117775)))); double v0_79188 = (less(get(c2_79182, NM(611), SITE(117779)), Value(0.0), 0) ? ({ Value t178992 = get(c2_79182, NM(612), SITE(117776)); (num(t178992) / ({ Value t178991 = get(c2_79182, NM(612), SITE(117777)); (num(t178991) - num(get(c2_79182, NM(611), SITE(117778)))); })); }) : 1.0);
{ double e_79191 = 0.0;
for (; (e_79191 < n3_79186); (e_79191 = (e_79191 + 1.0))) {
{
double a3_79192 = ({ double t178995 = (-num(half5_79178)); (t178995 + (({ double t178994 = (2.0 * num(half5_79178)); (t178994 * e_79191); }) / n3_79186)); }); double b_79193 = (a3_79192 + ((2.0 * num(half5_79178)) / n3_79186));
if ((less(({ const Value t178996[] = {Value(a3_79192)}; call(u_79181, undefined, t178996, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t178997[] = {Value(b_79193)}; call(u_79181, undefined, t178997, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t178998(listed({listed({Value(a3_79192), Value(v0_79188)}), listed({Value(b_79193), Value(v0_79188)}), listed({Value(b_79193), Value(0.0)}), listed({Value(a3_79192), Value(v0_79188)}), listed({Value(b_79193), Value(0.0)}), listed({Value(a3_79192), Value(0.0)})})); t178998.next();) { const Value t178999 = listOf(t178998.now()); Value x_79194 = element(t178999, 0.0); Value v_79195 = element(t178999, 1.0);
(void)({ const Value t179000 = V3_79184; ({ Arr* t179001 = array(6); spread(t179001, ({ const Value t179002[] = {x_79194, Value(0.0)}; call(put5_79177, undefined, t179002, uint32_t(2)); })); t179001->push(({ const Value t179003[] = {x_79194}; call(u_79181, undefined, t179003, uint32_t(1)); })); t179001->push(v_79195); t179001->push(Value(0.0)); t179001->push((truthy(v_79195) ? Value(low9_79187) : get(c2_79182, NM(612), SITE(117780)))); spread(t179001, lean5_79179); const Value t179001r = invoke(t179000, NM(5), SITE(117781), t179001->a, uint32_t(t179001->n)); keep(t179001); t179001r; }); });
}
}
} }
for (Walk t179004(get(T4_79183, NM(320), SITE(117782))); t179004.next();) { const Value t179005 = listOf(t179004.now()); Value m3_79196 = element(t179005, 0.0); Value H6_79197 = element(t179005, 1.0);
{
if (less(Value(std::fabs(num(m3_79196))), half5_79178, 1)) {
continue;
}
Value q2_79198 = ({ const Value t179006[] = {m3_79196, Value(0.0)}; call(put5_79177, undefined, t179006, uint32_t(2)); }); double a3_79199 = ({ Value t179007 = get(c2_79182, NM(304), SITE(117783)); Jmax(num(t179007), (num(m3_79196) - 3.0)); }); double b_79200 = ({ Value t179008 = get(c2_79182, NM(610), SITE(117784)); Jmin(num(t179008), num(add(m3_79196, Value(3.0)))); }); double vt_79201 = Jmax(0.0, ({ double t179010 = ((num(get(c2_79182, NM(612), SITE(117785))) - num(H6_79197)) - 1.0); (t179010 / ({ Value t179009 = get(c2_79182, NM(612), SITE(117786)); (num(t179009) - num(get(c2_79182, NM(611), SITE(117787)))); })); })); double ht_79202 = ({ Value t179012 = get(c2_79182, NM(612), SITE(117788)); (num(t179012) - (vt_79201 * ({ Value t179011 = get(c2_79182, NM(612), SITE(117789)); (num(t179011) - num(get(c2_79182, NM(611), SITE(117790)))); }))); });
for (Walk t179013(listed({listed({Value(a3_79199), Value(1.0)}), listed({Value(b_79200), Value(1.0)}), listed({Value(b_79200), Value(0.0)}), listed({Value(a3_79199), Value(1.0)}), listed({Value(b_79200), Value(0.0)}), listed({Value(a3_79199), Value(0.0)})})); t179013.next();) { const Value t179014 = listOf(t179013.now()); Value x_79203 = element(t179014, 0.0); Value v_79204 = element(t179014, 1.0);
(void)({ const Value t179015 = V3_79184; ({ Arr* t179016 = array(6); spread(t179016, q2_79198); t179016->push(({ const Value t179017[] = {x_79203}; call(u_79181, undefined, t179017, uint32_t(1)); })); t179016->push(Value((truthy(v_79204) ? v0_79188 : vt_79201))); t179016->push(Value((num(x_79203) - num(m3_79196)))); t179016->push(Value((truthy(v_79204) ? low9_79187 : ht_79202))); spread(t179016, lean5_79179); const Value t179016r = invoke(t179015, NM(5), SITE(117791), t179016->a, uint32_t(t179016->n)); keep(t179016); t179016r; }); });
}
}
}

double a2_79190 = 0.0;
{ double e_79211 = 1.0;
for (; ({ double t179019 = e_79211; less(Value(t179019), lengthOf(h4_79185, SITE(117792)), 2); }); (e_79211 = (e_79211 + 1.0))) {
{
if (((({ double t179020 = e_79211; less(Value(t179020), lengthOf(h4_79185, SITE(117793)), 0); }) && (std::fabs(({ Value t179021 = element(h4_79185, e_79211); (num(t179021) - num(element(h4_79185, a2_79190))); })) < 0.5)) && (({ double t179022 = e_79211; (t179022 - a2_79190); }) < 12.0))) {
continue;
}
double m0_79212 = ({ double t179025 = (-num(half5_79178)); Jmax(t179025, num(({ Value t179024 = get(T4_79183, NM(304), SITE(117794)); add(t179024, Value(({ double t179023 = a2_79190; (t179023 * num(get(T4_79183, NM(376), SITE(117795)))); }))); }))); }); double m1_79213 = Jmin(num(half5_79178), num(({ Value t179027 = get(T4_79183, NM(304), SITE(117796)); add(t179027, Value(({ double t179026 = e_79211; (t179026 * num(get(T4_79183, NM(376), SITE(117797)))); }))); }))); Value H6_79214 = element(h4_79185, a2_79190);
if ((less(H6_79214, Value(2.4), 1) && (m1_79213 > m0_79212))) {
{
(void)({ Value t179030 = ({ const Value t179028[] = {Value(m0_79212), Value(0.0)}; call(put5_79177, undefined, t179028, uint32_t(2)); }); f13295(t179030, ({ const Value t179029[] = {Value(m1_79213), Value(0.0)}; call(put5_79177, undefined, t179029, uint32_t(2)); }), H6_79214, H6_79214, V3_79184, lean5_79179); });
for (Walk t179031(listed({listed({Value(m0_79212), element(h4_79185, (a2_79190 - 1.0))}), listed({Value(m1_79213), element(h4_79185, e_79211)})})); t179031.next();) { const Value t179032 = listOf(t179031.now()); Value m3_79215 = element(t179032, 0.0); Value near13_79216 = element(t179032, 1.0);
if (!less(near13_79216, Value((num(H6_79214) - 1.5)), 1)) {
(void)({ Value t179035 = ({ const Value t179033[] = {m3_79215, Value(0.0)}; call(put5_79177, undefined, t179033, uint32_t(2)); }); f13295(t179035, ({ const Value t179034[] = {m3_79215, deep4_79180}; call(put5_79177, undefined, t179034, uint32_t(2)); }), H6_79214, H6_79214, V3_79184, lean5_79179); });
}
}
}
}
(void)(a2_79190 = e_79211);
}
} }
if (truthy(lengthOf(V3_79184, SITE(117798)))) {
(void)({ const Value t179039 = ({ const Value t179036 = get(self, NM(286), SITE(117799)); ({ const Value t179037[] = {TX(1344), ({ const Value t179038[] = {V3_79184}; construct(global(NM(490), SITE(117800)), t179038, uint32_t(1)); })}; invoke(t179036, NM(1694), SITE(117801), t179037, uint32_t(2)); }); }); set(i_79176, NM(1016), t179039, SITE(117802)); t179039; });
}
return undefined;
}
// pt 105659
Value f13302(Value p_79276, Value y_79277, Value out8_79254, Value i_79253, Value off3_79260) { 
return listed({({ Value t179143 = get(p_79276, NM(0), SITE(117920)); add(t179143, Value(({ Value t179142 = get(p_79276, NM(110), SITE(117921)); (num(t179142) * num(f13300(p_79276, i_79253, off3_79260))); }))); }), add(Value(({ Value t179144 = get(p_79276, NM(186), SITE(117922)); (num(t179144) - num(get(out8_79254, NM(33), SITE(117923)))); })), y_79277), ({ Value t179146 = get(p_79276, NM(88), SITE(117924)); add(t179146, Value(({ Value t179145 = get(p_79276, NM(97), SITE(117925)); (num(t179145) * num(f13300(p_79276, i_79253, off3_79260))); }))); })});
}
// function 105720
Value w13314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_79338 = c[0]; 
return ({ const Value t179207 = self; ({ const Value t179208[] = {k_79338}; invoke(t179207, NM(3011), SITE(117969), t179208, uint32_t(1)); }); });
}
// constructor 106199
Value w13353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79533 = c[0]; Value t179894 = c[1]; if (t179894.undef()) t179894 = Value(object()); Value o_79534 = t179894; 
(void)({ const Value t179895 = c2_79533; set(self, NM(110), t179895, SITE(118738)); t179895; });
(void)({ const Value t179896 = o_79534; set(self, NM(94), t179896, SITE(118739)); t179896; });
(void)({ const bool t179897 = false; set(self, NM(1147), Value(t179897), SITE(118740)); t179897; });
(void)({ const Value t179898 = null; set(self, NM(115), t179898, SITE(118741)); t179898; });
Value b_79535 = ({ const Value t179899 = get(o_79534, NM(32), SITE(118742)); truthy(t179899) ? t179899 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t179906 = ({ Obj* t179900 = object(7); copyInto(t179900, G.INKS_3396); t179900->put(NM(32), b_79535); t179900->put(NM(1037), ({ const Value t179901 = get(o_79534, NM(1037), SITE(118743)); truthy(t179901) ? t179901 : get(G.INKS_3396, NM(3044), SITE(118744)); })); t179900->put(NM(109), ({ const Value t179902[] = {b_79535, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc9_3395, undefined, t179902, uint32_t(3)); })); t179900->put(NM(189), ({ const Value t179903[] = {b_79535, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc9_3395, undefined, t179903, uint32_t(3)); })); t179900->put(NM(241), ({ const Value t179904[] = {b_79535, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc9_3395, undefined, t179904, uint32_t(3)); })); t179900->put(NM(205), ({ const Value t179905[] = {b_79535, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc9_3395, undefined, t179905, uint32_t(3)); })); Value{t179900}; }); set(self, NM(117), t179906, SITE(118745)); t179906; });
(void)({ const Value t179908 = ({ const Value t179907 = TX(72); set(c2_79533, NM(139), t179907, SITE(118746)); t179907; }); set(c2_79533, NM(138), t179908, SITE(118747)); t179908; });
return self;
}
// sheet5 106550
Value w13380(const Call& c) { (void)c;     Value w_79642 = c[0]; Value h4_79643 = c[1]; 
Value k_79644 = ({ const Value t180099 = global(NM(31), SITE(118846)); ({ const Value t180100[] = {TX(310)}; invoke(t180099, NM(604), SITE(118847), t180100, uint32_t(1)); }); });
(void)({ const Value t180101 = w_79642; set(k_79644, NM(51), t180101, SITE(118848)); t180101; });
(void)({ const Value t180102 = h4_79643; set(k_79644, NM(344), t180102, SITE(118849)); t180102; });
return ({ const Value t180103 = k_79644; ({ const Value t180104[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t180103, NM(605), SITE(118850), t180104, uint32_t(2)); }); });
}
// below 107446
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79761 = c[0]; Value w_79762 = c[1]; Value y_79763 = c[2]; Value t180281 = c[3]; if (t180281.undef()) t180281 = Value(12.0); Value h4_79764 = t180281; 
(void)({ const Value t180282 = P14_79761; ({ const Value t180283[] = {({ const Value t180284[] = {Value((-num(w_79762))), y_79763, w_79762, add(add(y_79763, h4_79764), Value(14.0)), Value(3.0)}; call(G.bx_3413, undefined, t180284, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t180282, NM(166), SITE(118912), t180283, uint32_t(2)); }); });
return undefined;
}
// put3 107566
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value o_79800 = c[0]; 
return ({ const Value t180332 = global(NM(2), SITE(118925)); ({ const Value t180333[] = {G.KINDS7_3439, o_79800}; invoke(t180332, NM(406), SITE(118926), t180333, uint32_t(2)); }); });
}
// nose 109168
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80071 = c[0]; 
Value v_80072 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4330(P14_80071, v_80072, TX(32), made(SHAPE(639), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t182079 = P14_80071; ({ const Value t182080[] = {TX(8436), Value(2.4), TX(1414), Value(1.0)}; invoke(t182079, NM(168), SITE(119417), t182080, uint32_t(4)); }); });
(void)({ const Value t182081[] = {P14_80071, Value(131.0), Value(108.0)}; call(G.wipe2_3430, undefined, t182081, uint32_t(3)); });
(void)({ const Value t182082 = P14_80071; ({ const Value t182083[] = {({ const Value t182084[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t182084, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182082, NM(166), SITE(119418), t182083, uint32_t(2)); }); });
(void)({ const Value t182085 = P14_80071; ({ const Value t182086[] = {({ const Value t182087[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3413, undefined, t182087, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t182085, NM(166), SITE(119419), t182086, uint32_t(3)); }); });
for (Walk t182088(listed({Value(80.0), Value(102.0)})); t182088.next();) { Value x_80073 = t182088.now();
{
(void)({ const Value t182089 = P14_80071; ({ const Value t182090[] = {TX(173), ({ const Value t182091[] = {x_80073, Value(86.0), Value(8.6)}; call(G.ov_3414, undefined, t182091, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t182089, NM(225), SITE(119420), t182090, uint32_t(3)); }); });
(void)({ const Value t182092 = P14_80071; ({ const Value t182093[] = {({ const Value t182094[] = {x_80073, Value(86.0), Value(9.4)}; call(G.ov_3414, undefined, t182094, uint32_t(3)); }), Value(1.6), TX(1413), Value(0.9)}; invoke(t182092, NM(1753), SITE(119421), t182093, uint32_t(4)); }); });
}
}
(void)({ const Value t182095 = P14_80071; ({ const Value t182096[] = {TX(1838), ({ const Value t182097[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3413, undefined, t182097, uint32_t(5)); })}; invoke(t182095, NM(225), SITE(119422), t182096, uint32_t(2)); }); });
(void)({ const Value t182098 = P14_80071; ({ const Value t182099[] = {({ const Value t182100[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3413, undefined, t182100, uint32_t(5)); }), TX(1414), Value(0.1)}; invoke(t182098, NM(76), SITE(119423), t182099, uint32_t(3)); }); });
(void)({ const Value t182101[] = {P14_80071, ({ const Value t182102[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3413, undefined, t182102, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3438, undefined, t182101, uint32_t(4)); });
(void)({ const Value t182103[] = {P14_80071, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3437, undefined, t182103, uint32_t(6)); });
(void)({ const Value t182104[] = {P14_80071, Value(38.0), Value(62.0), TX(2434), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6159, undefined, t182104, uint32_t(7)); });
(void)({ const Value t182105 = P14_80071; ({ const Value t182106[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t182105, NM(547), SITE(119424), t182106, uint32_t(4)); }); });
(void)({ const Value t182107 = P14_80071; ({ const Value t182108[] = {({ const Value t182109[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3413, undefined, t182109, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t182107, NM(166), SITE(119425), t182108, uint32_t(2)); }); });
(void)({ const Value t182110 = P14_80071; ({ const Value t182111[] = {({ const Value t182112[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3413, undefined, t182112, uint32_t(5)); }), TX(1416)}; invoke(t182110, NM(76), SITE(119426), t182111, uint32_t(2)); }); });
return undefined;
}
// head4 111028
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80429 = c[0]; Value y_80430 = c[1]; Value front6_80431 = c[2]; Value skin3_80432 = c[3]; Value top2_80433 = c[4]; Value brim_80434 = c[5]; 
(void)({ const Value t183956 = P14_80429; ({ const Value t183957[] = {({ const Value t183958[] = {Value((-5.0)), Value((num(y_80430) - 17.0)), Value(5.0), Value((num(y_80430) - 7.0)), Value(2.0)}; call(G.bx_3413, undefined, t183958, uint32_t(5)); }), skin3_80432}; invoke(t183956, NM(166), SITE(119987), t183957, uint32_t(2)); }); });
(void)({ const Value t183959 = P14_80429; ({ const Value t183960[] = {({ const Value t183961[] = {Value(0.0), y_80430, Value(8.2), Value(10.6)}; call(G.ov_3414, undefined, t183961, uint32_t(4)); }), (truthy(front6_80431) ? skin3_80432 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t183959, NM(166), SITE(119988), t183960, uint32_t(2)); }); });
if (truthy(front6_80431)) {
(void)({ const Value t183962 = P14_80429; ({ const Value t183963[] = {({ const Value t183964[] = {Value(0.0), y_80430, Value(8.2), Value(10.6)}; call(G.ov_3414, undefined, t183964, uint32_t(4)); }), Value((num(y_80430) - 11.0)), add(y_80430, Value(11.0)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t183962, NM(201), SITE(119989), t183963, uint32_t(4)); }); });
}
Value d_80435 = glue({TX(8537), Value((num(y_80430) - (truthy(front6_80431) ? (-2.0) : 3.0))), TX(8538), add(y_80430, Value(15.0)), TX(8539), add(y_80430, Value(15.0)), TX(8540), Value((num(y_80430) - (truthy(front6_80431) ? (-2.0) : 3.0))), TX(2444), add(y_80430, Value((truthy(front6_80431) ? 4.0 : (-4.4)))), TX(8541), Value((num(y_80430) - (truthy(front6_80431) ? (-2.0) : 3.0))), TX(2427)});
(void)({ const Value t183965 = P14_80429; ({ const Value t183966[] = {d_80435, top2_80433}; invoke(t183965, NM(166), SITE(119990), t183966, uint32_t(2)); }); });
(void)({ const Value t183967 = P14_80429; ({ const Value t183968[] = {d_80435, Value((num(y_80430) - 4.0)), add(y_80430, Value(14.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t183967, NM(201), SITE(119991), t183968, uint32_t(4)); }); });
(void)({ const Value t183969 = P14_80429; ({ const Value t183970[] = {d_80435, Value(0.4), TX(1414), Value(0.6)}; invoke(t183969, NM(168), SITE(119992), t183970, uint32_t(4)); }); });
if (truthy(brim_80434)) {
(void)({ const Value t183971 = P14_80429; ({ const Value t183972[] = {({ const Value t183973[] = {Value(0.0), add(y_80430, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3414, undefined, t183973, uint32_t(4)); }), top2_80433}; invoke(t183971, NM(166), SITE(119993), t183972, uint32_t(2)); }); });
}
return undefined;
}
// rear 111113
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80449 = c[0]; 
(void)({ const Value t184083[] = {P14_80449, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3523, undefined, t184083, uint32_t(4)); });
(void)({ const Value t184084[] = {P14_80449, Value(42.0), Value(124.0)}; call(G.mirrorglass_3524, undefined, t184084, uint32_t(3)); });
(void)({ const Value t184085 = P14_80449; ({ const Value t184086[] = {({ const Value t184087[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3415, undefined, t184087, uint32_t(5)); }), G.SKY3_3423, Value(0.45)}; invoke(t184085, NM(166), SITE(120036), t184086, uint32_t(3)); }); });
(void)({ const Value t184088 = P14_80449; ({ const Value t184089[] = {({ const Value t184090[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3415, undefined, t184090, uint32_t(5)); }), Value(0.7), TX(2434), Value(0.7)}; invoke(t184088, NM(168), SITE(120037), t184089, uint32_t(4)); }); });
(void)({ const Value t184091[] = {P14_80449, Value(33.0), Value(18.0)}; call(G.tyre_3514, undefined, t184091, uint32_t(3)); });
(void)({ const Value t184092[] = {P14_80449, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184092, uint32_t(5)); });
(void)({ const Value t184093[] = {P14_80449, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184093, uint32_t(5)); });
(void)({ const Value t184094[] = {P14_80449, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184094, uint32_t(6)); });
Value c2_80450 = ({ const Value t184095[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3413, undefined, t184095, uint32_t(5)); });
(void)({ const Value t184096 = P14_80449; ({ const Value t184097[] = {c2_80450, TX(2479)}; invoke(t184096, NM(76), SITE(120038), t184097, uint32_t(2)); }); });
(void)({ const Value t184098 = P14_80449; ({ const Value t184099[] = {c2_80450, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184098, NM(1754), SITE(120039), t184099, uint32_t(4)); }); });
(void)({ const Value t184100 = P14_80449; ({ const Value t184101[] = {c2_80450, Value(0.6), TX(1414), Value(0.8)}; invoke(t184100, NM(1753), SITE(120040), t184101, uint32_t(4)); }); });
(void)({ const Value t184102 = P14_80449; ({ const Value t184103[] = {TX(8552), Value(0.7), TX(1414), Value(0.7)}; invoke(t184102, NM(1753), SITE(120041), t184103, uint32_t(4)); }); });
(void)({ const Value t184104 = P14_80449; ({ const Value t184105[] = {({ const Value t184106[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3413, undefined, t184106, uint32_t(5)); }), TX(2434)}; invoke(t184104, NM(76), SITE(120042), t184105, uint32_t(2)); }); });
(void)({ const Value t184107 = P14_80449; ({ const Value t184108[] = {({ const Value t184109[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t184109, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t184107, NM(76), SITE(120043), t184108, uint32_t(3)); }); });
Value t_80451 = ({ const Value t184110[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3413, undefined, t184110, uint32_t(5)); });
(void)({ const Value t184111 = P14_80449; ({ const Value t184112[] = {t_80451, TX(2479)}; invoke(t184111, NM(166), SITE(120044), t184112, uint32_t(2)); }); });
(void)({ const Value t184113 = P14_80449; ({ const Value t184114[] = {t_80451, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.32)})})}; invoke(t184113, NM(201), SITE(120045), t184114, uint32_t(4)); }); });
(void)({ const Value t184115 = P14_80449; ({ const Value t184116[] = {t_80451, Value(0.6), TX(1414), Value(0.8)}; invoke(t184115, NM(168), SITE(120046), t184116, uint32_t(4)); }); });
(void)({ const Value t184117 = P14_80449; ({ const Value t184118[] = {TX(8553), Value(0.8), TX(1414), Value(0.7)}; invoke(t184117, NM(168), SITE(120047), t184118, uint32_t(4)); }); });
(void)({ const Value t184119 = P14_80449; ({ const Value t184120[] = {({ const Value t184121[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3413, undefined, t184121, uint32_t(5)); }), TX(2434)}; invoke(t184119, NM(166), SITE(120048), t184120, uint32_t(2)); }); });
(void)({ const Value t184122 = P14_80449; ({ const Value t184123[] = {({ const Value t184124[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3413, undefined, t184124, uint32_t(5)); }), TX(22), Value(0.8)}; invoke(t184122, NM(166), SITE(120049), t184123, uint32_t(3)); }); });
Value s2_80452 = ({ const Value t184125[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3412, undefined, t184125, uint32_t(4)); });
(void)({ const Value t184126 = P14_80449; ({ const Value t184127[] = {s2_80452, TX(1436)}; invoke(t184126, NM(166), SITE(120050), t184127, uint32_t(2)); }); });
(void)({ const Value t184128 = P14_80449; ({ const Value t184129[] = {s2_80452, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), G.SH_3421, Value(0.0)})})}; invoke(t184128, NM(201), SITE(120051), t184129, uint32_t(4)); }); });
(void)({ const Value t184130 = P14_80449; ({ const Value t184131[] = {TX(23), ({ const Value t184132[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3413, undefined, t184132, uint32_t(5)); })}; invoke(t184130, NM(225), SITE(120052), t184131, uint32_t(2)); }); });
(void)({ const Value t184133 = P14_80449; ({ const Value t184134[] = {TX(1838), ({ const Value t184135[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3414, undefined, t184135, uint32_t(4)); })}; invoke(t184133, NM(225), SITE(120053), t184134, uint32_t(2)); }); });
(void)({ const Value t184136 = P14_80449; ({ const Value t184137[] = {({ const Value t184138[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3412, undefined, t184138, uint32_t(4)); }), TX(2434)}; invoke(t184136, NM(166), SITE(120054), t184137, uint32_t(2)); }); });
(void)({ const Value t184139 = P14_80449; ({ const Value t184140[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t184139, NM(547), SITE(120055), t184140, uint32_t(4)); }); });
(void)({ const Value t184141 = P14_80449; ({ const Value t184142[] = {({ const Value t184143[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3414, undefined, t184143, uint32_t(4)); }), TX(2447)}; invoke(t184141, NM(166), SITE(120056), t184142, uint32_t(2)); }); });
(void)({ const Value t184144 = P14_80449; ({ const Value t184145[] = {({ const Value t184146[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3414, undefined, t184146, uint32_t(4)); }), TX(1414)}; invoke(t184144, NM(166), SITE(120057), t184145, uint32_t(2)); }); });
(void)({ const Value t184147[] = {P14_80449, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1436)}; call(G.lid2_3520, undefined, t184147, uint32_t(5)); });
return undefined;
}
// lid 111969
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80599 = c[0]; 
(void)f4363(P14_80599);
(void)({ const Value t185137 = P14_80599; ({ const Value t185138[] = {({ const Value t185139[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3413, undefined, t185139, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185137, NM(166), SITE(120385), t185138, uint32_t(3)); }); });
return undefined;
}
// function 113295
Value w13824(const Call& c) { (void)c;   const Value k_80907 = c.fn->held_()[0];  Value t_80909 = c[0]; 
const Value t187613 = listOf(({ const Value t187611 = ({ const Value t187609 = t_80909; ({ const Value t187610[] = {TX(25)}; invoke(t187609, NM(45), SITE(121198), t187610, uint32_t(1)); }); }); ({ const Value t187612[] = {global(NM(1024), SITE(121199))}; invoke(t187611, NM(41), SITE(121200), t187612, uint32_t(1)); }); })); Value a2_80910 = element(t187613, 0.0); Value b_80911 = element(t187613, 1.0);
return glue({Value((num(a2_80910) * num(k_80907))), TX(25), b_80911});
}
// vent5 114417
Value f13856(double x_81199, double y_81200, double r_81201, Value P14_81190) { Globals& G = *now_; 
(void)({ const Value t189881 = P14_81190; ({ const Value t189882[] = {({ const Value t189883[] = {Value(x_81199), Value(y_81200), Value((r_81201 + 1.2))}; call(G.ring3_3545, undefined, t189883, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t189881, NM(166), SITE(122005), t189882, uint32_t(2)); }); });
(void)({ const Value t189884 = P14_81190; ({ const Value t189885[] = {({ const Value t189886[] = {Value(x_81199), Value(y_81200), Value((r_81201 + 0.9))}; call(G.ring3_3545, undefined, t189886, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t189884, NM(168), SITE(122006), t189885, uint32_t(4)); }); });
(void)({ const Value t189887 = P14_81190; ({ const Value t189888[] = {({ const Value t189889[] = {Value(x_81199), Value(y_81200), Value((r_81201 + 0.1))}; call(G.ring3_3545, undefined, t189889, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t189887, NM(166), SITE(122007), t189888, uint32_t(2)); }); });
(void)({ const Value t189890 = P14_81190; ({ const Value t189891[] = {({ const Value t189892[] = {Value(x_81199), Value(y_81200), Value((r_81201 - 0.7))}; call(G.ring3_3545, undefined, t189892, uint32_t(3)); }), TX(2466)}; invoke(t189890, NM(166), SITE(122008), t189891, uint32_t(2)); }); });
(void)({ const Value t189893 = P14_81190; ({ const Value t189894[] = {({ const Value t189895[] = {Value(x_81199), Value(y_81200), Value((r_81201 - 1.4))}; call(G.ring3_3545, undefined, t189895, uint32_t(3)); }), TX(1414)}; invoke(t189893, NM(166), SITE(122009), t189894, uint32_t(2)); }); });
{ double q2_81202 = 0.0;
for (; (q2_81202 < 5.0); (q2_81202 = (q2_81202 + 1.0))) {
{
double a2_81203 = (((q2_81202 * M_PI) * 0.4) + 0.3);
(void)({ const Value t189897 = P14_81190; ({ const Value t189898[] = {glue({TX(1625), Value(x_81199), TX(25), Value(y_81200), TX(2426), Value((x_81199 + (std::cos(a2_81203) * (r_81201 - 1.6)))), TX(25), Value((y_81200 + (std::sin(a2_81203) * (r_81201 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t189897, NM(168), SITE(122010), t189898, uint32_t(4)); }); });
}
} }
return undefined;
}
// ring5 116264
Value f13949(Value x_81663, double y_81664, double r_81665, Value a2_81666, Value P14_81655) { Globals& G = *now_; 
(void)({ const Value t193653 = P14_81655; ({ const Value t193654[] = {({ const Value t193655[] = {x_81663, Value(y_81664), Value(r_81665)}; call(G.ov2_3571, undefined, t193655, uint32_t(3)); }), TX(1413)}; invoke(t193653, NM(166), SITE(123257), t193654, uint32_t(2)); }); });
(void)({ const Value t193656 = P14_81655; ({ const Value t193657[] = {({ const Value t193658[] = {x_81663, Value(y_81664), Value(r_81665)}; call(G.ov2_3571, undefined, t193658, uint32_t(3)); }), Value((y_81664 - r_81665)), Value((y_81664 + r_81665)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193656, NM(201), SITE(123258), t193657, uint32_t(4)); }); });
(void)({ const Value t193659 = P14_81655; ({ const Value t193660[] = {({ const Value t193661[] = {x_81663, Value(y_81664), Value((r_81665 * 0.82))}; call(G.ov2_3571, undefined, t193661, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t193659, NM(166), SITE(123259), t193660, uint32_t(2)); }); });
return undefined;
}
// draw 117645
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81978 = c[0]; 
Value o_81979 = TX(10691);
(void)({ const Value t195974 = P14_81978; ({ const Value t195975[] = {o_81979, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t195974, NM(168), SITE(124107), t195975, uint32_t(4)); }); });
(void)({ const Value t195976 = P14_81978; ({ const Value t195977[] = {TX(10692), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t195976, NM(168), SITE(124108), t195977, uint32_t(4)); }); });
(void)({ const Value t195978 = P14_81978; ({ const Value t195979[] = {TX(10693), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t195978, NM(1753), SITE(124109), t195979, uint32_t(4)); }); });
(void)({ const Value t195980 = P14_81978; ({ const Value t195981[] = {TX(10694), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t195980, NM(1753), SITE(124110), t195981, uint32_t(4)); }); });
(void)({ const Value t195982 = P14_81978; ({ const Value t195983[] = {TX(10695), TX(1414)}; invoke(t195982, NM(76), SITE(124111), t195983, uint32_t(2)); }); });
(void)({ const Value t195984 = P14_81978; ({ const Value t195985[] = {TX(10696), Value(0.7), TX(2466), Value(0.85)}; invoke(t195984, NM(1753), SITE(124112), t195985, uint32_t(4)); }); });
for (Walk t195986(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t195986.next();) { const Value t195987 = listOf(t195986.now()); Value x_81980 = element(t195987, 0.0); Value y_81981 = element(t195987, 1.0);
(void)({ const Value t195988 = P14_81978; ({ const Value t195989[] = {({ const Value t195990[] = {x_81980, y_81981, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3621, undefined, t195990, uint32_t(5)); }), TX(2434)}; invoke(t195988, NM(76), SITE(124113), t195989, uint32_t(2)); }); });
}
(void)({ const Value t195991 = P14_81978; ({ const Value t195992[] = {TX(10697), TX(1414)}; invoke(t195991, NM(166), SITE(124114), t195992, uint32_t(2)); }); });
(void)({ const Value t195993 = P14_81978; ({ const Value t195994[] = {TX(10698), Value(0.9), TX(2466), Value(0.85)}; invoke(t195993, NM(1753), SITE(124115), t195994, uint32_t(4)); }); });
(void)({ const Value t195995 = P14_81978; ({ const Value t195996[] = {({ const Value t195997[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t195997, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t195995, NM(166), SITE(124116), t195996, uint32_t(2)); }); });
(void)({ const Value t195998 = P14_81978; ({ const Value t195999[] = {({ const Value t196000[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t196000, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t195998, NM(201), SITE(124117), t195999, uint32_t(4)); }); });
(void)({ const Value t196001 = P14_81978; ({ const Value t196002[] = {({ const Value t196003[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3620, undefined, t196003, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t196001, NM(168), SITE(124118), t196002, uint32_t(4)); }); });
(void)({ const Value t196004 = P14_81978; ({ const Value t196005[] = {({ const Value t196006[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3620, undefined, t196006, uint32_t(3)); }), TX(2466), Value(0.85)}; invoke(t196004, NM(166), SITE(124119), t196005, uint32_t(3)); }); });
(void)({ const Value t196007 = P14_81978; ({ const Value t196008[] = {({ const Value t196009[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3620, undefined, t196009, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t196007, NM(166), SITE(124120), t196008, uint32_t(2)); }); });
return undefined;
}
// front 118037
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82059 = c[0]; 
Value D9_82060 = ({ const Value t196650[] = {G.F22_3641}; call(G.sym_3618, undefined, t196650, uint32_t(1)); }); Value R3_82061 = ({ const Value t196651[] = {TX(10833)}; call(G.sym_3618, undefined, t196651, uint32_t(1)); });
(void)({ const Value t196652 = P14_82059; ({ const Value t196653[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t196652, NM(518), SITE(124374), t196653, uint32_t(3)); }); });
(void)({ const Value t196654[] = {P14_82059, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t196654, uint32_t(4)); });
(void)({ const Value t196655 = P14_82059; ({ const Value t196656[] = {D9_82060}; invoke(t196655, NM(166), SITE(124375), t196656, uint32_t(1)); }); });
(void)({ const Value t196657[] = {P14_82059, D9_82060, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3622, undefined, t196657, uint32_t(5)); });
(void)({ const Value t196658[] = {P14_82059, D9_82060, Value(88.0), Value(104.0), Value(126.0), TX(1345), Value(0.2)}; call(G.band4_3623, undefined, t196658, uint32_t(7)); });
(void)({ const Value t196659 = P14_82059; ({ const Value t196660[] = {R3_82061, TX(2479)}; invoke(t196659, NM(166), SITE(124376), t196660, uint32_t(2)); }); });
(void)({ const Value t196661 = P14_82059; ({ const Value t196662[] = {R3_82061, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196661, NM(201), SITE(124377), t196662, uint32_t(4)); }); });
(void)({ const Value t196663 = P14_82059; ({ const Value t196664[] = {TX(10834), Value(0.8), TX(2429), Value(0.6)}; invoke(t196663, NM(168), SITE(124378), t196664, uint32_t(4)); }); });
Value W8_82062 = TX(10835);
(void)({ const Value t196665[] = {P14_82059, W8_82062, TX(10836), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3625, undefined, t196665, uint32_t(6)); });
(void)({ const Value t196666 = P14_82059; ({ const Value t196667[] = {W8_82062, Value(0.6), TX(2466), Value(0.7)}; invoke(t196666, NM(168), SITE(124379), t196667, uint32_t(4)); }); });
(void)({ const Value t196668 = P14_82059; ({ const Value t196669[] = {W8_82062, Value(0.25), TX(2429), Value(0.4)}; invoke(t196668, NM(168), SITE(124380), t196669, uint32_t(4)); }); });
(void)({ const Value t196670 = P14_82059; ({ const Value t196671[] = {({ const Value t196672[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3621, undefined, t196672, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196670, NM(166), SITE(124381), t196671, uint32_t(3)); }); });
(void)({ const Value t196673 = P14_82059; ({ const Value t196674[] = {TX(10837), Value(0.9), TX(2466), Value(0.95)}; invoke(t196673, NM(168), SITE(124382), t196674, uint32_t(4)); }); });
(void)({ const Value t196675 = P14_82059; ({ const Value t196676[] = {TX(10838), Value(0.9), TX(2466), Value(0.95)}; invoke(t196675, NM(168), SITE(124383), t196676, uint32_t(4)); }); });
for (Walk t196677(listed({Value(11.0), Value(57.0)})); t196677.next();) { Value x_82066 = t196677.now();
(void)({ const Value t196678 = P14_82059; ({ const Value t196679[] = {({ const Value t196680[] = {x_82066, Value(131.6), Value(1.3)}; call(G.ell_3620, undefined, t196680, uint32_t(3)); }), TX(2466)}; invoke(t196678, NM(166), SITE(124384), t196679, uint32_t(2)); }); });
}
(void)({ const Value t196681 = P14_82059; ({ const Value t196682[] = {TX(10839), Value(0.45), TX(2429), Value(0.45)}; invoke(t196681, NM(1753), SITE(124385), t196682, uint32_t(4)); }); });
(void)({ const Value t196683 = P14_82059; ({ const Value t196684[] = {TX(10840), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196683, NM(201), SITE(124386), t196684, uint32_t(4)); }); });
(void)({ const Value t196685 = P14_82059; ({ const Value t196686[] = {TX(10841), Value(0.45), TX(1406), Value(0.6)}; invoke(t196685, NM(168), SITE(124387), t196686, uint32_t(4)); }); });
(void)({ const Value t196687 = P14_82059; ({ const Value t196688[] = {TX(10842), Value(0.4), TX(1406), Value(0.55)}; invoke(t196687, NM(168), SITE(124388), t196688, uint32_t(4)); }); });
Value G15_82063 = TX(10843);
(void)({ const Value t196689 = P14_82059; ({ const Value t196690[] = {G15_82063}; invoke(t196689, NM(166), SITE(124389), t196690, uint32_t(1)); }); });
(void)({ const Value t196691 = P14_82059; ({ const Value t196692[] = {G15_82063, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t196691, NM(201), SITE(124390), t196692, uint32_t(4)); }); });
(void)({ const Value t196693 = P14_82059; ({ const Value t196694[] = {G15_82063, Value(0.8), TX(2466), Value(0.8)}; invoke(t196693, NM(168), SITE(124391), t196694, uint32_t(4)); }); });
(void)({ const Value t196695 = P14_82059; ({ const Value t196696[] = {G15_82063, Value(0.3), TX(2429), Value(0.5)}; invoke(t196695, NM(168), SITE(124392), t196696, uint32_t(4)); }); });
{ double x_82067 = 6.0;
for (; (x_82067 < 58.0); (void)(x_82067 = (x_82067 + 2.3))) {
(void)({ const Value t196698 = P14_82059; ({ const Value t196699[] = {glue({TX(1625), Value(x_82067), TX(10844), Value(x_82067), TX(8446)}), Value(1.2), TX(1414), Value(1.0)}; invoke(t196698, NM(1753), SITE(124393), t196699, uint32_t(4)); }); });
} }
(void)({ const Value t196700 = P14_82059; ({ const Value t196701[] = {({ const Value t196702[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3620, undefined, t196702, uint32_t(3)); }), TX(1406), Value(0.35)}; invoke(t196700, NM(166), SITE(124394), t196701, uint32_t(3)); }); });
(void)({ const Value t196703 = P14_82059; ({ const Value t196704[] = {({ const Value t196705[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3620, undefined, t196705, uint32_t(3)); })}; invoke(t196703, NM(166), SITE(124395), t196704, uint32_t(1)); }); });
(void)({ const Value t196706 = P14_82059; ({ const Value t196707[] = {({ const Value t196708[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3620, undefined, t196708, uint32_t(3)); }), Value(1.6), TX(2466), Value(0.95)}; invoke(t196706, NM(168), SITE(124396), t196707, uint32_t(4)); }); });
(void)({ const Value t196709 = P14_82059; ({ const Value t196710[] = {({ const Value t196711[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3620, undefined, t196711, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t196709, NM(168), SITE(124397), t196710, uint32_t(4)); }); });
(void)({ const Value t196712 = P14_82059; ({ const Value t196713[] = {({ const Value t196714[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3620, undefined, t196714, uint32_t(4)); }), TX(1406), Value(0.5)}; invoke(t196712, NM(76), SITE(124398), t196713, uint32_t(3)); }); });
(void)({ const Value t196715 = P14_82059; ({ const Value t196716[] = {({ const Value t196717[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3620, undefined, t196717, uint32_t(3)); }), TX(1413)}; invoke(t196715, NM(76), SITE(124399), t196716, uint32_t(2)); }); });
(void)({ const Value t196718 = P14_82059; ({ const Value t196719[] = {({ const Value t196720[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3620, undefined, t196720, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196718, NM(1753), SITE(124400), t196719, uint32_t(4)); }); });
(void)({ const Value t196721 = P14_82059; ({ const Value t196722[] = {({ const Value t196723[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3620, undefined, t196723, uint32_t(3)); }), TX(2448)}; invoke(t196721, NM(76), SITE(124401), t196722, uint32_t(2)); }); });
(void)({ const Value t196724 = P14_82059; ({ const Value t196725[] = {TX(173), ({ const Value t196726[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3620, undefined, t196726, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t196724, NM(225), SITE(124402), t196725, uint32_t(3)); }); });
{ double x_82068 = 55.6;
for (; (x_82068 < 70.0); (void)(x_82068 = (x_82068 + 1.9))) {
(void)({ const Value t196728 = P14_82059; ({ const Value t196729[] = {glue({TX(1625), Value(x_82068), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_82068 - 62.4), 2.0))))), TX(2426), Value(x_82068), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_82068 - 62.4), 2.0)))))}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196728, NM(1753), SITE(124403), t196729, uint32_t(4)); }); });
} }
Value V3_82064 = ({ const Value t196730[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3621, undefined, t196730, uint32_t(5)); });
(void)({ const Value t196731 = P14_82059; ({ const Value t196732[] = {V3_82064, TX(2466)}; invoke(t196731, NM(76), SITE(124404), t196732, uint32_t(2)); }); });
(void)({ const Value t196733 = P14_82059; ({ const Value t196734[] = {V3_82064, Value(0.35), TX(2429), Value(0.7)}; invoke(t196733, NM(1753), SITE(124405), t196734, uint32_t(4)); }); });
(void)({ const Value t196735 = P14_82059; ({ const Value t196736[] = {TX(1838), ({ const Value t196737[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3621, undefined, t196737, uint32_t(5)); }), TX(1416)}; invoke(t196735, NM(225), SITE(124406), t196736, uint32_t(3)); }); });
{ double x_82069 = 55.0;
for (; (x_82069 < 72.0); (void)(x_82069 = (x_82069 + 2.0))) {
(void)({ const Value t196739 = P14_82059; ({ const Value t196740[] = {glue({TX(1625), Value(x_82069), TX(10845)}), Value(0.25), TX(2429), Value(0.25)}; invoke(t196739, NM(1753), SITE(124407), t196740, uint32_t(4)); }); });
} }
Value K_82065 = ({ const Value t196741[] = {TX(10846)}; call(G.sym_3618, undefined, t196741, uint32_t(1)); });
(void)({ const Value t196742 = P14_82059; ({ const Value t196743[] = {K_82065, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t196742, NM(166), SITE(124408), t196743, uint32_t(2)); }); });
(void)({ const Value t196744 = P14_82059; ({ const Value t196745[] = {K_82065, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2429), Value(0.6)}), listed({Value(0.25), TX(2429), Value(0.22)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.68), TX(1557), Value(0.5)}), listed({Value(0.82), TX(2429), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196744, NM(201), SITE(124409), t196745, uint32_t(4)); }); });
(void)({ const Value t196746 = P14_82059; ({ const Value t196747[] = {K_82065, Value(0.4), TX(2429), Value(0.7)}; invoke(t196746, NM(168), SITE(124410), t196747, uint32_t(4)); }); });
(void)({ const Value t196748 = P14_82059; ({ const Value t196749[] = {TX(10847), Value(0.4), TX(2429), Value(0.6)}; invoke(t196748, NM(1753), SITE(124411), t196749, uint32_t(4)); }); });
(void)({ const Value t196750 = P14_82059; ({ const Value t196751[] = {({ const Value t196752[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t196752, uint32_t(5)); }), TX(1414)}; invoke(t196750, NM(166), SITE(124412), t196751, uint32_t(2)); }); });
(void)({ const Value t196753 = P14_82059; ({ const Value t196754[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t196753, NM(547), SITE(124413), t196754, uint32_t(4)); }); });
return undefined;
}
// bonnet 118815
Value w14072(const Call& c) { (void)c;     Value P14_82330 = c[0]; 
Value d_82331 = TX(11105);
(void)({ const Value t198027 = P14_82330; ({ const Value t198028[] = {d_82331, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198027, NM(201), SITE(124918), t198028, uint32_t(4)); }); });
(void)({ const Value t198029 = P14_82330; ({ const Value t198030[] = {TX(11106), Value(0.4), TX(2429), Value(0.4)}; invoke(t198029, NM(168), SITE(124919), t198030, uint32_t(4)); }); });
(void)({ const Value t198031 = P14_82330; ({ const Value t198032[] = {TX(11107), Value(0.4), TX(2429), Value(0.4)}; invoke(t198031, NM(168), SITE(124920), t198032, uint32_t(4)); }); });
(void)({ const Value t198033 = P14_82330; ({ const Value t198034[] = {TX(11108), Value(0.7), TX(1414), Value(0.9)}; invoke(t198033, NM(168), SITE(124921), t198034, uint32_t(4)); }); });
(void)({ const Value t198035 = P14_82330; ({ const Value t198036[] = {TX(11109), Value(0.7), TX(1414), Value(0.9)}; invoke(t198035, NM(168), SITE(124922), t198036, uint32_t(4)); }); });
return undefined;
}
// front 120590
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82756 = c[0]; 
Value D9_82757 = ({ const Value t201076[] = {G.F37_3684}; call(G.sym_3618, undefined, t201076, uint32_t(1)); });
(void)({ const Value t201077 = P14_82756; ({ const Value t201078[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t201077, NM(518), SITE(126106), t201078, uint32_t(3)); }); });
(void)({ const Value t201079[] = {P14_82756, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3624, undefined, t201079, uint32_t(4)); });
(void)({ const Value t201080 = P14_82756; ({ const Value t201081[] = {D9_82757}; invoke(t201080, NM(166), SITE(126107), t201081, uint32_t(1)); }); });
(void)({ const Value t201082[] = {P14_82756, D9_82757, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3622, undefined, t201082, uint32_t(5)); });
Value W8_82758 = TX(11715);
(void)({ const Value t201083[] = {P14_82756, W8_82758, TX(11716), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t201083, uint32_t(6)); });
(void)({ const Value t201084 = P14_82756; ({ const Value t201085[] = {W8_82758, Value(0.5), TX(2434), Value(0.9)}; invoke(t201084, NM(168), SITE(126108), t201085, uint32_t(4)); }); });
(void)({ const Value t201086 = P14_82756; ({ const Value t201087[] = {({ const Value t201088[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3621, undefined, t201088, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201086, NM(166), SITE(126109), t201087, uint32_t(3)); }); });
Value N8_82759 = TX(11717);
(void)({ const Value t201089 = P14_82756; ({ const Value t201090[] = {N8_82759, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201089, NM(201), SITE(126110), t201090, uint32_t(4)); }); });
(void)({ const Value t201091 = P14_82756; ({ const Value t201092[] = {TX(11718), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t201091, NM(201), SITE(126111), t201092, uint32_t(4)); }); });
(void)({ const Value t201093 = P14_82756; ({ const Value t201094[] = {TX(11719), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201093, NM(1754), SITE(126112), t201094, uint32_t(4)); }); });
(void)({ const Value t201095 = P14_82756; ({ const Value t201096[] = {TX(11720), Value(0.3), TX(1345), Value(0.7)}; invoke(t201095, NM(1753), SITE(126113), t201096, uint32_t(4)); }); });
(void)({ const Value t201097 = P14_82756; ({ const Value t201098[] = {TX(11721), Value(0.5), TX(2429), Value(0.85)}; invoke(t201097, NM(168), SITE(126114), t201098, uint32_t(4)); }); });
(void)({ const Value t201099 = P14_82756; ({ const Value t201100[] = {TX(11722), Value(0.5), TX(2429), Value(0.8)}; invoke(t201099, NM(1753), SITE(126115), t201100, uint32_t(4)); }); });
Value G15_82760 = TX(11723);
(void)({ const Value t201101 = P14_82756; ({ const Value t201102[] = {G15_82760, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t201101, NM(166), SITE(126116), t201102, uint32_t(2)); }); });
(void)({ const Value t201103 = P14_82756; ({ const Value t201104[] = {G15_82760, Value(0.5), TX(2429), Value(0.8)}; invoke(t201103, NM(168), SITE(126117), t201104, uint32_t(4)); }); });
{ double x_82765 = (-13.0);
for (; (x_82765 < 14.0); (void)(x_82765 = (x_82765 + 1.6))) {
(void)({ const Value t201106 = P14_82756; ({ const Value t201107[] = {glue({TX(1625), Value(x_82765), TX(11724), Value((x_82765 * 0.97)), TX(11725)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t201106, NM(168), SITE(126118), t201107, uint32_t(4)); }); });
} }
Value K_82761 = TX(11726);
(void)({ const Value t201108 = P14_82756; ({ const Value t201109[] = {K_82761, TX(1414)}; invoke(t201108, NM(166), SITE(126119), t201109, uint32_t(2)); }); });
{ double x_82766 = (-45.0);
for (; (x_82766 < 46.0); (void)(x_82766 = (x_82766 + 1.7))) {
(void)({ const Value t201111 = P14_82756; ({ const Value t201112[] = {glue({TX(1625), Value(x_82766), TX(11727)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t201111, NM(168), SITE(126120), t201112, uint32_t(4)); }); });
} }
(void)({ const Value t201113 = P14_82756; ({ const Value t201114[] = {TX(11728), Value(0.9), TX(1414)}; invoke(t201113, NM(168), SITE(126121), t201114, uint32_t(3)); }); });
(void)({ const Value t201115 = P14_82756; ({ const Value t201116[] = {TX(11729), Value(0.9), TX(1414)}; invoke(t201115, NM(168), SITE(126122), t201116, uint32_t(3)); }); });
(void)({ const Value t201117 = P14_82756; ({ const Value t201118[] = {({ const Value t201119[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3620, undefined, t201119, uint32_t(3)); }), TX(1414)}; invoke(t201117, NM(166), SITE(126123), t201118, uint32_t(2)); }); });
(void)({ const Value t201120 = P14_82756; ({ const Value t201121[] = {({ const Value t201122[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3620, undefined, t201122, uint32_t(3)); }), TX(1414)}; invoke(t201120, NM(166), SITE(126124), t201121, uint32_t(2)); }); });
(void)({ const Value t201123 = P14_82756; ({ const Value t201124[] = {TX(11730), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t201123, NM(201), SITE(126125), t201124, uint32_t(4)); }); });
Value Z6_82762 = ({ const Value t201125[] = {TX(11731)}; call(G.sym_3618, undefined, t201125, uint32_t(1)); });
(void)({ const Value t201126 = P14_82756; ({ const Value t201127[] = {Z6_82762, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t201126, NM(166), SITE(126126), t201127, uint32_t(2)); }); });
(void)({ const Value t201128 = P14_82756; ({ const Value t201129[] = {Z6_82762, Value(0.4), TX(2429), Value(0.7)}; invoke(t201128, NM(168), SITE(126127), t201129, uint32_t(4)); }); });
{ double y_82767 = 51.6;
for (; (y_82767 < 65.0); (void)(y_82767 = (y_82767 + 1.85))) {
(void)({ const Value t201131 = P14_82756; ({ const Value t201132[] = {glue({TX(11732), Value(y_82767), TX(11733), Value(y_82767)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t201131, NM(168), SITE(126128), t201132, uint32_t(4)); }); });
} }
for (Walk t201133(listed({Value(16.6), Value(27.4)})); t201133.next();) { Value x_82768 = t201133.now();
(void)({ const Value t201134 = P14_82756; ({ const Value t201135[] = {glue({TX(1625), x_82768, TX(11734), x_82768, TX(11735)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t201134, NM(1753), SITE(126129), t201135, uint32_t(4)); }); });
}
for (Walk t201136(listed({Value(45.0), Value(60.8)})); t201136.next();) { Value x_82769 = t201136.now();
{
(void)({ const Value t201137 = P14_82756; ({ const Value t201138[] = {({ const Value t201139[] = {x_82769, Value(58.4), Value(7.2)}; call(G.ell_3620, undefined, t201139, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201137, NM(76), SITE(126130), t201138, uint32_t(2)); }); });
(void)({ const Value t201140 = P14_82756; ({ const Value t201141[] = {({ const Value t201142[] = {x_82769, Value(58.4), Value(6.7)}; call(G.ell_3620, undefined, t201142, uint32_t(3)); }), TX(1413)}; invoke(t201140, NM(76), SITE(126131), t201141, uint32_t(2)); }); });
(void)({ const Value t201143 = P14_82756; ({ const Value t201144[] = {({ const Value t201145[] = {x_82769, Value(58.4), Value(6.7)}; call(G.ell_3620, undefined, t201145, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t201143, NM(1753), SITE(126132), t201144, uint32_t(4)); }); });
(void)({ const Value t201146 = P14_82756; ({ const Value t201147[] = {TX(173), ({ const Value t201148[] = {x_82769, Value(58.4), Value(6.0)}; call(G.ell_3620, undefined, t201148, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t201146, NM(225), SITE(126133), t201147, uint32_t(3)); }); });
(void)({ const Value t201149 = P14_82756; ({ const Value t201150[] = {({ const Value t201151[] = {x_82769, Value(58.4), Value(6.0)}; call(G.ell_3620, undefined, t201151, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1557), Value(0.26)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1414), Value(0.26)})})}; invoke(t201149, NM(1754), SITE(126134), t201150, uint32_t(4)); }); });
{ double k_82770 = (-4.5);
for (; (k_82770 < 5.0); (void)(k_82770 = (k_82770 + 1.5))) {
(void)({ const Value t201153 = P14_82756; ({ const Value t201154[] = {glue({TX(1625), add(x_82769, Value(k_82770)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t201155 = k_82770; (t201155 * k_82770); }))))), TX(2426), add(x_82769, Value(k_82770)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t201156 = k_82770; (t201156 * k_82770); })))))}), Value(0.16), TX(2448), Value(0.55)}; invoke(t201153, NM(1753), SITE(126135), t201154, uint32_t(4)); }); });
} }
(void)({ const Value t201157 = P14_82756; ({ const Value t201158[] = {glue({TX(1625), Value((num(x_82769) - 5.8)), TX(11736), add(x_82769, Value(5.8)), TX(11737)}), Value(0.2), TX(2448), Value(0.5)}; invoke(t201157, NM(1753), SITE(126136), t201158, uint32_t(4)); }); });
}
}

(void)({ const Value t201159 = P14_82756; ({ const Value t201160[] = {f14140(1.06), TX(1413)}; invoke(t201159, NM(166), SITE(126137), t201160, uint32_t(2)); }); });
(void)({ const Value t201161 = P14_82756; ({ const Value t201162[] = {f14140(1.07), Value(0.3), TX(2429), Value(0.7)}; invoke(t201161, NM(168), SITE(126138), t201162, uint32_t(4)); }); });
(void)({ const Value t201163 = P14_82756; ({ const Value t201164[] = {f14140(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t201163, NM(166), SITE(126139), t201164, uint32_t(2)); }); });
{ double y_82772 = 53.6;
for (; (y_82772 < 64.0); (void)(y_82772 = (y_82772 + 1.85))) {
(void)({ const Value t201166 = P14_82756; ({ const Value t201167[] = {glue({TX(1625), Value(((-(y_82772 - 50.0)) * 0.62)), TX(25), Value(y_82772), TX(2426), Value(((y_82772 - 50.0) * 0.62)), TX(25), Value(y_82772)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t201166, NM(168), SITE(126140), t201167, uint32_t(4)); }); });
} }
(void)({ const Value t201168 = P14_82756; ({ const Value t201169[] = {({ const Value t201170[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3620, undefined, t201170, uint32_t(3)); }), TX(2466)}; invoke(t201168, NM(166), SITE(126141), t201169, uint32_t(2)); }); });
(void)({ const Value t201171 = P14_82756; ({ const Value t201172[] = {({ const Value t201173[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3620, undefined, t201173, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t201171, NM(166), SITE(126142), t201172, uint32_t(2)); }); });
(void)({ const Value t201174 = P14_82756; ({ const Value t201175[] = {TX(11738), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t201174, NM(168), SITE(126143), t201175, uint32_t(4)); }); });
Value U2_82764 = ({ const Value t201176[] = {TX(11739)}; call(G.sym_3618, undefined, t201176, uint32_t(1)); });
(void)({ const Value t201177 = P14_82756; ({ const Value t201178[] = {U2_82764, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201177, NM(166), SITE(126144), t201178, uint32_t(2)); }); });
(void)({ const Value t201179 = P14_82756; ({ const Value t201180[] = {U2_82764, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.4), TX(1414), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t201179, NM(201), SITE(126145), t201180, uint32_t(4)); }); });
(void)({ const Value t201181 = P14_82756; ({ const Value t201182[] = {TX(11740), Value(0.6), TX(1414), Value(0.9)}; invoke(t201181, NM(168), SITE(126146), t201182, uint32_t(4)); }); });
(void)({ const Value t201183 = P14_82756; ({ const Value t201184[] = {TX(11741), Value(0.35), TX(2466), Value(0.5)}; invoke(t201183, NM(168), SITE(126147), t201184, uint32_t(4)); }); });
(void)({ const Value t201185 = P14_82756; ({ const Value t201186[] = {TX(11742), Value(0.9), TX(1414), Value(0.95)}; invoke(t201185, NM(168), SITE(126148), t201186, uint32_t(4)); }); });
(void)({ const Value t201187 = P14_82756; ({ const Value t201188[] = {TX(11743), Value(0.4), TX(2448), Value(0.8)}; invoke(t201187, NM(168), SITE(126149), t201188, uint32_t(4)); }); });
(void)({ const Value t201189 = P14_82756; ({ const Value t201190[] = {({ const Value t201191[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3621, undefined, t201191, uint32_t(5)); }), TX(1414)}; invoke(t201189, NM(76), SITE(126150), t201190, uint32_t(2)); }); });
(void)({ const Value t201192 = P14_82756; ({ const Value t201193[] = {TX(1838), ({ const Value t201194[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3621, undefined, t201194, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t201192, NM(225), SITE(126151), t201193, uint32_t(3)); }); });
{ double x_82773 = 54.6;
for (; (x_82773 < 69.0); (void)(x_82773 = (x_82773 + 1.4))) {
(void)({ const Value t201196 = P14_82756; ({ const Value t201197[] = {glue({TX(1625), Value(x_82773), TX(11744), Value(x_82773), TX(11745)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t201196, NM(1753), SITE(126152), t201197, uint32_t(4)); }); });
} }
(void)({ const Value t201198 = P14_82756; ({ const Value t201199[] = {TX(11746), TX(1414)}; invoke(t201198, NM(76), SITE(126153), t201199, uint32_t(2)); }); });
{ double y_82774 = 26.6;
for (; (y_82774 < 35.0); (void)(y_82774 = (y_82774 + 1.3))) {
(void)({ const Value t201201 = P14_82756; ({ const Value t201202[] = {glue({TX(11747), Value(y_82774), TX(11748), Value(y_82774)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t201201, NM(1753), SITE(126154), t201202, uint32_t(4)); }); });
} }
{ double x_82775 = 5.0;
for (; (x_82775 < 36.0); (void)(x_82775 = (x_82775 + 3.8))) {
(void)({ const Value t201204 = P14_82756; ({ const Value t201205[] = {glue({TX(1625), Value(x_82775), TX(11749), Value(x_82775), TX(11283)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t201204, NM(1753), SITE(126155), t201205, uint32_t(4)); }); });
} }
(void)({ const Value t201206 = P14_82756; ({ const Value t201207[] = {TX(11750), Value(0.4), TX(2448), Value(0.5)}; invoke(t201206, NM(168), SITE(126156), t201207, uint32_t(4)); }); });
(void)({ const Value t201208 = P14_82756; ({ const Value t201209[] = {TX(11751), Value(0.4), TX(2448), Value(0.6)}; invoke(t201208, NM(1753), SITE(126157), t201209, uint32_t(4)); }); });
(void)({ const Value t201210 = P14_82756; ({ const Value t201211[] = {U2_82764, Value(0.35), TX(2429), Value(0.8)}; invoke(t201210, NM(168), SITE(126158), t201211, uint32_t(4)); }); });
(void)({ const Value t201212 = P14_82756; ({ const Value t201213[] = {({ const Value t201214[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3621, undefined, t201214, uint32_t(5)); }), TX(1414)}; invoke(t201212, NM(166), SITE(126159), t201213, uint32_t(2)); }); });
(void)({ const Value t201215 = P14_82756; ({ const Value t201216[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t201215, NM(547), SITE(126160), t201216, uint32_t(4)); }); });
(void)({ const Value t201217 = P14_82756; ({ const Value t201218[] = {({ const Value t201219[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3620, undefined, t201219, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t201217, NM(76), SITE(126161), t201218, uint32_t(2)); }); });
return undefined;
}
// dash 121353
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82962 = c[0]; 
(void)({ const Value t202448 = P14_82962; ({ const Value t202449[] = {TX(11995), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t202448, NM(166), SITE(126650), t202449, uint32_t(2)); }); });
(void)({ const Value t202450 = P14_82962; ({ const Value t202451[] = {TX(11996), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t202450, NM(201), SITE(126651), t202451, uint32_t(4)); }); });
(void)({ const Value t202452 = P14_82962; ({ const Value t202453[] = {TX(11997), Value(0.3), TX(1557), Value(0.16)}; invoke(t202452, NM(168), SITE(126652), t202453, uint32_t(4)); }); });
Value H6_82963 = TX(11998);
(void)({ const Value t202454 = P14_82962; ({ const Value t202455[] = {H6_82963, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t202454, NM(166), SITE(126653), t202455, uint32_t(2)); }); });
(void)({ const Value t202456 = P14_82962; ({ const Value t202457[] = {TX(11999), Value(0.5), TX(1414), Value(0.9)}; invoke(t202456, NM(168), SITE(126654), t202457, uint32_t(4)); }); });
(void)({ const Value t202458 = P14_82962; ({ const Value t202459[] = {TX(12000), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t202458, NM(166), SITE(126655), t202459, uint32_t(2)); }); });
(void)({ const Value t202460 = P14_82962; ({ const Value t202461[] = {({ const Value t202462[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t202462, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t202460, NM(166), SITE(126656), t202461, uint32_t(2)); }); });
for (Walk t202463(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t202463.next();) { const Value t202464 = listOf(t202463.now()); Value y_82965 = element(t202464, 0.0); Value h4_82966 = element(t202464, 1.0);
{
(void)({ const Value t202465 = P14_82962; ({ const Value t202466[] = {({ const Value t202467[] = {Value((-39.6)), y_82965, Value(11.4), h4_82966, Value(0.4)}; call(G.box7_3621, undefined, t202467, uint32_t(5)); }), TX(1414)}; invoke(t202465, NM(166), SITE(126657), t202466, uint32_t(2)); }); });
(void)({ const Value t202468 = P14_82962; ({ const Value t202469[] = {({ const Value t202470[] = {Value((-39.6)), y_82965, Value(11.4), h4_82966, Value(0.4)}; call(G.box7_3621, undefined, t202470, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202468, NM(168), SITE(126658), t202469, uint32_t(4)); }); });
{ double k_82967 = 0.0;
for (; (k_82967 < 4.0); (k_82967 = (k_82967 + 1.0))) {
(void)({ const Value t202472 = P14_82962; ({ const Value t202473[] = {glue({TX(11689), Value(({ double t202475 = ((num(y_82965) - (num(h4_82966) / 2.0)) + 1.0); (t202475 + (({ double t202474 = k_82967; (t202474 * (num(h4_82966) - 1.0)); }) / 3.4)); })), TX(12001)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t202472, NM(168), SITE(126659), t202473, uint32_t(4)); }); });
} }
{ double k_82968 = 0.0;
for (; (k_82968 < 4.0); (k_82968 = (k_82968 + 1.0))) {
(void)({ const Value t202477 = P14_82962; ({ const Value t202478[] = {glue({TX(1625), Value(((-43.4) + (k_82968 * 2.6))), TX(25), Value(((num(y_82965) - (num(h4_82966) / 2.0)) + 0.4)), TX(2431), Value((num(h4_82966) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t202477, NM(168), SITE(126660), t202478, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t202479 = P14_82962; ({ const Value t202480[] = {({ const Value t202481[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3621, undefined, t202481, uint32_t(5)); }), TX(1414)}; invoke(t202479, NM(166), SITE(126661), t202480, uint32_t(2)); }); });
(void)({ const Value t202482 = P14_82962; ({ const Value t202483[] = {({ const Value t202484[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3621, undefined, t202484, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202482, NM(168), SITE(126662), t202483, uint32_t(4)); }); });
(void)({ const Value t202485 = P14_82962; ({ const Value t202486[] = {({ const Value t202487[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3620, undefined, t202487, uint32_t(3)); }), TX(1414)}; invoke(t202485, NM(166), SITE(126663), t202486, uint32_t(2)); }); });
(void)({ const Value t202488 = P14_82962; ({ const Value t202489[] = {({ const Value t202490[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3620, undefined, t202490, uint32_t(3)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t202488, NM(168), SITE(126664), t202489, uint32_t(4)); }); });
(void)({ const Value t202491 = P14_82962; ({ const Value t202492[] = {TX(12002), Value(0.5), TX(2466), Value(0.8)}; invoke(t202491, NM(168), SITE(126665), t202492, uint32_t(4)); }); });
(void)({ const Value t202493 = P14_82962; ({ const Value t202494[] = {({ const Value t202495[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202495, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t202493, NM(166), SITE(126666), t202494, uint32_t(2)); }); });
(void)({ const Value t202496 = P14_82962; ({ const Value t202497[] = {({ const Value t202498[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202498, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t202496, NM(168), SITE(126667), t202497, uint32_t(4)); }); });
(void)({ const Value t202499 = P14_82962; ({ const Value t202500[] = {TX(12003), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t202499, NM(166), SITE(126668), t202500, uint32_t(3)); }); });
for (Walk t202501(listed({Value(25.4)})); t202501.next();) { Value x_82969 = t202501.now();
{
(void)({ const Value t202502 = P14_82962; ({ const Value t202503[] = {({ const Value t202504[] = {x_82969, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202504, uint32_t(5)); }), TX(1414)}; invoke(t202502, NM(166), SITE(126669), t202503, uint32_t(2)); }); });
(void)({ const Value t202505 = P14_82962; ({ const Value t202506[] = {({ const Value t202507[] = {x_82969, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202507, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202505, NM(168), SITE(126670), t202506, uint32_t(4)); }); });
}
}
(void)({ const Value t202508 = P14_82962; ({ const Value t202509[] = {({ const Value t202510[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3621, undefined, t202510, uint32_t(5)); }), TX(1414)}; invoke(t202508, NM(166), SITE(126671), t202509, uint32_t(2)); }); });
for (Walk t202511(listed({Value(35.2), Value(47.6)})); t202511.next();) { Value x_82970 = t202511.now();
{
{ double k_82971 = 0.0;
for (; (k_82971 < 5.0); (k_82971 = (k_82971 + 1.0))) {
(void)({ const Value t202513 = P14_82962; ({ const Value t202514[] = {glue({TX(1625), Value((num(x_82970) - 5.6)), TX(25), Value(((-28.6) + (k_82971 * 1.3))), TX(12004)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t202513, NM(168), SITE(126672), t202514, uint32_t(4)); }); });
} }
{ double k_82972 = 0.0;
for (; (k_82972 < 4.0); (k_82972 = (k_82972 + 1.0))) {
(void)({ const Value t202516 = P14_82962; ({ const Value t202517[] = {glue({TX(1625), Value(({ double t202518 = (num(x_82970) - 4.2); (t202518 + (k_82972 * 2.8)); })), TX(12005)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t202516, NM(168), SITE(126673), t202517, uint32_t(4)); }); });
} }
}
}
for (Walk t202519(listed({Value(32.0), Value(40.6), Value(49.4)})); t202519.next();) { Value x_82973 = t202519.now();
{
(void)({ const Value t202520 = P14_82962; ({ const Value t202521[] = {({ const Value t202522[] = {x_82973, Value((-34.4)), Value(2.7)}; call(G.ell_3620, undefined, t202522, uint32_t(3)); }), TX(1414)}; invoke(t202520, NM(166), SITE(126674), t202521, uint32_t(2)); }); });
(void)({ const Value t202523 = P14_82962; ({ const Value t202524[] = {({ const Value t202525[] = {x_82973, Value((-34.4)), Value(2.7)}; call(G.ell_3620, undefined, t202525, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t202523, NM(168), SITE(126675), t202524, uint32_t(4)); }); });
(void)({ const Value t202526 = P14_82962; ({ const Value t202527[] = {glue({TX(1625), x_82973, TX(12006)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t202526, NM(168), SITE(126676), t202527, uint32_t(4)); }); });
}
}
(void)({ const Value t202528 = P14_82962; ({ const Value t202529[] = {({ const Value t202530[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3621, undefined, t202530, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202528, NM(166), SITE(126677), t202529, uint32_t(2)); }); });
(void)({ const Value t202531 = P14_82962; ({ const Value t202532[] = {({ const Value t202533[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3621, undefined, t202533, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t202531, NM(168), SITE(126678), t202532, uint32_t(4)); }); });
(void)({ const Value t202534 = P14_82962; ({ const Value t202535[] = {({ const Value t202536[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3621, undefined, t202536, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t202534, NM(166), SITE(126679), t202535, uint32_t(2)); }); });
for (Walk t202537(listed({Value(31.4), Value(50.6)})); t202537.next();) { Value x_82974 = t202537.now();
{
(void)({ const Value t202538 = P14_82962; ({ const Value t202539[] = {({ const Value t202540[] = {x_82974, Value((-41.4)), Value(1.7)}; call(G.ell_3620, undefined, t202540, uint32_t(3)); }), TX(2448)}; invoke(t202538, NM(166), SITE(126680), t202539, uint32_t(2)); }); });
}
}
{ double k_82975 = 0.0;
for (; (k_82975 < 5.0); (k_82975 = (k_82975 + 1.0))) {
(void)({ const Value t202542 = P14_82962; ({ const Value t202543[] = {({ const Value t202544[] = {Value((36.4 + (k_82975 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t202544, uint32_t(5)); }), TX(2448)}; invoke(t202542, NM(166), SITE(126681), t202543, uint32_t(2)); }); });
} }
(void)({ const Value t202545 = P14_82962; ({ const Value t202546[] = {({ const Value t202547[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3621, undefined, t202547, uint32_t(5)); }), TX(1414)}; invoke(t202545, NM(166), SITE(126682), t202546, uint32_t(2)); }); });
Value G15_82964 = TX(12007);
(void)({ const Value t202548 = P14_82962; ({ const Value t202549[] = {G15_82964, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t202548, NM(201), SITE(126683), t202549, uint32_t(4)); }); });
(void)({ const Value t202550 = P14_82962; ({ const Value t202551[] = {G15_82964, Value(0.45), TX(1414), Value(0.7)}; invoke(t202550, NM(168), SITE(126684), t202551, uint32_t(4)); }); });
(void)({ const Value t202552 = P14_82962; ({ const Value t202553[] = {({ const Value t202554[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3621, undefined, t202554, uint32_t(5)); }), TX(1414)}; invoke(t202552, NM(166), SITE(126685), t202553, uint32_t(2)); }); });
(void)({ const Value t202555 = P14_82962; ({ const Value t202556[] = {({ const Value t202557[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t202557, uint32_t(5)); }), TX(1414)}; invoke(t202555, NM(166), SITE(126686), t202556, uint32_t(2)); }); });
{ double k_82976 = 0.0;
for (; (k_82976 < 4.0); (k_82976 = (k_82976 + 1.0))) {
(void)({ const Value t202559 = P14_82962; ({ const Value t202560[] = {glue({TX(12008), Value(((-28.6) + (k_82976 * 1.3))), TX(9814)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t202559, NM(168), SITE(126687), t202560, uint32_t(4)); }); });
} }
(void)({ const Value t202561[] = {P14_82962, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3626, undefined, t202561, uint32_t(5)); });
return undefined;
}
// draw 124189
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83865 = c[0]; Value L2_83866 = c[1]; Value X_83867 = c[2]; 
const Value t207826 = listOf(({ const Value t207825[] = {P14_83865, L2_83866, X_83867, made(SHAPE(1962), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3732, undefined, t207825, uint32_t(4)); })); Value x_83868 = element(t207826, 0.0); Value y_83869 = element(t207826, 1.0);
(void)({ const Value t207827[] = {P14_83865, ({ const Value t207828[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_83869) - 3.0)), Value(0.0)}; call(G.two5_3740, undefined, t207828, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3734, undefined, t207827, uint32_t(4)); });
(void)({ const Value t207829 = P14_83865; ({ const Value t207830[] = {glue({TX(2443), ({ const Value t207831[] = {Value((num(L2_83866) * 0.13))}; call(G.N5_3728, undefined, t207831, uint32_t(1)); }), TX(12859), ({ const Value t207832[] = {Value((num(L2_83866) * 0.13))}; call(G.N5_3728, undefined, t207832, uint32_t(1)); }), TX(11986), ({ const Value t207833[] = {Value((num(y_83869) - 4.0))}; call(G.N5_3728, undefined, t207833, uint32_t(1)); }), TX(2446), ({ const Value t207834[] = {Value((num(y_83869) - 4.0))}; call(G.N5_3728, undefined, t207834, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207829, NM(1753), SITE(128395), t207830, uint32_t(4)); }); });
Value q2_83870 = ({ const Value t207835[] = {Value((num(L2_83866) - 40.0))}; call(X_83867, undefined, t207835, uint32_t(1)); });
(void)({ const Value t207836[] = {P14_83865, Value((num(q2_83870) * 0.52)), Value((num(q2_83870) * 0.9)), Value((num(L2_83866) - 76.0)), Value((num(L2_83866) - 44.0))}; call(G.lid4_3738, undefined, t207836, uint32_t(5)); });
(void)({ x_83868; undefined; });
return undefined;
}
// draw 124292
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83952 = c[0]; Value L2_83953 = c[1]; Value X_83954 = c[2]; 
const Value t208027 = listOf(({ const Value t208026[] = {P14_83952, L2_83953, X_83954, made(SHAPE(1962), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3732, undefined, t208026, uint32_t(4)); })); Value x_83955 = element(t208027, 0.0); Value y_83956 = element(t208027, 1.0);
if (truthy(get(get(P14_83952, NM(94), SITE(128424)), NM(361), SITE(128425)))) {
(void)({ const Value t208028[] = {P14_83952, Value(0.0), Value(0.0), Value(0.0), add(L2_83953, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3730, undefined, t208028, uint32_t(7)); });
} else {
(void)({ const Value t208029 = P14_83952; ({ const Value t208030[] = {glue({TX(12850), ({ const Value t208031[] = {add(y_83956, Value(4.0))}; call(G.N5_3728, undefined, t208031, uint32_t(1)); })}), Value(2.4), TX(1557), Value(0.22)}; invoke(t208029, NM(168), SITE(128426), t208030, uint32_t(4)); }); });
}
(void)({ const Value t208032[] = {P14_83952, ({ const Value t208033[] = {Value((num(x_83955) * 0.86)), Value(0.0), Value((num(x_83955) * 0.84)), Value((num(y_83956) - 14.0))}; call(G.two5_3740, undefined, t208033, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t208032, uint32_t(4)); });
return undefined;
}
// sub 124374
Value w14322(const Call& c) { (void)c;     Value a2_83969 = c[0]; Value b_83970 = c[1]; 
return ({ const Value t208050 = a2_83969; ({ const Value t208051[] = {Value(function(w14323, "", 2, {b_83970}, 2))}; invoke(t208050, NM(41), SITE(128438), t208051, uint32_t(1)); }); });
}
// row 125823
Value w14511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_84825 = c[0]; Value n3_84826 = c[1]; Value q2_84827 = c[2]; 
Value c2_84828 = ({ const Value t209938 = self; Value t209937 = get(t209938, NM(110), SITE(130002)); if (!truthy(t209937)) { t209937 = ({ const Value t209944 = ({ const Value t209939 = global(NM(2), SITE(130004)); ({ const Value t209940[] = {({ const Value t209941 = global(NM(31), SITE(130005)); ({ const Value t209942[] = {TX(310)}; invoke(t209941, NM(604), SITE(130006), t209942, uint32_t(1)); }); }), made(SHAPE(601), {Value(({ double t209943 = G.W5_3800; (t209943 * G.COLS4_3804); })), Value(G.H5_3801)})}; invoke(t209939, NM(406), SITE(130007), t209940, uint32_t(2)); }); }); ({ const Value t209945[] = {TX(311)}; invoke(t209944, NM(605), SITE(130008), t209945, uint32_t(1)); }); }); set(t209938, NM(110), t209937, SITE(130003)); } t209937; }); Value o_84829 = f36(land_84825, n3_84826, q2_84827);
(void)({ const Value t209946 = c2_84828; ({ const Value t209947[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t209946, NM(1020), SITE(130009), t209947, uint32_t(6)); }); });
(void)({ const Value t209948 = c2_84828; ({ const Value t209949[] = {Value(0.0), Value(0.0), Value(({ double t209950 = G.W5_3800; (t209950 * G.COLS4_3804); })), Value(G.H5_3801)}; invoke(t209948, NM(1723), SITE(130010), t209949, uint32_t(4)); }); });
{ double i_84830 = 0.0;
for (; ({ double t209952 = i_84830; (t209952 < G.COLS4_3804); }); (i_84830 = (i_84830 + 1.0))) {
{
(void)({ const Value t209953 = c2_84828; invoke(t209953, NM(54), SITE(130011), nullptr, uint32_t(0)); });
(void)({ const Value t209954 = c2_84828; invoke(t209954, NM(141), SITE(130012), nullptr, uint32_t(0)); });
(void)({ const Value t209955 = c2_84828; ({ const Value t209956[] = {Value((({ double t209957 = i_84830; (t209957 * G.W5_3800); }) + 1.0)), Value(1.0), Value((G.W5_3800 - 2.0)), Value((G.H5_3801 - 2.0))}; invoke(t209955, NM(235), SITE(130013), t209956, uint32_t(4)); }); });
(void)({ const Value t209958 = c2_84828; invoke(t209958, NM(262), SITE(130014), nullptr, uint32_t(0)); });
(void)({ const Value t209959 = c2_84828; ({ const Value t209960[] = {Value(({ double t209961 = (i_84830 + 0.5); (t209961 * G.W5_3800); })), Value((G.H5_3801 - 5.0))}; invoke(t209959, NM(165), SITE(130015), t209960, uint32_t(2)); }); });
(void)({ const Value t209962 = TX(12889); set(c2_84828, NM(49), t209962, SITE(130016)); t209962; });
(void)({ const Value t209963 = c2_84828; invoke(t209963, NM(141), SITE(130017), nullptr, uint32_t(0)); });
(void)({ const Value t209964 = c2_84828; ({ const Value t209965[] = {Value(0.0), Value(0.0), Value(({ double t209966 = (0.3 * G.H5_3801); (t209966 / G.HIGH2_3802); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU57_3807)}; invoke(t209964, NM(142), SITE(130018), t209965, uint32_t(7)); }); });
(void)({ const Value t209967 = c2_84828; invoke(t209967, NM(143), SITE(130019), nullptr, uint32_t(0)); });
double m3_84831 = ({ double t209968 = G.H5_3801; (t209968 / G.HIGH2_3802); });
if (((i_84830 < 12.0) || (i_84830 == 21.0))) {
{
(void)({ const Value t209969 = c2_84828; ({ const Value t209970[] = {Value(m3_84831), Value((-m3_84831))}; invoke(t209969, NM(137), SITE(130020), t209970, uint32_t(2)); }); });
(void)({ double t209972 = ({ double t209971 = (Jmod(i_84830, 6.0) / 6.0); (t209971 * G.TAU57_3807); }); bool t209973 = ((i_84830 > 5.0) && (i_84830 < 12.0)); f39(c2_84828, o_84829, t209972, t209973, (i_84830 == 21.0)); });
}
} else {
(void)f697(c2_84828, Value(0.0), Value(0.0), Value(m3_84831), ({ Obj* t209974 = object(6); copyInto(t209974, o_84829); t209974->put(NM(93), ((i_84830 < 20.0) ? Value(({ double t209975 = ((i_84830 - 12.0) / 8.0); (t209975 * G.TAU57_3807); })) : ({ 0.0; undefined; }))); t209974->put(NM(95), ((i_84830 < 20.0) ? TX(52) : TX(50))); t209974->put(NM(825), n3_84826); t209974->put(NM(105), n3_84826); t209974->put(NM(204), TX(65)); Value{t209974}; }));
}
(void)({ const Value t209976 = c2_84828; invoke(t209976, NM(61), SITE(130021), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209977 = get(self, NM(286), SITE(130022)); ({ const Value t209978[] = {get(self, NM(104), SITE(130023)), get(c2_84828, NM(1476), SITE(130024)), Value(0.0), Value((num(n3_84826) * G.H5_3801)), Value(equal(n3_84826, Value((G.KINDS_215 - 1.0))))}; invoke(t209977, NM(143), SITE(130025), t209978, uint32_t(5)); }); });
return undefined;
}
// step 125998
Value w14520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84912 = c[0]; Value K_84913 = c[1]; Value st4_84914 = c[2]; 
Value w_84915 = get(A3_84912, NM(30), SITE(130223)); Value land_84916 = get(K_84913, NM(63), SITE(130224)); Value L2_84917 = get(K_84913, NM(154), SITE(130225)); Value here3_84918 = get(K_84913, NM(102), SITE(130226)); Value s2_84919 = get(st4_84914, NM(64), SITE(130227)); Value off3_84920 = ({ const Value t210225 = get(st4_84914, NM(833), SITE(130228)); truthy(t210225) ? t210225 : Value(0.0); }); Value v_84921 = ({ const Value t210226[] = {({ const Value t210227 = get(st4_84914, NM(150), SITE(130229)); truthy(t210227) ? t210227 : Value(0.0); })}; call(G.abs11_3809, undefined, t210226, uint32_t(1)); }); Value i_84922 = ({ Value t210229; t210229 = ({ const Value t210230 = get(st4_84914, NM(420), SITE(130230)); if (t210230.none()) goto L210228; get(t210230, NM(501), SITE(130231)); }); L210228: t210229; }); Value at14_84923 = (truthy(({ const Value t210232 = i_84922; !truthy(t210232) ? t210232 : Value(less(({ const Value t210231[] = {Value((num(get(i_84922, NM(64), SITE(130232))) - num(s2_84919)))}; call(G.abs11_3809, undefined, t210231, uint32_t(1)); }), Value(300.0), 0)); })) ? i_84922 : null); bool stand7_84924 = ((!!truthy(at14_84923) && less(v_84921, Value(0.3), 0)) && less(off3_84920, Value(9.0), 1)); Value len_84925 = ({ const Value t210233 = get(st4_84914, NM(11), SITE(130233)); truthy(t210233) ? t210233 : Value(4.5); }); bool rest5_84926 = equal(({ Value t210235; t210235 = ({ const Value t210236 = at14_84923; if (t210236.none()) goto L210234; get(t210236, NM(9), SITE(130234)); }); L210234: t210235; }), TX(18));
if (!truthy(get(land_84916, NM(852), SITE(130235)))) {
return undefined;
}
bool air_84927 = (!!truthy(at14_84923) && !!truthy(({ Value t210238; t210238 = ({ const Value t210239 = get(w_84915, NM(63), SITE(130236)); const Value t210240 = get(t210239, NM(865), SITE(130237)); if (t210240.none()) goto L210237; ({ const Value t210241[] = {w_84915, get(at14_84923, NM(64), SITE(130238))}; call(t210240, t210239, t210241, uint32_t(2)); }); }); L210237: t210238; })));
if (truthy(({ const Value t210246 = at14_84923; !truthy(t210246) ? t210246 : Value(({ Value t210245 = ({ Value t210243; t210243 = ({ const Value t210244 = get(self, NM(805), SITE(130239)); if (t210244.none()) goto L210242; get(t210244, NM(64), SITE(130240)); }); L210242: t210243; }); !equal(t210245, get(at14_84923, NM(64), SITE(130241))); })); }))) {
(void)({ const Value t210250 = made(SHAPE(366), {get(at14_84923, NM(64), SITE(130242)), (rest5_84926 ? TX(18) : TX(17)), get(at14_84923, NM(86), SITE(130243)), (rest5_84926 ? get(G.WC_944, NM(839), SITE(130244)) : ({ const Value t210247[] = {w_84915, at14_84923}; call(G.doorOf_932, undefined, t210247, uint32_t(2)); })), (rest5_84926 ? null : ({ const Value t210248[] = {w_84915, at14_84923}; call(G.roomOf_926, undefined, t210248, uint32_t(2)); })), ({ const Value t210249[] = {get(get(w_84915, NM(63), SITE(130245)), NM(1), SITE(130246)), at14_84923, Value(true)}; call(G.roofTop_931, undefined, t210249, uint32_t(3)); })}); set(self, NM(805), t210250, SITE(130247)); t210250; });
}
(void)({ const Value t210251 = get(land_84916, NM(852), SITE(130248)); ({ const Value t210252[] = {made(SHAPE(365), {({ 0.0; undefined; }), Value(0.0), ({ const Value t210253 = get(st4_84914, NM(105), SITE(130249)); truthy(t210253) ? t210253 : Value(0.0); }), v_84921, Value(stand7_84924), listed({Value((-30.0)), Value(30.0)}), ({ const Value t210254 = at14_84923; !truthy(t210254) ? t210254 : get(self, NM(805), SITE(130250)); }), (truthy(({ const Value t210255 = at14_84923; !truthy(t210255) ? t210255 : Value(less(off3_84920, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(s2_84919) - num(get(at14_84923, NM(64), SITE(130251))))), Value((30.0 - num(off3_84920))), len_84925}) : null), made(SHAPE(368), {get(get(w_84915, NM(63), SITE(130252)), NM(1), SITE(130253)), Value(air_84927), (air_84927 ? Value(21.0) : get(here3_84918, NM(84), SITE(130254))), (less(get(here3_84918, NM(209), SITE(130256)), Value(0.1), 1) ? Value(0.0) : get(here3_84918, NM(83), SITE(130255))), Value((less(get(here3_84918, NM(209), SITE(130257)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_84913, NM(307), SITE(130258)), get(L2_84917, NM(189), SITE(130259)), Value(Jmod(num(({ const Value t210256 = get(st4_84914, NM(104), SITE(130260)); !t210256.none() ? t210256 : Value(13.0); })), 24.0)), ({ const Value t210261 = ({ const Value t210260 = ({ Value t210258; t210258 = ({ const Value t210259 = get(here3_84918, NM(245), SITE(130261)); if (t210259.none()) goto L210257; get(t210259, NM(879), SITE(130262)); }); L210257: t210258; }); !t210260.none() ? t210260 : get(here3_84918, NM(245), SITE(130263)); }); !t210261.none() ? t210261 : Value(3.0); }), ({ const Value t210262 = get(here3_84918, NM(1145), SITE(130264)); truthy(t210262) ? t210262 : Value(0.0); }), get(K_84913, NM(308), SITE(130265)), ({ const Value t210263 = get(st4_84914, NM(927), SITE(130266)); truthy(t210263) ? t210263 : Value(0.0); }), Value(!!truthy(get(st4_84914, NM(764), SITE(130267)))), get(L2_84917, NM(230), SITE(130268))})})}; invoke(t210251, NM(376), SITE(130269), t210252, uint32_t(1)); }); });
(void)({ const Value t210264 = at14_84923; set(self, NM(6), t210264, SITE(130270)); t210264; });
(void)({ const bool t210265 = stand7_84924; set(self, NM(102), Value(t210265), SITE(130271)); t210265; });
return undefined;
}
// sure 126422
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value o_85065 = c[0]; Value f3_85066 = c[1]; 
{ try {
return call(f3_85066, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t210636) { (void)t210636; Value e_85067 = t210636.v;
Value k_85068 = glue({get(o_85065, NM(117), SITE(130642))});
if (!truthy(({ const Value t210637 = G.told_3841; ({ const Value t210638[] = {k_85068}; invoke(t210637, NM(10), SITE(130643), t210638, uint32_t(1)); }); }))) {
{
(void)({ const Value t210639 = G.told_3841; ({ const Value t210640[] = {k_85068}; invoke(t210639, NM(437), SITE(130644), t210640, uint32_t(1)); }); });
(void)({ const Value t210641 = global(NM(2184), SITE(130645)); ({ const Value t210642[] = {TX(12913), k_85068, get(e_85067, NM(2347), SITE(130646))}; invoke(t210641, NM(58), SITE(130647), t210642, uint32_t(3)); }); });
}
}
return null;
} }
}
// solids 126578
Value w14558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85181 = c[0]; Value K_85182 = c[1]; Value L2_85183 = c[2]; 
Value beam2_85184 = Value(function(w14559, "beam2", 1, {A3_85181, K_85182, L2_85183, self}, 2));
for (Walk t211081((truthy(({ const Value t211083 = get(self, NM(825), SITE(131072)); !truthy(t211083) ? t211083 : Value(!truthy(get(A3_85181, NM(3120), SITE(131073)))); })) ? ({ Arr* t211082 = array(2); spread(t211082, get(self, NM(168), SITE(131069))); t211082->push(get(self, NM(825), SITE(131070))); Value{t211082}; }) : get(self, NM(168), SITE(131071)))); t211081.next();) { Value q2_85186 = t211081.now();
{
Value o_85187 = get(q2_85186, NM(94), SITE(131074)); Value lit6_85188 = ({ const Value t211085 = (truthy(o_85187) ? ({ const Value t211084[] = {o_85187}; call(beam2_85184, undefined, t211084, uint32_t(1)); }) : get(q2_85186, NM(190), SITE(131075))); set(q2_85186, NM(214), t211085, SITE(131076)); t211085; }); Value brake_85189 = (truthy(o_85187) ? Value((less(get(o_85187, NM(515), SITE(131077)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_85186, NM(515), SITE(131078)));
(void)({ const Value t211086 = A3_85181; ({ const Value t211087[] = {({ Value t211088 = get(K_85182, NM(64), SITE(131079)); add(t211088, get(q2_85186, NM(766), SITE(131080))); })}; invoke(t211086, NM(2094), SITE(131081), t211087, uint32_t(1)); }); });
(void)({ const Value t211089 = A3_85181; ({ const Value t211090[] = {get(q2_85186, NM(584), SITE(131082)), listed({get(q2_85186, NM(0), SITE(131083)), get(q2_85186, NM(33), SITE(131084)), get(q2_85186, NM(88), SITE(131085))}), get(q2_85186, NM(75), SITE(131086)), get(q2_85186, NM(152), SITE(131087)), get(q2_85186, NM(521), SITE(131088)), listed({Value((less(lit6_85188, Value(0.1), 1) ? 1.0 : 0.0)), brake_85189, lit6_85188}), K_85182, L2_85183, Value(less(get(q2_85186, NM(766), SITE(131089)), Value(260.0), 1)), get(q2_85186, NM(2912), SITE(131090))}; invoke(t211089, NM(32), SITE(131091), t211090, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t211091 = get(A3_85181, NM(3120), SITE(131092)); !truthy(t211091) ? t211091 : get(self, NM(825), SITE(131093)); }))) {
{
Value q2_85190 = get(self, NM(825), SITE(131094));
(void)({ const Value t211092 = A3_85181; ({ const Value t211093[] = {get(K_85182, NM(64), SITE(131095))}; invoke(t211092, NM(2094), SITE(131096), t211093, uint32_t(1)); }); });
(void)({ const Value t211094 = A3_85181; ({ const Value t211095[] = {get(q2_85190, NM(584), SITE(131097)), listed({get(q2_85190, NM(0), SITE(131098)), get(q2_85190, NM(33), SITE(131099)), get(q2_85190, NM(88), SITE(131100))}), get(q2_85190, NM(75), SITE(131101)), get(q2_85190, NM(152), SITE(131102)), get(q2_85190, NM(521), SITE(131103)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_85182, L2_85183, Value(3.0)}; invoke(t211094, NM(32), SITE(131104), t211095, uint32_t(9)); }); });
}
}
return undefined;
}
// glow 126591
Value w14560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85191 = c[0]; Value K_85192 = c[1]; Value L2_85193 = c[2]; Value time_85194 = c[3]; 
Value e_85195 = get(A3_85191, NM(783), SITE(131106)); double far6_85196 = Jmax(30.0, num(get(get(K_85192, NM(102), SITE(131107)), NM(169), SITE(131108)))); Value dark4_85197 = get(L2_85193, NM(189), SITE(131109));
for (Walk t211098((truthy(({ const Value t211100 = get(self, NM(825), SITE(131113)); !truthy(t211100) ? t211100 : get(A3_85191, NM(3121), SITE(131114)); })) ? ({ Arr* t211099 = array(2); spread(t211099, get(self, NM(168), SITE(131110))); t211099->push(get(self, NM(825), SITE(131111))); Value{t211099}; }) : get(self, NM(168), SITE(131112)))); t211098.next();) { Value q2_85198 = t211098.now();
{
const Value t211101 = q2_85198; needObject(t211101); Value p_85199 = get(t211101, NM(584), SITE(131115)); Value o_85200 = get(t211101, NM(94), SITE(131116)); Value M7_85201 = ({ const Value t211102[] = {get(q2_85198, NM(75), SITE(131117)), get(q2_85198, NM(152), SITE(131118)), get(q2_85198, NM(521), SITE(131119))}; call(G.turnOf2_3409, undefined, t211102, uint32_t(3)); }); Value P14_85202 = Value(function(w14561, "P14", 3, {q2_85198, M7_85201}, 2)); double dist_85203 = ({ double t211105 = ({ Value t211103 = get(q2_85198, NM(0), SITE(131120)); (num(t211103) - num(element(e_85195, 0.0))); }); Jhypot(t211105, ({ Value t211104 = get(q2_85198, NM(88), SITE(131121)); (num(t211104) - num(element(e_85195, 2.0))); })); }); double air_85204 = std::exp((((-1.2) * dist_85203) / far6_85196)); double away3_85205 = ({ double t211110 = ({ double t211107 = ({ Value t211106 = element(e_85195, 0.0); (num(t211106) - num(get(q2_85198, NM(0), SITE(131122)))); }); (t211107 * num(element(M7_85201, 8.0))); }); (t211110 + ({ double t211109 = ({ Value t211108 = element(e_85195, 2.0); (num(t211108) - num(get(q2_85198, NM(88), SITE(131123)))); }); (t211109 * num(element(M7_85201, 10.0))); })); }); double see3_85206 = (away3_85205 / Jmax(1.0, dist_85203)); Value lit6_85207 = ({ const Value t211111 = get(q2_85198, NM(214), SITE(131124)); truthy(t211111) ? t211111 : Value(0.0); }); double grow3_85208 = (1.0 + (dist_85203 * 0.006)); double vo_85209 = (truthy(o_85200) ? ({ Value t211113 = ({ const Value t211112 = get(o_85200, NM(150), SITE(131125)); truthy(t211112) ? t211112 : Value(0.0); }); (num(t211113) * num(get(A3_85191, NM(362), SITE(131126)))); }) : 0.0); Value run9_85210 = (truthy(({ const Value t211117 = get(A3_85191, NM(803), SITE(131130)); !truthy(t211117) ? t211117 : o_85200; })) ? listed({({ Value t211114 = element(get(A3_85191, NM(803), SITE(131127)), 0.0); add(t211114, Value((num(element(M7_85201, 8.0)) * vo_85209))); }), ({ Value t211115 = element(get(A3_85191, NM(803), SITE(131128)), 1.0); add(t211115, Value((num(element(M7_85201, 9.0)) * vo_85209))); }), ({ Value t211116 = element(get(A3_85191, NM(803), SITE(131129)), 2.0); add(t211116, Value((num(element(M7_85201, 10.0)) * vo_85209))); })}) : null); bool last3_85211 = (!truthy(o_85200) || ({ Value t211125 = get(q2_85198, NM(97), SITE(131131)); equal(t211125, Value((num(({ const Value t211124 = ({ Value t211119; t211119 = ({ const Value t211123 = ({ const Value t211122 = ({ const Value t211120 = get(get(A3_85191, NM(1740), SITE(131132)), NM(1375), SITE(131133)); ({ const Value t211121[] = {element(get(o_85200, NM(3116), SITE(131134)), 0.0)}; invoke(t211120, NM(159), SITE(131135), t211121, uint32_t(1)); }); }); if (t211122.none()) goto L211118; get(t211122, NM(511), SITE(131136)); }); if (t211123.none()) goto L211118; lengthOf(t211123, SITE(131137)); }); L211118: t211119; }); truthy(t211124) ? t211124 : Value(1.0); })) - 1.0))); }));
if (((see3_85206 > 0.05) && last3_85211)) {
{
bool br_85215 = (truthy(o_85200) ? less(get(o_85200, NM(515), SITE(131138)), Value(0.3), 1) : less(get(q2_85198, NM(515), SITE(131139)), Value(0.05), 1));
for (Walk t211126(get(p_85199, NM(530), SITE(131140))); t211126.next();) { Value l_85216 = t211126.now();
{
Value two6_85217 = get(l_85216, NM(9), SITE(131141));
if ((((equal(two6_85217, TX(1838)) || equal(two6_85217, TX(2459))) || equal(two6_85217, TX(173))) || equal(two6_85217, TX(1481)))) {
continue;
}
double a2_85218 = (({ double t211127 = ((br_85215 && !equal(two6_85217, TX(148))) ? 0.85 : (((less(lit6_85207, Value(0.1), 1) && !equal(two6_85217, TX(4528))) && !equal(two6_85217, TX(1411))) ? 0.3 : 0.0)); (t211127 * (0.25 + (0.75 * num(dark4_85197)))); }) * air_85204);
if ((a2_85218 > 0.02)) {
{
bool mid6_85219 = equal(two6_85217, TX(1411)); Value r_85220 = (mid6_85219 ? Value(0.06) : ({ const Value t211128[] = {get(l_85216, NM(108), SITE(131142)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t211128, uint32_t(3)); }));
(void)({ const Value t211129 = self; ({ const Value t211130[] = {A3_85191, P14_85202, l_85216, Value(((num(get(p_85199, NM(11), SITE(131143))) / 2.0) + 0.04)), Value(((num(r_85220) * (br_85215 ? 3.4 : 2.4)) * grow3_85208)), G.RED15_3834, Value((mid6_85219 ? (a2_85218 * 0.7) : a2_85218)), run9_85210}; invoke(t211129, NM(2584), SITE(131144), t211130, uint32_t(8)); }); });
if ((br_85215 && !mid6_85219)) {
(void)({ const Value t211131 = self; ({ const Value t211132[] = {A3_85191, P14_85202, l_85216, Value(((num(get(p_85199, NM(11), SITE(131145))) / 2.0) + 0.05)), Value(((num(r_85220) * 1.7) * grow3_85208)), G.HOT2_3833, Value(a2_85218)}; invoke(t211131, NM(2584), SITE(131146), t211132, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_85211 && (see3_85206 > 0.0)) && less(dark4_85197, Value(0.1), 1)) && (dist_85203 < 60.0))) {
{
bool br_85221 = (truthy(o_85200) ? less(get(o_85200, NM(515), SITE(131147)), Value(0.3), 1) : less(get(q2_85198, NM(515), SITE(131148)), Value(0.05), 1)); double a2_85222 = ((br_85221 ? 0.13 : (less(lit6_85207, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_85197));
if ((a2_85222 > 0.02)) {
(void)({ const Value t211133 = A3_85191; ({ const Value t211134[] = {f14561(Value(0.0), Value(0.04), Value(((num(get(p_85199, NM(11), SITE(131149))) / 2.0) + 0.5)), q2_85198, M7_85201), Value(1.5), G.RED15_3834, Value(a2_85222), Value(true)}; invoke(t211133, NM(805), SITE(131150), t211134, uint32_t(5)); }); });
}
}
}
if (((see3_85206 < (-0.05)) && (!truthy(o_85200) || equal(get(q2_85198, NM(97), SITE(131151)), Value(0.0))))) {
{
Value fl_85223 = ({ const Value t211138 = ({ Value t211136; t211136 = ({ const Value t211137 = o_85200; if (t211137.none()) goto L211135; get(t211137, NM(548), SITE(131152)); }); L211135: t211136; }); !truthy(t211138) ? t211138 : Value((Jmod((num(time_85194) * 5.0), 1.0) < 0.5)); }); double a2_85224 = (({ double t211139 = (num(lit6_85207) * (0.18 + (0.82 * num(dark4_85197)))); Jmax(t211139, (truthy(fl_85223) ? 1.0 : 0.0)); }) * air_85204);
if ((a2_85224 > 0.02)) {
{
for (Walk t211140(get(p_85199, NM(336), SITE(131153))); t211140.next();) { Value l_85225 = t211140.now();
if ((equal(get(l_85225, NM(9), SITE(131154)), TX(173)) || equal(get(l_85225, NM(9), SITE(131155)), TX(1481)))) {
(void)({ const Value t211141 = self; ({ const Value t211142[] = {A3_85191, P14_85202, l_85225, Value((((-num(get(p_85199, NM(11), SITE(131156)))) / 2.0) - 0.04)), Value((({ Value t211144 = ({ const Value t211143[] = {get(l_85225, NM(108), SITE(131157)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t211143, uint32_t(3)); }); (num(t211144) * (truthy(fl_85223) ? 7.0 : 4.2)); }) * grow3_85208)), G.WARM22_3832, Value((0.9 * a2_85224)), run9_85210}; invoke(t211141, NM(2584), SITE(131158), t211142, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t211149 = ({ const Value t211146 = o_85200; !truthy(t211146) ? t211146 : ({ const Value t211145 = get(o_85200, NM(546), SITE(131159)); truthy(t211145) ? t211145 : get(o_85200, NM(359), SITE(131160)); }); }); !truthy(t211149) ? t211149 : ({ const Value t211148 = get(o_85200, NM(546), SITE(131161)); truthy(t211148) ? t211148 : Value((Jmod(num(add(time_85194, Value((num(({ const Value t211147 = get(o_85200, NM(1), SITE(131162)); truthy(t211147) ? t211147 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_85226 = (truthy(get(o_85200, NM(546), SITE(131164))) ? 0.0 : (less(get(o_85200, NM(359), SITE(131163)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_85227 = (see3_85206 > 0.0);
if ((back4_85227 ? last3_85211 : equal(get(q2_85198, NM(97), SITE(131165)), Value(0.0)))) {
for (Walk t211150((truthy(right_85226) ? listed({Value(right_85226)}) : listed({Value((-1.0)), Value(1.0)}))); t211150.next();) { Value x_85228 = t211150.now();
{
double z_85229 = (back4_85227 ? ((num(get(p_85199, NM(11), SITE(131166))) / 2.0) + 0.03) : (((-num(get(p_85199, NM(11), SITE(131167)))) / 2.0) - 0.03));
(void)({ const Value t211151 = A3_85191; ({ const Value t211152[] = {({ double t211154 = ((num(x_85228) * num(get(p_85199, NM(30), SITE(131168)))) * 0.4); f14561(Value(t211154), ({ const Value t211153[] = {Value((num(get(p_85199, NM(167), SITE(131169))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t211153, uint32_t(3)); }), Value(z_85229), q2_85198, M7_85201); }), Value((0.17 * grow3_85208)), G.AMBER4_3835, Value((0.9 * air_85204))}; invoke(t211151, NM(805), SITE(131170), t211152, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t211158 = ({ Value t211156; t211156 = ({ const Value t211157 = o_85200; if (t211157.none()) goto L211155; get(t211157, NM(552), SITE(131171)); }); L211155: t211156; }); !truthy(t211158) ? t211158 : Value(equal(get(q2_85198, NM(97), SITE(131172)), Value(0.0))); }))) {
{
Value b_85230 = ({ const Value t211159 = get(p_85199, NM(550), SITE(131173)); truthy(t211159) ? t211159 : listed({Value(20.0), Value(55.0), Value(((num(get(p_85199, NM(167), SITE(131174))) * 100.0) + 4.0)), Value(((num(get(p_85199, NM(167), SITE(131175))) * 100.0) + 14.0))}); }); double n3_85231 = ((Jmod((num(time_85194) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_85232 = (equal(get(o_85200, NM(26), SITE(131176)), TX(22)) || (equal(get(o_85200, NM(26), SITE(131177)), TX(289)) && (n3_85231 > 0.0)));
(void)({ const Value t211160 = A3_85191; ({ const Value t211161[] = {({ double t211164 = ((n3_85231 * num(({ Value t211162 = element(b_85230, 0.0); add(t211162, element(b_85230, 1.0)); }))) / 200.0); f14561(Value(t211164), Value((num(({ Value t211163 = element(b_85230, 2.0); add(t211163, element(b_85230, 3.0)); })) / 200.0)), Value(0.0), q2_85198, M7_85201); }), Value(((0.4 + (0.5 * num(dark4_85197))) * grow3_85208)), (red_85232 ? G.RED15_3834 : G.BLUE2_3836), Value((0.95 * air_85204))}; invoke(t211160, NM(805), SITE(131178), t211161, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// function 126643
Value w14563(const Call& c) { (void)c;     Box* s2_85243 = box(c[0]); 
return Value(function(w14564, "", 0, {Value(reinterpret_cast<uint64_t>(s2_85243), 0)}, 2));
}
// function 127060
Value w14606(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_85468 = c.fn->held_()[0]; const Value back4_85480 = c.fn->held_()[1];  Value q2_85547 = c[0]; 
return Value(({ Value t212267 = ({ Value t212266 = get(q2_85547, NM(64), SITE(132134)); add(t212266, Value(G.PIECE_3352)); }); less(t212267, Value(((num(s2_85468) - num(back4_85480)) - 4.0)), 1); }));
}
// function 127060
Value w14607(const Call& c) { (void)c;     Value a2_85548 = c[0]; Value b_85549 = c[1]; 
return Value(({ Value t212268 = get(b_85549, NM(64), SITE(132135)); (num(t212268) - num(get(a2_85548, NM(64), SITE(132136)))); }));
}
// function 127418
Value w14642(const Call& c) { (void)c;   const Value l_85701 = c.fn->held_()[0]; const Value S37_85703 = c.fn->held_()[1]; const Value T4_85695 = c.fn->held_()[2]; const Value q2_85696 = c.fn->held_()[3];   
double d_85706 = Jmax(0.0, Jmin(100.0, ({ double t212635 = ({ Value t212633 = element(get(l_85701, NM(1649), SITE(132484)), 0.0); (num(t212633) * std::sin(num(get(S37_85703, NM(75), SITE(132485))))); }); (t212635 - ({ Value t212634 = element(get(l_85701, NM(1649), SITE(132486)), 2.0); (num(t212634) * std::cos(num(get(S37_85703, NM(75), SITE(132487))))); })); }))); Value e_85707 = ({ const Value t212636 = T4_85695; ({ const Value t212637[] = {add(get(q2_85696, NM(64), SITE(132488)), Value(d_85706)), Value(object())}; invoke(t212636, NM(6), SITE(132489), t212637, uint32_t(2)); }); }); double n3_85708 = (({ Value t212642 = get(({ const Value t212638 = T4_85695; ({ const Value t212639[] = {add(add(get(q2_85696, NM(64), SITE(132490)), Value(d_85706)), Value(6.0)), Value(object())}; invoke(t212638, NM(6), SITE(132491), t212639, uint32_t(2)); }); }), NM(33), SITE(132492)); (num(t212642) - num(get(({ const Value t212640 = T4_85695; ({ const Value t212641[] = {Value((num(add(get(q2_85696, NM(64), SITE(132493)), Value(d_85706))) - 6.0)), Value(object())}; invoke(t212640, NM(6), SITE(132494), t212641, uint32_t(2)); }); }), NM(33), SITE(132495)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_85707, NM(75), SITE(132496)))) * n3_85708)), Value(((-std::cos(num(get(e_85707, NM(75), SITE(132497))))) * n3_85708))});
}
// mix10 127577
Value w14658(const Call& c) { (void)c;     Value a2_85818 = c[0]; Value b_85819 = c[1]; Value f3_85820 = c[2]; 
return add(a2_85818, Value(((num(b_85819) - num(a2_85818)) * num(f3_85820))));
}
// V 127612
Value w14674(const Call& c) { (void)c;     Value x_85842 = c[0]; Value y_85843 = c[1]; Value r_85844 = c[2]; Value o_85845 = c[3]; 
return ({ Obj* t212932 = object(5); t212932->put(NM(117), TX(4762)); t212932->put(NM(0), x_85842); t212932->put(NM(33), y_85843); t212932->put(NM(108), r_85844); copyInto(t212932, o_85845); Value{t212932}; });
}
// function 128088
Value w14713(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_86052 = c.fn->held_()[0];  Value c2_86053 = c[0]; 
return ({ Obj* t213258 = object(5); copyInto(t213258, ({ Value t213259 = G.KIND11_3877; element(t213259, get(c2_86053, NM(117), SITE(133008))); })); copyInto(t213258, look7_86052); copyInto(t213258, c2_86053); t213258->put(NM(207), Value((-num(get(c2_86053, NM(33), SITE(133009)))))); t213258->put(NM(833), ({ const Value t213260 = get(c2_86053, NM(833), SITE(133010)); truthy(t213260) ? t213260 : listed({Value(0.0), Value(0.0)}); })); Value{t213258}; });
}
// door 130011
Value w14891(const Call& c) { (void)c;     Value D9_86872 = c[0]; 
(void)({ const Value t215974 = D9_86872; ({ const Value t215975[] = {TX(13219), Value(0.4), TX(1414), Value(0.6)}; invoke(t215974, NM(168), SITE(134752), t215975, uint32_t(4)); }); });
Value I2_86873 = TX(13234);
(void)({ const Value t215976 = D9_86872; ({ const Value t215977[] = {I2_86873, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t215976, NM(166), SITE(134753), t215977, uint32_t(2)); }); });
(void)({ const Value t215978 = D9_86872; ({ const Value t215979[] = {I2_86873, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.07)})})}; invoke(t215978, NM(201), SITE(134754), t215979, uint32_t(2)); }); });
(void)({ const Value t215980 = D9_86872; ({ const Value t215981[] = {I2_86873, Value(0.4), TX(1414), Value(0.7)}; invoke(t215980, NM(313), SITE(134755), t215981, uint32_t(4)); }); });
(void)({ const Value t215982 = D9_86872; ({ const Value t215983[] = {TX(13235), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t215982, NM(166), SITE(134756), t215983, uint32_t(4)); }); });
(void)({ const Value t215984 = D9_86872; ({ const Value t215985[] = {TX(13236), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t215984, NM(168), SITE(134757), t215985, uint32_t(5)); }); });
(void)({ const Value t215986 = D9_86872; ({ const Value t215987[] = {TX(13237), TX(1414), Value(1.0), Value(1.4)}; invoke(t215986, NM(166), SITE(134758), t215987, uint32_t(4)); }); });
(void)({ const Value t215988 = D9_86872; ({ const Value t215989[] = {TX(13238), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t215988, NM(168), SITE(134759), t215989, uint32_t(5)); }); });
for (Walk t215990(listed({Value(16.0), Value(22.0), Value(28.0)})); t215990.next();) { Value x_86874 = t215990.now();
(void)({ const Value t215991 = D9_86872; ({ const Value t215992[] = {({ const Value t215993 = D9_86872; ({ const Value t215994[] = {x_86874, Value(23.4), add(x_86874, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t215993, NM(212), SITE(134760), t215994, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t215991, NM(166), SITE(134761), t215992, uint32_t(4)); }); });
}
(void)({ const Value t215995 = D9_86872; ({ const Value t215996[] = {({ const Value t215997 = D9_86872; ({ const Value t215998[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t215997, NM(40), SITE(134762), t215998, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t215995, NM(166), SITE(134763), t215996, uint32_t(4)); }); });
(void)({ const Value t215999 = D9_86872; ({ const Value t216000[] = {({ const Value t216001 = D9_86872; ({ const Value t216002[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t216001, NM(40), SITE(134764), t216002, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t215999, NM(313), SITE(134765), t216000, uint32_t(5)); }); });
return undefined;
}
// function 131448
Value w15023(const Call& c) { (void)c;   const Value h4_87404 = c.fn->held_()[0];  Value n3_87405 = c[0]; 
return ({ const Value t217371[] = {({ const Value t217372 = h4_87404; ({ const Value t217373[] = {n3_87405, add(n3_87405, Value(2.0))}; invoke(t217372, NM(197), SITE(135671), t217373, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(135670)), undefined, t217371, uint32_t(2)); });
}
// key3 131624
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value t_87459 = c[0]; Value x_87460 = c[1]; Value hip_87461 = c[2]; Value lean5_87462 = c[3]; Value nod_87463 = c[4]; Value L2_87464 = c[5]; Value R3_87465 = c[6]; Value l_87466 = c[7]; Value r_87467 = c[8]; Value face4_87468 = c[9]; Value t217577 = c[10]; if (t217577.undef()) t217577 = Value(1.0); Value layer_87469 = t217577; 
Value v_87470 = ({ const Value t217578[] = {Value(15.0)}; construct(global(NM(490), SITE(135859)), t217578, uint32_t(1)); }); Value a2_87471 = (truthy(({ const Value t217579 = global(NM(136), SITE(135860)); ({ const Value t217580[] = {l_87466}; invoke(t217579, NM(1445), SITE(135861), t217580, uint32_t(1)); }); })) ? l_87466 : element(G.SPOTS_4016, l_87466)); Value b_87472 = (truthy(({ const Value t217581 = global(NM(136), SITE(135862)); ({ const Value t217582[] = {r_87467}; invoke(t217581, NM(1445), SITE(135863), t217582, uint32_t(1)); }); })) ? r_87467 : element(G.SPOTS_4016, r_87467));
(void)({ const Value t217583 = v_87470; ({ const Value t217584[] = {listed({hip_87461, Value((num(lean5_87462) * G.D5_3978)), Value((num(nod_87463) * G.D5_3978)), element(L2_87464, 0.0), element(L2_87464, 1.0), Value(({ Value t217586 = ({ const Value t217585 = element(L2_87464, 2.0); truthy(t217585) ? t217585 : Value(0.0); }); (num(t217586) * G.D5_3978); })), element(R3_87465, 0.0), element(R3_87465, 1.0), Value(({ Value t217588 = ({ const Value t217587 = element(R3_87465, 2.0); truthy(t217587) ? t217587 : Value(0.0); }); (num(t217588) * G.D5_3978); })), element(a2_87471, 0.0), element(a2_87471, 1.0), element(b_87472, 0.0), element(b_87472, 1.0), x_87460, Value((num(face4_87468) * G.D5_3978))})}; invoke(t217583, NM(162), SITE(135864), t217584, uint32_t(1)); }); });
return made(SHAPE(2054), {t_87459, v_87470, layer_87469});
}
// function 132366
Value w15084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_87710 = truthy(c.fn->held_()[0]);   
if (lid6_87710) {
(void)({ const double t218446 = 1.0; set(self, NM(3240), Value(t218446), SITE(136513)); t218446; });
}
(void)({ const double t218447 = Jmax(num(get(self, NM(891), SITE(136514))), 1.0); set(self, NM(891), Value(t218447), SITE(136515)); t218447; });
return undefined;
}
// arm 133375
Value w15138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88212 = c[0]; Value ox_88213 = c[1]; Value y_88214 = c[2]; Value k_88215 = c[3]; 
Value f3_88216 = get(self, NM(3235), SITE(137996)); Value d_88217 = get(self, NM(839), SITE(137997)); double s2_88218 = ({ Value t220038 = ({ const Value t220036[] = {Value((num(get(f3_88216, NM(104), SITE(137998))) * 3.0))}; call(G.ease9_3985, undefined, t220036, uint32_t(1)); }); (num(t220038) * (1.0 - num(({ const Value t220037[] = {Value(((num(get(f3_88216, NM(104), SITE(137999))) * 3.0) - 11.0))}; call(G.ease9_3985, undefined, t220037, uint32_t(1)); })))); }); bool far6_88219 = equal(get(get(self, NM(110), SITE(138000)), NM(904), SITE(138001)), TX(2423)); bool plane2_88220 = equal(get(self, NM(9), SITE(138002)), TX(8280)); double l_88221 = ({ Value t220040 = ({ const Value t220039 = get(get(self, NM(110), SITE(138003)), NM(620), SITE(138004)); truthy(t220039) ? t220039 : Value((equal(get(get(self, NM(110), SITE(138005)), NM(904), SITE(138006)), TX(12926)) ? (-25.0) : 0.0)); }); (num(t220040) * G.D5_3978); }); Value sx_88222 = ({ Value t220041 = element(get(self, NM(517), SITE(138007)), 0.0); add(t220041, Value((truthy(d_88217) ? 0.22 : (std::sin(l_88221) * G.TR2_4001)))); }); Value sy_88223 = (plane2_88220 ? add(element(({ const Value t220042 = self; ({ const Value t220043[] = {element(get(self, NM(517), SITE(138008)), 0.0), get(get(self, NM(110), SITE(138009)), NM(38), SITE(138010))}; invoke(t220042, NM(620), SITE(138011), t220043, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_88217) ? Value((num(({ Value t220044 = element(get(self, NM(517), SITE(138012)), 1.0); add(t220044, Value((std::cos(l_88221) * G.TR2_4001))); })) - 0.02)) : (far6_88219 ? Value((num(get(get(self, NM(2975), SITE(138013)), NM(407), SITE(138014))) - 0.12)) : ({ const Value t220045[] = {element(d_88217, 2.0), element(d_88217, 3.0), Value(0.66)}; call(G.mix13_3984, undefined, t220045, uint32_t(3)); })))); Value up6_88224 = ({ Value t220048 = ({ const Value t220046[] = {Value((-0.1)), Value(0.58), Value(s2_88218)}; call(G.mix13_3984, undefined, t220046, uint32_t(3)); }); add(t220048, Value((equal(get(f3_88216, NM(9), SITE(138016)), TX(13290)) ? (std::sin((({ Value t220047 = get(f3_88216, NM(104), SITE(138015)); (num(t220047) * G.TAU61_3977); }) * 2.0)) * 0.06) : 0.0))); }); double w_88225 = (equal(get(f3_88216, NM(9), SITE(138018)), TX(949)) ? (std::sin((({ Value t220049 = get(f3_88216, NM(104), SITE(138017)); (num(t220049) * G.TAU61_3977); }) * 1.6)) * 0.13) : 0.04);
if ((s2_88218 < 0.02)) {
return undefined;
}
(void)({ const Value t220050 = x_88212; invoke(t220050, NM(54), SITE(138019), nullptr, uint32_t(0)); });
if ((far6_88219 || plane2_88220)) {
{
(void)({ const Value t220051 = x_88212; invoke(t220051, NM(141), SITE(138020), nullptr, uint32_t(0)); });
(void)({ const Value t220052 = x_88212; ({ const Value t220053[] = {Value((num(ox_88213) - (5.0 * num(k_88215)))), Value((num(y_88214) - (9.0 * num(k_88215)))), Value((14.0 * num(k_88215))), Value((((9.0 - num((plane2_88220 ? Value((num(sy_88223) - 0.02)) : get(get(self, NM(2975), SITE(138021)), NM(407), SITE(138022))))) + 0.04) * num(k_88215)))}; invoke(t220052, NM(235), SITE(138023), t220053, uint32_t(4)); }); });
(void)({ const Value t220054 = x_88212; invoke(t220054, NM(262), SITE(138024), nullptr, uint32_t(0)); });
}
}
{ double i_88230 = 0.0;
for (; (i_88230 < 2.0); (i_88230 = (i_88230 + 1.0))) {
{
(void)({ const Value t220056 = (truthy(i_88230) ? G.SUIT3_3982 : G.INK7_3980); set(x_88212, NM(140), t220056, SITE(138025)); t220056; });
(void)({ const double t220058 = ({ double t220057 = (0.085 * num(k_88215)); (t220057 + (truthy(i_88230) ? 0.0 : 2.2)); }); set(x_88212, NM(144), Value(t220058), SITE(138026)); t220058; });
(void)({ const Value t220059 = x_88212; invoke(t220059, NM(141), SITE(138027), nullptr, uint32_t(0)); });
(void)({ const Value t220060 = x_88212; ({ const Value t220061[] = {f15139(sx_88222, ox_88213, k_88215), Value(f15140(sy_88223, y_88214, k_88215))}; invoke(t220060, NM(148), SITE(138028), t220061, uint32_t(2)); }); });
(void)({ const Value t220062 = x_88212; ({ const Value t220063[] = {f15139(add(sx_88222, Value(0.16)), ox_88213, k_88215), Value(f15140(add(sy_88223, Value((num(up6_88224) * 0.45))), y_88214, k_88215))}; invoke(t220062, NM(147), SITE(138029), t220063, uint32_t(2)); }); });
(void)({ const Value t220064 = x_88212; ({ const Value t220065[] = {f15139(add(add(sx_88222, Value(0.08)), Value(w_88225)), ox_88213, k_88215), Value(f15140(add(sy_88223, up6_88224), y_88214, k_88215))}; invoke(t220064, NM(147), SITE(138030), t220065, uint32_t(2)); }); });
(void)({ const Value t220066 = x_88212; invoke(t220066, NM(145), SITE(138031), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220067 = G.INK7_3980; set(x_88212, NM(49), t220067, SITE(138032)); t220067; });
(void)({ const Value t220068 = x_88212; invoke(t220068, NM(141), SITE(138033), nullptr, uint32_t(0)); });
(void)({ const Value t220069 = x_88212; ({ const Value t220070[] = {f15139(add(add(sx_88222, Value(0.08)), Value(w_88225)), ox_88213, k_88215), Value(f15140(add(add(sy_88223, up6_88224), Value(0.04)), y_88214, k_88215)), Value(Jmax(1.6, (0.055 * num(k_88215)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t220069, NM(158), SITE(138034), t220070, uint32_t(5)); }); });
(void)({ const Value t220071 = x_88212; invoke(t220071, NM(143), SITE(138035), nullptr, uint32_t(0)); });
(void)({ const Value t220072 = x_88212; invoke(t220072, NM(61), SITE(138036), nullptr, uint32_t(0)); });
return undefined;
}
// write 135162
Value w15292(const Call& c) { (void)c;     Value k_89166 = c[0]; Value v_89167 = c[1]; 
{ try {
(void)({ const Value t222698 = global(NM(3347), SITE(140551)); ({ const Value t222699[] = {k_89166, ({ const Value t222700 = global(NM(2348), SITE(140552)); ({ const Value t222701[] = {v_89167}; invoke(t222700, NM(2349), SITE(140553), t222701, uint32_t(1)); }); })}; invoke(t222698, NM(3350), SITE(140554), t222699, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t222697) { (void)t222697; 
return Value(false);
} }
}
// pre 135174
Value w15294(const Call& c) { (void)c;     Value id_89169 = c[0]; 
return (truthy(id_89169) ? glue({TX(13373), id_89169, TX(2645)}) : TX(13374));
}
// function 136486
Value w15436(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_89540 = c.fn->held_()[0]; const Value has8_89546 = c.fn->held_()[1];  Value c3_89552 = c[0]; 
return Value(({ double t224303 = std::exp(({ double t224300 = ((-std::fabs((num(get(c3_89552, NM(160), SITE(142101))) - num(want_89540)))) * 1.5); (t224300 - (Jpow(({ Value t224299 = get(c3_89552, NM(1022), SITE(142102)); (num(t224299) - (num(get(self, NM(1022), SITE(142103))) * 0.9)); }), 2.0) * 3.0)); })); (t224303 * (truthy(({ const Value t224301 = has8_89546; ({ const Value t224302[] = {get(c3_89552, NM(1), SITE(142104))}; invoke(t224301, NM(10), SITE(142105), t224302, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// deal 136599
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89618 = c[0]; 
if (truthy(({ const Value t224525 = ({ const bool t224522 = ((!truthy(({ const Value t224519 = self; invoke(t224519, NM(3438), SITE(142351), nullptr, uint32_t(0)); })) || !truthy(({ const Value t224520 = self; invoke(t224520, NM(102), SITE(142352), nullptr, uint32_t(0)); }))) || ({ Value t224521 = get(self, NM(2396), SITE(142353)); equal(t224521, Value(G.RUN3_4124)); })); t224522 ? Value(t224522) : get(self, NM(3440), SITE(142354)); }); truthy(t224525) ? t224525 : Value(less(({ const Value t224524 = add(({ const Value t224523 = get(self, NM(3441), SITE(142355)); truthy(t224523) ? t224523 : Value(0.0); }), dt_89618); set(self, NM(3441), t224524, SITE(142356)); t224524; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t224526 = 0.0; set(self, NM(3441), Value(t224526), SITE(142357)); t224526; });
Value need3_89619 = Value(object());
for (Walk t224527(G.HAND_4135); t224527.next();) { Value g_89620 = t224527.now();
{
(void)({ const Value t224529 = add(({ const Value t224528 = element(need3_89619, g_89620); truthy(t224528) ? t224528 : Value(0.0); }), Value(1.0)); put(need3_89619, g_89620, t224529); t224529; });
if (((({ Value t224530 = get(self, NM(1022), SITE(142358)); less(t224530, element(element(G.KIND12_4130, g_89620), 2.0), 0); }) || !truthy(element(get(self, NM(1484), SITE(142359)), g_89620))) || ({ Value t224532 = lengthOf(({ const Value t224531 = element(get(self, NM(527), SITE(142360)), g_89620); truthy(t224531) ? t224531 : Value(array()); }), SITE(142361)); less(t224532, element(need3_89619, g_89620), 3); }))) {
continue;
}
Value S37_89621 = get(self, NM(3387), SITE(142362)); double top2_89622 = (0.36 + (0.7 * num(get(self, NM(1022), SITE(142363))))); Value L2_89623 = ({ const Value t224533 = element(get(self, NM(1484), SITE(142364)), g_89620); ({ const Value t224534[] = {Value(function(w15461, "", 1, {Value(top2_89622), g_89620, S37_89621, self}, 2))}; invoke(t224533, NM(4), SITE(142365), t224534, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_89623, SITE(142366)))) {
continue;
}
Value c2_89624 = element(L2_89623, double(i32(({ Value t224536 = ({ const Value t224535 = self; invoke(t224535, NM(1250), SITE(142367), nullptr, uint32_t(0)); }); (num(t224536) * num(lengthOf(L2_89623, SITE(142368)))); })) | i32(0.0)));
(void)({ const Value t224540 = ({ const Value t224538 = get(self, NM(527), SITE(142369)); const Value t224539 = g_89620; Value t224537 = element(t224538, t224539); if (!truthy(t224537)) { t224537 = Value(array()); put(t224538, t224539, t224537); } t224537; }); ({ const Value t224541[] = {get(c2_89624, NM(1), SITE(142370))}; invoke(t224540, NM(5), SITE(142371), t224541, uint32_t(1)); }); });
(void)({ const bool t224542 = true; set(self, NM(3440), Value(t224542), SITE(142372)); t224542; });
(void)({ const Value t224545 = ({ const Value t224543 = self; ({ const Value t224544[] = {get(c2_89624, NM(1), SITE(142373))}; invoke(t224543, NM(1189), SITE(142374), t224544, uint32_t(1)); }); }); ({ const Value t224546[] = {Value(function(w15462, "", 0, {self}, 2))}; invoke(t224545, NM(1200), SITE(142375), t224546, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 136912
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value e_89769 = c[0]; 
return Value((({ double t225310 = ({ Value t225307 = ({ const Value t225304[] = {e_89769, TX(1893)}; call(G.at11_4146, undefined, t225304, uint32_t(2)); }); (num(t225307) * num(({ const Value t225305 = e_89769; ({ const Value t225306[] = {Value((-1.0)), Value(4.0)}; invoke(t225305, NM(357), SITE(142936), t225306, uint32_t(2)); }); }))); }); (t225310 * num(({ const Value t225308 = e_89769; ({ const Value t225309[] = {Value(100.0), Value(200.0)}; invoke(t225308, NM(374), SITE(142937), t225309, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136951
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value e_89805 = c[0]; 
return Value((({ Value t225536 = ({ const Value t225533[] = {e_89805, TX(13569), TX(13570), TX(13573)}; call(G.at11_4146, undefined, t225533, uint32_t(4)); }); (num(t225536) * num(({ Value t225535 = ({ double t225534 = (0.5 * num(get(e_89805, NM(231), SITE(143041)))); add(Value(t225534), get(e_89805, NM(3473), SITE(143042))); }); add(t225535, Value((0.6 * num(get(e_89805, NM(300), SITE(143043)))))); }))); }) * 0.7));
}
// function 137269
Value w15820(const Call& c) { (void)c;     Value e_90058 = c[0]; 
return Value((({ Value t227112 = ({ const Value t227108 = e_90058; ({ const Value t227109[] = {TX(13564), TX(40), TX(192)}; invoke(t227108, NM(6), SITE(143833), t227109, uint32_t(3)); }); }); (num(t227112) * num(({ const Value t227110 = e_90058; ({ const Value t227111[] = {Value((-1.0)), Value(3.0)}; invoke(t227110, NM(357), SITE(143834), t227111, uint32_t(2)); }); }))); }) * 1.1));
}
// ground 138671
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90694 = c[0]; Value t229669 = c[1]; if (t229669.undef()) t229669 = Value(0.0); Value h4_90695 = t229669; 
return Value(({ double t229676 = ({ double t229670 = (-Jmin(9.0, (num(d_90694) / 45.0))); (t229670 * (less(h4_90695, Value(25.0), 1) ? 0.25 : (less(h4_90695, Value(8.0), 1) ? 0.6 : 1.0))); }); (t229676 * (truthy(({ Value t229672; t229672 = ({ const Value t229674 = ({ const Value t229673 = get(get(self, NM(3521), SITE(146189)), NM(599), SITE(146190)); if (t229673.none()) goto L229671; get(t229673, NM(3483), SITE(146191)); }); if (t229674.none()) goto L229671; ({ const Value t229675[] = {TX(40)}; invoke(t229674, NM(10), SITE(146192), t229675, uint32_t(1)); }); }); L229671: t229672; })) ? 0.5 : 1.0)); }));
}
// figures 139509
Value w16133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_91135 = c[0]; Value kmh_91136 = c[1]; Value t230968 = c[2]; if (t230968.undef()) t230968 = Value(false); Value loud_91137 = t230968; Value t230969 = c[3]; if (t230969.undef()) t230969 = Value(false); Value calm2_91138 = t230969; 
double c2_91139 = Jround((num(sec6_91135) * 100.0)); double a2_91140 = std::floor((c2_91139 / 100.0)); double z_91141 = Jmod(c2_91139, 100.0); double v_91142 = Jround((num(kmh_91136) * num(get(G.U_107, NM(117), SITE(147349))))); Value unit3_91143 = (less(get(G.U_107, NM(117), SITE(147350)), Value(1.0), 0) ? TX(649) : TX(4762)); double h4_91144 = std::floor((v_91142 / 100.0)); Value ways2_91145 = Value(array());
Value sp_91146 = ((!(v_91142 >= 10.0) || (v_91142 >= 500.0)) ? null : (truthy(h4_91144) ? (truthy(Jmod(v_91142, 100.0)) ? listed({add(TX(511), Value(h4_91144)), add(TX(1381), Value(Jmod(v_91142, 100.0))), unit3_91143}) : listed({add(TX(511), Value(h4_91144)), TX(13680), unit3_91143})) : listed({TX(2422), add(TX(1381), Value(v_91142)), unit3_91143}))); bool t_91147 = ((a2_91140 >= 1.0) && (a2_91140 <= 60.0));
if (truthy(({ const bool t230970 = t_91147; !t230970 ? Value(t230970) : sp_91146; }))) {
(void)({ const Value t230971 = ways2_91145; ({ const Value t230972[] = {({ Arr* t230973 = array(4); t230973->push(add(TX(1423), Value(a2_91140))); t230973->push(add(TX(1383), Value(z_91141))); t230973->push(Value(0.12)); spread(t230973, sp_91146); Value{t230973}; }), ({ Arr* t230974 = array(4); t230974->push(add(TX(1423), Value(a2_91140))); t230974->push(add(TX(1381), Value(z_91141))); t230974->push(Value(0.3)); spread(t230974, sp_91146); Value{t230974}; })}; invoke(t230971, NM(5), SITE(147351), t230972, uint32_t(2)); }); });
}
if (t_91147) {
(void)({ const Value t230975 = ways2_91145; ({ const Value t230976[] = {listed({add(TX(1423), Value(a2_91140)), add(TX(1381), Value(z_91141))})}; invoke(t230975, NM(5), SITE(147352), t230976, uint32_t(1)); }); });
}
return made(SHAPE(2222), {calm2_91138, (truthy(loud_91137) ? ways2_91145 : ({ Arr* t230977 = array(2); spread(t230977, ({ const Value t230978 = ways2_91145; ({ const Value t230979[] = {Value(function(w16134, "", 1, {}, 2))}; invoke(t230978, NM(41), SITE(147353), t230979, uint32_t(1)); }); })); spread(t230977, ways2_91145); Value{t230977}; }))});
}
// mouth2 140377
Value f16194(Value a3_91510, double y2_91511, double d_91512, Value x_91490, Value k_91492, double r_91501) { Globals& G = *now_; 
(void)({ const Value t232093 = x_91490; invoke(t232093, NM(54), SITE(148329), nullptr, uint32_t(0)); });
(void)({ const Value t232094 = x_91490; ({ const Value t232095[] = {a3_91510, Value(y2_91511)}; invoke(t232094, NM(165), SITE(148330), t232095, uint32_t(2)); }); });
(void)({ const Value t232096 = x_91490; ({ const Value t232097[] = {Value(d_91512)}; invoke(t232096, NM(531), SITE(148331), t232097, uint32_t(1)); }); });
(void)({ const Value t232098 = TX(3634); set(x_91490, NM(49), t232098, SITE(148332)); t232098; });
(void)({ const Value t232099 = G.INK8_4221; set(x_91490, NM(140), t232099, SITE(148333)); t232099; });
(void)({ const double t232100 = 1.0; set(x_91490, NM(144), Value(t232100), SITE(148334)); t232100; });
(void)({ const Value t232101 = x_91490; invoke(t232101, NM(141), SITE(148335), nullptr, uint32_t(0)); });
(void)({ const Value t232102 = x_91490; ({ const Value t232103[] = {Value(0.0), Value(((-0.15) * num(k_91492)))}; invoke(t232102, NM(148), SITE(148336), t232103, uint32_t(2)); }); });
(void)({ const Value t232104 = x_91490; ({ const Value t232105[] = {Value(((-0.2) * num(k_91492))), Value(((-r_91501) / 2.0))}; invoke(t232104, NM(147), SITE(148337), t232105, uint32_t(2)); }); });
(void)({ const Value t232106 = x_91490; ({ const Value t232107[] = {Value(((-0.2) * num(k_91492))), Value((r_91501 / 2.0))}; invoke(t232106, NM(147), SITE(148338), t232107, uint32_t(2)); }); });
(void)({ const Value t232108 = x_91490; ({ const Value t232109[] = {Value(0.0), Value((0.15 * num(k_91492)))}; invoke(t232108, NM(147), SITE(148339), t232109, uint32_t(2)); }); });
(void)({ const Value t232110 = x_91490; invoke(t232110, NM(146), SITE(148340), nullptr, uint32_t(0)); });
(void)({ const Value t232111 = x_91490; invoke(t232111, NM(143), SITE(148341), nullptr, uint32_t(0)); });
(void)({ const Value t232112 = x_91490; invoke(t232112, NM(145), SITE(148342), nullptr, uint32_t(0)); });
(void)({ const Value t232113 = TX(13727); set(x_91490, NM(49), t232113, SITE(148343)); t232113; });
(void)({ const Value t232114 = x_91490; invoke(t232114, NM(141), SITE(148344), nullptr, uint32_t(0)); });
(void)({ const Value t232115 = x_91490; ({ const Value t232116[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_91492))), Value((0.15 * num(k_91492))), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232115, NM(142), SITE(148345), t232116, uint32_t(7)); }); });
(void)({ const Value t232117 = x_91490; invoke(t232117, NM(143), SITE(148346), nullptr, uint32_t(0)); });
(void)({ const Value t232118 = x_91490; invoke(t232118, NM(61), SITE(148347), nullptr, uint32_t(0)); });
return undefined;
}
// function 141216
Value w16279(const Call& c) { (void)c;     Value v_92002 = c[0]; 
return Value((num(v_92002) * 255.0));
}
// clamp25 141714
Value w16321(const Call& c) { (void)c;     Value x_92228 = c[0]; Value t233911 = c[1]; if (t233911.undef()) t233911 = Value(0.0); Value a2_92229 = t233911; Value t233912 = c[2]; if (t233912.undef()) t233912 = Value(1.0); Value b_92230 = t233912; 
return (less(x_92228, a2_92229, 0) ? a2_92229 : (less(x_92228, b_92230, 1) ? b_92230 : x_92228));
}
// function 142965
Value w16458(const Call& c) { (void)c;     Value b_92720 = c[0]; 
return get(b_92720, NM(3614), SITE(151990));
}
// person5 144205
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92975 = c[0]; Value id_92976 = c[1]; 
return ({ const Value t236176 = ({ const Value t236170 = element(G.RIVALS_4387, id_92976); truthy(t236170) ? t236170 : ({ Value t236167; t236167 = ({ const Value t236169 = ({ const Value t236168 = get(s2_92975, NM(1934), SITE(152379)); if (t236168.none()) goto L236166; get(t236168, NM(1382), SITE(152380)); }); if (t236169.none()) goto L236166; element(t236169, id_92976); }); L236166: t236167; }); }); truthy(t236176) ? t236176 : ({ const Value t236174 = ({ const Value t236173 = ({ const Value t236171 = global(NM(2), SITE(152381)); ({ const Value t236172[] = {get(s2_92975, NM(1871), SITE(152382))}; invoke(t236171, NM(1277), SITE(152383), t236172, uint32_t(1)); }); }); invoke(t236173, NM(618), SITE(152384), nullptr, uint32_t(0)); }); ({ const Value t236175[] = {Value(function(w16574, "", 1, {id_92976}, 2))}; invoke(t236174, NM(332), SITE(152385), t236175, uint32_t(1)); }); }); });
}
// function 144661
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93084 = c[0]; 
return Value((less(get(get(c2_93084, NM(1664), SITE(152534)), NM(37), SITE(152535)), Value(40.0), 1) && equal(get(({ Value t236396 = G.CARS4_4344; element(t236396, get(c2_93084, NM(92), SITE(152536))); }), NM(9), SITE(152537)), TX(2441))));
}
// finalPrice 145579
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value i_93411 = c[0]; Value t237633 = c[1]; if (t237633.undef()) t237633 = TX(2726); Value who4_93412 = t237633; 
return ({ const Value t237634[] = {({ Value t237639 = ({ const Value t237635[] = {Value((num(({ Value t237637; t237637 = ({ const Value t237638 = element(G.CARS4_4344, i_93411); if (t237638.none()) goto L237636; get(t237638, NM(212), SITE(153483)); }); L237636: t237637; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4329, undefined, t237635, uint32_t(3)); }); add(t237639, Value((equal(who4_93412, TX(2726)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4368, who4_93412), NM(1569), SITE(153484))))))); })}; call(G.round52_4334, undefined, t237634, uint32_t(1)); });
}
// weekSum 145582
Value w16811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93417 = c[0]; 
Value n3_93418 = get(f4733(s2_93417), NM(1923), SITE(153496));
return ({ const Value t237652 = listed({listed({TX(3353), Value((num(n3_93418) * num(({ const Value t237649[] = {s2_93417}; call(G.shiftPay_4428, undefined, t237649, uint32_t(1)); }))))}), listed({TX(2817), Value((truthy(get(s2_93417, NM(1887), SITE(153500))) ? (-Jround(({ Value t237651 = get(get(s2_93417, NM(1887), SITE(153497)), NM(37), SITE(153498)); Jmin(num(t237651), num(({ const Value t237650[] = {get(s2_93417, NM(1887), SITE(153499))}; call(G.weekly_4505, undefined, t237650, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3318), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_93417, NM(1375), SITE(153501)), SITE(153502))) - 1.0))))})}); ({ const Value t237653[] = {Value(function(w16812, "", 1, {}, 2))}; invoke(t237652, NM(4), SITE(153503), t237653, uint32_t(1)); }); });
}
// function 146659
Value w16886(const Call& c) { (void)c;     Value x_93562 = c[0]; 
return element(x_93562, 1.0);
}
// function 146738
Value w16922(const Call& c) { Globals& G = *now_; (void)c;     const Value t238483 = listOf(c[0]); Value n3_93654 = element(t238483, 0.0); Value v_93655 = element(t238483, 1.0); 
return listed({({ const Value t238484[] = {n3_93654}; call(G.cap2_4397, undefined, t238484, uint32_t(1)); }), ({ const Value t238485[] = {v_93655}; call(G.money_4333, undefined, t238485, uint32_t(1)); })});
}
// set7 147065
Value f17036(double k_93884, Value v_93885, Value host4_93881) { 
return ({ const Value t239401 = host4_93881; ({ const Value t239402[] = {TX(2576), made(SHAPE(993), {Value(k_93884), v_93885})}; invoke(t239401, NM(2207), SITE(155463), t239402, uint32_t(2)); }); });
}
// DEEP 147183
Value w17057(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4579);
}
// at 148384
Value w17186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94269 = c[0]; 
Value m3_94270 = ({ Value t240342 = get(self, NM(889), SITE(156479)); Value t240343 = get(self, NM(117), SITE(156480)); f4980(t_94269, t240342, t240343, get(get(self, NM(94), SITE(156481)), NM(67), SITE(156482))); });
if (truthy(get(m3_94270, NM(908), SITE(156483)))) {
return null;
}
if (truthy(({ const Value t240345 = get(m3_94270, NM(10), SITE(156484)); !truthy(t240345) ? t240345 : Value(({ Value t240344 = get(m3_94270, NM(93), SITE(156485)); !equal(t240344, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t240346 = 1.0; set(m3_94270, NM(619), Value(t240346), SITE(156486)); t240346; });
}
return m3_94270;
}
// DIM 148399
Value w17192(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4641;
}
// highFor 148537
Value w17234(const Call& c) { (void)c;     Value G15_94307 = c[0]; Value t240382 = c[1]; if (t240382.undef()) t240382 = get(G15_94307, NM(186), SITE(156505)); Value H6_94308 = t240382; 
return Value(Jmax(0.42, ({ Value t240383 = add(H6_94308, Value(0.27)); (num(t240383) - num(get(G15_94307, NM(508), SITE(156506)))); })));
}
// function 149185
Value w17288(const Call& c) { (void)c;   const Value o_94475 = c.fn->held_()[0];  Value p2_94478 = c[0]; 
(void)({ const Value t240905 = p2_94478; ({ const Value t240906[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5818), Value(0.014)}; invoke(t240905, NM(168), SITE(156811), t240906, uint32_t(3)); }); });
(void)({ const Value t240907 = p2_94478; ({ const Value t240908[] = {TX(14794), TX(14795)}; invoke(t240907, NM(766), SITE(156812), t240908, uint32_t(2)); }); });
(void)({ const Value t240909 = p2_94478; ({ const Value t240910[] = {TX(14796), (less(o_94475, Value(0.1), 1) ? TX(14797) : TX(14651))}; invoke(t240909, NM(766), SITE(156813), t240910, uint32_t(2)); }); });
if (less(o_94475, Value(0.1), 1)) {
{
(void)({ const Value t240911 = p2_94478; ({ const Value t240912[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_94475))), Value(0.5)}; invoke(t240911, NM(288), SITE(156814), t240912, uint32_t(6)); }); });
(void)({ const Value t240913 = p2_94478; ({ const Value t240914[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_94475))), Value(1.4)}; invoke(t240913, NM(288), SITE(156815), t240914, uint32_t(6)); }); });
}
}
return undefined;
}
// function 149243
Value w17307(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94509 = c.fn->held_()[0];  Value p2_94515 = c[0]; 
(void)({ const Value t240999[] = {p2_94515, made(SHAPE(732), {get(c2_94509, NM(104), SITE(156907))})}; call(G.mouse_1387, undefined, t240999, uint32_t(2)); });
(void)({ const Value t241000 = p2_94515; ({ const Value t241001[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4008), TX(3732), Value(0.003)}; invoke(t241000, NM(108), SITE(156908), t241001, uint32_t(7)); }); });
return undefined;
}
// lidAt 149283
Value w17315(const Call& c) { (void)c;     Value shop2_94547 = c[0]; Value x_94548 = c[1]; 
Value L2_94549 = get(get(get(shop2_94547, NM(910), SITE(156946)), NM(1127), SITE(156947)), NM(830), SITE(156948)); Value q2_94550 = ({ const Value t241053 = L2_94549; !truthy(t241053) ? t241053 : (truthy(get(get(shop2_94547, NM(404), SITE(156951)), NM(530), SITE(156952))) ? get(L2_94549, NM(753), SITE(156949)) : get(L2_94549, NM(1260), SITE(156950))); });
Value y_94551 = Value(0.0); double r_94552 = 0.0;
if (truthy(q2_94550)) {
{ double n3_94553 = 1.0;
for (; ({ double t241055 = n3_94553; less(Value(t241055), lengthOf(q2_94550, SITE(156953)), 0); }); (n3_94553 = (n3_94553 + 1.0))) {
{
const Value t241056 = listOf(element(q2_94550, (n3_94553 - 1.0))); Value a2_94554 = element(t241056, 0.0); Value b_94555 = element(t241056, 1.0); const Value t241057 = listOf(element(q2_94550, n3_94553)); Value c2_94556 = element(t241057, 0.0); Value d_94557 = element(t241057, 1.0);
if ((((std::fabs((num(c2_94556) - num(a2_94554))) > 0.01) && less(x_94548, Value(Jmin(num(a2_94554), num(c2_94556))), 3)) && less(x_94548, Value(Jmax(num(a2_94554), num(c2_94556))), 2))) {
{
Value v_94558 = add(b_94555, Value(({ double t241059 = ({ double t241058 = (num(d_94557) - num(b_94555)); (t241058 * (num(x_94548) - num(a2_94554))); }); (t241059 / (num(c2_94556) - num(a2_94554))); })));
if (less(v_94558, y_94551, 1)) {
{
(void)(y_94551 = v_94558);
(void)(r_94552 = std::atan(({ double t241060 = (num(d_94557) - num(b_94555)); (t241060 / (num(c2_94556) - num(a2_94554))); })));
}
}
}
}
}
} }
}
return (less(y_94551, Value(0.3), 1) ? listed({y_94551, Value(r_94552)}) : null);
}
// haul2 149412
Value w17331(const Call& c) { (void)c;     Value m3_94609 = c[0]; Value x_94610 = c[1]; Value t_94611 = c[2]; 
return ({ double t241157 = (1.42 + (0.24 * std::sin((num(t_94611) * 7.0)))); f4981(m3_94609, x_94610, Value(t241157), made(SHAPE(900), {Value(1.0), Value((-0.26))})); });
}
// function 149712
Value w17440(const Call& c) { (void)c;   const Value d_94733 = c.fn->held_()[0];  Value q2_94740 = c[0]; 
return Value((num(q2_94740) * (0.2 + (0.8 * num(d_94733)))));
}
// function 150193
Value w17477(const Call& c) { (void)c;     Value t_94846 = c[0]; 
return get(t_94846, NM(18), SITE(157572));
}
// function 150755
Value w17512(const Call& c) { (void)c;   const Value q2_94946 = c.fn->held_()[0]; const Value c2_94945 = c.fn->held_()[1]; const Value d_94930 = c.fn->held_()[2];  Value p3_94947 = c[0]; 
return ({ const Value t242205 = p3_94947; ({ const Value t242206[] = {q2_94946, f17508(c2_94945, d_94930), Value(0.0)}; invoke(t242205, NM(766), SITE(157781), t242206, uint32_t(3)); }); });
}
// function 151669
Value w17682(const Call& c) { (void)c;     Value a3_95398 = c[0]; Value b_95399 = c[1]; 
return (({ Value t243494 = element(b_95399, 0.0); less(t243494, element(a3_95398, 0.0), 1); }) ? b_95399 : a3_95398);
}
// hazyAt 151967
Value w17729(const Call& c) { Globals& G = *now_; (void)c;     Value x_95493 = c[0]; Value V3_95494 = c[1]; Value G15_95495 = c[2]; Value i_95496 = c[3]; Value t_95497 = c[4]; Value dx_95498 = c[5]; Value col_95499 = c[6]; Value a2_95500 = c[7]; 
return ({ const Value t243684[] = {x_95493, ({ Obj* t243685 = object(2); copyInto(t243685, V3_95494); t243685->put(NM(90), Value(function(w17730, "X", 1, {V3_95494, dx_95498}, 2))); Value{t243685}; }), G15_95495, i_95496, t_95497, Value(6.0), col_95499, a2_95500}; call(G.hazy_4789, undefined, t243684, uint32_t(8)); });
}
// mist4 152299
Value w17742(const Call& c) { (void)c;     Value q2_95531 = c[0]; Value col_95532 = c[1]; Value down5_95533 = c[2]; 
return Value(function(w17743, "", 3, {col_95532, q2_95531, down5_95533}, 2));
}
// function 153395
Value w17843(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95803 = c.fn->held_()[0]; const Value x_95817 = c.fn->held_()[1]; const Value r_95804 = c.fn->held_()[2]; const Value c2_95801 = c.fn->held_()[3];  Value p2_95819 = c[0]; 
return ({ const Value t244303[] = {p2_95819, get(G15_95803, NM(92), SITE(159233)), get(G15_95803, NM(518), SITE(159234)), Value(((-num(x_95817)) / num(r_95804))), get(c2_95801, NM(1002), SITE(159235))}; call(G.wheel3_1343, undefined, t244303, uint32_t(5)); });
}
// function 153551
Value w17901(const Call& c) { (void)c;     Value c2_95953 = c[0]; 
return get(c2_95953, NM(1252), SITE(159497));
}
// get 154021
static Sleeper g17950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_96079 = c[0]; Value how_96080 = c[1]; 
Value r_96081 = (co_await Wait{({ const Value t245043[] = {({ const Value t245044[] = {u_96079, TX(12880)}; construct(global(NM(3064), SITE(159873)), t245044, uint32_t(2)); })}; call(global(NM(1189), SITE(159872)), undefined, t245043, uint32_t(1)); })});
if (!truthy(get(r_96081, NM(1196), SITE(159874)))) {
throw Thrown{({ const Value t245045[] = {u_96079}; construct(global(NM(1469), SITE(159875)), t245045, uint32_t(1)); })};
}
co_return ({ const Value t245046 = r_96081; const Value t245047 = element(t245046, how_96080); call(t245047, t245046, nullptr, uint32_t(0)); });
}
Value w17950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154071
Value w17964(const Call& c) { (void)c;     Value a2_96114 = c[0]; Value b2_96115 = c[1]; 
return Value((num(a2_96114) - num(b2_96115)));
}
// save 154353
Value w17990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245490; t245490 = ({ const Value t245491 = get(self, NM(2086), SITE(160306)); const Value t245492 = get(t245491, NM(54), SITE(160307)); if (t245492.none()) goto L245489; ({ const Value t245493[] = {get(self, NM(2376), SITE(160308))}; call(t245492, t245491, t245493, uint32_t(1)); }); }); L245489: t245490; });
return undefined;
}
// save 154944
Value w18095(const Call& c) { (void)c;   const Value app_96523 = c.fn->held_()[0];  Value m3_96526 = c[0]; 
return ({ const Value t246678 = get(app_96523, NM(1497), SITE(161494)); ({ const Value t246679[] = {TX(1126), m3_96526}; invoke(t246678, NM(162), SITE(161495), t246679, uint32_t(2)); }); });
}
// into 154991
Value w18111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_96549 = c[0]; 
(void)({ const Value t246781 = room7_96549; set(get(get(self, NM(337), SITE(161597)), NM(2376), SITE(161598)), NM(398), t246781, SITE(161599)); t246781; });
(void)({ const Value t246782 = get(self, NM(337), SITE(161600)); invoke(t246782, NM(54), SITE(161601), nullptr, uint32_t(0)); });
(void)({ Value t246784; t246784 = ({ const Value t246788 = ({ const Value t246785 = get(get(self, NM(212), SITE(161602)), NM(3803), SITE(161603)); if (t246785.none()) goto L246783; const Value t246786 = get(t246785, NM(2267), SITE(161604)); if (t246786.none()) goto L246783; ({ const Value t246787[] = {TX(15219)}; call(t246786, t246785, t246787, uint32_t(1)); }); }); ({ const Value t246789[] = {Value(function(w18112, "", 1, {room7_96549}, 2))}; invoke(t246788, NM(12), SITE(161605), t246789, uint32_t(1)); }); }); L246783: t246784; });
return undefined;
}
// buy 155401
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value d_96737 = c[0]; 
return made(SHAPE(2447), {TX(15265), listed({({ const Value t247180[] = {d_96737, Value(function(w18186, "", 1, {d_96737}, 2)), Value(16.2)}; call(G.scene2_4930, undefined, t247180, uint32_t(3)); })})});
}
// on11 155424
Value w18191(const Call& c) { (void)c;     Value t_96748 = c[0]; Value a2_96749 = c[1]; Value b_96750 = c[2]; 
return Value((less(t_96748, a2_96749, 3) && less(t_96748, b_96750, 0)));
}
// function 155853
Value w18258(const Call& c) { (void)c;   const Value r_96898 = c.fn->held_()[0]; const Value col_96899 = c.fn->held_()[1]; const Value al_96900 = c.fn->held_()[2]; const Value n3_96901 = c.fn->held_()[3];  Value x_96902 = c[0]; Value k_96903 = c[1]; 
return f55(x_96902, Value(0.0), Value(0.0), (num(r_96898) * num(k_96903)), col_96899, al_96900, n3_96901);
}
// function 156352
Value w18327(const Call& c) { Globals& G = *now_; (void)c;   const double g_97249 = num(c.fn->held_()[0]); const Value q2_97246 = c.fn->held_()[1];  Value p2_97250 = c[0]; 
(void)({ const Value t248392 = p2_97250; ({ const Value t248393[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2366), Value(double(i32((236.0 * g_97249)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_97249)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_97249)) | i32(0.0))), TX(76)}), G.INK17_4967, Value(0.012)}; invoke(t248392, NM(584), SITE(162689), t248393, uint32_t(4)); }); });
(void)({ const Value t248394 = p2_97250; ({ const Value t248395[] = {get(q2_97246, NM(457), SITE(162690)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2366), Value(double(i32((90.0 * g_97249)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_97249)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_97249)) | i32(0.0))), TX(76)})}; invoke(t248394, NM(104), SITE(162691), t248395, uint32_t(5)); }); });
return undefined;
}
// wob 157177
Value f18405(double v_97623, Value V3_97593, Value r_97618, Box* j_97616, double s2_97596) { 
return ({ Value t249622 = ({ Value t249618 = get(V3_97593, NM(0), SITE(163808)); add(t249618, Value(({ Value t249617 = ({ const Value t249616[] = {Value(1.0)}; call(r_97618, undefined, t249616, uint32_t(1)); }); (num(t249617) * num(get(V3_97593, NM(30), SITE(163809)))); }))); }); add(t249622, Value((({ double t249621 = (2.6 * std::sin(({ double t249619 = ((v_97623 * num(get(V3_97593, NM(167), SITE(163810)))) * 0.021); (t249619 + (num(j_97616->v) * 2.0)); }))); (t249621 + (1.1 * std::sin(num(({ double t249620 = ((v_97623 * num(get(V3_97593, NM(167), SITE(163811)))) * 0.057); add(Value(t249620), j_97616->v); }))))); }) * s2_97596))); });
}
// function 158174
Value w18555(const Call& c) { (void)c;   const Value t_98178 = c.fn->held_()[0]; const Value P14_98179 = c.fn->held_()[1];  Value q2_98216 = c[0]; 
return listed({Value(({ double t251078 = (num(t_98178) - num(get(P14_98179, NM(1187), SITE(164793)))); (t251078 - num(element(q2_98216, 0.0))); })), q2_98216});
}
// man2 158341
Value w18573(const Call& c) { Globals& G = *now_; (void)c;     Value p_98291 = c[0]; Value a2_98292 = c[1]; Value who4_98293 = c[2]; Value t251203 = c[3]; if (t251203.undef()) t251203 = Value(object()); Value o_98294 = t251203; Value t251204 = c[4]; if (t251204.undef()) t251204 = Value(0.0); Value y_98295 = t251204; 
Value q2_98296 = ({ Obj* t251205 = object(2); copyInto(t251205, ({ const Value t251207 = ({ const Value t251206 = element(G.WHO2_5104, who4_98293); truthy(t251206) ? t251206 : element(G.LOOKS4_4860, who4_98293); }); truthy(t251207) ? t251207 : get(G.LOOKS4_4860, NM(890), SITE(164891)); })); copyInto(t251205, o_98294); Value{t251205}; });
(void)({ const Value t251210 = ({ const Value t251209 = ({ const Value t251208 = get(o_98294, NM(104), SITE(164892)); truthy(t251208) ? t251208 : Value(0.0); }); set(q2_98296, NM(104), t251209, SITE(164893)); t251209; }); set(q2_98296, NM(105), t251210, SITE(164894)); t251210; });
if ((!truthy(y_98295) && !equal(get(o_98294, NM(289), SITE(164895)), Value(0.0)))) {
(void)({ const Value t251211 = p_98291; ({ const Value t251212[] = {a2_98292, Value(0.32), Value(0.42), Value(0.045)}; invoke(t251211, NM(289), SITE(164896), t251212, uint32_t(4)); }); });
}
(void)({ const Value t251213[] = {p_98291, a2_98292, y_98295, Value(function(w18574, "", 2, {q2_98296}, 2))}; call(G.px2_4978, undefined, t251213, uint32_t(4)); });
return undefined;
}
// smoke5 158378
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value p_98339 = c[0]; Value t_98340 = c[1]; Value a2_98341 = c[2]; Value y_98342 = c[3]; Value n3_98343 = c[4]; Value rate_98344 = c[5]; Value size2_98345 = c[6]; Value col_98346 = c[7]; Value al_98347 = c[8]; Value t251268 = c[9]; if (t251268.undef()) t251268 = Value(0.4); Value way2_98348 = t251268; Value t251269 = c[10]; if (t251269.undef()) t251269 = Value(0.5); Value up6_98349 = t251269; Value t251270 = c[11]; if (t251270.undef()) t251270 = Value(3.0); Value seed2_98350 = t251270; 
return ({ const Value t251271[] = {p_98339, a2_98341, y_98342, Value(function(w18582, "", 2, {n3_98343, t_98340, rate_98344, seed2_98350, way2_98348, up6_98349, size2_98345, col_98346, al_98347}, 2))}; call(G.px2_4978, undefined, t251271, uint32_t(4)); });
}
// board8 158478
Value w18598(const Call& c) { Globals& G = *now_; (void)c;     Value p_98431 = c[0]; Value w_98432 = c[1]; Value h4_98433 = c[2]; Value t251462 = c[3]; if (t251462.undef()) t251462 = Value(0.0); Value y_98434 = t251462; 
(void)({ const Value t251463 = p_98431; ({ const Value t251464[] = {Value((-0.05)), Value((num(y_98434) - 0.05)), add(w_98432, Value(0.1)), add(h4_98433, Value(0.1)), TX(15755), Value(0.0)}; invoke(t251463, NM(108), SITE(164986), t251464, uint32_t(6)); }); });
{ double i_98435 = 0.0;
for (; ({ double t251466 = (i_98435 * 0.19); less(Value(t251466), add(h4_98433, Value(0.1)), 0); }); (i_98435 = (i_98435 + 1.0))) {
{
(void)({ const Value t251467 = p_98431; ({ const Value t251468[] = {listed({listed({Value(0.0), add(y_98434, Value((i_98435 * 0.19)))}), listed({w_98432, add(y_98434, Value((i_98435 * 0.19)))})}), TX(15756), Value(0.004)}; invoke(t251467, NM(168), SITE(164987), t251468, uint32_t(3)); }); });
{ double n3_98436 = 0.0;
for (; (n3_98436 < 9.0); (n3_98436 = (n3_98436 + 1.0))) {
{
double a2_98437 = (num(({ const Value t251470[] = {Value(i_98435), Value(n3_98436)}; call(G.hash_29, undefined, t251470, uint32_t(2)); })) * num(w_98432)); Value b_98438 = ({ Value t251472 = add(add(y_98434, Value((i_98435 * 0.19))), Value(0.02)); add(t251472, Value((0.15 * num(({ const Value t251471[] = {Value(i_98435), Value(n3_98436), Value(2.0)}; call(G.hash_29, undefined, t251471, uint32_t(3)); }))))); });
(void)({ const Value t251473 = p_98431; ({ const Value t251474[] = {listed({listed({Value(a2_98437), b_98438}), listed({Value(((a2_98437 + 0.1) + (0.2 * num(({ const Value t251475[] = {Value(i_98435), Value(n3_98436), Value(3.0)}; call(G.hash_29, undefined, t251475, uint32_t(3)); }))))), add(b_98438, Value(0.004))})}), TX(15757), Value(0.0025)}; invoke(t251473, NM(168), SITE(164988), t251474, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 158574
Value w18609(const Call& c) { (void)c;     Value p2_98493 = c[0]; 
(void)({ const Value t251642 = p2_98493; ({ const Value t251643[] = {TX(15788), TX(6491)}; invoke(t251642, NM(766), SITE(165065), t251643, uint32_t(2)); }); });
(void)({ const Value t251644 = p2_98493; ({ const Value t251645[] = {TX(15789), TX(4884)}; invoke(t251644, NM(766), SITE(165066), t251645, uint32_t(2)); }); });
(void)({ const Value t251646 = p2_98493; ({ const Value t251647[] = {Value(0.0), Value(0.21), Value(0.165), TX(1679)}; invoke(t251646, NM(94), SITE(165067), t251647, uint32_t(4)); }); });
{ double i_98494 = 0.0;
for (; (i_98494 < 5.0); (i_98494 = (i_98494 + 1.0))) {
(void)({ const Value t251649 = p2_98493; ({ const Value t251650[] = {Value((std::cos((i_98494 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_98494 * 1.26)) * 0.09))), Value(0.026), TX(1479), Value(0.0)}; invoke(t251649, NM(94), SITE(165068), t251650, uint32_t(5)); }); });
} }
return undefined;
}
// function 159319
Value w18733(const Call& c) { (void)c;   Box* i_98793 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_98791 = c.fn->held_()[1];  Value p2_98794 = c[0]; 
(void)({ const Value t252502 = p2_98794; ({ const Value t252503[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t252505 = listed({TX(14993), TX(3818), TX(15902), TX(15903)}); element(t252505, Jmod(double(i32(num(({ Value t252504 = i_98793->v; add(t252504, Value((num(a2_98791) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t252502, NM(584), SITE(165399), t252503, uint32_t(3)); }); });
return undefined;
}
// function 159495
Value w18761(const Call& c) { (void)c;   const Value draw4_98857 = c.fn->held_()[0];  Value p3_98878 = c[0]; 
return ({ const Value t252757[] = {p3_98878}; call(draw4_98857, undefined, t252757, uint32_t(1)); });
}
// function 159702
Value w18808(const Call& c) { (void)c;     Value __98986 = c[0]; Value n3_98987 = c[1]; 
return glue({Value(Jround((num(n3_98987) / 2.54))), TX(15980)});
}
// function 160329
Value w18974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out8_99313 = c.fn->held_()[0]; const Value main_99314 = c.fn->held_()[1]; const Value v_99311 = c.fn->held_()[2];  Value g_99319 = c[0]; Value k_99320 = c[1]; 
if (!looseEqual(get(g_99319, NM(3699), SITE(167070)), null)) {
{
(void)({ const Value t254314 = out8_99313; ({ const Value t254315[] = {glue({(truthy(get(g_99319, NM(1865), SITE(167072))) ? glue({TX(16220), ({ const Value t254316[] = {get(g_99319, NM(1865), SITE(167071))}; call(G.h3_5140, undefined, t254316, uint32_t(1)); }), TX(4426)}) : TX(26)), TX(16221), ({ const Value t254319 = ({ const Value t254317 = get(g_99319, NM(1879), SITE(167073)); ({ const Value t254318[] = {Value(function(w18975, "", 1, {g_99319, self}, 2))}; invoke(t254317, NM(41), SITE(167074), t254318, uint32_t(1)); }); }); ({ const Value t254320[] = {TX(26)}; invoke(t254319, NM(42), SITE(167075), t254320, uint32_t(1)); }); }), TX(4426)})}; invoke(t254314, NM(5), SITE(167076), t254315, uint32_t(1)); }); });
return undefined;
}
}
Value l_99321 = ({ const Value t254321 = get(g_99319, NM(1879), SITE(167077)); ({ const Value t254322[] = {Value(function(w18976, "", 1, {main_99314}, 2))}; invoke(t254321, NM(4), SITE(167078), t254322, uint32_t(1)); }); });
if (equal(get(g_99319, NM(9), SITE(167079)), TX(2441))) {
{
Value c2_99325 = element(l_99321, 0.0);
(void)({ const Value t254323 = out8_99313; ({ const Value t254324[] = {glue({TX(16222), Value((num(({ const Value t254325 = get(self, NM(73), SITE(167080)); ({ const Value t254326[] = {c2_99325}; invoke(t254325, NM(5), SITE(167081), t254326, uint32_t(1)); }); })) - 1.0)), TX(16060), ({ const Value t254327[] = {get(g_99319, NM(1865), SITE(167082))}; call(G.h3_5140, undefined, t254327, uint32_t(1)); }), TX(14641), ({ const Value t254328[] = {g_99319}; call(G.pic_5133, undefined, t254328, uint32_t(1)); }), TX(15495), ({ const Value t254329[] = {get(g_99319, NM(60), SITE(167083))}; call(G.h3_5140, undefined, t254329, uint32_t(1)); }), TX(4443), (truthy(get(g_99319, NM(818), SITE(167085))) ? ({ const Value t254330[] = {get(g_99319, NM(818), SITE(167084))}; call(G.bars4_5146, undefined, t254330, uint32_t(1)); }) : TX(26)), TX(4477)})}; invoke(t254323, NM(5), SITE(167086), t254324, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_99319, NM(9), SITE(167087)), TX(4372))) {
{
(void)({ const Value t254331 = out8_99313; ({ const Value t254332[] = {glue({TX(16223), ({ const Value t254333[] = {get(g_99319, NM(1865), SITE(167088))}; call(G.h3_5140, undefined, t254333, uint32_t(1)); }), TX(16224), ({ const Value t254334[] = {get(g_99319, NM(910), SITE(167089))}; call(G.h3_5140, undefined, t254334, uint32_t(1)); }), TX(16225), ({ const Value t254335[] = {g_99319}; call(G.pic_5133, undefined, t254335, uint32_t(1)); }), TX(16226), ({ const Value t254336[] = {get(g_99319, NM(60), SITE(167090))}; call(G.h3_5140, undefined, t254336, uint32_t(1)); }), TX(16126)})}; invoke(t254331, NM(5), SITE(167091), t254332, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_99319, NM(1776), SITE(167092)))) {
{
Value x_99326 = ({ const Value t254337 = self; ({ const Value t254338[] = {({ Value t254341 = ({ Value t254340 = get(v_99311, NM(1881), SITE(167093)); add(t254340, ({ const Value t254339 = get(v_99311, NM(92), SITE(167094)); !t254339.none() ? t254339 : TX(26); })); }); add(t254341, get(g_99319, NM(1865), SITE(167095))); }), get(g_99319, NM(1865), SITE(167096)), ({ const Value t254342 = get(g_99319, NM(272), SITE(167097)); truthy(t254342) ? t254342 : TX(26); }), get(g_99319, NM(60), SITE(167098)), Value(function(w18977, "", 0, {l_99321, self}, 2)), Value(true)}; invoke(t254337, NM(3836), SITE(167099), t254338, uint32_t(6)); }); });
if (truthy(({ Value t254344; t254344 = ({ const Value t254346 = ({ Value t254345 = get(v_99311, NM(1883), SITE(167100)); element(t254345, (num(k_99320) - 1.0)); }); if (t254346.none()) goto L254343; get(t254346, NM(1776), SITE(167101)); }); L254343: t254344; }))) {
(void)({ double t254352 = (num(lengthOf(out8_99313, SITE(167104))) - 1.0); ({ const Value t254351 = add(add(({ const Value t254349 = ({ const Value t254347 = out8_99313; ({ const Value t254348[] = {Value((-1.0))}; invoke(t254347, NM(6), SITE(167102), t254348, uint32_t(1)); }); }); ({ const Value t254350[] = {Value(0.0), Value((-6.0))}; invoke(t254349, NM(197), SITE(167103), t254350, uint32_t(2)); }); }), x_99326), TX(4426)); put(out8_99313, Value(t254352), t254351); t254351; }); });
} else {
(void)({ const Value t254353 = out8_99313; ({ const Value t254354[] = {glue({TX(16057), x_99326, TX(4426)})}; invoke(t254353, NM(5), SITE(167105), t254354, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t254356 = ({ const Value t254355 = get(g_99319, NM(60), SITE(167106)); truthy(t254355) ? t254355 : lengthOf(l_99321, SITE(167107)); }); truthy(t254356) ? t254356 : get(g_99319, NM(602), SITE(167108)); }))) {
(void)({ const Value t254357 = out8_99313; ({ const Value t254358[] = {({ const Value t254359 = self; ({ const Value t254360[] = {g_99319, l_99321}; invoke(t254359, NM(212), SITE(167109), t254360, uint32_t(2)); }); })}; invoke(t254357, NM(5), SITE(167110), t254358, uint32_t(1)); }); });
}
}
return undefined;
}
// race 161665
Value w19155(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5175, NM(2191), SITE(167990)))) {
return glue({TX(16410), ({ const Value t255290 = G.U_107; ({ const Value t255291[] = {TX(2401), get(({ const Value t255292[] = {get(G.S36_5175, NM(92), SITE(167991))}; call(G.track2_5178, undefined, t255292, uint32_t(1)); }), NM(2236), SITE(167992))}; invoke(t255290, NM(64), SITE(167993), t255291, uint32_t(2)); }); }), TX(13415)});
}
Value tr_99516 = ({ const Value t255293[] = {get(G.S36_5175, NM(92), SITE(167994))}; call(G.track2_5178, undefined, t255293, uint32_t(1)); }); Value b_99517 = ({ const Value t255294[] = {get(G.S36_5175, NM(92), SITE(167995))}; call(G.best_5199, undefined, t255294, uint32_t(1)); }); Value bk_99518 = ({ Value t255295 = G.SKILL_5202; element(t255295, get(G.S36_5175, NM(2238), SITE(167996))); });
return glue({({ const Value t255296[] = {TX(2401), TX(16411), ({ const Value t255297 = G.DIST2_110; ({ const Value t255298[] = {Value(function(w19156, "", 1, {}, 2))}; invoke(t255297, NM(41), SITE(167997), t255298, uint32_t(1)); }); }), get(G.S36_5175, NM(1320), SITE(167998))}; call(G.ask_5314, undefined, t255296, uint32_t(4)); }), ({ const Value t255299[] = {TX(2646), TX(16412), ({ Arr* t255300 = array(3); spread(t255300, (truthy(b_99517) ? listed({listed({TX(4388), TX(4389)})}) : Value(array()))); t255300->push(listed({TX(16413), TX(4390)})); t255300->push(listed({TX(3020), TX(16414)})); Value{t255300}; }), ((equal(get(G.S36_5175, NM(1718), SITE(168000)), TX(4388)) && !truthy(b_99517)) ? TX(16413) : get(G.S36_5175, NM(1718), SITE(167999)))}; call(G.ask_5314, undefined, t255299, uint32_t(4)); }), ({ const Value t255301[] = {TX(16332), TX(16415), listed({TX(16416), TX(16371), TX(16417)}), get(G.S36_5175, NM(2238), SITE(168001))}; call(G.ask_5314, undefined, t255301, uint32_t(4)); }), ({ const Value t255302[] = {TX(3113), TX(16418), listed({TX(16419), TX(16420)}), get(G.S36_5175, NM(1699), SITE(168002)), (truthy(get(G.S36_5175, NM(1699), SITE(168003))) ? TX(16421) : TX(16422))}; call(G.ask_5314, undefined, t255302, uint32_t(5)); }), ({ const Value t255303[] = {TX(16423), TX(16424), element(({ const Value t255304 = G.RULES_3781; ({ const Value t255305[] = {Value(function(w19157, "", 1, {}, 2))}; invoke(t255304, NM(332), SITE(168004), t255305, uint32_t(1)); }); }), 2.0), get(get(G.S36_5175, NM(2217), SITE(168005)), NM(2219), SITE(168006)), TX(16425)}; call(G.ask_5314, undefined, t255303, uint32_t(5)); }), ({ const Value t255306[] = {TX(16364), TX(16365), G.HOURS2_4284, get(get(G.tour_5348, NM(162), SITE(168007)), NM(82), SITE(168008))}; call(G.ask_5314, undefined, t255306, uint32_t(4)); }), ({ const Value t255307[] = {TX(16361), TX(16362), G.SKIES2_4286, get(get(G.tour_5348, NM(162), SITE(168009)), NM(389), SITE(168010)), TX(16426)}; call(G.ask_5314, undefined, t255307, uint32_t(5)); }), TX(16427), (truthy(get(get(G.S36_5175, NM(2217), SITE(168020)), NM(420), SITE(168021))) ? ({ const Value t255308[] = {TX(17), TX(13427), get(get(get(G.S36_5175, NM(910), SITE(168011)), NM(2018), SITE(168012)), NM(420), SITE(168013)), get(get(get(G.S36_5175, NM(910), SITE(168014)), NM(1973), SITE(168015)), NM(260), SITE(168016)), glue({TX(16428), ({ const Value t255309 = G.U_107; ({ const Value t255310[] = {TX(4724), get(tr_99516, NM(1299), SITE(168017)), Value((less(get(tr_99516, NM(1299), SITE(168018)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t255309, NM(64), SITE(168019), t255310, uint32_t(3)); }); }), TX(16429)})}; call(G.slide2_5317, undefined, t255308, uint32_t(5)); }) : TX(26)), TX(16430), ({ const Value t255311 = Value((num(get(tr_99516, NM(1811), SITE(168022))) / num(bk_99518))); ({ const Value t255312[] = {Value(2.0)}; invoke(t255311, NM(157), SITE(168023), t255312, uint32_t(1)); }); }), TX(13446), ({ const Value t255313 = G.U_107; ({ const Value t255314[] = {Value((num(get(tr_99516, NM(1907), SITE(168024))) * num(bk_99518)))}; invoke(t255313, NM(150), SITE(168025), t255314, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(168026)), TX(4438), (truthy(({ const Value t255318[] = {get(G.S36_5175, NM(92), SITE(168030))}; call(G.oldBest_5200, undefined, t255318, uint32_t(1)); })) ? glue({TX(16431), ({ const Value t255316 = get(({ const Value t255315[] = {get(G.S36_5175, NM(92), SITE(168027))}; call(G.oldBest_5200, undefined, t255315, uint32_t(1)); }), NM(1954), SITE(168028)); ({ const Value t255317[] = {Value(2.0)}; invoke(t255316, NM(157), SITE(168029), t255317, uint32_t(1)); }); }), TX(16432)}) : TX(26)), TX(16433), ({ const Value t255319[] = {get(G.S36_5175, NM(401), SITE(168031)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t255319, uint32_t(2)); }), TX(4435), (truthy(b_99517) ? glue({({ const Value t255320 = get(b_99517, NM(1954), SITE(168032)); ({ const Value t255321[] = {Value(2.0)}; invoke(t255320, NM(157), SITE(168033), t255321, uint32_t(1)); }); }), TX(13446), ({ const Value t255322 = G.U_107; ({ const Value t255323[] = {get(b_99517, NM(1907), SITE(168034))}; invoke(t255322, NM(150), SITE(168035), t255323, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(168036))}) : TX(13414)), TX(13448), ({ const Value t255324 = G.U_107; ({ const Value t255325[] = {TX(2401), get(tr_99516, NM(2236), SITE(168037))}; invoke(t255324, NM(64), SITE(168038), t255325, uint32_t(2)); }); }), TX(13415)});
}
// display 161788
Value w19219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255671 = ({ const bool t255666 = ((((((((!truthy(get(get(G.S36_5175, NM(1015), SITE(168329)), NM(843), SITE(168330))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168331)), NM(87), SITE(168332)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168333)), NM(1956), SITE(168334)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168335)), NM(241), SITE(168336)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168337)), NM(91), SITE(168338)))) && equal(get(get(G.S36_5175, NM(1015), SITE(168339)), NM(2262), SITE(168340)), Value(2.0))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168341)), NM(18), SITE(168342)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168343)), NM(3851), SITE(168344)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168345)), NM(3852), SITE(168346)))); !t255666 ? Value(t255666) : ({ const Value t255664 = G.TOUCH_5338; ({ const Value t255665[] = {Value(function(w19220, "", 1, {}, 2))}; invoke(t255664, NM(276), SITE(168347), t255665, uint32_t(1)); }); }); }); !truthy(t255671) ? t255671 : ({ const Value t255669 = ({ const Value t255667 = global(NM(2), SITE(168348)); ({ const Value t255668[] = {G.SPEED_70}; invoke(t255667, NM(421), SITE(168349), t255668, uint32_t(1)); }); }); ({ const Value t255670[] = {Value(function(w19221, "", 1, {}, 2))}; invoke(t255669, NM(276), SITE(168350), t255670, uint32_t(1)); }); }); });
}
// function 163099
Value w19380(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256369 = G.tour_5348; invoke(t256369, NM(488), SITE(168977), nullptr, uint32_t(0)); });
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f53, "trains.js:11 r"}, {(const void*)w53, "trains.js:11 r"},
{(const void*)f74, "leafwork.js:16 make2"},
{(const void*)w110, "germanykit.js:24 panes"},
{(const void*)f148, "waterface.js:33 off3"},
{(const void*)w150, "waterface.js:36 function"},
{(const void*)f432, "roadfine.js:77 tubes"},
{(const void*)f451, "roadcars.js:131 beacon"},
{(const void*)f454, "roadcars.js:137 pool4"},
{(const void*)f515, "figure.js:187 rect"},
{(const void*)w571, "figure.js:197 torch"},
{(const void*)f797, "restplace.js:20 far6"}, {(const void*)w797, "restplace.js:20 far6"},
{(const void*)w800, "restplace.js:21 function"},
{(const void*)w906, "stationlocal.js:80 function"},
{(const void*)w966, "stationlocal.js:121 function"},
{(const void*)g1004, "stationlocal.js:138 function"}, {(const void*)w1004, "stationlocal.js:138 function"},
{(const void*)w1008, "stationlocal.js:141 n"},
{(const void*)g1066, "stationwild.js:19 function"}, {(const void*)w1066, "stationwild.js:19 function"},
{(const void*)g1130, "stationwild.js:47 function"}, {(const void*)w1130, "stationwild.js:47 function"},
{(const void*)g1184, "stationwild.js:63 function"}, {(const void*)w1184, "stationwild.js:63 function"},
{(const void*)f1281, "stationmoonrest.js:13 R3"},
{(const void*)w1353, "stationmoon.js:16 function"},
{(const void*)w1388, "stationmoon.js:30 function"},
{(const void*)w1467, "africabeasts.js:107 function"},
{(const void*)w1486, "carforms.js:385 function"},
{(const void*)w1588, "carart.js:1336 function"},
{(const void*)f1607, "carart.js:1369 seam"},
{(const void*)f1695, "weather.js:155 forget"},
{(const void*)f1922, "roadview.js:134 lightning"},
{(const void*)f2012, "roadview.js:424 W8"},
{(const void*)w2070, "roadview.js:566 function"},
{(const void*)w2156, "roadview.js:157 function"},
{(const void*)f2260, "roadview.js:730 lay3"},
{(const void*)w2307, "alpsland.js:67 function"},
{(const void*)f2387, "nevadaland.js:50 mirror4"},
{(const void*)w2424, "nevadaland.js:125 function"},
{(const void*)w2555, "africaview.js:97 function"},
{(const void*)f2675, "asiaview.js:162 path4"},
{(const void*)f2682, "asiaview.js:374 dress"}, {(const void*)w2682, "asiaview.js:374 dress"},
{(const void*)f2775, "africaplaces.js:92 cityblock"}, {(const void*)w2775, "africaplaces.js:92 cityblock"},
{(const void*)f2997, "mooncity.js:95 thing2"}, {(const void*)w2997, "mooncity.js:95 thing2"},
{(const void*)w3176, "moonlockview.js:42 function"},
{(const void*)f3185, "moonlockview.js:75 frame2"},
{(const void*)w3192, "moonlockview.js:90 function"},
{(const void*)f3193, "moonlockview.js:93 sill2"},
{(const void*)w3216, "moonlockview.js:131 function"},
{(const void*)w3299, "japankit.js:154 function"},
{(const void*)f3311, "japankit.js:168 h4"},
{(const void*)f3345, "japantokyo.js:76 half5"},
{(const void*)f3669, "bridges.js:37 mid6"},
{(const void*)w3707, "sites.js:155 function"},
{(const void*)f3708, "sites.js:155 joint3"},
{(const void*)f3737, "mend.js:20 cut3"},
{(const void*)f3837, "form3.js:106 z"}, {(const void*)w3837, "form3.js:106 z"},
{(const void*)f3858, "form3.js:117 edge5"},
{(const void*)w3869, "form3.js:152 function"},
{(const void*)f3910, "houses.js:26 afar"},
{(const void*)f3992, "meet.js:80 lights2"}, {(const void*)w3992, "meet.js:80 lights2"},
{(const void*)w4048, "cliffs.js:7 function"},
{(const void*)w4075, "wetland.js:17 function"},
{(const void*)w4126, "skin.js:37 function"},
{(const void*)f4143, "solid.js:15 outline"},
{(const void*)w4184, "solid.js:49 function"},
{(const void*)w4276, "solid.js:120 rim4"},
{(const void*)w4375, "out.js:81 function"},
{(const void*)w4405, "moonview.js:39 function"},
{(const void*)w4489, "rival.js:14 function"},
{(const void*)f4545, "builder.js:81 week2"}, {(const void*)w4545, "builder.js:81 week2"},
{(const void*)f4588, "builder.js:16 dreamFor"},
{(const void*)f4679, "career.js:272 ladderWithout"},
{(const void*)w4715, "career.js:388 function"},
{(const void*)w4716, "career.js:388 function"},
{(const void*)w4750, "career.js:632 function"},
{(const void*)f4792, "career.js:719 settle2"},
{(const void*)w5216, "shopshed.js:17 function"},
{(const void*)w5304, "shopshed.js:219 function"},
{(const void*)f5354, "shopshed.js:268 push"},
{(const void*)f5412, "shoppaint.js:51 lamp7"},
{(const void*)f5645, "main.js:43 describe"}, {(const void*)w5645, "main.js:43 describe"},
{(const void*)w5694, "main.js:394 function"},
{(const void*)w5721, "main.js:578 function"},
{(const void*)w5841, "motion.js:97 trailOf"},
{(const void*)w5917, "draw.js:153 still"},
{(const void*)w5927, "draw.js:162 draw"},
{(const void*)w5989, "dials2.js:22 live"},
{(const void*)w5994, "dials2.js:30 live"},
{(const void*)w6013, "dials2.js:75 back"},
{(const void*)w6125, "dials2.js:370 function"},
{(const void*)w6149, "dials2.js:424 max"},
{(const void*)w6158, "swaps.js:8 engineOf"},
{(const void*)w6166, "dials.js:6 mix2"},
{(const void*)w6237, "dials.js:165 back"},
{(const void*)w6247, "dials.js:197 live"},
{(const void*)w6252, "dials.js:215 back"},
{(const void*)w6282, "dials.js:282 live"},
{(const void*)w6341, "dials.js:371 back"},
{(const void*)w6453, "germanykit.js:43 doyOf"},
{(const void*)w6526, "germanyview.js:27 winevillage"},
{(const void*)w6540, "germanyview.js:82 wake"},
{(const void*)w6577, "germanchurches.js:11 function"},
{(const void*)w6607, "germanydom.js:20 lit2"},
{(const void*)f6681, "alpsview.js:51 H6"},
{(const void*)w6754, "alpsview.js:154 climbers"},
{(const void*)w6928, "germanyland.js:163 function"},
{(const void*)w6965, "germanylittles.js:10 bed"},
{(const void*)w6971, "germanylittles.js:20 allotment"},
{(const void*)w7138, "roadfast.js:10 fresh"},
{(const void*)w7221, "roadknown.js:9 keep"},
{(const void*)w7269, "roadhand.js:12 lane"},
{(const void*)w7271, "roadhand.js:14 fresh"},
{(const void*)w7289, "roadhand.js:52 function"},
{(const void*)w7367, "figure.js:15 call"},
{(const void*)w7373, "figure.js:21 drink"},
{(const void*)w7399, "figure.js:48 lie"},
{(const void*)w7416, "figure.js:65 sing"},
{(const void*)w7451, "figure.js:100 toss"},
{(const void*)w7514, "wildkin.js:6 P5"},
{(const void*)w7515, "wildkin.js:8 trace"},
{(const void*)w7603, "roadyard.js:21 width"},
{(const void*)w7658, "stationroom.js:54 function"},
{(const void*)f7710, "roadstop.js:156 try_"},
{(const void*)g7753, "stationlocal.js:23 function"}, {(const void*)w7753, "stationlocal.js:23 function"},
{(const void*)w7795, "stationmoonrest.js:10 flight"},
{(const void*)g7827, "stationplays.js:87 function"}, {(const void*)w7827, "stationplays.js:87 function"},
{(const void*)w7852, "stationplays.js:101 function"},
{(const void*)g7881, "stationplays.js:119 function"}, {(const void*)w7881, "stationplays.js:119 function"},
{(const void*)w7894, "stationmoon.js:7 group4"},
{(const void*)w7912, "stationlife.js:46 moved"},
{(const void*)w8119, "stationlife.js:257 trolley"},
{(const void*)w8202, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8234, "paint.js:84 draw"},
{(const void*)w8255, "carpipes.js:18 function"},
{(const void*)w8375, "shopthings.js:1 wallfan"},
{(const void*)w8568, "clouds.js:144 drop"},
{(const void*)w8585, "weather.js:57 function"},
{(const void*)w8640, "wild.js:71 cone"},
{(const void*)w8657, "wild.js:92 function"},
{(const void*)w8705, "weatherview.js:54 between"},
{(const void*)w8784, "shopthings.js:38 clip"},
{(const void*)w8925, "outside.js:14 doomed"},
{(const void*)w8944, "roadpaint.js:8 path2"},
{(const void*)w8983, "light.js:151 limitMag"},
{(const void*)w8996, "stills.js:12 kept4"},
{(const void*)w9059, "roadview.js:128 spotOf"},
{(const void*)w9141, "alpsvillage.js:5 function"},
{(const void*)w9161, "alpsvillage.js:24 function"},
{(const void*)w9201, "alpsland.js:14 dolomites"},
{(const void*)w9329, "alps.js:29 species"},
{(const void*)w9331, "alps.js:45 function"},
{(const void*)w9344, "alps.js:81 roof"},
{(const void*)w9353, "nevadaview.js:6 P24"},
{(const void*)w9441, "nevadaview.js:235 function"},
{(const void*)w9484, "nevadaview.js:285 hitch"},
{(const void*)w9553, "nevadaland.js:72 function"},
{(const void*)w9619, "nevadacanyon.js:28 BANK4"},
{(const void*)w9830, "nevadalittles.js:63 function"},
{(const void*)w9954, "nevadacity.js:47 irontower"},
{(const void*)w10052, "africaplants.js:30 protea"},
{(const void*)w10090, "africahouses.js:56 people"},
{(const void*)w10193, "africalittles.js:95 nestpole"},
{(const void*)w10241, "africaview.js:44 function"},
{(const void*)w10335, "africamarket.js:12 bananas"},
{(const void*)w10438, "asiaview.js:53 palm"},
{(const void*)w10463, "asiaview.js:201 lampRow"},
{(const void*)w10585, "asiaplaces.js:30 groves2"},
{(const void*)w10603, "asiaplaces.js:168 function"},
{(const void*)w10609, "asiaplaces.js:172 function"},
{(const void*)w10728, "africaplaces.js:140 function"},
{(const void*)w10746, "africaplaces.js:160 function"},
{(const void*)w10922, "asiabazaar.js:55 function"},
{(const void*)w11001, "floridaview.js:17 tint"},
{(const void*)w11006, "floridaview.js:24 baldcypress"},
{(const void*)f11043, "floridaview.js:147 w"},
{(const void*)f11052, "floridaview.js:158 rocket2"},
{(const void*)w11187, "floridaplaces.js:7 PT3"},
{(const void*)w11244, "floridaplaces.js:167 function"},
{(const void*)w11293, "floridaplaces.js:218 sugarmill"},
{(const void*)w11311, "floridaplaces.js:235 function"},
{(const void*)w11339, "floridaplaces.js:264 birdwatchers"},
{(const void*)w11340, "floridaplaces.js:266 storks"},
{(const void*)w11351, "floridaplaces.js:278 function"},
{(const void*)w11372, "floridacity.js:8 function"},
{(const void*)w11410, "florida.js:18 plain5"},
{(const void*)w11521, "moonstamp.js:23 windows"},
{(const void*)w11546, "moonstamp.js:68 hang"},
{(const void*)w11609, "moontown.js:66 function"},
{(const void*)w11662, "mooncity.js:10 tramsAt"},
{(const void*)w11734, "moonsky.js:38 round7"},
{(const void*)w11832, "moonstation.js:64 function"},
{(const void*)w11863, "dreamview.js:25 leap2"},
{(const void*)w11936, "dream.js:26 snow"},
{(const void*)w11991, "japankit.js:84 function"},
{(const void*)w12181, "japanplaces.js:87 passhouse"},
{(const void*)w12243, "japanlittles.js:70 hasa"},
{(const void*)f12486, "rails.js:30 W8"},
{(const void*)w12515, "portal.js:6 dim3"},
{(const void*)w12537, "sites.js:21 disc"},
{(const void*)w12583, "sites.js:90 build"},
{(const void*)w12663, "moon.js:17 linesOf"},
{(const void*)w12704, "moon.js:63 bore"},
{(const void*)w12760, "moon.js:100 function"},
{(const void*)w12833, "moon.js:145 function"},
{(const void*)w12893, "moon.js:182 function"},
{(const void*)w12946, "form3.js:41 make4"},
{(const void*)w13108, "scene.js:77 function"},
{(const void*)w13145, "scene.js:96 function"},
{(const void*)w13239, "scene.js:189 function"},
{(const void*)w13279, "scene.js:242 terrace"},
{(const void*)w13294, "scene.js:259 throws"},
{(const void*)f13302, "scene.js:273 pt"},
{(const void*)w13314, "scene.js:281 function"},
{(const void*)w13353, "pen.js:19 constructor"},
{(const void*)w13380, "solid.js:4 sheet5"},
{(const void*)w13412, "traffic.js:37 below"},
{(const void*)w13419, "traffic.js:65 put3"},
{(const void*)w13537, "traffic.js:285 nose"},
{(const void*)w13682, "traffic.js:541 head4"},
{(const void*)w13688, "traffic.js:552 rear"},
{(const void*)w13744, "traffic.js:648 lid"},
{(const void*)w13824, "eight.js:362 function"},
{(const void*)f13856, "v12.js:70 vent5"},
{(const void*)f13949, "young.js:592 ring5"},
{(const void*)w14007, "street.js:257 draw"},
{(const void*)w14023, "street.js:392 front"},
{(const void*)w14072, "icons.js:157 bonnet"},
{(const void*)w14139, "cars3.js:124 front"},
{(const void*)w14161, "cars3.js:316 dash"},
{(const void*)w14301, "hoods.js:88 draw"},
{(const void*)w14316, "hoods.js:103 draw"},
{(const void*)w14322, "out.js:6 sub"},
{(const void*)w14511, "folk.js:8 row"},
{(const void*)w14520, "yard.js:8 step"},
{(const void*)w14538, "others.js:14 sure"},
{(const void*)w14558, "others.js:50 solids"},
{(const void*)w14560, "others.js:53 glow"},
{(const void*)w14563, "fall.js:5 function"},
{(const void*)w14606, "view.js:49 function"},
{(const void*)w14607, "view.js:49 function"},
{(const void*)w14642, "view.js:102 function"},
{(const void*)w14658, "clocks.js:6 mix10"},
{(const void*)w14674, "clocks.js:26 V"},
{(const void*)w14713, "clocks.js:206 function"},
{(const void*)w14891, "cars3.js:44 door"},
{(const void*)w15023, "scene.js:156 function"},
{(const void*)w15033, "scene.js:192 key3"},
{(const void*)w15084, "scene.js:394 function"},
{(const void*)w15138, "scene.js:604 arm"},
{(const void*)w15292, "profile.js:2 write"},
{(const void*)w15294, "profile.js:4 pre"},
{(const void*)w15436, "crowd.js:231 function"},
{(const void*)w15460, "crowd.js:262 deal"},
{(const void*)w15539, "surroundlife.js:60 function"},
{(const void*)w15575, "surroundlife.js:98 function"},
{(const void*)w15820, "surround.js:146 function"},
{(const void*)w16020, "station.js:177 ground"},
{(const void*)w16133, "announcer.js:85 figures"},
{(const void*)f16194, "stage.js:142 mouth2"},
{(const void*)w16279, "venue.js:107 function"},
{(const void*)w16321, "roadfeel.js:4 clamp25"},
{(const void*)w16458, "pad.js:41 function"},
{(const void*)w16573, "career.js:257 person5"},
{(const void*)w16635, "career.js:450 function"},
{(const void*)w16808, "career.js:601 finalPrice"},
{(const void*)w16811, "career.js:606 weekSum"},
{(const void*)w16886, "career.js:897 function"},
{(const void*)w16922, "career.js:934 function"},
{(const void*)f17036, "careerrun.js:79 set7"},
{(const void*)w17057, "shoprudy.js:1 DEEP"},
{(const void*)w17186, "shopway.js:26 at"},
{(const void*)w17192, "shopollie.js:1 DIM"},
{(const void*)w17234, "shopunder.js:43 highFor"},
{(const void*)w17288, "shopollie.js:103 function"},
{(const void*)w17307, "shopollie.js:110 function"},
{(const void*)w17315, "shopollie.js:118 lidAt"},
{(const void*)w17331, "shopollie.js:149 haul2"},
{(const void*)w17440, "shopdrive.js:26 function"},
{(const void*)w17477, "shophome.js:8 function"},
{(const void*)w17512, "shophome.js:80 function"},
{(const void*)w17682, "shopshed.js:101 function"},
{(const void*)w17729, "shopshed.js:204 hazyAt"},
{(const void*)w17742, "shoppaint.js:22 mist4"},
{(const void*)w17843, "shoplife.js:36 function"},
{(const void*)w17901, "shoplife.js:57 function"},
{(const void*)g17950, "shopsound.js:30 get"}, {(const void*)w17950, "shopsound.js:30 get"},
{(const void*)w17964, "shopsound.js:36 function"},
{(const void*)w17990, "shop.js:24 save"},
{(const void*)w18095, "shopview.js:18 save"},
{(const void*)w18111, "shopview.js:30 into"},
{(const void*)w18185, "shopdeal.js:106 buy"},
{(const void*)w18191, "shopbig.js:4 on11"},
{(const void*)w18258, "firstplaces.js:13 function"},
{(const void*)w18327, "firstplaces.js:126 function"},
{(const void*)f18405, "firstevening.js:138 wob"},
{(const void*)w18555, "lastweek.js:66 function"},
{(const void*)w18573, "weekcard.js:24 man2"},
{(const void*)w18581, "weekcard.js:30 smoke5"},
{(const void*)w18598, "weekcard.js:51 board8"},
{(const void*)w18609, "weekcard.js:65 function"},
{(const void*)w18733, "weekcard.js:157 function"},
{(const void*)w18761, "weekcard.js:175 function"},
{(const void*)w18808, "careerview.js:12 function"},
{(const void*)w18974, "careerview.js:247 function"},
{(const void*)w19155, "main.js:309 race"},
{(const void*)w19219, "main.js:353 display"},
{(const void*)w19380, "main.js:589 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
