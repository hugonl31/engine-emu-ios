#include "game.hpp"
// townPieces 7504
Value f31(Value K_6688) { 
const Value t296 = K_6688; needObject(t296); Value X02_6689 = get(t296, NM(99), SITE(242)); Value X12_6690 = get(t296, NM(100), SITE(243)); Value w_6691 = get(t296, NM(101), SITE(244)); Value here3_6692 = get(t296, NM(102), SITE(245)); Value q2_6693 = made(SHAPE(7), {get(get(K_6688, NM(103), SITE(246)), NM(104), SITE(247)), ({ const Value t297 = get(here3_6692, NM(83), SITE(248)); truthy(t297) ? t297 : Value(0.0); }), get(here3_6692, NM(84), SITE(249))});
return (truthy(get(K_6688, NM(106), SITE(253))) ? Value(array()) : ({ const Value t300 = ({ double t298 = (num(X02_6689) - 2.0); Value t299 = add(X12_6690, Value(2.0)); f24(w_6691, Value(t298), t299, get(get(K_6688, NM(103), SITE(250)), NM(105), SITE(251)), q2_6693); }); ({ const Value t301[] = {Value(function(w32, "", 1, {K_6688, w_6691, q2_6693}, 2))}; invoke(t300, NM(41), SITE(252), t301, uint32_t(1)); }); }));
}
// function 7761
Value w56(const Call& c) { (void)c;   const Value col_6838 = c.fn->held_()[0];  Value i_6848 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6838, i_6848)) / 8.0)) * 8.0))));
}
// make2 8111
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
// r 9542
Value f157(double n4_7801, Value o_7780) { Globals& G = *now_; 
return ({ const Value t2075[] = {get(o_7780, NM(86), SITE(1407)), Value(n4_7801)}; call(G.hash_29, undefined, t2075, uint32_t(2)); });
}
// function 15034
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8600 = c.fn->held_()[0];  Value X_8626 = c[0]; 
Value t2_8627 = ({ const Value t3968 = world_8600; ({ const Value t3969[] = {X_8626}; invoke(t3968, NM(66), SITE(2517), t3969, uint32_t(1)); }); });
return (truthy(({ const Value t3976 = ({ Value t3972; t3972 = ({ const Value t3973 = get(t2_8627, NM(69), SITE(2518)); if (t3973.none()) goto L3971; get(t3973, NM(79), SITE(2519)); }); L3971: t3972; }); truthy(t3976) ? t3976 : ({ const Value t3974 = regex(TX(40), ""); ({ const Value t3975[] = {get(t2_8627, NM(68), SITE(2520))}; invoke(t3974, NM(196), SITE(2521), t3975, uint32_t(1)); }); }); })) ? ({ const Value t3970[] = {world_8600, X_8626, Value(0.0)}; call(G.lookOf2_490, undefined, t3970, uint32_t(3)); }) : null);
}
// has8 16867
Value f325(Value c2_9038, Value k_9039, Box* REG_8661) { 
return element(element(REG_8661->v, get(c2_9038, NM(68), SITE(2994))), k_9039);
}
// on13 18051
Value f437(Value w2_9539, Value o_9540) { if (missing(o_9540)) o_9540 = Value(0.0); 
Value x_9541 = (less(lengthOf(w2_9539, SITE(3580)), Value(1.0), 1) ? ({ const Value t5534 = w2_9539; ({ const Value t5535[] = {Value(function(w438, "", 1, {o_9540}, 2))}; invoke(t5534, NM(41), SITE(3579), t5535, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5539 = ({ Value t5537; t5537 = ({ const Value t5538 = element(w2_9539, 0.0); if (t5538.none()) goto L5536; element(t5538, 0.0); }); L5536: t5537; }); !t5539.none() ? t5539 : Value(0.0); }), o_9540)) - 0.6)), add(add(({ const Value t5543 = ({ Value t5541; t5541 = ({ const Value t5542 = element(w2_9539, 0.0); if (t5542.none()) goto L5540; element(t5542, 0.0); }); L5540: t5541; }); !t5543.none() ? t5543 : Value(0.0); }), o_9540), Value(0.6))}));
return listed({({ const Value t5544 = global(NM(39), SITE(3581)); ({ Arr* t5545 = array(1); spread(t5545, x_9541); const Value t5545r = invoke(t5544, NM(259), SITE(3582), t5545->a, uint32_t(t5545->n)); keep(t5545); t5545r; }); }), ({ const Value t5546 = global(NM(39), SITE(3583)); ({ Arr* t5547 = array(1); spread(t5547, x_9541); const Value t5547r = invoke(t5546, NM(260), SITE(3584), t5547->a, uint32_t(t5547->n)); keep(t5547); t5547r; }); })});
}
// function 18175
Value w444(const Call& c) { (void)c;     Value x_9587 = c[0]; 
return x_9587;
}
// poly 27440
Value w771(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const Value css11_11622 = c.fn->held_()[1]; const Value ink_11619 = c.fn->held_()[2];  Value p_11645 = c[0]; Value fill_11646 = c[1]; Value t12347 = c[2]; if (t12347.undef()) t12347 = Value(true); Value stroke_11647 = t12347; Value t12348 = c[3]; if (t12348.undef()) t12348 = Value(1.0); Value al_11648 = t12348; 
(void)({ const Value t12349 = c2_11620; invoke(t12349, NM(141), SITE(7902), nullptr, uint32_t(0)); });
(void)({ const Value t12350 = p_11645; ({ const Value t12351[] = {Value(function(w772, "", 2, {c2_11620, self}, 2))}; invoke(t12350, NM(12), SITE(7903), t12351, uint32_t(1)); }); });
(void)({ const Value t12352 = c2_11620; invoke(t12352, NM(146), SITE(7904), nullptr, uint32_t(0)); });
if (truthy(fill_11646)) {
{
(void)({ const Value t12354 = ({ const Value t12353[] = {fill_11646, al_11648}; call(css11_11622, undefined, t12353, uint32_t(2)); }); set(c2_11620, NM(49), t12354, SITE(7905)); t12354; });
(void)({ const Value t12355 = c2_11620; invoke(t12355, NM(143), SITE(7906), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11647)) {
{
(void)({ const Value t12356 = ink_11619; set(c2_11620, NM(140), t12356, SITE(7907)); t12356; });
(void)({ const double t12357 = 1.0; set(c2_11620, NM(144), Value(t12357), SITE(7908)); t12357; });
(void)({ const Value t12358 = c2_11620; invoke(t12358, NM(145), SITE(7909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28215
Value w822(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2];  Value K2_11886 = c[0]; Value B12_11887 = c[1]; 
return f844(K2_11886, B12_11887, look7_11837, P14_11838, r_11839);
}
// function 28761
Value w864(const Call& c) { (void)c;   const Value S37_12075 = c.fn->held_()[0];  Value a2_12078 = c[0]; Value i_12079 = c[1]; 
return ({ const Value t13679 = a2_12078; ({ const Value t13680[] = {Value(({ Value t13681 = get(S37_12075, NM(0), SITE(8667)); (num(t13681) - (num(i_12079) * 0.9)); })), get(S37_12075, NM(88), SITE(8668)), made(SHAPE(175), {Value(1.7)})}; invoke(t13679, NM(898), SITE(8669), t13680, uint32_t(3)); }); });
}
// function 29465
Value w991(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12339 = c[0]; 
return ({ const Value t15203 = Value(function(w992, "", 0, {d_12339, S37_12333}, 0)); call(t15203, undefined, nullptr, uint32_t(0)); });
}
// function 29475
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12341 = c[0]; 
(void)({ const bool t15214 = true; set(S37_12341, NM(271), Value(t15214), SITE(9728)); t15214; });
Value o_12342 = ({ const Value t15215 = S37_12341; ({ const Value t15216[] = {({ Obj* t15217 = object(3); copyInto(t15217, ({ const Value t15218 = S37_12341; ({ const Value t15219[] = {TX(662)}; invoke(t15218, NM(889), SITE(9729), t15219, uint32_t(1)); }); })); t15217->put(NM(125), Value(6.0)); t15217->put(NM(126), TX(61)); Value{t15217}; }), TX(35)}; invoke(t15215, NM(900), SITE(9730), t15216, uint32_t(2)); }); }); Value e_12343 = ({ const Value t15220 = S37_12341; ({ const Value t15221[] = {TX(1031), null, made(SHAPE(203), {Value((num(get(o_12342, NM(0), SITE(9731))) - 3.5)), add(get(S37_12341, NM(88), SITE(9732)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15220, NM(901), SITE(9733), t15221, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15222 = S37_12341; ({ const Value t15223[] = {({ const Value t15224 = o_12342; ({ const Value t15225[] = {add(get(S37_12341, NM(0), SITE(9734)), Value(1.0)), get(S37_12341, NM(88), SITE(9735)), made(SHAPE(175), {Value(0.9)})}; invoke(t15224, NM(898), SITE(9736), t15225, uint32_t(3)); }); }), ({ const Value t15226 = e_12343; ({ const Value t15227[] = {Value((num(get(S37_12341, NM(0), SITE(9737))) - 2.4)), add(get(S37_12341, NM(88), SITE(9738)), Value(0.1)), made(SHAPE(175), {Value(0.9)})}; invoke(t15226, NM(898), SITE(9739), t15227, uint32_t(3)); }); })}; invoke(t15222, NM(240), SITE(9740), t15223, uint32_t(2)); }); })});
Value k_12344 = ({ const Value t15228 = S37_12341; ({ const Value t15229[] = {TX(711), TX(32)}; invoke(t15228, NM(900), SITE(9741), t15229, uint32_t(2)); }); });
(void)({ const Value t15230 = TX(1026); set(k_12344, NM(10), t15230, SITE(9742)); t15230; });
(void)(co_await Each{({ const Value t15231 = k_12344; ({ const Value t15232[] = {add(get(S37_12341, NM(0), SITE(9743)), Value(2.0)), get(S37_12341, NM(88), SITE(9744))}; invoke(t15231, NM(898), SITE(9745), t15232, uint32_t(2)); }); })});
(void)({ const Value t15233 = S37_12341; ({ const Value t15234[] = {TX(1031), Value((-12.0)), e_12343}; invoke(t15233, NM(882), SITE(9746), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 0.6; set(e_12343, NM(738), Value(t15235), SITE(9747)); t15235; });
(void)(co_await Each{({ const Value t15236 = S37_12341; ({ const Value t15237[] = {({ const Value t15238 = k_12344; ({ const Value t15239[] = {TX(909), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t15238, NM(902), SITE(9748), t15239, uint32_t(3)); }); }), ({ const Value t15240 = o_12342; ({ const Value t15241[] = {TX(806), Value(3.0)}; invoke(t15240, NM(902), SITE(9749), t15241, uint32_t(2)); }); })}; invoke(t15236, NM(240), SITE(9750), t15237, uint32_t(2)); }); })});
(void)({ const Value t15242 = ({ 0.0; undefined; }); set(k_12344, NM(10), t15242, SITE(9751)); t15242; });
(void)({ const double t15243 = 0.0; set(e_12343, NM(738), Value(t15243), SITE(9752)); t15243; });
(void)({ const Value t15244 = S37_12341; ({ const Value t15245[] = {TX(948), Value((-18.0)), k_12344}; invoke(t15244, NM(882), SITE(9753), t15245, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15246 = k_12344; ({ const Value t15247[] = {TX(940), Value(2.0)}; invoke(t15246, NM(902), SITE(9754), t15247, uint32_t(2)); }); })});
(void)({ const Value t15248 = S37_12341; ({ const Value t15249[] = {({ const Value t15250 = k_12344; ({ const Value t15251[] = {Value(1.0)}; invoke(t15250, NM(904), SITE(9755), t15251, uint32_t(1)); }); })}; invoke(t15248, NM(291), SITE(9756), t15249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15252 = S37_12341; ({ const Value t15253[] = {({ const Value t15254 = o_12342; ({ const Value t15255[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15254, NM(904), SITE(9757), t15255, uint32_t(2)); }); }), ({ const Value t15256 = Value(function(w996, "", 0, {e_12343, S37_12341}, 0)); call(t15256, undefined, nullptr, uint32_t(0)); })}; invoke(t15252, NM(240), SITE(9758), t15253, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29909
Value w1065(const Call& c) { (void)c;     Value S38_12491 = c[0]; Value i_12492 = c[1]; 
return (truthy(i_12492) ? TX(662) : TX(876));
}
// function 30275
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12595 = c[0]; 
Value first3_12596 = ({ const Value t17038 = S37_12595; ({ const Value t17039[] = {Value(0.6)}; invoke(t17038, NM(584), SITE(10937), t17039, uint32_t(1)); }); }); Value D9_12597 = ({ const Value t17040[] = {S37_12595}; call(G.door_970, undefined, t17040, uint32_t(1)); });
Value v_12598 = (truthy(first3_12596) ? (co_await Each{({ const Value t17041[] = {S37_12595, Value((num(D9_12597) - 5.0))}; call(G.police_5562, undefined, t17041, uint32_t(2)); })}) : null); Box* c2_12599 = box(null); Box* busy3_12600 = box(null);
if (truthy(v_12598)) {
{
(void)(c2_12599->v = ({ const Value t17042 = v_12598; ({ const Value t17043[] = {({ const Value t17044 = S37_12595; invoke(t17044, NM(932), SITE(10938), nullptr, uint32_t(0)); })}; invoke(t17042, NM(904), SITE(10939), t17043, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17045 = c2_12599->v; ({ const Value t17046[] = {TX(720), Value(2.0)}; invoke(t17045, NM(902), SITE(10940), t17046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17047 = c2_12599->v; ({ const Value t17048[] = {TX(698), Value(1.6)}; invoke(t17047, NM(902), SITE(10941), t17048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17049 = c2_12599->v; ({ const Value t17050[] = {D9_12597, get(G.Z_986, NM(317), SITE(10942)), made(SHAPE(185), {Value(true)})}; invoke(t17049, NM(898), SITE(10943), t17050, uint32_t(3)); }); })});
(void)({ const Value t17051 = S37_12595; ({ const Value t17052[] = {TX(1126), Value((-18.0)), c2_12599->v}; invoke(t17051, NM(882), SITE(10944), t17052, uint32_t(3)); }); });
Value R4_12606 = get(get(S37_12595, NM(852), SITE(10945)), NM(398), SITE(10946));
if (truthy(R4_12606)) {
(void)(co_await Each{({ const Value t17053 = c2_12599->v; ({ const Value t17054[] = {get(get(R4_12606, NM(584), SITE(10947)), NM(844), SITE(10948)), Value(27.85), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17053, NM(898), SITE(10949), t17054, uint32_t(3)); }); })});
}
(void)({ const bool t17055 = true; set(c2_12599->v, NM(931), Value(t17055), SITE(10950)); t17055; });
(void)(co_await Each{({ const Value t17056 = S37_12595; ({ const Value t17057[] = {({ const Value t17058 = S37_12595; ({ const Value t17059[] = {Value(3.0), Value(6.0)}; invoke(t17058, NM(97), SITE(10951), t17059, uint32_t(2)); }); })}; invoke(t17056, NM(835), SITE(10952), t17057, uint32_t(1)); }); })});
}
}
Value n3_12601 = ({ const Value t17060 = S37_12595; ({ const Value t17061[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17060, NM(899), SITE(10953), t17061, uint32_t(3)); }); }); Value l_12602 = ({ const Value t17062[] = {S37_12595, TX(1127), n3_12601, TX(35), Value(0.8)}; call(G.group2_971, undefined, t17062, uint32_t(5)); });
(void)({ const Value t17063 = l_12602; ({ const Value t17064[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t17063, NM(12), SITE(10954), t17064, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17065 = S37_12595; ({ Arr* t17066 = array(1); spread(t17066, ({ const Value t17067 = l_12602; ({ const Value t17068[] = {Value(function(w1110, "", 2, {D9_12597}, 2))}; invoke(t17067, NM(41), SITE(10955), t17068, uint32_t(1)); }); })); const Value t17066r = invoke(t17065, NM(240), SITE(10956), t17066->a, uint32_t(t17066->n)); keep(t17066); t17066r; }); })});
(void)(co_await Each{({ const Value t17069 = S37_12595; ({ Arr* t17070 = array(1); spread(t17070, ({ const Value t17071 = l_12602; ({ const Value t17072[] = {Value(function(w1111, "", 2, {}, 2))}; invoke(t17071, NM(41), SITE(10957), t17072, uint32_t(1)); }); })); const Value t17070r = invoke(t17069, NM(240), SITE(10958), t17070->a, uint32_t(t17070->n)); keep(t17070); t17070r; }); })});
(void)({ const Value t17073 = l_12602; ({ const Value t17074[] = {Value(function(w1112, "", 1, {}, 2))}; invoke(t17073, NM(12), SITE(10959), t17074, uint32_t(1)); }); });
(void)({ const Value t17075 = TX(1128); set(element(l_12602, 0.0), NM(10), t17075, SITE(10960)); t17075; });
(void)(co_await Each{({ const Value t17076 = S37_12595; ({ Arr* t17077 = array(1); spread(t17077, ({ const Value t17078 = l_12602; ({ const Value t17079[] = {Value(function(w1113, "", 2, {S37_12595, D9_12597}, 2))}; invoke(t17078, NM(41), SITE(10961), t17079, uint32_t(1)); }); })); const Value t17077r = invoke(t17076, NM(240), SITE(10962), t17077->a, uint32_t(t17077->n)); keep(t17077); t17077r; }); })});
Value R3_12603 = get(get(S37_12595, NM(852), SITE(10963)), NM(398), SITE(10964)); Value T4_12604 = ({ const Value t17080 = S37_12595; ({ const Value t17081[] = {Value(6.0), Value(10.0)}; invoke(t17080, NM(97), SITE(10965), t17081, uint32_t(2)); }); });
if (truthy(R3_12603)) {
{
(void)({ const Value t17082 = R3_12603; ({ const Value t17083[] = {add(T4_12604, Value(1.0))}; invoke(t17082, NM(933), SITE(10966), t17083, uint32_t(1)); }); });
(void)({ const Value t17084 = l_12602; ({ const Value t17085[] = {Value(function(w1115, "", 2, {R3_12603}, 2))}; invoke(t17084, NM(12), SITE(10967), t17085, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17086 = l_12602; ({ const Value t17087[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t17086, NM(12), SITE(10968), t17087, uint32_t(1)); }); });
}
(void)({ const Value t17088 = S37_12595; ({ const Value t17089[] = {TX(1129), Value((-12.0)), made(SHAPE(191), {D9_12597, get(G.Z_986, NM(317), SITE(10969))}), Value(1.4)}; invoke(t17088, NM(882), SITE(10970), t17089, uint32_t(4)); }); });
(void)(busy3_12600->v = ({ const Value t17090 = S37_12595; ({ const Value t17091[] = {({ const Value t17092[] = {S37_12595, ({ const Value t17093 = S37_12595; ({ const Value t17094[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17093, NM(899), SITE(10971), t17094, uint32_t(3)); }); })}; call(G.panic_5563, undefined, t17092, uint32_t(2)); })}; invoke(t17090, NM(291), SITE(10972), t17091, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17095 = S37_12595; ({ const Value t17096[] = {T4_12604}; invoke(t17095, NM(835), SITE(10973), t17096, uint32_t(1)); }); })});
if (truthy(R3_12603)) {
{
(void)({ const Value t17097 = l_12602; ({ const Value t17098[] = {Value(function(w1117, "", 1, {n3_12601, l_12602}, 2))}; invoke(t17097, NM(12), SITE(10974), t17098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17099 = S37_12595; ({ Arr* t17100 = array(1); spread(t17100, ({ const Value t17101 = l_12602; ({ const Value t17102[] = {Value(function(w1118, "", 2, {S37_12595, D9_12597}, 2))}; invoke(t17101, NM(41), SITE(10975), t17102, uint32_t(1)); }); })); const Value t17100r = invoke(t17099, NM(240), SITE(10976), t17100->a, uint32_t(t17100->n)); keep(t17100); t17100r; }); })});
}
}
(void)({ const Value t17103 = l_12602; ({ const Value t17104[] = {Value(function(w1120, "", 2, {D9_12597, n3_12601}, 2))}; invoke(t17103, NM(12), SITE(10977), t17104, uint32_t(1)); }); });
if (!truthy(v_12598)) {
{
(void)(co_await Each{({ const Value t17105 = S37_12595; ({ Arr* t17106 = array(1); spread(t17106, ({ const Value t17107 = l_12602; ({ const Value t17108[] = {Value(function(w1121, "", 1, {}, 2))}; invoke(t17107, NM(41), SITE(10978), t17108, uint32_t(1)); }); })); const Value t17106r = invoke(t17105, NM(240), SITE(10979), t17106->a, uint32_t(t17106->n)); keep(t17106); t17106r; }); })});
Value b_12623 = ({ const Value t17109 = S37_12595; ({ const Value t17110[] = {TX(897), TX(677), get(G.Z_986, NM(93), SITE(10980))}; invoke(t17109, NM(900), SITE(10981), t17110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17111 = b_12623; ({ const Value t17112[] = {TX(916), Value(2.4)}; invoke(t17111, NM(902), SITE(10982), t17112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17113 = b_12623; ({ const Value t17114[] = {TX(725), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t17113, NM(902), SITE(10983), t17114, uint32_t(3)); }); })});
(void)(v_12598 = (co_await Each{({ const Value t17115[] = {S37_12595, Value((num(D9_12597) - 5.0)), Value(true)}; call(G.police_5562, undefined, t17115, uint32_t(3)); })}));
if (!truthy(v_12598)) {
{
(void)(co_await Each{({ const Value t17116 = b_12623; invoke(t17116, NM(426), SITE(10984), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12599->v = ({ const Value t17117 = v_12598; ({ const Value t17118[] = {({ const Value t17119 = S37_12595; invoke(t17119, NM(932), SITE(10985), nullptr, uint32_t(0)); })}; invoke(t17117, NM(904), SITE(10986), t17118, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17120 = c2_12599->v; ({ const Value t17121[] = {Value((num(D9_12597) - 0.9)), get(G.Z_986, NM(93), SITE(10987)), made(SHAPE(185), {Value(true)})}; invoke(t17120, NM(898), SITE(10988), t17121, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17122 = S37_12595; ({ const Value t17123[] = {({ const Value t17124 = b_12623; ({ const Value t17125[] = {TX(459), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17124, NM(902), SITE(10989), t17125, uint32_t(3)); }); }), ({ const Value t17126 = c2_12599->v; ({ const Value t17127[] = {TX(910), Value(5.0), made(SHAPE(204), {TX(683), Value(1.0)})}; invoke(t17126, NM(902), SITE(10990), t17127, uint32_t(3)); }); })}; invoke(t17122, NM(240), SITE(10991), t17123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17128 = b_12623; ({ const Value t17129[] = {TX(913), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17128, NM(902), SITE(10992), t17129, uint32_t(3)); }); })});
(void)({ const Value t17130 = S37_12595; ({ const Value t17131[] = {({ const Value t17132 = b_12623; invoke(t17132, NM(426), SITE(10993), nullptr, uint32_t(0)); })}; invoke(t17130, NM(291), SITE(10994), t17131, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17133 = v_12598; ({ const Value t17134[] = {c2_12599->v}; invoke(t17133, NM(911), SITE(10995), t17134, uint32_t(1)); }); })});
(void)({ const Value t17135 = v_12598; invoke(t17135, NM(912), SITE(10996), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17136 = S37_12595; ({ const Value t17137[] = {Value(1.0)}; invoke(t17136, NM(835), SITE(10997), t17137, uint32_t(1)); }); })});
(void)({ const Value t17138 = S37_12595; ({ const Value t17139[] = {TX(727), Value((-10.0)), v_12598}; invoke(t17138, NM(882), SITE(10998), t17139, uint32_t(3)); }); });
(void)({ const Value t17140 = v_12598; invoke(t17140, NM(934), SITE(10999), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12605 = ({ const Value t17141 = S37_12595; ({ const Value t17142[] = {({ const Value t17143 = Value(function(w1122, "", 0, {S37_12595, Value(reinterpret_cast<uint64_t>(c2_12599), 0), D9_12597}, 0)); call(t17143, undefined, nullptr, uint32_t(0)); })}; invoke(t17141, NM(291), SITE(11000), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = S37_12595; ({ Arr* t17145 = array(1); spread(t17145, ({ const Value t17146 = l_12602; ({ const Value t17147[] = {Value(function(w1123, "", 2, {D9_12597}, 2))}; invoke(t17146, NM(41), SITE(11001), t17147, uint32_t(1)); }); })); const Value t17145r = invoke(t17144, NM(240), SITE(11002), t17145->a, uint32_t(t17145->n)); keep(t17145); t17145r; }); })});
(void)(co_await Each{({ const Value t17148 = S37_12595; ({ const Value t17149[] = {Value(function(w1124, "", 0, {outside5_12605}, 2)), Value(14.0)}; invoke(t17148, NM(915), SITE(11003), t17149, uint32_t(2)); }); })});
(void)({ const Value t17150 = S37_12595; ({ const Value t17151[] = {TX(1043), Value((-8.0)), c2_12599->v}; invoke(t17150, NM(882), SITE(11004), t17151, uint32_t(3)); }); });
(void)({ Value t17154 = c2_12599->v; ({ const Value t17153 = ({ const Value t17152 = TX(1130); set(c2_12599->v, NM(438), t17152, SITE(11005)); t17152; }); set(t17154, NM(95), t17153, SITE(11006)); t17153; }); });
(void)({ const Value t17155 = TX(1128); set(c2_12599->v, NM(10), t17155, SITE(11007)); t17155; });
if (truthy(({ const Value t17156 = S37_12595; ({ const Value t17157[] = {Value(0.62)}; invoke(t17156, NM(584), SITE(11008), t17157, uint32_t(1)); }); }))) {
{
(void)({ const Value t17158 = l_12602; ({ const Value t17159[] = {Value(function(w1125, "", 1, {}, 2))}; invoke(t17158, NM(12), SITE(11009), t17159, uint32_t(1)); }); });
Value b_12627 = ({ const Value t17160 = S37_12595; ({ const Value t17161[] = {TX(315), add(get(element(l_12602, 0.0), NM(0), SITE(11010)), Value(0.5)), get(G.Z_986, NM(93), SITE(11011)), made(SHAPE(183), {TX(1131)})}; invoke(t17160, NM(907), SITE(11012), t17161, uint32_t(4)); }); });
(void)({ const Value t17162 = S37_12595; ({ const Value t17163[] = {TX(974), Value((-18.0)), b_12627}; invoke(t17162, NM(882), SITE(11013), t17163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17164 = S37_12595; ({ const Value t17165[] = {Value(2.4)}; invoke(t17164, NM(835), SITE(11014), t17165, uint32_t(1)); }); })});
(void)({ const double t17166 = 0.0; set(c2_12599->v, NM(438), Value(t17166), SITE(11015)); t17166; });
(void)({ Value t17168 = c2_12599->v; ({ const Value t17167 = ({ 0.0; undefined; }); set(t17168, NM(10), t17167, SITE(11016)); t17167; }); });
for (Walk t17169(l_12602); t17169.next();) { Value r_12629 = t17169.now();
(void)(co_await Each{({ const Value t17170[] = {S37_12595, c2_12599->v, r_12629}; call(G.cuff_5564, undefined, t17170, uint32_t(3)); })});
}
(void)({ const bool t17171 = true; set(b_12627, NM(908), Value(t17171), SITE(11017)); t17171; });
(void)(co_await Each{({ const Value t17172[] = {S37_12595, c2_12599->v, l_12602, v_12598}; call(G.takeAway_5565, undefined, t17172, uint32_t(4)); })});
if (truthy(({ const Value t17173 = S37_12595; ({ const Value t17174[] = {Value(0.5)}; invoke(t17173, NM(584), SITE(11018), t17174, uint32_t(1)); }); }))) {
{
Value h4_12630 = ({ const Value t17175 = S37_12595; ({ const Value t17176[] = {TX(897), TX(677), get(G.Z_986, NM(93), SITE(11019))}; invoke(t17175, NM(900), SITE(11020), t17176, uint32_t(3)); }); });
(void)({ const Value t17177 = S37_12595; ({ const Value t17178[] = {TX(955), Value((-16.0)), h4_12630}; invoke(t17177, NM(882), SITE(11021), t17178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17179 = h4_12630; ({ const Value t17180[] = {TX(964), Value(3.0)}; invoke(t17179, NM(902), SITE(11022), t17180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17181 = h4_12630; ({ const Value t17182[] = {TX(672), Value(2.0)}; invoke(t17181, NM(902), SITE(11023), t17182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17183 = h4_12630; invoke(t17183, NM(426), SITE(11024), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17184 = S37_12595; ({ const Value t17185[] = {Value(0.6)}; invoke(t17184, NM(835), SITE(11025), t17185, uint32_t(1)); }); })});
(void)({ const double t17186 = 0.0; set(c2_12599->v, NM(438), Value(t17186), SITE(11026)); t17186; });
(void)({ Value t17188 = c2_12599->v; ({ const Value t17187 = ({ 0.0; undefined; }); set(t17188, NM(10), t17187, SITE(11027)); t17187; }); });
(void)({ const Value t17189 = S37_12595; ({ const Value t17190[] = {({ const Value t17191 = S37_12595; ({ Arr* t17192 = array(1); spread(t17192, ({ const Value t17193 = l_12602; ({ const Value t17194[] = {Value(function(w1126, "", 1, {}, 2))}; invoke(t17193, NM(41), SITE(11028), t17194, uint32_t(1)); }); })); const Value t17192r = invoke(t17191, NM(240), SITE(11029), t17192->a, uint32_t(t17192->n)); keep(t17192); t17192r; }); })}; invoke(t17189, NM(291), SITE(11030), t17190, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17195 = c2_12599->v; ({ const Value t17196[] = {Value((num(D9_12597) - 5.0)), get(G.Z_986, NM(93), SITE(11031)), made(SHAPE(185), {Value(true)})}; invoke(t17195, NM(898), SITE(11032), t17196, uint32_t(3)); }); })});
(void)({ const Value t17197 = S37_12595; ({ const Value t17198[] = {TX(957), Value((-14.0)), c2_12599->v}; invoke(t17197, NM(882), SITE(11033), t17198, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17199 = c2_12599->v; ({ const Value t17200[] = {TX(995), Value(2.0)}; invoke(t17199, NM(902), SITE(11034), t17200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17201 = c2_12599->v; ({ const Value t17202[] = {TX(676), Value(3.0)}; invoke(t17201, NM(902), SITE(11035), t17202, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17203 = c2_12599->v; ({ const Value t17204[] = {TX(752), Value(2.0)}; invoke(t17203, NM(902), SITE(11036), t17204, uint32_t(2)); }); })});
(void)({ const Value t17205 = S37_12595; ({ const Value t17206[] = {TX(1057), Value((-14.0)), c2_12599->v}; invoke(t17205, NM(882), SITE(11037), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = c2_12599->v; ({ const Value t17208[] = {TX(725), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t17207, NM(902), SITE(11038), t17208, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17209 = v_12598; ({ const Value t17210[] = {c2_12599->v}; invoke(t17209, NM(911), SITE(11039), t17210, uint32_t(1)); }); })});
(void)({ const Value t17211 = v_12598; invoke(t17211, NM(912), SITE(11040), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17212 = S37_12595; ({ const Value t17213[] = {Value(0.8)}; invoke(t17212, NM(835), SITE(11041), t17213, uint32_t(1)); }); })});
(void)({ const Value t17214[] = {S37_12595, TX(1052), v_12598, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t17214, uint32_t(4)); });
(void)({ const Value t17215 = S37_12595; ({ const Value t17216[] = {TX(727), Value((-10.0)), v_12598}; invoke(t17215, NM(882), SITE(11042), t17216, uint32_t(3)); }); });
(void)({ const Value t17217 = v_12598; invoke(t17217, NM(934), SITE(11043), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17218 = S37_12595; ({ const Value t17219[] = {Value(function(w1127, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12600), 0)}, 2)), Value(40.0)}; invoke(t17218, NM(915), SITE(11044), t17219, uint32_t(2)); }); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31014
Value w1187(const Call& c) { (void)c;     Value q2_12765 = c[0]; Value i_12766 = c[1]; 
return Value(({ const double t18598 = (truthy(i_12766) ? (-1.0) : 1.0); set(q2_12765, NM(96), Value(t18598), SITE(12041)); t18598; }));
}
// function 31991
Value w1293(const Call& c) { (void)c;   const Value l_13093 = c.fn->held_()[0]; const Value S37_13092 = c.fn->held_()[1];  Value a2_13094 = c[0]; Value i_13095 = c[1]; 
return ({ const Value t20542 = Value(function(w1294, "", 0, {a2_13094, i_13095, l_13093, S37_13092}, 0)); call(t20542, undefined, nullptr, uint32_t(0)); });
}
// function 32055
Value w1304(const Call& c) { (void)c;     Value a2_13115 = c[0]; 
return ({ const Value t20756 = ({ 0.0; undefined; }); set(a2_13115, NM(10), t20756, SITE(13391)); t20756; });
}
// function 32177
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13162 = c[0]; 
Value T4_13163 = ({ const Value t21046 = get(S37_13162, NM(852), SITE(13575)); ({ const Value t21047[] = {S37_13162, get(S37_13162, NM(0), SITE(13576))}; invoke(t21046, NM(938), SITE(13577), t21047, uint32_t(2)); }); });
if (!truthy(T4_13163)) {
co_return undefined;
}
Value v_13164 = ({ const Value t21048 = S37_13162; ({ const Value t21049[] = {({ Obj* t21050 = object(6); copyInto(t21050, ({ const Value t21051 = S37_13162; ({ const Value t21052[] = {TX(662)}; invoke(t21051, NM(889), SITE(13578), t21052, uint32_t(1)); }); })); t21050->put(NM(125), Value(0.0)); t21050->put(NM(121), Value(0.0)); t21050->put(NM(124), Value(0.0)); t21050->put(NM(117), Value(0.84)); t21050->put(NM(950), Value(1.0)); Value{t21050}; }), TX(32), Value((G.TZ_943 + 0.1))}; invoke(t21048, NM(900), SITE(13579), t21049, uint32_t(3)); }); }); const Value t21054 = listOf(({ const Value t21053[] = {T4_13163}; call(G.seats_974, undefined, t21053, uint32_t(1)); })); Value p_13165 = element(t21054, 0.0); Value q2_13166 = element(t21054, 1.0);
(void)({ const Value t21055 = ({ 0.0; undefined; }); set(v_13164, NM(10), t21055, SITE(13580)); t21055; });
(void)(co_await Each{({ const Value t21056 = v_13164; ({ const Value t21057[] = {element(q2_13166, 0.0), element(q2_13166, 1.0), made(SHAPE(175), {Value(0.5)})}; invoke(t21056, NM(898), SITE(13581), t21057, uint32_t(3)); }); })});
(void)({ const Value t21058 = element(q2_13166, 2.0); set(v_13164, NM(96), t21058, SITE(13582)); t21058; });
(void)({ const Value t21060 = ({ const Value t21059 = TX(856); set(v_13164, NM(95), t21059, SITE(13583)); t21059; }); set(v_13164, NM(438), t21060, SITE(13584)); t21060; });
(void)(co_await Each{({ const Value t21061 = S37_13162; ({ const Value t21062[] = {Value(6.0)}; invoke(t21061, NM(835), SITE(13585), t21062, uint32_t(1)); }); })});
Value a2_13167 = ({ const Value t21063 = S37_13162; ({ const Value t21064[] = {({ const Value t21065 = S37_13162; ({ const Value t21066[] = {TX(16), TX(679), TX(711)}; invoke(t21065, NM(899), SITE(13586), t21066, uint32_t(3)); }); }), TX(35)}; invoke(t21063, NM(900), SITE(13587), t21064, uint32_t(2)); }); });
(void)({ const Value t21067 = ({ 0.0; undefined; }); set(a2_13167, NM(10), t21067, SITE(13588)); t21067; });
(void)(co_await Each{({ const Value t21068 = a2_13167; ({ const Value t21069[] = {Value((num(get(T4_13163, NM(0), SITE(13589))) - 2.4)), Value(24.3), G.slow_980}; invoke(t21068, NM(898), SITE(13590), t21069, uint32_t(3)); }); })});
(void)({ const double t21070 = 1.0; set(a2_13167, NM(96), Value(t21070), SITE(13591)); t21070; });
(void)(co_await Each{({ const Value t21071 = a2_13167; ({ const Value t21072[] = {TX(672), Value(2.4)}; invoke(t21071, NM(902), SITE(13592), t21072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21073 = a2_13167; ({ const Value t21074[] = {element(p_13165, 0.0), element(p_13165, 1.0), G.slow_980}; invoke(t21073, NM(898), SITE(13593), t21074, uint32_t(3)); }); })});
(void)({ const Value t21075 = element(p_13165, 2.0); set(a2_13167, NM(96), t21075, SITE(13594)); t21075; });
(void)({ const Value t21077 = ({ const Value t21076 = TX(856); set(a2_13167, NM(95), t21076, SITE(13595)); t21076; }); set(a2_13167, NM(438), t21077, SITE(13596)); t21077; });
(void)(co_await Each{({ const Value t21078 = a2_13167; ({ const Value t21079[] = {TX(1000), Value(4.0)}; invoke(t21078, NM(902), SITE(13597), t21079, uint32_t(2)); }); })});
Value k_13168 = ({ const Value t21080 = S37_13162; ({ const Value t21081[] = {TX(1261), Value((num(get(T4_13163, NM(0), SITE(13598))) - 0.3)), Value((G.TZ_943 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1262)})}; invoke(t21080, NM(907), SITE(13599), t21081, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21082 = S37_13162; ({ const Value t21083[] = {Value(2.0)}; invoke(t21082, NM(835), SITE(13600), t21083, uint32_t(1)); }); })});
double t_13169 = 0.0;
while ((t_13169 < 1.0)) {
{
(void)(t_13169 = ({ double t21084 = t_13169; (t21084 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21086 = ({ double t21085 = (num(get(T4_13163, NM(0), SITE(13601))) - 0.3); (t21085 + (0.55 * Jmin(1.0, t_13169))); }); set(k_13168, NM(0), Value(t21086), SITE(13602)); t21086; });
}
}
(void)(co_await Each{({ const Value t21087 = S37_13162; ({ const Value t21088[] = {Value(2.0)}; invoke(t21087, NM(835), SITE(13603), t21088, uint32_t(1)); }); })});
(void)({ const bool t21089 = true; set(k_13168, NM(931), Value(t21089), SITE(13604)); t21089; });
(void)(co_await Each{({ const Value t21090 = v_13164; ({ const Value t21091[] = {TX(999), Value(6.0), made(SHAPE(101), {TX(684), TX(1262)})}; invoke(t21090, NM(902), SITE(13605), t21091, uint32_t(3)); }); })});
(void)({ const double t21092 = 0.0; set(v_13164, NM(438), Value(t21092), SITE(13606)); t21092; });
(void)({ const Value t21093 = TX(51); set(v_13164, NM(95), t21093, SITE(13607)); t21093; });
(void)({ const bool t21094 = true; set(k_13168, NM(908), Value(t21094), SITE(13608)); t21094; });
Value g_13170 = ({ const Value t21095 = S37_13162; ({ const Value t21096[] = {TX(80), add(get(T4_13163, NM(0), SITE(13609)), Value(0.1)), Value((G.TZ_943 - 0.07)), made(SHAPE(264), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21095, NM(907), SITE(13610), t21096, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21097 = v_13164; ({ const Value t21098[] = {TX(898), Value(2.4)}; invoke(t21097, NM(902), SITE(13611), t21098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21099 = v_13164; ({ const Value t21100[] = {add(element(get(S37_13162, NM(296), SITE(13612)), 1.0), Value(3.0)), Value((G.TZ_943 + 0.3)), made(SHAPE(175), {Value(0.8)})}; invoke(t21099, NM(898), SITE(13613), t21100, uint32_t(3)); }); })});
(void)({ const bool t21101 = true; set(v_13164, NM(908), Value(t21101), SITE(13614)); t21101; });
(void)(co_await Each{({ const Value t21102 = a2_13167; ({ const Value t21103[] = {TX(856), Value(4.0)}; invoke(t21102, NM(902), SITE(13615), t21103, uint32_t(2)); }); })});
(void)({ const double t21104 = 0.0; set(a2_13167, NM(438), Value(t21104), SITE(13616)); t21104; });
(void)(co_await Each{({ const Value t21105 = a2_13167; ({ const Value t21106[] = {TX(173), Value(2.0)}; invoke(t21105, NM(902), SITE(13617), t21106, uint32_t(2)); }); })});
(void)({ const bool t21107 = true; set(g_13170, NM(908), Value(t21107), SITE(13618)); t21107; });
(void)(co_await Each{({ const Value t21108 = a2_13167; ({ const Value t21109[] = {TX(672), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t21108, NM(902), SITE(13619), t21109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21110 = a2_13167; ({ const Value t21111[] = {TX(780), Value(3.0)}; invoke(t21110, NM(902), SITE(13620), t21111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21112 = a2_13167; ({ const Value t21113[] = {Value((-1.0)), G.slow_980}; invoke(t21112, NM(904), SITE(13621), t21113, uint32_t(2)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33846
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13382 = c[0]; 
Value t_13383 = ({ const Value t22376 = S37_13382; ({ const Value t22377[] = {TX(876), TX(35)}; invoke(t22376, NM(900), SITE(14454), t22377, uint32_t(2)); }); }); Value l_13384 = ({ const Value t22378[] = {S37_13382, listed({TX(662), TX(902), TX(661)}), Value(3.0)}; call(G.group4_997, undefined, t22378, uint32_t(3)); });
(void)({ const Value t22379 = ({ 0.0; undefined; }); set(t_13383, NM(10), t22379, SITE(14455)); t22379; });
(void)({ const Value t22380 = TX(1320); set(t_13383, NM(634), t22380, SITE(14456)); t22380; });
(void)({ const Value t22381 = l_13384; ({ const Value t22382[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22381, NM(12), SITE(14457), t22382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22383 = S37_13382; ({ Arr* t22384 = array(2); t22384->push(({ const Value t22385 = t_13383; ({ const Value t22386[] = {add(get(S37_13382, NM(0), SITE(14458)), Value(2.2)), get(S37_13382, NM(88), SITE(14459))}; invoke(t22385, NM(898), SITE(14460), t22386, uint32_t(2)); }); })); spread(t22384, ({ const Value t22387 = l_13384; ({ const Value t22388[] = {Value(function(w1387, "", 2, {S37_13382}, 2))}; invoke(t22387, NM(41), SITE(14461), t22388, uint32_t(1)); }); })); const Value t22384r = invoke(t22383, NM(240), SITE(14462), t22384->a, uint32_t(t22384->n)); keep(t22384); t22384r; }); })});
(void)({ const double t22389 = (-1.0); set(t_13383, NM(96), Value(t22389), SITE(14463)); t22389; });
(void)({ const Value t22390 = l_13384; ({ const Value t22391[] = {Value(function(w1388, "", 1, {}, 2))}; invoke(t22390, NM(12), SITE(14464), t22391, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22392 = S37_13382; ({ Arr* t22393 = array(2); t22393->push(({ const Value t22394 = t_13383; ({ const Value t22395[] = {TX(48), Value(4.0)}; invoke(t22394, NM(902), SITE(14465), t22395, uint32_t(2)); }); })); spread(t22393, ({ const Value t22396 = l_13384; ({ const Value t22397[] = {Value(function(w1389, "", 1, {}, 2))}; invoke(t22396, NM(41), SITE(14466), t22397, uint32_t(1)); }); })); const Value t22393r = invoke(t22392, NM(240), SITE(14467), t22393->a, uint32_t(t22393->n)); keep(t22393); t22393r; }); })});
(void)(co_await Each{({ const Value t22398[] = {S37_13382, t_13383, add(get(S37_13382, NM(0), SITE(14468)), Value(0.6)), Value(0.12)}; call(G.bound_5586, undefined, t22398, uint32_t(4)); })});
(void)({ const double t22399 = (-1.0); set(t_13383, NM(96), Value(t22399), SITE(14469)); t22399; });
for (Walk t22400(l_13384); t22400.next();) { Value a2_13390 = t22400.now();
{
Value x_13391 = get(a2_13390, NM(0), SITE(14470));
(void)(co_await Each{({ const Value t22401[] = {S37_13382, a2_13390, add(x_13391, Value(1.6)), ({ const Value t22402 = S37_13382; ({ const Value t22403[] = {Value(0.3), Value(0.9)}; invoke(t22402, NM(97), SITE(14471), t22403, uint32_t(2)); }); })}; call(G.bound_5586, undefined, t22401, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22404 = a2_13390; ({ const Value t22405[] = {({ const Value t22406 = S37_13382; ({ const Value t22407[] = {TX(805), TX(916), TX(721)}; invoke(t22406, NM(899), SITE(14472), t22407, uint32_t(3)); }); }), Value(1.6)}; invoke(t22404, NM(902), SITE(14473), t22405, uint32_t(2)); }); })});
(void)({ const double t22408 = (-1.0); set(a2_13390, NM(96), Value(t22408), SITE(14474)); t22408; });
(void)(co_await Each{({ const Value t22409 = a2_13390; ({ const Value t22410[] = {x_13391, get(S37_13382, NM(88), SITE(14475))}; invoke(t22409, NM(898), SITE(14476), t22410, uint32_t(2)); }); })});
(void)({ const double t22411 = 1.0; set(a2_13390, NM(96), Value(t22411), SITE(14477)); t22411; });
}
}
(void)({ const Value t22412 = S37_13382; ({ const Value t22413[] = {TX(722), Value((-20.0)), element(l_13384, 0.0)}; invoke(t22412, NM(882), SITE(14478), t22413, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22414 = S37_13382; ({ Arr* t22415 = array(2); t22415->push(({ const Value t22416 = t_13383; ({ const Value t22417[] = {TX(806), Value(2.0)}; invoke(t22416, NM(902), SITE(14479), t22417, uint32_t(2)); }); })); spread(t22415, ({ const Value t22418 = l_13384; ({ const Value t22419[] = {Value(function(w1390, "", 1, {}, 2))}; invoke(t22418, NM(41), SITE(14480), t22419, uint32_t(1)); }); })); const Value t22415r = invoke(t22414, NM(240), SITE(14481), t22415->a, uint32_t(t22415->n)); keep(t22415); t22415r; }); })});
(void)(co_await Each{({ const Value t22420 = S37_13382; ({ Arr* t22421 = array(2); t22421->push(({ const Value t22422 = t_13383; ({ const Value t22423[] = {Value(1.0)}; invoke(t22422, NM(904), SITE(14482), t22423, uint32_t(1)); }); })); spread(t22421, ({ const Value t22424 = l_13384; ({ const Value t22425[] = {Value(function(w1391, "", 1, {}, 2))}; invoke(t22424, NM(41), SITE(14483), t22425, uint32_t(1)); }); })); const Value t22421r = invoke(t22420, NM(240), SITE(14484), t22421->a, uint32_t(t22421->n)); keep(t22421); t22421r; }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34214
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13541 = c.fn->held_()[0];  Value n3_13603 = c[0]; 
return Value((less(({ const Value t22954[] = {Value(({ Value t22955 = element(n3_13603, 0.0); (num(t22955) - num(get(a2_13541, NM(0), SITE(14848)))); }))}; call(G.abs6_1003, undefined, t22954, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22956[] = {Value(({ Value t22957 = element(n3_13603, 1.0); (num(t22957) - num(get(a2_13541, NM(88), SITE(14849)))); }))}; call(G.abs6_1003, undefined, t22956, uint32_t(1)); }), Value(0.9), 0)));
}
// vent 38774
Value f1506(Value c2_14203, Value q2_14204, Value A3_14205, Value sun_14206, bool fine_14207) { 
const Value t24342 = listOf(get(q2_14204, NM(76), SITE(15930))); Value x02_14208 = element(t24342, 0.0); Value y02_14209 = element(t24342, 1.0); Value x12_14210 = element(t24342, 2.0); Value y12_14211 = element(t24342, 3.0); double w_14212 = (num(x12_14210) - num(x02_14208)); double h4_14213 = (num(y12_14211) - num(y02_14209)); double a2_14214 = ((num(({ const Value t24343 = get(q2_14204, NM(75), SITE(15931)); truthy(t24343) ? t24343 : Value(0.0); })) * M_PI) / 180.0); double ux_14215 = std::cos(a2_14214); double uy_14216 = std::sin(a2_14214); double r_14217 = (((std::fabs(ux_14215) * w_14212) + (std::fabs(uy_14216) * h4_14213)) / 2.0); double X_14218 = (num(add(x02_14208, x12_14210)) / 2.0); double Y_14219 = (num(add(y02_14209, y12_14211)) / 2.0);
(void)({ const Value t24344 = c2_14203; invoke(t24344, NM(54), SITE(15932), nullptr, uint32_t(0)); });
(void)({ const Value t24345 = A3_14205; set(c2_14203, NM(163), t24345, SITE(15933)); t24345; });
if (equal(get(q2_14204, NM(9), SITE(15934)), TX(1348))) {
{
Value g2_14226 = ({ const Value t24346 = c2_14203; ({ const Value t24347[] = {Value((X_14218 - (ux_14215 * r_14217))), Value((Y_14219 - (uy_14216 * r_14217))), Value((X_14218 + (ux_14215 * r_14217))), Value((Y_14219 + (uy_14216 * r_14217)))}; invoke(t24346, NM(233), SITE(15935), t24347, uint32_t(4)); }); });
(void)({ const Value t24348 = g2_14226; ({ const Value t24349[] = {Value(0.0), f1507(Value(0.0))}; invoke(t24348, NM(234), SITE(15936), t24349, uint32_t(2)); }); });
(void)({ const Value t24350 = g2_14226; ({ const Value t24351[] = {Value(0.5), f1507(Value(0.22))}; invoke(t24350, NM(234), SITE(15937), t24351, uint32_t(2)); }); });
(void)({ const Value t24352 = g2_14226; ({ const Value t24353[] = {Value(1.0), f1507(get(q2_14204, NM(117), SITE(15938)))}; invoke(t24352, NM(234), SITE(15939), t24353, uint32_t(2)); }); });
(void)({ const Value t24354 = g2_14226; set(c2_14203, NM(49), t24354, SITE(15940)); t24354; });
(void)({ const Value t24355 = c2_14203; ({ const Value t24356[] = {get(q2_14204, NM(584), SITE(15941))}; invoke(t24355, NM(143), SITE(15942), t24356, uint32_t(1)); }); });
(void)({ const Value t24357 = c2_14203; invoke(t24357, NM(61), SITE(15943), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_14221 = (equal(get(q2_14204, NM(9), SITE(15946)), TX(1349)) ? ({ const Value t24358 = c2_14203; ({ const Value t24359[] = {Value((X_14218 - (ux_14215 * r_14217))), Value((Y_14219 - (uy_14216 * r_14217))), Value((X_14218 + (ux_14215 * r_14217))), Value((Y_14219 + (uy_14216 * r_14217)))}; invoke(t24358, NM(233), SITE(15944), t24359, uint32_t(4)); }); }) : ({ const Value t24360 = c2_14203; ({ const Value t24361[] = {Value(0.0), y12_14211, Value(0.0), y02_14209}; invoke(t24360, NM(233), SITE(15945), t24361, uint32_t(4)); }); }));
if (equal(get(q2_14204, NM(9), SITE(15947)), TX(1349))) {
{
Value m3_14227 = get(q2_14204, NM(200), SITE(15948));
(void)({ const Value t24362 = g_14221; ({ const Value t24363[] = {Value(0.0), f1507(Value(((fine_14207 ? 0.1 : 0.3) * num(m3_14227))))}; invoke(t24362, NM(234), SITE(15949), t24363, uint32_t(2)); }); });
(void)({ const Value t24364 = g_14221; ({ const Value t24365[] = {Value((num(get(q2_14204, NM(117), SITE(15950))) * 0.55)), f1507(Value(((fine_14207 ? 0.34 : 0.5) * num(m3_14227))))}; invoke(t24364, NM(234), SITE(15951), t24365, uint32_t(2)); }); });
(void)({ const Value t24366 = g_14221; ({ const Value t24367[] = {Value((num(get(q2_14204, NM(117), SITE(15952))) * 0.9)), f1507(Value((0.72 * num(m3_14227))))}; invoke(t24366, NM(234), SITE(15953), t24367, uint32_t(2)); }); });
(void)({ const Value t24368 = g_14221; ({ const Value t24369[] = {({ Value t24370 = get(q2_14204, NM(117), SITE(15954)); add(t24370, Value(((1.0 - num(get(q2_14204, NM(117), SITE(15955)))) * 0.25))); }), f1507(Value((0.96 * num(m3_14227))))}; invoke(t24368, NM(234), SITE(15956), t24369, uint32_t(2)); }); });
(void)({ const Value t24371 = g_14221; ({ const Value t24372[] = {Value(1.0), f1507(m3_14227)}; invoke(t24371, NM(234), SITE(15957), t24372, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24373 = g_14221; ({ const Value t24374[] = {Value(0.0), f1507(Value(1.0))}; invoke(t24373, NM(234), SITE(15958), t24374, uint32_t(2)); }); });
(void)({ const Value t24375 = g_14221; ({ const Value t24376[] = {Value(0.6), f1507(Value(0.97))}; invoke(t24375, NM(234), SITE(15959), t24376, uint32_t(2)); }); });
(void)({ const Value t24377 = g_14221; ({ const Value t24378[] = {Value(1.0), f1507(Value((fine_14207 ? 0.9 : 0.97)))}; invoke(t24377, NM(234), SITE(15960), t24378, uint32_t(2)); }); });
}
}
(void)({ const Value t24379 = g_14221; set(c2_14203, NM(49), t24379, SITE(15961)); t24379; });
(void)({ const Value t24380 = c2_14203; ({ const Value t24381[] = {get(q2_14204, NM(584), SITE(15962))}; invoke(t24380, NM(143), SITE(15963), t24381, uint32_t(1)); }); });
if (!fine_14207) {
{
(void)({ const Value t24382 = c2_14203; invoke(t24382, NM(61), SITE(15964), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24383 = c2_14203; invoke(t24383, NM(54), SITE(15965), nullptr, uint32_t(0)); });
(void)({ const Value t24384 = c2_14203; ({ const Value t24385[] = {get(q2_14204, NM(584), SITE(15966))}; invoke(t24384, NM(262), SITE(15967), t24385, uint32_t(1)); }); });
Value t_14223 = get(q2_14204, NM(104), SITE(15968));
if (equal(get(q2_14204, NM(9), SITE(15969)), TX(1350))) {
{
{ double n3_14232 = 0.0;
for (; ({ double t24387 = n3_14232; less(Value(t24387), get(q2_14204, NM(97), SITE(15970)), 0); }); (n3_14232 = (n3_14232 + 1.0))) {
{
Value y_14233 = add(y02_14209, Value(({ double t24388 = (h4_14213 * (n3_14232 + 0.5)); (t24388 / num(get(q2_14204, NM(97), SITE(15971)))); }))); double z_14234 = Jmin(num(t_14223), ((h4_14213 / num(get(q2_14204, NM(97), SITE(15972)))) * 0.5)); Value b_14235 = ({ const Value t24389 = c2_14203; ({ const Value t24390[] = {Value(0.0), add(y_14233, Value((z_14234 / 2.0))), Value(0.0), Value((num(y_14233) - (z_14234 / 2.0)))}; invoke(t24389, NM(233), SITE(15973), t24390, uint32_t(4)); }); });
(void)({ const Value t24391 = b_14235; ({ const Value t24392[] = {Value(0.0), TX(1351)}; invoke(t24391, NM(234), SITE(15974), t24392, uint32_t(2)); }); });
(void)({ const Value t24393 = b_14235; ({ const Value t24394[] = {Value(0.3), TX(1352)}; invoke(t24393, NM(234), SITE(15975), t24394, uint32_t(2)); }); });
(void)({ const Value t24395 = b_14235; ({ const Value t24396[] = {Value(1.0), TX(1353)}; invoke(t24395, NM(234), SITE(15976), t24396, uint32_t(2)); }); });
(void)({ const Value t24397 = b_14235; set(c2_14203, NM(49), t24397, SITE(15977)); t24397; });
(void)({ const Value t24398 = c2_14203; ({ const Value t24399[] = {Value((num(x02_14208) - 1.0)), Value((num(y_14233) - (z_14234 / 2.0))), Value((w_14212 + 2.0)), Value(z_14234)}; invoke(t24398, NM(243), SITE(15978), t24399, uint32_t(4)); }); });
}
} }
(void)({ double t24400 = ((-num(t_14223)) * 0.8); f1508(0.0, t24400, f1507(Value(0.6)), MISSING, c2_14203, A3_14205, q2_14204); });
}
} else {
if (equal(get(q2_14204, NM(9), SITE(15979)), TX(1349))) {
{
(void)({ double t24401 = ((-num(t_14223)) * 1.5); f1508(0.0, t24401, f1507(Value(0.2)), MISSING, c2_14203, A3_14205, q2_14204); });
(void)({ double t24402 = ((-num(t_14223)) * 0.8); f1508(0.0, t24402, f1507(Value(0.42)), MISSING, c2_14203, A3_14205, q2_14204); });
Value s2_14236 = ({ const Value t24403 = c2_14203; ({ const Value t24404[] = {Value((X_14218 - (ux_14215 * r_14217))), Value((Y_14219 - (uy_14216 * r_14217))), Value((X_14218 + (ux_14215 * r_14217))), Value((Y_14219 + (uy_14216 * r_14217)))}; invoke(t24403, NM(233), SITE(15980), t24404, uint32_t(4)); }); });
(void)({ const Value t24405 = s2_14236; ({ const Value t24406[] = {Value(0.0), glue({TX(75), sun_14206, TX(1354)})}; invoke(t24405, NM(234), SITE(15981), t24406, uint32_t(2)); }); });
(void)({ const Value t24407 = s2_14236; ({ const Value t24408[] = {Value((num(get(q2_14204, NM(117), SITE(15982))) * 0.7)), glue({TX(75), sun_14206, TX(1355)})}; invoke(t24407, NM(234), SITE(15983), t24408, uint32_t(2)); }); });
(void)({ const Value t24409 = s2_14236; ({ const Value t24410[] = {Value(Jmin(1.0, num(add(get(q2_14204, NM(117), SITE(15984)), Value(0.12))))), glue({TX(75), sun_14206, TX(1356)})}; invoke(t24409, NM(234), SITE(15985), t24410, uint32_t(2)); }); });
(void)({ const Value t24411 = s2_14236; ({ const Value t24412[] = {Value(1.0), glue({TX(75), sun_14206, TX(1357)})}; invoke(t24411, NM(234), SITE(15986), t24412, uint32_t(2)); }); });
(void)f1508(0.0, (num(t_14223) * 0.75), s2_14236, MISSING, c2_14203, A3_14205, q2_14204);
}
} else {
{
Value s2_14237 = ({ const Value t24413 = c2_14203; ({ const Value t24414[] = {Value(0.0), y12_14211, Value(0.0), y02_14209}; invoke(t24413, NM(233), SITE(15987), t24414, uint32_t(4)); }); });
(void)({ const Value t24415 = s2_14237; ({ const Value t24416[] = {Value(0.0), TX(1358)}; invoke(t24415, NM(234), SITE(15988), t24416, uint32_t(2)); }); });
(void)({ const Value t24417 = s2_14237; ({ const Value t24418[] = {Value(1.0), TX(1359)}; invoke(t24417, NM(234), SITE(15989), t24418, uint32_t(2)); }); });
(void)({ double t24419 = (num(t_14223) * 0.8); f1508(t24419, (num(t_14223) * 0.55), s2_14237, MISSING, c2_14203, A3_14205, q2_14204); });
(void)({ double t24420 = (num(t_14223) * 0.28); double t24421 = (num(t_14223) * 0.2); f1508(t24420, t24421, f1507(Value(0.35)), MISSING, c2_14203, A3_14205, q2_14204); });
}
}
}
(void)({ const Value t24422 = c2_14203; invoke(t24422, NM(61), SITE(15990), nullptr, uint32_t(0)); });
(void)({ const Value t24423 = c2_14203; invoke(t24423, NM(54), SITE(15991), nullptr, uint32_t(0)); });
(void)({ const Value t24424 = c2_14203; ({ const Value t24425[] = {get(q2_14204, NM(94), SITE(15992)), TX(201)}; invoke(t24424, NM(262), SITE(15993), t24425, uint32_t(2)); }); });
(void)({ const Value t24426 = TX(72); set(c2_14203, NM(138), t24426, SITE(15994)); t24426; });
Value e_14224 = ({ const Value t24427 = c2_14203; ({ const Value t24428[] = {Value(0.0), y12_14211, Value(0.0), y02_14209}; invoke(t24427, NM(233), SITE(15995), t24428, uint32_t(4)); }); });
(void)({ const Value t24429 = e_14224; ({ const Value t24430[] = {Value(0.0), f1507(Value(0.55))}; invoke(t24429, NM(234), SITE(15996), t24430, uint32_t(2)); }); });
(void)({ const Value t24431 = e_14224; ({ const Value t24432[] = {Value(0.35), f1507(Value(0.22))}; invoke(t24431, NM(234), SITE(15997), t24432, uint32_t(2)); }); });
(void)({ const Value t24433 = e_14224; ({ const Value t24434[] = {Value(0.6), glue({TX(75), sun_14206, TX(1356)})}; invoke(t24433, NM(234), SITE(15998), t24434, uint32_t(2)); }); });
(void)({ const Value t24435 = e_14224; ({ const Value t24436[] = {Value(1.0), glue({TX(75), sun_14206, TX(1360)})}; invoke(t24435, NM(234), SITE(15999), t24436, uint32_t(2)); }); });
(void)({ const Value t24437 = e_14224; set(c2_14203, NM(140), t24437, SITE(16000)); t24437; });
(void)({ const double t24438 = Jmin(1.1, (0.4 + (num(t_14223) * 0.5))); set(c2_14203, NM(144), Value(t24438), SITE(16001)); t24438; });
(void)({ const Value t24439 = c2_14203; ({ const Value t24440[] = {get(q2_14204, NM(584), SITE(16002))}; invoke(t24439, NM(145), SITE(16003), t24440, uint32_t(1)); }); });
(void)({ const Value t24441 = c2_14203; invoke(t24441, NM(61), SITE(16004), nullptr, uint32_t(0)); });
(void)({ const Value t24442 = c2_14203; invoke(t24442, NM(61), SITE(16005), nullptr, uint32_t(0)); });
return undefined;
}
// go4 41386
Value w1528(const Call& c) { (void)c;   Box* open10_14355 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_14348 = c.fn->held_()[1];  Value x_14406 = c[0]; Value y_14407 = c[1]; 
if (truthy(open10_14355->v)) {
(void)({ const Value t24781 = p_14348; ({ const Value t24782[] = {x_14406, y_14407}; invoke(t24781, NM(147), SITE(16257), t24782, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24783 = p_14348; ({ const Value t24784[] = {x_14406, y_14407}; invoke(t24783, NM(148), SITE(16258), t24784, uint32_t(2)); }); });
(void)(open10_14355->v = Value(true));
}
}
return undefined;
}
// edge5 41482
Value f1539(Value s2_14486, double g_14487, Value r0_14459, Value r12_14460) { 
return listed({f1538(s2_14486, r0_14459, ({ Value t24909 = get(s2_14486, NM(1043), SITE(16352)); add(t24909, Value((g_14487 * num(get(s2_14486, NM(1041), SITE(16353)))))); })), ({ double t24913 = std::sqrt(({ double t24911 = (num(r12_14460) * num(r12_14460)); (t24911 - Jpow(num(({ Value t24910 = get(s2_14486, NM(620), SITE(16354)); add(t24910, Value((g_14487 * num(get(s2_14486, NM(1042), SITE(16355)))))); })), 2.0)); })); f1538(s2_14486, Value(t24913), ({ Value t24912 = get(s2_14486, NM(620), SITE(16356)); add(t24912, Value((g_14487 * num(get(s2_14486, NM(1042), SITE(16357)))))); })); })});
}
// h4 45356
Value f1681(double q2_15844, Value H6_15788, Value near13_15806, Box* i_15838, Value N8_15832) { Globals& G = *now_; 
return ({ const Value t28221[] = {get(H6_15788, NM(86), SITE(18396)), Value(((3200.0 + (num(get(near13_15806, NM(1167), SITE(18397))) * 16.0)) + q2_15844)), ({ Value t28222 = i_15838->v; add(t28222, Value((num(get(N8_15832, NM(97), SITE(18398))) * 7919.0))); })}; call(G.hash_29, undefined, t28221, uint32_t(3)); });
}
// pace 46119
Value f1708(Value world_16124, Value kind3_16125, Value t_16126) { Globals& G = *now_; 
if (!equal(kind3_16125, Value(4.0))) {
return ({ const Value t28562 = element(G.RATES_1308, kind3_16125); !t28562.none() ? t28562 : Value(1.0); });
}
double day17_16127 = std::floor((num(t_16126) / 24.0)); double h4_16128 = (num(t_16126) - (day17_16127 * 24.0)); Value m3_16129 = ({ const Value t28563 = G.SUNS_1309; ({ const Value t28564[] = {world_16124}; invoke(t28563, NM(159), SITE(18677), t28564, uint32_t(1)); }); }); const Value t28570 = listOf((equal(({ Value t28568; t28568 = ({ const Value t28569 = m3_16129; if (t28569.none()) goto L28567; get(t28569, NM(231), SITE(18679)); }); L28567: t28568; }), Value(day17_16127)) ? get(m3_16129, NM(168), SITE(18678)) : ({ const Value t28565 = Value(function(w1709, "", 1, {world_16124, Value(day17_16127)}, 2)); ({ const Value t28566[] = {f1703(world_16124, day17_16127, 2.0)}; call(t28565, undefined, t28566, uint32_t(1)); }); }))); Value a2_16130 = element(t28570, 0.0); Value b_16131 = element(t28570, 1.0);
if ((equal(a2_16130, null) || equal(b_16131, null))) {
return Value(72.0);
}
Value night10_16132 = add(Value((24.0 - num(b_16131))), a2_16130);
return Value(((less(Value(h4_16128), b_16131, 1) || less(Value(h4_16128), a2_16130, 0)) ? (num(night10_16132) * 6.0) : 30.0));
}
// function 47149
Value w1712(const Call& c) { (void)c;     Value p_16154 = c[0]; 
return element(p_16154, 1.0);
}
// groundwork 49561
Value f1770(Value K_16517, double n3_16518, Value z_16519, Value z2_16520, Value o_16521) { Globals& G = *now_; 
const Value t29494 = K_16517; needObject(t29494); Value c2_16522 = get(t29494, NM(110), SITE(19085)); Value css11_16523 = get(t29494, NM(198), SITE(19086)); Value mixc14_16524 = get(t29494, NM(199), SITE(19087)); Value L2_16525 = get(t29494, NM(154), SITE(19088)); Value PX_16526 = get(t29494, NM(268), SITE(19089)); Value PY_16527 = get(t29494, NM(269), SITE(19090)); Value world_16528 = get(t29494, NM(101), SITE(19091)); Value land_16529 = get(t29494, NM(63), SITE(19092)); Value white2_16530 = get(t29494, NM(307), SITE(19093)); Value f3_16531 = get(t29494, NM(166), SITE(19094)); Value dz_16532 = get(t29494, NM(257), SITE(19095)); Value s2_16533 = get(t29494, NM(64), SITE(19096)); Value box10_16534 = get(t29494, NM(212), SITE(19097)); Value right_16535 = get(t29494, NM(272), SITE(19098)); Value RG_16536 = get(t29494, NM(351), SITE(19099)); Value frost_16537 = get(t29494, NM(253), SITE(19100)); Value dry6_16538 = get(t29494, NM(326), SITE(19101)); Value smear_16539 = get(t29494, NM(349), SITE(19102)); Value tone3_16540 = get(t29494, NM(256), SITE(19103)); Value airy2_16541 = get(t29494, NM(264), SITE(19104)); Value BLACK22_16542 = get(t29494, NM(1005), SITE(19105)); Value seaNow_16543 = get(t29494, NM(1264), SITE(19106)); Value rill_16544 = get(o_16521, NM(1265), SITE(19107)); Value G15_16545 = element(G.CELL8_1436, n3_16518); Value sd_16546 = get(world_16528, NM(86), SITE(19108));
if ((!truthy(G15_16545) || !truthy(z2_16520))) {
return undefined;
}
double m3_16547 = (num(f3_16531) / num(add(z_16519, dz_16532))); double blur3_16548 = (num(smear_16539) * m3_16547); double crisp_16549 = (1.0 - num(({ const Value t29495[] = {Value(((blur3_16548 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t29495, uint32_t(1)); })));
if (((crisp_16549 < 0.04) || less(white2_16530, Value(0.55), 1))) {
return undefined;
}
double clear2_16550 = ({ double t29498 = ((1.0 - num(({ const Value t29496[] = {white2_16530, Value(0.15), Value(0.55)}; call(G.ease1_1438, undefined, t29496, uint32_t(3)); }))) * crisp_16549); (t29498 * (1.0 - num(({ const Value t29497[] = {z_16519}; call(airy2_16541, undefined, t29497, uint32_t(1)); })))); }); double a2_16551 = (std::floor(((num(s2_16533) - (({ Value t29499 = get(o_16521, NM(1168), SITE(19109)); (num(t29499) - num(get(box10_16534, NM(0), SITE(19110)))); }) / m3_16547)) / num(G15_16545))) - 2.0); double b_16552 = (std::ceil((num(add(s2_16533, Value(((num(right_16535) - num(get(o_16521, NM(1168), SITE(19111)))) / m3_16547)))) / num(G15_16545))) + 1.0); Value at14_16553 = ({ const Value t29501 = ({ const Value t29504 = land_16529; Value t29503 = get(t29504, NM(1266), SITE(19112)); if (!truthy(t29503)) { t29503 = Value(array()); set(t29504, NM(1266), t29503, SITE(19113)); } t29503; }); const Value t29502 = Value(n3_16518); Value t29500 = element(t29501, t29502); if (!truthy(t29500)) { t29500 = made(SHAPE(328), {({ const Value t29506 = ({ const Value t29505[] = {Value(512.0)}; construct(global(NM(1267), SITE(19114)), t29505, uint32_t(1)); }); ({ const Value t29507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t29506, NM(143), SITE(19115), t29507, uint32_t(1)); }); }), Value(array())}); put(t29501, t29502, t29500); } t29500; });

Value l_16555 = Value(array());
{ double i_16583 = a2_16551;
for (; (i_16583 <= b_16552); (i_16583 = (i_16583 + 1.0))) {
{
double q2_16584 = double(i32(i_16583) & i32(511.0));
if (({ Value t29509 = element(get(at14_16553, NM(92), SITE(19116)), q2_16584); !equal(t29509, Value(i_16583)); })) {
{
(void)({ Value t29511 = get(at14_16553, NM(92), SITE(19117)); ({ const double t29510 = i_16583; put(t29511, Value(q2_16584), Value(t29510)); t29510; }); });
(void)({ Value t29513 = get(at14_16553, NM(150), SITE(19118)); ({ const Value t29512 = f1771(i_16583, sd_16546, n3_16518, G15_16545, world_16528, RG_16536, z_16519, z2_16520, land_16529, seaNow_16543, rill_16544); put(t29513, Value(q2_16584), t29512); t29512; }); });
}
}
Value p_16585 = element(get(at14_16553, NM(150), SITE(19119)), q2_16584);
if (!truthy(p_16585)) {
continue;
}
Value y_16586 = ({ const Value t29514[] = {({ const Value t29515[] = {element(get(p_16585, NM(186), SITE(19120)), 0.0), z_16519}; call(PY_16527, undefined, t29515, uint32_t(2)); }), ({ const Value t29516[] = {element(get(p_16585, NM(186), SITE(19121)), 1.0), z2_16520}; call(PY_16527, undefined, t29516, uint32_t(2)); }), get(p_16585, NM(832), SITE(19122))}; call(G.mix_26, undefined, t29514, uint32_t(3)); }); Value x_16587 = ({ const Value t29517[] = {get(p_16585, NM(90), SITE(19123)), get(p_16585, NM(1268), SITE(19124))}; call(PX_16526, undefined, t29517, uint32_t(2)); });
if ((less(y_16586, add(get(K_16517, NM(266), SITE(19125)), Value(4.0)), 1) || ({ Value t29520 = ({ const Value t29518[] = {element(get(p_16585, NM(186), SITE(19126)), 1.0), z2_16520}; call(PY_16527, undefined, t29518, uint32_t(2)); }); less(t29520, add(({ const Value t29519[] = {element(get(p_16585, NM(186), SITE(19127)), 0.0), z_16519}; call(PY_16527, undefined, t29519, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t29521 = l_16555; ({ const Value t29522[] = {listed({p_16585, x_16587, y_16586, Value((num(f3_16531) / num(add(get(p_16585, NM(1268), SITE(19128)), dz_16532))))})}; invoke(t29521, NM(5), SITE(19129), t29522, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_16555, SITE(19130)))) {
return undefined;
}
Value ground4_16556 = get(o_16521, NM(342), SITE(19131)); double day17_16557 = (0.35 + (0.65 * num(get(L2_16525, NM(231), SITE(19132))))); Value dark4_16558 = ({ const Value t29523[] = {ground4_16556, BLACK22_16542, Value(0.5)}; call(mixc14_16524, undefined, t29523, uint32_t(3)); }); Value pale2_16559 = ({ const Value t29524[] = {ground4_16556, ({ const Value t29525 = L2_16525; ({ const Value t29526[] = {get(o_16521, NM(174), SITE(19133))}; invoke(t29525, NM(190), SITE(19134), t29526, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_16524, undefined, t29524, uint32_t(3)); });
for (Walk t29527(listed({Value(0.0), Value(1.0)})); t29527.next();) { Value side7_16592 = t29527.now();
(void)({ Value t29528 = (truthy(side7_16592) ? pale2_16559 : dark4_16558); double t29529 = (((truthy(side7_16592) ? 0.2 : 0.17) * clear2_16550) * day17_16557); f1773(t29528, t29529, Value(function(w1774, "", 4, {side7_16592, PY_16527, z_16519, z2_16520, box10_16534, right_16535, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
}
Value soil_16561 = ({ const Value t29530[] = {get(o_16521, NM(1269), SITE(19135)), ground4_16556, Value(0.3)}; call(mixc14_16524, undefined, t29530, uint32_t(3)); });
(void)({ Value t29532 = ({ const Value t29531[] = {soil_16561, BLACK22_16542, Value(0.4)}; call(mixc14_16524, undefined, t29531, uint32_t(3)); }); f1773(t29532, ((0.5 * clear2_16550) * day17_16557), Value(function(w1777, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)f1773(soil_16561, (0.75 * clear2_16550), Value(function(w1778, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519);

(void)({ Value t29534 = ({ const Value t29533[] = {get(o_16521, NM(315), SITE(19136)), BLACK22_16542, Value(0.28)}; call(mixc14_16524, undefined, t29533, uint32_t(3)); }); f1773(t29534, (0.85 * clear2_16550), Value(function(w1780, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)({ Value t29538 = ({ const Value t29535[] = {get(o_16521, NM(315), SITE(19137)), ({ const Value t29536 = L2_16525; ({ const Value t29537[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t29536, NM(190), SITE(19138), t29537, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_16524, undefined, t29535, uint32_t(3)); }); f1773(t29538, ((0.7 * clear2_16550) * day17_16557), Value(function(w1781, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });

if (less(z_16519, Value(300.0), 0)) {
{
(void)({ Value t29540 = ({ const Value t29539[] = {get(o_16521, NM(830), SITE(19139)), BLACK22_16542, Value(0.34)}; call(mixc14_16524, undefined, t29539, uint32_t(3)); }); f1773(t29540, (0.7 * clear2_16550), Value(function(w1783, "", 4, {o_16521, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)({ Value t29544 = ({ const Value t29541[] = {get(o_16521, NM(830), SITE(19140)), ({ const Value t29542 = L2_16525; ({ const Value t29543[] = {get(o_16521, NM(174), SITE(19141))}; invoke(t29542, NM(190), SITE(19142), t29543, uint32_t(1)); }); }), Value(0.25)}; call(mixc14_16524, undefined, t29541, uint32_t(3)); }); f1773(t29544, ((0.75 * clear2_16550) * day17_16557), Value(function(w1784, "", 4, {o_16521, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
}
}
if (truthy(({ const Value t29546 = ({ const bool t29545 = less(z_16519, Value(160.0), 0); !t29545 ? Value(t29545) : get(o_16521, NM(1270), SITE(19143)); }); !truthy(t29546) ? t29546 : Value(less(get(L2_16525, NM(231), SITE(19144)), Value(0.1), 1)); }))) {
{ Box* q2_16660 = box(Value(0.0));
for (bool t29547 = false;; t29547 = true) { if (t29547) { q2_16660 = box(q2_16660->v); (q2_16660->v = Value((num(q2_16660->v) + 1.0)));
 } if (!({ Value t29548 = q2_16660->v; less(t29548, lengthOf(get(o_16521, NM(1270), SITE(19145)), SITE(19146)), 0); })) break;
(void)({ Value t29552 = ({ const Value t29549 = L2_16525; ({ const Value t29550[] = {({ Value t29551 = get(o_16521, NM(1270), SITE(19147)); element(t29551, q2_16660->v); })}; invoke(t29549, NM(237), SITE(19148), t29550, uint32_t(1)); }); }); double t29553 = ((0.85 * clear2_16550) * num(get(L2_16525, NM(231), SITE(19149)))); f1773(t29552, t29553, Value(function(w1785, "", 4, {o_16521, Value(reinterpret_cast<uint64_t>(q2_16660), 0), c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
} }
}
return undefined;
}
// e0 50035
double f1811(Value X_16841, Value world_16817, Value noise3_16826, Value sd_16830, Value calm2_16836) { Globals& G = *now_; 
return ({ double t30045 = ({ double t30043 = (num(({ const Value t30039[] = {({ const Value t30040 = world_16817; ({ const Value t30041[] = {X_16841}; invoke(t30040, NM(98), SITE(19521), t30041, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30039, uint32_t(1)); })) - 0.25); (t30043 - (0.55 * num(({ const Value t30042[] = {sd_16830, Value(1741.0), Value((num(X_16841) / 7.0))}; call(noise3_16826, undefined, t30042, uint32_t(3)); })))); }); (t30045 - ((0.3 * num(({ const Value t30044[] = {sd_16830, Value(1742.0), Value((num(X_16841) / 1.9))}; call(noise3_16826, undefined, t30044, uint32_t(3)); }))) * num(calm2_16836))); });
}
Value w1811(const Call& c) { (void)c; const Value world_16817 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2]; const Value calm2_16836 = c.fn->held_()[3]; return Value(f1811(c[0], world_16817, noise3_16826, sd_16830, calm2_16836)); }
// function 50171
Value w1838(const Call& c) { (void)c;     Value q2_16985 = c[0]; 
return Value(less(get(q2_16985, NM(172), SITE(19646)), Value(0.3), 1));
}
// mean 50765
Value f1890(double ve_17397) { Globals& G = *now_; 
double l_17398 = 0.0; double a2_17399 = 0.0; double b_17400 = 0.0;
{ double k_17401 = 0.0;
for (; (k_17401 < 9.0); (k_17401 = (k_17401 + 1.0))) {
{
Value p_17402 = f1889((({ double t31031 = Jround(({ double t31030 = ((k_17401 + 0.5) / 9.0); (t31030 * (G.TX_1498 - 1.0)); })); (t31031 * num(G.NV_1472)); }) * 3.0), Value(ve_17397), undefined);
(void)(l_17398 = ({ double t31032 = l_17398; (t31032 + (num(element(p_17402, 0.0)) / 9.0)); }));
(void)(a2_17399 = ({ double t31033 = a2_17399; (t31033 + (num(element(p_17402, 1.0)) / 9.0)); }));
(void)(b_17400 = ({ double t31034 = b_17400; (t31034 + (num(element(p_17402, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_17398), Value(a2_17399), Value(b_17400)});
}
// function 54630
Value w2245(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__17853 = c.fn->held_()[1]; const double M7_17848 = num(c.fn->held_()[2]); const Value edge5_17924 = c.fn->held_()[3]; const Value back4_17925 = c.fn->held_()[4]; const Value A3_17851 = c.fn->held_()[5]; const Value N__17852 = c.fn->held_()[6]; const Value P14_17849 = c.fn->held_()[7]; const double dX_17845 = num(c.fn->held_()[8]); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_17837 = c.fn->held_()[10]; const Value asphalt_17922 = c.fn->held_()[11]; Box* stop2_17858 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_17843 = c.fn->held_()[15]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value box10_17715 = c.fn->held_()[24]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value world_17716 = c.fn->held_()[26]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_17717 = c.fn->held_()[28]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38084 = WX_17772->v; ({ const Value t38085[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(404), {Value(function(w2246, "tracks", 0, {Q__17853, Value(M7_17848)}, 2)), edge5_17924, back4_17925, A3_17851, N__17852, P14_17849, Value(M7_17848), Value(dX_17845), FARS2_17841->v, Value(G.NEAR2_1539), lane3_17837, asphalt_17922, stop2_17858->v, blocked_17860->v, near13_17854->v, Q__17853, DIRTY_17843})}; invoke(t38084, NM(391), SITE(24300), t38085, uint32_t(2)); }); });
}
// e 56974
Value f2286(double d_20349, Value zs_20340, Value K_20332, Value R3_20338) { 
return ({ const Value t38669 = zs_20340; ({ const Value t38670[] = {Value(function(w2287, "", 1, {K_20332, R3_20338, Value(d_20349)}, 2))}; invoke(t38669, NM(41), SITE(24788), t38670, uint32_t(1)); }); });
}
// function 59222
Value w2344(const Call& c) { (void)c;     Value q2_20718 = c[0]; 
return Value((truthy(get(q2_20718, NM(1049), SITE(25257))) ? 1.0 : 0.0));
}
// X 60375
Value w2374(const Call& c) { (void)c;   const Value P14_20871 = c.fn->held_()[0];  Value q2_20909 = c[0]; 
return ({ const Value t39881 = P14_20871; ({ const Value t39882[] = {q2_20909}; invoke(t39881, NM(90), SITE(25529), t39882, uint32_t(1)); }); });
}
// function 60735
Value w2389(const Call& c) { (void)c;   const Value c2_21031 = c.fn->held_()[0]; const Value x02_21026 = c.fn->held_()[1]; const Value SP_21028 = c.fn->held_()[2]; const Value Y_21029 = c.fn->held_()[3]; const Value K_21023 = c.fn->held_()[4]; const Value css11_21032 = c.fn->held_()[5]; const Value L2_21033 = c.fn->held_()[6]; const Value z_21030 = c.fn->held_()[7]; const double wet__21034 = num(c.fn->held_()[8]);  Value a2_21037 = c[0]; Value b_21038 = c[1]; 
(void)({ const Value t40008 = c2_21031; invoke(t40008, NM(141), SITE(25613), nullptr, uint32_t(0)); });
{ Value i_21039 = a2_21037;
for (; less(i_21039, b_21038, 2); (i_21039 = Value((num(i_21039) + 1.0)))) {
(void)({ const Value t40010 = c2_21031; ({ const Value t40011[] = {add(x02_21026, Value((num(i_21039) * num(SP_21028)))), element(Y_21029, i_21039)}; invoke(t40010, NM(147), SITE(25614), t40011, uint32_t(2)); }); });
} }
(void)({ const Value t40012 = c2_21031; ({ const Value t40013[] = {add(x02_21026, Value((num(b_21038) * num(SP_21028)))), get(K_21023, NM(266), SITE(25615))}; invoke(t40012, NM(147), SITE(25616), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_21031; ({ const Value t40015[] = {add(x02_21026, Value((num(a2_21037) * num(SP_21028)))), get(K_21023, NM(266), SITE(25617))}; invoke(t40014, NM(147), SITE(25618), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_21031; invoke(t40016, NM(146), SITE(25619), nullptr, uint32_t(0)); });
(void)({ const Value t40020 = ({ const Value t40017[] = {({ const Value t40018 = K_21023; ({ const Value t40019[] = {get(L2_21033, NM(246), SITE(25620)), get(L2_21033, NM(38), SITE(25621)), Value((less(z_21030, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40018, NM(199), SITE(25622), t40019, uint32_t(3)); }); }), Value((0.55 * wet__21034))}; call(css11_21032, undefined, t40017, uint32_t(2)); }); set(c2_21031, NM(49), t40020, SITE(25623)); t40020; });
(void)({ const Value t40021 = c2_21031; invoke(t40021, NM(143), SITE(25624), nullptr, uint32_t(0)); });
return undefined;
}
// r 61094
Value w2419(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_21283 = c.fn->held_()[0];  Value n3_21287 = c[0]; 
return ({ const Value t40449[] = {get(q2_21283, NM(86), SITE(25882)), n3_21287}; call(G.hash_29, undefined, t40449, uint32_t(2)); });
}
// function 61297
Value w2444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_21369 = c.fn->held_()[0];  Value K3_21413 = c[0]; Value P15_21414 = c[1]; 
return ({ const Value t40804 = P15_21414; ({ const Value t40805[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t40806 = K3_21413; ({ const Value t40807[] = {({ const Value t40808 = K3_21413; ({ const Value t40809[] = {({ const Value t40810 = get(K3_21413, NM(154), SITE(26074)); ({ const Value t40811[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t40810, NM(237), SITE(26075), t40811, uint32_t(1)); }); }), ({ const Value t40812[] = {K3_21413, Value(double(i32(num(i_21369)) & i32(7.0))), Value(11.0)}; call(G.hue_1814, undefined, t40812, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_21413, NM(154), SITE(26076)), NM(189), SITE(26077))))))}; invoke(t40808, NM(199), SITE(26078), t40809, uint32_t(3)); }); })}; invoke(t40806, NM(198), SITE(26079), t40807, uint32_t(1)); }); })}; invoke(t40804, NM(212), SITE(26080), t40805, uint32_t(5)); }); });
}
// function 61366
Value w2457(const Call& c) { (void)c;   const double X_21466 = num(c.fn->held_()[0]); const double G15_21460 = num(c.fn->held_()[1]);  Value q2_21470 = c[0]; 
return Value((((equal(get(q2_21470, NM(9), SITE(26157)), TX(165)) && less(get(q2_21470, NM(88), SITE(26158)), Value(210.0), 0)) && ((X_21466 + G15_21460) > (num(get(q2_21470, NM(64), SITE(26159))) - 46.0))) && less(Value(X_21466), add(get(q2_21470, NM(64), SITE(26160)), Value(60.0)), 0)));
}
// dark4 68265
bool f2545(Value c2_22088) { 
return less(({ Value t42366 = ({ Value t42365 = element(c2_22088, 0.0); add(t42365, element(c2_22088, 1.0)); }); add(t42366, element(c2_22088, 2.0)); }), Value(470.0), 0);
}
// smoke3 68879
Value f2593(Value S37_22507, double x_22508, double y_22509, double tall_22510, double al_22511) { Globals& G = *now_; if (missing(tall_22510)) tall_22510 = 4.0; if (missing(al_22511)) al_22511 = 0.18; 
const Value t43089 = S37_22507; needObject(t43089); Value K_22512 = get(t43089, NM(968), SITE(27528)); Value P14_22513 = get(t43089, NM(614), SITE(27529)); Value c2_22514 = get(K_22512, NM(110), SITE(27530)); double w_22515 = ((-num(({ const Value t43090 = get(get(K_22512, NM(102), SITE(27531)), NM(245), SITE(27532)); truthy(t43090) ? t43090 : Value(0.0); }))) * 0.22);
if (less(get(S37_22507, NM(904), SITE(27533)), Value(0.1), 0)) {
return undefined;
}
{ double e_22516 = 0.0;
for (; (e_22516 < 5.0); (e_22516 = (e_22516 + 1.0))) {
{
const Value t43093 = listOf(({ Value t43092 = get(K_22512, NM(105), SITE(27534)); f48(t43092, Value(0.16), Value(e_22516), Value(((x_22508 * 13.0) + 400.0))); })); Value u_22517 = element(t43093, 0.0); Value r_22518 = element(t43093, 1.0);
(void)({ Value t43108 = ({ const Value t43094 = P14_22513; ({ const Value t43095[] = {Value(({ double t43099 = ({ double t43097 = (x_22508 + (((w_22515 * num(u_22517)) * num(u_22517)) * 2.0)); (t43097 + ((0.3 * (num(({ const Value t43096[] = {Value(1.0)}; call(r_22518, undefined, t43096, uint32_t(1)); })) - 0.5)) * num(u_22517))); }); (t43099 + (0.25 * num(({ const Value t43098[] = {Value(e_22516), Value(3.0), Value((num(get(K_22512, NM(105), SITE(27535))) * 0.5))}; call(G.noise_30, undefined, t43098, uint32_t(3)); })))); }))}; invoke(t43094, NM(90), SITE(27536), t43095, uint32_t(1)); }); }); Value t43109 = ({ const Value t43100 = P14_22513; ({ const Value t43101[] = {Value((y_22509 + (num(u_22517) * tall_22510)))}; invoke(t43100, NM(207), SITE(27537), t43101, uint32_t(1)); }); }); double t43110 = ({ double t43103 = (0.2 + (num(u_22517) * (0.6 + (0.5 * num(({ const Value t43102[] = {Value(2.0)}; call(r_22518, undefined, t43102, uint32_t(1)); })))))); (t43103 * num(get(S37_22507, NM(200), SITE(27538)))); }); Value t43111 = ({ const Value t43104 = K_22512; ({ const Value t43105[] = {get(get(K_22512, NM(154), SITE(27539)), NM(246), SITE(27540)), G.WHITE11_2038, Value((0.4 * num(get(get(K_22512, NM(154), SITE(27541)), NM(231), SITE(27542)))))}; invoke(t43104, NM(199), SITE(27543), t43105, uint32_t(3)); }); }); double t43112 = ({ double t43107 = ({ double t43106 = ((1.3 * al_22511) * num(get(S37_22507, NM(904), SITE(27544)))); (t43106 * Jmin(1.0, (num(u_22517) * 6.0))); }); (t43107 * Jpow((1.0 - num(u_22517)), 1.3)); }); f55(c2_22514, t43108, t43109, t43110, t43111, Value(t43112), Value(e_22516)); });
}
} }
return undefined;
}
// function 69307
Value w2603(const Call& c) { (void)c;     Value v_22580 = c[0]; 
return Value((num(v_22580) * 0.8));
}
// function 70205
Value w2668(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23047 = c[0]; Value i_23048 = c[1]; 
return ({ const Value t44217 = c2_23018; const Value t44218 = element(t44217, (truthy(i_23048) ? TX(89) : TX(90))); ({ const Value t44219[] = {element(p_23047, 0.0), element(p_23047, 1.0)}; call(t44218, t44217, t44219, uint32_t(2)); }); });
}
// dress 71675
Value f2682(Value K_23180, Value o_23181, Value z_23182, Value H6_23183) { Globals& G = *now_; 
if (!truthy(({ const Value t44472 = G.DRESSED_2137; ({ const Value t44473[] = {get(o_23181, NM(117), SITE(28365))}; invoke(t44472, NM(10), SITE(28366), t44473, uint32_t(1)); }); }))) {
return undefined;
}
Value x_23184 = ({ const Value t44474 = K_23180; ({ const Value t44475[] = {get(o_23181, NM(64), SITE(28367)), z_23182}; invoke(t44474, NM(268), SITE(28368), t44475, uint32_t(2)); }); }); double m3_23185 = ({ Value t44476 = get(K_23180, NM(166), SITE(28369)); (num(t44476) / num(add(z_23182, get(K_23180, NM(257), SITE(28370))))); }); Value y_23186 = ({ const Value t44477 = K_23180; ({ const Value t44478[] = {({ const Value t44479[] = {get(o_23181, NM(64), SITE(28371))}; call(H6_23183, undefined, t44479, uint32_t(1)); }), z_23182}; invoke(t44477, NM(269), SITE(28372), t44478, uint32_t(2)); }); }); const Value t44480 = K_23180; needObject(t44480); Value c2_23187 = get(t44480, NM(110), SITE(28373)); Value L2_23188 = get(t44480, NM(154), SITE(28374)); Value time_23189 = get(t44480, NM(105), SITE(28375));
if (((less(x_23184, Value((num(get(get(K_23180, NM(212), SITE(28376)), NM(0), SITE(28377))) - (9.0 * m3_23185))), 0) || less(x_23184, add(get(K_23180, NM(272), SITE(28378)), Value((9.0 * m3_23185))), 1)) || (m3_23185 < 4.0))) {
return undefined;
}
double id_23190 = std::fabs(num(({ const Value t44481 = get(o_23181, NM(1), SITE(28379)); !t44481.none() ? t44481 : Value(Jround(num(get(o_23181, NM(64), SITE(28380))))); })));
(void)({ const Value t44482 = c2_23187; invoke(t44482, NM(54), SITE(28381), nullptr, uint32_t(0)); });
(void)({ const Value t44483 = c2_23187; ({ const Value t44484[] = {x_23184, y_23186}; invoke(t44483, NM(165), SITE(28382), t44484, uint32_t(2)); }); });
(void)({ const Value t44485 = c2_23187; ({ const Value t44486[] = {Value((-std::atan((({ Value t44489 = ({ const Value t44487[] = {add(get(o_23181, NM(64), SITE(28383)), Value(1.0))}; call(H6_23183, undefined, t44487, uint32_t(1)); }); (num(t44489) - num(({ const Value t44488[] = {Value((num(get(o_23181, NM(64), SITE(28384))) - 1.0))}; call(H6_23183, undefined, t44488, uint32_t(1)); }))); }) / 2.0))))}; invoke(t44485, NM(531), SITE(28385), t44486, uint32_t(1)); }); });
Value ink_23192 = ({ const Value t44490 = K_23180; ({ const Value t44491[] = {get(K_23180, NM(204), SITE(28386)), Value(0.85)}; invoke(t44490, NM(198), SITE(28387), t44491, uint32_t(2)); }); }); Value P14_23193 = ({ const Value t44492[] = {K_23180, Value(0.0), Value(0.0), Value(m3_23185), ink_23192, get(o_23181, NM(96), SITE(28388))}; call(G.pen5_2078, undefined, t44492, uint32_t(6)); }); Value on13_23195 = (truthy(get(o_23181, NM(833), SITE(28390))) ? Value(0.0) : get(L2_23188, NM(189), SITE(28389))); Value n1_23196 = ({ Value t44494 = G.NEON3_2073; element(t44494, ({ Value t44493 = G.COLS3_2074; element(t44493, double(i32((num(f2683(1.0, id_23190)) * 7.0)) | i32(0.0))); })); }); Value n22_23197 = ({ Value t44496 = G.NEON3_2073; element(t44496, ({ Value t44495 = G.COLS3_2074; element(t44495, double(i32((num(f2683(2.0, id_23190)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t44497 = 0.9; set(c2_23187, NM(144), Value(t44497), SITE(28391)); t44497; });

if ((equal(get(o_23181, NM(117), SITE(28392)), TX(1978)) || equal(get(o_23181, NM(117), SITE(28393)), TX(1834)))) {
{
Value A3_23205 = (equal(get(o_23181, NM(117), SITE(28394)), TX(1834)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2683(3.0, id_23190), Value(0.8), 0) && less(on13_23195, Value(0.15), 1))) {
{
(void)({ double t44499 = (({ Value t44498 = element(A3_23205, 1.0); (num(t44498) - num(element(A3_23205, 0.0))); }) * 0.7); f2685(t44499, n22_23197, (0.7 * num(on13_23195)), c2_23187, K_23180, m3_23185); });
(void)({ const Value t44500[] = {K_23180, P14_23193, listed({listed({listed({element(A3_23205, 0.0), element(A3_23205, 2.0)}), listed({element(A3_23205, 1.0), element(A3_23205, 2.0)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44500, uint32_t(6)); });
(void)({ const Value t44501[] = {K_23180, P14_23193, listed({listed({listed({element(A3_23205, 0.0), element(A3_23205, 3.0)}), listed({element(A3_23205, 1.0), element(A3_23205, 3.0)})})}), n22_23197, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44501, uint32_t(6)); });
}
}
if (less(on13_23195, Value(0.15), 1)) {
{ double e_23206 = 0.0;
for (; (e_23206 < 7.0); (e_23206 = (e_23206 + 1.0))) {
{
(void)({ const Value t44508 = ({ const Value t44503 = K_23180; ({ const Value t44504[] = {({ Value t44507 = G.NEON3_2073; element(t44507, ({ Value t44506 = G.COLS3_2074; element(t44506, Jmod(({ double t44505 = e_23206; (t44505 + std::floor((num(time_23189) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_23195)))}; invoke(t44503, NM(198), SITE(28395), t44504, uint32_t(2)); }); }); set(c2_23187, NM(49), t44508, SITE(28396)); t44508; });
(void)({ const Value t44509 = c2_23187; ({ const Value t44510[] = {Value((num(({ const Value t44511 = P14_23193; ({ const Value t44512[] = {({ const Value t44513[] = {element(A3_23205, 0.0), element(A3_23205, 1.0), Value((e_23206 / 6.0))}; call(G.mix_26, undefined, t44513, uint32_t(3)); })}; invoke(t44511, NM(90), SITE(28397), t44512, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44514 = P14_23193; ({ const Value t44515[] = {add(element(A3_23205, 2.0), Value(0.1))}; invoke(t44514, NM(207), SITE(28398), t44515, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44509, NM(243), SITE(28399), t44510, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_23181, NM(117), SITE(28400)), TX(1978))) {
{
(void)({ const Value t44516 = P14_23193; ({ const Value t44517[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t44518 = K_23180; ({ const Value t44519[] = {({ const Value t44520 = K_23180; ({ const Value t44521[] = {({ const Value t44522 = L2_23188; ({ const Value t44523[] = {n1_23196}; invoke(t44522, NM(237), SITE(28401), t44523, uint32_t(1)); }); }), G.BLACK11_2070, Value(0.25)}; invoke(t44520, NM(199), SITE(28402), t44521, uint32_t(3)); }); }), Value(0.9)}; invoke(t44518, NM(198), SITE(28403), t44519, uint32_t(2)); }); })}; invoke(t44516, NM(461), SITE(28404), t44517, uint32_t(3)); }); });
if (less(f2683(4.0, id_23190), Value(0.45), 0)) {
{
for (Walk t44524(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t44524.next();) { const Value t44525 = listOf(t44524.now()); Value a2_23207 = element(t44525, 0.0); Value w_23208 = element(t44525, 1.0); Value h4_23209 = element(t44525, 2.0); Value q2_23210 = element(t44525, 3.0);
(void)({ const Value t44526 = P14_23193; ({ const Value t44527[] = {a2_23207, Value(2.34), w_23208, h4_23209, f2684(q2_23210, MISSING, K_23180)}; invoke(t44526, NM(212), SITE(28405), t44527, uint32_t(5)); }); });
}
(void)({ const Value t44528 = P14_23193; ({ const Value t44529[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t44528, NM(213), SITE(28406), t44529, uint32_t(1)); }); });
}
} else {
if ((less(f2683(5.0, id_23190), Value(0.16), 0) && !truthy(get(o_23181, NM(833), SITE(28407))))) {
for (Walk t44530(listed({Value((-1.6)), Value((-0.7))})); t44530.next();) { Value a2_23211 = t44530.now();
{
(void)({ const Value t44531 = P14_23193; ({ const Value t44532[] = {listed({listed({Value((num(a2_23211) - 0.2)), Value(2.34)}), listed({Value((num(a2_23211) - 0.16)), Value(2.8)}), listed({add(a2_23211, Value(0.16)), Value(2.8)}), listed({add(a2_23211, Value(0.2)), Value(2.34)})}), f2684((less(a2_23211, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_23180)}; invoke(t44531, NM(211), SITE(28408), t44532, uint32_t(2)); }); });
(void)({ const Value t44533 = P14_23193; ({ const Value t44534[] = {a2_23211, Value(2.95), Value(0.12), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180)}; invoke(t44533, NM(215), SITE(28409), t44534, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28410)), TX(1979))) {
{
(void)({ const Value t44535 = P14_23193; ({ const Value t44536[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2684(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_23180), Value(Jmax(1.2, (0.1 * m3_23185)))}; invoke(t44535, NM(213), SITE(28411), t44536, uint32_t(3)); }); });
(void)({ const Value t44537 = P14_23193; ({ const Value t44538[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2684(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_23180)}; invoke(t44537, NM(212), SITE(28412), t44538, uint32_t(5)); }); });
if ((less(f2683(1.0, id_23190), Value(0.4), 0) && !truthy(get(o_23181, NM(519), SITE(28413))))) {
{
(void)({ const Value t44539 = P14_23193; ({ const Value t44540[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2684(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_23180), Value(Jmax(2.0, (0.2 * m3_23185)))}; invoke(t44539, NM(213), SITE(28414), t44540, uint32_t(3)); }); });
(void)({ const Value t44541 = P14_23193; ({ const Value t44542[] = {Value((-2.82)), Value(2.02), Value(0.12), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180)}; invoke(t44541, NM(215), SITE(28415), t44542, uint32_t(4)); }); });
(void)({ const Value t44543 = P14_23193; ({ const Value t44544[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2684(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23180), Value(Jmax(1.2, (0.09 * m3_23185)))}; invoke(t44543, NM(213), SITE(28416), t44544, uint32_t(3)); }); });
}
}
if (less(f2683(2.0, id_23190), Value(0.45), 0)) {
{ double e_23212 = 0.0;
for (; (e_23212 < 3.0); (e_23212 = (e_23212 + 1.0))) {
(void)({ const Value t44546 = P14_23193; ({ const Value t44547[] = {Value(((-2.3) + (e_23212 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t44548[] = {Value(id_23190), Value(e_23212)}; call(G.hash_29, undefined, t44548, uint32_t(2)); }))))), f2684(({ Value t44549 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t44549, e_23212); }), MISSING, K_23180)}; invoke(t44546, NM(212), SITE(28417), t44547, uint32_t(5)); }); });
} }
}
if (less(on13_23195, Value(0.15), 1)) {
{
(void)({ const Value t44550[] = {K_23180, P14_23193, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44550, uint32_t(6)); });
(void)({ const Value t44553 = ({ const Value t44551 = K_23180; ({ const Value t44552[] = {G.WARM11_2069, Value((0.2 * num(on13_23195)))}; invoke(t44551, NM(198), SITE(28418), t44552, uint32_t(2)); }); }); set(c2_23187, NM(49), t44553, SITE(28419)); t44553; });
(void)({ const Value t44554 = c2_23187; ({ const Value t44555[] = {Value(({ Value t44560 = ({ const Value t44556 = P14_23193; ({ const Value t44557[] = {Value((-2.5))}; invoke(t44556, NM(90), SITE(28420), t44557, uint32_t(1)); }); }); Jmin(num(t44560), num(({ const Value t44558 = P14_23193; ({ const Value t44559[] = {Value((-0.6))}; invoke(t44558, NM(90), SITE(28421), t44559, uint32_t(1)); }); }))); })), ({ const Value t44561 = P14_23193; ({ const Value t44562[] = {Value(2.05)}; invoke(t44561, NM(207), SITE(28422), t44562, uint32_t(1)); }); }), Value((1.9 * m3_23185)), Value(m3_23185)}; invoke(t44554, NM(243), SITE(28423), t44555, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28424)), TX(1980))) {
{
(void)({ const Value t44563 = P14_23193; ({ const Value t44564[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2684(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_23180)}; invoke(t44563, NM(461), SITE(28425), t44564, uint32_t(3)); }); });
(void)({ const Value t44565 = P14_23193; ({ const Value t44566[] = {({ const Value t44567 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t44568[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t44567, NM(41), SITE(28426), t44568, uint32_t(1)); }); }), f2684(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_23180), Value(1.0)}; invoke(t44565, NM(213), SITE(28427), t44566, uint32_t(3)); }); });
if (less(on13_23195, Value(0.15), 1)) {
{
(void)({ const Value t44569[] = {K_23180, P14_23193, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_23196, Value(1.2), on13_23195}; call(G.tube4_2080, undefined, t44569, uint32_t(6)); });
(void)f2685(2.6, n22_23197, (0.6 * num(on13_23195)), c2_23187, K_23180, m3_23185);
}
}
}
} else {
if (equal(get(o_23181, NM(117), SITE(28428)), TX(1981))) {
{
Value q1_23214 = ({ Value t44570 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t44570, double(i32((num(f2683(1.0, id_23190)) * 4.0)) | i32(0.0))); });
(void)({ const Value t44571 = P14_23193; ({ const Value t44572[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2684(q1_23214, 0.15, K_23180), Value(Jmax(1.2, (0.13 * m3_23185)))}; invoke(t44571, NM(213), SITE(28429), t44572, uint32_t(3)); }); });
{ double e_23215 = 0.0;
for (; (e_23215 < 5.0); (e_23215 = (e_23215 + 1.0))) {
{
double a2_23216 = ((-3.6) + (e_23215 * 1.2));
(void)({ const Value t44574 = P14_23193; ({ const Value t44575[] = {listed({listed({Value((a2_23216 - 0.34)), Value(1.78)}), listed({Value(a2_23216), Value(2.16)}), listed({Value((a2_23216 + 0.34)), Value(1.78)}), listed({Value(a2_23216), Value(1.4)})}), f2684(({ Value t44576 = G.FRUIT3_2130; element(t44576, Jmod((id_23190 + e_23215), 5.0)); }), 0.15, K_23180), Value(false)}; invoke(t44574, NM(211), SITE(28430), t44575, uint32_t(3)); }); });
if ((m3_23185 > 8.0)) {
(void)({ const Value t44577 = P14_23193; ({ const Value t44578[] = {Value(a2_23216), Value(1.78), Value(0.1), f2684(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_23180), Value(false)}; invoke(t44577, NM(215), SITE(28431), t44578, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t44579 = P14_23193; ({ const Value t44580[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2684(q1_23214, 0.15, K_23180)}; invoke(t44579, NM(212), SITE(28432), t44580, uint32_t(5)); }); });
if (less(on13_23195, Value(0.15), 1)) {
{ double e_23217 = 0.0;
for (; (e_23217 < 5.0); (e_23217 = (e_23217 + 1.0))) {
{
(void)({ const Value t44585 = ({ const Value t44582 = K_23180; ({ const Value t44583[] = {({ Value t44584 = listed({get(G.NEON3_2073, NM(876), SITE(28433)), get(G.NEON3_2073, NM(1079), SITE(28434)), get(G.NEON3_2073, NM(25), SITE(28435))}); element(t44584, Jmod(e_23217, 3.0)); }), on13_23195}; invoke(t44582, NM(198), SITE(28436), t44583, uint32_t(2)); }); }); set(c2_23187, NM(49), t44585, SITE(28437)); t44585; });
(void)({ const Value t44586 = c2_23187; ({ const Value t44587[] = {Value((num(({ const Value t44588 = P14_23193; ({ const Value t44589[] = {Value((2.4 + (e_23217 * 0.26)))}; invoke(t44588, NM(90), SITE(28438), t44589, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44590 = P14_23193; ({ const Value t44591[] = {Value(3.02)}; invoke(t44590, NM(207), SITE(28439), t44591, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44586, NM(243), SITE(28440), t44587, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_23181, NM(519), SITE(28441))) && !truthy(get(o_23181, NM(833), SITE(28442))))) {
{
Value k_23218 = f2683(6.0, id_23190);
if (less(k_23218, Value(0.16), 0)) {
{
(void)({ const Value t44592 = P14_23193; ({ const Value t44593[] = {Value((-0.44)), Value(1.46), Value(0.13), f2684(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_23180), Value(true)}; invoke(t44592, NM(215), SITE(28443), t44593, uint32_t(5)); }); });
(void)({ const Value t44594 = P14_23193; ({ const Value t44595[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2684((less(f2683(7.0, id_23190), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_23180)}; invoke(t44594, NM(211), SITE(28444), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = P14_23193; ({ const Value t44597[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2684(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_23180)}; invoke(t44596, NM(211), SITE(28445), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = P14_23193; ({ const Value t44599[] = {Value(0.34), Value(1.24), Value(0.11), f2684(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_23180), Value(true)}; invoke(t44598, NM(215), SITE(28446), t44599, uint32_t(5)); }); });
(void)({ const Value t44600 = P14_23193; ({ const Value t44601[] = {Value((-0.2)), Value(1.3), Value(0.1), f2684(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_23180), Value(true)}; invoke(t44600, NM(215), SITE(28447), t44601, uint32_t(5)); }); });
}
} else {
if (less(k_23218, Value(0.28), 0)) {
for (Walk t44602(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t44602.next();) { const Value t44603 = listOf(t44602.now()); Value a2_23219 = element(t44603, 0.0); Value b_23220 = element(t44603, 1.0); Value w_23221 = element(t44603, 2.0); Value h4_23222 = element(t44603, 3.0); Value q2_23223 = element(t44603, 4.0);
{
(void)({ const Value t44604 = P14_23193; ({ const Value t44605[] = {a2_23219, b_23220, w_23221, h4_23222, f2684(q2_23223, MISSING, K_23180)}; invoke(t44604, NM(212), SITE(28448), t44605, uint32_t(5)); }); });
(void)({ const Value t44606 = P14_23193; ({ const Value t44607[] = {listed({listed({listed({add(a2_23219, Value((num(w_23221) / 2.0))), b_23220}), listed({add(a2_23219, Value((num(w_23221) / 2.0))), add(b_23220, h4_23222)})})}), ({ const Value t44608 = K_23180; ({ const Value t44609[] = {G.BLACK11_2070, Value(0.4)}; invoke(t44608, NM(198), SITE(28449), t44609, uint32_t(2)); }); }), Value(0.7)}; invoke(t44606, NM(213), SITE(28450), t44607, uint32_t(3)); }); });
}
}
} else {
if (less(k_23218, Value(0.35), 0)) {
{
(void)({ const Value t44610 = P14_23193; ({ const Value t44611[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2684(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_23180)}; invoke(t44610, NM(212), SITE(28451), t44611, uint32_t(5)); }); });
(void)({ const Value t44612 = P14_23193; ({ const Value t44613[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t44614 = K_23180; ({ const Value t44615[] = {G.BLACK11_2070, Value(0.5)}; invoke(t44614, NM(198), SITE(28452), t44615, uint32_t(2)); }); }), Value(0.8)}; invoke(t44612, NM(213), SITE(28453), t44613, uint32_t(3)); }); });
}
} else {
if (less(k_23218, Value(0.43), 0)) {
{
(void)({ const Value t44616 = P14_23193; ({ const Value t44617[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2684(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_23180)}; invoke(t44616, NM(212), SITE(28454), t44617, uint32_t(5)); }); });
(void)({ const Value t44618 = P14_23193; ({ const Value t44619[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2684(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_23180)}; invoke(t44618, NM(461), SITE(28455), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = P14_23193; ({ const Value t44621[] = {({ const Value t44622 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t44623[] = {Value(function(w2687, "", 1, {}, 2))}; invoke(t44622, NM(41), SITE(28456), t44623, uint32_t(1)); }); }), f2684(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_23180), Value(1.0)}; invoke(t44620, NM(213), SITE(28457), t44621, uint32_t(3)); }); });
}
} else {
if (less(k_23218, Value(0.49), 0)) {
{
Value l_23226 = Value(array());
{ double e_23228 = 0.0;
for (; (e_23228 < 15.0); (e_23228 = (e_23228 + 1.0))) {
{
const Value t44625 = listOf(f2688(e_23228, id_23190, time_23189)); Value a2_23229 = element(t44625, 0.0); Value b_23230 = element(t44625, 1.0);
(void)({ const Value t44626 = l_23226; ({ const Value t44627[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_23229, Value((num(b_23230) - 0.16))})})}; invoke(t44626, NM(5), SITE(28458), t44627, uint32_t(1)); }); });
}
} }
(void)({ const Value t44628 = P14_23193; ({ const Value t44629[] = {l_23226, ink_23192, Value(0.5)}; invoke(t44628, NM(213), SITE(28459), t44629, uint32_t(3)); }); });
{ double e_23231 = 0.0;
for (; (e_23231 < 15.0); (e_23231 = (e_23231 + 1.0))) {
{
const Value t44631 = listOf(f2688(e_23231, id_23190, time_23189)); Value a2_23232 = element(t44631, 0.0); Value b_23233 = element(t44631, 1.0);
(void)({ const Value t44632 = P14_23193; ({ const Value t44633[] = {a2_23232, b_23233, Value(0.19), ({ const Value t44634 = K_23180; ({ const Value t44635[] = {({ const Value t44636 = K_23180; ({ const Value t44637[] = {({ const Value t44638 = L2_23188; ({ const Value t44639[] = {({ Value t44641 = G.NEON3_2073; element(t44641, ({ Value t44640 = G.COLS3_2074; element(t44640, Jmod(e_23231, 7.0)); })); })}; invoke(t44638, NM(237), SITE(28460), t44639, uint32_t(1)); }); }), G.BLACK11_2070, Value(0.1)}; invoke(t44636, NM(199), SITE(28461), t44637, uint32_t(3)); }); }), Value(0.95)}; invoke(t44634, NM(198), SITE(28462), t44635, uint32_t(2)); }); }), Value(true)}; invoke(t44632, NM(215), SITE(28463), t44633, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_23218, Value(0.58), 0)) {
{ double e_23234 = 0.0;
for (; (e_23234 < 12.0); (e_23234 = (e_23234 + 1.0))) {
{
double a2_23235 = ((-1.5) + (1.3 * num(({ const Value t44643[] = {Value(id_23190), Value(e_23234), Value(5.0)}; call(G.hash_29, undefined, t44643, uint32_t(3)); })))); double b_23236 = (0.62 + (0.75 * num(({ const Value t44644[] = {Value(id_23190), Value(e_23234), Value(6.0)}; call(G.hash_29, undefined, t44644, uint32_t(3)); }))));
(void)({ const Value t44645 = P14_23193; ({ const Value t44646[] = {listed({listed({Value(a2_23235), Value(b_23236)}), listed({Value((a2_23235 + 0.16)), Value((b_23236 + 0.3))}), listed({Value((a2_23235 + 0.34)), Value((b_23236 + 0.02))}), listed({Value((a2_23235 + 0.2)), Value((b_23236 + 0.1))})}), f2684((truthy(Jmod(e_23234, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_23180), Value(false)}; invoke(t44645, NM(211), SITE(28464), t44646, uint32_t(3)); }); });
}
} }
} else {
if (less(k_23218, Value(0.8), 0)) {
(void)({ const Value t44647[] = {K_23180, ({ const Value t44648 = P14_23193; ({ const Value t44649[] = {Value(0.06)}; invoke(t44648, NM(90), SITE(28465), t44649, uint32_t(1)); }); }), Value(0.0), Value(m3_23185), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2119, undefined, t44647, uint32_t(7)); });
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
(void)({ const Value t44650 = c2_23187; invoke(t44650, NM(61), SITE(28466), nullptr, uint32_t(0)); });
return undefined;
}
Value w2682(const Call& c) { (void)c;  return Value(f2682(c[0], c[1], c[2], c[3])); }
// h4 72205
Value f2708(double X_23448, Value dx_23432, Value i0_23429, Value N8_23430, Value Y_23434) { Globals& G = *now_; 
Value u_23449 = ({ const Value t45217[] = {Value(((X_23448 / num(dx_23432)) - num(i0_23429))), Value(0.0), Value((num(N8_23430) - 1.001))}; call(G.clamp_25, undefined, t45217, uint32_t(3)); }); double j_23450 = double(i32(num(u_23449)) | i32(0.0));
return ({ const Value t45218[] = {element(Y_23434, j_23450), element(Y_23434, (j_23450 + 1.0)), Value((num(u_23449) - j_23450))}; call(G.mix_26, undefined, t45218, uint32_t(3)); });
}
// spread2 80015
double f2842(double n3_24713, Box* i_24706, Value world_24694) { Globals& G = *now_; 
Value v_24714 = ({ double t47697 = ((num(i_24706->v) * 0.6180339887) * ((n3_24713 == 1.0) ? 1.0 : 2.0)); add(Value(t47697), ({ const Value t47696[] = {get(world_24694, NM(86), SITE(30216)), Value(2370.0), Value(n3_24713)}; call(G.hash_29, undefined, t47696, uint32_t(3)); })); });
return (num(v_24714) - std::floor(num(v_24714)));
}
// columns 85559
Value f2962(Value K_25736, Value Q_25737, double z_25738, Value o_25739) { Globals& G = *now_; 
const Value t50141 = listOf(({ const Value t50140[] = {K_25736, Value(z_25738), Value(50.0)}; call(G.span3_2576, undefined, t50140, uint32_t(3)); })); Value x02_25740 = element(t50141, 0.0); Value x12_25741 = element(t50141, 1.0); double h4_25742 = Jround(num(({ const Value t50142 = Q_25737; ({ const Value t50143[] = {Value(z_25738)}; invoke(t50142, NM(38), SITE(31597), t50143, uint32_t(1)); }); })));
{ double i_25743 = std::floor((num(x02_25740) / num(get(o_25739, NM(1581), SITE(31598)))));
for (; ({ double t50145 = i_25743; (t50145 <= std::ceil((num(x12_25741) / num(get(o_25739, NM(1581), SITE(31599)))))); }); (i_25743 = (i_25743 + 1.0))) {
{
double X_25744 = ({ double t50148 = ({ double t50147 = (i_25743 + 0.5); (t50147 + (0.3 * (num(({ const Value t50146[] = {get(Q_25737, NM(86), SITE(31600)), Value(7150.0), Value(double(i32(z_25738) | i32(0.0))), Value(i_25743)}; call(G.hash_29, undefined, t50146, uint32_t(4)); })) - 0.5))); }); (t50148 * num(get(o_25739, NM(1581), SITE(31601)))); });
if ((({ Value t50151 = ({ const Value t50149[] = {get(Q_25737, NM(86), SITE(31602)), Value(7151.0), Value(double(i32(z_25738) | i32(0.0))), Value(i_25743)}; call(G.hash_29, undefined, t50149, uint32_t(4)); }); less(t50151, ({ const Value t50150 = get(o_25739, NM(14), SITE(31603)); !t50150.none() ? t50150 : Value(0.6); }), 1); }) || less(({ const Value t50152 = Q_25737; ({ const Value t50153[] = {Value(X_25744), Value(z_25738)}; invoke(t50152, NM(1577), SITE(31604), t50153, uint32_t(2)); }); }), Value((h4_25742 * 0.8)), 0))) {
continue;
}
Value D9_25745 = ({ double t50155 = double(i32((num(({ const Value t50154[] = {get(Q_25737, NM(86), SITE(31605)), Value(7152.0), Value(i_25743)}; call(G.hash_29, undefined, t50154, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2950(Q_25737, Value((z_25738 + 2.0)), t50155, made(SHAPE(462), {TX(2096), listed({Value(h4_25742), Value(h4_25742)})})); });
(void)f2952(K_25736, Q_25737, D9_25745, Value(X_25744), Value(z_25738), ({ const Value t50156 = Q_25737; ({ const Value t50157[] = {Value(X_25744)}; invoke(t50156, NM(342), SITE(31606), t50157, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 86110
Value w3022(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; Box* e_26107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_26003 = c.fn->held_()[3];   
return ({ double t51029 = (40.0 + (num(e_26107->v) * 0.7)); double t51030 = (3.0 + (num(e_26107->v) * 0.35)); double t51031 = (0.7 * num(busy3_26003)); Value t51032 = add(Value(10.0), e_26107->v); f2985(K_25996, Q_25997, t51029, t51030, 34.0, t51031, num(t51032), made(SHAPE(471), {Value(true), Value(0.4), Value(0.0), Value(function(w3023, "look", 1, {}, 2))})); });
}
// t 86226
Value f3049(Value q2_26195, Value K_26186, Value U2_26188) { 
return ({ const Value t51266 = K_26186; ({ const Value t51267[] = {({ const Value t51268 = U2_26188; ({ const Value t51269[] = {q2_26195}; invoke(t51268, NM(614), SITE(32288), t51269, uint32_t(1)); }); })}; invoke(t51266, NM(198), SITE(32289), t51267, uint32_t(1)); }); });
}
// function 86816
Value w3098(const Call& c) { (void)c;   const Value c2_26580 = c.fn->held_()[0];  Value q2_26605 = c[0]; Value i_26606 = c[1]; 
return ({ const Value t52347 = c2_26580; const Value t52348 = element(t52347, (truthy(i_26606) ? TX(89) : TX(90))); ({ const Value t52349[] = {element(q2_26605, 0.0), element(q2_26605, 1.0)}; call(t52348, t52347, t52349, uint32_t(2)); }); });
}
// add10 87103
Value f3132(Value Q_26820, Value X02_26815, Value X12_26816, Value world_26817, Value out8_26814, Value K_26813) { Globals& G = *now_; 
{ Box* X_26821 = box(Value((std::ceil(((Jmax(num(X02_26815), num(({ const Value t52824 = Q_26820; ({ const Value t52825[] = {Value(37.0)}; invoke(t52824, NM(75), SITE(33254), t52825, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t52823 = false;; t52823 = true) { if (t52823) { X_26821 = box(X_26821->v); (void)(X_26821->v = add(X_26821->v, Value(32.0)));
 } if (!({ Value t52828 = X_26821->v; less(t52828, Value((Jmin(num(X12_26816), num(({ const Value t52826 = Q_26820; ({ const Value t52827[] = {Value(37.0)}; invoke(t52826, NM(76), SITE(33255), t52827, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t52831 = X_26821->v; less(t52831, add(({ const Value t52829 = Q_26820; ({ const Value t52830[] = {Value(37.0)}; invoke(t52829, NM(75), SITE(33256), t52830, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t52834 = X_26821->v; less(t52834, Value((num(({ const Value t52832 = Q_26820; ({ const Value t52833[] = {Value(37.0)}; invoke(t52832, NM(76), SITE(33257), t52833, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t52835[] = {world_26817, X_26821->v}; call(G.lockAt_2484, undefined, t52835, uint32_t(2)); })))) {
(void)({ const Value t52836 = out8_26814; ({ const Value t52837[] = {listed({Value(37.3), Value(function(w3133, "", 0, {K_26813, Value(reinterpret_cast<uint64_t>(X_26821), 0), Q_26820}, 2))})}; invoke(t52836, NM(5), SITE(33258), t52837, uint32_t(1)); }); });
}
} }
return undefined;
}
// bend2 87145
Value f3143(Value a2_26847, Value b_26848, Value t_26849, Value s2_26850, Value world_26851, Value hour_26852) { Globals& G = *now_; if (missing(hour_26852)) hour_26852 = Value(12.0); 
double v_26853 = (truthy(world_26851) ? Jround((num(({ const Value t52848[] = {world_26851, s2_26850}; call(G.depthAt_2510, undefined, t52848, uint32_t(2)); })) * 40.0)) : 0.0); double d_26854 = (truthy(v_26853) ? Jround((num(({ const Value t52849[] = {Value(Jmod((Jmod(num(hour_26852), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t52849, uint32_t(1)); })) * 30.0)) : 0.0); double g_26855 = (truthy(d_26854) ? Jround((num(({ const Value t52850[] = {world_26851, s2_26850}; call(G.lampOf_2509, undefined, t52850, uint32_t(2)); })) * 24.0)) : 0.0); double k_26856 = ((((v_26853 * 100.0) + d_26854) * 100.0) + g_26855);
Value q2_26857 = ({ const Value t52851 = G.bends_2625; ({ const Value t52852[] = {Value(k_26856)}; invoke(t52851, NM(159), SITE(33267), t52852, uint32_t(1)); }); });
if (!truthy(q2_26857)) {
{
if (less(get(G.bends_2625, NM(160), SITE(33268)), Value(400.0), 1)) {
(void)({ const Value t52853 = G.bends_2625; invoke(t52853, NM(161), SITE(33269), nullptr, uint32_t(0)); });
}
(void)({ const Value t52854 = G.bends_2625; ({ const Value t52855[] = {Value(k_26856), (q2_26857 = f3144((v_26853 / 40.0), (d_26854 / 30.0), (g_26855 / 24.0)))}; invoke(t52854, NM(162), SITE(33270), t52855, uint32_t(2)); }); });
}
}
return q2_26857;
}
Value w3143(const Call& c) { (void)c;  return Value(f3143(c[0], c[1], c[2], c[3], c[4], c[5])); }
// roof 87963
Value f3180(Value K_27234, Value q2_27235, double a2_27236, double b_27237) { Globals& G = *now_; 
const Value t53601 = K_27234; needObject(t53601); Value c2_27238 = get(t53601, NM(110), SITE(33735)); Value f3_27239 = get(t53601, NM(166), SITE(33736)); Value dz_27240 = get(t53601, NM(257), SITE(33737)); Value PX_27241 = get(t53601, NM(268), SITE(33738)); Value PY_27242 = get(t53601, NM(269), SITE(33739)); double m3_27243 = (num(f3_27239) / num(add(G.Z0_2642, dz_27240)));
{ Box* i_27248 = box(Value(std::floor((a2_27236 / G.P12_2650))));
for (bool t53602 = false;; t53602 = true) { if (t53602) { i_27248 = box(i_27248->v); (i_27248->v = Value((num(i_27248->v) + 1.0)));
 } if (!({ Value t53603 = i_27248->v; less(t53603, Value(std::ceil((b_27237 / G.P12_2650))), 2); })) break;
{
double X2_27249 = ({ Value t53604 = add(i_27248->v, Value(0.5)); (num(t53604) * G.P12_2650); });
if ((((X2_27249 - 6.0) < (num(get(q2_27235, NM(75), SITE(33740))) - 1.0)) || less(Value((X2_27249 + 6.0)), add(get(q2_27235, NM(76), SITE(33741)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t53605[] = {K_27234, glue({TX(2173), Value(Jmod((Jmod(num(i_27248->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t53606[] = {Value(X2_27249), G.Z0_2642}; call(PX_27241, undefined, t53606, uint32_t(2)); }), ({ const Value t53607[] = {Value((num(({ Value t53608 = f3181(Value(X2_27249), K_27234); add(t53608, Value(G.H3_2644)); })) - 0.04)), G.Z0_2642}; call(PY_27242, undefined, t53607, uint32_t(2)); }), Value(m3_27243), Value(function(w3182, "", 1, {Value(reinterpret_cast<uint64_t>(i_27248), 0)}, 2))}; call(G.lay_5860, undefined, t53605, uint32_t(9)); });
}
} }
Value X_27245 = ({ Value t53611 = add(get(q2_27235, NM(75), SITE(33742)), Value(52.0)); add(t53611, Value((30.0 * num(({ const Value t53609[] = {({ const Value t53610[] = {q2_27235}; call(G.sum2_2666, undefined, t53610, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t53609, uint32_t(2)); }))))); }); Value x_27246 = ({ const Value t53612[] = {X_27245, G.Z0_2642}; call(PX_27241, undefined, t53612, uint32_t(2)); });
if (((less(({ const Value t53613[] = {({ const Value t53614[] = {q2_27235}; call(G.sum2_2666, undefined, t53614, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t53613, uint32_t(2)); }), Value(0.7), 0) && less(x_27246, Value((num(get(get(K_27234, NM(212), SITE(33743)), NM(0), SITE(33744))) - 30.0)), 1)) && less(x_27246, add(get(K_27234, NM(272), SITE(33745)), Value(30.0)), 0))) {
{
(void)({ Value t53620 = ({ const Value t53615[] = {add(({ Value t53616 = f3181(X_27245, K_27234); add(t53616, Value(G.H3_2644)); }), Value(1.48)), G.Z0_2642}; call(PY_27242, undefined, t53615, uint32_t(2)); }); f3232(K_27234, x_27246, t53620, m3_27243, made(SHAPE(500), {({ const Value t53617 = K_27234; ({ const Value t53618[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53617, NM(198), SITE(33746), t53618, uint32_t(2)); }); }), add(({ const Value t53619[] = {q2_27235}; call(G.sum2_2666, undefined, t53619, uint32_t(1)); }), Value(3.0)), TX(779), Value(1.0)})); });
double t_27251 = Jmod((num(get(K_27234, NM(105), SITE(33747))) * 1.7), 5.0);
if ((t_27251 < 1.6)) {
{
double s2_27252 = (0.4 + (0.6 * num(({ const Value t53621[] = {Value(std::floor((num(get(K_27234, NM(105), SITE(33748))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t53621, uint32_t(2)); }))));
(void)({ const Value t53622[] = {K_27234, add(x_27246, Value((0.5 * m3_27243))), ({ const Value t53623[] = {add(({ Value t53624 = f3181(X_27245, K_27234); add(t53624, Value(G.H3_2644)); }), Value(1.8)), G.Z0_2642}; call(PY_27242, undefined, t53623, uint32_t(2)); }), Value((1.6 * m3_27243)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_27252))}; call(G.glow2_2079, undefined, t53622, uint32_t(6)); });
}
}
}
}
return undefined;
}
// r 89462
Value w3253(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27754 = c.fn->held_()[0];  Value n3_27777 = c[0]; Value q2_27778 = c[1]; 
return ({ const Value t54843[] = {({ const Value t54844 = get(o_27754, NM(1), SITE(34495)); truthy(t54844) ? t54844 : Value(5.0); }), q2_27778, n3_27777}; call(G.hash_29, undefined, t54843, uint32_t(3)); });
}
// mist3 91300
Value f3320(Value K_28272, Value n3_28273, Value z_28274, Value i0_28275, Value N8_28276, Value x02_28277, Value dx_28278, Value SP_28279, Value Y_28280) { Globals& G = *now_; 
const Value t55878 = K_28272; needObject(t55878); Value c2_28281 = get(t55878, NM(110), SITE(35112)); Value L2_28282 = get(t55878, NM(154), SITE(35113)); Value css11_28283 = get(t55878, NM(198), SITE(35114)); Value mixc14_28284 = get(t55878, NM(199), SITE(35115)); Value here3_28285 = get(t55878, NM(102), SITE(35116)); Value t_28286 = ({ const Value t55879[] = {K_28272}; call(G.hourOf_2790, undefined, t55879, uint32_t(1)); }); double dawn_28287 = ({ Value t55882 = ({ const Value t55880[] = {t_28286, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t55880, uint32_t(3)); }); (num(t55882) * (1.0 - num(({ const Value t55881[] = {t_28286, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t55881, uint32_t(3)); })))); }); Value sd_28288 = get(get(K_28272, NM(101), SITE(35117)), NM(86), SITE(35118)); double G15_28289 = (num(z_28274) * 0.6); Value T4_28290 = ({ const Value t55883 = K_28272; ({ const Value t55884[] = {add(TX(2189), n3_28273), Value(1.2)}; invoke(t55883, NM(341), SITE(35119), t55884, uint32_t(2)); }); });
(void)({ const Value t55885 = c2_28281; invoke(t55885, NM(54), SITE(35120), nullptr, uint32_t(0)); });
(void)({ const Value t55889 = ({ const Value t55886[] = {({ const Value t55887[] = {get(L2_28282, NM(246), SITE(35121)), ({ const Value t55888[] = {get(L2_28282, NM(204), SITE(35122)), G.WHITE23_2781, Value((0.8 * num(get(L2_28282, NM(231), SITE(35123)))))}; call(mixc14_28284, undefined, t55888, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_28282, NM(231), SITE(35124))))))}; call(mixc14_28284, undefined, t55887, uint32_t(3)); })}; call(css11_28283, undefined, t55886, uint32_t(1)); }); set(c2_28281, NM(49), t55889, SITE(35125)); t55889; });
{ Box* i_28291 = box(Value((std::floor((((num(i0_28275) * num(dx_28278)) - num(T4_28290)) / G15_28289)) - 1.0)));
for (bool t55890 = false;; t55890 = true) { if (t55890) { i_28291 = box(i_28291->v); (i_28291->v = Value((num(i_28291->v) + 1.0)));
 } if (!({ Value t55891 = i_28291->v; less(t55891, Value((std::ceil((((num(add(i0_28275, N8_28276)) * num(dx_28278)) - num(T4_28290)) / G15_28289)) + 1.0)), 2); })) break;
{
Value X_28293 = add(Value((num(({ Value t55892 = i_28291->v; add(t55892, f3321(1.0, sd_28288, n3_28273, i_28291)); })) * G15_28289)), T4_28290); double a2_28294 = ({ double t55899 = ({ double t55898 = ({ Value t55896 = ({ const Value t55893 = get(K_28272, NM(101), SITE(35126)); ({ const Value t55894[] = {X_28293, Value(function(w3322, "", 1, {}, 2))}; invoke(t55893, NM(274), SITE(35127), t55894, uint32_t(2)); }); }); (num(t55896) * ({ double t55895 = ((0.06 + (0.6 * dawn_28287)) + (0.42 * num(get(here3_28285, NM(468), SITE(35128))))); (t55895 + (0.2 * num(get(here3_28285, NM(171), SITE(35129))))); })); }); (t55898 * ({ double t55897 = (0.4 + (0.6 * num(get(L2_28282, NM(231), SITE(35130))))); (t55897 + (0.2 * num(get(L2_28282, NM(299), SITE(35131))))); })); }); (t55899 - (num(f3321(0.0, sd_28288, n3_28273, i_28291)) * 0.5)); });
if ((a2_28294 < 0.04)) {
continue;
}
Value x_28295 = ({ const Value t55900 = K_28272; ({ const Value t55901[] = {X_28293, z_28274}; invoke(t55900, NM(268), SITE(35132), t55901, uint32_t(2)); }); }); Value j_28296 = ({ const Value t55902[] = {Value(Jround(((num(x_28295) - num(x02_28277)) / num(SP_28279)))), Value(0.0), Value((num(N8_28276) - 1.0))}; call(G.clamp_25, undefined, t55902, uint32_t(3)); }); double foot7_28297 = ({ Value t55907 = get(K_28272, NM(266), SITE(35133)); Jmin(num(t55907), num(({ const Value t55903 = K_28272; ({ const Value t55904[] = {Value((num(({ const Value t55905 = get(K_28272, NM(101), SITE(35134)); ({ const Value t55906[] = {X_28293}; invoke(t55905, NM(344), SITE(35135), t55906, uint32_t(1)); }); })) - 1.0)), z_28274}; invoke(t55903, NM(269), SITE(35136), t55904, uint32_t(2)); }); }))); }); Value y_28298 = ({ const Value t55908[] = {Value(foot7_28297), element(Y_28280, j_28296), Value((0.15 + (0.4 * num(f3321(2.0, sd_28288, n3_28273, i_28291)))))}; call(G.mix_26, undefined, t55908, uint32_t(3)); }); double w_28299 = (50.0 + (100.0 * num(f3321(3.0, sd_28288, n3_28273, i_28291)))); double h4_28300 = (4.0 + (6.0 * num(f3321(4.0, sd_28288, n3_28273, i_28291))));
if ((less(x_28295, Value((num(get(get(K_28272, NM(212), SITE(35137)), NM(0), SITE(35138))) - w_28299)), 0) || less(x_28295, add(get(K_28272, NM(272), SITE(35139)), Value(w_28299)), 1))) {
continue;
}
for (Walk t55909(listed({Value(1.0), Value(0.7), Value(0.44)})); t55909.next();) { Value q2_28303 = t55909.now();
{
(void)({ const double t55910 = (Jmin(0.5, a2_28294) * 0.4); set(c2_28281, NM(163), Value(t55910), SITE(35140)); t55910; });
(void)({ const Value t55911 = c2_28281; invoke(t55911, NM(141), SITE(35141), nullptr, uint32_t(0)); });
(void)({ const Value t55912 = c2_28281; ({ const Value t55913[] = {Value((num(x_28295) - (w_28299 * num(q2_28303)))), y_28298}; invoke(t55912, NM(148), SITE(35142), t55913, uint32_t(2)); }); });
(void)({ const Value t55914 = c2_28281; ({ const Value t55915[] = {Value((num(x_28295) - ((w_28299 * 0.5) * num(q2_28303)))), Value((num(y_28298) - ((h4_28300 * num(q2_28303)) * 1.3))), add(x_28295, Value(((w_28299 * 0.1) * num(q2_28303)))), Value((num(y_28298) - (h4_28300 * num(q2_28303)))), add(x_28295, Value((w_28299 * num(q2_28303)))), add(y_28298, Value((h4_28300 * 0.15)))}; invoke(t55914, NM(340), SITE(35143), t55915, uint32_t(6)); }); });
(void)({ const Value t55916 = c2_28281; ({ const Value t55917[] = {add(x_28295, Value(((w_28299 * 0.4) * num(q2_28303)))), add(y_28298, Value(((h4_28300 * 0.7) * num(q2_28303)))), Value((num(x_28295) - ((w_28299 * 0.5) * num(q2_28303)))), add(y_28298, Value(((h4_28300 * 0.6) * num(q2_28303)))), Value((num(x_28295) - (w_28299 * num(q2_28303)))), y_28298}; invoke(t55916, NM(340), SITE(35144), t55917, uint32_t(6)); }); });
(void)({ const Value t55918 = c2_28281; invoke(t55918, NM(143), SITE(35145), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t55919 = c2_28281; invoke(t55919, NM(61), SITE(35146), nullptr, uint32_t(0)); });
return undefined;
}
// function 91305
Value w3322(const Call& c) { (void)c;     Value q2_28302 = c[0]; 
return ({ const Value t55921 = get(q2_28302, NM(1536), SITE(35147)); truthy(t55921) ? t55921 : Value(0.0); });
}
// function 92258
Value w3416(const Call& c) { (void)c;     Value q2_28967 = c[0]; 
return Value(equal(({ Value t57640; t57640 = ({ const Value t57641 = q2_28967; if (t57641.none()) goto L57639; get(t57641, NM(70), SITE(35971)); }); L57639: t57640; }), TX(2191)));
}
// function 97088
Value w3561(const Call& c) { (void)c;   const Value t_30103 = c.fn->held_()[0]; const Value o_30099 = c.fn->held_()[1]; const Value m3_30100 = c.fn->held_()[2]; const Value q2_30101 = c.fn->held_()[3]; const Value z_30102 = c.fn->held_()[4];  Value i_30104 = c[0]; 
return Value(({ double t60689 = ({ double t60687 = ({ double t60684 = ({ double t60681 = Jpow((1.0 - num(t_30103)), 3.0); (t60681 * num(element(o_30099, i_30104))); }); (t60684 + ({ double t60683 = ({ double t60682 = (3.0 * num(t_30103)); (t60682 * Jpow((1.0 - num(t_30103)), 2.0)); }); (t60683 * num(element(m3_30100, i_30104))); })); }); (t60687 + ({ double t60686 = ({ double t60685 = ((3.0 * num(t_30103)) * num(t_30103)); (t60685 * (1.0 - num(t_30103))); }); (t60686 * num(element(q2_30101, i_30104))); })); }); (t60689 + ({ double t60688 = Jpow(num(t_30103), 3.0); (t60688 * num(element(z_30102, i_30104))); })); }));
}
// sh3 97719
Value f3609(Value c2_30454, double k_30455) { 
return listed({Value((num(element(c2_30454, 0.0)) * k_30455)), Value((num(element(c2_30454, 1.0)) * k_30455)), Value((num(element(c2_30454, 2.0)) * k_30455))});
}
// topAt2 101805
Value f3769(double x_31619, Value l_31593) { Globals& G = *now_; 
Value y_31620 = Value(0.0); Value s2_31621 = null;
for (Walk t63139(l_31593); t63139.next();) { Value q2_31622 = t63139.now();
{
if (((x_31619 < (num(get(q2_31622, NM(304), SITE(38869))) - 0.05)) || less(Value(x_31619), add(get(q2_31622, NM(610), SITE(38870)), Value(0.05)), 1))) {
continue;
}
Value a2_31623 = ({ const Value t63140[] = {get(q2_31622, NM(584), SITE(38871)), Value(0.0)}; call(G.span5_3213, undefined, t63140, uint32_t(2)); }); Value t_31624 = (truthy(({ const Value t63142 = ({ const Value t63141 = get(q2_31622, NM(217), SITE(38875)); !truthy(t63141) ? t63141 : Value(less(Value(x_31619), get(get(q2_31622, NM(217), SITE(38876)), NM(304), SITE(38877)), 1)); }); !truthy(t63142) ? t63142 : Value(less(Value(x_31619), get(get(q2_31622, NM(217), SITE(38878)), NM(610), SITE(38879)), 0)); })) ? get(get(q2_31622, NM(217), SITE(38872)), NM(612), SITE(38873)) : get(q2_31622, NM(612), SITE(38874)));
(void)({ a2_31623; undefined; });
if (less(t_31624, y_31620, 1)) {
{
(void)(y_31620 = t_31624);
(void)(s2_31621 = q2_31622);
}
}
}
}
return listed({y_31620, s2_31621});
}
// function 101991
Value w3785(const Call& c) { (void)c;   const Value l_31690 = c.fn->held_()[0];  Value a2_31706 = c[0]; Value b_31707 = c[1]; 
return Value(({ double t63319 = ({ Value t63317 = get(element(l_31690, b_31707), NM(30), SITE(39094)); (num(t63317) * num(get(element(l_31690, b_31707), NM(167), SITE(39095)))); }); (t63319 - ({ Value t63318 = get(element(l_31690, a2_31706), NM(30), SITE(39096)); (num(t63318) * num(get(element(l_31690, a2_31706), NM(167), SITE(39097)))); })); }));
}
// function 102248
Value w3809(const Call& c) { (void)c;     Value y_31824 = c[0]; Value i_31825 = c[1]; Value l_31826 = c[2]; 
return Value((!truthy(i_31825) || ((num(y_31824) - num(element(l_31826, (num(i_31825) - 1.0)))) > 0.12)));
}
// picture3 103949
Value f4013(Value sc_33014) { Globals& G = *now_; 
if (!truthy(get(get(sc_33014, NM(103), SITE(40707)), NM(1727), SITE(40708)))) {
{
(void)({ Value t65490 = get(sc_33014, NM(103), SITE(40711)); ({ const Value t65489 = ({ const Value t65487 = get(sc_33014, NM(286), SITE(40709)); ({ const Value t65488[] = {Value(G.W3_3322), Value(G.H4_3323)}; invoke(t65487, NM(1302), SITE(40710), t65488, uint32_t(2)); }); }); set(t65490, NM(1727), t65489, SITE(40712)); t65489; }); });
(void)f4005(sc_33014);
}
}
return get(get(sc_33014, NM(103), SITE(40713)), NM(1727), SITE(40714));
}
// function 106587
Value w4140(const Call& c) { (void)c;   const Value K_33723 = c.fn->held_()[0]; const Value k_33749 = c.fn->held_()[1];  Value X_33751 = c[0]; 
return Value(((num(add(X_33751, Value((num(get(K_33723, NM(11), SITE(41276))) / 2.0)))) * 100.0) * num(k_33749)));
}
// function 107118
Value w4253(const Call& c) { Globals& G = *now_; (void)c;   const Value l_34323 = c.fn->held_()[0]; const double X_34320 = num(c.fn->held_()[1]); const Value w0_34321 = c.fn->held_()[2]; const Value p_34318 = c.fn->held_()[3]; const Value w1_34322 = c.fn->held_()[4];  const Value t67551 = listOf(c[0]); Value z_34342 = element(t67551, 0.0); Value t_34343 = element(t67551, 1.0); Value i_34344 = c[1]; 
Value u_34345 = element(l_34323, Jmax(0.0, (num(i_34344) - 1.0))); Value v_34346 = element(l_34323, ({ double t67552 = (num(lengthOf(l_34323, SITE(41863))) - 1.0); Jmin(t67552, num(add(i_34344, Value(1.0)))); })); double k_34347 = ({ double t67555 = ({ Value t67553 = element(v_34346, 1.0); (num(t67553) - num(element(u_34345, 1.0))); }); (t67555 / Jmax(0.1, ({ Value t67554 = element(v_34346, 0.0); (num(t67554) - num(element(u_34345, 0.0))); }))); }); Value o_34348 = listed({listed({listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41864)), z_34342}), ({ const Value t67556[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm_3407, undefined, t67556, uint32_t(1)); })})});
{ double e_34349 = 0.0;
for (; (e_34349 <= 6.0); (e_34349 = (e_34349 + 1.0))) {
{
double A3_34350 = (((e_34349 / 6.0) * M_PI) / 2.0);
(void)({ const Value t67558 = o_34348; ({ const Value t67559[] = {listed({listed({Value(({ double t67561 = ({ Value t67560 = add(Value(X_34320), w1_34322); (num(t67560) - num(get(p_34318, NM(108), SITE(41865)))); }); (t67561 + (num(get(p_34318, NM(108), SITE(41866))) * std::cos(A3_34350))); })), Value(({ double t67563 = ({ double t67562 = (num(t_34343) - 1.0); (t67562 - num(get(p_34318, NM(108), SITE(41867)))); }); (t67563 + (num(get(p_34318, NM(108), SITE(41868))) * std::sin(A3_34350))); })), z_34342}), ({ const Value t67564[] = {listed({Value(std::cos(A3_34350)), Value(std::sin(A3_34350)), Value(((-k_34347) * std::sin(A3_34350)))})}; call(G.norm_3407, undefined, t67564, uint32_t(1)); })})}; invoke(t67558, NM(5), SITE(41869), t67559, uint32_t(1)); }); });
}
} }
(void)({ const Value t67565 = o_34348; ({ const Value t67566[] = {listed({listed({Value((X_34320 + ((num(w1_34322) - num(get(p_34318, NM(108), SITE(41870)))) * 0.5))), Value((num(t_34343) - 0.25)), z_34342}), ({ const Value t67567[] = {listed({Value(0.05), Value(1.0), Value((-k_34347))})}; call(G.norm_3407, undefined, t67567, uint32_t(1)); })}), listed({listed({Value(X_34320), t_34343, z_34342}), ({ const Value t67568[] = {listed({Value(0.0), Value(1.0), Value((-k_34347))})}; call(G.norm_3407, undefined, t67568, uint32_t(1)); })})}; invoke(t67565, NM(5), SITE(41871), t67566, uint32_t(2)); }); });
{ double e_34351 = (num(lengthOf(o_34348, SITE(41872))) - 2.0);
for (; (e_34351 >= 0.0); (e_34351 = (e_34351 - 1.0))) {
(void)({ const Value t67570 = o_34348; ({ const Value t67571[] = {listed({listed({Value(((2.0 * X_34320) - num(element(element(element(o_34348, e_34351), 0.0), 0.0)))), element(element(element(o_34348, e_34351), 0.0), 1.0), z_34342}), listed({Value((-num(element(element(element(o_34348, e_34351), 1.0), 0.0)))), element(element(element(o_34348, e_34351), 1.0), 1.0), element(element(element(o_34348, e_34351), 1.0), 2.0)})})}; invoke(t67570, NM(5), SITE(41873), t67571, uint32_t(1)); }); });
} }
return o_34348;
}
// free 107306
Value w4295(const Call& c) { (void)c;   const Value gl_33816 = c.fn->held_()[0]; const Value tex2_33868 = c.fn->held_()[1];   
(void)({ const Value t67657 = gl_33816; ({ const Value t67658[] = {tex2_33868}; invoke(t67657, NM(908), SITE(41913), t67658, uint32_t(1)); }); });
return undefined;
}
// function 110334
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34842 = c.fn->held_()[0]; const double w_34845 = num(c.fn->held_()[1]); const double y02_34843 = num(c.fn->held_()[2]); const double y12_34844 = num(c.fn->held_()[3]);   
(void)({ const Value t68434 = P14_34842; ({ const Value t68435[] = {({ const Value t68436[] = {Value((-w_34845)), Value(y02_34843), Value(w_34845), Value(y12_34844)}; call(G.bx_3413, undefined, t68436, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t68434, NM(166), SITE(42260), t68435, uint32_t(2)); }); });
{ double x_34846 = 0.0;
for (; (x_34846 < (w_34845 + 30.0)); (void)(x_34846 = (x_34846 + 28.0))) {
(void)({ const Value t68438 = P14_34842; ({ const Value t68439[] = {({ const Value t68440[] = {listed({Value(x_34846), Value(y02_34843)}), listed({Value((x_34846 + 14.0)), Value(y02_34843)}), listed({Value((x_34846 + 28.0)), Value(y12_34844)}), listed({Value((x_34846 + 14.0)), Value(y12_34844)})}; call(G.pp_3412, undefined, t68440, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t68438, NM(76), SITE(42261), t68439, uint32_t(2)); }); });
} }
return undefined;
}
// line6 112352
Value f4366(Value p_34937, Value shut3_34938) { Globals& G = *now_; 
Value n3_34939 = lengthOf(p_34937, SITE(42392));

Value o_34943 = glue({TX(1625), ({ const Value t68805[] = {get(element(p_34937, 0.0), NM(0), SITE(42393))}; call(G.n2_3540, undefined, t68805, uint32_t(1)); }), TX(25), ({ const Value t68806[] = {get(element(p_34937, 0.0), NM(33), SITE(42394))}; call(G.n2_3540, undefined, t68806, uint32_t(1)); })});
{ double i_34956 = 0.0;
for (; ({ double t68808 = i_34956; less(Value(t68808), (truthy(shut3_34938) ? n3_34939 : Value((num(n3_34939) - 1.0))), 0); }); (i_34956 = (i_34956 + 1.0))) {
{
Value a2_34957 = f4367(i_34956, shut3_34938, p_34937, n3_34939); Value b_34958 = f4367((i_34956 + 1.0), shut3_34938, p_34937, n3_34939); double l_34959 = (f4368(a2_34957, b_34958) / 3.0); Value g_34960 = f4369(i_34956, undefined, shut3_34938, p_34937, n3_34939); Value h4_34961 = f4369((i_34956 + 1.0), undefined, shut3_34938, p_34937, n3_34939);
(void)(o_34943 = ({ Value t68829 = o_34943; add(t68829, ((!truthy(g_34960) && !truthy(h4_34961)) ? glue({TX(2426), ({ const Value t68809[] = {get(b_34958, NM(0), SITE(42395))}; call(G.n2_3540, undefined, t68809, uint32_t(1)); }), TX(25), ({ const Value t68810[] = {get(b_34958, NM(33), SITE(42396))}; call(G.n2_3540, undefined, t68810, uint32_t(1)); })}) : glue({TX(2442), ({ const Value t68811[] = {(truthy(g_34960) ? ({ Value t68812 = get(a2_34957, NM(0), SITE(42397)); add(t68812, Value((num(element(g_34960, 0.0)) * l_34959))); }) : ({ Value t68814 = get(a2_34957, NM(0), SITE(42398)); add(t68814, Value((({ Value t68813 = get(b_34958, NM(0), SITE(42399)); (num(t68813) - num(get(a2_34957, NM(0), SITE(42400)))); }) / 3.0))); }))}; call(G.n2_3540, undefined, t68811, uint32_t(1)); }), TX(25), ({ const Value t68815[] = {(truthy(g_34960) ? ({ Value t68816 = get(a2_34957, NM(33), SITE(42401)); add(t68816, Value((num(element(g_34960, 1.0)) * l_34959))); }) : ({ Value t68818 = get(a2_34957, NM(33), SITE(42402)); add(t68818, Value((({ Value t68817 = get(b_34958, NM(33), SITE(42403)); (num(t68817) - num(get(a2_34957, NM(33), SITE(42404)))); }) / 3.0))); }))}; call(G.n2_3540, undefined, t68815, uint32_t(1)); }), TX(190), ({ const Value t68819[] = {Value((truthy(h4_34961) ? ({ Value t68820 = get(b_34958, NM(0), SITE(42405)); (num(t68820) - (num(element(h4_34961, 0.0)) * l_34959)); }) : ({ Value t68822 = get(b_34958, NM(0), SITE(42406)); (num(t68822) - (({ Value t68821 = get(b_34958, NM(0), SITE(42407)); (num(t68821) - num(get(a2_34957, NM(0), SITE(42408)))); }) / 3.0)); })))}; call(G.n2_3540, undefined, t68819, uint32_t(1)); }), TX(25), ({ const Value t68823[] = {Value((truthy(h4_34961) ? ({ Value t68824 = get(b_34958, NM(33), SITE(42409)); (num(t68824) - (num(element(h4_34961, 1.0)) * l_34959)); }) : ({ Value t68826 = get(b_34958, NM(33), SITE(42410)); (num(t68826) - (({ Value t68825 = get(b_34958, NM(33), SITE(42411)); (num(t68825) - num(get(a2_34957, NM(33), SITE(42412)))); }) / 3.0)); })))}; call(G.n2_3540, undefined, t68823, uint32_t(1)); }), TX(190), ({ const Value t68827[] = {get(b_34958, NM(0), SITE(42413))}; call(G.n2_3540, undefined, t68827, uint32_t(1)); }), TX(25), ({ const Value t68828[] = {get(b_34958, NM(33), SITE(42414))}; call(G.n2_3540, undefined, t68828, uint32_t(1)); })}))); }));
}
} }
return ({ Value t68830 = o_34943; add(t68830, (truthy(shut3_34938) ? TX(2427) : TX(26))); });
}
// arm2 131675
Value f4438(Value c2_35393, Value a2_35394, double i_35395, double shx_35396, Value shy_35397, Value tint4_35398) { Globals& G = *now_; 
Value cloth4_35399 = (({ Value t69456 = tint4_35398; equal(t69456, get(get(a2_35394, NM(70), SITE(42762)), NM(204), SITE(42763))); }) ? get(get(a2_35394, NM(70), SITE(42758)), NM(143), SITE(42759)) : get(get(a2_35394, NM(70), SITE(42760)), NM(312), SITE(42761)));
(void)(tint4_35398 = get(get(a2_35394, NM(70), SITE(42764)), NM(204), SITE(42765)));
Value s2_35400 = get(a2_35394, NM(64), SITE(42766)); double r_35401 = (truthy(i_35395) ? 1.0 : (-1.0)); double h4_35402 = (9.0 + (i_35395 * 2.0)); double side7_35403 = std::fabs(G.Fs_4033); Value dx_35404 = element(s2_35400, h4_35402); Value dy_35405 = element(s2_35400, (h4_35402 + 1.0));
(void)({ double t69457 = (num(shy_35397) - 0.02); Value t69458 = add(Value(shx_35396), dx_35404); Value t69459 = add(Value((num(shy_35397) - 0.02)), dy_35405); double t69460 = G.UA_3999; f4436(Value(shx_35396), Value(t69457), t69458, t69459, Value(t69460), Value(G.FA_4000), Value((-1.0))); });
double wide4_35406 = (less(element(s2_35400, 13.0), Value(1.0), 1) ? (num(element(s2_35400, 13.0)) - 1.0) : 0.0); double close3_35407 = (less(element(s2_35400, 13.0), Value(0.0), 0) ? (-num(element(s2_35400, 13.0))) : 0.0); double o_35408 = (r_35401 * num(({ const Value t69461[] = {Value(0.16), Value(0.2), Value(side7_35403)}; call(G.mix13_3984, undefined, t69461, uint32_t(3)); }))); double q2_35409 = (r_35401 * num((truthy(wide4_35406) ? ({ const Value t69462[] = {Value(0.25), Value(0.46), Value(wide4_35406)}; call(G.mix13_3984, undefined, t69462, uint32_t(3)); }) : Value((truthy(close3_35407) ? ((close3_35407 / 2.0) + 0.02) : (less(dy_35405, Value(0.4), 1) ? 0.34 : (less(dy_35405, Value(0.05), 1) ? 0.13 : (less(dx_35404, Value(0.0), 0) ? 0.15 : ((less(dx_35404, Value(0.12), 1) && less(dy_35405, Value((-0.33)), 1)) ? 0.14 : (less(dx_35404, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_35410 = (r_35401 * (truthy(wide4_35406) ? 0.28 : ((less(dx_35404, Value(0.0), 0) && less(dy_35405, Value((-0.5)), 1)) ? 0.42 : ((less(dy_35405, Value(0.05), 1) && less(dy_35405, Value(0.4), 2)) ? 0.4 : (less(dy_35405, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t69469 = ({ const Value t69463[] = {Value(shx_35396), Value(o_35408)}; call(G.fx_4034, undefined, t69463, uint32_t(2)); }); Value t69470 = ({ const Value t69464[] = {Value((num(shy_35397) - 0.03))}; call(G.fy_4035, undefined, t69464, uint32_t(1)); }); Value t69471 = ({ const Value t69465[] = {element(G.J3_4028, 0.0), Value(e_35410)}; call(G.fx_4034, undefined, t69465, uint32_t(2)); }); Value t69472 = ({ const Value t69466[] = {element(G.J3_4028, 1.0)}; call(G.fy_4035, undefined, t69466, uint32_t(1)); }); Value t69473 = ({ const Value t69467[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69467, uint32_t(2)); }); Value t69474 = ({ const Value t69468[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69468, uint32_t(1)); }); f4437(c2_35393, 0.078, t69469, t69470, t69471, t69472, t69473, t69474, tint4_35398, cloth4_35399); });
if ((i_35395 == 1.0)) {
{
(void)({ const Value t69476 = ({ const Value t69475[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69475, uint32_t(2)); }); set(a2_35394, NM(1774), t69476, SITE(42767)); t69476; });
(void)({ const Value t69478 = ({ const Value t69477[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69477, uint32_t(1)); }); set(a2_35394, NM(581), t69478, SITE(42768)); t69478; });
}
} else {
{
(void)({ const Value t69480 = ({ const Value t69479[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69479, uint32_t(2)); }); set(a2_35394, NM(1122), t69480, SITE(42769)); t69480; });
(void)({ const Value t69482 = ({ const Value t69481[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69481, uint32_t(1)); }); set(a2_35394, NM(1123), t69482, SITE(42770)); t69482; });
}
}
if (less(G.Fk_4031, Value(14.0), 3)) {
{
(void)({ const Value t69483 = get(get(a2_35394, NM(70), SITE(42771)), NM(115), SITE(42772)); set(c2_35393, NM(49), t69483, SITE(42773)); t69483; });
(void)({ const Value t69484 = tint4_35398; set(c2_35393, NM(140), t69484, SITE(42774)); t69484; });
(void)({ const double t69485 = 0.8; set(c2_35393, NM(144), Value(t69485), SITE(42775)); t69485; });
(void)({ const Value t69486 = c2_35393; invoke(t69486, NM(141), SITE(42776), nullptr, uint32_t(0)); });
(void)({ const Value t69487 = c2_35393; ({ const Value t69488[] = {({ const Value t69489[] = {element(G.J3_4028, 2.0), Value(q2_35409)}; call(G.fx_4034, undefined, t69489, uint32_t(2)); }), ({ const Value t69490[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69490, uint32_t(1)); }), Value((0.042 * num(G.Fk_4031))), Value(0.0), Value(G.TAU61_3977)}; invoke(t69487, NM(158), SITE(42777), t69488, uint32_t(5)); }); });
(void)({ const Value t69491 = c2_35393; invoke(t69491, NM(143), SITE(42778), nullptr, uint32_t(0)); });
(void)({ const Value t69492 = c2_35393; invoke(t69492, NM(145), SITE(42779), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 143921
Value w4654(const Call& c) { (void)c;     Value y_36357 = c[0]; 
return get(y_36357, NM(619), SITE(44534));
}
// prize 144062
Value f4661(Value s2_36382, Value v_36383, Value what_36384, Value bonus_36385) { Globals& G = *now_; if (missing(what_36384)) what_36384 = TX(2815); if (missing(bonus_36385)) bonus_36385 = Value(true); 
(void)(v_36383 = Value(Jround(({ double t71670 = ({ Value t71665 = v_36383; (num(t71665) * num((truthy(bonus_36385) ? ({ Value t71664 = G.LEVELPAY_4373; element(t71664, get(s2_36382, NM(401), SITE(44578))); }) : Value(1.0)))); }); (t71670 * (truthy(({ const bool t71669 = equal(what_36384, TX(2815)); !t71669 ? Value(t71669) : ({ Value t71667; t71667 = ({ const Value t71668 = get(s2_36382, NM(1934), SITE(44579)); if (t71668.none()) goto L71666; get(t71668, NM(1845), SITE(44580)); }); L71666: t71667; }); })) ? G.CLUTCHPAY_4376 : 1.0)); }))));
if (truthy(({ const Value t71674 = ({ Value t71672; t71672 = ({ const Value t71673 = get(s2_36382, NM(1934), SITE(44581)); if (t71673.none()) goto L71671; get(t71673, NM(14), SITE(44582)); }); L71671: t71672; }); !truthy(t71674) ? t71674 : Value(equal(what_36384, TX(2815))); }))) {
(void)(v_36383 = Value(Jround(({ Value t71675 = v_36383; (num(t71675) * num(get(get(s2_36382, NM(1934), SITE(44583)), NM(14), SITE(44584)))); }))));
}
(void)f4660(s2_36382, v_36383, what_36384);
if (truthy(({ const Value t71679 = ({ const Value t71676 = get(s2_36382, NM(1887), SITE(44585)); !truthy(t71676) ? t71676 : Value(less(v_36383, Value(0.0), 1)); }); !truthy(t71679) ? t71679 : ({ const Value t71677 = listed({TX(2815), TX(2816)}); ({ const Value t71678[] = {what_36384}; invoke(t71677, NM(249), SITE(44586), t71678, uint32_t(1)); }); }); }))) {
{
double q2_36386 = ({ Value t71680 = get(get(s2_36382, NM(1887), SITE(44587)), NM(37), SITE(44588)); Jmin(num(t71680), Jround((num(v_36383) * 0.3))); });
(void)({ const Value t71681 = get(s2_36382, NM(1887), SITE(44589)); const Value t71683 = get(t71681, NM(37), SITE(44590)); const double t71684 = (num(t71683) - q2_36386); set(t71681, NM(37), Value(t71684), SITE(44591)); t71684; });
(void)f4660(s2_36382, Value((-q2_36386)), TX(2817));
if (less(get(get(s2_36382, NM(1887), SITE(44592)), NM(37), SITE(44593)), Value(0.0), 2)) {
{
(void)({ const Value t71685 = null; set(s2_36382, NM(1887), t71685, SITE(44594)); t71685; });
(void)({ const Value t71686[] = {s2_36382, TX(2818)}; call(G.note_4400, undefined, t71686, uint32_t(2)); });
}
}
}
}
return v_36383;
}
// function 145799
Value w4766(const Call& c) { (void)c;     Value x_36771 = c[0]; 
return get(x_36771, NM(97), SITE(45816));
}
// function 147523
Value w4903(const Call& c) { (void)c;   const Value w_37280 = c.fn->held_()[0]; const Value k_37277 = c.fn->held_()[1]; const double top2_37285 = num(c.fn->held_()[2]); const Value X_37278 = c.fn->held_()[3]; const Value P14_37275 = c.fn->held_()[4];  Value p2_37302 = c[0]; 
double L2_37303 = (num(w_37280) / num(k_37277)); double up6_37304 = (top2_37285 / num(k_37277));
{ double a2_37305 = (Jmod((num(({ const Value t74954[] = {get(P14_37275, NM(110), SITE(47587))}; call(X_37278, undefined, t74954, uint32_t(1)); })) / num(k_37277)), 1.4) - 1.4);
for (; (a2_37305 < L2_37303); (void)(a2_37305 = (a2_37305 + 1.4))) {
{
(void)({ const Value t74955 = p2_37302; ({ const Value t74956[] = {Value(a2_37305), Value(0.0), Value(0.1), Value(up6_37304), TX(3562), Value(0.0)}; invoke(t74955, NM(108), SITE(47588), t74956, uint32_t(6)); }); });
if ((up6_37304 > 0.5)) {
(void)({ const Value t74957 = p2_37302; ({ const Value t74958[] = {listed({listed({Value((a2_37305 + 0.05)), Value(0.0)}), listed({Value((a2_37305 + 0.75)), Value(Jmin(up6_37304, 0.75))}), listed({Value((a2_37305 + 1.45)), Value(0.0)})}), TX(3563), Value(0.05)}; invoke(t74957, NM(168), SITE(47589), t74958, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t74959 = p2_37302; ({ const Value t74960[] = {Value(0.0), Value(0.0), Value(L2_37303), Value(0.1), TX(3564)}; invoke(t74959, NM(108), SITE(47590), t74960, uint32_t(5)); }); });
return undefined;
}
// function 147586
Value w4918(const Call& c) { (void)c;     Value p2_37331 = c[0]; 
(void)({ const Value t75003 = p2_37331; ({ const Value t75004[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3579)}; invoke(t75003, NM(108), SITE(47621), t75004, uint32_t(5)); }); });
for (Walk t75005(listed({Value(0.12), Value(1.1)})); t75005.next();) { Value a2_37332 = t75005.now();
(void)({ const Value t75006 = p2_37331; ({ const Value t75007[] = {listed({listed({a2_37332, Value(0.0)}), listed({a2_37332, Value((-0.16))}), listed({add(a2_37332, Value(0.001)), Value(0.0)})}), TX(1618), Value(0.02)}; invoke(t75006, NM(168), SITE(47622), t75007, uint32_t(3)); }); });
}
return undefined;
}
// function 147590
Value w4919(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37333 = c[0]; 
return ({ const Value t75008[] = {p2_37333, ({ const Value t75009 = get(s2_37276, NM(212), SITE(47623)); truthy(t75009) ? t75009 : TX(3580); })}; call(G.box4_1381, undefined, t75008, uint32_t(2)); });
}
// function 147595
Value w4925(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37339 = c[0]; 
(void)({ const Value t75018 = p3_37339; ({ const Value t75019[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3586)}; invoke(t75018, NM(108), SITE(47627), t75019, uint32_t(5)); }); });
(void)({ const Value t75020 = p3_37339; ({ const Value t75021[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3587), Value(0.0)}; invoke(t75020, NM(108), SITE(47628), t75021, uint32_t(6)); }); });
(void)({ const Value t75022 = p3_37339; ({ const Value t75023[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(798), {G.INK9_4577, TX(3588)})}; invoke(t75022, NM(910), SITE(47629), t75023, uint32_t(5)); }); });
(void)({ const Value t75024 = p3_37339; ({ const Value t75025[] = {TX(3589), Value(0.0), Value((-0.54)), Value(0.1), TX(3569)}; invoke(t75024, NM(104), SITE(47630), t75025, uint32_t(5)); }); });
(void)({ const Value t75026 = p3_37339; ({ const Value t75027[] = {TX(3590), Value(0.0), Value((-0.62)), Value(0.055), TX(3569), TX(34), Value(500.0)}; invoke(t75026, NM(104), SITE(47631), t75027, uint32_t(7)); }); });
(void)({ const Value t75028 = p3_37339; ({ const Value t75029[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3548), Value(0.0)}; invoke(t75028, NM(584), SITE(47632), t75029, uint32_t(3)); }); });
return undefined;
}
// function 148190
Value w4978(const Call& c) { (void)c;   const Value u_37502 = c.fn->held_()[0];  Value p2_37504 = c[0]; 
(void)({ const Value t75390 = p2_37504; ({ const Value t75391[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t75392 = p2_37504; ({ const Value t75393[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1618)}), listed({Value(1.0), TX(1614)})}; invoke(t75392, NM(201), SITE(47891), t75393, uint32_t(6)); }); })}; invoke(t75390, NM(108), SITE(47892), t75391, uint32_t(5)); }); });
{ double n3_37505 = 0.0;
for (; (n3_37505 < 6.0); (n3_37505 = (n3_37505 + 1.0))) {
{
(void)({ const Value t75395 = p2_37504; ({ const Value t75396[] = {Value(((-0.27) + (n3_37505 * 0.105))), Value(0.1), Value(0.016), TX(1618), Value(0.0)}; invoke(t75395, NM(94), SITE(47893), t75396, uint32_t(5)); }); });
if (less(u_37502, Value(0.3), 0)) {
(void)({ const Value t75397 = p2_37504; ({ const Value t75398[] = {Value(((-0.31) + (n3_37505 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3522), Value(0.0)}; invoke(t75397, NM(108), SITE(47894), t75398, uint32_t(6)); }); });
}
}
} }
if (less(u_37502, Value(0.15), 1)) {
(void)({ const Value t75399 = p2_37504; ({ const Value t75400[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1611)}; invoke(t75399, NM(584), SITE(47895), t75400, uint32_t(2)); }); });
}
if (less(u_37502, Value(0.3), 1)) {
(void)({ const Value t75401 = p2_37504; ({ const Value t75402[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1643)}; invoke(t75401, NM(108), SITE(47896), t75402, uint32_t(5)); }); });
}
if (less(u_37502, Value(0.45), 1)) {
{ double n3_37506 = 0.0;
for (; (n3_37506 < 6.0); (n3_37506 = (n3_37506 + 1.0))) {
(void)({ const Value t75404 = p2_37504; ({ const Value t75405[] = {glue({TX(1625), Value(((-0.28) + (n3_37506 * 0.105))), TX(3660), Value(((-0.27) + (n3_37506 * 0.105))), TX(1629), Value(((-0.2) + (n3_37506 * 0.08))), TX(3661)}), Value(0.0), TX(3662), Value(0.03)}; invoke(t75404, NM(766), SITE(47897), t75405, uint32_t(4)); }); });
} }
}
if (less(u_37502, Value(0.6), 1)) {
(void)({ const Value t75406 = p2_37504; ({ const Value t75407[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3654), Value(1.0), Value(0.025)}; invoke(t75406, NM(108), SITE(47898), t75407, uint32_t(7)); }); });
}
if (less(u_37502, Value(0.72), 1)) {
{ double n3_37507 = 0.0;
for (; (n3_37507 < 6.0); (n3_37507 = (n3_37507 + 1.0))) {
(void)({ const Value t75409 = p2_37504; ({ const Value t75410[] = {Value(((-0.27) + (n3_37507 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3522), Value(0.0)}; invoke(t75409, NM(108), SITE(47899), t75410, uint32_t(6)); }); });
} }
}
if (less(u_37502, Value(0.85), 1)) {
{
(void)({ const Value t75411 = p2_37504; ({ const Value t75412[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1618)}; invoke(t75411, NM(94), SITE(47900), t75412, uint32_t(4)); }); });
(void)({ const Value t75413 = p2_37504; ({ const Value t75414[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1618)}; invoke(t75413, NM(94), SITE(47901), t75414, uint32_t(4)); }); });
(void)({ const Value t75415 = p2_37504; ({ const Value t75416[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1619), Value(0.014)}; invoke(t75415, NM(168), SITE(47902), t75416, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148529
Value w5000(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37592 = c.fn->held_()[0];  Value p2_37598 = c[0]; 
return ({ const Value t75557[] = {p2_37598, made(SHAPE(815), {Value(less(t_37592, Value(1.0), 1))})}; call(G.pan_1392, undefined, t75557, uint32_t(2)); });
}
// function 148542
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const double X_37602 = num(c.fn->held_()[0]); const double fl_37606 = num(c.fn->held_()[1]); const Value t_37608 = c.fn->held_()[2]; const Value y_37612 = c.fn->held_()[3]; const Value f3_37609 = c.fn->held_()[4]; const Value HITS_37607 = c.fn->held_()[5];  Value p_37613 = c[0]; 
Value old3_37614 = ({ const Value t75579[] = {Value((X_37602 + 0.1)), Value(fl_37606), ({ const Value t75580[] = {t_37608, Value(1.15), Value(1.75)}; call(G.S16_4620, undefined, t75580, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75579, uint32_t(3)); });
if (less(t_37608, Value(1.15), 0)) {
(void)({ const Value t75581 = p_37613; ({ const Value t75582[] = {old3_37614, y_37612, Value(function(w5004, "", 1, {}, 2)), Value((less(t_37608, Value(0.75), 1) ? ((-0.08) * num(f3_37609)) : ({ double t75587 = (0.03 * std::sin(((num(t_37608) - 0.16) * 60.0))); (t75587 * num(({ const Value t75583 = global(NM(39), SITE(48002)); ({ Arr* t75584 = array(1); spread(t75584, ({ const Value t75585 = HITS_37607; ({ const Value t75586[] = {Value(function(w5005, "", 1, {t_37608}, 2))}; invoke(t75585, NM(41), SITE(48003), t75586, uint32_t(1)); }); })); const Value t75584r = invoke(t75583, NM(260), SITE(48004), t75584->a, uint32_t(t75584->n)); keep(t75584); t75584r; }); }))); })))}; invoke(t75581, NM(410), SITE(48005), t75582, uint32_t(4)); }); });
} else {
(void)({ const Value t75588 = p_37613; ({ const Value t75589[] = {old3_37614, Value(0.02), Value(function(w5006, "", 1, {}, 2)), Value((-0.08))}; invoke(t75588, NM(410), SITE(48006), t75589, uint32_t(4)); }); });
}
if (less(t_37608, Value(1.7), 1)) {
(void)({ const Value t75590 = p_37613; ({ const Value t75591[] = {Value((X_37602 + 0.1)), y_37612, Value(function(w5007, "", 1, {}, 2))}; invoke(t75590, NM(410), SITE(48007), t75591, uint32_t(3)); }); });
}
return undefined;
}
// hang2 148894
Value f5032(Value id_37732, Value f3_37733, Value p_37683, Value X_37678, Value B12_37682, Value k_37677, Value P14_37675) { 
Value q3_37734 = f5031(id_37732, P14_37675);
if (truthy(q3_37734)) {
(void)({ const Value t75834 = p_37683; ({ const Value t75835[] = {({ const Value t75836[] = {get(q3_37734, NM(0), SITE(48136))}; call(X_37678, undefined, t75836, uint32_t(1)); }), Value((num(B12_37682) - (num(get(q3_37734, NM(33), SITE(48137))) * num(k_37677)))), f3_37733}; invoke(t75834, NM(6), SITE(48138), t75835, uint32_t(3)); }); });
}
return undefined;
}
// function 149754
Value w5100(const Call& c) { (void)c;   const Value R3_37960 = c.fn->held_()[0];  Value q2_37988 = c[0]; 
return Value((num(q2_37988) * (0.86 + (0.28 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))));
}
// function 149943
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38064 = c[0]; 
for (Walk t76827(listed({Value(0.04), Value(2.12)})); t76827.next();) { Value a2_38065 = t76827.now();
(void)({ const Value t76828 = p2_38064; ({ const Value t76829[] = {a2_38065, Value(0.0), Value(0.05), Value(2.05), ({ const Value t76830[] = {TX(1643)}; call(dim10_37963, undefined, t76830, uint32_t(1)); })}; invoke(t76828, NM(108), SITE(48635), t76829, uint32_t(5)); }); });
}
(void)({ const Value t76831 = p2_38064; ({ const Value t76832[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t76833[] = {TX(3907)}; call(dim10_37963, undefined, t76833, uint32_t(1)); })}; invoke(t76831, NM(584), SITE(48636), t76832, uint32_t(2)); }); });
{ double a2_38066 = (-0.1);
for (; (a2_38066 < 2.2); (void)(a2_38066 = (a2_38066 + 0.3))) {
(void)({ const Value t76835 = p2_38064; ({ const Value t76836[] = {listed({listed({Value(a2_38066), Value(1.98)}), listed({Value((a2_38066 + 0.3)), Value(1.98)}), listed({Value((a2_38066 + 0.15)), Value(1.84)})}), ({ const Value t76837[] = {TX(3907)}; call(dim10_37963, undefined, t76837, uint32_t(1)); }), G.INK12_4702, Value(0.008)}; invoke(t76835, NM(584), SITE(48637), t76836, uint32_t(4)); }); });
} }
(void)({ const Value t76838 = p2_38064; ({ const Value t76839[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t76840[] = {TX(3908)}; call(dim10_37963, undefined, t76840, uint32_t(1)); })}; invoke(t76838, NM(108), SITE(48638), t76839, uint32_t(5)); }); });
for (Walk t76841(listed({Value(0.45), Value(1.6)})); t76841.next();) { Value a2_38067 = t76841.now();
(void)({ const Value t76842 = p2_38064; ({ const Value t76843[] = {listed({listed({a2_38067, Value(0.0)}), listed({a2_38067, Value(0.72)})}), ({ const Value t76844[] = {TX(1618)}; call(dim10_37963, undefined, t76844, uint32_t(1)); }), Value(0.03)}; invoke(t76842, NM(168), SITE(48639), t76843, uint32_t(3)); }); });
}
(void)({ const Value t76845 = p2_38064; ({ const Value t76846[] = {Value(1.2), Value(0.77), Value(function(w5129, "", 1, {}, 2))}; invoke(t76845, NM(410), SITE(48640), t76846, uint32_t(3)); }); });
(void)({ const Value t76847 = p2_38064; ({ const Value t76848[] = {Value(0.8), Value(0.77), Value(function(w5130, "", 1, {}, 2))}; invoke(t76847, NM(410), SITE(48641), t76848, uint32_t(3)); }); });
(void)({ const Value t76849 = p2_38064; ({ const Value t76850[] = {Value(1.75), Value(0.31), Value(function(w5131, "", 1, {dim10_37963}, 2))}; invoke(t76849, NM(410), SITE(48642), t76850, uint32_t(3)); }); });
return undefined;
}
// shedTruck 151737
Value w5233(const Call& c) { Globals& G = *now_; (void)c;     const Value t77784 = c[0]; needObject(t77784); Value P14_38357 = get(t77784, NM(614), SITE(49141)); 
Value X_38358 = add(get(P14_38357, NM(110), SITE(49142)), Value(0.1)); Value r_38359 = ({ const Value t77785[] = {TX(2620), add(X_38358, Value(1.3))}; construct(G.Way2_4614, t77785, uint32_t(2)); }); Value y_38360 = ({ const Value t77786[] = {TX(2726), Value((num(X_38358) - 2.3))}; construct(G.Way2_4614, t77786, uint32_t(2)); });
(void)({ const Value t77797 = ({ const Value t77795 = ({ const Value t77793 = ({ const Value t77791 = ({ const Value t77789 = ({ const Value t77787 = r_38359; ({ const Value t77788[] = {Value((-1.0))}; invoke(t77787, NM(625), SITE(49143), t77788, uint32_t(1)); }); }); ({ const Value t77790[] = {TX(752), Value(3.0)}; invoke(t77789, NM(902), SITE(49144), t77790, uint32_t(2)); }); }); ({ const Value t77792[] = {TX(3679), Value(1.3), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77791, NM(902), SITE(49145), t77792, uint32_t(3)); }); }); ({ const Value t77794[] = {TX(909), Value(9.0)}; invoke(t77793, NM(902), SITE(49146), t77794, uint32_t(2)); }); }); ({ const Value t77796[] = {TX(782), Value(40.0)}; invoke(t77795, NM(902), SITE(49147), t77796, uint32_t(2)); }); }); invoke(t77797, NM(65), SITE(49148), nullptr, uint32_t(0)); });
(void)({ const Value t77808 = ({ const Value t77806 = ({ const Value t77804 = ({ const Value t77802 = ({ const Value t77800 = ({ const Value t77798 = y_38360; ({ const Value t77799[] = {Value((num(X_38358) - 1.42)), Value(0.9)}; invoke(t77798, NM(898), SITE(49149), t77799, uint32_t(2)); }); }); ({ const Value t77801[] = {Value(1.0)}; invoke(t77800, NM(625), SITE(49150), t77801, uint32_t(1)); }); }); ({ const Value t77803[] = {TX(51), Value(4.0)}; invoke(t77802, NM(902), SITE(49151), t77803, uint32_t(2)); }); }); ({ const Value t77805[] = {TX(780), Value(1.2), made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t77804, NM(902), SITE(49152), t77805, uint32_t(3)); }); }); ({ const Value t77807[] = {TX(4109), Value(40.0)}; invoke(t77806, NM(902), SITE(49153), t77807, uint32_t(2)); }); }); invoke(t77808, NM(65), SITE(49154), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5234, "view", 1, {X_38358}, 2)), listed({listed({Value(0.3), TX(2620), TX(4115)}), listed({Value(7.7), TX(2620), TX(4116)}), listed({Value(12.2), TX(2620), TX(4117)})}), listed({listed({Value(3.02), TX(616), Value(5.0)}), listed({Value(11.73), TX(1006), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(440), Value(0.0), Value(0.1)})}), Value(function(w5235, "at", 1, {r_38359, y_38360, X_38358}, 0))});
}
// shedBlown 151775
Value w5249(const Call& c) { Globals& G = *now_; (void)c;     const Value t77906 = c[0]; needObject(t77906); Value P14_38385 = get(t77906, NM(614), SITE(49191)); 
Value X_38386 = add(get(P14_38385, NM(110), SITE(49192)), Value(0.05)); Value r_38387 = ({ const Value t77907[] = {TX(2620), add(X_38386, Value(1.15))}; construct(G.Way2_4614, t77907, uint32_t(2)); }); Value y_38388 = ({ const Value t77908[] = {TX(2726), Value((num(X_38386) - 2.3))}; construct(G.Way2_4614, t77908, uint32_t(2)); });
(void)({ const Value t77919 = ({ const Value t77917 = ({ const Value t77915 = ({ const Value t77913 = ({ const Value t77911 = ({ const Value t77909 = r_38387; ({ const Value t77910[] = {Value((-1.0))}; invoke(t77909, NM(625), SITE(49193), t77910, uint32_t(1)); }); }); ({ const Value t77912[] = {TX(752), Value(3.0)}; invoke(t77911, NM(902), SITE(49194), t77912, uint32_t(2)); }); }); ({ const Value t77914[] = {TX(3679), Value(1.3), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77913, NM(902), SITE(49195), t77914, uint32_t(3)); }); }); ({ const Value t77916[] = {TX(909), Value(9.0)}; invoke(t77915, NM(902), SITE(49196), t77916, uint32_t(2)); }); }); ({ const Value t77918[] = {TX(782), Value(40.0)}; invoke(t77917, NM(902), SITE(49197), t77918, uint32_t(2)); }); }); invoke(t77919, NM(65), SITE(49198), nullptr, uint32_t(0)); });
(void)({ const Value t77930 = ({ const Value t77928 = ({ const Value t77926 = ({ const Value t77924 = ({ const Value t77922 = ({ const Value t77920 = y_38388; ({ const Value t77921[] = {Value((num(X_38386) - 1.2)), Value(0.9)}; invoke(t77920, NM(898), SITE(49199), t77921, uint32_t(2)); }); }); ({ const Value t77923[] = {Value(1.0)}; invoke(t77922, NM(625), SITE(49200), t77923, uint32_t(1)); }); }); ({ const Value t77925[] = {TX(51), Value(4.0)}; invoke(t77924, NM(902), SITE(49201), t77925, uint32_t(2)); }); }); ({ const Value t77927[] = {TX(778), Value(1.4)}; invoke(t77926, NM(902), SITE(49202), t77927, uint32_t(2)); }); }); ({ const Value t77929[] = {TX(4109), Value(40.0)}; invoke(t77928, NM(902), SITE(49203), t77929, uint32_t(2)); }); }); invoke(t77930, NM(65), SITE(49204), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5250, "view", 1, {X_38386}, 2)), listed({listed({Value(0.3), TX(2620), TX(4115)}), listed({Value(7.7), TX(2620), TX(4112)})}), listed({listed({Value(3.02), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5251, "at", 1, {r_38387, y_38388, X_38386}, 0))});
}
// view 152241
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const double c1_38789 = num(c.fn->held_()[0]); const double c22_38790 = num(c.fn->held_()[1]); const Value v_38785 = c.fn->held_()[2]; const Value m3_38787 = c.fn->held_()[3]; const Value G15_38784 = c.fn->held_()[4]; const Value P14_38783 = c.fn->held_()[5];  Value t_38794 = c[0]; 
return (truthy(({ const Value t78613[] = {t_38794, Value(c1_38789), Value(c22_38790)}; call(G.on6_4774, undefined, t78613, uint32_t(3)); })) ? (truthy(v_38785) ? listed({add(element(m3_38787, 0.0), Value(0.05)), element(m3_38787, 1.0), Value(5.2)}) : listed({add(get(G15_38784, NM(110), SITE(49694)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_38783, NM(110), SITE(49695)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// setRival 160686
Value f5665() { Globals& G = *now_; 
Value b_39945 = ({ const Value t80837[] = {get(G.S36_5175, NM(92), SITE(51380))}; call(G.best_5199, undefined, t80837, uint32_t(1)); }); Value c2_39946 = ({ Value t80838 = G.cars5_5153; element(t80838, get(G.S36_5175, NM(92), SITE(51381))); }); Value tr_39947 = ({ const Value t80839[] = {get(G.S36_5175, NM(92), SITE(51382))}; call(G.track2_5178, undefined, t80839, uint32_t(1)); }); Value mine5_39948 = ({ const Value t80841 = ({ const bool t80840 = equal(get(G.S36_5175, NM(1718), SITE(51383)), TX(4388)); !t80840 ? Value(t80840) : b_39945; }); !truthy(t80841) ? t80841 : get(G.venue_5349, NM(326), SITE(51384)); });
(void)({ const Value t80842 = null; set(G.S36_5175, NM(2237), t80842, SITE(51385)); t80842; });
if ((!equal(get(G.S36_5175, NM(1000), SITE(51386)), TX(15)) || equal(get(G.S36_5175, NM(1718), SITE(51387)), TX(3020)))) {
{
(void)({ const Value t80843 = G.host3_5156; ({ const Value t80844[] = {TX(2646), made(SHAPE(1003), {Value((-1.0))})}; invoke(t80843, NM(2207), SITE(51388), t80844, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5175, NM(2191), SITE(51389)))) {
{
Value r_39954 = ({ Value t80847 = G.S36_5175; ({ const Value t80846 = ({ const Value t80845 = G.runs3_5354; invoke(t80845, NM(1718), SITE(51390), nullptr, uint32_t(0)); }); set(t80847, NM(2237), t80846, SITE(51391)); t80846; }); });
if (truthy(r_39954)) {
(void)({ const Value t80849 = ({ const Value t80848[] = {get(r_39954, NM(92), SITE(51392))}; call(G.shape10_4083, undefined, t80848, uint32_t(1)); }); set(r_39954, NM(9), t80849, SITE(51393)); t80849; });
}
(void)({ const Value t80850 = G.host3_5156; ({ const Value t80851[] = {TX(2646), (truthy(r_39954) ? get(r_39954, NM(2207), SITE(51394)) : made(SHAPE(1003), {Value((-1.0))}))}; invoke(t80850, NM(2207), SITE(51395), t80851, uint32_t(2)); }); });
return undefined;
}
}
Value g_39949 = (truthy(mine5_39948) ? f4485(get(b_39945, NM(962), SITE(51396)), MISSING) : ({ const Value t80852 = G.venue_5349; ({ const Value t80853[] = {({ const Value t80854[] = {f4485(get(c2_39946, NM(962), SITE(51397)), MISSING), ({ Value t80855 = G.SKILL_5202; element(t80855, get(G.S36_5175, NM(2238), SITE(51398))); })}; call(G.paced_5203, undefined, t80854, uint32_t(2)); }), get(G.S36_5175, NM(92), SITE(51399))}; invoke(t80852, NM(503), SITE(51400), t80853, uint32_t(2)); }); })); Value car3_39950 = f5645(get(G.S36_5175, NM(92), SITE(51401)), TX(15)); Value own8_39951 = (truthy(mine5_39948) ? car3_39950 : ({ Obj* t80856 = object(3); copyInto(t80856, car3_39950); t80856->put(NM(1784), get(get(c2_39946, NM(1150), SITE(51402)), NM(1784), SITE(51403))); t80856->put(NM(2192), get(c2_39946, NM(2192), SITE(51404))); Value{t80856}; })); Value pos_39952 = ({ Value t80858 = get(tr_39947, NM(1704), SITE(51405)); f4490(g_39949, t80858, ({ Value t80857 = get(tr_39947, NM(1704), SITE(51406)); add(t80857, get(tr_39947, NM(2236), SITE(51407))); })); }); Value v_39953 = (truthy(({ const Value t80861 = mine5_39948; !truthy(t80861) ? t80861 : get(b_39945, NM(28), SITE(51413)); })) ? made(SHAPE(654), {get(b_39945, NM(28), SITE(51408)), get(b_39945, NM(1785), SITE(51409))}) : ({ Value t80859 = get(own8_39951, NM(2192), SITE(51410)); Value t80860 = get(c2_39946, NM(2239), SITE(51411)); f4492(own8_39951, t80859, t80860, pos_39952, get(tr_39947, NM(1704), SITE(51412))); }));
(void)({ Value t80865 = G.S36_5175; ({ const Value t80864 = made(SHAPE(1004), {(truthy(mine5_39948) ? TX(4389) : TX(4390)), pos_39952, ({ const Value t80862[] = {get(G.S36_5175, NM(92), SITE(51414))}; call(G.shape10_4083, undefined, t80862, uint32_t(1)); }), ({ const Value t80863[] = {pos_39952, get(tr_39947, NM(1704), SITE(51415))}; call(G.crossing_4121, undefined, t80863, uint32_t(2)); })}); set(t80865, NM(2237), t80864, SITE(51416)); t80864; }); });
(void)({ const Value t80866 = G.host3_5156; ({ const Value t80867[] = {TX(2646), made(SHAPE(1005), {get(G.S36_5175, NM(92), SITE(51417)), ({ Value t80870 = get(own8_39951, NM(1782), SITE(51418)); add(t80870, Value(({ Value t80869 = get(c2_39946, NM(2239), SITE(51419)); (num(t80869) * ({ Value t80868 = get(own8_39951, NM(1783), SITE(51420)); (num(t80868) - num(get(own8_39951, NM(1782), SITE(51421)))); })); }))); }), pos_39952, get(v_39953, NM(28), SITE(51422)), get(v_39953, NM(1785), SITE(51423))})}; invoke(t80866, NM(2207), SITE(51424), t80867, uint32_t(2)); }); });
return undefined;
}
// pedal 161065
Value f5676(Value el2_40009, Value key7_40010) { 
Box* id_40011 = box(null);
Value set7_40012 = Value(function(w5677, "set7", 1, {key7_40010, el2_40009}, 2));

(void)({ const Value t81052 = el2_40009; ({ const Value t81053[] = {TX(4448), Value(function(w5679, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), el2_40009, key7_40010, set7_40012}, 2))}; invoke(t81052, NM(2247), SITE(51602), t81053, uint32_t(2)); }); });
(void)({ const Value t81054 = el2_40009; ({ const Value t81055[] = {TX(4449), Value(function(w5680, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), el2_40009, key7_40010, set7_40012}, 2))}; invoke(t81054, NM(2247), SITE(51603), t81055, uint32_t(2)); }); });
for (Walk t81056(listed({TX(4450), TX(4451), TX(4452)})); t81056.next();) { Value n3_40019 = t81056.now();
(void)({ const Value t81057 = el2_40009; ({ const Value t81058[] = {n3_40019, Value(function(w5681, "", 1, {Value(reinterpret_cast<uint64_t>(id_40011), 0), key7_40010, set7_40012, el2_40009}, 2))}; invoke(t81057, NM(2247), SITE(51604), t81058, uint32_t(2)); }); });
}
return set7_40012;
}
// function 161592
Value w5688(const Call& c) { Globals& G = *now_; (void)c;     Value k_40036 = c[0]; 
return listed({k_40036, element(get(G.S36_5175, NM(2217), SITE(51724)), k_40036)});
}
// span 343
Value w5784(const Call& c) { (void)c;     Value map_40264 = c[0]; Value from3_40265 = c[1]; Value to_40266 = c[2]; Value size2_40267 = c[3]; Value f3_40268 = c[4]; 
double n3_40269 = 0.0; Value a2_40270 = Value(0.0);
{ double k_40271 = std::floor((num(from3_40265) / num(size2_40267)));
for (; ({ double t82611 = k_40271; (t82611 < std::floor((num(to_40266) / num(size2_40267)))); }); (k_40271 = (k_40271 + 1.0))) {
{
(n3_40269 = (n3_40269 + 1.0));
Value q2_40272 = ({ const Value t82612 = map_40264; ({ const Value t82613[] = {Value(k_40271)}; invoke(t82612, NM(159), SITE(53312), t82613, uint32_t(1)); }); });
if (truthy(q2_40272)) {
(void)(a2_40270 = ({ Value t82615 = a2_40270; add(t82615, (truthy(f3_40268) ? ({ const Value t82614[] = {q2_40272}; call(f3_40268, undefined, t82614, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_40269) ? ({ Value t82616 = a2_40270; (num(t82616) / n3_40269); }) : 1.0));
}
// tracksOf 603
Value w5818(const Call& c) { (void)c;     Value q2_40372 = c[0]; 
return Value((2.0 * ({ double t82791 = Jround(num(add(get(q2_40372, NM(97), SITE(53428)), Value(0.3)))); (t82791 + Jround(num(add(get(q2_40372, NM(200), SITE(53429)), Value(0.3))))); })));
}
// flank 1680
Value w5914(const Call& c) { Globals& G = *now_; (void)c;     Value w_40964 = c[0]; 
return (truthy(get(G.HUD_143, NM(1562), SITE(54625))) ? Value(0.0) : (truthy(get(G.upright_139, NM(2255), SITE(54624))) ? ({ const Value t84116[] = {Value((num(w_40964) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t84116, uint32_t(3)); }) : (truthy(({ const Value t84118 = get(G.low_140, NM(2255), SITE(54623)); !truthy(t84118) ? t84118 : call(G.there_142, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t84117[] = {Value((num(w_40964) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t84117, uint32_t(3)); }) : Value(0.0))));
}
// back 2401
Value w6013(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41445 = c[0]; Value S37_41446 = c[1]; Value D9_41447 = c[2]; 
Value W8_41448 = TX(4979);
(void)({ const Value t85209 = p_41445; ({ const Value t85210[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(238), TX(4980), Value(1.4)}; invoke(t85209, NM(250), SITE(55420), t85210, uint32_t(5)); }); });
(void)({ const Value t85211 = p_41445; ({ const Value t85212[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3883), TX(4844), Value(1.0)}; invoke(t85211, NM(250), SITE(55421), t85212, uint32_t(5)); }); });
for (Walk t85213(listed({Value((-60.0)), Value(60.0)})); t85213.next();) { Value x_41449 = t85213.now();
(void)({ const Value t85214 = p_41445; ({ const Value t85215[] = {x_41449, Value((-14.0)), Value(58.6), TX(4914), TX(4981)}; invoke(t85214, NM(661), SITE(55422), t85215, uint32_t(5)); }); });
}
for (Walk t85216(get(self, NM(90), SITE(55423))); t85216.next();) { Value x_41450 = t85216.now();
(void)({ const Value t85217 = p_41445; ({ const Value t85218[] = {x_41450, Value(26.0), Value(23.0), TX(4914), TX(4981)}; invoke(t85217, NM(661), SITE(55424), t85218, uint32_t(5)); }); });
}
(void)({ const Value t85219 = p_41445; ({ const Value t85220[] = {S37_41446, Value(56.0), made(SHAPE(1070), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41448, W8_41448, W8_41448})})}; invoke(t85219, NM(2465), SITE(55425), t85220, uint32_t(3)); }); });
(void)({ const Value t85221 = p_41445; ({ const Value t85222[] = {S37_41446, get(S37_41446, NM(1079), SITE(55426)), get(S37_41446, NM(260), SITE(55427)), Value(53.5), Value(6.0), TX(4982)}; invoke(t85221, NM(881), SITE(55428), t85222, uint32_t(6)); }); });
(void)({ const Value t85223 = p_41445; ({ const Value t85224[] = {S37_41446, Value(39.0), Value(12.0), W8_41448, made(SHAPE(1081), {DIN3_41254})}; invoke(t85223, NM(2466), SITE(55429), t85224, uint32_t(5)); }); });
(void)({ const Value t85225 = p_41445; ({ const Value t85226[] = {add(TX(4883), get(S37_41446, NM(2467), SITE(55430))), Value(60.0), Value((-33.0)), Value(7.4), TX(4983)}; invoke(t85225, NM(570), SITE(55431), t85226, uint32_t(5)); }); });
(void)({ double t85227 = f5980(D9_41447); f5986(p_41445, (-60.0), (-14.0), 61.0, t85227, made(SHAPE(1082), {Value(1.0), W8_41448, Value((-128.0)), Value(128.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85228 = p_41445; ({ const Value t85229[] = {get(U2_41253, NM(97), SITE(55432)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4983)}; invoke(t85228, NM(570), SITE(55433), t85229, uint32_t(5)); }); });
{ double i_41451 = 0.0;
for (; (i_41451 <= 10.0); (i_41451 = (i_41451 + 1.0))) {
{
Value a2_41452 = ({ const Value t85231[] = {Value((218.0 - (i_41451 * 7.6)))}; call(clk2_41242, undefined, t85231, uint32_t(1)); }); double c2_41453 = std::cos(num(a2_41452)); double s2_41454 = std::sin(num(a2_41452)); double l_41455 = (truthy(Jmod(i_41451, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t85232 = p_41445; ({ const Value t85233[] = {W8_41448, Value((truthy(Jmod(i_41451, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_41453 * 56.0))), Value(((-14.0) + (s2_41454 * 56.0))), Value((60.0 + (c2_41453 * (56.0 - l_41455)))), Value(((-14.0) + (s2_41454 * (56.0 - l_41455))))}; invoke(t85232, NM(204), SITE(55434), t85233, uint32_t(6)); }); });
}
} }
(void)({ const Value t85234 = p_41445; ({ const Value t85235[] = {TX(4787), Value(60.0), Value(25.0), Value(6.6), TX(4983), made(SHAPE(102), {Value(5.4)})}; invoke(t85234, NM(570), SITE(55435), t85235, uint32_t(6)); }); });
for (Walk t85236(({ const Value t85238 = get(self, NM(90), SITE(55436)); invoke(t85238, NM(3), SITE(55437), nullptr, uint32_t(0)); })); t85236.next();) { const Value t85237 = listOf(t85236.now()); Value i_41456 = element(t85237, 0.0); Value x_41457 = element(t85237, 1.0);
{
{ double k_41458 = 0.0;
for (; (k_41458 <= 4.0); (k_41458 = (k_41458 + 1.0))) {
{
Value w_41459 = ({ const Value t85240[] = {Value(((-56.0) + (k_41458 * 28.0)))}; call(clk2_41242, undefined, t85240, uint32_t(1)); }); double c2_41460 = std::cos(num(w_41459)); double s2_41461 = std::sin(num(w_41459)); bool hot3_41462 = (truthy(i_41456) ? (k_41458 == 4.0) : (k_41458 == 0.0));
(void)({ const Value t85241 = p_41445; ({ const Value t85242[] = {(hot3_41462 ? TX(4982) : (truthy(({ const Value t85243 = i_41456; !truthy(t85243) ? t85243 : Value((k_41458 == 0.0)); })) ? TX(4984) : W8_41448)), Value((truthy(Jmod(k_41458, 4.0)) ? 1.2 : 3.0)), add(x_41457, Value((c2_41460 * 20.0))), Value((26.0 + (s2_41461 * 20.0))), add(x_41457, Value((c2_41460 * 14.5))), Value((26.0 + (s2_41461 * 14.5)))}; invoke(t85241, NM(204), SITE(55438), t85242, uint32_t(6)); }); });
}
} }
(void)({ const Value t85244 = p_41445; ({ const Value t85245[] = {(truthy(i_41456) ? TX(4794) : TX(4791)), x_41457, Value(41.0), Value(7.0), TX(4983), made(SHAPE(102), {Value(5.4)})}; invoke(t85244, NM(570), SITE(55439), t85245, uint32_t(6)); }); });
}
}
(void)({ const Value t85246 = p_41445; ({ const Value t85247[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4985), TX(4986)}; invoke(t85246, NM(212), SITE(55440), t85247, uint32_t(7)); }); });
{ double i_41463 = 0.0;
for (; (i_41463 < 6.0); (i_41463 = (i_41463 + 1.0))) {
(void)({ const Value t85249 = p_41445; ({ const Value t85250[] = {Value((44.0 + (i_41463 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4987), TX(4988), Value(0.8)}; invoke(t85249, NM(212), SITE(55441), t85250, uint32_t(8)); }); });
} }
(void)({ const Value t85251 = p_41445; ({ const Value t85252[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4989), TX(4990)}; invoke(t85251, NM(212), SITE(55442), t85252, uint32_t(7)); }); });
return undefined;
}
// function 2898
Value w6046(const Call& c) { (void)c;   const Value p_41696 = c.fn->held_()[0];  const Value t85925 = listOf(c[0]); Value c2_41707 = element(t85925, 0.0); Value on13_41708 = element(t85925, 1.0); Value i_41709 = c[1]; 
return ({ const Value t85926 = p_41696; ({ const Value t85927[] = {Value(((-64.0) + (num(i_41709) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_41708) ? c2_41707 : TX(5134))}; invoke(t85926, NM(212), SITE(55836), t85927, uint32_t(6)); }); });
}
// max 3458
Value w6092(const Call& c) { (void)c;      
return Value(9000.0);
}
// every 5169
Value w6204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42835 = c[0]; Value pitch_42836 = c[1]; Value h4_42837 = c[2]; Value t88351 = c[3]; if (t88351.undef()) t88351 = Value(1.0); Value wide4_42838 = t88351; 
Value far6_42839 = lengthOf(Value(toStr(Value(Jround(({ Value t88352 = get(S37_42835, NM(260), SITE(57278)); (num(t88352) / num(get(S37_42835, NM(2467), SITE(57279)))); }))))), SITE(57280)); double need3_42840 = (({ double t88353 = (num(far6_42839) * num(wide4_42838)); (t88353 * Jmax(num(h4_42837), (7.0 / num(get(self, NM(117), SITE(57281)))))); }) * 1.06);
return ({ const Value t88356 = ({ const Value t88354 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t88355[] = {Value(function(w6205, "", 1, {pitch_42836, Value(need3_42840)}, 2))}; invoke(t88354, NM(332), SITE(57282), t88355, uint32_t(1)); }); }); truthy(t88356) ? t88356 : Value(10.0); });
}
// kids 8578
Value w6454(const Call& c) { (void)c;     Value K_44034 = c[0]; Value i_44035 = c[1]; Value o_44036 = c[2]; 
return ({ Obj* t91814 = object(3); copyInto(t91814, ({ const Value t91815 = K_44034; ({ const Value t91816[] = {i_44035}; invoke(t91815, NM(330), SITE(59663), t91816, uint32_t(1)); }); })); t91814->put(NM(117), Value(0.7)); copyInto(t91814, o_44036); Value{t91814}; });
}
// fill 8897
Value w6470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_44103 = c[0]; Value r_44104 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_44103, ({ 0.0; undefined; }))) {
return (equal(r_44104, ({ 0.0; undefined; })) ? ({ const Value t91910 = get(G.P_287, NM(143), SITE(59720)); ({ const Value t91911[] = {self, q2_44103}; invoke(t91910, NM(280), SITE(59721), t91911, uint32_t(2)); }); }) : ({ const Value t91912 = get(G.P_287, NM(143), SITE(59722)); ({ const Value t91913[] = {self, q2_44103, r_44104}; invoke(t91912, NM(280), SITE(59723), t91913, uint32_t(3)); }); }));
}
(void)({ const Value t91914 = get(G.P_287, NM(143), SITE(59724)); ({ const Value t91915[] = {self}; invoke(t91914, NM(280), SITE(59725), t91915, uint32_t(1)); }); });
if ((!truthy(G.off_295) && ({ Value t91916 = G.x1_292; less(t91916, G.x0_290, 1); }))) {
(void)f132(false);
}
return undefined;
}
// near 9264
Value w6508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_44256 = c[0]; Value b_44257 = c[1]; 
return ({ const Value t92197 = ({ const Value t92195 = self; ({ const Value t92196[] = {a2_44256, b_44257}; invoke(t92195, NM(73), SITE(60000), t92196, uint32_t(2)); }); }); ({ const Value t92198[] = {Value(function(w6509, "", 1, {}, 2))}; invoke(t92197, NM(8), SITE(60001), t92198, uint32_t(1)); }); });
}
// ground 9848
Value w6547(const Call& c) { (void)c;     Value K_44514 = c[0]; Value X_44515 = c[1]; 
Value h4_44516 = Value(array());
{ double e_44517 = 0.0;
for (; (e_44517 < 7.0); (e_44517 = (e_44517 + 1.0))) {
(void)({ const Value t92902 = h4_44516; ({ const Value t92903[] = {({ const Value t92904 = get(K_44514, NM(63), SITE(60459)); ({ const Value t92905[] = {Value(({ double t92906 = (num(X_44515) - 27.0); (t92906 + (e_44517 * 9.0)); })), Value(53.0)}; invoke(t92904, NM(6), SITE(60460), t92905, uint32_t(2)); }); })}; invoke(t92902, NM(5), SITE(60461), t92903, uint32_t(1)); }); });
} }
return Value(function(w6548, "", 1, {X_44515, K_44514, h4_44516}, 2));
}
// function 10185
Value w6580(const Call& c) { (void)c;     Value v_44712 = c[0]; 
return Value((num(v_44712) * 0.8));
}
// windowsLit 10479
Value w6606(const Call& c) { (void)c;     Value K_44842 = c[0]; 
return ({ const Value t93735 = K_44842; ({ const Value t93736[] = {({ const Value t93737 = K_44842; ({ const Value t93738[] = {({ const Value t93739 = get(K_44842, NM(154), SITE(60936)); ({ const Value t93740[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t93739, NM(237), SITE(60937), t93740, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t93741 = get(K_44842, NM(154), SITE(60938)); ({ const Value t93742[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t93741, NM(81), SITE(60939), t93742, uint32_t(4)); }); }))))}; invoke(t93737, NM(199), SITE(60940), t93738, uint32_t(3)); }); })}; invoke(t93735, NM(198), SITE(60941), t93736, uint32_t(1)); }); });
}
// top2 11682
double f6703(Value a2_45456, double h4_45441, Value i_45432) { Globals& G = *now_; 
return ((h4_45441 + (7.0 * num(({ const Value t95316[] = {get(i_45432, NM(86), SITE(62031)), Value(3.0), Value((num(a2_45456) * 5.0))}; call(G.noise_30, undefined, t95316, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_45456)), 1.9)));
}
// tablefort 13862
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value K_46424 = c[0]; Value i_46425 = c[1]; Value T4_46426 = c[2]; 
Value g_46427 = ({ const Value t98336 = K_46424; ({ const Value t98337[] = {Value(0.34), get(T4_46426, NM(200), SITE(64112))}; invoke(t98336, NM(356), SITE(64113), t98337, uint32_t(2)); }); }); Value P14_46428 = f92(K_46424, T4_46426, made(SHAPE(765), {g_46427}));
(void)({ const Value t98338 = P14_46428; ({ const Value t98339[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t98340 = K_46424; ({ const Value t98341[] = {({ const Value t98342 = K_46424; ({ const Value t98343[] = {get(i_46425, NM(88), SITE(64114)), ({ const Value t98344 = K_46424; ({ const Value t98345[] = {({ const Value t98346 = get(K_46424, NM(154), SITE(64115)); ({ const Value t98347[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t98346, NM(237), SITE(64116), t98347, uint32_t(1)); }); })}; invoke(t98344, NM(253), SITE(64117), t98345, uint32_t(1)); }); })}; invoke(t98342, NM(256), SITE(64118), t98343, uint32_t(2)); }); })}; invoke(t98340, NM(198), SITE(64119), t98341, uint32_t(1)); }); })}; invoke(t98338, NM(211), SITE(64120), t98339, uint32_t(2)); }); });
(void)({ const Value t98348 = P14_46428; ({ const Value t98349[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t98348, NM(211), SITE(64121), t98349, uint32_t(2)); }); });
Value l_46429 = Value(array());
{ double e_46430 = 0.0;
for (; (e_46430 < 17.0); (e_46430 = (e_46430 + 1.0))) {
{
double a2_46431 = ({ double t98353 = ((-158.0) + (e_46430 * 19.0)); (t98353 + (8.0 * num(({ const Value t98351 = T4_46426; ({ const Value t98352[] = {Value(1.0), Value(e_46430)}; invoke(t98351, NM(108), SITE(64122), t98352, uint32_t(2)); }); })))); });
(void)({ const Value t98354 = l_46429; ({ const Value t98355[] = {listed({listed({Value(a2_46431), Value(166.0)}), listed({Value((a2_46431 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t98356 = T4_46426; ({ const Value t98357[] = {Value(2.0), Value(e_46430)}; invoke(t98356, NM(108), SITE(64123), t98357, uint32_t(2)); }); })))))})})}; invoke(t98354, NM(5), SITE(64124), t98355, uint32_t(1)); }); });
}
} }
(void)({ const Value t98358 = P14_46428; ({ const Value t98359[] = {l_46429, ({ const Value t98360 = K_46424; ({ const Value t98361[] = {G.BLACK2_276, Value(0.28)}; invoke(t98360, NM(198), SITE(64125), t98361, uint32_t(2)); }); }), Value(0.8)}; invoke(t98358, NM(213), SITE(64126), t98359, uint32_t(3)); }); });
(void)({ const Value t98362 = P14_46428; ({ const Value t98363[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t98362, NM(212), SITE(64127), t98363, uint32_t(5)); }); });
for (Walk t98364(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t98364.next();) { const Value t98365 = listOf(t98364.now()); Value a2_46432 = element(t98365, 0.0); Value w_46433 = element(t98365, 1.0); Value h4_46434 = element(t98365, 2.0);
{
(void)({ const Value t98366 = P14_46428; ({ const Value t98367[] = {a2_46432, Value(176.0), w_46433, h4_46434, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t98366, NM(212), SITE(64128), t98367, uint32_t(5)); }); });
(void)({ const Value t98368 = P14_46428; ({ const Value t98369[] = {listed({listed({Value((num(a2_46432) - 1.0)), add(Value(176.0), h4_46434)}), listed({add(a2_46432, Value(4.0)), add(Value(184.0), h4_46434)}), listed({Value((num(add(a2_46432, w_46433)) - 4.0)), add(Value(184.0), h4_46434)}), listed({add(add(a2_46432, w_46433), Value(1.0)), add(Value(176.0), h4_46434)})}), ({ const Value t98370 = P14_46428; ({ const Value t98371[] = {G.TILE_279}; invoke(t98370, NM(217), SITE(64129), t98371, uint32_t(1)); }); })}; invoke(t98368, NM(211), SITE(64130), t98369, uint32_t(2)); }); });
}
}
(void)({ const Value t98372 = P14_46428; ({ const Value t98373[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t98372, NM(212), SITE(64131), t98373, uint32_t(5)); }); });
(void)({ const Value t98374 = P14_46428; ({ const Value t98375[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t98376 = P14_46428; ({ const Value t98377[] = {G.SLATE_278}; invoke(t98376, NM(217), SITE(64132), t98377, uint32_t(1)); }); })}; invoke(t98374, NM(211), SITE(64133), t98375, uint32_t(2)); }); });
(void)({ const Value t98378 = P14_46428; ({ const Value t98379[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t98378, NM(220), SITE(64134), t98379, uint32_t(3)); }); });
return undefined;
}
// lookOf2 14856
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value w_47065 = c[0]; Value X_47066 = c[1]; Value i_47067 = c[2]; 
Value c2_47068 = ({ const Value t100006 = w_47065; ({ const Value t100007[] = {X_47066}; invoke(t100006, NM(66), SITE(65099), t100007, uint32_t(1)); }); }); Value own8_47069 = ({ Value t100008 = G.LOOK_489; element(t100008, get(c2_47068, NM(68), SITE(65100))); });
if (truthy(own8_47069)) {
return own8_47069;
}
Value q2_47070 = get(({ const Value t100012 = ({ const Value t100009 = w_47065; ({ const Value t100010[] = {(less(X_47066, Value((num(({ Value t100011 = get(c2_47068, NM(78), SITE(65103)); add(t100011, get(c2_47068, NM(65), SITE(65104))); })) / 2.0)), 0) ? Value((num(get(c2_47068, NM(78), SITE(65101))) - 1.0)) : add(get(c2_47068, NM(65), SITE(65102)), Value(1.0)))}; invoke(t100009, NM(66), SITE(65105), t100010, uint32_t(1)); }); }); truthy(t100012) ? t100012 : Value(object()); }), NM(68), SITE(65106));
return (less(({ const Value t100014[] = {get(w_47065, NM(86), SITE(65107)), Value(1730.0), i_47067}; call(G.hash_29, undefined, t100014, uint32_t(3)); }), Value(0.3), 0) ? TX(163) : ({ const Value t100013 = element(G.LOOK_489, q2_47070); truthy(t100013) ? t100013 : TX(163); }));
}
// pigeons 15735
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value K_47250 = c[0]; Value q2_47251 = c[1]; Value T4_47252 = c[2]; 
Value P14_47253 = f92(K_47250, T4_47252, undefined);
(void)({ const Value t100354 = P14_47253; ({ const Value t100355[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t100354, NM(221), SITE(65342), t100355, uint32_t(8)); }); });
(void)({ const Value t100356 = P14_47253; ({ const Value t100357[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_47251, NM(92), SITE(65343))}; invoke(t100356, NM(222), SITE(65344), t100357, uint32_t(9)); }); });
if (!truthy(({ const Value t100358[] = {K_47250}; call(G.out_521, undefined, t100358, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t100359[] = {K_47250, q2_47251, Value(3.4), made(SHAPE(1211), {TX(949), Value((-1.0)), Value(1.0), TX(6123)})}; call(G.one2_523, undefined, t100359, uint32_t(4)); });
const Value t100360 = K_47250; needObject(t100360); Value c2_47254 = get(t100360, NM(110), SITE(65345));
(void)({ const Value t100361 = c2_47254; invoke(t100361, NM(141), SITE(65346), nullptr, uint32_t(0)); });
{ double e_47255 = 0.0;
for (; (e_47255 < 14.0); (e_47255 = (e_47255 + 1.0))) {
{
double a2_47256 = ({ double t100364 = ({ double t100363 = (num(get(K_47250, NM(105), SITE(65347))) * 0.7); (t100363 + (e_47255 * 0.19)); }); (t100364 + (0.3 * std::sin((e_47255 * 3.0)))); }); double R3_47257 = (7.0 + (1.6 * std::sin((e_47255 * 2.1))));
(void)({ const Value t100365 = K_47250; ({ const Value t100366[] = {c2_47254, ({ const Value t100367 = P14_47253; ({ const Value t100368[] = {Value((std::cos(a2_47256) * R3_47257))}; invoke(t100367, NM(90), SITE(65348), t100368, uint32_t(1)); }); }), ({ const Value t100369 = P14_47253; ({ const Value t100370[] = {Value((9.0 + (2.4 * std::sin(((a2_47256 * 1.02) + (e_47255 * 0.1))))))}; invoke(t100369, NM(207), SITE(65349), t100370, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_47253, NM(200), SITE(65350)))))), Value(({ double t100371 = (num(get(K_47250, NM(105), SITE(65351))) * 35.0); (t100371 + (e_47255 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t100365, NM(1462), SITE(65352), t100366, uint32_t(8)); }); });
}
} }
(void)({ const Value t100372 = get(T4_47252, NM(205), SITE(65353)); set(c2_47254, NM(140), t100372, SITE(65354)); t100372; });
(void)({ const double t100373 = 1.0; set(c2_47254, NM(144), Value(t100373), SITE(65355)); t100373; });
(void)({ const Value t100374 = c2_47254; invoke(t100374, NM(145), SITE(65356), nullptr, uint32_t(0)); });
return undefined;
}
// area2 16843
Value w7050(const Call& c) { (void)c;     Value t_47713 = c[0]; 
return Value(({ double t101624 = ((num(t_47713) * num(t_47713)) * num(t_47713)); (t101624 * (1.0 - (num(t_47713) / 2.0))); }));
}
// skis 18065
Value w7089(const Call& c) { (void)c;     Value c2_47798 = c[0]; Value a2_47799 = c[1]; Value b_47800 = c[2]; Value y_47801 = c[3]; 
for (Walk t101741(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t101741.next();) { const Value t101742 = listOf(t101741.now()); Value u_47802 = element(t101742, 0.0); Value d_47803 = element(t101742, 1.0);
{
(void)({ const Value t101743 = c2_47798; ({ const Value t101744[] = {add(Value((num(a2_47799) - 0.1)), d_47803), add(add(y_47801, Value(0.1)), u_47802)}; invoke(t101743, NM(148), SITE(66182), t101744, uint32_t(2)); }); });
(void)({ const Value t101745 = c2_47798; ({ const Value t101746[] = {Value((num(add(b_47800, Value(0.25))) - num(d_47803))), add(add(y_47801, Value(0.1)), u_47802)}; invoke(t101745, NM(147), SITE(66183), t101746, uint32_t(2)); }); });
(void)({ const Value t101747 = c2_47798; ({ const Value t101748[] = {Value((num(add(b_47800, Value(0.4))) - num(d_47803))), add(add(y_47801, Value(0.1)), u_47802), Value((num(add(b_47800, Value(0.46))) - num(d_47803))), add(add(y_47801, Value(0.2)), u_47802)}; invoke(t101747, NM(329), SITE(66184), t101748, uint32_t(4)); }); });
}
}
(void)({ const Value t101749 = c2_47798; ({ const Value t101750[] = {add(a2_47799, Value(0.3)), y_47801}; invoke(t101749, NM(148), SITE(66185), t101750, uint32_t(2)); }); });
(void)({ const Value t101751 = c2_47798; ({ const Value t101752[] = {add(a2_47799, Value(0.3)), add(y_47801, Value(0.26))}; invoke(t101751, NM(147), SITE(66186), t101752, uint32_t(2)); }); });
(void)({ const Value t101753 = c2_47798; ({ const Value t101754[] = {Value((num(b_47800) - 0.2)), y_47801}; invoke(t101753, NM(148), SITE(66187), t101754, uint32_t(2)); }); });
(void)({ const Value t101755 = c2_47798; ({ const Value t101756[] = {Value((num(b_47800) - 0.2)), add(y_47801, Value(0.26))}; invoke(t101755, NM(147), SITE(66188), t101756, uint32_t(2)); }); });
return undefined;
}
// constructor 18656
Value w7106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_47857 = c[0]; 
(void)({ const Value t101861 = traffic_47857; set(self, NM(809), t101861, SITE(66242)); t101861; });
(void)({ const Value t101862 = get(get(traffic_47857, NM(809), SITE(66243)), NM(2527), SITE(66244)); set(self, NM(1135), t101862, SITE(66245)); t101862; });
(void)({ const Value t101863 = TX(26); set(self, NM(1252), t101863, SITE(66246)); t101863; });
(void)({ const double t101864 = 0.0; set(self, NM(2006), Value(t101864), SITE(66247)); t101864; });
(void)({ const double t101865 = 0.0; set(self, NM(1910), Value(t101865), SITE(66248)); t101865; });
(void)({ const double t101866 = 0.0; set(self, NM(2085), Value(t101866), SITE(66249)); t101866; });
(void)({ const double t101867 = 0.0; set(self, NM(479), Value(t101867), SITE(66250)); t101867; });
(void)({ const Value t101868 = Value(array()); set(self, NM(1873), t101868, SITE(66251)); t101868; });
(void)({ const Value t101869 = Value(object()); set(self, NM(2180), t101869, SITE(66252)); t101869; });
(void)({ const Value t101872 = ({ const Value t101871 = ({ const Value t101870 = null; set(self, NM(2528), t101870, SITE(66253)); t101870; }); set(self, NM(2529), t101871, SITE(66254)); t101871; }); set(self, NM(2530), t101872, SITE(66255)); t101872; });
return self;
}
// constructor 19817
Value w7216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48368 = c[0]; 
(void)({ const Value t103298 = T4_48368; set(self, NM(809), t103298, SITE(67813)); t103298; });
(void)({ const Value t103299 = construct(global(NM(375), SITE(67814)), nullptr, uint32_t(0)); set(self, NM(450), t103299, SITE(67815)); t103299; });
(void)({ const Value t103300 = Value(array()); set(self, NM(168), t103300, SITE(67816)); t103300; });
Value w_48369 = get(T4_48368, NM(30), SITE(67817));
(void)({ const Value t103301 = Value(function(w7217, "", 1, {w_48369, T4_48368}, 2)); set(w_48369, NM(1634), t103301, SITE(67818)); t103301; });
return self;
}
// clear 21803
Value w7350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49293 = c[0]; Value v_49294 = c[1]; 
Value l_49295 = get(self, NM(168), SITE(71017));
{ double i_49296 = (num(lengthOf(l_49295, SITE(71018))) - 1.0);
for (; (i_49296 >= 0.0); (i_49296 = (i_49296 - 1.0))) {
{
Value o_49297 = element(l_49295, i_49296); double d_49298 = (num(get(o_49297, NM(64), SITE(71019))) - num(s2_49293));
if (truthy(({ const Value t106126 = ({ const Value t106125 = ({ const bool t106124 = less(get(o_49297, NM(96), SITE(71020)), Value(0.0), 0); t106124 ? Value(t106124) : get(o_49297, NM(502), SITE(71021)); }); truthy(t106125) ? t106125 : Value(less(get(o_49297, NM(6), SITE(71022)), Value(0.4), 0)); }); truthy(t106126) ? t106126 : get(o_49297, NM(504), SITE(71023)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(527), SITE(71024)), NM(81), SITE(71025))) && (d_49298 > (G.SIGHT_686 + 20.0))) && less(v_49294, add(get(o_49297, NM(150), SITE(71026)), Value(2.0)), 1)) && ((d_49298 / (num(v_49294) - num(get(o_49297, NM(150), SITE(71027))))) < 6.0))) {
{
for (Walk t106127(l_49295); t106127.next();) { Value q2_49299 = t106127.now();
if (((((!equal(q2_49299, o_49297) && less(get(q2_49299, NM(96), SITE(71028)), Value(0.0), 1)) && less(get(q2_49299, NM(6), SITE(71029)), Value(0.5), 0)) && !truthy(get(q2_49299, NM(502), SITE(71030)))) && ({ double t106131 = std::fabs(({ Value t106128 = get(q2_49299, NM(64), SITE(71031)); (num(t106128) - num(get(o_49297, NM(64), SITE(71032)))); })); (t106131 < ({ double t106130 = ((num(({ Value t106129 = get(q2_49299, NM(11), SITE(71033)); add(t106129, get(o_49297, NM(11), SITE(71034))); })) / 2.0) + 12.0); (t106130 + ((num(v_49294) - num(get(o_49297, NM(150), SITE(71035)))) * 0.5)); })); }))) {
{
(void)({ const Value t106132 = l_49295; ({ const Value t106133[] = {Value(i_49296), Value(1.0)}; invoke(t106132, NM(292), SITE(71036), t106133, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t106134(l_49295); t106134.next();) { Value o_49300 = t106134.now();
{
(void)({ const double t106135 = 0.0; set(o_49300, NM(5), Value(t106135), SITE(71037)); t106135; });
if (truthy(({ const Value t106137 = ({ const bool t106136 = less(get(o_49300, NM(96), SITE(71038)), Value(0.0), 0); t106136 ? Value(t106136) : get(o_49300, NM(502), SITE(71039)); }); truthy(t106137) ? t106137 : Value(less(get(o_49300, NM(6), SITE(71040)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(904), SITE(71041)), Value(0.6), 1) || less(get(self, NM(2355), SITE(71042)), Value(7.0), 1))) {
{
if ((((less(get(o_49300, NM(64), SITE(71043)), s2_49293, 1) && less(get(self, NM(904), SITE(71044)), Value(0.6), 1)) && less(v_49294, get(o_49300, NM(150), SITE(71045)), 1)) && (({ double t106138 = (num(get(o_49300, NM(64), SITE(71046))) - num(s2_49293)); (t106138 / (num(v_49294) - num(get(o_49300, NM(150), SITE(71047))))); }) < 6.0))) {
(void)({ const double t106139 = 5.0; set(o_49300, NM(5), Value(t106139), SITE(71048)); t106139; });
}
continue;
}
}
double d_49301 = (num(get(o_49300, NM(64), SITE(71049))) - num(s2_49293));
if ((((d_49301 > 0.0) && less(v_49294, get(o_49300, NM(150), SITE(71050)), 1)) && ((d_49301 / (num(v_49294) - num(get(o_49300, NM(150), SITE(71051))))) < 6.0))) {
(void)({ const double t106140 = 5.0; set(o_49300, NM(5), Value(t106140), SITE(71052)); t106140; });
} else {
if (((std::fabs(d_49301) < ((num(({ Value t106141 = get(o_49300, NM(11), SITE(71053)); add(t106141, get(self, NM(11), SITE(71054))); })) / 2.0) + 9.0)) && ({ Value t106142 = get(o_49300, NM(2441), SITE(71055)); equal(t106142, ({ 0.0; undefined; })); }))) {
(void)({ const double t106146 = (((((d_49301 > 0.0) || ({ Value t106143 = get(o_49300, NM(150), SITE(71056)); less(t106143, add(v_49294, Value(4.0)), 1); })) && ({ Value t106144 = get(o_49300, NM(570), SITE(71057)); less(t106144, add(v_49294, Value(3.0)), 1); })) && ({ Value t106145 = get(o_49300, NM(2202), SITE(71058)); less(t106145, Value((num(v_49294) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_49300, NM(5), Value(t106146), SITE(71059)); t106146; });
}
}
}
}
return undefined;
}
// function 26866
Value w7645(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50117 = c.fn->held_()[0];  Value a2_50118 = c[0]; 
return ({ const Value t107611 = ({ const Value t107608 = ({ const Value t107605 = get(a2_50118, NM(410), SITE(71886)); !truthy(t107605) ? t107605 : Value(!truthy(get(a2_50118, NM(908), SITE(71887)))); }); !truthy(t107608) ? t107608 : Value(less(({ const Value t107606[] = {Value(({ Value t107607 = get(a2_50118, NM(0), SITE(71888)); (num(t107607) - num(get(q2_50117, NM(0), SITE(71889)))); }))}; call(G.abs5_904, undefined, t107606, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t107611) ? t107611 : Value(less(({ const Value t107609[] = {Value(({ Value t107610 = get(a2_50118, NM(88), SITE(71890)); (num(t107610) - num(get(q2_50117, NM(88), SITE(71891)))); }))}; call(G.abs5_904, undefined, t107609, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 33431
static Sleeper g7879(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_50892 = c.fn->held_()[0]; const Value S37_50891 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t111579 = c2_50892; ({ const Value t111580[] = {add(element(get(S37_50891, NM(296), SITE(75002)), 1.0), Value(1.0)), get(G.Z_986, NM(317), SITE(75003)), made(SHAPE(175), {Value(1.4)})}; invoke(t111579, NM(898), SITE(75004), t111580, uint32_t(3)); }); })});
(void)({ const bool t111581 = true; set(c2_50892, NM(908), Value(t111581), SITE(75005)); t111581; });
co_return undefined;
}
Value w7879(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7879(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 34643
static Sleeper g7942(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51126 = c[0]; Value x_51127 = c[1]; Value t112432 = c[2]; if (t112432.undef()) t112432 = Value(1.2); Value v_51128 = t112432; Value t112433 = c[3]; if (t112433.undef()) t112433 = Value(false); Value back4_51129 = t112433; 
double d_51130 = (less(x_51127, get(a2_51126, NM(0), SITE(75686)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_51129)) {
(void)({ const double t112434 = d_51130; set(a2_51126, NM(96), Value(t112434), SITE(75687)); t112434; });
}
while ((((num(x_51127) - num(get(a2_51126, NM(0), SITE(75688)))) * d_51130) > 0.01)) {
{
(void)({ const Value t112435 = a2_51126; const Value t112437 = get(t112435, NM(0), SITE(75689)); const Value t112438 = add(t112437, Value((d_51130 * ({ double t112439 = (num(v_51128) * num((co_await Rest{undefined}))); Jmin(t112439, ((num(x_51127) - num(get(a2_51126, NM(0), SITE(75690)))) * d_51130)); })))); set(t112435, NM(0), t112438, SITE(75691)); t112438; });
(void)({ const Value t112440 = get(a2_51126, NM(0), SITE(75692)); set(a2_51126, NM(521), t112440, SITE(75693)); t112440; });
}
}
co_return undefined;
}
Value w7942(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7942(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34662
static Sleeper g7945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_51136 = restArgs(c, 0); 
Value l_51137 = ({ const Value t112447 = gens_51136; ({ const Value t112448[] = {Value(function(w7946, "", 1, {self}, 2))}; invoke(t112447, NM(41), SITE(75700), t112448, uint32_t(1)); }); });
while (truthy(({ const Value t112449 = l_51137; ({ const Value t112450[] = {Value(function(w7947, "", 1, {}, 2))}; invoke(t112449, NM(8), SITE(75701), t112450, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35055
Value w8013(const Call& c) { (void)c;   const Value H6_51298 = c.fn->held_()[0]; const Value base9_51301 = c.fn->held_()[1];  Value p_51312 = c[0]; 
return made(SHAPE(1386), {p_51312, ({ const Value t113097 = element(H6_51298, get(p_51312, NM(1), SITE(76331))); truthy(t113097) ? t113097 : listed({base9_51301, Value(0.0)}); })});
}
// function 35240
Value w8057(const Call& c) { (void)c;   const Value K_51466 = c.fn->held_()[0]; const Value P14_51468 = c.fn->held_()[1]; const Value a2_51477 = c.fn->held_()[2];   
return f1446(K_51466, P14_51468, a2_51477);
}
// herdsman 37135
Value w8194(const Call& c) { (void)c;     Value m3_52346 = c[0]; Value K_52347 = c[1]; 
return ({ Obj* t115220 = object(6); copyInto(t115220, ({ const Value t115221 = K_52347; ({ const Value t115222[] = {get(m3_52346, NM(70), SITE(77917))}; invoke(t115221, NM(330), SITE(77918), t115222, uint32_t(1)); }); })); t115220->put(NM(10), TX(924)); t115220->put(NM(125), Value(2.0)); t115220->put(NM(126), TX(1961)); t115220->put(NM(96), Value(1.0)); t115220->put(NM(93), (truthy(get(m3_52346, NM(81), SITE(77920))) ? Value(((num(get(m3_52346, NM(200), SITE(77919))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t115220}; });
}
// hoist 43255
Value w8348(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1361;
}
// function 43698
Value w8462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53147 = c.fn->held_()[0]; const Value j_53146 = c.fn->held_()[1]; const Value dirt2_53154 = c.fn->held_()[2]; const Value area5_53150 = c.fn->held_()[3];  Value h4_53173 = c[0]; 
Value X_53174 = add(S03_53147, Value(({ Value t116832 = ({ const Value t116831[] = {Value(0.0)}; call(h4_53173, undefined, t116831, uint32_t(1)); }); (num(t116832) * G.CELL7_1181); }))); Value o_53175 = ({ Value t116834 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t116834, double(i32((num(({ const Value t116833[] = {Value(1.0)}; call(h4_53173, undefined, t116833, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_53176 = (0.3 + (0.35 * num(({ const Value t116835[] = {Value(2.0)}; call(h4_53173, undefined, t116835, uint32_t(1)); })))); Value id_53177 = ({ double t116838 = (num(j_53146) * 3.0); add(Value(t116838), ({ const Value t116836[] = {Value((num(({ const Value t116837[] = {Value(3.0)}; call(h4_53173, undefined, t116837, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116836, uint32_t(1)); })); });
if ((!truthy(({ const Value t116839[] = {Value((num(X_53174) - 2.0))}; call(dirt2_53154, undefined, t116839, uint32_t(1)); })) || !truthy(({ const Value t116840[] = {add(X_53174, Value(2.0))}; call(dirt2_53154, undefined, t116840, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t116841[] = {({ const Value t116842 = self; ({ const Value t116843[] = {X_53174, o_53175, Value((r_53176 * 1.2)), Value(2.2), id_53177}; invoke(t116842, NM(1743), SITE(78672), t116843, uint32_t(5)); }); }), Value(1.08), made(SHAPE(190), {Value(1.4)})}; call(area5_53150, undefined, t116841, uint32_t(3)); });
(void)({ const Value t116844[] = {({ const Value t116845 = self; ({ const Value t116846[] = {X_53174, o_53175, Value(r_53176), Value(2.2), id_53177}; invoke(t116845, NM(1743), SITE(78673), t116846, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1432), {Value(1.2), Value(1.0)})}; call(area5_53150, undefined, t116844, uint32_t(3)); });
return undefined;
}
// fb 43832
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value x_53277 = c[0]; Value y_53278 = c[1]; 
return ({ const Value t116970[] = {G.F3_1211, x_53277, y_53278}; call(G.read2_1218, undefined, t116970, uint32_t(3)); });
}
// function 43840
Value w8488(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_53281 = c.fn->held_()[0]; const Value k_53282 = c.fn->held_()[1]; Box* n3_53283 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t116972 = c[0]; if (t116972.undef()) t116972 = Value(0.0); Value a2_53284 = t116972; Value t116973 = c[1]; if (t116973.undef()) t116973 = Value(1.0); Value b_53285 = t116973; 
return add(a2_53284, Value(({ double t116975 = (num(b_53285) - num(a2_53284)); (t116975 * num(({ const Value t116974[] = {seed2_53281, k_53282, (n3_53283->v = Value((num(n3_53283->v) + 1.0)))}; call(G.hash_29, undefined, t116974, uint32_t(3)); }))); })));
}
// get 45025
Value w8561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_53906 = c[0]; Value kind3_53907 = c[1]; Value cw_53908 = c[2]; Value ch2_53909 = c[3]; Value seed2_53910 = c[4]; Value p_53911 = c[5]; Value seen2_53912 = c[6]; Value light4_53913 = c[7]; Value order3_53914 = c[8]; 
Value make6_53915 = Value(function(w8562, "make6", 2, {kind3_53907, cw_53908, ch2_53909, seed2_53910, p_53911, self}, 2));
Value q2_53916 = ({ const Value t117881 = ({ const Value t117878 = get(self, NM(419), SITE(78920)); ({ const Value t117879[] = {key7_53906}; invoke(t117878, NM(159), SITE(78921), t117879, uint32_t(1)); }); }); truthy(t117881) ? t117881 : ({ const Value t117880[] = {key7_53906, Value(0.0)}; call(make6_53915, undefined, t117880, uint32_t(2)); }); });
bool other2_53917 = ((((num(get(q2_53916, NM(594), SITE(78922))) / num(cw_53908)) < 0.6) || ((num(get(q2_53916, NM(594), SITE(78923))) / num(cw_53908)) > 2.2)) || !!truthy(({ const Value t117883 = get(q2_53916, NM(584), SITE(78924)); !truthy(t117883) ? t117883 : Value(({ Value t117882 = get(get(q2_53916, NM(584), SITE(78925)), NM(1120), SITE(78926)); !equal(t117882, get(p_53911, NM(1120), SITE(78927))); })); })));
if ((other2_53917 && !truthy(get(q2_53916, NM(653), SITE(78928))))) {
{
(void)({ const Value t117884 = self; ({ const Value t117885[] = {key7_53906, q2_53916}; invoke(t117884, NM(893), SITE(78929), t117885, uint32_t(2)); }); });
(void)(q2_53916 = ({ const Value t117886[] = {key7_53906, Value(0.0)}; call(make6_53915, undefined, t117886, uint32_t(2)); }));
}
} else {
if (other2_53917) {
{
Value e_53921 = get(q2_53916, NM(474), SITE(78930));
if (truthy(({ const Value t117890 = e_53921; !truthy(t117890) ? t117890 : ({ const bool t117889 = (!equal(get(e_53921, NM(594), SITE(78931)), cw_53908) && (((num(get(e_53921, NM(594), SITE(78932))) / num(cw_53908)) < 0.6) || ((num(get(e_53921, NM(594), SITE(78933))) / num(cw_53908)) > 2.2))); t117889 ? Value(t117889) : ({ const Value t117888 = get(e_53921, NM(584), SITE(78934)); !truthy(t117888) ? t117888 : Value(({ Value t117887 = get(get(e_53921, NM(584), SITE(78935)), NM(1120), SITE(78936)); !equal(t117887, get(p_53911, NM(1120), SITE(78937))); })); }); }); }))) {
{
(void)({ const Value t117891 = self; ({ const Value t117892[] = {get(e_53921, NM(179), SITE(78938)), e_53921}; invoke(t117891, NM(893), SITE(78939), t117892, uint32_t(2)); }); });
(void)({ const Value t117893 = null; set(q2_53916, NM(474), t117893, SITE(78940)); t117893; });
}
}
Value m3_53922 = ({ const Value t117895 = q2_53916; Value t117894 = get(t117895, NM(474), SITE(78941)); if (!truthy(t117894)) { t117894 = ({ const Value t117896[] = {add(TX(1734), key7_53906), get(q2_53916, NM(2396), SITE(78943))}; call(make6_53915, undefined, t117896, uint32_t(2)); }); set(t117895, NM(474), t117894, SITE(78942)); } t117894; });
if (truthy(({ const Value t117897 = self; ({ const Value t117898[] = {m3_53922, seen2_53912, light4_53913, Value(0.4)}; invoke(t117897, NM(497), SITE(78944), t117898, uint32_t(4)); }); }))) {
{
(void)({ const Value t117899 = get(self, NM(419), SITE(78945)); ({ const Value t117900[] = {get(m3_53922, NM(179), SITE(78946))}; invoke(t117899, NM(476), SITE(78947), t117900, uint32_t(1)); }); });
(void)({ const Value t117901 = key7_53906; set(m3_53922, NM(179), t117901, SITE(78948)); t117901; });
(void)({ const Value t117902 = get(self, NM(419), SITE(78949)); ({ const Value t117903[] = {key7_53906, m3_53922}; invoke(t117902, NM(162), SITE(78950), t117903, uint32_t(2)); }); });
(void)({ const Value t117904 = null; set(q2_53916, NM(474), t117904, SITE(78951)); t117904; });
if (truthy(get(q2_53916, NM(1186), SITE(78952)))) {
{
(void)({ const Value t117905 = self; ({ const Value t117906[] = {get(q2_53916, NM(1186), SITE(78953))}; invoke(t117905, NM(450), SITE(78954), t117906, uint32_t(1)); }); });
(void)({ const Value t117907 = null; set(q2_53916, NM(1186), t117907, SITE(78955)); t117907; });
}
}
(void)({ const Value t117908 = q2_53916; set(m3_53922, NM(1186), t117908, SITE(78956)); t117908; });
(void)(q2_53916 = m3_53922);
}
}
}
} else {
if (truthy(get(q2_53916, NM(474), SITE(78957)))) {
{
(void)({ const Value t117909 = self; ({ const Value t117910[] = {get(get(q2_53916, NM(474), SITE(78958)), NM(179), SITE(78959)), get(q2_53916, NM(474), SITE(78960))}; invoke(t117909, NM(893), SITE(78961), t117910, uint32_t(2)); }); });
(void)({ const Value t117911 = null; set(q2_53916, NM(474), t117911, SITE(78962)); t117911; });
}
}
}
}
return ({ const Value t117912 = self; ({ const Value t117913[] = {q2_53916, seen2_53912, light4_53913, order3_53914}; invoke(t117912, NM(497), SITE(78963), t117913, uint32_t(4)); }); });
}
// broken 46261
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54265 = c[0]; Value col_54266 = c[1]; Value y_54267 = c[2]; 
(void)({ const Value t119194 = c2_54265; invoke(t119194, NM(141), SITE(80265), nullptr, uint32_t(0)); });
(void)({ const Value t119195 = c2_54265; ({ const Value t119196[] = {Value(0.0), y_54267}; invoke(t119195, NM(148), SITE(80266), t119196, uint32_t(2)); }); });
(void)({ const Value t119197 = c2_54265; ({ const Value t119198[] = {Value(0.0), Value((num(y_54267) - 0.8))}; invoke(t119197, NM(147), SITE(80267), t119198, uint32_t(2)); }); });
(void)({ const Value t119199 = c2_54265; ({ const Value t119200[] = {Value(0.0), Value((num(y_54267) - 0.9)), Value(0.08), Value((num(y_54267) - 0.9))}; invoke(t119199, NM(329), SITE(80268), t119200, uint32_t(4)); }); });
(void)({ const Value t119201 = c2_54265; invoke(t119201, NM(145), SITE(80269), nullptr, uint32_t(0)); });
(void)({ const Value t119202 = c2_54265; invoke(t119202, NM(141), SITE(80270), nullptr, uint32_t(0)); });
(void)({ const Value t119203 = c2_54265; ({ const Value t119204[] = {Value(0.0), y_54267}; invoke(t119203, NM(148), SITE(80271), t119204, uint32_t(2)); }); });
(void)({ const Value t119205 = c2_54265; ({ const Value t119206[] = {Value((-0.3)), add(y_54267, Value(0.05)), Value((-0.52)), add(y_54267, Value(0.42))}; invoke(t119205, NM(329), SITE(80272), t119206, uint32_t(4)); }); });
(void)({ const Value t119207 = c2_54265; ({ const Value t119208[] = {Value((-0.34)), add(y_54267, Value(0.3))}; invoke(t119207, NM(147), SITE(80273), t119208, uint32_t(2)); }); });
(void)({ const Value t119209 = c2_54265; ({ const Value t119210[] = {Value((-0.2)), add(y_54267, Value(0.5))}; invoke(t119209, NM(147), SITE(80274), t119210, uint32_t(2)); }); });
(void)({ const Value t119211 = c2_54265; ({ const Value t119212[] = {Value(0.0), add(y_54267, Value(0.28))}; invoke(t119211, NM(147), SITE(80275), t119212, uint32_t(2)); }); });
(void)({ const Value t119213 = c2_54265; ({ const Value t119214[] = {Value(0.2), add(y_54267, Value(0.5))}; invoke(t119213, NM(147), SITE(80276), t119214, uint32_t(2)); }); });
(void)({ const Value t119215 = c2_54265; ({ const Value t119216[] = {Value(0.34), add(y_54267, Value(0.3))}; invoke(t119215, NM(147), SITE(80277), t119216, uint32_t(2)); }); });
(void)({ const Value t119217 = c2_54265; ({ const Value t119218[] = {Value(0.52), add(y_54267, Value(0.42))}; invoke(t119217, NM(147), SITE(80278), t119218, uint32_t(2)); }); });
(void)({ const Value t119219 = c2_54265; ({ const Value t119220[] = {Value(0.3), add(y_54267, Value(0.05)), Value(0.0), y_54267}; invoke(t119219, NM(329), SITE(80279), t119220, uint32_t(4)); }); });
(void)({ const Value t119221 = c2_54265; invoke(t119221, NM(146), SITE(80280), nullptr, uint32_t(0)); });
(void)({ const Value t119222 = col_54266; set(c2_54265, NM(49), t119222, SITE(80281)); t119222; });
(void)({ const Value t119223 = c2_54265; invoke(t119223, NM(143), SITE(80282), nullptr, uint32_t(0)); });
(void)({ const Value t119224 = c2_54265; invoke(t119224, NM(145), SITE(80283), nullptr, uint32_t(0)); });
return undefined;
}
// breath 46838
Value w8666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54447 = c[0]; Value x_54448 = c[1]; Value y_54449 = c[2]; Value m3_54450 = c[3]; Value d_54451 = c[4]; Value seed2_54452 = c[5]; Value t120046 = c[6]; if (t120046.undef()) t120046 = Value(1.0); Value big3_54453 = t120046; 
if (less(m3_54450, Value(6.0), 0)) {
return undefined;
}
double T4_54454 = 3.4; double u_54455 = Jmod(num(({ double t120048 = (num(get(K_54447, NM(105), SITE(80843))) / T4_54454); add(Value(t120048), ({ const Value t120047[] = {Value(double(i32(num(seed2_54452)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t120047, uint32_t(2)); })); })), 1.0); double a2_54456 = ({ double t120053 = ({ double t120051 = ((1.0 - num(({ const Value t120049[] = {get(get(K_54447, NM(102), SITE(80844)), NM(84), SITE(80845)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t120049, uint32_t(3)); }))) * 0.95); (t120051 * num(({ const Value t120050[] = {Value(u_54455), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t120050, uint32_t(3)); }))); }); (t120053 * (1.0 - num(({ const Value t120052[] = {Value(u_54455), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t120052, uint32_t(3)); })))); });
if ((a2_54456 < 0.02)) {
return undefined;
}
(void)({ const Value t120054 = get(self, NM(150), SITE(80846)); ({ const Value t120055[] = {get(K_54447, NM(110), SITE(80847)), Value(({ Value t120056 = add(x_54448, Value((((num(d_54451) * (0.12 + (0.9 * u_54455))) * num(m3_54450)) * num(big3_54453)))); (num(t120056) - (((num(get(get(K_54447, NM(102), SITE(80848)), NM(245), SITE(80849))) * 0.05) * u_54455) * num(m3_54450))); })), Value((num(y_54449) - ((0.35 * u_54455) * num(m3_54450)))), Value((((0.12 + (0.55 * u_54455)) * num(m3_54450)) * num(big3_54453))), Value((((0.09 + (0.34 * u_54455)) * num(m3_54450)) * num(big3_54453))), ({ const Value t120057 = K_54447; ({ const Value t120058[] = {get(get(K_54447, NM(154), SITE(80850)), NM(246), SITE(80851)), get(K_54447, NM(1004), SITE(80852)), Value(0.85)}; invoke(t120057, NM(199), SITE(80853), t120058, uint32_t(3)); }); }), Value(a2_54456)}; invoke(t120054, NM(59), SITE(80854), t120055, uint32_t(7)); }); });
return undefined;
}
// d 48151
Value w8777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55573 = c[0]; Value f3_55574 = c[1]; Value t122076 = c[2]; if (t122076.undef()) t122076 = Value(1.0); Value s2_55575 = t122076; Value lw_55576 = c[3]; 
Value x_55577 = get(self, NM(0), SITE(82578)); Value q2_55578 = ({ const Value t122077[] = {d_55573}; call(G.P22_1334, undefined, t122077, uint32_t(1)); });
if (truthy(f3_55574)) {
{
(void)({ const Value t122078 = f3_55574; set(x_55577, NM(49), t122078, SITE(82579)); t122078; });
(void)({ const Value t122079 = x_55577; ({ const Value t122080[] = {q2_55578}; invoke(t122079, NM(143), SITE(82580), t122080, uint32_t(1)); }); });
}
}
if (truthy(s2_55575)) {
{
(void)({ const Value t122081 = (equal(s2_55575, Value(1.0)) ? G.INK3_1331 : s2_55575); set(x_55577, NM(140), t122081, SITE(82581)); t122081; });
(void)({ const Value t122084 = ({ const Value t122082 = self; ({ const Value t122083[] = {lw_55576}; invoke(t122082, NM(30), SITE(82582), t122083, uint32_t(1)); }); }); set(x_55577, NM(144), t122084, SITE(82583)); t122084; });
(void)({ const Value t122085 = x_55577; ({ const Value t122086[] = {q2_55578}; invoke(t122085, NM(145), SITE(82584), t122086, uint32_t(1)); }); });
}
}
return undefined;
}
// caliper 48236
Value w8788(const Call& c) { (void)c;     Value p_55636 = c[0]; Value x_55637 = c[1]; Value y_55638 = c[2]; Value t122155 = c[3]; if (t122155.undef()) t122155 = Value(0.5); Value rot_55639 = t122155; Value t122156 = c[4]; if (t122156.undef()) t122156 = TX(1568); Value col_55640 = t122156; 
return ({ const Value t122157 = p_55636; ({ const Value t122158[] = {x_55637, y_55638, Value(function(w8789, "", 1, {col_55640}, 2)), rot_55639}; invoke(t122157, NM(410), SITE(82634), t122158, uint32_t(4)); }); });
}
// dice4 49694
Value w8929(const Call& c) { (void)c;     Box* seed2_56056 = box(c[0]); 
return Value(function(w8930, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_56056), 0)}, 2));
}
// function 50558
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value r_56336 = c[0]; 
Value o_56337 = Value(array());
{ double i_56338 = 1.0;
for (; ({ double t123850 = i_56338; less(Value(t123850), lengthOf(r_56336, SITE(83611)), 0); }); (void)(i_56338 = (i_56338 + 3.0))) {
(void)({ const Value t123851 = o_56337; ({ const Value t123852[] = {element(r_56336, i_56338), Value(({ Value t123854 = element(r_56336, (i_56338 + 1.0)); (num(t123854) * std::cos(({ Value t123853 = element(r_56336, (i_56338 + 2.0)); (num(t123853) * G.RAD6_1470); }))); })), Value(({ Value t123856 = element(r_56336, (i_56338 + 1.0)); (num(t123856) * std::sin(({ Value t123855 = element(r_56336, (i_56338 + 2.0)); (num(t123855) * G.RAD6_1470); }))); }))}; invoke(t123851, NM(5), SITE(83612), t123852, uint32_t(3)); }); });
} }
return o_56337;
}
// frac3 50872
Value w8982(const Call& c) { (void)c;     Value x_56366 = c[0]; 
return Value((num(x_56366) - std::floor(num(x_56366))));
}
// poplar 51677
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56670 = c[0]; 
Value l_56671 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_56672 = 0.0;
for (; (i_56672 <= 6.0); (i_56672 = (i_56672 + 1.0))) {
(void)({ const Value t124579 = l_56671; ({ const Value t124580[] = {listed({Value(({ double t124582 = (-(0.085 + (0.03 * num(({ const Value t124581[] = {s2_56670, Value(i_56672)}; call(G.hash_29, undefined, t124581, uint32_t(2)); }))))); (t124582 * std::sin((M_PI * (0.12 + ((0.88 * i_56672) / 6.0))))); })), Value((0.1 + ((0.9 * i_56672) / 6.0)))})}; invoke(t124579, NM(5), SITE(84141), t124580, uint32_t(1)); }); });
} }
{ double i_56673 = 5.0;
for (; (i_56673 >= 0.0); (i_56673 = (i_56673 - 1.0))) {
(void)({ const Value t124584 = l_56671; ({ const Value t124585[] = {listed({Value(({ double t124587 = (0.085 + (0.03 * num(({ const Value t124586[] = {s2_56670, Value(i_56673), Value(1.0)}; call(G.hash_29, undefined, t124586, uint32_t(3)); })))); (t124587 * std::sin((M_PI * (0.12 + ((0.88 * i_56673) / 6.0))))); })), Value((0.1 + ((0.9 * i_56673) / 6.0)))})}; invoke(t124584, NM(5), SITE(84142), t124585, uint32_t(1)); }); });
} }
(void)({ const Value t124588 = l_56671; ({ const Value t124589[] = {listed({Value(0.015), Value(0.0)})}; invoke(t124588, NM(5), SITE(84143), t124589, uint32_t(1)); }); });
(void)({ const Value t124590 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_56671, NM(195), t124590, SITE(84144)); t124590; });
return l_56671;
}
// function 51816
Value w9063(const Call& c) { (void)c;   const Value w_56780 = c.fn->held_()[0];  Value a3_56787 = c[0]; Value b_56788 = c[1]; 
return ({ const Value t124800 = get(w_56780, NM(1374), SITE(84243)); ({ const Value t124801[] = {a3_56787, b_56788}; invoke(t124800, NM(2576), SITE(84244), t124801, uint32_t(2)); }); });
}
// snowy2 57574
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value e_57844 = c[0]; 
return ({ const bool t127469 = less(get(e_57844, NM(307), SITE(85868)), Value(0.5), 1); !t127469 ? Value(t127469) : ({ const Value t127468[] = {e_57844}; call(G.day2_1679, undefined, t127468, uint32_t(1)); }); });
}
// bath 57578
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value e_57848 = c[0]; 
return ({ const bool t127475 = (less(get(e_57848, NM(308), SITE(85875)), Value(160.0), 1) && less(get(e_57848, NM(308), SITE(85876)), Value(250.0), 0)); !t127475 ? Value(t127475) : ({ const Value t127474[] = {e_57848}; call(G.day2_1679, undefined, t127474, uint32_t(1)); }); });
}
// boccia 57930
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57952 = c[0]; Value q2_57953 = c[1]; Value T4_57954 = c[2]; 
Value P14_57955 = f92(K_57952, T4_57954, undefined);
(void)({ const Value t127612 = P14_57955; ({ const Value t127613[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t127612, NM(212), SITE(85980), t127613, uint32_t(5)); }); });
(void)({ const Value t127614 = P14_57955; ({ const Value t127615[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t127614, NM(213), SITE(85981), t127615, uint32_t(3)); }); });
for (Walk t127616(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t127616.next();) { const Value t127617 = listOf(t127616.now()); Value a2_57957 = element(t127617, 0.0); Value c2_57958 = element(t127617, 1.0);
(void)({ const Value t127618 = P14_57955; ({ const Value t127619[] = {a2_57957, Value(0.22), Value(0.11), c2_57958}; invoke(t127618, NM(215), SITE(85982), t127619, uint32_t(4)); }); });
}
(void)({ const Value t127620 = P14_57955; ({ const Value t127621[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_274}; invoke(t127620, NM(215), SITE(85983), t127621, uint32_t(4)); }); });
if (!truthy(({ const Value t127622[] = {K_57952}; call(G.out4_1694, undefined, t127622, uint32_t(1)); }))) {
return undefined;
}
double u_57956 = Jmod(num(get(K_57952, NM(105), SITE(85984))), 7.0);
(void)({ const Value t127623[] = {K_57952, q2_57953, Value((-7.4)), made(SHAPE(1211), {((u_57956 < 1.2) ? TX(949) : TX(51)), Value(1.0), Value(2.0), TX(6874)})}; call(G.one3_1697, undefined, t127623, uint32_t(4)); });
if (((u_57956 > 0.9) && (u_57956 < 3.0))) {
(void)({ const Value t127624 = P14_57955; ({ const Value t127625[] = {Value(((-6.6) + (9.6 * num(({ const Value t127626[] = {Value(u_57956), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t127626, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t127624, NM(215), SITE(85985), t127625, uint32_t(4)); }); });
}
{ double e_57959 = 0.0;
for (; (e_57959 < 3.0); (e_57959 = (e_57959 + 1.0))) {
(void)({ const Value t127628[] = {K_57952, q2_57953, Value((6.4 + (e_57959 * 1.1))), made(SHAPE(1502), {Value((-1.0)), Value((truthy(double(i32(e_57959) & i32(1.0))) ? 2.0 : 0.0)), TX(6875), ((e_57959 == 2.0) ? TX(924) : ({ 0.0; undefined; }))}), Value((e_57959 + 1.0))}; call(G.one3_1697, undefined, t127628, uint32_t(5)); });
} }
return undefined;
}
// q2 59635
Value f9419(double a2_58654, double b_58655, double big3_58652) { 
return listed({Value((a2_58654 * big3_58652)), Value((b_58655 * big3_58652))});
}
// strat 61898
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value u_59509 = c[0]; 
if (less(u_59509, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_59510 = 1.0;
for (; ({ double t131443 = i_59510; less(Value(t131443), lengthOf(G.WAY2_1854, SITE(88351)), 0); }); (i_59510 = (i_59510 + 1.0))) {
if (less(u_59509, element(({ Value t131444 = G.WAY2_1854; element(t131444, i_59510); }), 0.0), 3)) {
{
const Value t131446 = listOf(({ Value t131445 = G.WAY2_1854; element(t131445, (i_59510 - 1.0)); })); Value a2_59511 = element(t131446, 0.0); Value h4_59512 = element(t131446, 1.0); const Value t131448 = listOf(({ Value t131447 = G.WAY2_1854; element(t131447, i_59510); })); Value b_59513 = element(t131448, 0.0); Value g_59514 = element(t131448, 1.0);
return ({ const Value t131449[] = {g_59514, h4_59512, Value(({ double t131450 = (num(u_59509) - num(b_59513)); (t131450 / (num(a2_59511) - num(b_59513))); }))}; call(G.mix_26, undefined, t131449, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// function 62582
Value w9670(const Call& c) { (void)c;   const Value a2_59803 = c.fn->held_()[0]; const Value b_59804 = c.fn->held_()[1]; const Value h4_59806 = c.fn->held_()[2];  Value __59807 = c[0]; Value e_59808 = c[1]; 
return listed({listed({({ Value t132014 = add(a2_59803, Value(0.9)); add(t132014, Value((num(e_59808) * 1.6))); }), Value((num(add(b_59804, h4_59806)) - 0.8))}), listed({({ Value t132015 = add(a2_59803, Value(0.9)); add(t132015, Value((num(e_59808) * 1.6))); }), Value((num(add(b_59804, h4_59806)) - 0.55))})});
}
// function 63728
Value w9774(const Call& c) { (void)c;   const double a2_60486 = num(c.fn->held_()[0]); const Value h4_60488 = c.fn->held_()[1]; const double w_60487 = num(c.fn->held_()[2]);  Value __60489 = c[0]; Value k_60490 = c[1]; 
return listed({listed({Value(a2_60486), Value(((num(k_60490) * num(h4_60488)) / 6.0))}), listed({Value((a2_60486 + w_60487)), Value(((num(k_60490) * num(h4_60488)) / 6.0))})});
}
// icecreamvan 64402
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K_60937 = c[0]; Value q2_60938 = c[1]; Value T4_60939 = c[2]; 
Value P14_60940 = f92(K_60937, T4_60939, undefined);
(void)({ const Value t135077 = T4_60939; ({ const Value t135078[] = {get(T4_60939, NM(0), SITE(90558)), get(T4_60939, NM(33), SITE(90559)), Value(2.8)}; invoke(t135077, NM(289), SITE(90560), t135078, uint32_t(3)); }); });
(void)({ const Value t135079 = P14_60940; ({ const Value t135080[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t135079, NM(211), SITE(90561), t135080, uint32_t(2)); }); });
(void)({ const Value t135081 = P14_60940; ({ const Value t135082[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t135081, NM(212), SITE(90562), t135082, uint32_t(5)); }); });
(void)({ const Value t135083 = P14_60940; ({ const Value t135084[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t135083, NM(211), SITE(90563), t135084, uint32_t(2)); }); });
(void)({ const Value t135085 = P14_60940; ({ const Value t135086[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t135085, NM(211), SITE(90564), t135086, uint32_t(2)); }); });
(void)({ const Value t135087 = P14_60940; ({ const Value t135088[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_60940, NM(205), SITE(90565)), Value(0.7)}; invoke(t135087, NM(213), SITE(90566), t135088, uint32_t(3)); }); });
(void)({ const Value t135089 = P14_60940; ({ const Value t135090[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t135089, NM(225), SITE(90567), t135090, uint32_t(4)); }); });
(void)({ const Value t135091 = P14_60940; ({ const Value t135092[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t135091, NM(225), SITE(90568), t135092, uint32_t(4)); }); });
(void)({ const Value t135093 = P14_60940; ({ const Value t135094[] = {({ const Value t135095 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t135096[] = {Value(function(w9858, "", 1, {}, 2))}; invoke(t135095, NM(41), SITE(90569), t135096, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t135093, NM(211), SITE(90570), t135094, uint32_t(2)); }); });
(void)({ const Value t135097 = P14_60940; ({ const Value t135098[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t135097, NM(215), SITE(90571), t135098, uint32_t(4)); }); });
for (Walk t135099(listed({Value((-1.8)), Value(1.8)})); t135099.next();) { Value a2_60943 = t135099.now();
(void)({ const Value t135100 = P14_60940; ({ const Value t135101[] = {a2_60943, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135100, NM(215), SITE(90572), t135101, uint32_t(4)); }); });
}
if (!truthy(({ const Value t135102[] = {K_60937}; call(G.out5_1902, undefined, t135102, uint32_t(1)); }))) {
return undefined;
}
{ double e_60944 = 0.0;
for (; (e_60944 < 4.0); (e_60944 = (e_60944 + 1.0))) {
(void)({ const Value t135104[] = {K_60937, q2_60938, Value(({ double t135107 = ((-4.0) + (e_60944 * 0.75)); (t135107 + (0.3 * num(({ const Value t135105 = T4_60939; ({ const Value t135106[] = {Value((e_60944 + 4.0))}; invoke(t135105, NM(108), SITE(90573), t135106, uint32_t(1)); }); })))); })), made(SHAPE(1586), {Value(((e_60944 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t135108 = T4_60939; ({ const Value t135109[] = {Value((e_60944 + 9.0))}; invoke(t135108, NM(108), SITE(90574), t135109, uint32_t(1)); }); }))))), (truthy(e_60944) ? ({ 0.0; undefined; }) : TX(536)), ({ Value t135110 = listed({TX(945), TX(48), TX(50), TX(459)}); element(t135110, e_60944); })}), Value(e_60944)}; call(G.doer_1907, undefined, t135104, uint32_t(5)); });
} }
return undefined;
}
// function 65601
Value w9984(const Call& c) { (void)c;   const double a2_61706 = num(c.fn->held_()[0]); const double w_61707 = num(c.fn->held_()[1]);  Value __61709 = c[0]; Value e_61710 = c[1]; 
return listed({listed({Value(a2_61706), Value((3.0 + (num(e_61710) * 0.5)))}), listed({Value((a2_61706 + w_61707)), Value((3.0 + (num(e_61710) * 0.5)))})});
}
// gum 66484
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61968 = c[0]; 
Value L2_61970 = Value(array()); Value W8_61971 = listed({({ const Value t137554[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1956, undefined, t137554, uint32_t(6)); }), ({ const Value t137555[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1956, undefined, t137555, uint32_t(6)); })});
{ double i_61973 = 0.0;
for (; (i_61973 < 7.0); (i_61973 = (i_61973 + 1.0))) {
{
double y_61974 = (0.42 + (i_61973 * 0.08)); double d_61975 = (truthy(double(i32(i_61973) & i32(1.0))) ? 1.0 : (-1.0)); double x_61976 = ({ double t137557 = (d_61975 * (0.1 + (0.1 * num(f10037(i_61973, s2_61968))))); (t137557 * (1.0 - (i_61973 * 0.06))); });
(void)({ const Value t137558 = W8_61971; ({ const Value t137559[] = {({ const Value t137560[] = {Value(0.02), Value((y_61974 - 0.08)), Value(x_61976), Value(y_61974), Value(0.009), Value(0.004)}; call(G.stick2_1956, undefined, t137560, uint32_t(6)); })}; invoke(t137558, NM(5), SITE(92023), t137559, uint32_t(1)); }); });
(void)({ const Value t137561 = L2_61970; ({ const Value t137562[] = {({ const Value t137563[] = {Value(({ double t137564 = (num(s2_61968) * 5.0); (t137564 + i_61973); })), Value(x_61976), Value((y_61974 + 0.03)), Value((0.11 + (0.05 * num(f10037((20.0 + i_61973), s2_61968))))), Value((0.07 + (0.03 * num(f10037((30.0 + i_61973), s2_61968))))), Value(10.0), Value(0.2)}; call(G.lobe_1957, undefined, t137563, uint32_t(7)); })}; invoke(t137561, NM(5), SITE(92024), t137562, uint32_t(1)); }); });
}
} }
(void)({ const Value t137565 = L2_61970; ({ const Value t137566[] = {({ const Value t137567[] = {Value(((num(s2_61968) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1957, undefined, t137567, uint32_t(7)); })}; invoke(t137565, NM(5), SITE(92025), t137566, uint32_t(1)); }); });
return ({ const Value t137568[] = {({ const Value t137569[] = {L2_61970, W8_61971}; call(G.many2_1955, undefined, t137569, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1959, undefined, t137568, uint32_t(2)); });
}
// mopane 66523
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62008 = c[0]; 
Value L2_62010 = Value(array()); Value W8_62011 = Value(array());
{ double i_62013 = 0.0;
for (; (i_62013 < 5.0); (i_62013 = (i_62013 + 1.0))) {
{
double a2_62014 = ((-0.7) + ((1.4 * i_62013) / 4.0)); double x_62015 = (std::sin(a2_62014) * 0.6); double y_62016 = (0.5 + ((0.34 * std::cos(a2_62014)) * num(f10043((3.0 + i_62013), s2_62008))));
(void)({ const Value t137605 = W8_62011; ({ const Value t137606[] = {({ const Value t137607[] = {Value(0.0), Value(0.0), Value((x_62015 * 0.8)), Value(y_62016), Value(0.016), Value(0.008)}; call(G.stick2_1956, undefined, t137607, uint32_t(6)); })}; invoke(t137605, NM(5), SITE(92031), t137606, uint32_t(1)); }); });
(void)({ const Value t137608 = L2_62010; ({ const Value t137609[] = {({ const Value t137610[] = {Value(({ double t137611 = (num(s2_62008) * 5.0); (t137611 + i_62013); })), Value(x_62015), Value((y_62016 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10043((9.0 + i_62013), s2_62008))))), Value(12.0), Value(0.2)}; call(G.lobe_1957, undefined, t137610, uint32_t(7)); })}; invoke(t137608, NM(5), SITE(92032), t137609, uint32_t(1)); }); });
}
} }
return ({ const Value t137612[] = {({ const Value t137613[] = {L2_62010, W8_62011}; call(G.many2_1955, undefined, t137613, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137612, uint32_t(2)); });
}
// tyreman 67210
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K_62485 = c[0]; Value q2_62486 = c[1]; Value T4_62487 = c[2]; 
Value P14_62488 = ({ const Value t138483[] = {K_62485, q2_62486, T4_62487}; call(G.straight2_1998, undefined, t138483, uint32_t(3)); }); Value tyre2_62489 = ({ const Value t138484 = T4_62487; ({ const Value t138485[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t138484, NM(143), SITE(92511), t138485, uint32_t(1)); }); });
(void)({ const Value t138486[] = {K_62485, P14_62488, Value(0.0), Value(3.0), Value(2.2), ({ const Value t138487 = T4_62487; ({ const Value t138488[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t138487, NM(143), SITE(92512), t138488, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138486, uint32_t(6)); });
{ double e_62490 = 0.0;
for (; (e_62490 < 4.0); (e_62490 = (e_62490 + 1.0))) {
{
(void)({ const Value t138490 = P14_62488; ({ const Value t138491[] = {Value(((-2.6) + (e_62490 * 0.1))), Value(({ double t138492 = (0.34 + (e_62490 * 0.0)); (t138492 + (truthy(e_62490) ? (0.3 * e_62490) : 0.0)); })), Value(0.34), tyre2_62489, Value(true)}; invoke(t138490, NM(215), SITE(92513), t138491, uint32_t(5)); }); });
}
} }
(void)({ const Value t138493 = P14_62488; ({ const Value t138494[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_62489, Value(true)}; invoke(t138493, NM(215), SITE(92514), t138494, uint32_t(5)); }); });
(void)({ const Value t138495 = P14_62488; ({ const Value t138496[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t138497 = T4_62487; ({ const Value t138498[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t138497, NM(143), SITE(92515), t138498, uint32_t(1)); }); })}; invoke(t138495, NM(215), SITE(92516), t138496, uint32_t(4)); }); });
(void)({ const Value t138499 = P14_62488; ({ const Value t138500[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_62489}; invoke(t138499, NM(215), SITE(92517), t138500, uint32_t(4)); }); });
{ double e_62491 = 0.0;
for (; (e_62491 < 3.0); (e_62491 = (e_62491 + 1.0))) {
(void)({ const Value t138502 = P14_62488; ({ const Value t138503[] = {Value((-1.1)), Value((e_62491 * 0.24)), Value(0.8), Value(0.22), tyre2_62489}; invoke(t138502, NM(212), SITE(92518), t138503, uint32_t(5)); }); });
} }
(void)({ const Value t138504 = P14_62488; ({ const Value t138505[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t138506 = T4_62487; ({ const Value t138507[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t138506, NM(143), SITE(92519), t138507, uint32_t(1)); }); })}; invoke(t138504, NM(212), SITE(92520), t138505, uint32_t(5)); }); });
(void)({ const Value t138508 = P14_62488; ({ const Value t138509[] = {TX(7491), Value(0.2), Value(1.06), Value(0.34), ({ const Value t138510 = K_62485; ({ const Value t138511[] = {G.BLACK9_1988, Value(0.9)}; invoke(t138510, NM(198), SITE(92521), t138511, uint32_t(2)); }); })}; invoke(t138508, NM(60), SITE(92522), t138509, uint32_t(5)); }); });
(void)({ const Value t138512 = K_62485; ({ const Value t138513[] = {add(get(q2_62486, NM(64), SITE(92523)), Value(1.45)), Value((num(get(q2_62486, NM(88), SITE(92524))) - 0.3)), ({ Obj* t138514 = object(3); copyInto(t138514, ({ const Value t138515 = K_62485; ({ const Value t138516[] = {get(q2_62486, NM(92), SITE(92525))}; invoke(t138515, NM(330), SITE(92526), t138516, uint32_t(1)); }); })); t138514->put(NM(95), TX(615)); t138514->put(NM(112), TX(6126)); Value{t138514}; })}; invoke(t138512, NM(107), SITE(92527), t138513, uint32_t(3)); }); });
if (less(({ const Value t138517 = T4_62487; ({ const Value t138518[] = {Value(4.0)}; invoke(t138517, NM(108), SITE(92528), t138518, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138519[] = {K_62485, q2_62486, made(SHAPE(1643), {({ Value t138522 = listed({TX(1277), TX(1943), TX(1041)}); element(t138522, double(i32((num(({ const Value t138520 = T4_62487; ({ const Value t138521[] = {Value(5.0)}; invoke(t138520, NM(108), SITE(92529), t138521, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_62486, NM(64), SITE(92530)), Value(6.6)), Value(5.0), TX(6103)})}; call(G.van_2012, undefined, t138519, uint32_t(3)); });
}
return undefined;
}
// herd 67667
Value f10222(Value l_62796, Value T4_62791, Value K_62789, Value i_62790) { 
return ({ const Value t139422 = l_62796; ({ const Value t139423[] = {Value(function(w10223, "", 2, {T4_62791, K_62789, i_62790}, 2))}; invoke(t139422, NM(12), SITE(93117), t139423, uint32_t(1)); }); });
}
// function 68784
Value w10322(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_63315 = c.fn->held_()[0];  Value k_63317 = c[0]; Value P14_63318 = c[1]; 
return ({ const Value t141068[] = {({ const Value t141069[] = {k_63317}; call(G.onPavement_2044, undefined, t141069, uint32_t(1)); }), P14_63318}; call(paint4_63315, undefined, t141068, uint32_t(2)); });
}
// tea 69111
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63436 = c[0]; 
const Value t141473 = S37_63436; needObject(t141473); Value P14_63437 = get(t141473, NM(614), SITE(94495)); Value mat5_63438 = get(t141473, NM(206), SITE(94496)); Value K_63439 = get(t141473, NM(968), SITE(94497));
(void)({ const Value t141474[] = {S37_63436, Value(0.0), Value(3.4), Value(2.15), ({ const Value t141475 = S37_63436; ({ const Value t141476[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141475, NM(899), SITE(94498), t141476, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141474, uint32_t(5)); });
(void)({ const Value t141477[] = {S37_63436, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2046, undefined, t141477, uint32_t(4)); });
(void)({ const Value t141478 = P14_63437; ({ const Value t141479[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t141480[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_63438, undefined, t141480, uint32_t(1)); })}; invoke(t141478, NM(211), SITE(94499), t141479, uint32_t(2)); }); });
(void)({ const Value t141481 = S37_63436; ({ const Value t141482[] = {Value(function(w10363, "", 0, {P14_63437, S37_63436, K_63439}, 2))}; invoke(t141481, NM(1015), SITE(94500), t141482, uint32_t(1)); }); });
(void)f2593(S37_63436, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t141483 = S37_63436; ({ const Value t141484[] = {Value((-0.3)), Value(2.0)}; invoke(t141483, NM(1526), SITE(94501), t141484, uint32_t(2)); }); });
return undefined;
}
// lanterns 69225
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63486 = c[0]; 
const Value t141632 = S37_63486; needObject(t141632); Value P14_63487 = get(t141632, NM(614), SITE(94571)); Value mat5_63488 = get(t141632, NM(206), SITE(94572)); Value K_63489 = get(t141632, NM(968), SITE(94573));
(void)({ const Value t141633 = P14_63487; ({ const Value t141634[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_63486, NM(596), SITE(94574)), get(S37_63486, NM(792), SITE(94575))}; invoke(t141633, NM(213), SITE(94576), t141634, uint32_t(3)); }); });
{ double e_63490 = 0.0;
for (; (e_63490 < 5.0); (e_63490 = (e_63490 + 1.0))) {
{
double x_63491 = ((-1.5) + (e_63490 * 0.76)); double h4_63492 = (1.9 - (0.28 * double(i32(e_63490) & i32(1.0)))); Value q2_63493 = ({ Value t141636 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t141636, Jmod(e_63490, 3.0)); });
(void)({ const Value t141637 = P14_63487; ({ const Value t141638[] = {listed({listed({listed({Value(x_63491), Value(2.35)}), listed({Value(x_63491), Value((h4_63492 + 0.26))})})}), get(S37_63486, NM(205), SITE(94577)), Value(0.8)}; invoke(t141637, NM(213), SITE(94578), t141638, uint32_t(3)); }); });
(void)({ const Value t141639 = P14_63487; ({ const Value t141640[] = {listed({listed({Value((x_63491 - 0.09)), Value((h4_63492 - 0.3))}), listed({Value((x_63491 - 0.2)), Value(h4_63492)}), listed({Value((x_63491 - 0.1)), Value((h4_63492 + 0.26))}), listed({Value((x_63491 + 0.1)), Value((h4_63492 + 0.26))}), listed({Value((x_63491 + 0.2)), Value(h4_63492)}), listed({Value((x_63491 + 0.09)), Value((h4_63492 - 0.3))})}), ({ const Value t141641 = K_63489; ({ const Value t141642[] = {({ const Value t141643 = K_63489; ({ const Value t141644[] = {({ const Value t141645 = get(K_63489, NM(154), SITE(94579)); ({ const Value t141646[] = {q2_63493}; invoke(t141645, NM(237), SITE(94580), t141646, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t141647 = (0.8 * num(get(S37_63486, NM(190), SITE(94581)))); (t141647 * num(get(S37_63486, NM(904), SITE(94582)))); }))}; invoke(t141643, NM(199), SITE(94583), t141644, uint32_t(3)); }); })}; invoke(t141641, NM(198), SITE(94584), t141642, uint32_t(1)); }); })}; invoke(t141639, NM(211), SITE(94585), t141640, uint32_t(2)); }); });
if (less(get(S37_63486, NM(190), SITE(94586)), Value(0.03), 1)) {
(void)({ const Value t141648[] = {K_63489, ({ const Value t141649 = P14_63487; ({ const Value t141650[] = {Value(x_63491)}; invoke(t141649, NM(90), SITE(94587), t141650, uint32_t(1)); }); }), ({ const Value t141651 = P14_63487; ({ const Value t141652[] = {Value(h4_63492)}; invoke(t141651, NM(207), SITE(94588), t141652, uint32_t(1)); }); }), Value((1.3 * num(get(S37_63486, NM(200), SITE(94589))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t141653 = (0.34 * num(get(S37_63486, NM(190), SITE(94590)))); (t141653 * num(get(S37_63486, NM(904), SITE(94591)))); }))}; call(G.glow_1731, undefined, t141648, uint32_t(6)); });
}
}
} }
(void)({ const Value t141654 = S37_63486; ({ const Value t141655[] = {Value(function(w10378, "", 0, {P14_63487, mat5_63488, S37_63486}, 2))}; invoke(t141654, NM(1015), SITE(94592), t141655, uint32_t(1)); }); });
(void)({ const Value t141656[] = {S37_63486, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2046, undefined, t141656, uint32_t(4)); });
(void)({ const Value t141657[] = {S37_63486, Value(2.5)}; call(G.seller_2055, undefined, t141657, uint32_t(2)); });
(void)({ const Value t141658[] = {S37_63486, listed({Value((-0.6))})}; call(G.buyers_2056, undefined, t141658, uint32_t(2)); });
return undefined;
}
// function 69369
Value w10391(const Call& c) { (void)c;   const Value K_63522 = c.fn->held_()[0]; const Value i_63523 = c.fn->held_()[1]; const Value z_63526 = c.fn->held_()[2]; const Value P14_63528 = c.fn->held_()[3]; const Value mat5_63527 = c.fn->held_()[4];   
{ Box* e_63534 = box(Value(0.0));
for (bool t141780 = false;; t141780 = true) { if (t141780) { e_63534 = box(e_63534->v); (e_63534->v = Value((num(e_63534->v) + 1.0)));
 } if (!less(e_63534->v, Value(4.0), 0)) break;
(void)({ const Value t141781 = K_63522; ({ const Value t141782[] = {made(SHAPE(1669), {Value(({ double t141783 = (num(get(i_63523, NM(64), SITE(94663))) - 17.0); (t141783 + (num(e_63534->v) * 11.0)); })), Value(({ double t141784 = (num(z_63526) - 1.2); (t141784 - (0.5 * double(i32(num(e_63534->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t141785 = get(i_63523, NM(86), SITE(94664)); add(t141785, Value((num(e_63534->v) * 13.0))); }))) & i32(4095.0))), Value(function(w10392, "r", 1, {i_63523, Value(reinterpret_cast<uint64_t>(e_63534), 0)}, 2))}), (equal(e_63534->v, Value(2.0)) ? TX(1225) : TX(686)), made(SHAPE(1174), {Value(5.0), Value(9.0)})}; invoke(t141781, NM(1429), SITE(94665), t141782, uint32_t(3)); }); });
} }
{ double e_63536 = 0.0;
for (; (e_63536 < 13.0); (e_63536 = (e_63536 + 1.0))) {
{
bool w_63537 = (Jmod(e_63536, 4.0) == 0.0); double u_63538 = ({ double t141787 = (num(get(K_63522, NM(105), SITE(94666))) * 0.12); (t141787 + (e_63536 * 1.7)); });
(void)({ const Value t141788 = K_63522; ({ const Value t141789[] = {Value((({ double t141790 = (num(get(i_63523, NM(64), SITE(94667))) - 22.0); (t141790 + (e_63536 * 3.6)); }) + (w_63537 ? (1.5 * std::sin(u_63538)) : 0.0))), Value(({ double t141791 = (num(z_63526) - 2.4); (t141791 - (0.4 * Jmod(e_63536, 3.0))); })), ({ Obj* t141792 = object(7); copyInto(t141792, ({ const Value t141793 = K_63522; ({ const Value t141794[] = {Value(double(i32(num(({ Value t141795 = get(i_63523, NM(86), SITE(94668)); add(t141795, Value(e_63536)); }))) & i32(1023.0)))}; invoke(t141793, NM(330), SITE(94669), t141794, uint32_t(1)); }); })); t141792->put(NM(96), Value(((std::cos(u_63538) > 0.0) ? 1.0 : (-1.0)))); t141792->put(NM(93), (w_63537 ? Value(((1.5 * std::sin(u_63538)) / 0.23)) : ({ 0.0; undefined; }))); t141792->put(NM(10), ((Jmod(e_63536, 3.0) == 1.0) ? TX(924) : ({ 0.0; undefined; }))); t141792->put(NM(125), Value((truthy(Jmod(e_63536, 3.0)) ? 2.0 : 0.0))); t141792->put(NM(126), ({ Value t141796 = listed({TX(1961), TX(404), TX(7553)}); element(t141796, Jmod(e_63536, 3.0)); })); t141792->put(NM(95), ((Jmod(e_63536, 5.0) == 2.0) ? TX(49) : TX(51))); Value{t141792}; })}; invoke(t141788, NM(107), SITE(94670), t141789, uint32_t(3)); }); });
}
} }
(void)({ const Value t141797 = P14_63528; ({ const Value t141798[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t141799[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_63527, undefined, t141799, uint32_t(1)); })}; invoke(t141797, NM(211), SITE(94671), t141798, uint32_t(2)); }); });
(void)({ const Value t141800 = P14_63528; ({ const Value t141801[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t141802[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_63527, undefined, t141802, uint32_t(1)); })}; invoke(t141800, NM(211), SITE(94672), t141801, uint32_t(2)); }); });
return undefined;
}
// sunSide2 69535
Value w10414(const Call& c) { (void)c;     Value K_63633 = c[0]; 
return Value(((std::sin(({ Value t142018 = get(get(get(K_63633, NM(295), SITE(94823)), NM(230), SITE(94824)), NM(301), SITE(94825)); (num(t142018) - (num(({ const Value t142016 = get(K_63633, NM(101), SITE(94826)); ({ const Value t142017[] = {get(K_63633, NM(64), SITE(94827))}; invoke(t142016, NM(390), SITE(94828), t142017, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// function 70808
Value w10485(const Call& c) { (void)c;     Value q2_64155 = c[0]; 
return Value((truthy(({ const Value t143371 = get(q2_64155, NM(1049), SITE(95632)); truthy(t143371) ? t143371 : get(q2_64155, NM(396), SITE(95633)); })) ? 1.0 : 0.0));
}
// dragonfruit 70951
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64242 = c[0]; Value i_64243 = c[1]; Value T4_64244 = c[2]; 
const Value t143657 = K_64242; needObject(t143657); Value c2_64245 = get(t143657, NM(110), SITE(95809)); Value css11_64246 = get(t143657, NM(198), SITE(95810)); Value L2_64247 = get(t143657, NM(154), SITE(95811)); Value P14_64248 = ({ const Value t143658[] = {K_64242, get(T4_64244, NM(90), SITE(95812)), add(get(T4_64244, NM(33), SITE(95813)), Value(1.0)), get(T4_64244, NM(200), SITE(95814)), get(T4_64244, NM(204), SITE(95815))}; call(G.pen5_2078, undefined, t143658, uint32_t(5)); }); Value col_64249 = ({ const Value t143659 = T4_64244; ({ const Value t143660[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t143659, NM(206), SITE(95816), t143660, uint32_t(1)); }); });
(void)({ const double t143661 = 0.8; set(c2_64245, NM(144), Value(t143661), SITE(95817)); t143661; });
{ double j_64250 = (-9.0);
for (; (j_64250 <= 9.0); (j_64250 = (j_64250 + 1.0))) {
{
double a2_64251 = (j_64250 * 3.1);
(void)({ const Value t143663 = P14_64248; ({ const Value t143664[] = {listed({listed({listed({Value(a2_64251), Value(0.0)}), listed({Value(a2_64251), Value(1.3)})})}), ({ const Value t143665 = T4_64244; ({ const Value t143666[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t143665, NM(206), SITE(95818), t143666, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_64244, NM(200), SITE(95819))))))}; invoke(t143663, NM(213), SITE(95820), t143664, uint32_t(3)); }); });
(void)({ const Value t143667 = P14_64248; ({ const Value t143668[] = {listed({listed({Value((a2_64251 - 0.2)), Value(1.5)}), listed({Value((a2_64251 - 1.2)), Value(2.0), Value((a2_64251 - 1.1)), Value(0.5)}), listed({Value((a2_64251 - 0.7)), Value(1.4), Value(a2_64251), Value(1.7)}), listed({Value((a2_64251 + 0.7)), Value(1.4), Value((a2_64251 + 1.1)), Value(0.5)}), listed({Value((a2_64251 + 1.2)), Value(2.0), Value((a2_64251 + 0.2)), Value(1.5)}), listed({Value(a2_64251), Value(1.9)})}), col_64249}; invoke(t143667, NM(461), SITE(95821), t143668, uint32_t(2)); }); });
if (less(({ const Value t143669[] = {get(i_64243, NM(86), SITE(95822)), Value((j_64250 + 20.0))}; call(G.hash_29, undefined, t143669, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t143670 = P14_64248; ({ const Value t143671[] = {Value((a2_64251 + 0.7)), Value(1.0), Value(0.15), ({ const Value t143672 = T4_64244; ({ const Value t143673[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t143672, NM(206), SITE(95823), t143673, uint32_t(1)); }); }), Value(false)}; invoke(t143670, NM(215), SITE(95824), t143671, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_64247, NM(189), SITE(95825)), Value(0.01), 1)) {
{
(void)({ const Value t143674 = c2_64245; invoke(t143674, NM(54), SITE(95826), nullptr, uint32_t(0)); });
(void)({ const Value t143675 = c2_64245; ({ const Value t143676[] = {get(T4_64244, NM(90), SITE(95827)), ({ const Value t143677 = P14_64248; ({ const Value t143678[] = {Value(1.6)}; invoke(t143677, NM(207), SITE(95828), t143678, uint32_t(1)); }); })}; invoke(t143675, NM(165), SITE(95829), t143676, uint32_t(2)); }); });
(void)({ const Value t143679 = c2_64245; ({ const Value t143680[] = {Value(1.0), Value(0.12)}; invoke(t143679, NM(137), SITE(95830), t143680, uint32_t(2)); }); });
(void)({ const Value t143681[] = {K_64242, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_64244, NM(200), SITE(95831))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_64247, NM(189), SITE(95832)))))}; call(G.glow2_2079, undefined, t143681, uint32_t(6)); });
(void)({ const Value t143682 = c2_64245; invoke(t143682, NM(61), SITE(95833), nullptr, uint32_t(0)); });
Value l_64252 = Value(array());
for (Walk t143683(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t143683.next();) { const Value t143684 = listOf(t143683.now()); Value dz__64253 = element(t143684, 0.0); Value n3_64254 = element(t143684, 1.0);
{
Value z_64255 = add(get(i_64243, NM(88), SITE(95834)), dz__64253); double m3_64256 = ({ Value t143685 = get(K_64242, NM(166), SITE(95835)); (num(t143685) / num(add(z_64255, get(K_64242, NM(257), SITE(95836))))); }); double y_64257 = (num(({ const Value t143686 = K_64242; ({ const Value t143687[] = {Value(1.5), z_64255}; invoke(t143686, NM(269), SITE(95837), t143687, uint32_t(2)); }); })) - (2.0 * m3_64256));
{ double j_64258 = (-num(n3_64254));
for (; less(Value(j_64258), n3_64254, 2); (j_64258 = (j_64258 + 1.0))) {
(void)({ const Value t143689 = l_64252; ({ const Value t143690[] = {listed({({ const Value t143691 = K_64242; ({ const Value t143692[] = {({ Value t143693 = get(i_64243, NM(64), SITE(95838)); add(t143693, Value((j_64258 * 3.1))); }), z_64255}; invoke(t143691, NM(268), SITE(95839), t143692, uint32_t(2)); }); }), Value(y_64257)})}; invoke(t143689, NM(5), SITE(95840), t143690, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t143695 = ({ const Value t143694[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_64247, NM(189), SITE(95841))}; call(css11_64246, undefined, t143694, uint32_t(2)); }); set(c2_64245, NM(49), t143695, SITE(95842)); t143695; });
for (Walk t143696(l_64252); t143696.next();) { const Value t143697 = listOf(t143696.now()); Value x_64259 = element(t143697, 0.0); Value y_64260 = element(t143697, 1.0);
(void)({ const Value t143698 = c2_64245; ({ const Value t143699[] = {Value((num(x_64259) - 0.7)), Value((num(y_64260) - 0.7)), Value(1.5), Value(1.5)}; invoke(t143698, NM(243), SITE(95843), t143699, uint32_t(4)); }); });
}
}
}
return undefined;
}
// monks 71311
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value K_64515 = c[0]; Value q2_64516 = c[1]; Value T4_64517 = c[2]; 
double n3_64518 = (4.0 + double(i32((num(({ const Value t144463 = T4_64517; ({ const Value t144464[] = {Value(1.0)}; invoke(t144463, NM(108), SITE(96343), t144464, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_64519 = (less(({ const Value t144465 = T4_64517; ({ const Value t144466[] = {Value(2.0)}; invoke(t144465, NM(108), SITE(96344), t144466, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64520 = (Jmod(({ double t144469 = (num(get(K_64515, NM(105), SITE(96345))) * 0.8); (t144469 + (num(({ const Value t144467 = T4_64517; ({ const Value t144468[] = {Value(3.0)}; invoke(t144467, NM(108), SITE(96346), t144468, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t144470 = K_64515; ({ const Value t144471[] = {get(q2_64516, NM(64), SITE(96347)), add(get(q2_64516, NM(88), SITE(96348)), Value(0.8)), ({ Obj* t144472 = object(3); copyInto(t144472, ({ const Value t144473 = K_64515; ({ const Value t144474[] = {get(q2_64516, NM(92), SITE(96349))}; invoke(t144473, NM(330), SITE(96350), t144474, uint32_t(1)); }); })); t144472->put(NM(95), TX(647)); t144472->put(NM(96), Value((-dir_64519))); Value{t144472}; })}; invoke(t144470, NM(107), SITE(96351), t144471, uint32_t(3)); }); });
{ double j_64521 = 0.0;
for (; (j_64521 < n3_64518); (j_64521 = (j_64521 + 1.0))) {
{
Value X_64522 = ({ Value t144476 = get(q2_64516, NM(64), SITE(96352)); add(t144476, Value((dir_64519 * (u_64520 - (j_64521 * 1.5))))); }); double k_64523 = ((j_64521 > (n3_64518 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t144477 = K_64515; ({ const Value t144478[] = {X_64522, get(q2_64516, NM(88), SITE(96353)), made(SHAPE(1680), {TX(7574), TX(7575), TX(7576), Value(((u_64520 * 4.0) + j_64521)), Value(dir_64519), Value(k_64523)})}; invoke(t144477, NM(107), SITE(96354), t144478, uint32_t(3)); }); });
const Value t144480 = listOf(({ const Value t144479[] = {K_64515, X_64522, get(q2_64516, NM(88), SITE(96355))}; call(G.foot4_2120, undefined, t144479, uint32_t(3)); })); Value x_64524 = element(t144480, 0.0); Value y_64525 = element(t144480, 1.0); Value m3_64526 = element(t144480, 2.0); Value P14_64527 = ({ const Value t144481[] = {K_64515, x_64524, y_64525, Value((num(m3_64526) * k_64523)), get(T4_64517, NM(205), SITE(96356)), Value(dir_64519)}; call(G.pen5_2078, undefined, t144481, uint32_t(6)); });
if (less(m3_64526, Value(3.0), 0)) {
continue;
}
(void)({ const Value t144482 = P14_64527; ({ const Value t144483[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_64520 * 4.0) + j_64521)))))})}), ({ const Value t144484 = T4_64517; ({ const Value t144485[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t144484, NM(143), SITE(96357), t144485, uint32_t(1)); }); })}; invoke(t144482, NM(211), SITE(96358), t144483, uint32_t(2)); }); });
(void)({ const Value t144486 = P14_64527; ({ const Value t144487[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t144488 = K_64515; ({ const Value t144489[] = {G.BLACK11_2070, Value(0.25)}; invoke(t144488, NM(198), SITE(96359), t144489, uint32_t(2)); }); }), Value(0.8)}; invoke(t144486, NM(213), SITE(96360), t144487, uint32_t(3)); }); });
(void)({ const Value t144490 = P14_64527; ({ const Value t144491[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t144492 = T4_64517; ({ const Value t144493[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t144492, NM(143), SITE(96361), t144493, uint32_t(1)); }); }), Value(true)}; invoke(t144490, NM(215), SITE(96362), t144491, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 72096
Value w10580(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64891 = c.fn->held_()[0];  Value j_64894 = c[0]; 
return listed({Value((num(({ Value t145500 = add(j_64894, Value(0.5)); add(t145500, Value((0.3 * (num(({ const Value t145499[] = {sd_64891, Value(2300.0), j_64894}; call(G.hash_29, undefined, t145499, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t145501[] = {sd_64891, Value(2301.0), j_64894}; call(G.hash_29, undefined, t145501, uint32_t(3)); })))))});
}
// function 73078
Value w10622(const Call& c) { (void)c;   const Value K_65221 = c.fn->held_()[0]; const Value i_65222 = c.fn->held_()[1];  Value X_65235 = c[0]; 
return ({ const Value t146556 = get(K_65221, NM(63), SITE(97670)); ({ const Value t146557[] = {X_65235, get(i_65222, NM(88), SITE(97671))}; invoke(t146556, NM(6), SITE(97672), t146557, uint32_t(2)); }); });
}
// oxcart 73573
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65601 = c[0]; Value q2_65602 = c[1]; Value T4_65603 = c[2]; 
double dir_65604 = (less(({ const Value t147596 = T4_65603; ({ const Value t147597[] = {Value(1.0)}; invoke(t147596, NM(108), SITE(98317), t147597, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65605 = (Jmod((Jmod(({ double t147600 = (num(get(K_65601, NM(105), SITE(98318))) * 1.0); (t147600 + (num(({ const Value t147598 = T4_65603; ({ const Value t147599[] = {Value(2.0)}; invoke(t147598, NM(108), SITE(98319), t147599, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_65606 = add(get(q2_65602, NM(64), SITE(98320)), Value((dir_65604 * u_65605))); const Value t147602 = listOf(({ const Value t147601[] = {K_65601, X_65606, get(q2_65602, NM(88), SITE(98321))}; call(G.foot4_2120, undefined, t147601, uint32_t(3)); })); Value x_65607 = element(t147602, 0.0); Value y_65608 = element(t147602, 1.0); Value m3_65609 = element(t147602, 2.0); Value P14_65610 = ({ const Value t147603[] = {K_65601, x_65607, y_65608, m3_65609, get(T4_65603, NM(205), SITE(98322)), Value(dir_65604)}; call(G.pen5_2078, undefined, t147603, uint32_t(6)); }); Value f3_65611 = get(T4_65603, NM(143), SITE(98323)); Value a2_65612 = get(get(K_65601, NM(110), SITE(98324)), NM(163), SITE(98325)); bool hay_65613 = less(({ const Value t147604 = T4_65603; ({ const Value t147605[] = {Value(3.0)}; invoke(t147604, NM(108), SITE(98326), t147605, uint32_t(1)); }); }), Value(0.55), 0); const Value t147606 = K_65601; needObject(t147606); Value c2_65614 = get(t147606, NM(110), SITE(98327));
(void)({ const double t147608 = (num(a2_65612) * num(({ const Value t147607[] = {Value(std::fabs(u_65605)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147607, uint32_t(3)); }))); set(c2_65614, NM(163), Value(t147608), SITE(98328)); t147608; });
for (Walk t147609(listed({Value(1.0), Value(0.0)})); t147609.next();) { Value e_65616 = t147609.now();
(void)({ const Value t147610 = K_65601; ({ const Value t147611[] = {TX(7615), add(X_65606, Value((dir_65604 * (2.7 + (num(e_65616) * 0.25))))), ({ Value t147612 = get(q2_65602, NM(88), SITE(98329)); add(t147612, Value((num(e_65616) * 0.9))); }), made(SHAPE(1685), {Value(dir_65604), add(Value((u_65605 * 1.5)), e_65616), (truthy(e_65616) ? TX(6964) : TX(7616)), add(Value((num(get(K_65601, NM(105), SITE(98330))) * 1.2)), e_65616), TX(7617)})}; invoke(t147610, NM(926), SITE(98331), t147611, uint32_t(4)); }); });
}
(void)({ const Value t147613 = P14_65610; ({ const Value t147614[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t147615[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_65611, undefined, t147615, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_65609))))}; invoke(t147613, NM(213), SITE(98332), t147614, uint32_t(3)); }); });
(void)({ const Value t147616 = P14_65610; ({ const Value t147617[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t147618[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_65611, undefined, t147618, uint32_t(1)); })}; invoke(t147616, NM(212), SITE(98333), t147617, uint32_t(5)); }); });
if (hay_65613) {
(void)({ const Value t147619 = P14_65610; ({ const Value t147620[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t147621[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_65611, undefined, t147621, uint32_t(1)); })}; invoke(t147619, NM(461), SITE(98334), t147620, uint32_t(2)); }); });
} else {
{
(void)({ const Value t147622 = P14_65610; ({ const Value t147623[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t147624[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_65611, undefined, t147624, uint32_t(1)); }), Value(1.2)}; invoke(t147622, NM(213), SITE(98335), t147623, uint32_t(3)); }); });
{ double e_65617 = 0.0;
for (; (e_65617 < 2.0); (e_65617 = (e_65617 + 1.0))) {
{
(void)({ const Value t147626 = P14_65610; ({ const Value t147627[] = {listed({listed({Value(((-1.6) + (e_65617 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_65617 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_65617 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_65617 * 0.8))), Value(1.0)})}), ({ const Value t147628[] = {({ Value t147629 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t147629, e_65617); })}; call(f3_65611, undefined, t147628, uint32_t(1)); })}; invoke(t147626, NM(211), SITE(98336), t147627, uint32_t(2)); }); });
(void)({ const Value t147630 = P14_65610; ({ const Value t147631[] = {Value(((-1.37) + (e_65617 * 0.8))), Value(1.9), Value(0.13), ({ const Value t147632[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65611, undefined, t147632, uint32_t(1)); })}; invoke(t147630, NM(215), SITE(98337), t147631, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t147633 = P14_65610; ({ const Value t147634[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t147635[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_65611, undefined, t147635, uint32_t(1)); })}; invoke(t147633, NM(211), SITE(98338), t147634, uint32_t(2)); }); });
(void)({ const Value t147636 = P14_65610; ({ const Value t147637[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t147638[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_65611, undefined, t147638, uint32_t(1)); })}; invoke(t147636, NM(215), SITE(98339), t147637, uint32_t(4)); }); });
(void)({ const Value t147639[] = {K_65601, ({ const Value t147640 = P14_65610; ({ const Value t147641[] = {Value(1.1)}; invoke(t147640, NM(90), SITE(98340), t147641, uint32_t(1)); }); }), y_65608, m3_65609, Value(1.94), Value(0.25)}; call(G.cone4_2119, undefined, t147639, uint32_t(6)); });
double R3_65615 = 0.74;
(void)({ const Value t147642 = P14_65610; ({ const Value t147643[] = {Value((-0.5)), Value(R3_65615), Value(R3_65615), null, Value(true)}; invoke(t147642, NM(215), SITE(98341), t147643, uint32_t(5)); }); });
(void)({ const Value t147644 = P14_65610; ({ const Value t147645[] = {Value((-0.5)), Value(R3_65615), Value((R3_65615 - 0.1)), null, Value(true)}; invoke(t147644, NM(215), SITE(98342), t147645, uint32_t(5)); }); });
(void)({ const Value t147646 = P14_65610; ({ const Value t147647[] = {Value((-0.5)), Value(R3_65615), Value(0.13), ({ const Value t147648[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_65611, undefined, t147648, uint32_t(1)); })}; invoke(t147646, NM(215), SITE(98343), t147647, uint32_t(4)); }); });
(void)({ const Value t147649 = P14_65610; ({ const Value t147650[] = {({ const Value t147651 = global(NM(136), SITE(98344)); ({ const Value t147652[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10663, "", 2, {Value(u_65605), Value(R3_65615)}, 2))}; invoke(t147651, NM(80), SITE(98345), t147652, uint32_t(2)); }); }), ({ const Value t147653[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_65611, undefined, t147653, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_65609))))}; invoke(t147649, NM(213), SITE(98346), t147650, uint32_t(3)); }); });
(void)({ const Value t147654 = a2_65612; set(c2_65614, NM(163), t147654, SITE(98347)); t147654; });
return undefined;
}
// claymosque 74674
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66181 = c[0]; Value i_66182 = c[1]; Value T4_66183 = c[2]; 
const Value t149174 = T4_66183; needObject(t149174); Value r_66184 = get(t149174, NM(108), SITE(99217)); Value P14_66185 = ({ const Value t149175[] = {K_66181, T4_66183, Value(1.0), Value(2.0)}; call(G.P02_2186, undefined, t149175, uint32_t(4)); }); Value q2_66186 = element(G.MUD_2203, 3.0); Value col_66187 = ({ const Value t149176 = T4_66183; ({ const Value t149177[] = {q2_66186}; invoke(t149176, NM(206), SITE(99218), t149177, uint32_t(1)); }); }); Value wood4_66188 = ({ const Value t149178 = T4_66183; ({ const Value t149179[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t149178, NM(206), SITE(99219), t149179, uint32_t(1)); }); }); Value l_66189 = Value(array());
(void)({ const Value t149180 = P14_66185; ({ const Value t149181[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t149182 = T4_66183; ({ const Value t149183[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t149182, NM(206), SITE(99220), t149183, uint32_t(1)); }); })}; invoke(t149180, NM(211), SITE(99221), t149181, uint32_t(2)); }); });
double w_66190 = 22.0;
(void)({ const Value t149184 = P14_66185; ({ const Value t149185[] = {Value((-w_66190)), Value(2.2), Value((2.0 * w_66190)), Value(8.0), col_66187}; invoke(t149184, NM(212), SITE(99222), t149185, uint32_t(5)); }); });
{ double e_66191 = 0.0;
for (; (e_66191 < 14.0); (e_66191 = (e_66191 + 1.0))) {
{
double a2_66192 = (((-w_66190) + 0.6) + (e_66191 * 3.3));
(void)({ const Value t149187 = P14_66185; ({ const Value t149188[] = {listed({listed({Value((a2_66192 - 0.7)), Value(2.2)}), listed({Value((a2_66192 - 0.5)), Value(9.0)}), listed({Value((a2_66192 - 0.5)), Value(11.6), Value(a2_66192), Value(12.2)}), listed({Value((a2_66192 + 0.5)), Value(11.6), Value((a2_66192 + 0.5)), Value(9.0)}), listed({Value((a2_66192 + 0.7)), Value(2.2)})}), col_66187}; invoke(t149187, NM(461), SITE(99223), t149188, uint32_t(2)); }); });
}
} }
for (Walk t149189(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t149189.next();) { const Value t149190 = listOf(t149189.now()); Value a2_66193 = element(t149190, 0.0); Value h4_66194 = element(t149190, 1.0); Value u_66195 = element(t149190, 2.0);
{
(void)({ const Value t149191 = P14_66185; ({ const Value t149192[] = {listed({listed({Value((num(a2_66193) - num(u_66195))), Value(2.2)}), listed({Value((num(a2_66193) - (num(u_66195) * 0.8))), Value((num(h4_66194) - 3.0))}), listed({Value((num(a2_66193) - (num(u_66195) * 0.7))), Value((num(h4_66194) - 1.4)), Value((num(a2_66193) - 0.3)), h4_66194}), listed({add(a2_66193, Value(0.3)), h4_66194}), listed({add(a2_66193, Value((num(u_66195) * 0.7))), Value((num(h4_66194) - 1.4)), add(a2_66193, Value((num(u_66195) * 0.8))), Value((num(h4_66194) - 3.0))}), listed({add(a2_66193, u_66195), Value(2.2)})}), col_66187}; invoke(t149191, NM(461), SITE(99224), t149192, uint32_t(2)); }); });
(void)({ const Value t149193 = P14_66185; ({ const Value t149194[] = {listed({listed({listed({a2_66193, h4_66194}), listed({a2_66193, add(h4_66194, Value(1.0))})})}), wood4_66188, Value(1.2)}; invoke(t149193, NM(213), SITE(99225), t149194, uint32_t(3)); }); });
(void)({ const Value t149195 = P14_66185; ({ const Value t149196[] = {a2_66193, add(h4_66194, Value(1.2)), Value(0.28), ({ const Value t149197 = T4_66183; ({ const Value t149198[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t149197, NM(206), SITE(99226), t149198, uint32_t(1)); }); })}; invoke(t149195, NM(215), SITE(99227), t149196, uint32_t(4)); }); });
{ double y_66196 = 0.0;
for (; (y_66196 < 4.0); (y_66196 = (y_66196 + 1.0))) {
for (Walk t149200(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t149200.next();) { Value d_66197 = t149200.now();
(void)({ const Value t149201 = l_66189; ({ const Value t149202[] = {listed({listed({Value((num(add(a2_66193, Value((num(d_66197) * num(u_66195))))) - 0.1)), Value((5.0 + (y_66196 * 2.5)))}), listed({add(add(a2_66193, Value((num(d_66197) * num(u_66195)))), Value(0.75)), Value((5.1 + (y_66196 * 2.5)))})})}; invoke(t149201, NM(5), SITE(99228), t149202, uint32_t(1)); }); });
}
} }
(void)({ const Value t149203 = P14_66185; ({ const Value t149204[] = {Value((num(a2_66193) - 0.3)), Value((num(h4_66194) - 3.6)), Value(0.6), Value(0.9), ({ const Value t149205[] = {K_66181, Value(0.5)}; call(G.shade6_2188, undefined, t149205, uint32_t(2)); })}; invoke(t149203, NM(212), SITE(99229), t149204, uint32_t(5)); }); });
(void)({ const Value t149206 = P14_66185; ({ const Value t149207[] = {Value((num(a2_66193) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_66188}; invoke(t149206, NM(212), SITE(99230), t149207, uint32_t(5)); }); });
}
}
{ double e_66198 = 0.0;
for (; (e_66198 < 11.0); (e_66198 = (e_66198 + 1.0))) {
if (!(Jmod(e_66198, 4.0) == 2.0)) {
(void)({ const Value t149209 = l_66189; ({ const Value t149210[] = {listed({listed({Value(((-19.0) + (e_66198 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_66198 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_66198 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_66198 * 3.7))), Value(9.1)})})}; invoke(t149209, NM(5), SITE(99231), t149210, uint32_t(2)); }); });
}
} }
(void)({ const Value t149211 = P14_66185; ({ const Value t149212[] = {l_66189, wood4_66188, Value(Jmax(1.0, (0.2 * num(get(T4_66183, NM(200), SITE(99232))))))}; invoke(t149211, NM(213), SITE(99233), t149212, uint32_t(3)); }); });
(void)({ const Value t149213[] = {K_66181, P14_66185, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2190, undefined, t149213, uint32_t(4)); });
(void)({ const Value t149214[] = {K_66181, ({ const Value t149215[] = {K_66181, get(i_66182, NM(86), SITE(99234))}; call(G.day10_1981, undefined, t149215, uint32_t(2)); }), Value(function(w10746, "", 0, {K_66181, i_66182}, 2))}; call(G.show_1983, undefined, t149214, uint32_t(3)); });
if (less(get(get(K_66181, NM(154), SITE(99235)), NM(189), SITE(99236)), Value(0.01), 1)) {
(void)({ const Value t149216[] = {K_66181, P14_66185, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2185, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149216, uint32_t(6)); });
}
(void)({ r_66184; undefined; });
return undefined;
}
// function 74715
Value w10749(const Call& c) { (void)c;   const Value K_66200 = c.fn->held_()[0]; const Value i_66201 = c.fn->held_()[1];   
{ double e_66213 = 0.0;
for (; (e_66213 < 3.0); (e_66213 = (e_66213 + 1.0))) {
(void)({ const Value t149270 = K_66200; ({ const Value t149271[] = {Value(({ double t149272 = (num(get(i_66201, NM(64), SITE(99259))) - 8.0); (t149272 + (e_66213 * 1.6)); })), Value((num(get(i_66201, NM(88), SITE(99260))) - 1.6)), ({ Obj* t149273 = object(3); copyInto(t149273, ({ const Value t149274 = K_66200; ({ const Value t149275[] = {({ Value t149276 = get(i_66201, NM(86), SITE(99261)); add(t149276, Value(e_66213)); })}; invoke(t149274, NM(330), SITE(99262), t149275, uint32_t(1)); }); })); t149273->put(NM(95), ((e_66213 == 1.0) ? TX(615) : TX(51))); t149273->put(NM(96), Value((truthy(double(i32(e_66213) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t149273}; })}; invoke(t149270, NM(107), SITE(99263), t149271, uint32_t(3)); }); });
} }
return undefined;
}
// wonderhouse 74840
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_66299 = c[0]; Value i_66300 = c[1]; Value T4_66301 = c[2]; 
Value P14_66302 = ({ const Value t149570[] = {K_66299, i_66300, T4_66301}; call(G.PT2_2187, undefined, t149570, uint32_t(3)); }); Value w_66303 = ({ const Value t149571 = T4_66301; ({ const Value t149572[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t149571, NM(206), SITE(99462), t149572, uint32_t(1)); }); }); Value g_66304 = ({ const Value t149573 = T4_66301; ({ const Value t149574[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t149573, NM(206), SITE(99463), t149574, uint32_t(1)); }); }); const Value t149575 = T4_66301; needObject(t149575); Value r_66305 = get(t149575, NM(108), SITE(99464));
(void)({ const Value t149576 = P14_66302; ({ const Value t149577[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t149578 = T4_66301; ({ const Value t149579[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t149578, NM(206), SITE(99465), t149579, uint32_t(1)); }); })}; invoke(t149576, NM(212), SITE(99466), t149577, uint32_t(5)); }); });
{ Box* f3_66307 = box(Value(0.0));
for (bool t149580 = false;; t149580 = true) { if (t149580) { f3_66307 = box(f3_66307->v); (f3_66307->v = Value((num(f3_66307->v) + 1.0)));
 } if (!less(f3_66307->v, Value(3.0), 0)) break;
{
(void)({ const Value t149581[] = {K_66299, P14_66302, Value((-14.6)), Value(29.2), Value(((num(f3_66307->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_66305, Value((10.0 + (num(f3_66307->v) * 9.0))), ({ const Value t149582 = T4_66301; ({ const Value t149583[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t149582, NM(206), SITE(99467), t149583, uint32_t(1)); }); }), Value(equal(f3_66307->v, Value(0.0)))}; call(G.wins_2205, undefined, t149581, uint32_t(11)); });
(void)({ const Value t149584 = P14_66302; ({ const Value t149585[] = {Value((-17.4)), Value(((num(f3_66307->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_66303}; invoke(t149584, NM(212), SITE(99468), t149585, uint32_t(5)); }); });
if (truthy(f3_66307->v)) {
(void)({ const Value t149586 = P14_66302; ({ const Value t149587[] = {({ Arr* t149588 = array(2); t149588->push(listed({listed({Value((-17.2)), Value(((num(f3_66307->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_66307->v) * 5.0) + 1.0))})})); spread(t149588, ({ const Value t149589 = global(NM(136), SITE(99469)); ({ const Value t149590[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w10761, "", 2, {Value(reinterpret_cast<uint64_t>(f3_66307), 0)}, 2))}; invoke(t149589, NM(80), SITE(99470), t149590, uint32_t(2)); }); })); Value{t149588}; }), w_66303, Value(0.8)}; invoke(t149586, NM(213), SITE(99471), t149587, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t149591 = P14_66302; ({ const Value t149592[] = {({ const Value t149593 = global(NM(136), SITE(99472)); ({ const Value t149594[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10762, "", 2, {}, 2))}; invoke(t149593, NM(80), SITE(99473), t149594, uint32_t(2)); }); }), w_66303, Value(Jmax(1.3, (0.3 * num(get(T4_66301, NM(200), SITE(99474))))))}; invoke(t149591, NM(213), SITE(99475), t149592, uint32_t(3)); }); });
(void)({ const Value t149595 = P14_66302; ({ const Value t149596[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t149597 = T4_66301; ({ const Value t149598[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t149597, NM(206), SITE(99476), t149598, uint32_t(1)); }); })}; invoke(t149595, NM(211), SITE(99477), t149596, uint32_t(2)); }); });
(void)({ const Value t149599 = P14_66302; ({ const Value t149600[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_66303}; invoke(t149599, NM(212), SITE(99478), t149600, uint32_t(5)); }); });
(void)({ const Value t149601 = P14_66302; ({ const Value t149602[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_66304}; invoke(t149601, NM(212), SITE(99479), t149602, uint32_t(5)); }); });
(void)({ const Value t149603 = P14_66302; ({ const Value t149604[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t149605 = T4_66301; ({ const Value t149606[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t149605, NM(206), SITE(99480), t149606, uint32_t(1)); }); })}; invoke(t149603, NM(215), SITE(99481), t149604, uint32_t(4)); }); });
double h4_66306 = Jmod(num(get(get(K_66299, NM(103), SITE(99482)), NM(104), SITE(99483))), 12.0);
(void)({ const Value t149607 = P14_66302; ({ const Value t149608[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_66306 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_66306 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_66306, 1.0) * G.TAU40_2180)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_66306, 1.0) * G.TAU40_2180)) * 0.9)))})})}), get(T4_66301, NM(204), SITE(99484)), Value(1.0)}; invoke(t149607, NM(213), SITE(99485), t149608, uint32_t(3)); }); });
(void)({ const Value t149609 = P14_66302; ({ const Value t149610[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_66304}; invoke(t149609, NM(211), SITE(99486), t149610, uint32_t(2)); }); });
if (less(get(get(K_66299, NM(154), SITE(99487)), NM(189), SITE(99488)), Value(0.01), 1)) {
(void)({ const Value t149611[] = {K_66299, P14_66302, ({ const Value t149612 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t149613[] = {Value(function(w10763, "", 1, {}, 2))}; invoke(t149612, NM(41), SITE(99489), t149613, uint32_t(1)); }); }), G.WARM13_2182, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149611, uint32_t(6)); });
}
return undefined;
}
// cloth 74943
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_66360 = c[0]; Value X_66361 = c[1]; Value z_66362 = c[2]; Value dir_66363 = c[3]; Value l_66364 = c[4]; Value col_66365 = c[5]; Value ink_66366 = c[6]; 
const Value t149843 = listOf(({ const Value t149842[] = {K_66360, X_66361, z_66362}; call(G.foot4_2120, undefined, t149842, uint32_t(3)); })); Value x_66367 = element(t149843, 0.0); Value y_66368 = element(t149843, 1.0); Value m3_66369 = element(t149843, 2.0); Value P14_66370 = ({ const Value t149844[] = {K_66360, x_66367, y_66368, m3_66369, ({ const Value t149845 = ink_66366; truthy(t149845) ? t149845 : get(K_66360, NM(205), SITE(99626)); }), dir_66363}; call(G.pen5_2078, undefined, t149844, uint32_t(6)); });
(void)({ const double t149846 = 0.8; set(get(K_66360, NM(110), SITE(99627)), NM(144), Value(t149846), SITE(99628)); t149846; });
(void)({ const Value t149847 = P14_66370; ({ const Value t149848[] = {l_66364, ({ const Value t149849 = K_66360; ({ const Value t149850[] = {({ const Value t149851 = K_66360; ({ const Value t149852[] = {({ const Value t149853 = K_66360; ({ const Value t149854[] = {z_66362, ({ const Value t149855 = get(K_66360, NM(154), SITE(99629)); ({ const Value t149856[] = {col_66365}; invoke(t149855, NM(237), SITE(99630), t149856, uint32_t(1)); }); })}; invoke(t149853, NM(256), SITE(99631), t149854, uint32_t(2)); }); }), get(get(K_66360, NM(154), SITE(99632)), NM(63), SITE(99633)), Value((0.3 * num(get(get(K_66360, NM(154), SITE(99634)), NM(189), SITE(99635)))))}; invoke(t149851, NM(199), SITE(99636), t149852, uint32_t(3)); }); })}; invoke(t149849, NM(198), SITE(99637), t149850, uint32_t(1)); }); })}; invoke(t149847, NM(211), SITE(99638), t149848, uint32_t(2)); }); });
return P14_66370;
}
// grapepickers 74998
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66405 = c[0]; Value q2_66406 = c[1]; Value T4_66407 = c[2]; 
Value f3_66408 = get(T4_66407, NM(143), SITE(99671));
{ double j_66410 = 0.0;
for (; (j_66410 < 4.0); (j_66410 = (j_66410 + 1.0))) {
(void)({ const Value t149904 = K_66405; ({ const Value t149905[] = {Value(({ double t149906 = (num(get(q2_66406, NM(64), SITE(99672))) - 6.0); (t149906 + (j_66410 * 3.2)); })), ({ Value t149907 = get(q2_66406, NM(88), SITE(99673)); add(t149907, Value(double(i32(j_66410) & i32(1.0)))); }), ({ Obj* t149908 = object(5); copyInto(t149908, ({ const Value t149909 = K_66405; ({ const Value t149910[] = {({ Value t149911 = get(q2_66406, NM(92), SITE(99674)); add(t149911, Value(j_66410)); })}; invoke(t149909, NM(330), SITE(99675), t149910, uint32_t(1)); }); })); t149908->put(NM(95), TX(615)); t149908->put(NM(96), Value((truthy(double(i32(j_66410) & i32(1.0))) ? (-1.0) : 1.0))); t149908->put(NM(125), Value(1.0)); t149908->put(NM(126), ({ Value t149912 = listed({TX(7519), TX(7489), TX(7631)}); element(t149912, Jmod(j_66410, 3.0)); })); Value{t149908}; })}; invoke(t149904, NM(107), SITE(99676), t149905, uint32_t(3)); }); });
} }
Value P14_66409 = ({ const Value t149913[] = {K_66405, get(T4_66407, NM(0), SITE(99677)), get(T4_66407, NM(33), SITE(99678)), get(T4_66407, NM(200), SITE(99679)), get(T4_66407, NM(205), SITE(99680))}; call(G.pen5_2078, undefined, t149913, uint32_t(5)); });
{ double e_66411 = 0.0;
for (; (e_66411 < 5.0); (e_66411 = (e_66411 + 1.0))) {
{
(void)({ const Value t149915 = P14_66409; ({ const Value t149916[] = {Value((4.6 + (Jmod(e_66411, 3.0) * 0.72))), Value((double(i32((e_66411 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t149917[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_66408, undefined, t149917, uint32_t(1)); })}; invoke(t149915, NM(212), SITE(99681), t149916, uint32_t(5)); }); });
(void)({ const Value t149918 = P14_66409; ({ const Value t149919[] = {({ const Value t149920[] = {Value(double(i32(num(({ Value t149921 = get(q2_66406, NM(92), SITE(99682)); add(t149921, Value(e_66411)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_66411, 3.0) * 0.72))), Value(((double(i32((e_66411 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t149920, uint32_t(7)); }), ({ const Value t149922[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_66408, undefined, t149922, uint32_t(1)); }), Value(false)}; invoke(t149918, NM(211), SITE(99683), t149919, uint32_t(3)); }); });
}
} }
(void)({ const Value t149923 = K_66405; ({ const Value t149924[] = {made(SHAPE(430), {TX(1780), add(get(q2_66406, NM(64), SITE(99684)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7632), Value(0.0), Value(1.0), Value(true)}), get(q2_66406, NM(88), SITE(99685)), Value(function(w10778, "", 1, {q2_66406, K_66405}, 2))}; invoke(t149923, NM(1454), SITE(99686), t149924, uint32_t(3)); }); });
return undefined;
}
// species 75937
Value w10851(const Call& c) { (void)c;     Value r_66723 = c[0]; 
return (less(r_66723, Value(0.36), 0) ? listed({TX(7506), Value(7.0), Value(13.0)}) : (less(r_66723, Value(0.6), 0) ? listed({TX(7517), Value(12.0), Value(22.0)}) : (less(r_66723, Value(0.72), 0) ? listed({TX(7648), Value(1.0), Value(2.2)}) : (less(r_66723, Value(0.9), 0) ? listed({TX(79), Value(1.0), Value(2.4)}) : listed({TX(7507), Value(1.2), Value(2.4)})))));
}
// greens 76609
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66787 = c[0]; 
const Value t150661 = S37_66787; needObject(t150661); Value P14_66788 = get(t150661, NM(614), SITE(100114)); Value mat5_66789 = get(t150661, NM(206), SITE(100115)); Value K_66790 = get(t150661, NM(968), SITE(100116));
(void)({ const Value t150662 = P14_66788; ({ const Value t150663[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t150664[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_66789, undefined, t150664, uint32_t(1)); })}; invoke(t150662, NM(211), SITE(100117), t150663, uint32_t(2)); }); });
(void)({ const Value t150665 = S37_66787; ({ const Value t150666[] = {Value(function(w10885, "", 0, {S37_66787, K_66790}, 2))}; invoke(t150665, NM(1015), SITE(100118), t150666, uint32_t(1)); }); });
(void)({ const Value t150667[] = {S37_66787, listed({Value((-0.4))})}; call(G.buyers2_2255, undefined, t150667, uint32_t(2)); });
return undefined;
}
// add4 78083
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value name_67274 = c[0]; Value q2_67275 = c[1]; Value can5_67276 = c[2]; 
for (Walk t151686(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t151686.next();) { Value k_67277 = t151686.now();
if (equal(Value(kindOf(element(q2_67275, k_67277))), TX(88))) {
(void)({ const Value t151688 = ({ const Value t151687[] = {element(q2_67275, k_67277)}; call(G.P27_2307, undefined, t151687, uint32_t(1)); }); put(q2_67275, k_67277, t151688); t151688; });
}
}
(void)({ const Value t151690 = G.CARS_600; const Value t151691 = name_67274; Value t151689 = element(t151690, t151691); if (!truthy(t151689)) { t151689 = q2_67275; put(t151690, t151691, t151689); } t151689; });
(void)({ const Value t151693 = G.CAN_632; const Value t151694 = name_67274; Value t151692 = element(t151693, t151694); if (!truthy(t151692)) { t151692 = can5_67276; put(t151693, t151694, t151692); } t151692; });
return undefined;
}
// bannerplane 78636
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value K_67435 = c[0]; Value i_67436 = c[1]; Value T4_67437 = c[2]; 
const Value t152134 = K_67435; needObject(t152134); Value c2_67438 = get(t152134, NM(110), SITE(100928)); Value css11_67439 = get(t152134, NM(198), SITE(100929)); Value L2_67440 = get(t152134, NM(154), SITE(100930)); Value time_67441 = get(t152134, NM(105), SITE(100931)); const Value t152138 = listOf(({ const Value t152135[] = {add(time_67441, Value((num(({ const Value t152136 = T4_67437; ({ const Value t152137[] = {Value(2.0)}; invoke(t152136, NM(108), SITE(100932), t152137, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1874, undefined, t152135, uint32_t(4)); })); Value u_67442 = element(t152138, 0.0); Value off3_67443 = element(t152138, 1.0); Value h4_67444 = element(t152138, 2.0); double fade__67445 = ({ double t152141 = (1.0 - num(({ const Value t152139[] = {get(L2_67440, NM(189), SITE(100933)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t152139, uint32_t(3)); }))); (t152141 * (1.0 - num(({ const Value t152140[] = {get(get(K_67435, NM(102), SITE(100934)), NM(83), SITE(100935)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t152140, uint32_t(3)); })))); });
if ((fade__67445 < 0.02)) {
return undefined;
}
double dir_67446 = (less(h4_67444, Value(0.0), 0) ? (-1.0) : 1.0); Value z_67447 = add(get(i_67436, NM(88), SITE(100936)), off3_67443); double m3_67448 = ({ Value t152142 = get(K_67435, NM(166), SITE(100937)); (num(t152142) / num(add(z_67447, get(K_67435, NM(257), SITE(100938))))); }); Value x_67449 = ({ const Value t152143 = K_67435; ({ const Value t152144[] = {add(get(i_67436, NM(64), SITE(100939)), u_67442), z_67447}; invoke(t152143, NM(268), SITE(100940), t152144, uint32_t(2)); }); }); double y_67450 = ({ double t152150 = ({ Value t152149 = ({ const Value t152145 = K_67435; ({ const Value t152146[] = {add(({ const Value t152147 = get(K_67435, NM(101), SITE(100941)); ({ const Value t152148[] = {get(i_67436, NM(64), SITE(100942))}; invoke(t152147, NM(344), SITE(100943), t152148, uint32_t(1)); }); }), Value(13.0)), z_67447}; invoke(t152145, NM(269), SITE(100944), t152146, uint32_t(2)); }); }); (num(t152149) - Jmin(30.0, ((0.035 * num(get(i_67436, NM(88), SITE(100945)))) * m3_67448))); }); (t152150 + (1.2 * std::sin((num(time_67441) * 0.8)))); }); Value P14_67451 = ({ const Value t152151[] = {K_67435, Value(0.0), Value(0.0), Value((m3_67448 * 1.7)), get(T4_67437, NM(204), SITE(100946)), Value(dir_67446)}; call(G.pen5_2078, undefined, t152151, uint32_t(6)); }); Value t_67452 = ({ Value t152152 = listed({TX(7747), TX(7748), TX(7749), TX(7750), TX(7751)}); element(t152152, Jmod(num(get(i_67436, NM(86), SITE(100947))), 5.0)); });
if ((less(x_67449, Value((num(get(get(K_67435, NM(212), SITE(100948)), NM(0), SITE(100949))) - (60.0 * m3_67448))), 0) || less(x_67449, add(get(K_67435, NM(272), SITE(100950)), Value((60.0 * m3_67448))), 1))) {
return undefined;
}
(void)({ const Value t152153 = c2_67438; invoke(t152153, NM(54), SITE(100951), nullptr, uint32_t(0)); });
(void)({ const Value t152154 = c2_67438; ({ const Value t152155[] = {x_67449, Value(y_67450)}; invoke(t152154, NM(165), SITE(100952), t152155, uint32_t(2)); }); });
(void)({ const Value t152156 = c2_67438; ({ const Value t152157[] = {Value(Jmax(0.12, std::fabs(num(h4_67444)))), Value(1.0)}; invoke(t152156, NM(137), SITE(100953), t152157, uint32_t(2)); }); });
(void)({ const double t152158 = fade__67445; set(c2_67438, NM(163), Value(t152158), SITE(100954)); t152158; });
(void)({ const double t152159 = 0.9; set(c2_67438, NM(144), Value(t152159), SITE(100955)); t152159; });
(void)({ const Value t152160 = P14_67451; ({ const Value t152161[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t152162 = T4_67437; ({ const Value t152163[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t152162, NM(206), SITE(100956), t152163, uint32_t(1)); }); })}; invoke(t152160, NM(461), SITE(100957), t152161, uint32_t(2)); }); });
(void)({ const Value t152164 = P14_67451; ({ const Value t152165[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t152166 = T4_67437; ({ const Value t152167[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t152166, NM(206), SITE(100958), t152167, uint32_t(1)); }); })}; invoke(t152164, NM(211), SITE(100959), t152165, uint32_t(2)); }); });
(void)({ const Value t152168 = P14_67451; ({ const Value t152169[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t152170[] = {get(K_67435, NM(204), SITE(100960)), Value(0.7)}; call(css11_67439, undefined, t152170, uint32_t(2)); })}; invoke(t152168, NM(213), SITE(100961), t152169, uint32_t(2)); }); });
double w_67453 = (num(lengthOf(t_67452, SITE(100962))) * 1.25); double a2_67454 = ((-8.0) - w_67453);
(void)({ const Value t152171 = P14_67451; ({ const Value t152172[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t152173[] = {get(K_67435, NM(204), SITE(100963)), Value(0.5)}; call(css11_67439, undefined, t152173, uint32_t(2)); }), Value(0.7)}; invoke(t152171, NM(213), SITE(100964), t152172, uint32_t(3)); }); });
Value top2_67456 = Value(array()); Value bot_67457 = Value(array());
{ double e_67460 = 0.0;
for (; (e_67460 <= 12.0); (e_67460 = (e_67460 + 1.0))) {
{
double q2_67461 = (a2_67454 + ((w_67453 * e_67460) / 12.0));
(void)({ const Value t152175 = top2_67456; ({ const Value t152176[] = {listed({Value(q2_67461), Value((1.1 + f11047(q2_67461, time_67441)))})}; invoke(t152175, NM(5), SITE(100965), t152176, uint32_t(1)); }); });
(void)({ const Value t152177 = bot_67457; ({ const Value t152178[] = {listed({Value(q2_67461), Value(((-1.1) + f11047(q2_67461, time_67441)))})}; invoke(t152177, NM(5), SITE(100966), t152178, uint32_t(1)); }); });
}
} }
(void)({ const Value t152179 = P14_67451; ({ const Value t152180[] = {({ Arr* t152181 = array(2); spread(t152181, top2_67456); spread(t152181, ({ const Value t152182 = bot_67457; invoke(t152182, NM(187), SITE(100967), nullptr, uint32_t(0)); })); Value{t152181}; }), ({ const Value t152183[] = {({ const Value t152184 = K_67435; ({ const Value t152185[] = {({ const Value t152186 = L2_67440; ({ const Value t152187[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152186, NM(237), SITE(100968), t152187, uint32_t(1)); }); }), get(L2_67440, NM(246), SITE(100969)), Value(0.15)}; invoke(t152184, NM(199), SITE(100970), t152185, uint32_t(3)); }); }), Value(0.92)}; call(css11_67439, undefined, t152183, uint32_t(2)); })}; invoke(t152179, NM(211), SITE(100971), t152180, uint32_t(2)); }); });
Value n3_67458 = lengthOf(t_67452, SITE(100972));
{ double e_67462 = 0.0;
for (; less(Value(e_67462), n3_67458, 0); (e_67462 = (e_67462 + 1.0))) {
{
double q2_67463 = ((dir_67446 > 0.0) ? (a2_67454 + (((e_67462 + 0.5) * w_67453) / num(n3_67458))) : ((a2_67454 + w_67453) - (((e_67462 + 0.5) * w_67453) / num(n3_67458))));
(void)({ const Value t152189 = P14_67451; ({ const Value t152190[] = {element(t_67452, e_67462), Value(q2_67463), Value(((-0.62) + f11047(q2_67463, time_67441))), Value(1.55), ({ const Value t152191[] = {({ const Value t152192 = K_67435; ({ const Value t152193[] = {({ const Value t152194 = L2_67440; ({ const Value t152195[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t152194, NM(237), SITE(100973), t152195, uint32_t(1)); }); }), get(L2_67440, NM(246), SITE(100974)), Value(0.15)}; invoke(t152192, NM(199), SITE(100975), t152193, uint32_t(3)); }); })}; call(css11_67439, undefined, t152191, uint32_t(1)); })}; invoke(t152189, NM(60), SITE(100976), t152190, uint32_t(5)); }); });
}
} }
(void)({ const Value t152196 = c2_67438; invoke(t152196, NM(61), SITE(100977), nullptr, uint32_t(0)); });
return undefined;
}
// function 78982
Value w11078(const Call& c) { (void)c;     Value x_67693 = c[0]; 
return listed({listed({x_67693, Value(19.6)}), listed({x_67693, Value(22.0)})});
}
// R3 79221
Value f11094(double x_67861, double d_67862, double h4_67863, Value f3_67864, Value P14_67856, Value b_67858) { 
(void)({ const Value t153660 = P14_67856; ({ const Value t153661[] = {listed({listed({Value((x_67861 - d_67862)), Value(0.0)}), listed({Value((x_67861 - d_67862)), Value((h4_67863 * 0.84))}), listed({Value((x_67861 - (d_67862 * 0.4))), Value((h4_67863 * 0.93))}), listed({Value(x_67861), Value(h4_67863)}), listed({Value((x_67861 + (d_67862 * 0.4))), Value((h4_67863 * 0.93))}), listed({Value((x_67861 + d_67862)), Value((h4_67863 * 0.84))}), listed({Value((x_67861 + d_67862)), Value(0.0)})}), f3_67864}; invoke(t153660, NM(211), SITE(101831), t153661, uint32_t(2)); }); });
(void)({ const Value t153662 = P14_67856; ({ const Value t153663[] = {listed({listed({Value((x_67861 - d_67862)), Value(0.0)}), listed({Value((x_67861 - (d_67862 * 2.1))), Value(0.0)}), listed({Value((x_67861 - d_67862)), Value((h4_67863 * 0.14))})}), b_67858}; invoke(t153662, NM(211), SITE(101832), t153663, uint32_t(2)); }); });
(void)({ const Value t153664 = P14_67856; ({ const Value t153665[] = {listed({listed({Value((x_67861 + d_67862)), Value(0.0)}), listed({Value((x_67861 + (d_67862 * 2.1))), Value(0.0)}), listed({Value((x_67861 + d_67862)), Value((h4_67863 * 0.14))})}), b_67858}; invoke(t153664, NM(211), SITE(101833), t153665, uint32_t(2)); }); });
(void)({ const Value t153666 = P14_67856; ({ const Value t153667[] = {Value((x_67861 - d_67862)), Value((h4_67863 * 0.4)), Value((d_67862 * 2.0)), Value((h4_67863 * 0.06)), b_67858, Value(false)}; invoke(t153666, NM(212), SITE(101834), t153667, uint32_t(6)); }); });
(void)({ const Value t153668 = P14_67856; ({ const Value t153669[] = {Value((x_67861 - d_67862)), Value((h4_67863 * 0.7)), Value(d_67862), Value((h4_67863 * 0.06)), b_67858, Value(false)}; invoke(t153668, NM(212), SITE(101835), t153669, uint32_t(6)); }); });
return undefined;
}
// function 80374
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value i_68534 = c[0]; 
return listed({get(i_68534, NM(64), SITE(103085)), ({ Value t155527 = G.SHORES_2394; element(t155527, get(i_68534, NM(149), SITE(103086))); })});
}
// r 82604
Value w11382(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_69727 = c.fn->held_()[0];  Value n3_69733 = c[0]; 
return ({ const Value t159173[] = {seed2_69727, n3_69733}; call(G.hash_29, undefined, t159173, uint32_t(2)); });
}
// lockState 83791
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value w_69958 = c[0]; Value q2_69959 = c[1]; 
return ({ const Value t159555 = ({ const Value t159553[] = {w_69958, q2_69959}; call(G.stateOf_2491, undefined, t159553, uint32_t(2)); }); truthy(t159555) ? t159555 : ({ const Value t159554[] = {q2_69959}; call(G.fresh2_2490, undefined, t159554, uint32_t(1)); }); });
}
// airNow 84084
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value w_70032 = c[0]; Value s2_70033 = c[1]; 
return f2910(w_70032, s2_70033, G.airAt_2505);
}
// disc 84201
Value w11518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70104 = c[0]; Value y_70105 = c[1]; Value r_70106 = c[2]; Value v_70107 = c[3]; Value t159797 = c[4]; if (t159797.undef()) t159797 = Value(0.0); Value s2_70108 = t159797; 
const Value t159798 = self; needObject(t159798); Value c2_70109 = get(t159798, NM(110), SITE(105491));
(void)({ const Value t159799 = c2_70109; invoke(t159799, NM(141), SITE(105492), nullptr, uint32_t(0)); });
(void)({ const Value t159800 = c2_70109; ({ const Value t159801[] = {x_70104, y_70105, r_70106, Value(0.0), Value(G.TAU44_2515)}; invoke(t159800, NM(158), SITE(105493), t159801, uint32_t(5)); }); });
(void)({ const Value t159806 = (!truthy(({ const Value t159804 = global(NM(136), SITE(105495)); ({ const Value t159805[] = {v_70107}; invoke(t159804, NM(1445), SITE(105496), t159805, uint32_t(1)); }); })) ? v_70107 : ({ const Value t159802 = self; ({ const Value t159803[] = {v_70107}; invoke(t159802, NM(529), SITE(105494), t159803, uint32_t(1)); }); })); set(c2_70109, NM(49), t159806, SITE(105497)); t159806; });
(void)({ const Value t159807 = c2_70109; invoke(t159807, NM(143), SITE(105498), nullptr, uint32_t(0)); });
if (truthy(s2_70108)) {
{
(void)({ const Value t159808 = self; ({ const Value t159809[] = {s2_70108}; invoke(t159808, NM(205), SITE(105499), t159809, uint32_t(1)); }); });
(void)({ const Value t159810 = c2_70109; invoke(t159810, NM(145), SITE(105500), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 84489
Value f11549(double q2_70293, Value sd_70286, Box* i_70288) { Globals& G = *now_; 
return ({ const Value t160128[] = {sd_70286, Value((9.0 + q2_70293)), i_70288->v}; call(G.hash_29, undefined, t160128, uint32_t(3)); });
}
// mixc3 85451
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70812 = c[0]; Value b_70813 = c[1]; Value t_70814 = c[2]; 
return listed({({ const Value t161357[] = {element(a2_70812, 0.0), element(b_70813, 0.0), t_70814}; call(G.mix_26, undefined, t161357, uint32_t(3)); }), ({ const Value t161358[] = {element(a2_70812, 1.0), element(b_70813, 1.0), t_70814}; call(G.mix_26, undefined, t161358, uint32_t(3)); }), ({ const Value t161359[] = {element(a2_70812, 2.0), element(b_70813, 2.0), t_70814}; call(G.mix_26, undefined, t161359, uint32_t(3)); })});
}
// hx6 89279
Value w11859(const Call& c) { (void)c;     Value v_71689 = c[0]; 
return (equal(Value(kindOf(v_71689)), TX(88)) ? ({ const Value t163561 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163562[] = {Value(function(w11860, "", 1, {v_71689}, 2))}; invoke(t163561, NM(41), SITE(107589), t163562, uint32_t(1)); }); }) : v_71689);
}
// oldcar 90090
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value K_72070 = c[0]; Value q2_72071 = c[1]; 
const Value t164577 = K_72070; needObject(t164577); Value c2_72072 = get(t164577, NM(110), SITE(108220)); Value y_72073 = ({ const Value t164578 = K_72070; ({ const Value t164579[] = {({ const Value t164580 = get(K_72070, NM(101), SITE(108221)); ({ const Value t164581[] = {get(q2_72071, NM(64), SITE(108222))}; invoke(t164580, NM(344), SITE(108223), t164581, uint32_t(1)); }); }), get(q2_72071, NM(88), SITE(108224))}; invoke(t164578, NM(269), SITE(108225), t164579, uint32_t(2)); }); }); double m3_72074 = ({ Value t164583 = get(K_72070, NM(166), SITE(108226)); (num(t164583) / num(({ Value t164582 = get(q2_72071, NM(88), SITE(108227)); add(t164582, get(K_72070, NM(257), SITE(108228))); }))); });
(void)({ const Value t164584 = c2_72072; invoke(t164584, NM(54), SITE(108229), nullptr, uint32_t(0)); });
(void)({ const Value t164585 = c2_72072; invoke(t164585, NM(141), SITE(108230), nullptr, uint32_t(0)); });
(void)({ const Value t164586 = c2_72072; ({ const Value t164587[] = {Value((num(({ const Value t164588 = K_72070; ({ const Value t164589[] = {get(q2_72071, NM(64), SITE(108231)), get(q2_72071, NM(88), SITE(108232))}; invoke(t164588, NM(268), SITE(108233), t164589, uint32_t(2)); }); })) - (2.0 * m3_72074))), Value((num(y_72073) - (3.0 * m3_72074))), Value((4.0 * m3_72074)), Value((2.45 * m3_72074))}; invoke(t164586, NM(235), SITE(108234), t164587, uint32_t(4)); }); });
(void)({ const Value t164590 = c2_72072; invoke(t164590, NM(262), SITE(108235), nullptr, uint32_t(0)); });
(void)({ const Value t164591[] = {K_72070, Value((num(get(q2_72071, NM(64), SITE(108236))) - 0.3)), Value((num(get(q2_72071, NM(88), SITE(108237))) - 0.3)), made(SHAPE(1804), {Value(1.0), TX(856), Value((-0.08))})}; call(G.who_2746, undefined, t164591, uint32_t(4)); });
(void)({ const Value t164592 = c2_72072; invoke(t164592, NM(61), SITE(108238), nullptr, uint32_t(0)); });
(void)({ const Value t164593 = K_72070; ({ const Value t164594[] = {made(SHAPE(472), {TX(198), get(q2_72071, NM(92), SITE(108239)), get(q2_72071, NM(64), SITE(108240)), Value(1.0), Value(0.0), Value(4.4), TX(7012), Value(0.0), Value(1.0), Value(true)}), get(q2_72071, NM(88), SITE(108241)), Value(function(w11917, "", 1, {K_72070}, 2))}; invoke(t164593, NM(1454), SITE(108242), t164594, uint32_t(3)); }); });
return undefined;
}
// eve3 90569
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_72216 = c[0]; 
return ({ const Value t164784 = K_72216; Value t164783 = get(t164784, NM(2881), SITE(108299)); if (t164783.none()) { t164783 = Value(({ Value t164786 = get(get(K_72216, NM(154), SITE(108301)), NM(189), SITE(108302)); Jmax(num(t164786), (0.9 * num(({ const Value t164785[] = {Value((-num(get(get(get(K_72216, NM(295), SITE(108303)), NM(230), SITE(108304)), NM(298), SITE(108305))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t164785, uint32_t(3)); })))); })); set(t164784, NM(2881), t164783, SITE(108300)); } t164783; });
}
// signOn 91345
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_72624 = c[0]; 
Value t_72625 = ({ const Value t165533[] = {K_72624}; call(G.hourOf_2790, undefined, t165533, uint32_t(1)); });
return Value(((less(t_72625, Value(5.0), 1) && less(t_72625, Value(15.5), 0)) ? 0.35 : ((less(t_72625, Value(2.0), 0) || less(t_72625, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// greenhouses 93683
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_73117 = c[0]; Value i_73118 = c[1]; Value T4_73119 = c[2]; 
Value P14_73120 = ({ const Value t166410[] = {K_73117, T4_73119}; call(G.at6_2906, undefined, t166410, uint32_t(2)); }); Value f3_73121 = ({ const Value t166411[] = {K_73117}; call(G.near6_2075, undefined, t166411, uint32_t(1)); }); double n3_73122 = (4.0 + double(i32((num(({ const Value t166412 = T4_73119; ({ const Value t166413[] = {Value(1.0)}; invoke(t166412, NM(108), SITE(109086), t166413, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_73123 = 0.0;
for (; (e_73123 < n3_73122); (e_73123 = (e_73123 + 1.0))) {
{
double a2_73124 = ((e_73123 - (n3_73122 / 2.0)) * 7.4); double on13_73125 = ({ Value t166418 = ({ const Value t166415[] = {K_73117}; call(G.eve3_2801, undefined, t166415, uint32_t(1)); }); (num(t166418) * (less(({ const Value t166416 = T4_73119; ({ const Value t166417[] = {Value((10.0 + e_73123))}; invoke(t166416, NM(108), SITE(109087), t166417, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t166419 = P14_73120; ({ const Value t166420[] = {listed({listed({Value(a2_73124), Value(0.0)}), listed({Value(a2_73124), Value(2.0), Value((a2_73124 + 0.8)), Value(2.8)}), listed({Value((a2_73124 + 3.3)), Value(4.6), Value((a2_73124 + 5.8)), Value(2.8)}), listed({Value((a2_73124 + 6.6)), Value(2.0), Value((a2_73124 + 6.6)), Value(0.0)})}), ({ const Value t166421 = K_73117; ({ const Value t166422[] = {({ const Value t166423 = K_73117; ({ const Value t166424[] = {({ const Value t166425 = K_73117; ({ const Value t166426[] = {({ const Value t166427 = get(K_73117, NM(154), SITE(109088)); ({ const Value t166428[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t166427, NM(237), SITE(109089), t166428, uint32_t(1)); }); }), get(get(K_73117, NM(154), SITE(109090)), NM(246), SITE(109091)), Value(0.3)}; invoke(t166425, NM(199), SITE(109092), t166426, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_73125)}; invoke(t166423, NM(199), SITE(109093), t166424, uint32_t(3)); }); }), Value(0.92)}; invoke(t166421, NM(198), SITE(109094), t166422, uint32_t(2)); }); })}; invoke(t166419, NM(461), SITE(109095), t166420, uint32_t(2)); }); });
(void)({ const Value t166429 = P14_73120; ({ const Value t166430[] = {listed({listed({listed({Value((a2_73124 + 3.3)), Value(0.0)}), listed({Value((a2_73124 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_73124 + 0.4)), Value(2.0)}), listed({Value((a2_73124 + 6.2)), Value(2.0)})})}), ({ const Value t166431[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_73121, undefined, t166431, uint32_t(1)); }), Value(0.8)}; invoke(t166429, NM(213), SITE(109096), t166430, uint32_t(3)); }); });
(void)({ const Value t166432 = P14_73120; ({ const Value t166433[] = {Value((a2_73124 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t166434[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_73121, undefined, t166434, uint32_t(1)); })}; invoke(t166432, NM(212), SITE(109097), t166433, uint32_t(5)); }); });
}
} }
(void)f3498(K_73117, P14_73120, (((-n3_73122) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8095), undefined);
(void)f3498(K_73117, P14_73120, (((-n3_73122) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8096), undefined);
return undefined;
}
// lovehotel 93793
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_73200 = c[0]; Value i_73201 = c[1]; Value T4_73202 = c[2]; 
Value P14_73203 = ({ const Value t166678[] = {K_73200, T4_73202}; call(G.at6_2906, undefined, t166678, uint32_t(2)); }); Value f3_73204 = ({ const Value t166679[] = {K_73200}; call(G.near6_2075, undefined, t166679, uint32_t(1)); }); Value s2_73205 = get(i_73201, NM(86), SITE(109213)); Value q2_73206 = ({ Value t166681 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t166681, ({ const Value t166680[] = {s2_73205, Value(3.0)}; call(G.mod2_2855, undefined, t166680, uint32_t(2)); })); }); Value wall4_73207 = ({ const Value t166682[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_73204, undefined, t166682, uint32_t(1)); }); Value top2_73208 = ({ const Value t166683[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_73204, undefined, t166683, uint32_t(1)); });
(void)({ const Value t166684 = P14_73203; ({ const Value t166685[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_73207}; invoke(t166684, NM(212), SITE(109214), t166685, uint32_t(5)); }); });
(void)({ const Value t166686[] = {K_73200, P14_73203, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_73205, made(SHAPE(530), {Value(0.34), Value(0.5)})}; call(G.panes4_2808, undefined, t166686, uint32_t(10)); });
for (Walk t166687(listed({Value((-13.0)), Value(13.0)})); t166687.next();) { Value x_73209 = t166687.now();
{
(void)({ const Value t166688 = P14_73203; ({ const Value t166689[] = {Value((num(x_73209) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_73207}; invoke(t166688, NM(212), SITE(109215), t166689, uint32_t(5)); }); });
(void)({ const Value t166690 = P14_73203; ({ const Value t166691[] = {listed({listed({Value((num(x_73209) - 3.0)), Value(17.0)}), listed({x_73209, Value(24.0)}), listed({add(x_73209, Value(3.0)), Value(17.0)})}), top2_73208}; invoke(t166690, NM(211), SITE(109216), t166691, uint32_t(2)); }); });
}
}
(void)({ const Value t166692 = P14_73203; ({ const Value t166693[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_73207}; invoke(t166692, NM(212), SITE(109217), t166693, uint32_t(5)); }); });
(void)({ const Value t166694 = P14_73203; ({ const Value t166695[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_73208}; invoke(t166694, NM(211), SITE(109218), t166695, uint32_t(2)); }); });
{ double e_73210 = 0.0;
for (; (e_73210 < 8.0); (e_73210 = (e_73210 + 1.0))) {
(void)({ const Value t166697 = P14_73203; ({ const Value t166698[] = {Value(((-12.0) + (e_73210 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_73207, Value(false)}; invoke(t166697, NM(212), SITE(109219), t166698, uint32_t(6)); }); });
} }
(void)({ const Value t166699[] = {K_73200, P14_73203, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8104), q2_73206, Value(object())}; call(G.plate3_2807, undefined, t166699, uint32_t(9)); });
(void)({ const Value t166700[] = {K_73200, P14_73203, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_73206, Value(1.4)}; call(G.tube4_2080, undefined, t166700, uint32_t(5)); });
return undefined;
}
// stopsign 95718
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value K_74548 = c[0]; Value q2_74549 = c[1]; Value T4_74550 = c[2]; 
Value P14_74551 = ({ const Value t170589[] = {K_74548, T4_74550}; call(G.at7_2945, undefined, t170589, uint32_t(2)); }); Value f3_74552 = ({ const Value t170590[] = {K_74548}; call(G.near6_2075, undefined, t170590, uint32_t(1)); });
(void)({ const Value t170591[] = {K_74548, P14_74551, Value(0.0), Value(2.7)}; call(G.mast3_2954, undefined, t170591, uint32_t(4)); });
(void)({ const Value t170592 = P14_74551; ({ const Value t170593[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t170594[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_74552, undefined, t170594, uint32_t(1)); })}; invoke(t170592, NM(211), SITE(111351), t170593, uint32_t(2)); }); });
(void)({ const Value t170595 = P14_74551; ({ const Value t170596[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t170597[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74552, undefined, t170597, uint32_t(1)); }), Value(1.0)}; invoke(t170595, NM(213), SITE(111352), t170596, uint32_t(3)); }); });
(void)({ const Value t170598 = P14_74551; ({ const Value t170599[] = {TX(8220), Value(0.0), Value(2.62), Value(0.19), ({ const Value t170600[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74552, undefined, t170600, uint32_t(1)); })}; invoke(t170598, NM(60), SITE(111353), t170599, uint32_t(5)); }); });
if (less(({ const Value t170601 = T4_74550; ({ const Value t170602[] = {Value(1.0)}; invoke(t170601, NM(108), SITE(111354), t170602, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170603[] = {K_74548, P14_74551, Value(0.0), Value(1.5), Value(0.36), Value(function(w12327, "", 0, {P14_74551, f3_74552}, 2))}; call(G.diamond_2955, undefined, t170603, uint32_t(6)); });
}
return undefined;
}
// room 95852
Value w12331(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(633)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// shop 95867
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value K_74593 = c[0]; Value i_74594 = c[1]; Value B12_74595 = c[2]; Value T4_74596 = c[3]; 
Value P14_74597 = ({ const Value t170686[] = {K_74593, ({ const Value t170687 = B12_74595; ({ const Value t170688[] = {Value(0.0)}; invoke(t170687, NM(90), SITE(111395), t170688, uint32_t(1)); }); }), ({ const Value t170689 = B12_74595; ({ const Value t170690[] = {Value(0.0)}; invoke(t170689, NM(207), SITE(111396), t170690, uint32_t(1)); }); }), get(B12_74595, NM(200), SITE(111397)), get(T4_74596, NM(205), SITE(111398))}; call(G.pen6_2792, undefined, t170686, uint32_t(5)); }); Value acc_74600 = get(T4_74596, NM(846), SITE(111399)); const Value t170691 = K_74593; needObject(t170691); Value c2_74601 = get(t170691, NM(110), SITE(111400)); Value L2_74602 = get(t170691, NM(154), SITE(111401));
(void)({ const double t170692 = 1.0; set(c2_74601, NM(144), Value(t170692), SITE(111402)); t170692; });
(void)({ const Value t170693 = P14_74597; ({ const Value t170694[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f12336(listed({Value(228.0), Value(228.0), Value(222.0)}), K_74593, T4_74596)}; invoke(t170693, NM(212), SITE(111403), t170694, uint32_t(5)); }); });
(void)({ const Value t170695 = P14_74597; ({ const Value t170696[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f12336(acc_74600, K_74593, T4_74596)}; invoke(t170695, NM(212), SITE(111404), t170696, uint32_t(5)); }); });
(void)({ const Value t170697 = P14_74597; ({ const Value t170698[] = {({ Value t170699 = listed({TX(8221), TX(8222), TX(8223)}); element(t170699, Jmod(num(get(i_74594, NM(86), SITE(111405))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t170700 = K_74593; ({ const Value t170701[] = {G.WHITE23_2781, Value(0.96)}; invoke(t170700, NM(198), SITE(111406), t170701, uint32_t(2)); }); })}; invoke(t170697, NM(60), SITE(111407), t170698, uint32_t(5)); }); });
(void)({ const Value t170702 = P14_74597; ({ const Value t170703[] = {({ const Value t170705 = ({ const Value t170704 = get(i_74594, NM(18), SITE(111408)); truthy(t170704) ? t170704 : TX(26); }); invoke(t170705, NM(1542), SITE(111409), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t170706 = K_74593; ({ const Value t170707[] = {G.WHITE23_2781, Value(0.92)}; invoke(t170706, NM(198), SITE(111410), t170707, uint32_t(2)); }); })}; invoke(t170702, NM(60), SITE(111411), t170703, uint32_t(5)); }); });
(void)({ const Value t170708 = T4_74596; ({ const Value t170709[] = {B12_74595}; invoke(t170708, NM(398), SITE(111412), t170709, uint32_t(1)); }); });
(void)({ const Value t170710 = P14_74597; ({ const Value t170711[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f12336(listed({Value(214.0), Value(216.0), Value(212.0)}), K_74593, T4_74596)}; invoke(t170710, NM(212), SITE(111413), t170711, uint32_t(5)); }); });
(void)({ const Value t170712 = P14_74597; ({ const Value t170713[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f12336(listed({Value(92.0), Value(98.0), Value(104.0)}), K_74593, T4_74596)}; invoke(t170712, NM(212), SITE(111414), t170713, uint32_t(5)); }); });
(void)({ const Value t170714 = P14_74597; ({ const Value t170715[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f12336(listed({Value(42.0), Value(110.0), Value(178.0)}), K_74593, T4_74596)}; invoke(t170714, NM(212), SITE(111415), t170715, uint32_t(5)); }); });
(void)({ const Value t170716 = P14_74597; ({ const Value t170717[] = {TX(8224), Value(9.1), Value(3.3), Value(0.42), ({ const Value t170718 = K_74593; ({ const Value t170719[] = {G.WHITE23_2781, Value(0.95)}; invoke(t170718, NM(198), SITE(111416), t170719, uint32_t(2)); }); })}; invoke(t170716, NM(60), SITE(111417), t170717, uint32_t(5)); }); });
for (Walk t170720(listed({Value(7.0), Value(11.0)})); t170720.next();) { Value a2_74605 = t170720.now();
(void)({ const Value t170721 = P14_74597; ({ const Value t170722[] = {Value((num(a2_74605) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f12336(({ Value t170723 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t170723, (truthy(double(i32(num(a2_74605)) & i32(1.0))) ? 0.0 : 1.0)); }), K_74593, T4_74596)}; invoke(t170721, NM(212), SITE(111418), t170722, uint32_t(5)); }); });
}
(void)({ const Value t170724 = P14_74597; ({ const Value t170725[] = {({ const Value t170726 = global(NM(136), SITE(111419)); ({ const Value t170727[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12337, "", 2, {K_74593}, 2))}; invoke(t170726, NM(80), SITE(111420), t170727, uint32_t(2)); }); }), f12336(listed({Value(230.0), Value(236.0), Value(240.0)}), K_74593, T4_74596), Value(0.8)}; invoke(t170724, NM(213), SITE(111421), t170725, uint32_t(3)); }); });
(void)f3357(K_74593, P14_74597, Value((-8.0)), get(i_74594, NM(86), SITE(111422)), MISSING);
(void)f3357(K_74593, P14_74597, Value((-9.15)), add(get(i_74594, NM(86), SITE(111423)), Value(1.0)), MISSING);
{ double e_74608 = 0.0;
for (; (e_74608 < 3.0); (e_74608 = (e_74608 + 1.0))) {
{
(void)({ const Value t170729 = P14_74597; ({ const Value t170730[] = {Value(12.8), Value((e_74608 * 0.3)), Value(0.9), Value(0.28), f12336(listed({Value(44.0), Value(46.0), Value(48.0)}), K_74593, T4_74596)}; invoke(t170729, NM(212), SITE(111424), t170730, uint32_t(5)); }); });
}
} }
(void)({ const Value t170731 = P14_74597; ({ const Value t170732[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f12336(listed({Value(44.0), Value(104.0), Value(180.0)}), K_74593, T4_74596)}; invoke(t170731, NM(212), SITE(111425), t170732, uint32_t(5)); }); });
(void)({ const Value t170733 = P14_74597; ({ const Value t170734[] = {TX(8225), Value(14.55), Value(0.7), Value(0.28), ({ const Value t170735 = K_74593; ({ const Value t170736[] = {G.WHITE23_2781, Value(0.95)}; invoke(t170735, NM(198), SITE(111426), t170736, uint32_t(2)); }); })}; invoke(t170733, NM(60), SITE(111427), t170734, uint32_t(5)); }); });
{ double e_74609 = 0.0;
for (; (e_74609 < 3.0); (e_74609 = (e_74609 + 1.0))) {
{
double a2_74610 = ((-11.0) - (e_74609 * 1.1));
(void)({ const Value t170738 = P14_74597; ({ const Value t170739[] = {listed({listed({listed({Value(a2_74610), Value(0.0)}), listed({Value(a2_74610), Value(2.7)})})}), f12336(listed({Value(190.0), Value(194.0), Value(196.0)}), K_74593, T4_74596), Value(1.2)}; invoke(t170738, NM(213), SITE(111428), t170739, uint32_t(3)); }); });
double sw_74611 = (0.06 * std::sin(({ double t170740 = (num(get(K_74593, NM(105), SITE(111429))) * 2.0); (t170740 + e_74609); })));
(void)({ const Value t170741 = P14_74597; ({ const Value t170742[] = {listed({listed({Value(a2_74610), Value(2.65)}), listed({Value(((a2_74610 + 0.56) + sw_74611)), Value(2.62)}), listed({Value(((a2_74610 + 0.56) + (sw_74611 * 1.6))), Value(0.7)}), listed({Value(a2_74610), Value(0.74)})}), f12336((truthy(double(i32(e_74609) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_74600), K_74593, T4_74596)}; invoke(t170741, NM(211), SITE(111430), t170742, uint32_t(2)); }); });
(void)({ const Value t170743 = P14_74597; ({ const Value t170744[] = {TX(8226), Value((a2_74610 + 0.28)), Value(1.9), Value(0.34), f12336((truthy(double(i32(e_74609) & i32(1.0))) ? acc_74600 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_74593, T4_74596)}; invoke(t170743, NM(60), SITE(111431), t170744, uint32_t(5)); }); });
(void)({ const Value t170745 = P14_74597; ({ const Value t170746[] = {TX(8227), Value((a2_74610 + 0.28)), Value(1.4), Value(0.34), f12336((truthy(double(i32(e_74609) & i32(1.0))) ? acc_74600 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_74593, T4_74596)}; invoke(t170745, NM(60), SITE(111432), t170746, uint32_t(5)); }); });
}
} }
if (less(({ const Value t170747[] = {K_74593}; call(G.eve3_2801, undefined, t170747, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t170748[] = {K_74593, P14_74597, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_74600, Value(1.2)}; call(G.tube4_2080, undefined, t170748, uint32_t(5)); });
}
return undefined;
}
// species 96655
Value w12391(const Call& c) { (void)c;     Value r_74795 = c[0]; 
return (less(r_74795, Value(0.4), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : (less(r_74795, Value(0.66), 0) ? listed({TX(2297), Value(5.0), Value(9.0)}) : (less(r_74795, Value(0.84), 0) ? listed({TX(2238), Value(6.0), Value(11.0)}) : listed({TX(8065), Value(8.0), Value(13.0)}))));
}
// bow2 96986
Value w12411(const Call& c) { (void)c;     Value p_74862 = c[0]; Value o_74863 = c[1]; 
Value k_74864 = (less(o_74863, Value(0.0), 0) ? get(p_74862, NM(2907), SITE(111656)) : get(p_74862, NM(1394), SITE(111657))); double d_74865 = std::fabs(num(o_74863));
if ((!less(k_74864, Value(0.00002), 1) || (d_74865 < 60.0))) {
return o_74863;
}
double R3_74866 = ((0.9 / num(k_74864)) - 60.0);
return Value((Jsign(num(o_74863)) * (60.0 + (R3_74866 * std::tanh(((d_74865 - 60.0) / R3_74866))))));
}
// function 97232
Value w12426(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_74894 = c.fn->held_()[0]; const Value c3_74932 = c.fn->held_()[1]; const Value k2_74938 = c.fn->held_()[2]; const Value k22_74939 = c.fn->held_()[3]; const Value ox2_74936 = c.fn->held_()[4]; const Value oy2_74937 = c.fn->held_()[5]; const Value see3_74940 = c.fn->held_()[6]; Box* leaf4_74905 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_74904 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_74903 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_74895 = c.fn->held_()[10]; const Value m4_74935 = c.fn->held_()[11]; Box* notes_74902 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_74943 = c[0]; 
(void)({ const Value t171305 = self; ({ const Value t171306[] = {Value(false)}; invoke(t171305, NM(262), SITE(111774), t171306, uint32_t(1)); }); });
Value x_74944 = ({ const Value t171307 = K_74943; ({ const Value t171308[] = {get(at14_74894, NM(64), SITE(111775)), get(at14_74894, NM(88), SITE(111776))}; invoke(t171307, NM(268), SITE(111777), t171308, uint32_t(2)); }); }); Value y_74945 = ({ const Value t171309 = K_74943; ({ const Value t171310[] = {get(at14_74894, NM(186), SITE(111778)), get(at14_74894, NM(88), SITE(111779))}; invoke(t171309, NM(269), SITE(111780), t171310, uint32_t(2)); }); });
(void)({ const Value t171311 = c3_74932; ({ const Value t171312[] = {k2_74938, Value(0.0), Value(0.0), k22_74939, Value(((num(ox2_74936) - num(x_74944)) * num(k2_74938))), Value(((num(oy2_74937) - num(y_74945)) * num(k22_74939)))}; invoke(t171311, NM(1020), SITE(111781), t171312, uint32_t(6)); }); });
(void)({ const Value t171313 = c3_74932; invoke(t171313, NM(141), SITE(111782), nullptr, uint32_t(0)); });
if (truthy(see3_74940)) {
{
(void)(leaf4_74905->v = ({ const Value t171314 = get(K_74943, NM(154), SITE(111783)); ({ const Value t171315[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t171314, NM(237), SITE(111784), t171315, uint32_t(1)); }); }));
(void)(hue2_74904->v = Value(function(w12427, "hue2", 1, {K_74943, at14_74894}, 2)));
(void)(tone3_74903->v = made(SHAPE(1838), {Value(less(get(get(K_74943, NM(154), SITE(111785)), NM(189), SITE(111786)), Value(0.3), 1)), ({ const Value t171316[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_74904->v, undefined, t171316, uint32_t(1)); }), ({ const Value t171317[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_74904->v, undefined, t171317, uint32_t(1)); }), ({ const Value t171318[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_74904->v, undefined, t171318, uint32_t(1)); }), ({ const Value t171319[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_74904->v, undefined, t171319, uint32_t(1)); }), ({ const Value t171321 = get(K_74943, NM(342), SITE(111787)); truthy(t171321) ? t171321 : ({ const Value t171320[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_74904->v, undefined, t171320, uint32_t(1)); }); }), (less(get(K_74943, NM(307), SITE(111793)), Value(0.4), 1) ? ({ const Value t171322 = K_74943; ({ const Value t171323[] = {get(get(K_74943, NM(154), SITE(111788)), NM(63), SITE(111789)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_74943, NM(154), SITE(111790)), NM(231), SITE(111791))))))}; invoke(t171322, NM(199), SITE(111792), t171323, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_74894, NM(1800), SITE(111794)))) {
(void)({ const Value t171324[] = {K_74943}; call(draw4_74895, undefined, t171324, uint32_t(1)); });
} else {
(void)(notes_74902->v = ({ Value t171325 = Value(function(w12428, "", 0, {draw4_74895, K_74943}, 2)); Value t171326 = Value(function(w12429, "", 1, {k2_74938, ox2_74936, m4_74935}, 2)); f3550(t171325, t171326, Value(function(w12430, "", 1, {oy2_74937, k22_74939, m4_74935}, 2)), c3_74932); }));
}
}
} else {
(void)({ const Value t171327[] = {K_74943}; call(draw4_74895, undefined, t171327, uint32_t(1)); });
}
return Value(1.0);
}
// function 97273
Value w12432(const Call& c) { (void)c;   const double q2_74954 = num(c.fn->held_()[0]);  Value n3_74955 = c[0]; 
return Value(less(n3_74955, Value(q2_74954), 3));
}
// function 97523
Value w12452(const Call& c) { (void)c; Value self = c.self;    Value a2_75038 = c[0]; Value b_75039 = c[1]; 
Value out8_75040 = Value(array());
(void)({ const Value t171507 = self; ({ const Value t171508[] = {Value((num(add(a2_75038, b_75039)) / 2.0)), Value(function(w12453, "", 1, {a2_75038, b_75039, out8_75040}, 2)), Value(1100.0), Value(4.0)}; invoke(t171507, NM(1728), SITE(111958), t171508, uint32_t(4)); }); });
return out8_75040;
}
// wheels2 98182
Value f12510(double h4_75310, Value L2_75304, double near13_75312, Value m3_75309, Value U2_75307, Value V3_75308) { Globals& G = *now_; 
for (Walk t171977(listed({Value(((-h4_75310) * 0.64)), Value((h4_75310 * 0.64))})); t171977.next();) { Value u_75353 = t171977.now();
(void)({ double t171978 = (num(u_75353) - 1.5); Value t171979 = add(u_75353, Value(1.5)); f12508(Value(t171978), t171979, 0.0, 1.0, 1.05, G.DARK5_3073, MISSING, MISSING, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308); });
}
(void)f12508(Value(((-h4_75310) * 0.9)), Value((h4_75310 * 0.9)), 0.55, 1.0, 1.2, f12506(G.DARK5_3073, 0.8), MISSING, MISSING, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
return undefined;
}
// constructor 98855
Value w12528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75453 = c[0]; Value s2_75454 = c[1]; Value site_75455 = c[2]; 
(void)({ const Value t172037 = n3_75453; set(self, NM(97), t172037, SITE(112339)); t172037; });
(void)({ const Value t172038 = s2_75454; set(self, NM(64), t172038, SITE(112340)); t172038; });
(void)({ const Value t172039 = site_75455; set(self, NM(1702), t172039, SITE(112341)); t172039; });
(void)({ const double t172040 = ((num(n3_75453) * G.G9_3126) + 4.0); set(self, NM(90), Value(t172040), SITE(112342)); t172040; });
(void)({ const Value t172041 = Value(array()); set(self, NM(166), t172041, SITE(112343)); t172041; });
(void)({ const Value t172042 = Value(array()); set(self, NM(107), t172042, SITE(112344)); t172042; });
(void)({ const Value t172043 = Value(array()); set(self, NM(226), t172043, SITE(112345)); t172043; });
(void)({ const double t172044 = 0.0; set(self, NM(92), Value(t172044), SITE(112346)); t172044; });
(void)({ const Value t172045 = listed({add(get(self, NM(90), SITE(112347)), Value(12.0)), Value(0.0)}); set(self, NM(201), t172045, SITE(112348)); t172045; });
return self;
}
// pole 98902
Value w12538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75500 = c[0]; Value d_75501 = c[1]; Value y02_75502 = c[2]; Value y12_75503 = c[3]; Value w_75504 = c[4]; Value c2_75505 = c[5]; 
(void)({ const Value t172088 = self; ({ const Value t172089[] = {Value((num(X_75500) - (num(w_75504) / 2.0))), add(X_75500, Value((num(w_75504) / 2.0))), y02_75502, y12_75503, d_75501, c2_75505}; invoke(t172088, NM(317), SITE(112369), t172089, uint32_t(6)); }); });
(void)({ const Value t172090 = self; ({ const Value t172091[] = {X_75500, Value((num(d_75501) - (num(w_75504) / 2.0))), add(d_75501, Value((num(w_75504) / 2.0))), y02_75502, y12_75503, ({ const Value t172092[] = {c2_75505, Value(0.8)}; call(G.dim5_3127, undefined, t172092, uint32_t(2)); })}; invoke(t172090, NM(91), SITE(112370), t172091, uint32_t(6)); }); });
return undefined;
}
// function 100635
Value w12674(const Call& c) { (void)c;   const Value s2_76225 = c.fn->held_()[0];  Value h4_76228 = c[0]; 
return Value((less(s2_76225, add(get(h4_76228, NM(75), SITE(113460)), Value(3.0)), 1) && less(s2_76225, Value((num(get(h4_76228, NM(76), SITE(113461))) - 1.0)), 0)));
}
// bore 100777
Value w12704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_76206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_76379 = c[0]; Value t_76380 = c[1]; Value a2_76381 = c[2]; Value b_76382 = c[3]; 
if (((num(b_76382) - num(a2_76381)) < 0.3)) {
return undefined;
}
const Value t174062 = k_76379; needObject(t174062); Value L2_76383 = get(t174062, NM(154), SITE(113642)); Value F6_76384 = get(t174062, NM(255), SITE(113643)); Value pt_76385 = get(t174062, NM(2951), SITE(113644)); Value band5_76386 = get(t174062, NM(542), SITE(113645)); Value line8_76387 = get(t174062, NM(204), SITE(113646)); Value fine_76388 = get(t174062, NM(811), SITE(113647)); Value out8_76389 = get(t174062, NM(904), SITE(113648)); Value col_76390 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_76391 = ({ Value t174064 = G.TONE_3193; element(t174064, ({ const Value t174063 = get(t_76380, NM(1069), SITE(113649)); truthy(t174063) ? t174063 : Value(0.0); })); }); Value l_76392 = ({ const Value t174065[] = {a2_76381, b_76382, Value((truthy(fine_76388) ? 6.0 : 24.0))}; call(line8_76387, undefined, t174065, uint32_t(3)); }); Value P14_76394 = get(_Moon_76206->v, NM(2956), SITE(113650));
{ Box* j_76397 = box(Value(0.0));
for (bool t174066 = false;; t174066 = true) { if (t174066) { j_76397 = box(j_76397->v); (j_76397->v = Value((num(j_76397->v) + 1.0)));
 } if (!less(j_76397->v, Value(5.0), 0)) break;
{
Value sh3_76398 = ({ Value t174067 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t174067, j_76397->v); });
(void)({ const Value t174068[] = {l_76392, Value(function(w12706, "", 1, {P14_76394, Value(reinterpret_cast<uint64_t>(j_76397), 0)}, 2)), Value(function(w12707, "", 1, {P14_76394, Value(reinterpret_cast<uint64_t>(j_76397), 0)}, 2)), Value(function(w12708, "", 1, {P14_76394, Value(reinterpret_cast<uint64_t>(j_76397), 0)}, 2)), Value(function(w12709, "", 1, {P14_76394, Value(reinterpret_cast<uint64_t>(j_76397), 0)}, 2)), Value(function(w12710, "", 1, {col_76390, sh3_76398, fine_76388}, 2)), Value(18.0)}; call(band5_76386, undefined, t174068, uint32_t(7)); });
}
} }
(void)({ const Value t174069[] = {l_76392, Value(function(w12711, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w12712, "", 1, {fine_76388}, 2)), Value(18.0)}; call(band5_76386, undefined, t174069, uint32_t(7)); });
(void)({ const Value t174070[] = {l_76392, Value(function(w12713, "", 1, {}, 2)), Value(0.0), Value(function(w12714, "", 1, {}, 2)), Value(0.2), Value(function(w12715, "", 1, {fine_76388}, 2)), Value(18.0)}; call(band5_76386, undefined, t174070, uint32_t(7)); });
(void)({ const Value t174071[] = {l_76392, Value(function(w12716, "", 1, {}, 2)), Value(0.0), Value(function(w12717, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_76386, undefined, t174071, uint32_t(7)); });
(void)({ const Value t174072[] = {l_76392, Value(function(w12718, "", 1, {}, 2)), Value(0.0), Value(function(w12719, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_76386, undefined, t174072, uint32_t(7)); });
(void)({ const Value t174073[] = {l_76392, Value(function(w12720, "", 1, {}, 2)), Value(0.0), Value(function(w12721, "", 1, {}, 2)), Value(0.2), Value(function(w12722, "", 1, {fine_76388}, 2)), Value(18.0)}; call(band5_76386, undefined, t174073, uint32_t(7)); });
(void)({ const Value t174074[] = {l_76392, Value(function(w12723, "", 1, {}, 2)), Value(0.2), Value(function(w12724, "", 1, {}, 2)), Value(0.2), Value(function(w12725, "", 1, {fine_76388}, 2)), Value(18.0)}; call(band5_76386, undefined, t174074, uint32_t(7)); });
if (!truthy(fine_76388)) {
{
(void)({ const Value t174075[] = {l_76392, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t174076[] = {tone3_76391, Value(0.8)}; call(G.dim6_3191, undefined, t174076, uint32_t(2)); }), Value(2.0)}; call(band5_76386, undefined, t174075, uint32_t(7)); });
return undefined;
}
}
for (Walk t174077(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t174077.next();) { const Value t174078 = listOf(t174077.now()); Value h4_76419 = element(t174078, 0.0); Value q2_76420 = element(t174078, 1.0);
{
(void)({ const Value t174079[] = {l_76392, Value((-8.26)), h4_76419, Value((-8.26)), add(h4_76419, Value(0.1)), ({ const Value t174080[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_76420}; call(G.dim6_3191, undefined, t174080, uint32_t(2)); }), Value(18.0)}; call(band5_76386, undefined, t174079, uint32_t(7)); });
(void)({ const Value t174081[] = {l_76392, Value(function(w12726, "", 1, {}, 2)), h4_76419, Value(function(w12727, "", 1, {}, 2)), add(h4_76419, Value(0.1)), ({ const Value t174082[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_76420}; call(G.dim6_3191, undefined, t174082, uint32_t(2)); }), Value(18.0)}; call(band5_76386, undefined, t174081, uint32_t(7)); });
}
}
(void)({ const Value t174083[] = {l_76392, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_76386, undefined, t174083, uint32_t(7)); });
(void)({ const Value t174084[] = {l_76392, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_76386, undefined, t174084, uint32_t(7)); });
{ double s2_76423 = (std::ceil((num(a2_76381) / 12.0)) * 12.0);
for (; ({ double t174086 = s2_76423; (t174086 < (num(b_76382) - 0.7)); }); (void)(s2_76423 = (s2_76423 + 12.0))) {
{
Value f3_76424 = ({ const Value t174087[] = {Value(s2_76423)}; call(F6_76384, undefined, t174087, uint32_t(1)); }); Value g_76425 = ({ const Value t174088[] = {Value((s2_76423 + 0.5))}; call(F6_76384, undefined, t174088, uint32_t(1)); }); Value A3_76426 = ({ const Value t174090 = ({ const Value t174089[] = {f3_76424}; call(P14_76394, undefined, t174089, uint32_t(1)); }); ({ const Value t174091[] = {Value(function(w12728, "", 2, {}, 2))}; invoke(t174090, NM(41), SITE(113651), t174091, uint32_t(1)); }); }); Value q2_76427 = f12705(f3_76424, ({ const Value t174092[] = {({ const Value t174093[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_76391, Value(0.22)}; call(G.mixc7_3190, undefined, t174093, uint32_t(3)); }), Value(0.9)}; call(G.dim6_3191, undefined, t174092, uint32_t(2)); }), fine_76388);
{ double j_76433 = 0.0;
for (; (j_76433 < 5.0); (j_76433 = (j_76433 + 1.0))) {
{
(void)({ const Value t174095 = L2_76383; ({ const Value t174096[] = {({ Arr* t174097 = array(2); t174097->push(f3_76424); spread(t174097, element(A3_76426, j_76433)); const Value t174097r = call(pt_76385, undefined, t174097->a, uint32_t(t174097->n)); keep(t174097); t174097r; }), ({ Arr* t174098 = array(2); t174098->push(g_76425); spread(t174098, element(A3_76426, j_76433)); const Value t174098r = call(pt_76385, undefined, t174098->a, uint32_t(t174098->n)); keep(t174098); t174098r; }), ({ Arr* t174099 = array(2); t174099->push(g_76425); spread(t174099, element(A3_76426, (j_76433 + 1.0))); const Value t174099r = call(pt_76385, undefined, t174099->a, uint32_t(t174099->n)); keep(t174099); t174099r; }), ({ Arr* t174100 = array(2); t174100->push(f3_76424); spread(t174100, element(A3_76426, (j_76433 + 1.0))); const Value t174100r = call(pt_76385, undefined, t174100->a, uint32_t(t174100->n)); keep(t174100); t174100r; }), q2_76427, Value(18.0)}; invoke(t174095, NM(1605), SITE(113652), t174096, uint32_t(6)); }); });
(void)({ const Value t174101 = L2_76383; ({ const Value t174102[] = {({ Arr* t174103 = array(2); t174103->push(f3_76424); spread(t174103, ({ Value t174105 = ({ const Value t174104[] = {f3_76424}; call(P14_76394, undefined, t174104, uint32_t(1)); }); element(t174105, j_76433); })); const Value t174103r = call(pt_76385, undefined, t174103->a, uint32_t(t174103->n)); keep(t174103); t174103r; }), ({ Arr* t174106 = array(2); t174106->push(f3_76424); spread(t174106, element(A3_76426, j_76433)); const Value t174106r = call(pt_76385, undefined, t174106->a, uint32_t(t174106->n)); keep(t174106); t174106r; }), ({ Arr* t174107 = array(2); t174107->push(f3_76424); spread(t174107, element(A3_76426, (j_76433 + 1.0))); const Value t174107r = call(pt_76385, undefined, t174107->a, uint32_t(t174107->n)); keep(t174107); t174107r; }), ({ Arr* t174108 = array(2); t174108->push(f3_76424); spread(t174108, ({ Value t174110 = ({ const Value t174109[] = {f3_76424}; call(P14_76394, undefined, t174109, uint32_t(1)); }); element(t174110, (j_76433 + 1.0)); })); const Value t174108r = call(pt_76385, undefined, t174108->a, uint32_t(t174108->n)); keep(t174108); t174108r; }), ({ const Value t174111[] = {q2_76427, Value(0.7)}; call(G.dim6_3191, undefined, t174111, uint32_t(2)); }), Value(18.0)}; invoke(t174101, NM(1605), SITE(113653), t174102, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_76434 = (std::ceil((num(a2_76381) / 24.0)) * 24.0);
for (; less(Value(s2_76434), b_76382, 0); (void)(s2_76434 = (s2_76434 + 24.0))) {
{
if ((less(Value((s2_76434 + 9.0)), b_76382, 1) || less(Value((s2_76434 - 1.0)), a2_76381, 0))) {
continue;
}
Value f3_76435 = ({ const Value t174113[] = {Value(s2_76434)}; call(F6_76384, undefined, t174113, uint32_t(1)); }); Value g_76436 = ({ const Value t174114[] = {Value((s2_76434 + 9.0))}; call(F6_76384, undefined, t174114, uint32_t(1)); });
(void)({ const Value t174115 = L2_76383; ({ const Value t174116[] = {({ const Value t174117[] = {f3_76435, Value((-4.5)), Value(6.0)}; call(pt_76385, undefined, t174117, uint32_t(3)); }), ({ const Value t174118[] = {f3_76435, Value((-3.0)), Value(6.0)}; call(pt_76385, undefined, t174118, uint32_t(3)); }), ({ const Value t174119[] = {g_76436, Value((-3.0)), Value(6.0)}; call(pt_76385, undefined, t174119, uint32_t(3)); }), ({ const Value t174120[] = {g_76436, Value((-4.5)), Value(6.0)}; call(pt_76385, undefined, t174120, uint32_t(3)); }), ({ const Value t174121[] = {tone3_76391, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc7_3190, undefined, t174121, uint32_t(3)); }), Value(2.0)}; invoke(t174115, NM(1605), SITE(113654), t174116, uint32_t(6)); }); });
(void)({ const Value t174122 = L2_76383; ({ const Value t174123[] = {({ const Value t174124[] = {f3_76435, Value((-4.5)), Value(6.0)}; call(pt_76385, undefined, t174124, uint32_t(3)); }), ({ const Value t174125[] = {f3_76435, Value((-3.0)), Value(6.0)}; call(pt_76385, undefined, t174125, uint32_t(3)); }), ({ const Value t174126[] = {f3_76435, Value((-3.0)), Value(6.12)}; call(pt_76385, undefined, t174126, uint32_t(3)); }), ({ const Value t174127[] = {f3_76435, Value((-4.5)), Value(6.12)}; call(pt_76385, undefined, t174127, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t174122, NM(1605), SITE(113655), t174123, uint32_t(6)); }); });
(void)({ const Value t174128 = get(out8_76389, NM(226), SITE(113656)); ({ const Value t174129[] = {made(SHAPE(1863), {({ const Value t174130[] = {({ const Value t174131[] = {Value((s2_76434 + 4.0))}; call(F6_76384, undefined, t174131, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_76385, undefined, t174130, uint32_t(3)); }), Value(3.0), ({ const Value t174132 = tone3_76391; ({ const Value t174133[] = {Value(function(w12730, "", 1, {}, 2))}; invoke(t174132, NM(41), SITE(113657), t174133, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t174128, NM(5), SITE(113658), t174129, uint32_t(1)); }); });
}
} }
{ double s2_76438 = ((std::ceil(((num(a2_76381) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_76438), b_76382, 0); (void)(s2_76438 = (s2_76438 + 96.0))) {
{
if ((less(Value((s2_76438 - 3.0)), a2_76381, 0) || less(Value((s2_76438 + 3.0)), b_76382, 1))) {
continue;
}
Value l2_76439 = listed({Value((s2_76438 - 1.1)), Value((s2_76438 + 1.1))}); Value q2_76440 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t174135[] = {l2_76439, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_76386, undefined, t174135, uint32_t(7)); });
(void)({ const Value t174136[] = {listed({Value((s2_76438 - 0.8)), Value((s2_76438 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_76440, Value(2.0)}; call(band5_76386, undefined, t174136, uint32_t(7)); });
if (truthy(get(self, NM(286), SITE(113659)))) { (void)({ const Value t174137 = get(out8_76389, NM(226), SITE(113660)); ({ const Value t174138[] = {made(SHAPE(1863), {({ const Value t174139[] = {({ const Value t174140[] = {Value(s2_76438)}; call(F6_76384, undefined, t174140, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_76385, undefined, t174139, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t174137, NM(5), SITE(113661), t174138, uint32_t(1)); }); });
 }
Value f3_76441 = ({ const Value t174141[] = {Value((s2_76438 - 1.1))}; call(F6_76384, undefined, t174141, uint32_t(1)); });
(void)({ const Value t174142 = L2_76383; ({ const Value t174143[] = {({ const Value t174144[] = {f3_76441, Value((-8.3)), Value(2.66)}; call(pt_76385, undefined, t174144, uint32_t(3)); }), ({ const Value t174145[] = {f3_76441, Value((-7.5)), Value(2.66)}; call(pt_76385, undefined, t174145, uint32_t(3)); }), ({ const Value t174146[] = {f3_76441, Value((-7.5)), Value(3.14)}; call(pt_76385, undefined, t174146, uint32_t(3)); }), ({ const Value t174147[] = {f3_76441, Value((-8.3)), Value(3.14)}; call(pt_76385, undefined, t174147, uint32_t(3)); }), q2_76440, Value(2.0)}; invoke(t174142, NM(1605), SITE(113662), t174143, uint32_t(6)); }); });
(void)({ const Value t174148 = get(out8_76389, NM(419), SITE(113663)); ({ const Value t174149[] = {made(SHAPE(1864), {TX(2573), Value(true), ({ const Value t174151 = Value((({ double t174150 = s2_76438; (t174150 - num(get(t_76380, NM(64), SITE(113664)))); }) / 1000.0)); ({ const Value t174152[] = {Value(1.0)}; invoke(t174151, NM(157), SITE(113665), t174152, uint32_t(1)); }); }), Value(s2_76438), Value(1.0)})}; invoke(t174148, NM(5), SITE(113666), t174149, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 101154
Value w12810(const Call& c) { (void)c;   const Value h4_76915 = c.fn->held_()[0];  Value s2_76933 = c[0]; 
return Value((less(s2_76933, add(get(h4_76915, NM(75), SITE(114045)), Value(12.0)), 1) && less(s2_76933, Value((num(get(h4_76915, NM(76), SITE(114046))) - 12.0)), 0)));
}
// function 101618
Value w12909(const Call& c) { (void)c;   const double o0_77376 = num(c.fn->held_()[0]);  Value e_77379 = c[0]; 
return listed({Value(({ double t175568 = ({ double t175567 = (num(get(e_77379, NM(64), SITE(114659))) - o0_77376); Jhypot(t175567, num(get(e_77379, NM(88), SITE(114660)))); }); (t175568 + (equal(get(get(e_77379, NM(766), SITE(114661)), NM(9), SITE(114662)), TX(1068)) ? 400.0 : 0.0)); })), e_77379});
}
// without2 102154
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value l_77603 = c[0]; Value q2_77604 = c[1]; 
Value left_77605 = Value(array()); Value gone2_77606 = Value(array());
for (Walk t175815(l_77603); t175815.next();) { Value p_77607 = t175815.now();
{
{ double i_77608 = 0.0;
for (; truthy(({ const bool t175818 = ({ double t175817 = i_77608; less(Value(t175817), lengthOf(q2_77604, SITE(114848)), 0); }); !t175818 ? Value(t175818) : p_77607; })); (i_77608 = (i_77608 + 1.0))) {
{
Value a2_77609 = element(q2_77604, i_77608); Value b_77610 = element(q2_77604, ({ double t175819 = (i_77608 + 1.0); Jmod(t175819, num(lengthOf(q2_77604, SITE(114849)))); })); Value o_77611 = ({ const Value t175820[] = {p_77607, a2_77609, b_77610, Value((-1.0))}; call(G.half_3228, undefined, t175820, uint32_t(4)); });
if (truthy(o_77611)) {
(void)({ const Value t175821 = left_77605; ({ const Value t175822[] = {o_77611}; invoke(t175821, NM(5), SITE(114850), t175822, uint32_t(1)); }); });
}
(void)(p_77607 = ({ const Value t175823[] = {p_77607, a2_77609, b_77610, Value(1.0)}; call(G.half_3228, undefined, t175823, uint32_t(4)); }));
}
} }
if (truthy(p_77607)) {
(void)({ const Value t175824 = gone2_77606; ({ const Value t175825[] = {p_77607}; invoke(t175824, NM(5), SITE(114851), t175825, uint32_t(1)); }); });
}
}
}
return listed({left_77605, gone2_77606});
}
// recolour 102675
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77663 = c[0]; Value c2_77664 = c[1]; 
if (!truthy(get(c2_77664, NM(1983), SITE(114932)))) {
return undefined;
}
Value m3_77665 = construct(global(NM(375), SITE(114933)), nullptr, uint32_t(0));
for (Walk t175936(get(c2_77664, NM(1983), SITE(114934))); t175936.next();) { Value q2_77666 = t175936.now();
if (truthy(get(q2_77666, NM(110), SITE(114935)))) {
(void)({ const Value t175937 = m3_77665; ({ const Value t175938[] = {({ const Value t175939[] = {q2_77666}; call(G.key2_3245, undefined, t175939, uint32_t(1)); }), get(q2_77666, NM(110), SITE(114936))}; invoke(t175937, NM(162), SITE(114937), t175938, uint32_t(2)); }); });
}
}
for (Walk t175940(get(f3_77663, NM(168), SITE(114938))); t175940.next();) { Value s2_77667 = t175940.now();
for (Walk t175941(listed({s2_77667, get(s2_77667, NM(217), SITE(114939)), get(s2_77667, NM(1150), SITE(114940))})); t175941.next();) { Value q2_77668 = t175941.now();
if (truthy(q2_77668)) {
(void)({ const Value t175949 = ({ const Value t175948 = ({ const Value t175942 = m3_77665; ({ const Value t175943[] = {({ const Value t175944[] = {q2_77668}; call(G.key2_3245, undefined, t175944, uint32_t(1)); })}; invoke(t175942, NM(159), SITE(114941), t175943, uint32_t(1)); }); }); truthy(t175948) ? t175948 : (truthy(({ const Value t175947 = get(q2_77668, NM(2914), SITE(114945)); !truthy(t175947) ? t175947 : get(c2_77664, NM(970), SITE(114946)); })) ? ({ const Value t175945 = c2_77664; ({ const Value t175946[] = {get(q2_77668, NM(2914), SITE(114942))}; invoke(t175945, NM(970), SITE(114943), t175946, uint32_t(1)); }); }) : get(q2_77668, NM(110), SITE(114944))); }); set(q2_77668, NM(110), t175949, SITE(114947)); t175949; });
}
}
}
return undefined;
}
// function 102685
Value w12974(const Call& c) { (void)c;     Value s2_77673 = c[0]; 
return Value((less(get(s2_77673, NM(30), SITE(114961)), Value(1.6), 1) && less(get(s2_77673, NM(167), SITE(114962)), Value(1.4), 1)));
}
// wall 102920
Value w12991(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6131;
}
// pt 104762
Value f13127(Value A3_78257, Value B12_78258, double f3_78259) { 
return ({ const Value t177353 = get(A3_78257, NM(584), SITE(116086)); ({ const Value t177354[] = {Value(function(w13128, "", 2, {B12_78258, Value(f3_78259)}, 2))}; invoke(t177353, NM(41), SITE(116087), t177354, uint32_t(1)); }); });
}
// function 104788
Value w13139(const Call& c) { (void)c;     Value v_78283 = c[0]; Value i2_78284 = c[1]; 
return add(v_78283, Value((num(i2_78284) * 7.0)));
}
// function 105064
Value w13207(const Call& c) { (void)c;   const Value i_78563 = c.fn->held_()[0]; const Value s2_78564 = c.fn->held_()[1]; const Value f3_78566 = c.fn->held_()[2];  Value o_78568 = c[0]; 
return Value(((!equal(o_78568, i_78563) && less(get(o_78568, NM(64), SITE(116560)), Value(Jmax(num(s2_78564), num(f3_78566))), 0)) && less(get(o_78568, NM(65), SITE(116561)), Value(Jmin(num(s2_78564), num(f3_78566))), 1)));
}
// function 105068
Value w13210(const Call& c) { (void)c;     Value i_78582 = c[0]; 
return Value(equal(get(i_78582, NM(9), SITE(116565)), TX(44)));
}
// free4 105219
Value w13237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_78811 = c.fn->held_()[0]; const Value tun_78807 = c.fn->held_()[1]; const Value bri_78808 = c.fn->held_()[2];  Value X_78824 = c[0]; Value r_78825 = c[1]; 
return Value(((!truthy(({ const Value t178356 = get(self, NM(299), SITE(116957)); !truthy(t178356) ? t178356 : ({ const Value t178355 = ({ const Value t178352[] = {w_78811, X_78824}; call(G.domeAt_2502, undefined, t178352, uint32_t(2)); }); truthy(t178355) ? t178355 : lengthOf(({ const Value t178353 = get(self, NM(299), SITE(116958)); ({ const Value t178354[] = {Value((num(X_78824) - num(r_78825))), add(X_78824, r_78825)}; invoke(t178353, NM(2176), SITE(116959), t178354, uint32_t(2)); }); }), SITE(116960)); }); })) && !truthy(({ const Value t178357 = tun_78807; ({ const Value t178358[] = {Value(function(w13238, "", 1, {X_78824, r_78825}, 2))}; invoke(t178357, NM(8), SITE(116961), t178358, uint32_t(1)); }); }))) && !truthy(({ const Value t178359 = bri_78808; ({ const Value t178360[] = {Value(function(w13239, "", 1, {X_78824, r_78825}, 2))}; invoke(t178359, NM(8), SITE(116962), t178360, uint32_t(1)); }); }))));
}
// wheel 106301
Value w13372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79610 = c[0]; Value r_79611 = c[1]; Value w_79612 = c[2]; 
double a2_79613 = (num(x_79610) - (num(w_79612) / 2.0)); Value b_79614 = add(x_79610, Value((num(w_79612) / 2.0))); double q2_79615 = Jmin(4.0, (num(w_79612) * 0.16)); Value d_79616 = glue({TX(1625), Value(a2_79613), TX(25), Value(q2_79615), TX(8303), Value(a2_79613), TX(2528), Value((a2_79613 + q2_79615)), TX(8304), Value((num(b_79614) - q2_79615)), TX(8305), b_79614, TX(2528), b_79614, TX(25), Value(q2_79615), TX(2426), b_79614, TX(25), Value(((2.0 * num(r_79611)) - q2_79615)), TX(8303), b_79614, TX(25), Value((2.0 * num(r_79611))), TX(190), Value((num(b_79614) - q2_79615)), TX(25), Value((2.0 * num(r_79611))), TX(2426), Value((a2_79613 + q2_79615)), TX(25), Value((2.0 * num(r_79611))), TX(8303), Value(a2_79613), TX(25), Value((2.0 * num(r_79611))), TX(190), Value(a2_79613), TX(25), Value(((2.0 * num(r_79611)) - q2_79615)), TX(2427)});
(void)({ const Value t180073 = self; ({ const Value t180074[] = {d_79616, TX(2468)}; invoke(t180073, NM(76), SITE(118845), t180074, uint32_t(2)); }); });
{ double i_79617 = 1.0;
for (; (i_79617 < 5.0); (i_79617 = (i_79617 + 1.0))) {
(void)({ const Value t180076 = self; ({ const Value t180077[] = {glue({TX(1625), ({ const Value t180078[] = {Value(a2_79613), b_79614, Value((i_79617 / 5.0))}; call(G.mix9_3394, undefined, t180078, uint32_t(3)); }), TX(8306), ({ const Value t180079[] = {Value(a2_79613), b_79614, Value((i_79617 / 5.0))}; call(G.mix9_3394, undefined, t180079, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_79611)) - 2.0))}), Value(0.7), TX(1414), Value(0.9)}; invoke(t180076, NM(1753), SITE(118846), t180077, uint32_t(4)); }); });
} }
return undefined;
}
// line5 107559
Value w13416(const Call& c) { (void)c;     Value P14_79784 = c[0]; Value l_79785 = restArgs(c, 1); 
for (Walk t180326(l_79785); t180326.next();) { Value d_79786 = t180326.now();
(void)({ const Value t180327 = P14_79784; ({ const Value t180328[] = {d_79786, Value(0.5), TX(2429), Value(0.75)}; invoke(t180327, NM(1753), SITE(118931), t180328, uint32_t(4)); }); });
}
return undefined;
}
// back 108709
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79997 = c[0]; 
Value g_79998 = ({ const Value t181535[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181535, uint32_t(7)); });
(void)({ const Value t181536[] = {P14_79997, g_79998, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3456, undefined, t181536, uint32_t(5)); });
(void)({ const Value t181537[] = {P14_79997, g_79998, Value(function(w13500, "", 0, {P14_79997}, 2))}; call(G.inside9_3420, undefined, t181537, uint32_t(3)); });
(void)({ const Value t181538 = P14_79997; ({ const Value t181539[] = {({ const Value t181540[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3415, undefined, t181540, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.7)}; invoke(t181538, NM(168), SITE(119272), t181539, uint32_t(4)); }); });
(void)({ const Value t181541[] = {P14_79997, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3476, undefined, t181541, uint32_t(6)); });
(void)({ const Value t181542[] = {P14_79997, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3476, undefined, t181542, uint32_t(6)); });
(void)({ const Value t181543 = P14_79997; ({ const Value t181544[] = {TX(8405), Value(0.5), TX(2429), Value(0.4)}; invoke(t181543, NM(168), SITE(119273), t181544, uint32_t(4)); }); });
(void)({ const Value t181545 = P14_79997; ({ const Value t181546[] = {({ const Value t181547[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3415, undefined, t181547, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t181545, NM(166), SITE(119274), t181546, uint32_t(3)); }); });
(void)({ const Value t181548[] = {P14_79997, Value(143.0), TX(1812)}; call(G.plate4_6160, undefined, t181548, uint32_t(3)); });
(void)({ const Value t181549[] = {P14_79997, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8406), Value(true), Value(4.0), TX(2434)}; call(G.lam_6156, undefined, t181549, uint32_t(6)); });
(void)({ const Value t181550[] = {P14_79997, Value(44.0), Value(72.0), TX(1436), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6159, undefined, t181550, uint32_t(7)); });
(void)({ const Value t181551 = P14_79997; ({ const Value t181552[] = {({ const Value t181553[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3413, undefined, t181553, uint32_t(5)); }), TX(8325)}; invoke(t181551, NM(76), SITE(119275), t181552, uint32_t(2)); }); });
(void)({ const Value t181554 = P14_79997; ({ const Value t181555[] = {TX(1411), ({ const Value t181556[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3413, undefined, t181556, uint32_t(5)); })}; invoke(t181554, NM(225), SITE(119276), t181555, uint32_t(2)); }); });
(void)({ const Value t181557 = P14_79997; ({ const Value t181558[] = {({ const Value t181559[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3413, undefined, t181559, uint32_t(5)); }), TX(22)}; invoke(t181557, NM(76), SITE(119277), t181558, uint32_t(2)); }); });
(void)({ const Value t181560[] = {P14_79997, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3428, undefined, t181560, uint32_t(4)); });
(void)({ const Value t181561 = P14_79997; ({ const Value t181562[] = {({ const Value t181563[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3414, undefined, t181563, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t181561, NM(76), SITE(119278), t181562, uint32_t(3)); }); });
return undefined;
}
// face 108871
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80017 = c[0]; 
(void)({ const Value t181682 = P14_80017; ({ const Value t181683[] = {({ const Value t181684[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3413, undefined, t181684, uint32_t(4)); }), TX(2479)}; invoke(t181682, NM(166), SITE(119307), t181683, uint32_t(2)); }); });
return undefined;
}
// back 109972
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80195 = c[0]; 
Value l_80196 = ({ const Value t182764[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3413, undefined, t182764, uint32_t(5)); });
(void)f4333(P14_80195, 104.0, 198.0, 312.0, made(SHAPE(1934), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t182765 = P14_80195; ({ const Value t182766[] = {l_80196, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t182765, NM(166), SITE(119610), t182766, uint32_t(2)); }); });
(void)({ const Value t182767 = P14_80195; ({ const Value t182768[] = {l_80196, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t182767, NM(201), SITE(119611), t182768, uint32_t(4)); }); });
{ double x_80197 = 8.0;
for (; (x_80197 < 104.0); (void)(x_80197 = (x_80197 + 12.0))) {
(void)({ const Value t182770 = P14_80195; ({ const Value t182771[] = {glue({TX(1625), Value(x_80197), TX(8469), Value(x_80197), TX(8470)}), Value(0.8), TX(1414), Value(0.22)}; invoke(t182770, NM(1753), SITE(119612), t182771, uint32_t(4)); }); });
} }
(void)({ const Value t182772 = P14_80195; ({ const Value t182773[] = {l_80196, Value(0.9), TX(1414), Value(0.7)}; invoke(t182772, NM(168), SITE(119613), t182773, uint32_t(4)); }); });
(void)({ const Value t182774 = P14_80195; ({ const Value t182775[] = {({ const Value t182776[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3413, undefined, t182776, uint32_t(5)); }), TX(2434)}; invoke(t182774, NM(76), SITE(119614), t182775, uint32_t(2)); }); });
(void)({ const Value t182777 = P14_80195; ({ const Value t182778[] = {TX(8471), Value(3.0), TX(2466), Value(0.9)}; invoke(t182777, NM(1753), SITE(119615), t182778, uint32_t(4)); }); });
(void)f4347(P14_80195, 92.0, made(SHAPE(1084), {Value(104.0)}));
(void)({ const Value t182779[] = {P14_80195, Value(100.0), Value(312.0)}; call(G.tops_3492, undefined, t182779, uint32_t(3)); });
(void)({ const Value t182780 = P14_80195; ({ const Value t182781[] = {({ const Value t182782[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3412, undefined, t182782, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t182780, NM(76), SITE(119616), t182781, uint32_t(2)); }); });
return undefined;
}
// nose 110707
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80357 = c[0]; 
(void)({ const Value t183566 = P14_80357; ({ const Value t183567[] = {({ const Value t183568[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3413, undefined, t183568, uint32_t(5)); }), TX(1578)}; invoke(t183566, NM(76), SITE(119863), t183567, uint32_t(2)); }); });
(void)({ const Value t183569[] = {P14_80357, Value(60.0), Value(60.0)}; call(G.drawbar_3509, undefined, t183569, uint32_t(3)); });
return undefined;
}
// function 111313
Value w13695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80473 = c.fn->held_()[0]; const Value s2_80475 = c.fn->held_()[1];  const Value t184407 = listOf(c[0]); Value x_80476 = element(t184407, 0.0); Value y_80477 = element(t184407, 1.0); Value t184408 = element(t184407, 2.0); if (t184408.undef()) t184408 = Value(0.0); Value c2_80478 = t184408; 
if (truthy(get(get(P14_80473, NM(94), SITE(120157)), NM(519), SITE(120158)))) {
return undefined;
}
Value d_80479 = glue({TX(1625), ({ const Value t184409[] = {Value((num(x_80476) - (20.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184409, uint32_t(1)); }), TX(25), ({ const Value t184410[] = {Value((num(y_80477) - (44.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184410, uint32_t(1)); }), TX(2442), ({ const Value t184411[] = {Value((num(x_80476) - (21.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184411, uint32_t(1)); }), TX(25), ({ const Value t184412[] = {Value((num(y_80477) - (20.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184412, uint32_t(1)); }), TX(190), ({ const Value t184413[] = {Value((num(x_80476) - (10.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184413, uint32_t(1)); }), TX(25), ({ const Value t184414[] = {Value((num(y_80477) - (16.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184414, uint32_t(1)); }), TX(190), x_80476, TX(25), ({ const Value t184415[] = {Value((num(y_80477) - (15.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184415, uint32_t(1)); }), TX(2442), ({ const Value t184416[] = {add(x_80476, Value((10.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184416, uint32_t(1)); }), TX(25), ({ const Value t184417[] = {Value((num(y_80477) - (16.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184417, uint32_t(1)); }), TX(190), ({ const Value t184418[] = {add(x_80476, Value((21.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184418, uint32_t(1)); }), TX(25), ({ const Value t184419[] = {Value((num(y_80477) - (20.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184419, uint32_t(1)); }), TX(190), ({ const Value t184420[] = {add(x_80476, Value((20.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184420, uint32_t(1)); }), TX(25), ({ const Value t184421[] = {Value((num(y_80477) - (44.0 * num(s2_80475))))}; call(G.N4_3410, undefined, t184421, uint32_t(1)); }), TX(2427)});
(void)({ const Value t184422 = P14_80473; ({ const Value t184423[] = {d_80479, ({ Value t184424 = G.COATS22_3525; element(t184424, Jmod(num(c2_80478), 5.0)); })}; invoke(t184422, NM(166), SITE(120159), t184423, uint32_t(2)); }); });
(void)({ const Value t184425 = P14_80473; ({ const Value t184426[] = {({ const Value t184427[] = {x_80476, y_80477, Value((7.8 * num(s2_80475))), Value((10.0 * num(s2_80475)))}; call(G.ov_3414, undefined, t184427, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t184425, NM(166), SITE(120160), t184426, uint32_t(2)); }); });
(void)({ const Value t184428 = P14_80473; ({ const Value t184429[] = {d_80479, Value((num(y_80477) - (44.0 * num(s2_80475)))), Value((num(y_80477) - (14.0 * num(s2_80475)))), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t184428, NM(201), SITE(120161), t184429, uint32_t(4)); }); });
return undefined;
}
// function 111740
Value w13726(const Call& c) { (void)c;   const Value P14_80549 = c.fn->held_()[0];   
return f4299(P14_80549, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// first 112063
Value w13754(const Call& c) { (void)c;     Value P14_80615 = c[0]; 
(void)({ const Value t185242 = P14_80615; ({ const Value t185243[] = {TX(8628), Value(1.2), TX(2466), Value(1.0)}; invoke(t185242, NM(168), SITE(120415), t185243, uint32_t(4)); }); });
(void)({ const Value t185244 = P14_80615; ({ const Value t185245[] = {TX(8629), TX(2479)}; invoke(t185244, NM(166), SITE(120416), t185245, uint32_t(2)); }); });
(void)({ const Value t185246 = P14_80615; ({ const Value t185247[] = {TX(8629), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185246, NM(201), SITE(120417), t185247, uint32_t(4)); }); });
return undefined;
}
// function 112375
Value w13792(const Call& c) { (void)c;     const Value t185555 = listOf(c[0]); Value x_80682 = element(t185555, 0.0); Value y_80683 = element(t185555, 1.0); 
return glue({x_80682, TX(25), y_80683});
}
// ring3 112376
Value w13793(const Call& c) { (void)c;     Value x_80684 = c[0]; Value y_80685 = c[1]; Value r_80686 = c[2]; Value t185556 = c[3]; if (t185556.undef()) t185556 = r_80686; Value q2_80687 = t185556; 
return glue({TX(1625), Value((num(x_80684) - num(r_80686))), TX(25), y_80685, TX(8308), r_80686, TX(25), q2_80687, TX(2510), Value((2.0 * num(r_80686))), TX(8309), r_80686, TX(25), q2_80687, TX(2510), Value(((-2.0) * num(r_80686))), TX(8310)});
}
// dash 114169
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81127 = c[0]; 
Value TW_81128 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t189255 = P14_81127; ({ const Value t189256[] = {({ const Value t189257[] = {TX(9412)}; call(G.s_3542, undefined, t189257, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t189255, NM(166), SITE(121799), t189256, uint32_t(2)); }); });
(void)({ const Value t189258 = P14_81127; ({ const Value t189259[] = {({ const Value t189260[] = {TX(9412)}; call(G.s_3542, undefined, t189260, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t189258, NM(201), SITE(121800), t189259, uint32_t(4)); }); });
(void)({ const Value t189261 = P14_81127; ({ const Value t189262[] = {({ const Value t189263[] = {TX(9413)}; call(G.s_3542, undefined, t189263, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t189261, NM(166), SITE(121801), t189262, uint32_t(2)); }); });
(void)({ const Value t189264 = P14_81127; ({ const Value t189265[] = {({ const Value t189266[] = {TX(9413)}; call(G.s_3542, undefined, t189266, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t189264, NM(201), SITE(121802), t189265, uint32_t(4)); }); });
for (Walk t189267(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t189267.next();) { Value x_81135 = t189267.now();
(void)({ const Value t189268 = P14_81127; ({ const Value t189269[] = {glue({TX(1625), x_81135, TX(9414), add(x_81135, Value(12.0)), TX(9415)}), Value(0.7), TX(1414), Value(0.9)}; invoke(t189268, NM(168), SITE(121803), t189269, uint32_t(4)); }); });
}
(void)({ const Value t189270 = P14_81127; ({ const Value t189271[] = {({ const Value t189272[] = {TX(9416)}; call(G.s_3542, undefined, t189272, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189270, NM(168), SITE(121804), t189271, uint32_t(4)); }); });
(void)({ const Value t189273 = P14_81127; ({ const Value t189274[] = {({ const Value t189275[] = {TX(9417)}; call(G.s_3542, undefined, t189275, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189273, NM(168), SITE(121805), t189274, uint32_t(4)); }); });
Value K_81130 = ({ const Value t189276[] = {TX(9418)}; call(G.s_3542, undefined, t189276, uint32_t(1)); });
(void)({ const Value t189277 = P14_81127; ({ const Value t189278[] = {K_81130, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t189277, NM(166), SITE(121806), t189278, uint32_t(2)); }); });
(void)({ const Value t189279 = P14_81127; ({ const Value t189280[] = {K_81130, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t189279, NM(201), SITE(121807), t189280, uint32_t(4)); }); });
(void)({ const Value t189281 = P14_81127; ({ const Value t189282[] = {K_81130, Value(0.4), TX(1414), Value(0.8)}; invoke(t189281, NM(168), SITE(121808), t189282, uint32_t(4)); }); });
(void)({ const Value t189283 = P14_81127; ({ const Value t189284[] = {TX(9419), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t189283, NM(168), SITE(121809), t189284, uint32_t(4)); }); });
(void)({ const Value t189285 = P14_81127; ({ const Value t189286[] = {({ const Value t189287[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3545, undefined, t189287, uint32_t(3)); }), TX(1416), Value(0.85)}; invoke(t189285, NM(166), SITE(121810), t189286, uint32_t(3)); }); });
(void)({ const Value t189288 = P14_81127; ({ const Value t189289[] = {({ const Value t189290[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3545, undefined, t189290, uint32_t(3)); }), TX(1414)}; invoke(t189288, NM(166), SITE(121811), t189289, uint32_t(2)); }); });
(void)({ const Value t189291 = P14_81127; ({ const Value t189292[] = {({ const Value t189293[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3545, undefined, t189293, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t189291, NM(166), SITE(121812), t189292, uint32_t(2)); }); });
(void)({ const Value t189294 = P14_81127; ({ const Value t189295[] = {({ const Value t189296[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3545, undefined, t189296, uint32_t(3)); }), TX(1557), Value(0.3)}; invoke(t189294, NM(166), SITE(121813), t189295, uint32_t(3)); }); });
for (Walk t189297(listed({Value((-27.6)), Value((-30.4))})); t189297.next();) { Value y_81136 = t189297.now();
{
(void)({ const Value t189298 = P14_81127; ({ const Value t189299[] = {({ const Value t189300[] = {Value(28.6), y_81136, Value(1.0)}; call(G.ring3_3545, undefined, t189300, uint32_t(3)); }), TX(2466)}; invoke(t189298, NM(166), SITE(121814), t189299, uint32_t(2)); }); });
(void)({ const Value t189301 = P14_81127; ({ const Value t189302[] = {glue({TX(9420), y_81136, TX(9421), add(y_81136, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t189301, NM(168), SITE(121815), t189302, uint32_t(4)); }); });
}
}
(void)({ const Value t189303 = P14_81127; ({ const Value t189304[] = {({ const Value t189305[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3546, undefined, t189305, uint32_t(5)); }), TX(1414)}; invoke(t189303, NM(166), SITE(121816), t189304, uint32_t(2)); }); });
{ double y_81137 = (-38.2);
for (; (y_81137 < (-34.0)); (void)(y_81137 = (y_81137 + 1.2))) {
(void)({ const Value t189307 = P14_81127; ({ const Value t189308[] = {glue({TX(9422), Value(y_81137), TX(9423), Value(y_81137)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t189307, NM(168), SITE(121817), t189308, uint32_t(4)); }); });
} }
Value Q_81131 = ({ const Value t189309[] = {TX(9424)}; call(G.s_3542, undefined, t189309, uint32_t(1)); });
(void)({ const Value t189310 = P14_81127; ({ const Value t189311[] = {Q_81131, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t189310, NM(166), SITE(121818), t189311, uint32_t(2)); }); });
(void)({ const Value t189312 = P14_81127; ({ const Value t189313[] = {Q_81131, Value(0.35), TX(1414), Value(0.8)}; invoke(t189312, NM(168), SITE(121819), t189313, uint32_t(4)); }); });
for (Walk t189314(listed({Value((-20.8)), Value((-24.4))})); t189314.next();) { Value y_81138 = t189314.now();
{ double x_81139 = 41.0;
for (; (x_81139 < 57.0); (void)(x_81139 = (x_81139 + 3.0))) {
{
(void)({ const Value t189316 = P14_81127; ({ const Value t189317[] = {({ const Value t189318[] = {Value(x_81139), y_81138, Value(1.0)}; call(G.ring3_3545, undefined, t189318, uint32_t(3)); }), TX(1414)}; invoke(t189316, NM(166), SITE(121820), t189317, uint32_t(2)); }); });
(void)({ const Value t189319 = P14_81127; ({ const Value t189320[] = {({ const Value t189321[] = {Value(x_81139), y_81138, Value(0.5)}; call(G.ring3_3545, undefined, t189321, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t189319, NM(166), SITE(121821), t189320, uint32_t(2)); }); });
}
} }
}
for (Walk t189322(listed({Value((-29.4)), Value((-34.2))})); t189322.next();) { Value y_81140 = t189322.now();
{ double x_81141 = 41.6;
for (; (x_81141 < 56.0); (void)(x_81141 = (x_81141 + 4.4))) {
{
(void)({ const Value t189324 = P14_81127; ({ const Value t189325[] = {({ const Value t189326[] = {Value(x_81141), y_81140, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t189326, uint32_t(5)); }), TX(1414)}; invoke(t189324, NM(166), SITE(121822), t189325, uint32_t(2)); }); });
(void)({ const Value t189327 = P14_81127; ({ const Value t189328[] = {({ const Value t189329[] = {Value(x_81141), y_81140, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t189329, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t189327, NM(168), SITE(121823), t189328, uint32_t(4)); }); });
}
} }
}
{ double x_81142 = 41.0;
for (; (x_81142 < 57.0); (void)(x_81142 = (x_81142 + 3.0))) {
{
(void)({ const Value t189331 = P14_81127; ({ const Value t189332[] = {({ const Value t189333[] = {Value(x_81142), Value((-39.4)), Value(1.0)}; call(G.ring3_3545, undefined, t189333, uint32_t(3)); }), TX(1414)}; invoke(t189331, NM(166), SITE(121824), t189332, uint32_t(2)); }); });
(void)({ const Value t189334 = P14_81127; ({ const Value t189335[] = {({ const Value t189336[] = {Value(x_81142), Value((-39.4)), Value(0.5)}; call(G.ring3_3545, undefined, t189336, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t189334, NM(166), SITE(121825), t189335, uint32_t(2)); }); });
}
} }
for (Walk t189337(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t189337.next();) { const Value t189338 = listOf(t189337.now()); Value x_81143 = element(t189338, 0.0); Value c2_81144 = element(t189338, 1.0);
{
(void)({ const Value t189339 = P14_81127; ({ const Value t189340[] = {({ const Value t189341[] = {x_81143, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t189341, uint32_t(5)); }), TX(1414)}; invoke(t189339, NM(166), SITE(121826), t189340, uint32_t(2)); }); });
(void)({ const Value t189342 = P14_81127; ({ const Value t189343[] = {({ const Value t189344[] = {x_81143, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3546, undefined, t189344, uint32_t(5)); }), c2_81144}; invoke(t189342, NM(166), SITE(121827), t189343, uint32_t(2)); }); });
}
}
Value Z6_81132 = ({ const Value t189345[] = {TX(9425)}; call(G.s_3542, undefined, t189345, uint32_t(1)); });
(void)({ const Value t189346 = P14_81127; ({ const Value t189347[] = {Z6_81132, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t189346, NM(166), SITE(121828), t189347, uint32_t(2)); }); });
(void)({ const Value t189348 = P14_81127; ({ const Value t189349[] = {Z6_81132, Value(0.35), TX(1414), Value(0.8)}; invoke(t189348, NM(168), SITE(121829), t189349, uint32_t(4)); }); });
(void)({ const Value t189350 = P14_81127; ({ const Value t189351[] = {({ const Value t189352[] = {TX(9426)}; call(G.s_3542, undefined, t189352, uint32_t(1)); }), TX(1414)}; invoke(t189350, NM(166), SITE(121830), t189351, uint32_t(2)); }); });
{ double y_81145 = (-36.0);
for (; (y_81145 < (-31.6)); (void)(y_81145 = (y_81145 + 1.1))) {
(void)({ const Value t189354 = P14_81127; ({ const Value t189355[] = {glue({TX(9427), Value(y_81145), TX(9428), Value(y_81145)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t189354, NM(168), SITE(121831), t189355, uint32_t(4)); }); });
} }
(void)f13850(TX(9429), 3.2, P14_81127);
(void)({ const Value t189356 = P14_81127; ({ const Value t189357[] = {({ const Value t189358[] = {TX(9430)}; call(G.s_3542, undefined, t189358, uint32_t(1)); }), TW_81128}; invoke(t189356, NM(166), SITE(121832), t189357, uint32_t(2)); }); });
(void)({ const Value t189359 = P14_81127; ({ const Value t189360[] = {({ const Value t189361[] = {TX(9430)}; call(G.s_3542, undefined, t189361, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.02)})})}; invoke(t189359, NM(201), SITE(121833), t189360, uint32_t(4)); }); });
(void)({ const Value t189362 = P14_81127; ({ const Value t189363[] = {({ const Value t189364[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3545, undefined, t189364, uint32_t(3)); }), TX(1414)}; invoke(t189362, NM(166), SITE(121834), t189363, uint32_t(2)); }); });
(void)({ const Value t189365 = P14_81127; ({ const Value t189366[] = {({ const Value t189367[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3545, undefined, t189367, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189365, NM(168), SITE(121835), t189366, uint32_t(4)); }); });
(void)({ const Value t189368 = P14_81127; ({ const Value t189369[] = {({ const Value t189370[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3545, undefined, t189370, uint32_t(3)); }), TX(1557), Value(0.25)}; invoke(t189368, NM(166), SITE(121836), t189369, uint32_t(3)); }); });
(void)({ const Value t189371 = P14_81127; ({ const Value t189372[] = {({ const Value t189373[] = {TX(8817)}; call(G.s_3542, undefined, t189373, uint32_t(1)); }), TX(1414)}; invoke(t189371, NM(166), SITE(121837), t189372, uint32_t(2)); }); });
(void)({ const Value t189374 = P14_81127; ({ const Value t189375[] = {({ const Value t189376[] = {TX(9431)}; call(G.s_3542, undefined, t189376, uint32_t(1)); }), TX(1414)}; invoke(t189374, NM(166), SITE(121838), t189375, uint32_t(2)); }); });
(void)({ const Value t189377 = P14_81127; ({ const Value t189378[] = {({ const Value t189379[] = {TX(9432)}; call(G.s_3542, undefined, t189379, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t189377, NM(166), SITE(121839), t189378, uint32_t(2)); }); });
return undefined;
}
// R 114537
Value w13860(const Call& c) { (void)c;     Value n3_81226 = c[0]; 
return Value((Jround((num(n3_81226) * 100.0)) / 100.0));
}
// rear 116086
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81628 = c[0]; 
Value st4_81629 = ({ const Value t193255[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3572, undefined, t193255, uint32_t(4)); });
(void)({ const Value t193256 = P14_81628; ({ const Value t193257[] = {st4_81629, TX(1413)}; invoke(t193256, NM(76), SITE(123123), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = P14_81628; ({ const Value t193259[] = {({ const Value t193260[] = {TX(10163)}; call(G.shut_3569, undefined, t193260, uint32_t(1)); }), TX(1413)}; invoke(t193258, NM(76), SITE(123124), t193259, uint32_t(2)); }); });
(void)({ const Value t193261[] = {P14_81628, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3591, undefined, t193261, uint32_t(5)); });
(void)({ const Value t193262 = P14_81628; ({ const Value t193263[] = {({ const Value t193264[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3571, undefined, t193264, uint32_t(4)); }), TX(1414)}; invoke(t193262, NM(76), SITE(123125), t193263, uint32_t(2)); }); });
(void)({ const Value t193265 = P14_81628; ({ const Value t193266[] = {({ const Value t193267[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3571, undefined, t193267, uint32_t(4)); }), Value(0.8), TX(2447), Value(0.9)}; invoke(t193265, NM(1753), SITE(123126), t193266, uint32_t(4)); }); });
(void)({ const Value t193268 = P14_81628; ({ const Value t193269[] = {TX(10164), Value(1.8), TX(1413), Value(1.0)}; invoke(t193268, NM(1753), SITE(123127), t193269, uint32_t(4)); }); });
(void)({ const Value t193270 = P14_81628; ({ const Value t193271[] = {TX(10165), Value(1.8), TX(1413), Value(1.0)}; invoke(t193270, NM(1753), SITE(123128), t193271, uint32_t(4)); }); });
(void)({ const Value t193272 = P14_81628; ({ const Value t193273[] = {({ const Value t193274[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193274, uint32_t(5)); }), TX(1413)}; invoke(t193272, NM(76), SITE(123129), t193273, uint32_t(2)); }); });
(void)({ const Value t193275 = P14_81628; ({ const Value t193276[] = {({ const Value t193277[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3572, undefined, t193277, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t193275, NM(1754), SITE(123130), t193276, uint32_t(4)); }); });
(void)({ const Value t193278 = P14_81628; ({ const Value t193279[] = {({ const Value t193280[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193280, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t193278, NM(1753), SITE(123131), t193279, uint32_t(4)); }); });
(void)({ const Value t193281 = P14_81628; ({ const Value t193282[] = {({ const Value t193283[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3572, undefined, t193283, uint32_t(4)); }), TX(1414)}; invoke(t193281, NM(166), SITE(123132), t193282, uint32_t(2)); }); });
(void)({ const Value t193284 = P14_81628; ({ const Value t193285[] = {({ const Value t193286[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3572, undefined, t193286, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t193284, NM(166), SITE(123133), t193285, uint32_t(2)); }); });
(void)({ const Value t193287 = P14_81628; ({ const Value t193288[] = {({ const Value t193289[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3571, undefined, t193289, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t193287, NM(201), SITE(123134), t193288, uint32_t(4)); }); });
(void)({ const Value t193290 = P14_81628; ({ const Value t193291[] = {({ const Value t193292[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3571, undefined, t193292, uint32_t(3)); }), Value(0.6), TX(1414), Value(0.8)}; invoke(t193290, NM(168), SITE(123135), t193291, uint32_t(4)); }); });
(void)({ const Value t193293 = P14_81628; ({ const Value t193294[] = {({ const Value t193295[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3571, undefined, t193295, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t193293, NM(168), SITE(123136), t193294, uint32_t(4)); }); });
(void)({ const Value t193296 = P14_81628; ({ const Value t193297[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t193296, NM(518), SITE(123137), t193297, uint32_t(3)); }); });
(void)({ const Value t193298 = P14_81628; ({ const Value t193299[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t193298, NM(518), SITE(123138), t193299, uint32_t(3)); }); });
Value b_81630 = ({ const Value t193300[] = {G.E15_3614}; call(G.half2_3567, undefined, t193300, uint32_t(1)); });
(void)({ const Value t193301 = P14_81628; ({ const Value t193302[] = {b_81630}; invoke(t193301, NM(166), SITE(123139), t193302, uint32_t(1)); }); });
(void)({ const Value t193303 = P14_81628; ({ const Value t193304[] = {b_81630, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.12), TX(1748), Value(0.2)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t193303, NM(201), SITE(123140), t193304, uint32_t(4)); }); });
(void)({ const Value t193305 = P14_81628; ({ const Value t193306[] = {b_81630, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.72)}), listed({Value(0.05), TX(1748), Value(0.3)}), listed({Value(0.11), TX(1748), Value(0.0)}), listed({Value(0.89), TX(1748), Value(0.0)}), listed({Value(0.95), TX(1748), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.72)})})}; invoke(t193305, NM(1752), SITE(123141), t193306, uint32_t(4)); }); });
(void)({ const Value t193307 = P14_81628; ({ const Value t193308[] = {b_81630, Value(0.9), TX(2429), Value(0.75)}; invoke(t193307, NM(168), SITE(123142), t193308, uint32_t(4)); }); });
(void)({ const Value t193309 = P14_81628; ({ const Value t193310[] = {({ const Value t193311[] = {TX(10166)}; call(G.arch2_3568, undefined, t193311, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t193309, NM(168), SITE(123143), t193310, uint32_t(4)); }); });
(void)({ const Value t193312 = P14_81628; ({ const Value t193313[] = {({ const Value t193314[] = {TX(10167)}; call(G.run4_3570, undefined, t193314, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.45)}; invoke(t193312, NM(1753), SITE(123144), t193313, uint32_t(4)); }); });
{ double x_81633 = 6.0;
for (; (x_81633 < 102.0); (void)(x_81633 = (x_81633 + 9.6))) {
(void)({ const Value t193316 = P14_81628; ({ const Value t193317[] = {glue({TX(1625), ({ const Value t193318[] = {Value(x_81633)}; call(G.R_3563, undefined, t193318, uint32_t(1)); }), TX(10168)}), Value(1.0), TX(2429), Value(0.4)}; invoke(t193316, NM(1753), SITE(123145), t193317, uint32_t(4)); }); });
} }
Value d_81631 = ({ const Value t193319[] = {TX(10169)}; call(G.half2_3567, undefined, t193319, uint32_t(1)); });
(void)({ const Value t193320 = P14_81628; ({ const Value t193321[] = {d_81631, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193320, NM(166), SITE(123146), t193321, uint32_t(2)); }); });
(void)({ const Value t193322 = P14_81628; ({ const Value t193323[] = {d_81631, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193322, NM(201), SITE(123147), t193323, uint32_t(4)); }); });
(void)({ const Value t193324 = P14_81628; ({ const Value t193325[] = {({ const Value t193326[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193326, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t193324, NM(166), SITE(123148), t193325, uint32_t(2)); }); });
(void)({ const Value t193327 = P14_81628; ({ const Value t193328[] = {({ const Value t193329[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193329, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193327, NM(201), SITE(123149), t193328, uint32_t(4)); }); });
(void)({ const Value t193330 = P14_81628; ({ const Value t193331[] = {({ const Value t193332[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3572, undefined, t193332, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.7)}; invoke(t193330, NM(168), SITE(123150), t193331, uint32_t(4)); }); });
(void)({ const Value t193333 = P14_81628; ({ const Value t193334[] = {TX(10170), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t193333, NM(1753), SITE(123151), t193334, uint32_t(4)); }); });
Value f3_81632 = ({ const Value t193335[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3572, undefined, t193335, uint32_t(5)); });
(void)({ const Value t193336 = P14_81628; ({ const Value t193337[] = {f3_81632, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193336, NM(76), SITE(123152), t193337, uint32_t(2)); }); });
(void)({ const Value t193338 = P14_81628; ({ const Value t193339[] = {f3_81632, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t193338, NM(1754), SITE(123153), t193339, uint32_t(4)); }); });
(void)({ const Value t193340 = P14_81628; ({ const Value t193341[] = {f3_81632, Value(0.6), TX(1414), Value(0.8)}; invoke(t193340, NM(1753), SITE(123154), t193341, uint32_t(4)); }); });
(void)({ const Value t193342 = P14_81628; ({ const Value t193343[] = {({ const Value t193344[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3572, undefined, t193344, uint32_t(5)); }), TX(2447)}; invoke(t193342, NM(76), SITE(123155), t193343, uint32_t(2)); }); });
(void)({ const Value t193345 = P14_81628; ({ const Value t193346[] = {({ const Value t193347[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3572, undefined, t193347, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193345, NM(1754), SITE(123156), t193346, uint32_t(4)); }); });
(void)({ const Value t193348 = P14_81628; ({ const Value t193349[] = {({ const Value t193350[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3572, undefined, t193350, uint32_t(5)); }), TX(1414)}; invoke(t193348, NM(76), SITE(123157), t193349, uint32_t(2)); }); });
(void)({ const Value t193351 = P14_81628; ({ const Value t193352[] = {TX(2459), ({ const Value t193353[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193353, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t193351, NM(225), SITE(123158), t193352, uint32_t(3)); }); });
(void)({ const Value t193354 = P14_81628; ({ const Value t193355[] = {TX(1838), ({ const Value t193356[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193356, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193354, NM(225), SITE(123159), t193355, uint32_t(3)); }); });
(void)({ const Value t193357[] = {P14_81628, ({ const Value t193358[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193358, uint32_t(3)); })}; call(G.redTurn_3589, undefined, t193357, uint32_t(2)); });
(void)({ const Value t193359 = P14_81628; ({ const Value t193360[] = {TX(23), ({ const Value t193361[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3571, undefined, t193361, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t193359, NM(225), SITE(123160), t193360, uint32_t(3)); }); });
(void)({ const Value t193362 = P14_81628; ({ const Value t193363[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t193362, NM(547), SITE(123161), t193363, uint32_t(4)); }); });
return undefined;
}
// front 117399
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81937 = c[0]; 
Value D9_81938 = ({ const Value t195568[] = {G.F19_3633}; call(G.sym_3618, undefined, t195568, uint32_t(1)); });
(void)({ const Value t195569 = P14_81937; ({ const Value t195570[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t195569, NM(518), SITE(123947), t195570, uint32_t(3)); }); });
(void)({ const Value t195571 = P14_81937; ({ const Value t195572[] = {D9_81938}; invoke(t195571, NM(166), SITE(123948), t195572, uint32_t(1)); }); });
(void)({ const Value t195573[] = {P14_81937, D9_81938, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3622, undefined, t195573, uint32_t(5)); });
Value W8_81939 = TX(10583);
(void)({ const Value t195574[] = {P14_81937, W8_81939, TX(10584), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195574, uint32_t(6)); });
(void)({ const Value t195575 = P14_81937; ({ const Value t195576[] = {({ const Value t195577[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195577, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195575, NM(166), SITE(123949), t195576, uint32_t(3)); }); });
(void)({ const Value t195578 = P14_81937; ({ const Value t195579[] = {TX(10585), Value(0.9), TX(1414), Value(1.0)}; invoke(t195578, NM(168), SITE(123950), t195579, uint32_t(4)); }); });
(void)({ const Value t195580 = P14_81937; ({ const Value t195581[] = {TX(10586), Value(0.9), TX(1414), Value(1.0)}; invoke(t195580, NM(168), SITE(123951), t195581, uint32_t(4)); }); });
Value N8_81940 = TX(10587);
(void)({ const Value t195582 = P14_81937; ({ const Value t195583[] = {N8_81940, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t195582, NM(201), SITE(123952), t195583, uint32_t(4)); }); });
(void)({ const Value t195584 = P14_81937; ({ const Value t195585[] = {TX(10588), Value(0.5), TX(2429), Value(0.8)}; invoke(t195584, NM(1753), SITE(123953), t195585, uint32_t(4)); }); });
(void)({ const Value t195586 = P14_81937; ({ const Value t195587[] = {TX(10589), Value(1.6), TX(1406), Value(0.3)}; invoke(t195586, NM(1753), SITE(123954), t195587, uint32_t(4)); }); });
Value G15_81941 = TX(10590);
(void)({ const Value t195588 = P14_81937; ({ const Value t195589[] = {G15_81941, TX(1414)}; invoke(t195588, NM(166), SITE(123955), t195589, uint32_t(2)); }); });
for (Walk t195590(listed({Value(65.8), Value(69.2)})); t195590.next();) { Value y_81947 = t195590.now();
{
(void)({ const Value t195591 = P14_81937; ({ const Value t195592[] = {glue({TX(10591), Value((num(y_81947) - 0.75)), TX(10592)})}; invoke(t195591, NM(166), SITE(123956), t195592, uint32_t(1)); }); });
(void)({ const Value t195593 = P14_81937; ({ const Value t195594[] = {glue({TX(10591), add(y_81947, Value(0.6)), TX(10593)}), Value(0.4), TX(1345), Value(0.6)}; invoke(t195593, NM(168), SITE(123957), t195594, uint32_t(4)); }); });
}
}
(void)({ const Value t195595 = P14_81937; ({ const Value t195596[] = {G15_81941, Value(0.5), TX(2429), Value(0.8)}; invoke(t195595, NM(168), SITE(123958), t195596, uint32_t(4)); }); });
(void)({ const Value t195597 = P14_81937; ({ const Value t195598[] = {({ const Value t195599[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3620, undefined, t195599, uint32_t(3)); }), TX(1436)}; invoke(t195597, NM(166), SITE(123959), t195598, uint32_t(2)); }); });
(void)({ const Value t195600 = P14_81937; ({ const Value t195601[] = {({ const Value t195602[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3620, undefined, t195602, uint32_t(3)); }), TX(2448), Value(0.9)}; invoke(t195600, NM(166), SITE(123960), t195601, uint32_t(3)); }); });
(void)({ const Value t195603 = P14_81937; ({ const Value t195604[] = {({ const Value t195605[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3620, undefined, t195605, uint32_t(3)); }), TX(1414), Value(0.75)}; invoke(t195603, NM(166), SITE(123961), t195604, uint32_t(3)); }); });
Value L2_81942 = TX(10594);
(void)({ const Value t195606 = P14_81937; ({ const Value t195607[] = {L2_81942, TX(1414)}; invoke(t195606, NM(76), SITE(123962), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = P14_81937; ({ const Value t195609[] = {TX(10595), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t195608, NM(76), SITE(123963), t195609, uint32_t(2)); }); });
(void)({ const Value t195610 = P14_81937; ({ const Value t195611[] = {({ const Value t195612[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3620, undefined, t195612, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t195610, NM(76), SITE(123964), t195611, uint32_t(2)); }); });
(void)({ const Value t195613 = P14_81937; ({ const Value t195614[] = {TX(173), ({ const Value t195615[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3620, undefined, t195615, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t195613, NM(225), SITE(123965), t195614, uint32_t(3)); }); });
(void)({ const Value t195616 = P14_81937; ({ const Value t195617[] = {({ const Value t195618[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3620, undefined, t195618, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t195616, NM(76), SITE(123966), t195617, uint32_t(2)); }); });
(void)({ const Value t195619 = P14_81937; ({ const Value t195620[] = {TX(8301), ({ const Value t195621[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3620, undefined, t195621, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t195619, NM(225), SITE(123967), t195620, uint32_t(3)); }); });
(void)({ const Value t195622 = P14_81937; ({ const Value t195623[] = {TX(1838), ({ const Value t195624[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3620, undefined, t195624, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t195622, NM(225), SITE(123968), t195623, uint32_t(3)); }); });
(void)({ const Value t195625 = P14_81937; ({ const Value t195626[] = {({ const Value t195627[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3620, undefined, t195627, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t195625, NM(76), SITE(123969), t195626, uint32_t(3)); }); });
(void)({ const Value t195628 = P14_81937; ({ const Value t195629[] = {TX(10596), Value(0.3), TX(2448), Value(0.6)}; invoke(t195628, NM(1753), SITE(123970), t195629, uint32_t(4)); }); });
(void)({ const Value t195630 = P14_81937; ({ const Value t195631[] = {L2_81942, Value(0.5), TX(2429), Value(0.8)}; invoke(t195630, NM(1753), SITE(123971), t195631, uint32_t(4)); }); });
Value S37_81943 = TX(10597);
(void)({ const Value t195632 = P14_81937; ({ const Value t195633[] = {S37_81943, TX(2434)}; invoke(t195632, NM(166), SITE(123972), t195633, uint32_t(2)); }); });
(void)({ const Value t195634 = P14_81937; ({ const Value t195635[] = {S37_81943, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t195634, NM(201), SITE(123973), t195635, uint32_t(4)); }); });
(void)({ const Value t195636 = P14_81937; ({ const Value t195637[] = {S37_81943, Value(0.4), TX(2429), Value(0.8)}; invoke(t195636, NM(168), SITE(123974), t195637, uint32_t(4)); }); });
(void)({ const Value t195638 = P14_81937; ({ const Value t195639[] = {TX(10598), Value(0.4), TX(2429), Value(0.35)}; invoke(t195638, NM(168), SITE(123975), t195639, uint32_t(4)); }); });
Value A3_81944 = TX(10599); Value C4_81945 = TX(10600);
(void)({ const Value t195640 = P14_81937; ({ const Value t195641[] = {A3_81944, TX(1414)}; invoke(t195640, NM(166), SITE(123976), t195641, uint32_t(2)); }); });
(void)({ const Value t195642 = P14_81937; ({ const Value t195643[] = {C4_81945, TX(1414)}; invoke(t195642, NM(76), SITE(123977), t195643, uint32_t(2)); }); });
for (Walk t195644(listed({Value(30.4), Value(33.4), Value(36.4)})); t195644.next();) { Value y_81948 = t195644.now();
{
(void)({ const Value t195645 = P14_81937; ({ const Value t195646[] = {glue({TX(10601), y_81948, TX(10602)}), Value(0.7), TX(2448), Value(0.5)}; invoke(t195645, NM(168), SITE(123978), t195646, uint32_t(4)); }); });
(void)({ const Value t195647 = P14_81937; ({ const Value t195648[] = {glue({TX(10603), y_81948, TX(10604), y_81948}), Value(0.7), TX(2448), Value(0.5)}; invoke(t195647, NM(1753), SITE(123979), t195648, uint32_t(4)); }); });
}
}
(void)({ const Value t195649 = P14_81937; ({ const Value t195650[] = {A3_81944, Value(0.45), TX(2429), Value(0.7)}; invoke(t195649, NM(168), SITE(123980), t195650, uint32_t(4)); }); });
(void)({ const Value t195651 = P14_81937; ({ const Value t195652[] = {C4_81945, Value(0.45), TX(2429), Value(0.7)}; invoke(t195651, NM(1753), SITE(123981), t195652, uint32_t(4)); }); });
(void)({ const Value t195653 = P14_81937; ({ const Value t195654[] = {({ const Value t195655[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t195655, uint32_t(5)); }), TX(1414)}; invoke(t195653, NM(166), SITE(123982), t195654, uint32_t(2)); }); });
(void)({ const Value t195656 = P14_81937; ({ const Value t195657[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t195656, NM(547), SITE(123983), t195657, uint32_t(4)); }); });
Value U2_81946 = ({ const Value t195658[] = {TX(10605)}; call(G.sym_3618, undefined, t195658, uint32_t(1)); });
(void)({ const Value t195659 = P14_81937; ({ const Value t195660[] = {U2_81946, TX(2434)}; invoke(t195659, NM(166), SITE(123984), t195660, uint32_t(2)); }); });
(void)({ const Value t195661 = P14_81937; ({ const Value t195662[] = {U2_81946, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t195661, NM(201), SITE(123985), t195662, uint32_t(4)); }); });
(void)({ const Value t195663 = P14_81937; ({ const Value t195664[] = {TX(10606), TX(1414)}; invoke(t195663, NM(166), SITE(123986), t195664, uint32_t(2)); }); });
(void)({ const Value t195665 = P14_81937; ({ const Value t195666[] = {TX(10607), Value(0.4), TX(2429), Value(0.5)}; invoke(t195665, NM(1753), SITE(123987), t195666, uint32_t(4)); }); });
return undefined;
}
// draw 120502
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82733 = c[0]; 
(void)({ const Value t200920 = P14_82733; ({ const Value t200921[] = {({ const Value t200922[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3620, undefined, t200922, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t200920, NM(168), SITE(126046), t200921, uint32_t(4)); }); });
(void)({ const Value t200923 = P14_82733; ({ const Value t200924[] = {({ const Value t200925[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3620, undefined, t200925, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t200923, NM(168), SITE(126047), t200924, uint32_t(4)); }); });
(void)({ const Value t200926 = P14_82733; ({ const Value t200927[] = {({ const Value t200928[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3620, undefined, t200928, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t200926, NM(168), SITE(126048), t200927, uint32_t(4)); }); });
{ double i_82734 = 0.0;
for (; (i_82734 < 40.0); (i_82734 = (i_82734 + 1.0))) {
{
double a2_82735 = (i_82734 * 0.157); double r_82736 = 19.4;
(void)({ const Value t200930 = P14_82733; ({ const Value t200931[] = {glue({TX(1625), ({ const Value t200932 = Value((r_82736 * std::cos(a2_82735))); ({ const Value t200933[] = {Value(2.0)}; invoke(t200932, NM(157), SITE(126049), t200933, uint32_t(1)); }); }), TX(25), ({ const Value t200934 = Value((r_82736 * std::sin(a2_82735))); ({ const Value t200935[] = {Value(2.0)}; invoke(t200934, NM(157), SITE(126050), t200935, uint32_t(1)); }); }), TX(2426), ({ const Value t200936 = Value((r_82736 * std::cos((a2_82735 + 0.1)))); ({ const Value t200937[] = {Value(2.0)}; invoke(t200936, NM(157), SITE(126051), t200937, uint32_t(1)); }); }), TX(25), ({ const Value t200938 = Value((r_82736 * std::sin((a2_82735 + 0.1)))); ({ const Value t200939[] = {Value(2.0)}; invoke(t200938, NM(157), SITE(126052), t200939, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t200930, NM(168), SITE(126053), t200931, uint32_t(4)); }); });
}
} }
for (Walk t200940(listed({Value(90.0), Value(210.0), Value(330.0)})); t200940.next();) { Value a2_82737 = t200940.now();
{
double c2_82738 = std::cos(((num(a2_82737) * M_PI) / 180.0)); double s2_82739 = std::sin(((num(a2_82737) * M_PI) / 180.0)); Value S37_82741 = glue({TX(1625), f14137(Value(3.0), 1.9, c2_82738, s2_82739), TX(2426), f14137(Value(18.4), 1.4, c2_82738, s2_82739), TX(2426), f14137(Value(18.4), (-1.4), c2_82738, s2_82739), TX(2426), f14137(Value(3.0), (-1.9), c2_82738, s2_82739), TX(2427)});
(void)({ const Value t200941 = P14_82733; ({ const Value t200942[] = {S37_82741, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t200941, NM(166), SITE(126054), t200942, uint32_t(2)); }); });
(void)({ const Value t200943 = P14_82733; ({ const Value t200944[] = {S37_82741, Value(0.35), TX(2429), Value(0.6)}; invoke(t200943, NM(168), SITE(126055), t200944, uint32_t(4)); }); });
(void)({ const Value t200945 = P14_82733; ({ const Value t200946[] = {glue({TX(1625), f14137(Value(5.0), 1.45, c2_82738, s2_82739), TX(2426), f14137(Value(18.0), 1.05, c2_82738, s2_82739)}), Value(0.25), TX(1557), Value(0.7)}; invoke(t200945, NM(168), SITE(126056), t200946, uint32_t(4)); }); });
for (Walk t200947(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t200947.next();) { const Value t200948 = listOf(t200947.now()); Value f3_82744 = element(t200948, 0.0); Value t_82745 = element(t200948, 1.0);
(void)({ const Value t200949 = P14_82733; ({ const Value t200950[] = {glue({TX(1625), f14137(f3_82744, 0.72, c2_82738, s2_82739), TX(2426), f14137(t_82745, 0.6, c2_82738, s2_82739), TX(2426), f14137(t_82745, (-0.6), c2_82738, s2_82739), TX(2426), f14137(f3_82744, (-0.72), c2_82738, s2_82739), TX(2427)}), TX(1414)}; invoke(t200949, NM(166), SITE(126057), t200950, uint32_t(2)); }); });
}
}
}
(void)({ const Value t200951 = P14_82733; ({ const Value t200952[] = {({ const Value t200953[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200953, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t200951, NM(166), SITE(126058), t200952, uint32_t(2)); }); });
(void)({ const Value t200954 = P14_82733; ({ const Value t200955[] = {({ const Value t200956[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200956, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t200954, NM(201), SITE(126059), t200955, uint32_t(4)); }); });
(void)({ const Value t200957 = P14_82733; ({ const Value t200958[] = {({ const Value t200959[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200959, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t200957, NM(168), SITE(126060), t200958, uint32_t(4)); }); });
(void)({ const Value t200960 = P14_82733; ({ const Value t200961[] = {({ const Value t200962[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3620, undefined, t200962, uint32_t(3)); }), TX(1413)}; invoke(t200960, NM(166), SITE(126061), t200961, uint32_t(2)); }); });
(void)({ const Value t200963 = P14_82733; ({ const Value t200964[] = {({ const Value t200965[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3620, undefined, t200965, uint32_t(3)); }), TX(1414)}; invoke(t200963, NM(166), SITE(126062), t200964, uint32_t(2)); }); });
(void)({ const Value t200966 = P14_82733; ({ const Value t200967[] = {({ const Value t200968[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3620, undefined, t200968, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.5)}; invoke(t200966, NM(168), SITE(126063), t200967, uint32_t(4)); }); });
return undefined;
}
// front 120594
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82759 = c[0]; 
Value D9_82760 = ({ const Value t201088[] = {G.F37_3684}; call(G.sym_3618, undefined, t201088, uint32_t(1)); });
(void)({ const Value t201089 = P14_82759; ({ const Value t201090[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t201089, NM(518), SITE(126115), t201090, uint32_t(3)); }); });
(void)({ const Value t201091[] = {P14_82759, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3624, undefined, t201091, uint32_t(4)); });
(void)({ const Value t201092 = P14_82759; ({ const Value t201093[] = {D9_82760}; invoke(t201092, NM(166), SITE(126116), t201093, uint32_t(1)); }); });
(void)({ const Value t201094[] = {P14_82759, D9_82760, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3622, undefined, t201094, uint32_t(5)); });
Value W8_82761 = TX(11715);
(void)({ const Value t201095[] = {P14_82759, W8_82761, TX(11716), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t201095, uint32_t(6)); });
(void)({ const Value t201096 = P14_82759; ({ const Value t201097[] = {W8_82761, Value(0.5), TX(2434), Value(0.9)}; invoke(t201096, NM(168), SITE(126117), t201097, uint32_t(4)); }); });
(void)({ const Value t201098 = P14_82759; ({ const Value t201099[] = {({ const Value t201100[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3621, undefined, t201100, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201098, NM(166), SITE(126118), t201099, uint32_t(3)); }); });
Value N8_82762 = TX(11717);
(void)({ const Value t201101 = P14_82759; ({ const Value t201102[] = {N8_82762, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201101, NM(201), SITE(126119), t201102, uint32_t(4)); }); });
(void)({ const Value t201103 = P14_82759; ({ const Value t201104[] = {TX(11718), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t201103, NM(201), SITE(126120), t201104, uint32_t(4)); }); });
(void)({ const Value t201105 = P14_82759; ({ const Value t201106[] = {TX(11719), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201105, NM(1754), SITE(126121), t201106, uint32_t(4)); }); });
(void)({ const Value t201107 = P14_82759; ({ const Value t201108[] = {TX(11720), Value(0.3), TX(1345), Value(0.7)}; invoke(t201107, NM(1753), SITE(126122), t201108, uint32_t(4)); }); });
(void)({ const Value t201109 = P14_82759; ({ const Value t201110[] = {TX(11721), Value(0.5), TX(2429), Value(0.85)}; invoke(t201109, NM(168), SITE(126123), t201110, uint32_t(4)); }); });
(void)({ const Value t201111 = P14_82759; ({ const Value t201112[] = {TX(11722), Value(0.5), TX(2429), Value(0.8)}; invoke(t201111, NM(1753), SITE(126124), t201112, uint32_t(4)); }); });
Value G15_82763 = TX(11723);
(void)({ const Value t201113 = P14_82759; ({ const Value t201114[] = {G15_82763, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t201113, NM(166), SITE(126125), t201114, uint32_t(2)); }); });
(void)({ const Value t201115 = P14_82759; ({ const Value t201116[] = {G15_82763, Value(0.5), TX(2429), Value(0.8)}; invoke(t201115, NM(168), SITE(126126), t201116, uint32_t(4)); }); });
{ double x_82768 = (-13.0);
for (; (x_82768 < 14.0); (void)(x_82768 = (x_82768 + 1.6))) {
(void)({ const Value t201118 = P14_82759; ({ const Value t201119[] = {glue({TX(1625), Value(x_82768), TX(11724), Value((x_82768 * 0.97)), TX(11725)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t201118, NM(168), SITE(126127), t201119, uint32_t(4)); }); });
} }
Value K_82764 = TX(11726);
(void)({ const Value t201120 = P14_82759; ({ const Value t201121[] = {K_82764, TX(1414)}; invoke(t201120, NM(166), SITE(126128), t201121, uint32_t(2)); }); });
{ double x_82769 = (-45.0);
for (; (x_82769 < 46.0); (void)(x_82769 = (x_82769 + 1.7))) {
(void)({ const Value t201123 = P14_82759; ({ const Value t201124[] = {glue({TX(1625), Value(x_82769), TX(11727)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t201123, NM(168), SITE(126129), t201124, uint32_t(4)); }); });
} }
(void)({ const Value t201125 = P14_82759; ({ const Value t201126[] = {TX(11728), Value(0.9), TX(1414)}; invoke(t201125, NM(168), SITE(126130), t201126, uint32_t(3)); }); });
(void)({ const Value t201127 = P14_82759; ({ const Value t201128[] = {TX(11729), Value(0.9), TX(1414)}; invoke(t201127, NM(168), SITE(126131), t201128, uint32_t(3)); }); });
(void)({ const Value t201129 = P14_82759; ({ const Value t201130[] = {({ const Value t201131[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3620, undefined, t201131, uint32_t(3)); }), TX(1414)}; invoke(t201129, NM(166), SITE(126132), t201130, uint32_t(2)); }); });
(void)({ const Value t201132 = P14_82759; ({ const Value t201133[] = {({ const Value t201134[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3620, undefined, t201134, uint32_t(3)); }), TX(1414)}; invoke(t201132, NM(166), SITE(126133), t201133, uint32_t(2)); }); });
(void)({ const Value t201135 = P14_82759; ({ const Value t201136[] = {TX(11730), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t201135, NM(201), SITE(126134), t201136, uint32_t(4)); }); });
Value Z6_82765 = ({ const Value t201137[] = {TX(11731)}; call(G.sym_3618, undefined, t201137, uint32_t(1)); });
(void)({ const Value t201138 = P14_82759; ({ const Value t201139[] = {Z6_82765, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t201138, NM(166), SITE(126135), t201139, uint32_t(2)); }); });
(void)({ const Value t201140 = P14_82759; ({ const Value t201141[] = {Z6_82765, Value(0.4), TX(2429), Value(0.7)}; invoke(t201140, NM(168), SITE(126136), t201141, uint32_t(4)); }); });
{ double y_82770 = 51.6;
for (; (y_82770 < 65.0); (void)(y_82770 = (y_82770 + 1.85))) {
(void)({ const Value t201143 = P14_82759; ({ const Value t201144[] = {glue({TX(11732), Value(y_82770), TX(11733), Value(y_82770)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t201143, NM(168), SITE(126137), t201144, uint32_t(4)); }); });
} }
for (Walk t201145(listed({Value(16.6), Value(27.4)})); t201145.next();) { Value x_82771 = t201145.now();
(void)({ const Value t201146 = P14_82759; ({ const Value t201147[] = {glue({TX(1625), x_82771, TX(11734), x_82771, TX(11735)}), Value(0.5), TX(1414), Value(0.8)}; invoke(t201146, NM(1753), SITE(126138), t201147, uint32_t(4)); }); });
}
for (Walk t201148(listed({Value(45.0), Value(60.8)})); t201148.next();) { Value x_82772 = t201148.now();
{
(void)({ const Value t201149 = P14_82759; ({ const Value t201150[] = {({ const Value t201151[] = {x_82772, Value(58.4), Value(7.2)}; call(G.ell_3620, undefined, t201151, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201149, NM(76), SITE(126139), t201150, uint32_t(2)); }); });
(void)({ const Value t201152 = P14_82759; ({ const Value t201153[] = {({ const Value t201154[] = {x_82772, Value(58.4), Value(6.7)}; call(G.ell_3620, undefined, t201154, uint32_t(3)); }), TX(1413)}; invoke(t201152, NM(76), SITE(126140), t201153, uint32_t(2)); }); });
(void)({ const Value t201155 = P14_82759; ({ const Value t201156[] = {({ const Value t201157[] = {x_82772, Value(58.4), Value(6.7)}; call(G.ell_3620, undefined, t201157, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t201155, NM(1753), SITE(126141), t201156, uint32_t(4)); }); });
(void)({ const Value t201158 = P14_82759; ({ const Value t201159[] = {TX(173), ({ const Value t201160[] = {x_82772, Value(58.4), Value(6.0)}; call(G.ell_3620, undefined, t201160, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t201158, NM(225), SITE(126142), t201159, uint32_t(3)); }); });
(void)({ const Value t201161 = P14_82759; ({ const Value t201162[] = {({ const Value t201163[] = {x_82772, Value(58.4), Value(6.0)}; call(G.ell_3620, undefined, t201163, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1557), Value(0.26)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1414), Value(0.26)})})}; invoke(t201161, NM(1754), SITE(126143), t201162, uint32_t(4)); }); });
{ double k_82773 = (-4.5);
for (; (k_82773 < 5.0); (void)(k_82773 = (k_82773 + 1.5))) {
(void)({ const Value t201165 = P14_82759; ({ const Value t201166[] = {glue({TX(1625), add(x_82772, Value(k_82773)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t201167 = k_82773; (t201167 * k_82773); }))))), TX(2426), add(x_82772, Value(k_82773)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t201168 = k_82773; (t201168 * k_82773); })))))}), Value(0.16), TX(2448), Value(0.55)}; invoke(t201165, NM(1753), SITE(126144), t201166, uint32_t(4)); }); });
} }
(void)({ const Value t201169 = P14_82759; ({ const Value t201170[] = {glue({TX(1625), Value((num(x_82772) - 5.8)), TX(11736), add(x_82772, Value(5.8)), TX(11737)}), Value(0.2), TX(2448), Value(0.5)}; invoke(t201169, NM(1753), SITE(126145), t201170, uint32_t(4)); }); });
}
}

(void)({ const Value t201171 = P14_82759; ({ const Value t201172[] = {f14140(1.06), TX(1413)}; invoke(t201171, NM(166), SITE(126146), t201172, uint32_t(2)); }); });
(void)({ const Value t201173 = P14_82759; ({ const Value t201174[] = {f14140(1.07), Value(0.3), TX(2429), Value(0.7)}; invoke(t201173, NM(168), SITE(126147), t201174, uint32_t(4)); }); });
(void)({ const Value t201175 = P14_82759; ({ const Value t201176[] = {f14140(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t201175, NM(166), SITE(126148), t201176, uint32_t(2)); }); });
{ double y_82775 = 53.6;
for (; (y_82775 < 64.0); (void)(y_82775 = (y_82775 + 1.85))) {
(void)({ const Value t201178 = P14_82759; ({ const Value t201179[] = {glue({TX(1625), Value(((-(y_82775 - 50.0)) * 0.62)), TX(25), Value(y_82775), TX(2426), Value(((y_82775 - 50.0) * 0.62)), TX(25), Value(y_82775)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t201178, NM(168), SITE(126149), t201179, uint32_t(4)); }); });
} }
(void)({ const Value t201180 = P14_82759; ({ const Value t201181[] = {({ const Value t201182[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3620, undefined, t201182, uint32_t(3)); }), TX(2466)}; invoke(t201180, NM(166), SITE(126150), t201181, uint32_t(2)); }); });
(void)({ const Value t201183 = P14_82759; ({ const Value t201184[] = {({ const Value t201185[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3620, undefined, t201185, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t201183, NM(166), SITE(126151), t201184, uint32_t(2)); }); });
(void)({ const Value t201186 = P14_82759; ({ const Value t201187[] = {TX(11738), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t201186, NM(168), SITE(126152), t201187, uint32_t(4)); }); });
Value U2_82767 = ({ const Value t201188[] = {TX(11739)}; call(G.sym_3618, undefined, t201188, uint32_t(1)); });
(void)({ const Value t201189 = P14_82759; ({ const Value t201190[] = {U2_82767, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201189, NM(166), SITE(126153), t201190, uint32_t(2)); }); });
(void)({ const Value t201191 = P14_82759; ({ const Value t201192[] = {U2_82767, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.4), TX(1414), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t201191, NM(201), SITE(126154), t201192, uint32_t(4)); }); });
(void)({ const Value t201193 = P14_82759; ({ const Value t201194[] = {TX(11740), Value(0.6), TX(1414), Value(0.9)}; invoke(t201193, NM(168), SITE(126155), t201194, uint32_t(4)); }); });
(void)({ const Value t201195 = P14_82759; ({ const Value t201196[] = {TX(11741), Value(0.35), TX(2466), Value(0.5)}; invoke(t201195, NM(168), SITE(126156), t201196, uint32_t(4)); }); });
(void)({ const Value t201197 = P14_82759; ({ const Value t201198[] = {TX(11742), Value(0.9), TX(1414), Value(0.95)}; invoke(t201197, NM(168), SITE(126157), t201198, uint32_t(4)); }); });
(void)({ const Value t201199 = P14_82759; ({ const Value t201200[] = {TX(11743), Value(0.4), TX(2448), Value(0.8)}; invoke(t201199, NM(168), SITE(126158), t201200, uint32_t(4)); }); });
(void)({ const Value t201201 = P14_82759; ({ const Value t201202[] = {({ const Value t201203[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3621, undefined, t201203, uint32_t(5)); }), TX(1414)}; invoke(t201201, NM(76), SITE(126159), t201202, uint32_t(2)); }); });
(void)({ const Value t201204 = P14_82759; ({ const Value t201205[] = {TX(1838), ({ const Value t201206[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3621, undefined, t201206, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t201204, NM(225), SITE(126160), t201205, uint32_t(3)); }); });
{ double x_82776 = 54.6;
for (; (x_82776 < 69.0); (void)(x_82776 = (x_82776 + 1.4))) {
(void)({ const Value t201208 = P14_82759; ({ const Value t201209[] = {glue({TX(1625), Value(x_82776), TX(11744), Value(x_82776), TX(11745)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t201208, NM(1753), SITE(126161), t201209, uint32_t(4)); }); });
} }
(void)({ const Value t201210 = P14_82759; ({ const Value t201211[] = {TX(11746), TX(1414)}; invoke(t201210, NM(76), SITE(126162), t201211, uint32_t(2)); }); });
{ double y_82777 = 26.6;
for (; (y_82777 < 35.0); (void)(y_82777 = (y_82777 + 1.3))) {
(void)({ const Value t201213 = P14_82759; ({ const Value t201214[] = {glue({TX(11747), Value(y_82777), TX(11748), Value(y_82777)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t201213, NM(1753), SITE(126163), t201214, uint32_t(4)); }); });
} }
{ double x_82778 = 5.0;
for (; (x_82778 < 36.0); (void)(x_82778 = (x_82778 + 3.8))) {
(void)({ const Value t201216 = P14_82759; ({ const Value t201217[] = {glue({TX(1625), Value(x_82778), TX(11749), Value(x_82778), TX(11283)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t201216, NM(1753), SITE(126164), t201217, uint32_t(4)); }); });
} }
(void)({ const Value t201218 = P14_82759; ({ const Value t201219[] = {TX(11750), Value(0.4), TX(2448), Value(0.5)}; invoke(t201218, NM(168), SITE(126165), t201219, uint32_t(4)); }); });
(void)({ const Value t201220 = P14_82759; ({ const Value t201221[] = {TX(11751), Value(0.4), TX(2448), Value(0.6)}; invoke(t201220, NM(1753), SITE(126166), t201221, uint32_t(4)); }); });
(void)({ const Value t201222 = P14_82759; ({ const Value t201223[] = {U2_82767, Value(0.35), TX(2429), Value(0.8)}; invoke(t201222, NM(168), SITE(126167), t201223, uint32_t(4)); }); });
(void)({ const Value t201224 = P14_82759; ({ const Value t201225[] = {({ const Value t201226[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3621, undefined, t201226, uint32_t(5)); }), TX(1414)}; invoke(t201224, NM(166), SITE(126168), t201225, uint32_t(2)); }); });
(void)({ const Value t201227 = P14_82759; ({ const Value t201228[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t201227, NM(547), SITE(126169), t201228, uint32_t(4)); }); });
(void)({ const Value t201229 = P14_82759; ({ const Value t201230[] = {({ const Value t201231[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3620, undefined, t201231, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t201229, NM(76), SITE(126170), t201230, uint32_t(2)); }); });
return undefined;
}
// draw 124216
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83885 = c[0]; Value L2_83886 = c[1]; Value X_83887 = c[2]; 
Value q2_83888 = ({ const Value t207876[] = {Value((num(L2_83886) * 0.5))}; call(X_83887, undefined, t207876, uint32_t(1)); }); Value T4_83889 = get(get(P14_83885, NM(94), SITE(128411)), NM(1037), SITE(128412));
(void)({ const Value t207877 = P14_83885; ({ const Value t207878[] = {({ const Value t207879[] = {Value((num(q2_83888) * 0.2)), Value((num(L2_83886) * 0.08)), Value((num(q2_83888) * 0.4)), Value((num(L2_83886) * 0.15)), Value(1.4)}; call(G.box8_3737, undefined, t207879, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t207877, NM(76), SITE(128413), t207878, uint32_t(3)); }); });
(void)({ const Value t207880 = P14_83885; ({ const Value t207881[] = {glue({TX(1625), ({ const Value t207882[] = {Value(((-num(q2_83888)) * 0.62))}; call(G.N5_3728, undefined, t207882, uint32_t(1)); }), TX(25), ({ const Value t207883[] = {Value((num(L2_83886) * 0.1))}; call(G.N5_3728, undefined, t207883, uint32_t(1)); }), TX(8303), ({ const Value t207884[] = {Value(((-num(q2_83888)) * 0.58))}; call(G.N5_3728, undefined, t207884, uint32_t(1)); }), TX(25), ({ const Value t207885[] = {Value((num(L2_83886) * 0.62))}; call(G.N5_3728, undefined, t207885, uint32_t(1)); }), TX(190), ({ const Value t207886[] = {Value(((-num(q2_83888)) * 0.52))}; call(G.N5_3728, undefined, t207886, uint32_t(1)); }), TX(25), ({ const Value t207887[] = {Value((num(L2_83886) * 0.9))}; call(G.N5_3728, undefined, t207887, uint32_t(1)); }), TX(12860), ({ const Value t207888[] = {Value((num(q2_83888) * 0.62))}; call(G.N5_3728, undefined, t207888, uint32_t(1)); }), TX(25), ({ const Value t207889[] = {Value((num(L2_83886) * 0.1))}; call(G.N5_3728, undefined, t207889, uint32_t(1)); }), TX(8303), ({ const Value t207890[] = {Value((num(q2_83888) * 0.58))}; call(G.N5_3728, undefined, t207890, uint32_t(1)); }), TX(25), ({ const Value t207891[] = {Value((num(L2_83886) * 0.62))}; call(G.N5_3728, undefined, t207891, uint32_t(1)); }), TX(190), ({ const Value t207892[] = {Value((num(q2_83888) * 0.52))}; call(G.N5_3728, undefined, t207892, uint32_t(1)); }), TX(25), ({ const Value t207893[] = {Value((num(L2_83886) * 0.9))}; call(G.N5_3728, undefined, t207893, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.5)}; invoke(t207880, NM(168), SITE(128414), t207881, uint32_t(4)); }); });
for (Walk t207894(listed({Value((-1.0)), Value(1.0)})); t207894.next();) { Value s2_83890 = t207894.now();
(void)({ const Value t207895 = P14_83885; ({ const Value t207896[] = {({ const Value t207897[] = {Value((less(s2_83890, Value(0.0), 1) ? (num(q2_83888) * 0.62) : ((-num(q2_83888)) * 0.98))), Value(0.0), Value((less(s2_83890, Value(0.0), 1) ? (num(q2_83888) * 0.98) : ((-num(q2_83888)) * 0.62))), Value((num(L2_83886) * 0.84)), Value(8.0)}; call(G.box8_3737, undefined, t207897, uint32_t(5)); }), Value(0.0), Value((num(L2_83886) * 0.84)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.5), TX(1557), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.04)})})}; invoke(t207895, NM(201), SITE(128415), t207896, uint32_t(4)); }); });
}
if (truthy(T4_83889)) {
for (Walk t207898(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t207898.next();) { const Value t207899 = listOf(t207898.now()); Value a2_83891 = element(t207899, 0.0); Value c2_83892 = element(t207899, 1.0);
(void)({ const Value t207900 = P14_83885; ({ const Value t207901[] = {glue({TX(1625), ({ const Value t207902[] = {Value((num(q2_83888) * num(a2_83891)))}; call(G.N5_3728, undefined, t207902, uint32_t(1)); }), TX(8304), ({ const Value t207903[] = {Value(((num(q2_83888) * num(a2_83891)) * 0.97))}; call(G.N5_3728, undefined, t207903, uint32_t(1)); }), TX(25), ({ const Value t207904[] = {Value((num(L2_83886) * 0.7))}; call(G.N5_3728, undefined, t207904, uint32_t(1)); })}), Value(1.4), c2_83892, Value(1.0)}; invoke(t207900, NM(1753), SITE(128416), t207901, uint32_t(4)); }); });
}
}
(void)({ const Value t207905 = P14_83885; ({ const Value t207906[] = {glue({TX(1625), ({ const Value t207907[] = {Value((num(q2_83888) * 0.66))}; call(G.N5_3728, undefined, t207907, uint32_t(1)); }), TX(25), ({ const Value t207908[] = {Value((num(L2_83886) * 0.86))}; call(G.N5_3728, undefined, t207908, uint32_t(1)); }), TX(2426), ({ const Value t207909[] = {Value((num(q2_83888) * 0.94))}; call(G.N5_3728, undefined, t207909, uint32_t(1)); }), TX(25), ({ const Value t207910[] = {Value((num(L2_83886) * 0.84))}; call(G.N5_3728, undefined, t207910, uint32_t(1)); })}), Value((truthy(get(get(P14_83885, NM(94), SITE(128417)), NM(361), SITE(128418))) ? 2.4 : 0.8)), TX(1414), Value(0.8)}; invoke(t207905, NM(1753), SITE(128419), t207906, uint32_t(4)); }); });
for (Walk t207911(listed({Value(0.26), Value(0.56)})); t207911.next();) { Value x_83893 = t207911.now();
(void)({ const Value t207912 = P14_83885; ({ const Value t207913[] = {({ const Value t207914[] = {Value(((num(q2_83888) * num(x_83893)) - 1.4)), Value(((num(L2_83886) * 0.8) - 1.4)), Value(((num(q2_83888) * num(x_83893)) + 1.4)), Value(((num(L2_83886) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3737, undefined, t207914, uint32_t(5)); }), TX(1413)}; invoke(t207912, NM(76), SITE(128420), t207913, uint32_t(2)); }); });
}
return undefined;
}
// draw 124269
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83933 = c[0]; Value L2_83934 = c[1]; Value X_83935 = c[2]; 
const Value t208010 = listOf(({ const Value t208009[] = {P14_83933, L2_83934, X_83935, made(SHAPE(1962), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3732, undefined, t208009, uint32_t(4)); })); Value x_83936 = element(t208010, 0.0); Value y_83937 = element(t208010, 1.0); double a2_83938 = (num(x_83936) * 0.66); double b_83939 = (num(x_83936) * 0.52);
(void)({ const Value t208011[] = {P14_83933, ({ const Value t208012[] = {Value(a2_83938), Value(0.0), Value(b_83939), Value((num(y_83937) - 3.0))}; call(G.between4_3742, undefined, t208012, uint32_t(4)); }), Value(0.0), y_83937, Value(0.11)}; call(G.raise_3735, undefined, t208011, uint32_t(5)); });
(void)({ const Value t208013[] = {P14_83933, ({ const Value t208014[] = {Value(a2_83938), Value(0.0), Value(b_83939), Value((num(y_83937) - 3.0))}; call(G.two5_3740, undefined, t208014, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t208013, uint32_t(4)); });
(void)({ const Value t208015[] = {P14_83933, ({ const Value t208016[] = {Value((a2_83938 + 2.4)), Value(0.0), Value((b_83939 + 2.4)), Value((num(y_83937) - 3.0))}; call(G.two5_3740, undefined, t208016, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim8_3731, undefined, t208015, uint32_t(4)); });
(void)({ const Value t208017[] = {P14_83933, Value(a2_83938), Value(b_83939), Value(0.0), Value((num(y_83937) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3729, undefined, t208017, uint32_t(7)); });
(void)({ const Value t208018[] = {P14_83933, Value(0.0), Value(5.0), Value(12.0), Value((num(x_83936) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3736, undefined, t208018, uint32_t(7)); });
(void)({ const Value t208019[] = {P14_83933, Value(0.0), Value((num(y_83937) * 0.62)), Value((num(y_83937) * 0.82)), Value((num(x_83936) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3736, undefined, t208019, uint32_t(7)); });
(void)({ const Value t208020[] = {P14_83933, Value((num(x_83936) * 0.76)), Value((num(y_83937) * 0.72)), Value((num(y_83937) * 0.84)), Value((num(x_83936) * 0.1)), Value(4.0)}; call(G.slits_3736, undefined, t208020, uint32_t(6)); });
(void)({ const Value t208021[] = {P14_83933, Value((num(x_83936) * 0.3)), Value(2.6)}; call(G.jets_3739, undefined, t208021, uint32_t(3)); });
return undefined;
}
// hump 124479
Value w14356(const Call& c) { (void)c;     Value s2_84092 = c[0]; const Value t208256 = c[1]; needObject(t208256); Value top2_84093 = get(t208256, NM(38), SITE(128562)); Value tail3_84094 = c[2]; 
Value Z6_84095 = ({ const Value t208257 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t208258[] = {Value(function(w14357, "", 1, {tail3_84094}, 2))}; invoke(t208257, NM(41), SITE(128563), t208258, uint32_t(1)); }); }); Value H6_84096 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_84097 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t208259 = s2_84092; ({ const Value t208260[] = {({ const Value t208261 = Z6_84095; ({ const Value t208262[] = {Value(function(w14358, "", 2, {W8_84097, top2_84093, H6_84096}, 2))}; invoke(t208261, NM(41), SITE(128564), t208262, uint32_t(1)); }); }), TX(12864)}; invoke(t208259, NM(3054), SITE(128565), t208260, uint32_t(2)); }); });
for (Walk t208263(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t208263.next();) { Value x_84101 = t208263.now();
(void)({ const Value t208264 = s2_84092; ({ const Value t208265[] = {Value((num(x_84101) - 5.0)), add(x_84101, Value(5.0)), add(({ const Value t208266[] = {element(Z6_84095, 3.0)}; call(top2_84093, undefined, t208266, uint32_t(1)); }), Value(9.0)), add(({ const Value t208267[] = {element(Z6_84095, 3.0)}; call(top2_84093, undefined, t208267, uint32_t(1)); }), Value(11.2)), add(element(Z6_84095, 2.0), Value(2.0)), Value((num(element(Z6_84095, 3.0)) - 1.0)), TX(1414)}; invoke(t208264, NM(212), SITE(128566), t208265, uint32_t(7)); }); });
}
return undefined;
}
// outOf 124562
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value place8_84203 = c[0]; Value tail3_84204 = c[1]; 
return (truthy(element(G.OUT2_1422, place8_84203)) ? Value(function(w14377, "", 1, {place8_84203, tail3_84204}, 2)) : null);
}
// function 124835
Value w14402(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_84279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_84275 = c.fn->held_()[1]; const Value k_84276 = c.fn->held_()[2];  Value i_84282 = c[0]; Value n3_84283 = c[1]; 
Value mine5_84284 = ({ const Value t208629 = ({ const Value t208628 = get(i_84282, NM(423), SITE(128908)); truthy(t208628) ? t208628 : get(i_84282, NM(200), SITE(128909)); }); truthy(t208629) ? t208629 : Value(0.0); });
if (truthy(({ const Value t208632 = get(i_84282, NM(838), SITE(128910)); !truthy(t208632) ? t208632 : Value(!equal(({ const Value t208630 = get(e_84279->v, NM(419), SITE(128911)); ({ const Value t208631[] = {n3_84283}; invoke(t208630, NM(159), SITE(128912), t208631, uint32_t(1)); }); }), mine5_84284)); }))) {
{
(void)({ const Value t208633 = get(e_84279->v, NM(419), SITE(128913)); ({ const Value t208634[] = {n3_84283, mine5_84284}; invoke(t208633, NM(162), SITE(128914), t208634, uint32_t(2)); }); });
(void)({ const Value t208635 = self; ({ const Value t208636[] = {TX(12878), get(self, NM(2366), SITE(128915)), map_84275, k_84276, n3_84283, (truthy(({ const Value t208643 = get(i_84282, NM(200), SITE(128929)); truthy(t208643) ? t208643 : get(i_84282, NM(423), SITE(128930)); })) ? made(SHAPE(1987), {f14399(get(i_84282, NM(200), SITE(128916))), f14399(get(i_84282, NM(1016), SITE(128917))), f14399(({ Value t208638; t208638 = ({ const Value t208639 = get(i_84282, NM(1690), SITE(128918)); if (t208639.none()) goto L208637; get(t208639, NM(104), SITE(128919)); }); L208637: t208638; })), f14399(get(i_84282, NM(423), SITE(128920))), f14399(get(i_84282, NM(221), SITE(128921))), get(i_84282, NM(3008), SITE(128922)), get(i_84282, NM(90), SITE(128923)), ({ Value t208641; t208641 = ({ const Value t208642 = get(i_84282, NM(1690), SITE(128924)); if (t208642.none()) goto L208640; get(t208642, NM(190), SITE(128925)); }); L208640: t208641; })}) : (truthy(get(i_84282, NM(768), SITE(128928))) ? made(SHAPE(1988), {get(i_84282, NM(768), SITE(128926)), get(i_84282, NM(90), SITE(128927))}) : null))}; invoke(t208635, NM(947), SITE(128931), t208636, uint32_t(6)); }); });
}
}
return undefined;
}
// get 124917
Value w14412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_84305 = c[0]; 
return ({ const Value t208714 = get(self, NM(94), SITE(129007)); ({ const Value t208715[] = {id_84305}; invoke(t208714, NM(159), SITE(129008), t208715, uint32_t(1)); }); });
}
// function 127219
Value w14625(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85502 = c.fn->held_()[0]; const Value st4_85468 = c.fn->held_()[1]; const Value s2_85471 = c.fn->held_()[2];   
return ({ const Value t212365 = get(self, NM(107), SITE(132216)); ({ const Value t212366[] = {self, K_85502, st4_85468, s2_85471}; invoke(t212365, NM(279), SITE(132217), t212366, uint32_t(4)); }); });
}
// skip 132051
Value w15054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217770 = self; invoke(t217770, NM(2905), SITE(136052), nullptr, uint32_t(0)); });
Value c2_87530 = get(self, NM(1326), SITE(136053));
(void)({ const double t217771 = 1.0; set(c2_87530, NM(1323), Value(t217771), SITE(136054)); t217771; });
(void)({ const double t217772 = 0.36; set(c2_87530, NM(6), Value(t217772), SITE(136055)); t217772; });
(void)({ const double t217773 = 0.0; set(c2_87530, NM(833), Value(t217773), SITE(136056)); t217773; });
(void)({ const Value t217774 = get(self, NM(512), SITE(136057)); set(c2_87530, NM(3228), t217774, SITE(136058)); t217774; });
return undefined;
}
// playing 132061
Value w15055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_87531 = get(self, NM(1996), SITE(136059));
return Value((!!truthy(get(self, NM(401), SITE(136060))) && (((less(lengthOf(get(self, NM(111), SITE(136061)), SITE(136062)), Value(0.0), 1) || !!truthy(get(self, NM(3235), SITE(136063)))) || (!!truthy(get(self, NM(2039), SITE(136064))) && less(get(get(self, NM(2039), SITE(136065)), NM(104), SITE(136066)), Value(3.0), 0))) || (!!truthy(w_87531) && less(get(w_87531, NM(1430), SITE(136067)), Value((-45.0)), 1)))));
}
// function 132319
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87681 = c[0]; 
(void)({ const double t218255 = (270.0 * G.D5_3978); set(s2_87681, NM(625), Value(t218255), SITE(136454)); t218255; });
return undefined;
}
// gone2 132855
Value f15111(double r_87941, double n3_87942, Value c2_87914) { 
return ({ const Value t219434 = ({ const Value t219433 = ({ const Value t219432 = ({ const Value t219431 = ({ const Value t219430 = c2_87914; !truthy(t219430) ? t219430 : Value(less(get(c2_87914, NM(1288), SITE(137387)), Value(0.75), 1)); }); !truthy(t219431) ? t219431 : Value((n3_87942 == 4.0)); }); !truthy(t219432) ? t219432 : Value((r_87941 > 0.0)); }); !truthy(t219433) ? t219433 : Value((r_87941 < 4.0)); }); !truthy(t219434) ? t219434 : get(c2_87914, NM(2775), SITE(137388)); });
}
// look 134019
Value w15178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_88522 = c[0]; Value e_88523 = c[1]; Value t221022 = c[2]; if (t221022.undef()) t221022 = Value(object()); Value q2_88524 = t221022; 
Value p_88525 = get(self, NM(584), SITE(138868)); Value C4_88526 = get(self, NM(110), SITE(138869)); double u_88527 = Jmax(0.0, num(get(self, NM(104), SITE(138870)))); Value o_88528 = ({ const Value t221024 = self; Value t221023 = get(t221024, NM(333), SITE(138871)); if (!truthy(t221023)) { t221023 = Value(object()); set(t221024, NM(333), t221023, SITE(138872)); } t221023; });
(void)({ const Value t221025 = global(NM(2), SITE(138873)); ({ const Value t221026[] = {o_88528, made(SHAPE(2084), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t221025, NM(406), SITE(138874), t221026, uint32_t(2)); }); });
if ((less(get(self, NM(104), SITE(138875)), Value(0.0), 0) && !truthy(get(p_88525, NM(152), SITE(138876))))) {
return null;
}
Value crash2_88529 = ({ const bool t221030 = equal(get(self, NM(9), SITE(138877)), TX(2547)); t221030 ? Value(t221030) : ({ const Value t221029 = get(self, NM(74), SITE(138878)); !truthy(t221029) ? t221029 : ({ const Value t221027 = listed({TX(4622), TX(1068), TX(13334)}); ({ const Value t221028[] = {get(self, NM(9), SITE(138879))}; invoke(t221027, NM(249), SITE(138880), t221028, uint32_t(1)); }); }); }); });
if (equal(eye3_88522, TX(305))) {
{
if (!truthy(crash2_88529)) {
return null;
}
bool k_88547 = equal(get(self, NM(9), SITE(138881)), TX(2547)); Value s2_88548 = ({ const Value t221031[] = {Value(((u_88527 - (k_88547 ? 0.04 : 0.25)) / (k_88547 ? 1.05 : 2.2)))}; call(G.ease10_4061, undefined, t221031, uint32_t(1)); }); Value free4_88549 = ({ const Value t221032 = get(q2_88524, NM(450), SITE(138882)); truthy(t221032) ? t221032 : Value((-1.0)); }); Value deep4_88550 = (k_88547 ? ({ const Value t221033[] = {Value(((num(get(p_88525, NM(345), SITE(138883))) - 0.9) / 2.0))}; call(G.clamp19_4059, undefined, t221033, uint32_t(1)); }) : Value(0.0)); double al_88551 = (({ double t221034 = (num(s2_88548) * (k_88547 ? (64.0 - (26.0 * num(deep4_88550))) : 34.0)); (t221034 * G.D6_4063); }) * num(free4_88549)); Value far6_88552 = ({ const Value t221035[] = {Value((-num(element(e_88523, 2.0)))), Value((k_88547 ? (2.9 + (num(get(C4_88526, NM(11), SITE(138884))) * 0.5)) : (6.2 + (num(get(C4_88526, NM(11), SITE(138885))) * 0.25)))), s2_88548}; call(G.mix14_4060, undefined, t221035, uint32_t(3)); }); Value high4_88553 = ({ const Value t221036[] = {element(e_88523, 1.0), Value((k_88547 ? ({ double t221037 = (1.2 + (num(get(C4_88526, NM(167), SITE(138886))) * 0.55)); (t221037 + (1.0 * num(deep4_88550))); }) : 2.5)), s2_88548}; call(G.mix14_4060, undefined, t221036, uint32_t(3)); }); Value tz_88554 = ({ const Value t221038[] = {Value(0.0), Value((k_88547 ? (num(get(C4_88526, NM(11), SITE(138887))) * 0.2) : 0.0)), s2_88548}; call(G.mix14_4060, undefined, t221038, uint32_t(3)); });
(void)({ const double t221040 = ({ double t221039 = (num(tz_88554) - (std::cos(al_88551) * num(far6_88552))); (t221039 - num(element(e_88523, 2.0))); }); set(o_88528, NM(166), Value(t221040), SITE(138888)); t221040; });
(void)({ const double t221042 = ({ double t221041 = (std::sin(al_88551) * num(far6_88552)); (t221041 + (num(get(p_88525, NM(91), SITE(138889))) * (k_88547 ? 0.5 : 1.0))); }); set(o_88528, NM(108), Value(t221042), SITE(138890)); t221042; });
(void)({ const double t221043 = (num(high4_88553) - num(element(e_88523, 1.0))); set(o_88528, NM(832), Value(t221043), SITE(138891)); t221043; });
double df_88555 = (num(tz_88554) - num(({ Value t221044 = element(e_88523, 2.0); add(t221044, get(o_88528, NM(166), SITE(138892))); }))); double dr_88556 = ({ Value t221045 = get(p_88525, NM(91), SITE(138893)); (num(t221045) - num(get(o_88528, NM(108), SITE(138894)))); });
(void)({ const double t221046 = (num(s2_88548) * std::atan2(dr_88556, Jmax(0.5, df_88555))); set(o_88528, NM(576), Value(t221046), SITE(138895)); t221046; });
(void)({ const double t221048 = (({ double t221047 = (-num(s2_88548)); (t221047 * std::atan2((num(high4_88553) - (num(get(C4_88526, NM(167), SITE(138896))) * 0.45)), Jhypot(df_88555, dr_88556))); }) * 0.62); set(o_88528, NM(152), Value(t221048), SITE(138897)); t221048; });
return o_88528;
}
}
Value a2_88530 = get(p_88525, NM(576), SITE(138898)); double ca_88531 = std::cos(num(a2_88530)); double sa_88532 = std::sin(num(a2_88530)); double cp_88533 = std::cos(num(get(p_88525, NM(152), SITE(138899)))); double sp_88534 = std::sin(num(get(p_88525, NM(152), SITE(138900)))); double cr_88535 = std::cos(num(get(p_88525, NM(521), SITE(138901)))); double sr_88536 = std::sin(num(get(p_88525, NM(521), SITE(138902))));
const Value t221049 = listOf(e_88523); Value x_88537 = element(t221049, 0.0); Value y_88538 = element(t221049, 1.0); Value z_88539 = element(t221049, 2.0); double head5_88540 = 0.0; double hp_88541 = 0.0; double hy2_88542 = 0.0;
if (truthy(({ const Value t221050 = crash2_88529; !truthy(t221050) ? t221050 : Value(equal(eye3_88522, TX(12926))); }))) {
{
double T4_88557 = (truthy(get(self, NM(1063), SITE(138905))) ? Jmax(0.09, (num(get(get(self, NM(1063), SITE(138903)), NM(809), SITE(138904))) * 1.15)) : 0.12); double h4_88558 = Jmin(1.0, num(get(self, NM(1288), SITE(138906)))); double w_88559 = (u_88527 - T4_88557);
(void)(head5_88540 = ((u_88527 < T4_88557) ? std::sin((((u_88527 / T4_88557) * M_PI) / 2.0)) : (std::exp(((-w_88559) * 5.5)) * std::cos((w_88559 * 7.5)))));
if (!truthy(get(self, NM(1063), SITE(138907)))) {
(void)(head5_88540 = (head5_88540 * 0.25));
}
(void)(hp_88541 = (((-head5_88540) * 0.3) * h4_88558));
(void)(hy2_88542 = ((({ double t221051 = head5_88540; (t221051 * num(element(get(self, NM(86), SITE(138908)), 2.0))); }) * 0.1) * h4_88558));
(void)(head5_88540 = (head5_88540 * (0.24 * std::sqrt(h4_88558))));
(void)(z_88539 = ({ Value t221052 = z_88539; add(t221052, Value(head5_88540)); }));
(void)(y_88538 = Value(({ Value t221053 = y_88538; (num(t221053) - (std::fabs(head5_88540) * 0.25)); })));
}
}
double X_88543 = ({ double t221054 = (num(x_88537) * cr_88535); (t221054 - (num(y_88538) * sr_88536)); }); double Y_88544 = ({ double t221055 = (num(x_88537) * sr_88536); (t221055 + (num(y_88538) * cr_88535)); }); double F6_88545 = ((num(z_88539) * cp_88533) - (Y_88544 * sp_88534)); double U2_88546 = ((num(z_88539) * sp_88534) + (Y_88544 * cp_88533));
(void)({ const double t221056 = (((F6_88545 * ca_88531) - (X_88543 * sa_88532)) - num(element(e_88523, 2.0))); set(o_88528, NM(166), Value(t221056), SITE(138909)); t221056; });
(void)({ const double t221058 = ({ Value t221057 = add(Value(((F6_88545 * sa_88532) + (X_88543 * ca_88531))), get(p_88525, NM(91), SITE(138910))); (num(t221057) - num(element(e_88523, 0.0))); }); set(o_88528, NM(108), Value(t221058), SITE(138911)); t221058; });
(void)({ const double t221060 = ({ Value t221059 = add(Value(U2_88546), get(p_88525, NM(616), SITE(138912))); (num(t221059) - num(element(e_88523, 1.0))); }); set(o_88528, NM(832), Value(t221060), SITE(138913)); t221060; });
(void)({ const Value t221061 = add(a2_88530, Value(hy2_88542)); set(o_88528, NM(576), t221061, SITE(138914)); t221061; });
(void)({ const Value t221064 = ({ const Value t221062[] = {({ Value t221063 = get(p_88525, NM(152), SITE(138915)); add(t221063, Value(hp_88541)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_4059, undefined, t221062, uint32_t(3)); }); set(o_88528, NM(152), t221064, SITE(138916)); t221064; });
(void)({ const Value t221066 = ({ const Value t221065[] = {get(p_88525, NM(521), SITE(138917)), Value((-0.5)), Value(0.5)}; call(G.clamp19_4059, undefined, t221065, uint32_t(3)); }); set(o_88528, NM(521), t221066, SITE(138918)); t221066; });
if ((equal(eye3_88522, TX(12927)) && equal(get(self, NM(9), SITE(138919)), TX(2547)))) {
{
(void)({ const Value t221067 = o_88528; const Value t221069 = get(t221067, NM(832), SITE(138920)); const Value t221070 = add(t221069, Value((0.15 * num(get(p_88525, NM(1776), SITE(138921)))))); set(t221067, NM(832), t221070, SITE(138922)); t221070; });
(void)({ const Value t221071 = o_88528; const Value t221073 = get(t221071, NM(152), SITE(138923)); const double t221074 = (num(t221073) - (0.03 * num(get(p_88525, NM(1776), SITE(138924))))); set(t221071, NM(152), Value(t221074), SITE(138925)); t221074; });
}
}
(void)({ const Value t221076 = made(SHAPE(2085), {Value((-hy2_88542)), Value((-hp_88541)), Value(head5_88540), Value((truthy(crash2_88529) ? ((({ double t221075 = (num(element(get(self, NM(86), SITE(138926)), 3.0)) * 1.5); (t221075 * Jmin(1.0, num(get(self, NM(1288), SITE(138927))))); }) * (1.0 - std::exp(((-u_88527) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_88527) * 3.0))))) : 0.0))}); set(o_88528, NM(3204), t221076, SITE(138928)); t221076; });
return o_88528;
}
// warm12 134439
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value worker_88810 = c[0]; 
(void)({ const Value t221548 = G.GL2_3826; invoke(t221548, NM(488), SITE(139312), nullptr, uint32_t(0)); });
if (truthy(worker_88810)) {
(void)call(G.warm11_3773, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// up 134498
Value w15215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88820 = c[0]; Value box10_88821 = c[1]; 
Value cv_88822 = get(get(self, NM(1369), SITE(139365)), NM(609), SITE(139366)); Value key7_88823 = glue({get(box10_88821, NM(0), SITE(139367)), TX(25), get(box10_88821, NM(33), SITE(139368)), TX(25), get(box10_88821, NM(30), SITE(139369)), TX(25), get(box10_88821, NM(167), SITE(139370)), TX(25), global(NM(34), SITE(139371)), TX(25), global(NM(35), SITE(139372)), TX(25), get(get(self, NM(1369), SITE(139373)), NM(37), SITE(139374))});
if (!equal(get(cv_88822, NM(3320), SITE(139375)), el2_88820)) {
{
(void)({ const Value t221598 = el2_88820; ({ const Value t221599[] = {cv_88822}; invoke(t221598, NM(1297), SITE(139376), t221599, uint32_t(1)); }); });
(void)({ const Value t221600 = cv_88822; set(self, NM(2188), t221600, SITE(139377)); t221600; });
(void)({ const Value t221601 = TX(26); set(self, NM(2721), t221601, SITE(139378)); t221601; });
}
}
if (truthy(({ const bool t221606 = equal(key7_88823, get(self, NM(2721), SITE(139379))); !t221606 ? Value(t221606) : Value(Jmod(({ const Value t221602 = self; const Value t221604 = get(t221602, NM(3321), SITE(139380)); const double t221605 = (num(t221604) + 1.0); set(t221602, NM(3321), Value(t221605), SITE(139381)); t221605; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t221607 = key7_88823; set(self, NM(2721), t221607, SITE(139382)); t221607; });
(void)({ const double t221608 = 0.0; set(self, NM(3321), Value(t221608), SITE(139383)); t221608; });
Value S37_88824 = get(cv_88822, NM(46), SITE(139384)); Value set7_88825 = Value(function(w15216, "set7", 2, {S37_88824, self}, 2)); Value c2_88826 = ({ const Value t221609[] = {el2_88820}; call(global(NM(2312), SITE(139385)), undefined, t221609, uint32_t(1)); }); bool stay_88827 = equal(get(c2_88826, NM(3322), SITE(139386)), TX(13336)); Value r_88828 = ({ const bool t221611 = stay_88827; !t221611 ? Value(t221611) : ({ const Value t221610 = el2_88820; invoke(t221610, NM(36), SITE(139387), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t221613; t221613 = ({ const Value t221614 = get(self, NM(2853), SITE(139388)); if (t221614.none()) goto L221612; get(t221614, NM(609), SITE(139389)); }); L221612: t221613; }), cv_88822)) {
(void)({ const Value t221615 = made(SHAPE(2089), {cv_88822}); set(self, NM(2853), t221615, SITE(139390)); t221615; });
}
(void)({ Value t221617 = get(cv_88822, NM(2256), SITE(139392)); ({ const Value t221616 = get(el2_88820, NM(1), SITE(139391)); set(t221617, NM(81), t221616, SITE(139393)); t221616; }); });
if ((equal(get(c2_88826, NM(3322), SITE(139394)), TX(13337)) && !equal(get(get(el2_88820, NM(46), SITE(139395)), NM(3323), SITE(139396)), TX(33)))) {
{
(void)({ const Value t221618 = TX(33); set(get(el2_88820, NM(46), SITE(139397)), NM(3323), t221618, SITE(139398)); t221618; });
(void)({ const Value t221619 = el2_88820; set(self, NM(459), t221619, SITE(139399)); t221619; });
}
}
(void)({ const Value t221620[] = {TX(13338), (stay_88827 ? TX(13336) : TX(13339))}; call(set7_88825, undefined, t221620, uint32_t(2)); });
(void)({ const Value t221621[] = {TX(13340), get(c2_88826, NM(3323), SITE(139400))}; call(set7_88825, undefined, t221621, uint32_t(2)); });
(void)({ const Value t221622[] = {TX(13341), TX(196)}; call(set7_88825, undefined, t221622, uint32_t(2)); });
(void)({ const Value t221623[] = {TX(35), add(({ Value t221624 = (stay_88827 ? get(r_88828, NM(37), SITE(139401)) : get(el2_88820, NM(3324), SITE(139402))); add(t221624, get(box10_88821, NM(0), SITE(139403))); }), TX(31))}; call(set7_88825, undefined, t221623, uint32_t(2)); });
(void)({ const Value t221625[] = {TX(4772), add(({ Value t221626 = (stay_88827 ? get(r_88828, NM(38), SITE(139404)) : get(el2_88820, NM(3325), SITE(139405))); add(t221626, get(box10_88821, NM(33), SITE(139406))); }), TX(31))}; call(set7_88825, undefined, t221625, uint32_t(2)); });
(void)({ const Value t221627[] = {TX(4695), add(get(box10_88821, NM(30), SITE(139407)), TX(31))}; call(set7_88825, undefined, t221627, uint32_t(2)); });
(void)({ const Value t221628[] = {TX(4696), add(get(box10_88821, NM(167), SITE(139408)), TX(31))}; call(set7_88825, undefined, t221628, uint32_t(2)); });
(void)({ const Value t221629[] = {TX(13342), (truthy(get(get(self, NM(1369), SITE(139409)), NM(37), SITE(139410))) ? TX(13343) : TX(196))}; call(set7_88825, undefined, t221629, uint32_t(2)); });
return undefined;
}
// body3 134777
Value f15256(Value i_88980, Value k_88981, Value year_88982, Value coat3_88983, Value id_88984) { Globals& G = *now_; 
Value A3_88985 = element(G.ART_1167, i_88980); double mid6_88986 = (num(({ Value t222098 = get(A3_88985, NM(512), SITE(139927)); add(t222098, get(A3_88985, NM(514), SITE(139928))); })) / 2.0); Value ax2_88987 = get(A3_88985, NM(557), SITE(139929));
return made(SHAPE(2106), {id_88984, k_88981, lengthOf(A3_88985, SITE(139930)), Value((equal(k_88981, TX(1216)) ? 0.5 : ((equal(k_88981, TX(1275)) || equal(k_88981, TX(3633))) ? 2.5 : (equal(k_88981, TX(3632)) ? 1.3 : 1.8)))), get(A3_88985, NM(344), SITE(139931)), Value((num(get(({ const Value t222099 = ax2_88987; ({ const Value t222100[] = {Value((-1.0))}; invoke(t222099, NM(6), SITE(139932), t222100, uint32_t(1)); }); }), NM(0), SITE(139933))) - mid6_88986)), Value((num(get(element(ax2_88987, 0.0), NM(0), SITE(139934))) - mid6_88986)), get(({ const Value t222101 = ax2_88987; ({ const Value t222102[] = {Value((-1.0))}; invoke(t222101, NM(6), SITE(139935), t222102, uint32_t(1)); }); }), NM(108), SITE(139936)), year_88982, coat3_88983});
}
// copy 135225
Value w15312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t222798 = global(NM(2348), SITE(140629)); ({ const Value t222799[] = {made(SHAPE(2122), {TX(13378), Value(1.0), get(get(self, NM(919), SITE(140630)), NM(18), SITE(140631)), ({ const Value t222800 = global(NM(2), SITE(140632)); ({ const Value t222801[] = {({ const Value t222803 = ({ const Value t222802[] = {get(G.D7_4105, NM(919), SITE(140633))}; call(G.keys2_4103, undefined, t222802, uint32_t(1)); }); ({ const Value t222804[] = {Value(function(w15313, "", 1, {}, 2))}; invoke(t222803, NM(41), SITE(140634), t222804, uint32_t(1)); }); })}; invoke(t222800, NM(1065), SITE(140635), t222801, uint32_t(1)); }); })})}; invoke(t222798, NM(2349), SITE(140636), t222799, uint32_t(1)); }); });
}
// moods 136415
Value w15419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89492 = c[0]; Value dt_89493 = c[1]; Value ph_89494 = c[2]; 

(void)({ const Value t224124 = ({ Value t224122 = get(self, NM(3390), SITE(141972)); double t224123 = (0.15 + (0.15 * num(get(self, NM(3402), SITE(141973))))); f15420(t224122, t224123, (equal(ph_89494, Value(G.RUN3_4124)) ? 14.0 : 7.0), dt_89493); }); set(self, NM(3390), t224124, SITE(141974)); t224124; });
if (truthy(({ const Value t224126 = ({ const Value t224125 = get(self, NM(3391), SITE(141975)); !truthy(t224125) ? t224125 : Value(!equal(ph_89494, Value(G.TREE3_4123))); }); !truthy(t224126) ? t224126 : Value(!equal(ph_89494, Value(G.READY_4122))); }))) {
(void)({ const double t224127 = 0.0; set(self, NM(3391), Value(t224127), SITE(141976)); t224127; });
}
if (truthy(({ const Value t224131 = ({ const Value t224128 = get(self, NM(3391), SITE(141977)); !truthy(t224128) ? t224128 : Value(equal(ph_89494, Value(G.READY_4122))); }); !truthy(t224131) ? t224131 : Value((({ Value t224130 = get(self, NM(104), SITE(141978)); (num(t224130) - num(({ const Value t224129 = get(self, NM(3403), SITE(141979)); truthy(t224129) ? t224129 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t224132 = 0.0; set(self, NM(3391), Value(t224132), SITE(141980)); t224132; });
}
if (truthy(get(self, NM(2035), SITE(141981)))) {
{
(void)({ const Value t224134 = add(({ const Value t224133 = get(self, NM(3392), SITE(141982)); truthy(t224133) ? t224133 : Value(0.0); }), dt_89493); set(self, NM(3392), t224134, SITE(141983)); t224134; });
(void)({ const Value t224135 = self; const Value t224137 = get(t224135, NM(1426), SITE(141984)); const double t224138 = (num(t224137) - num(dt_89493)); set(t224135, NM(1426), Value(t224138), SITE(141985)); t224138; });
if (less(get(self, NM(1426), SITE(141986)), Value(0.0), 2)) {
(void)({ const double t224140 = Jmax(0.0, ({ Value t224139 = get(self, NM(2035), SITE(141987)); (num(t224139) - (num(dt_89493) / 5.0)); })); set(self, NM(2035), Value(t224140), SITE(141988)); t224140; });
}
}
}
return undefined;
}
// function 136480
Value w15430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_89535 = c[0]; 
return Value(((num(get(self, NM(104), SITE(142068))) - num(t_89535)) < 60.0));
}
// function 136881
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value e_89738 = c[0]; 
return Value(({ double t225043 = ({ Value t225040 = ({ Value t225036 = ({ const Value t225035[] = {e_89738, TX(2006), TX(13550), TX(154)}; call(G.at11_4146, undefined, t225035, uint32_t(4)); }); add(t225036, Value((0.7 * num(get(e_89738, NM(1599), SITE(142805)))))); }); (num(t225040) * num(({ Value t225039 = ({ const Value t225037 = e_89738; ({ const Value t225038[] = {Value((-7.0)), Value(0.0)}; invoke(t225037, NM(357), SITE(142806), t225038, uint32_t(2)); }); }); add(t225039, Value((0.3 * num(get(e_89738, NM(300), SITE(142807)))))); }))); }); (t225043 * num(({ const Value t225041 = e_89738; ({ const Value t225042[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t225041, NM(374), SITE(142808), t225042, uint32_t(3)); }); }))); }));
}
// function 137105
Value w15707(const Call& c) { (void)c;     Value e_89943 = c[0]; 
return Value(1.0);
}
// lim4 137117
Value w15712(const Call& c) { (void)c;     Value x_89948 = c[0]; Value t226369 = c[1]; if (t226369.undef()) t226369 = Value(0.0); Value a2_89949 = t226369; Value t226370 = c[2]; if (t226370.undef()) t226370 = Value(1.0); Value b_89950 = t226370; 
return (less(x_89948, a2_89949, 0) ? a2_89949 : (less(x_89948, b_89950, 1) ? b_89950 : x_89948));
}
// function 137287
Value w15835(const Call& c) { (void)c;     Value e_90076 = c[0]; 
return Value((({ double t227243 = ({ double t227242 = ({ Value t227239 = ({ const Value t227235 = e_90076; ({ const Value t227236[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t227235, NM(374), SITE(143902), t227236, uint32_t(3)); }); }); (num(t227239) * num(add(({ const Value t227237 = e_90076; ({ const Value t227238[] = {Value((-5.0)), Value(1.0)}; invoke(t227237, NM(357), SITE(143903), t227238, uint32_t(2)); }); }), Value(0.1)))); }); (t227242 * num(({ const Value t227240 = e_90076; ({ const Value t227241[] = {TX(13553)}; invoke(t227240, NM(6), SITE(143904), t227241, uint32_t(1)); }); }))); }); (t227243 * double((less(get(e_90076, NM(167), SITE(143905)), Value(2300.0), 0) && less(get(e_90076, NM(167), SITE(143906)), Value(900.0), 1)))); }) * 0.9));
}
// do 137750
Value w15921(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_90325 = c.fn->held_()[0]; const Value x_90336 = c.fn->held_()[1]; const Value z2_90337 = c.fn->held_()[2]; const double L2_90327 = num(c.fn->held_()[3]);   
return ({ const Value t228277 = get(self, NM(94), SITE(144812)); ({ const Value t228278[] = {made(SHAPE(2163), {element(({ const Value t228279 = self; ({ const Value t228280[] = {k_90325}; invoke(t228279, NM(3502), SITE(144813), t228280, uint32_t(1)); }); }), 0.0), TX(1219), x_90336, z2_90337, Value(12.0), Value(Jmin(43.0, num(({ const Value t228281 = self; ({ const Value t228282[] = {Value(L2_90327), x_90336, z2_90337, Value(12.0)}; invoke(t228281, NM(3501), SITE(144814), t228282, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t228277, NM(869), SITE(144815), t228278, uint32_t(1)); }); });
}
// sounding 138025
Value w15942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228653 = ({ const Value t228651 = get(self, NM(1341), SITE(145184)); ({ const Value t228652[] = {Value(function(w15943, "", 1, {}, 2))}; invoke(t228651, NM(4), SITE(145185), t228652, uint32_t(1)); }); }); ({ const Value t228654[] = {Value(function(w15944, "", 1, {}, 2))}; invoke(t228653, NM(41), SITE(145186), t228654, uint32_t(1)); }); });
}
// constructor 139305
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90988 = c[0]; Value t230573 = c[1]; if (t230573.undef()) t230573 = get(global(NM(39), SITE(147032)), NM(1251), SITE(147033)); Value rnd5_90989 = t230573; 
(void)({ const Value t230574 = host4_90988; set(self, NM(167), t230574, SITE(147034)); t230574; });
(void)({ const Value t230575 = rnd5_90989; set(self, NM(1250), t230575, SITE(147035)); t230575; });
(void)({ const Value t230576 = made(SHAPE(2217), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(162), t230576, SITE(147036)); t230576; });
(void)({ const Value t230577 = Value(object()); set(self, NM(150), t230577, SITE(147037)); t230577; });
(void)({ const Value t230578 = Value(object()); set(self, NM(3012), t230578, SITE(147038)); t230578; });
(void)({ const double t230579 = 0.0; set(self, NM(915), Value(t230579), SITE(147039)); t230579; });
(void)({ const Value t230581 = ({ const Value t230580 = global(NM(1009), SITE(147040)); invoke(t230580, NM(919), SITE(147041), nullptr, uint32_t(0)); }); set(self, NM(2006), t230581, SITE(147042)); t230581; });
(void)({ const Value t230582 = Value(array()); set(self, NM(1839), t230582, SITE(147043)); t230582; });
return self;
}
// function 140803
Value w16215(const Call& c) { (void)c;   const Value h4_91649 = c.fn->held_()[0];  Value i_91650 = c[0]; 
return ({ const Value t232549[] = {({ const Value t232550 = h4_91649; ({ const Value t232551[] = {i_91650, add(i_91650, Value(2.0))}; invoke(t232550, NM(197), SITE(148678), t232551, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(148677)), undefined, t232549, uint32_t(2)); });
}
// list 140898
Value w16234(const Call& c) { (void)c;   const Value w_91680 = c.fn->held_()[0];  Value p_91687 = c[0]; Value q2_91688 = c[1]; Value kind3_91689 = c[2]; 
return (truthy(({ const Value t232730 = kind3_91689; !truthy(t232730) ? t232730 : Value(!equal(kind3_91689, TX(165))); })) ? Value(array()) : ({ const Value t232728 = w_91680; ({ const Value t232729[] = {p_91687, q2_91688, TX(165)}; invoke(t232728, NM(73), SITE(148840), t232729, uint32_t(3)); }); }));
}
// skin 141223
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_92006 = c[0]; Value y12_92007 = c[1]; 
Value K_92008 = get(self, NM(968), SITE(149360)); const Value t233321 = K_92008; needObject(t233321); Value c2_92009 = get(t233321, NM(110), SITE(149361)); Value box10_92010 = get(t233321, NM(212), SITE(149362)); Value right_92011 = get(t233321, NM(272), SITE(149363)); Value s2_92012 = get(t233321, NM(64), SITE(149364)); Value k_92013 = get(t233321, NM(117), SITE(149365)); Value S37_92014 = get(t233321, NM(1702), SITE(149366)); Value here3_92015 = get(t233321, NM(102), SITE(149367));
if ((!truthy(get(S37_92014, NM(463), SITE(149368))) || less(get(here3_92015, NM(2727), SITE(149369)), Value(0.5), 1))) {
return undefined;
}
Value at14_92016 = listed({({ const Value t233322 = get(self, NM(312), SITE(149370)); !t233322.none() ? t233322 : add(y02_92006, Value(14.0)); }), ({ const Value t233323 = get(self, NM(183), SITE(149371)); !t233323.none() ? t233323 : add(y02_92006, Value(60.0)); })}); double a2_92019 = (num(s2_92012) - (({ Value t233324 = get(box10_92010, NM(30), SITE(149372)); (num(t233324) * num(get(K_92008, NM(6), SITE(149373)))); }) / num(k_92013))); double b_92020 = (a2_92019 + (num(get(box10_92010, NM(30), SITE(149374))) / num(k_92013))); double n0_92021 = std::floor((a2_92019 / 50.0)); double n1_92022 = std::floor((b_92020 / 50.0)); double thin2_92023 = (1.0 - (num(({ const Value t233325[] = {get(K_92008, NM(150), SITE(149375)), Value(25.0), Value(70.0)}; call(G.ease_28, undefined, t233325, uint32_t(3)); })) * 0.6)); Value by2_92024 = construct(global(NM(375), SITE(149376)), nullptr, uint32_t(0));
{ double n3_92027 = n0_92021;
for (; (n3_92027 <= n1_92022); (n3_92027 = (n3_92027 + 1.0))) {
for (Walk t233327(({ const Value t233328 = self; ({ const Value t233329[] = {Value(n3_92027), S37_92014}; invoke(t233328, NM(181), SITE(149377), t233329, uint32_t(2)); }); })); t233327.next();) { Value q2_92028 = t233327.now();
{
if (truthy(({ const Value t233330 = get(q2_92028, NM(110), SITE(149378)); !truthy(t233330) ? t233330 : Value(less(element(element(get(q2_92028, NM(584), SITE(149379)), 0.0), 1.0), Value(0.0), 1)); }))) {
continue;
}
Value id_92029 = ({ Value t233337 = ({ const Value t233336 = ({ const Value t233334 = ({ const Value t233333 = get(q2_92028, NM(110), SITE(149380)); truthy(t233333) ? t233333 : ({ const Value t233331 = get(q2_92028, NM(166), SITE(149381)); ({ const Value t233332[] = {Value(function(w16283, "", 1, {}, 2))}; invoke(t233331, NM(41), SITE(149382), t233332, uint32_t(1)); }); }); }); ({ const Value t233335[] = {get(global(NM(39), SITE(149383)), NM(40), SITE(149384))}; invoke(t233334, NM(41), SITE(149385), t233335, uint32_t(1)); }); }); invoke(t233336, NM(42), SITE(149386), nullptr, uint32_t(0)); }); add(t233337, Value(!!truthy(get(q2_92028, NM(110), SITE(149387))))); });
Value l_92030 = ({ const Value t233338 = by2_92024; ({ const Value t233339[] = {id_92029}; invoke(t233338, NM(159), SITE(149388), t233339, uint32_t(1)); }); });
if (!truthy(l_92030)) {
(void)({ const Value t233340 = by2_92024; ({ const Value t233341[] = {id_92029, (l_92030 = made(SHAPE(2252), {get(q2_92028, NM(166), SITE(149389)), get(q2_92028, NM(110), SITE(149390)), Value(array())}))}; invoke(t233340, NM(162), SITE(149391), t233341, uint32_t(2)); }); });
}
(void)({ const Value t233342 = get(l_92030, NM(168), SITE(149392)); ({ const Value t233343[] = {q2_92028}; invoke(t233342, NM(5), SITE(149393), t233343, uint32_t(1)); }); });
}
}
} }
for (Walk t233344(({ const Value t233346 = by2_92024; invoke(t233346, NM(1277), SITE(149397), nullptr, uint32_t(0)); })); t233344.next();) { const Value t233345 = t233344.now(); needObject(t233345); Value f3_92032 = get(t233345, NM(166), SITE(149394)); Value l_92033 = get(t233345, NM(168), SITE(149395)); Value own8_92034 = get(t233345, NM(110), SITE(149396));
{
(void)({ const Value t233356 = (truthy(own8_92034) ? ({ const Value t233347[] = {({ const Value t233348[] = {get(self, NM(1286), SITE(149398)), ({ const Value t233349[] = {({ const Value t233350 = get(K_92008, NM(154), SITE(149399)); ({ const Value t233351[] = {own8_92034}; invoke(t233350, NM(237), SITE(149400), t233351, uint32_t(1)); }); }), own8_92034, Value((0.2 * num(get(K_92008, NM(190), SITE(149401)))))}; call(G.mixc_1468, undefined, t233349, uint32_t(3)); }), Value((0.8 * thin2_92023))}; call(G.mixc_1468, undefined, t233348, uint32_t(3)); })}; call(G.css_1467, undefined, t233347, uint32_t(1)); }) : ({ const Value t233352[] = {({ const Value t233353[] = {get(self, NM(1286), SITE(149402)), ({ const Value t233354 = get(self, NM(1286), SITE(149403)); ({ const Value t233355[] = {Value(function(w16284, "", 2, {f3_92032}, 2))}; invoke(t233354, NM(41), SITE(149404), t233355, uint32_t(1)); }); }), Value((thin2_92023 * (truthy(get(element(l_92033, 0.0), NM(584), SITE(149405))) ? 0.7 : 1.0)))}; call(G.mixc_1468, undefined, t233353, uint32_t(3)); })}; call(G.css_1467, undefined, t233352, uint32_t(1)); })); set(c2_92009, NM(49), t233356, SITE(149406)); t233356; });
(void)({ const Value t233357 = c2_92009; invoke(t233357, NM(141), SITE(149407), nullptr, uint32_t(0)); });
for (Walk t233358(l_92033); t233358.next();) { Value q2_92037 = t233358.now();
{
if (truthy(get(q2_92037, NM(584), SITE(149408)))) {
{
if ((less(f16281(element(element(get(q2_92037, NM(584), SITE(149409)), 0.0), 0.0), box10_92010, K_92008, s2_92012, k_92013), right_92011, 1) || ({ Value t233359 = f16281(element(element(get(q2_92037, NM(584), SITE(149410)), 2.0), 0.0), box10_92010, K_92008, s2_92012, k_92013); less(t233359, get(box10_92010, NM(0), SITE(149411)), 0); }))) {
continue;
}
(void)({ const Value t233360 = get(q2_92037, NM(584), SITE(149412)); ({ const Value t233361[] = {Value(function(w16285, "", 2, {c2_92009, box10_92010, K_92008, s2_92012, k_92013, at14_92016, y02_92006, y12_92007}, 2))}; invoke(t233360, NM(12), SITE(149413), t233361, uint32_t(1)); }); });
(void)({ const Value t233362 = c2_92009; invoke(t233362, NM(146), SITE(149414), nullptr, uint32_t(0)); });
}
} else {
{ double i_92040 = 1.0;
for (; ({ double t233364 = i_92040; less(Value(t233364), lengthOf(get(q2_92037, NM(168), SITE(149415)), SITE(149416)), 0); }); (i_92040 = (i_92040 + 1.0))) {
{
Value u_92041 = ({ Value t233365 = get(q2_92037, NM(168), SITE(149417)); element(t233365, (i_92040 - 1.0)); }); Value v_92042 = ({ Value t233366 = get(q2_92037, NM(168), SITE(149418)); element(t233366, i_92040); }); Value x02_92043 = f16281(element(u_92041, 0.0), box10_92010, K_92008, s2_92012, k_92013); Value x12_92044 = f16281(element(v_92042, 0.0), box10_92010, K_92008, s2_92012, k_92013);
if ((less(Value(Jmin(num(x02_92043), num(x12_92044))), right_92011, 1) || less(Value(Jmax(num(x02_92043), num(x12_92044))), get(box10_92010, NM(0), SITE(149419)), 0))) {
continue;
}
bool up6_92045 = ({ double t233369 = std::fabs(({ Value t233367 = element(v_92042, 1.0); (num(t233367) - num(element(u_92041, 1.0))); })); (t233369 > std::fabs(({ Value t233368 = element(v_92042, 0.0); (num(t233368) - num(element(u_92041, 0.0))); }))); }); double w_92046 = (up6_92045 ? (Jmax(1.0, (num(get(q2_92037, NM(30), SITE(149420))) * num(k_92013))) / 2.0) : (Jmax(1.0, ((num(get(q2_92037, NM(30), SITE(149421))) * num(k_92013)) * 0.5)) / 2.0)); Value y2_92047 = (less(element(u_92041, 1.0), Value((-6.9)), 2) ? y02_92006 : f16282(element(u_92041, 1.0), at14_92016, y02_92006, y12_92007)); Value y3_92048 = (less(element(v_92042, 1.0), Value(3.2), 3) ? y12_92007 : f16282(element(v_92042, 1.0), at14_92016, y02_92006, y12_92007));
if (up6_92045) {
{
(void)({ const Value t233370 = c2_92009; ({ const Value t233371[] = {Value((num(x02_92043) - w_92046)), y2_92047}; invoke(t233370, NM(148), SITE(149422), t233371, uint32_t(2)); }); });
(void)({ const Value t233372 = c2_92009; ({ const Value t233373[] = {add(x02_92043, Value(w_92046)), y2_92047}; invoke(t233372, NM(147), SITE(149423), t233373, uint32_t(2)); }); });
(void)({ const Value t233374 = c2_92009; ({ const Value t233375[] = {add(x12_92044, Value(w_92046)), y3_92048}; invoke(t233374, NM(147), SITE(149424), t233375, uint32_t(2)); }); });
(void)({ const Value t233376 = c2_92009; ({ const Value t233377[] = {Value((num(x12_92044) - w_92046)), y3_92048}; invoke(t233376, NM(147), SITE(149425), t233377, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t233378 = c2_92009; ({ const Value t233379[] = {x02_92043, Value((num(y2_92047) - w_92046))}; invoke(t233378, NM(148), SITE(149426), t233379, uint32_t(2)); }); });
(void)({ const Value t233380 = c2_92009; ({ const Value t233381[] = {x12_92044, Value((num(y3_92048) - w_92046))}; invoke(t233380, NM(147), SITE(149427), t233381, uint32_t(2)); }); });
(void)({ const Value t233382 = c2_92009; ({ const Value t233383[] = {x12_92044, add(y3_92048, Value(w_92046))}; invoke(t233382, NM(147), SITE(149428), t233383, uint32_t(2)); }); });
(void)({ const Value t233384 = c2_92009; ({ const Value t233385[] = {x02_92043, add(y2_92047, Value(w_92046))}; invoke(t233384, NM(147), SITE(149429), t233385, uint32_t(2)); }); });
}
}
(void)({ const Value t233386 = c2_92009; invoke(t233386, NM(146), SITE(149430), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t233387 = c2_92009; invoke(t233387, NM(143), SITE(149431), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rest3 142049
Value w16354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92317 = get(self, NM(1453), SITE(150436));
(void)({ const Value t234300 = null; set(self, NM(1453), t234300, SITE(150437)); t234300; });
(void)({ Value t234302; t234302 = ({ const Value t234303 = r_92317; if (t234303.none()) goto L234301; invoke(t234303, NM(65), SITE(150438), nullptr, uint32_t(0)); }); L234301: t234302; });
return undefined;
}
// peak3 142531
Value f16408(Value X_92580, Value y2_92581, Value x_92478) { 
(void)f16406(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_92580, y2_92581, x_92478);
(void)f16406(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_92580, y2_92581, x_92478);
return undefined;
}
Value w16408(const Call& c) { (void)c; const Value x_92478 = c.fn->held_()[0]; return Value(f16408(c[0], c[1], x_92478)); }
// wedge2 142536
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_92478 = c.fn->held_()[0];  Value X_92582 = c[0]; Value y2_92583 = c[1]; 
return f16406((truthy(get(self, NM(1140), SITE(151598))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_92582, y2_92583, x_92478);
}
// mix16 142713
Value w16428(const Call& c) { (void)c;     Value a2_92628 = c[0]; Value b_92629 = c[1]; Value u_92630 = c[2]; 
return add(a2_92628, Value(((num(b_92629) - num(a2_92628)) * num(u_92630))));
}
// function 143357
Value w16490(const Call& c) { (void)c;     Value n3_92814 = c[0]; Value x_92815 = c[1]; 
return add(n3_92814, get(x_92815, NM(457), SITE(152224)));
}
// given 143926
Value w16510(const Call& c) { (void)c;      
return TX(26);
}
// function 144059
Value w16533(const Call& c) { (void)c;     Value o_92897 = c[0]; const Value t236064 = listOf(c[1]); Value k_92898 = element(t236064, 0.0); Value v_92899 = element(t236064, 1.0); 
return ({ ({ const Value t236066 = add(({ const Value t236065 = element(o_92897, k_92898); truthy(t236065) ? t236065 : Value(0.0); }), v_92899); put(o_92897, k_92898, t236066); t236066; }); (o_92897); });
}
// function 144096
Value w16540(const Call& c) { (void)c;   const Value f3_92908 = c.fn->held_()[0];  Value x_92909 = c[0]; 
return Value(equal(get(x_92909, NM(166), SITE(152294)), f3_92908));
}
// fuelPrice 144322
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93039 = c[0]; Value land_93040 = c[1]; 
Value d_93041 = ({ Value t236335 = ({ const Value t236329[] = {s2_93039}; call(G.stamp2_4429, undefined, t236329, uint32_t(1)); }); add(t236335, Value((num(({ const Value t236332 = ({ const Value t236330 = global(NM(2), SITE(152480)); ({ const Value t236331[] = {G.LAND_4460}; invoke(t236330, NM(421), SITE(152481), t236331, uint32_t(1)); }); }); ({ const Value t236333[] = {({ const Value t236334[] = {land_93040}; call(G.landOf3_4461, undefined, t236334, uint32_t(1)); })}; invoke(t236332, NM(334), SITE(152482), t236333, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t236336[] = {Value(({ Value t236340 = get(({ Value t236338 = G.LAND_4460; element(t236338, ({ const Value t236337[] = {land_93040}; call(G.landOf3_4461, undefined, t236337, uint32_t(1)); })); }), NM(420), SITE(152483)); (num(t236340) * ({ double t236339 = (1.0 + (0.05 * std::sin((num(d_93041) * 0.9)))); (t236339 + (0.03 * std::sin((num(d_93041) * 2.7)))); })); }))}; call(G.r2_4330, undefined, t236336, uint32_t(1)); });
}
// function 144835
Value w16719(const Call& c) { (void)c;     Value x_93153 = c[0]; 
return get(x_93153, NM(166), SITE(152653));
}
// function 146659
Value w16867(const Call& c) { (void)c;   const Value s2_93534 = c.fn->held_()[0];  Value k_93540 = c[0]; 
return made(SHAPE(2329), {k_93540, f4749(s2_93534, k_93540)});
}
// slip 146744
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93642 = c[0]; 
Value p_93643 = get(s2_93642, NM(1935), SITE(154327));
if (truthy(get(p_93643, NM(391), SITE(154328)))) {
return made(SHAPE(2356), {TX(2592), get(p_93643, NM(18), SITE(154329)), ({ const Value t238433 = ({ const Value t238431 = ({ Arr* t238427 = array(2); t238427->push(({ Value t238429; t238429 = ({ const Value t238430 = get(p_93643, NM(1982), SITE(154330)); if (t238430.none()) goto L238428; get(t238430, NM(104), SITE(154331)); }); L238428: t238429; })); spread(t238427, get(p_93643, NM(213), SITE(154332))); Value{t238427}; }); ({ const Value t238432[] = {global(NM(481), SITE(154333))}; invoke(t238431, NM(4), SITE(154334), t238432, uint32_t(1)); }); }); ({ const Value t238434[] = {TX(190)}; invoke(t238433, NM(42), SITE(154335), t238434, uint32_t(1)); }); }), (looseEqual(get(p_93643, NM(1900), SITE(154338)), null) ? null : made(SHAPE(2357), {get(p_93643, NM(1900), SITE(154336)), get(p_93643, NM(1981), SITE(154337))})), ({ Arr* t238435 = array(4); t238435->push(listed({TX(14394), ({ const Value t238436[] = {get(p_93643, NM(312), SITE(154339))}; call(G.kms_4548, undefined, t238436, uint32_t(1)); })})); t238435->push(listed({TX(14395), ({ const Value t238437[] = {get(p_93643, NM(1180), SITE(154340))}; call(G.kms_4548, undefined, t238437, uint32_t(1)); })})); spread(t238435, ({ const Value t238439 = ({ const Value t238438 = get(p_93643, NM(1949), SITE(154341)); truthy(t238438) ? t238438 : Value(array()); }); ({ const Value t238440[] = {Value(function(w16914, "", 1, {}, 2))}; invoke(t238439, NM(41), SITE(154342), t238440, uint32_t(1)); }); })); spread(t238435, (truthy(({ const Value t238443 = get(p_93643, NM(1859), SITE(154346)); !truthy(t238443) ? t238443 : Value(!looseEqual(get(p_93643, NM(1900), SITE(154347)), null)); })) ? listed({listed({TX(14389), ({ const Value t238441[] = {get(p_93643, NM(1859), SITE(154343))}; call(G.kms_4548, undefined, t238441, uint32_t(1)); })}), listed({TX(14396), (truthy(get(p_93643, NM(1103), SITE(154345))) ? add(TX(4437), ({ const Value t238442[] = {get(p_93643, NM(1103), SITE(154344))}; call(G.money_4333, undefined, t238442, uint32_t(1)); })) : TX(14397))})}) : Value(array()))); Value{t238435}; }), get(p_93643, NM(1199), SITE(154348)), ({ const Value t238444 = G.ROADDO_4456; ({ const Value t238445[] = {Value(function(w16915, "", 1, {p_93643}, 2))}; invoke(t238444, NM(41), SITE(154349), t238445, uint32_t(1)); }); }), listed({made(SHAPE(679), {TX(26), TX(26), listed({({ const Value t238446[] = {(truthy(get(p_93643, NM(1984), SITE(154350))) ? TX(14398) : TX(14399)), listed({TX(2376)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238446, uint32_t(3)); })})})})});
}
return made(SHAPE(2358), {TX(2592), (truthy(get(p_93643, NM(2024), SITE(154352))) ? TX(14400) : get(p_93643, NM(18), SITE(154351))), ({ const Value t238450 = ({ const Value t238448 = ({ Arr* t238447 = array(2); t238447->push(get(p_93643, NM(2030), SITE(154353))); spread(t238447, get(p_93643, NM(1983), SITE(154354))); Value{t238447}; }); ({ const Value t238449[] = {global(NM(481), SITE(154355))}; invoke(t238448, NM(4), SITE(154356), t238449, uint32_t(1)); }); }); ({ const Value t238451[] = {TX(190)}; invoke(t238450, NM(42), SITE(154357), t238451, uint32_t(1)); }); }), ({ Arr* t238452 = array(2); spread(t238452, ({ const Value t238454 = ({ const Value t238453 = get(p_93643, NM(1949), SITE(154358)); truthy(t238453) ? t238453 : Value(array()); }); ({ const Value t238455[] = {Value(function(w16916, "", 1, {}, 2))}; invoke(t238454, NM(41), SITE(154359), t238455, uint32_t(1)); }); })); spread(t238452, (less(({ Value t238461; t238461 = ({ const Value t238462 = get(p_93643, NM(1949), SITE(154362)); if (t238462.none()) goto L238460; lengthOf(t238462, SITE(154363)); }); L238460: t238461; }), Value(1.0), 1) ? listed({listed({TX(14401), ({ const Value t238456[] = {({ const Value t238457[] = {({ const Value t238458 = get(p_93643, NM(1949), SITE(154360)); ({ const Value t238459[] = {Value(function(w16917, "", 1, {}, 2))}; invoke(t238458, NM(41), SITE(154361), t238459, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238457, uint32_t(1)); })}; call(G.plus_4402, undefined, t238456, uint32_t(1)); })})}) : Value(array()))); Value{t238452}; }), get(p_93643, NM(1839), SITE(154364)), listed({made(SHAPE(679), {TX(26), ({ const Value t238468 = ({ Value t238464; t238464 = ({ const Value t238467 = ({ const Value t238465 = get(s2_93642, NM(1936), SITE(154365)); ({ const Value t238466[] = {Value((-1.0))}; invoke(t238465, NM(6), SITE(154366), t238466, uint32_t(1)); }); }); if (t238467.none()) goto L238463; get(t238467, NM(104), SITE(154367)); }); L238463: t238464; }); truthy(t238468) ? t238468 : TX(26); }), listed({({ const Value t238469[] = {TX(14399), listed({TX(2376)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238469, uint32_t(3)); })})})})});
}
// function 146773
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value t_93698 = c[0]; 
return ({ const Value t238792[] = {get(element(G.TYRES2_4358, t_93698), NM(18), SITE(154669)), listed({TX(2887), get(c2_93671, NM(1), SITE(154670)), t_93698}), made(SHAPE(2370), {({ const Value t238793[] = {get(c2_93671, NM(92), SITE(154671)), t_93698, get(get(c2_93671, NM(511), SITE(154672)), NM(271), SITE(154673))}; call(G.tyrePrice_4499, undefined, t238793, uint32_t(3)); }), glue({get(element(G.TYRES2_4358, t_93698), NM(456), SITE(154674)), TX(14485), get(element(G.TYRES2_4358, t_93698), NM(852), SITE(154675)), TX(14486)})})}; call(G.ch_4550, undefined, t238792, uint32_t(3)); });
}
// function 146801
Value w16964(const Call& c) { (void)c;   const Value c2_93723 = c.fn->held_()[0]; const Value now3_93724 = c.fn->held_()[1]; const Value s2_93721 = c.fn->held_()[2];  const Value t238868 = listOf(c[0]); Value k_93730 = element(t238868, 0.0); Value p_93731 = element(t238868, 1.0); 
return ({ Value t238869 = add(TX(4207), k_93730); f16962(t238869, get(p_93731, NM(97), SITE(154754)), c2_93723, now3_93724, s2_93721); });
}
// function 146804
Value w16968(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93737 = c[0]; Value b_93738 = c[1]; 
return Value(({ Value t238891 = get(element(G.CARS4_4344, a2_93737), NM(1914), SITE(154766)); (num(t238891) - num(get(element(G.CARS4_4344, b_93738), NM(1914), SITE(154767)))); }));
}
// function 147754
Value w17085(const Call& c) { (void)c;   const Value c2_93996 = c.fn->held_()[0];  Value p_93997 = c[0]; 
return ({ const Value t239695 = p_93997; ({ const Value t239696[] = {Value(0.19), Value(0.19), Value(function(w17086, "", 1, {c2_93996}, 2))}; invoke(t239695, NM(410), SITE(155812), t239696, uint32_t(3)); }); });
}
// function 148251
Value w17153(const Call& c) { (void)c;     Value c2_94200 = c[0]; 
return ({ const Value t240232 = get(c2_94200, NM(584), SITE(156342)); ({ const Value t240233[] = {({ const Value t240234 = c2_94200; ({ const Value t240235[] = {add(get(get(get(get(c2_94200, NM(614), SITE(156343)), NM(6), SITE(156344)), NM(2077), SITE(156345)), NM(0), SITE(156346)), Value(0.1))}; invoke(t240234, NM(90), SITE(156347), t240235, uint32_t(1)); }); }), Value(({ Value t240236 = get(get(c2_94200, NM(2101), SITE(156348)), NM(67), SITE(156349)); (num(t240236) - (3.2 * num(get(get(c2_94200, NM(2101), SITE(156350)), NM(117), SITE(156351))))); })), Value(function(w17154, "", 1, {c2_94200}, 2))}; invoke(t240232, NM(6), SITE(156352), t240233, uint32_t(3)); }); });
}
// stands3 149094
Value w17271(const Call& c) { Globals& G = *now_; (void)c;     Value p_94435 = c[0]; Value G15_94436 = c[1]; Value up6_94437 = c[2]; Value a2_94438 = c[3]; 
Value deck4_94439 = ({ Value t240821; t240821 = ({ const Value t240822 = a2_94438; if (t240822.none()) goto L240820; get(t240822, NM(1126), SITE(156734)); }); L240820: t240821; });
if (truthy(({ const Value t240825 = ({ const Value t240824 = ({ const Value t240823[] = {G15_94436}; call(G.fits_4652, undefined, t240823, uint32_t(1)); }); !truthy(t240824) ? t240824 : Value(!equal(deck4_94439, ({ 0.0; undefined; }))); }); !truthy(t240825) ? t240825 : Value(((num(up6_94437) - num(deck4_94439)) > 0.04)); }))) {
for (Walk t240826(get(G15_94436, NM(1669), SITE(156735))); t240826.next();) { Value m3_94440 = t240826.now();
(void)({ const Value t240827 = p_94435; ({ const Value t240828[] = {m3_94440, deck4_94439, Value(function(w17272, "", 1, {up6_94437, deck4_94439, G15_94436}, 2))}; invoke(t240827, NM(410), SITE(156736), t240828, uint32_t(3)); }); });
}
} else {
if (equal(get(G15_94436, NM(9), SITE(156737)), TX(1216))) {
(void)({ const Value t240829 = p_94435; ({ const Value t240830[] = {get(G15_94436, NM(1842), SITE(156738)), Value(0.0), Value(function(w17273, "", 1, {up6_94437, G15_94436}, 2))}; invoke(t240829, NM(410), SITE(156739), t240830, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t240831[] = {G15_94436}; call(G.fits_4652, undefined, t240831, uint32_t(1)); }))) {
for (Walk t240832(get(G15_94436, NM(1669), SITE(156740))); t240832.next();) { Value m3_94444 = t240832.now();
(void)({ const Value t240833 = p_94435; ({ const Value t240834[] = {m3_94444, Value(0.0), Value(function(w17274, "", 1, {up6_94437, G15_94436}, 2))}; invoke(t240833, NM(410), SITE(156741), t240834, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// mixc12 149112
Value w17275(const Call& c) { (void)c;     Value a2_94446 = c[0]; Value b_94447 = c[1]; Value u_94448 = c[2]; 
return ({ const Value t240850 = a2_94446; ({ const Value t240851[] = {Value(function(w17276, "", 2, {b_94447, u_94448}, 2))}; invoke(t240850, NM(41), SITE(156751), t240851, uint32_t(1)); }); });
}
// lidAt 149296
Value w17315(const Call& c) { (void)c;     Value shop2_94552 = c[0]; Value x_94553 = c[1]; 
Value L2_94554 = get(get(get(shop2_94552, NM(910), SITE(156965)), NM(1127), SITE(156966)), NM(830), SITE(156967)); Value q2_94555 = ({ const Value t241087 = L2_94554; !truthy(t241087) ? t241087 : (truthy(get(get(shop2_94552, NM(404), SITE(156970)), NM(530), SITE(156971))) ? get(L2_94554, NM(753), SITE(156968)) : get(L2_94554, NM(1260), SITE(156969))); });
Value y_94556 = Value(0.0); double r_94557 = 0.0;
if (truthy(q2_94555)) {
{ double n3_94558 = 1.0;
for (; ({ double t241089 = n3_94558; less(Value(t241089), lengthOf(q2_94555, SITE(156972)), 0); }); (n3_94558 = (n3_94558 + 1.0))) {
{
const Value t241090 = listOf(element(q2_94555, (n3_94558 - 1.0))); Value a2_94559 = element(t241090, 0.0); Value b_94560 = element(t241090, 1.0); const Value t241091 = listOf(element(q2_94555, n3_94558)); Value c2_94561 = element(t241091, 0.0); Value d_94562 = element(t241091, 1.0);
if ((((std::fabs((num(c2_94561) - num(a2_94559))) > 0.01) && less(x_94553, Value(Jmin(num(a2_94559), num(c2_94561))), 3)) && less(x_94553, Value(Jmax(num(a2_94559), num(c2_94561))), 2))) {
{
Value v_94563 = add(b_94560, Value(({ double t241093 = ({ double t241092 = (num(d_94562) - num(b_94560)); (t241092 * (num(x_94553) - num(a2_94559))); }); (t241093 / (num(c2_94561) - num(a2_94559))); })));
if (less(v_94563, y_94556, 1)) {
{
(void)(y_94556 = v_94563);
(void)(r_94557 = std::atan(({ double t241094 = (num(d_94562) - num(b_94560)); (t241094 / (num(c2_94561) - num(a2_94559))); })));
}
}
}
}
}
} }
}
return (less(y_94556, Value(0.3), 1) ? listed({y_94556, Value(r_94557)}) : null);
}
// function 149510
Value w17346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94644 = c[0]; 
const Value t241258 = c2_94644; needObject(t241258); Value P14_94645 = get(t241258, NM(614), SITE(157105)); Value w_94646 = ({ const Value t241259[] = {TX(2731), get(P14_94645, NM(426), SITE(157106))}; construct(G.Way2_4614, t241259, uint32_t(2)); });
(void)({ const Value t241282 = ({ const Value t241280 = ({ const Value t241278 = ({ const Value t241276 = ({ const Value t241274 = ({ const Value t241272 = ({ const Value t241270 = ({ const Value t241268 = ({ const Value t241266 = ({ const Value t241264 = ({ const Value t241262 = ({ const Value t241260 = w_94646; ({ const Value t241261[] = {Value((-1.0))}; invoke(t241260, NM(625), SITE(157107), t241261, uint32_t(1)); }); }); ({ const Value t241263[] = {TX(173), Value(1.6)}; invoke(t241262, NM(902), SITE(157108), t241263, uint32_t(2)); }); }); ({ const Value t241265[] = {Value(1.0)}; invoke(t241264, NM(625), SITE(157109), t241265, uint32_t(1)); }); }); ({ const Value t241267[] = {TX(978), Value(1.2)}; invoke(t241266, NM(902), SITE(157110), t241267, uint32_t(2)); }); }); ({ const Value t241269[] = {Value((num(get(P14_94645, NM(110), SITE(157111))) - 0.8)), Value(1.0)}; invoke(t241268, NM(898), SITE(157112), t241269, uint32_t(2)); }); }); ({ const Value t241271[] = {Value(1.0)}; invoke(t241270, NM(625), SITE(157113), t241271, uint32_t(1)); }); }); ({ const Value t241273[] = {TX(778), Value(1.8)}; invoke(t241272, NM(902), SITE(157114), t241273, uint32_t(2)); }); }); ({ const Value t241275[] = {TX(916), Value(1.4)}; invoke(t241274, NM(902), SITE(157115), t241275, uint32_t(2)); }); }); ({ const Value t241277[] = {TX(978), Value(1.2)}; invoke(t241276, NM(902), SITE(157116), t241277, uint32_t(2)); }); }); ({ const Value t241279[] = {TX(782), Value(1.6)}; invoke(t241278, NM(902), SITE(157117), t241279, uint32_t(2)); }); }); ({ const Value t241281[] = {get(P14_94645, NM(426), SITE(157118)), Value(1.0)}; invoke(t241280, NM(898), SITE(157119), t241281, uint32_t(2)); }); }); invoke(t241282, NM(65), SITE(157120), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94646, NM(104), SITE(157121)), listed({listed({Value((num(get(w_94646, NM(104), SITE(157122))) - 5.6)), TX(2731), TX(14821)})}), Value(array()), Value(function(w17347, "at", 1, {w_94646}, 2))});
}
// function 149582
Value w17372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94699 = c[0]; 
const Value t241439 = c2_94699; needObject(t241439); Value P14_94700 = get(t241439, NM(614), SITE(157229)); double a2_94701 = (num(get(P14_94700, NM(110), SITE(157230))) - 0.9); Value k_94702 = ({ const Value t241440[] = {TX(934), Value((num(get(P14_94700, NM(37), SITE(157231))) - 0.5))}; construct(G.Way2_4614, t241440, uint32_t(2)); }); Value h4_94703 = ({ const Value t241441[] = {TX(2731), get(P14_94700, NM(426), SITE(157232))}; construct(G.Way2_4614, t241441, uint32_t(2)); });
(void)({ const Value t241444 = ({ const Value t241442 = k_94702; ({ const Value t241443[] = {add(get(P14_94700, NM(426), SITE(157233)), Value(0.85)), Value(1.2)}; invoke(t241442, NM(898), SITE(157234), t241443, uint32_t(2)); }); }); ({ const Value t241445[] = {Value((-1.0))}; invoke(t241444, NM(625), SITE(157235), t241445, uint32_t(1)); }); });
Value t0_94704 = get(k_94702, NM(104), SITE(157236));
(void)({ const Value t241454 = ({ const Value t241452 = ({ const Value t241450 = ({ const Value t241448 = ({ const Value t241446 = k_94702; ({ const Value t241447[] = {TX(48), Value(2.2)}; invoke(t241446, NM(902), SITE(157237), t241447, uint32_t(2)); }); }); ({ const Value t241449[] = {TX(50), Value(7.4)}; invoke(t241448, NM(902), SITE(157238), t241449, uint32_t(2)); }); }); ({ const Value t241451[] = {TX(916), Value(1.6)}; invoke(t241450, NM(902), SITE(157239), t241451, uint32_t(2)); }); }); ({ const Value t241453[] = {Value((num(get(P14_94700, NM(37), SITE(157240))) - 0.5)), Value(1.5)}; invoke(t241452, NM(898), SITE(157241), t241453, uint32_t(2)); }); }); ({ const Value t241455[] = {Value(1.0)}; invoke(t241454, NM(65), SITE(157242), t241455, uint32_t(1)); }); });
(void)({ const Value t241468 = ({ const Value t241466 = ({ const Value t241464 = ({ const Value t241462 = ({ const Value t241460 = ({ const Value t241458 = ({ const Value t241456 = h4_94703; ({ const Value t241457[] = {t0_94704}; invoke(t241456, NM(915), SITE(157243), t241457, uint32_t(1)); }); }); ({ const Value t241459[] = {Value(1.0)}; invoke(t241458, NM(625), SITE(157244), t241459, uint32_t(1)); }); }); ({ const Value t241461[] = {TX(931), Value(2.4)}; invoke(t241460, NM(902), SITE(157245), t241461, uint32_t(2)); }); }); ({ const Value t241463[] = {TX(664), Value(6.0), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241462, NM(902), SITE(157246), t241463, uint32_t(3)); }); }); ({ const Value t241465[] = {TX(806), Value(1.6)}; invoke(t241464, NM(902), SITE(157247), t241465, uint32_t(2)); }); }); ({ const Value t241467[] = {TX(752), Value(1.6)}; invoke(t241466, NM(902), SITE(157248), t241467, uint32_t(2)); }); }); invoke(t241468, NM(65), SITE(157249), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t241469[] = {k_94702, h4_94703}; call(G.longest_4615, undefined, t241469, uint32_t(2)); }), listed({listed({add(t0_94704, Value(0.2)), TX(934), TX(14832)}), listed({add(t0_94704, Value(2.6)), TX(2731), TX(14833)}), listed({add(t0_94704, Value(8.4)), TX(2731), TX(14834)})}), Value(array()), Value(function(w17373, "at", 1, {h4_94703, k_94702}, 2))});
}
// function 150060
Value w17447(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94762 = c.fn->held_()[0];  Value p2_94765 = c[0]; 
return ({ const Value t241643[] = {p2_94765, made(SHAPE(568), {q2_94762})}; call(G.mug_1371, undefined, t241643, uint32_t(2)); });
}
// function 150834
Value w17530(const Call& c) { (void)c;     Value c2_94994 = c[0]; 
return ({ const Value t242315 = c2_94994; ({ const Value t242316[] = {TX(629), Value(function(w17531, "", 1, {c2_94994}, 2))}; invoke(t242315, NM(2107), SITE(157865), t242316, uint32_t(2)); }); });
}
// function 151057
Value w17568(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95086 = c[0]; 
const Value t242571 = c2_95086; needObject(t242571); Value P14_95087 = get(t242571, NM(614), SITE(158089)); Value w_95088 = ({ const Value t242572[] = {TX(2726), get(P14_95087, NM(426), SITE(158090)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242572, uint32_t(3)); }); double x_95089 = (num(get(P14_95087, NM(1571), SITE(158091))) - 0.62);
(void)({ const Value t242577 = ({ const Value t242575 = ({ const Value t242573 = w_95088; ({ const Value t242574[] = {TX(51), Value(3.0)}; invoke(t242573, NM(902), SITE(158092), t242574, uint32_t(2)); }); }); ({ const Value t242576[] = {Value(x_95089), Value(1.3)}; invoke(t242575, NM(898), SITE(158093), t242576, uint32_t(2)); }); }); ({ const Value t242578[] = {Value(1.0)}; invoke(t242577, NM(625), SITE(158094), t242578, uint32_t(1)); }); });
Value t0_95090 = get(w_95088, NM(104), SITE(158095));
(void)({ const Value t242587 = ({ const Value t242585 = ({ const Value t242583 = ({ const Value t242581 = ({ const Value t242579 = w_95088; ({ const Value t242580[] = {TX(1137), Value(2.4)}; invoke(t242579, NM(902), SITE(158096), t242580, uint32_t(2)); }); }); ({ const Value t242582[] = {TX(752), Value(1.8)}; invoke(t242581, NM(902), SITE(158097), t242582, uint32_t(2)); }); }); ({ const Value t242584[] = {TX(459), Value(1.2)}; invoke(t242583, NM(902), SITE(158098), t242584, uint32_t(2)); }); }); ({ const Value t242586[] = {get(P14_95087, NM(426), SITE(158099)), Value(1.1)}; invoke(t242585, NM(898), SITE(158100), t242586, uint32_t(2)); }); }); invoke(t242587, NM(65), SITE(158101), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95088, NM(104), SITE(158102)), Value(array()), listed({listed({Value(0.0), TX(3930), Value(0.0), Value(0.85), add(t0_95090, Value(0.4))}), listed({add(t0_95090, Value(0.4)), TX(974), Value((-3.0)), Value(0.85)})}), Value(function(w17569, "at", 1, {w_95088, t0_95090}, 2))});
}
// function 152330
Value w17746(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95555 = c.fn->held_()[0]; const Value col_95558 = c.fn->held_()[1]; const Value to_95556 = c.fn->held_()[2]; const Value y_95557 = c.fn->held_()[3];  Value p_95559 = c[0]; 
double hx7_95560 = (num(({ Value t243797 = get(m3_95555, NM(0), SITE(158813)); add(t243797, Value(({ Value t243796 = ({ Value t243794 = element(get(get(m3_95555, NM(614), SITE(158814)), NM(69), SITE(158815)), 0.0); add(t243794, Value((std::sin(((num(get(get(m3_95555, NM(614), SITE(158816)), NM(620), SITE(158817))) * 0.6) + 0.04)) * 0.52))); }); (num(t243796) * num(({ const Value t243795 = get(m3_95555, NM(117), SITE(158818)); truthy(t243795) ? t243795 : Value(1.0); }))); }))); })) - 0.02); double hy2_95561 = (num(({ double t243800 = ({ double t243799 = (num(({ const Value t243798 = get(m3_95555, NM(615), SITE(158819)); truthy(t243798) ? t243798 : Value(0.9); })) - 0.02); (t243799 + (std::cos(((num(get(get(m3_95555, NM(614), SITE(158820)), NM(620), SITE(158821))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t243800), element(get(get(m3_95555, NM(614), SITE(158822)), NM(69), SITE(158823)), 1.0)); })) - 0.09); Value X_95562 = get(p_95559, NM(0), SITE(158824));
for (Walk t243801(listed({listed({G.INK3_1331, Value(0.028)}), listed({col_95558, Value(0.016)})})); t243801.next();) { const Value t243802 = listOf(t243801.now()); Value c2_95563 = element(t243802, 0.0); Value w_95564 = element(t243802, 1.0);
{
(void)({ const Value t243803 = c2_95563; set(X_95562, NM(140), t243803, SITE(158825)); t243803; });
(void)({ const Value t243806 = ({ const Value t243804 = p_95559; ({ const Value t243805[] = {w_95564}; invoke(t243804, NM(30), SITE(158826), t243805, uint32_t(1)); }); }); set(X_95562, NM(144), t243806, SITE(158827)); t243806; });
(void)({ const Value t243807 = X_95562; invoke(t243807, NM(141), SITE(158828), nullptr, uint32_t(0)); });
(void)({ const Value t243808 = X_95562; ({ const Value t243809[] = {Value(hx7_95560), Value(hy2_95561)}; invoke(t243808, NM(148), SITE(158829), t243809, uint32_t(2)); }); });
(void)({ const Value t243810 = X_95562; ({ const Value t243811[] = {Value((hx7_95560 - 0.1)), Value(0.25), Value((num(get(m3_95555, NM(0), SITE(158830))) - 0.15)), Value(0.02), Value((num(get(m3_95555, NM(0), SITE(158831))) - 0.7)), Value(0.012)}; invoke(t243810, NM(340), SITE(158832), t243811, uint32_t(6)); }); });
(void)({ const Value t243812 = X_95562; ({ const Value t243813[] = {Value((num(get(m3_95555, NM(0), SITE(158833))) - 1.4)), Value(0.0), add(to_95556, Value(0.5)), Value(0.02), to_95556, y_95557}; invoke(t243812, NM(340), SITE(158834), t243813, uint32_t(6)); }); });
(void)({ const Value t243814 = X_95562; invoke(t243814, NM(145), SITE(158835), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// view 152863
Value w17762(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95610 = c.fn->held_()[0];  Value t_95615 = c[0]; 
return ({ const Value t243868 = a2_95610; ({ const Value t243869[] = {add(t_95615, Value(G.HALF7_4846))}; invoke(t243868, NM(296), SITE(158882), t243869, uint32_t(1)); }); });
}
// function 153429
Value w17853(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95847 = c[0]; 
return ({ const Value t244391[] = {p3_95847, Value(0.17), TX(3501)}; call(G.spanner_1369, undefined, t244391, uint32_t(3)); });
}
// season4 153578
Value w17907(const Call& c) { (void)c;     Value w_95961 = c[0]; 
double m3_95962 = std::floor((((num(({ const Value t244662 = w_95961; truthy(t244662) ? t244662 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_95962 < 2.0) || (m3_95962 > 10.0)) ? TX(3807) : ((m3_95962 < 5.0) ? TX(3808) : ((m3_95962 < 8.0) ? TX(3809) : TX(3805))));
}
// function 153727
Value w17923(const Call& c) { (void)c;   const Value file2_95993 = c.fn->held_()[0];  Value r_95997 = c[0]; 
if (!truthy(get(r_95997, NM(1196), SITE(159616)))) {
throw Thrown{({ Value t244767 = add(file2_95993, TX(190)); add(t244767, get(r_95997, NM(2386), SITE(159617))); })};
}
return ({ const Value t244768 = r_95997; invoke(t244768, NM(3439), SITE(159618), nullptr, uint32_t(0)); });
}
// load 154033
static Sleeper g17949(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_96070 = c[0]; Value room7_96071 = c[1]; Value only2_96072 = c[2]; 
Box* miss_96081 = box();
Value get_96073 = Value(function(w17950, "get", 2, {}, 2)); Value I2_96074 = ({ const Value t245040 = self; Value t245039 = get(t245040, NM(3768), SITE(159865)); if (!truthy(t245039)) { t245039 = get((co_await Wait{({ const Value t245041[] = {add(get(self, NM(3767), SITE(159867)), TX(15170)), TX(15171)}; call(get_96073, undefined, t245041, uint32_t(2)); })}), NM(3385), SITE(159868)); set(t245040, NM(3768), t245039, SITE(159866)); } t245039; }); Value mine5_96076 = (truthy(only2_96072) ? ({ const Value t245043 = ({ Arr* t245042 = array(1); spread(t245042, only2_96072); Value{t245042}; }); ({ const Value t245044[] = {Value(function(w17953, "", 1, {I2_96074}, 2))}; invoke(t245043, NM(452), SITE(159869), t245044, uint32_t(1)); }); }) : ({ const Value t245045 = global(NM(2), SITE(159870)); ({ const Value t245046[] = {I2_96074}; invoke(t245045, NM(421), SITE(159871), t245046, uint32_t(1)); }); })); Value s2_96077 = get(self, NM(103), SITE(159872)); Value new__96078 = Value(function(w17954, "new_", 1, {self}, 2));
Value l_96079 = ({ const Value t245048 = ({ const Value t245047[] = {mine5_96076}; call(new__96078, undefined, t245047, uint32_t(1)); }); ({ const Value t245049[] = {Value(function(w17956, "", 2, {I2_96074}, 2))}; invoke(t245048, NM(21), SITE(159873), t245049, uint32_t(1)); }); }); Value put5_96080 = Value(function(w17957, "put5", 2, {c2_96070, Value(reinterpret_cast<uint64_t>(miss_96081), 0), self}, 2));
miss_96081->v = Value(0.0);
Value some2_96082 = Value(function(w17958, "some2", 0, {l_96079, c2_96070, get_96073, put5_96080, Value(reinterpret_cast<uint64_t>(miss_96081), 0), self}, 2));
(void)(co_await Wait{({ const Value t245050 = global(NM(2773), SITE(159874)); ({ const Value t245051[] = {listed({call(some2_96082, undefined, nullptr, uint32_t(0)), call(some2_96082, undefined, nullptr, uint32_t(0)), call(some2_96082, undefined, nullptr, uint32_t(0))})}; invoke(t245050, NM(240), SITE(159875), t245051, uint32_t(1)); }); })});
Value theirs_96083 = ({ const Value t245054 = (truthy(only2_96072) ? ({ Arr* t245052 = array(1); spread(t245052, only2_96072); Value{t245052}; }) : ({ const Value t245053 = element(G.NEEDS_4890, room7_96071); truthy(t245053) ? t245053 : Value(array()); })); ({ const Value t245055[] = {Value(function(w17959, "", 1, {I2_96074}, 2))}; invoke(t245054, NM(4), SITE(159876), t245055, uint32_t(1)); }); });
if (truthy(({ const Value t245057 = ({ const Value t245056 = lengthOf(theirs_96083, SITE(159877)); !truthy(t245056) ? t245056 : Value(!truthy(get(s2_96077, NM(1802), SITE(159878)))); }); !truthy(t245057) ? t245057 : get(s2_96077, NM(544), SITE(159879)); }))) {
(void)(co_await Wait{({ const Value t245058 = s2_96077; ({ const Value t245059[] = {({ const Value t245060 = get(s2_96077, NM(63), SITE(159880)); !t245060.none() ? t245060 : TX(12); })}; invoke(t245058, NM(544), SITE(159881), t245059, uint32_t(1)); }); })});
}
for (Walk t245061(({ const Value t245062[] = {({ const Value t245063 = theirs_96083; ({ const Value t245064[] = {Value(function(w17960, "", 1, {s2_96077}, 2))}; invoke(t245063, NM(452), SITE(159882), t245064, uint32_t(1)); }); })}; call(new__96078, undefined, t245062, uint32_t(1)); })); t245061.next();) { Value n3_96103 = t245061.now();
if (equal(get(self, NM(1891), SITE(159883)), c2_96070)) {
{
Value b_96104 = (co_await Wait{({ const Value t245065 = s2_96077; ({ const Value t245066[] = {n3_96103}; invoke(t245065, NM(1189), SITE(159884), t245066, uint32_t(1)); }); })});
(void)({ const Value t245067[] = {n3_96103, ({ const Value t245072 = b_96104; !truthy(t245072) ? t245072 : (co_await Wait{({ const Value t245070 = f17951(({ const Value t245068 = b_96104; ({ const Value t245069[] = {Value(0.0)}; invoke(t245068, NM(197), SITE(159885), t245069, uint32_t(1)); }); }), c2_96070); ({ const Value t245071[] = {Value(function(w17961, "", 0, {}, 2))}; invoke(t245070, NM(2346), SITE(159886), t245071, uint32_t(1)); }); })}); })}; call(put5_96080, undefined, t245067, uint32_t(2)); });
}
} else {
(void)({ const Value t245073 = get(self, NM(2005), SITE(159887)); ({ const Value t245074[] = {n3_96103}; invoke(t245073, NM(476), SITE(159888), t245074, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245075 = miss_96081->v; !truthy(t245075) ? t245075 : Value(equal(get(self, NM(1891), SITE(159889)), c2_96070)); }))) {
throw Thrown{({ const Value t245076[] = {add(miss_96081->v, TX(15172))}; construct(global(NM(1469), SITE(159890)), t245076, uint32_t(1)); })};
}
co_return undefined;
}
Value w17949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 154332
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96203 = c[0]; 
Value key7_96204 = ({ const Value t245465 = listed({get(q2_96203, NM(398), SITE(160245)), get(q2_96203, NM(1), SITE(160246)), get(q2_96203, NM(92), SITE(160247)), get(q2_96203, NM(1002), SITE(160248)), get(q2_96203, NM(1325), SITE(160249))}); invoke(t245465, NM(42), SITE(160250), nullptr, uint32_t(0)); });
if (equal(key7_96204, get(self, NM(179), SITE(160251)))) {
{
(void)({ const Value t245467 = ({ Obj* t245466 = object(2); copyInto(t245466, get(self, NM(529), SITE(160252))); copyInto(t245466, q2_96203); Value{t245466}; }); set(self, NM(529), t245467, SITE(160253)); t245467; });
return undefined;
}
}
Value same_96205 = ({ const Value t245469 = get(self, NM(179), SITE(160254)); !truthy(t245469) ? t245469 : Value(({ Value t245468 = get(self, NM(398), SITE(160255)); equal(t245468, get(q2_96203, NM(398), SITE(160256))); })); });
(void)({ const Value t245470 = key7_96204; set(self, NM(179), t245470, SITE(160257)); t245470; });
(void)({ const Value t245471 = q2_96203; set(self, NM(529), t245471, SITE(160258)); t245471; });
(void)({ const Value t245472 = get(q2_96203, NM(398), SITE(160259)); set(self, NM(398), t245472, SITE(160260)); t245472; });
Value d_96206 = ({ const Value t245477 = ({ Value t245474; t245474 = ({ const Value t245475 = get(self, NM(2086), SITE(160261)); const Value t245476 = get(t245475, NM(919), SITE(160262)); if (t245476.none()) goto L245473; call(t245476, t245475, nullptr, uint32_t(0)); }); L245473: t245474; }); truthy(t245477) ? t245477 : construct(global(NM(491), SITE(160263)), nullptr, uint32_t(0)); });
(void)({ const Value t245478 = get(self, NM(910), SITE(160264)); ({ const Value t245479[] = {get(q2_96203, NM(92), SITE(160265)), ({ const Value t245480 = get(q2_96203, NM(1002), SITE(160266)); truthy(t245480) ? t245480 : Value(0.0); }), get(q2_96203, NM(3233), SITE(160267))}; invoke(t245478, NM(162), SITE(160268), t245479, uint32_t(3)); }); });
(void)({ Value t245482 = get(self, NM(1563), SITE(160269)); ({ const Value t245481 = ({ 0.0; undefined; }); set(t245482, NM(92), t245481, SITE(160270)); t245481; }); });
(void)({ const Value t245483 = get(get(self, NM(910), SITE(160271)), NM(201), SITE(160272)); set(self, NM(404), t245483, SITE(160273)); t245483; });
(void)({ const Value t245484 = (truthy(same_96205) ? get(self, NM(104), SITE(160274)) : Value(0.0)); set(self, NM(104), t245484, SITE(160275)); t245484; });
(void)({ const Value t245485 = Value(object()); set(self, NM(1307), t245485, SITE(160276)); t245485; });
(void)({ const Value t245486 = null; set(self, NM(70), t245486, SITE(160277)); t245486; });
(void)({ const Value t245487 = null; set(self, NM(484), t245487, SITE(160278)); t245487; });
(void)({ const double t245488 = 1.0; set(get(self, NM(1326), SITE(160279)), NM(88), Value(t245488), SITE(160280)); t245488; });
(void)({ const Value t245489 = Value(object()); set(self, NM(3777), t245489, SITE(160281)); t245489; });
(void)({ const Value t245492 = ({ const Value t245491 = ({ const Value t245490 = null; set(self, NM(1939), t245490, SITE(160282)); t245490; }); set(self, NM(2015), t245491, SITE(160283)); t245491; }); set(self, NM(311), t245492, SITE(160284)); t245492; });
if (!truthy(same_96205)) {
{
(void)({ const double t245495 = ({ const double t245494 = ({ const double t245493 = 0.0; set(self, NM(857), Value(t245493), SITE(160285)); t245493; }); set(self, NM(3778), Value(t245494), SITE(160286)); t245494; }); set(self, NM(3397), Value(t245495), SITE(160287)); t245495; });
(void)({ const Value t245496 = ({ 0.0; undefined; }); set(self, NM(2607), t245496, SITE(160288)); t245496; });
}
}
(void)({ const Value t245497 = f5523(get(self, NM(398), SITE(160289)), q2_96203); set(self, NM(1045), t245497, SITE(160290)); t245497; });
(void)({ const Value t245504 = ({ Value t245502 = get(self, NM(2376), SITE(160291)); Value t245503 = get(self, NM(398), SITE(160292)); f5524(t245502, t245503, ({ Obj* t245498 = object(4); copyInto(t245498, q2_96203); t245498->put(NM(404), get(self, NM(404), SITE(160293))); t245498->put(NM(2121), d_96206); t245498->put(NM(82), ({ Value t245501 = ({ const Value t245499 = d_96206; invoke(t245499, NM(1248), SITE(160294), nullptr, uint32_t(0)); }); add(t245501, Value((num(({ const Value t245500 = d_96206; invoke(t245500, NM(1249), SITE(160295), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t245498}; })); }); set(self, NM(150), t245504, SITE(160296)); t245504; });
if (equal(get(self, NM(398), SITE(160297)), TX(2732))) {
(void)({ const Value t245505 = get(self, NM(1045), SITE(160298)); const Value t245507 = get(t245505, NM(2078), SITE(160299)); const Value t245508 = add(t245507, ({ const Value t245509 = get(get(self, NM(2376), SITE(160300)), NM(3779), SITE(160301)); truthy(t245509) ? t245509 : Value(0.0); })); set(t245505, NM(2078), t245508, SITE(160302)); t245508; });
}
(void)({ const Value t245510 = self; invoke(t245510, NM(54), SITE(160303), nullptr, uint32_t(0)); });
(void)({ const Value t245511 = null; set(self, NM(424), t245511, SITE(160304)); t245511; });
(void)({ const Value t245514 = ((equal(get(self, NM(2262), SITE(160308)), Value(2.0)) || equal(get(self, NM(2262), SITE(160309)), Value(1.0))) ? ({ const Value t245512 = get(get(self, NM(150), SITE(160305)), NM(2164), SITE(160306)); ({ const Value t245513[] = {Value(function(w17989, "", 2, {}, 2))}; invoke(t245512, NM(41), SITE(160307), t245513, uint32_t(1)); }); }) : Value(array())); set(self, NM(2908), t245514, SITE(160310)); t245514; });
if (truthy(({ const Value t245515 = get(get(self, NM(150), SITE(160311)), NM(2165), SITE(160312)); !truthy(t245515) ? t245515 : get(self, NM(2262), SITE(160313)); }))) {
(void)({ const Value t245516 = self; ({ const Value t245517[] = {({ const Value t245518[] = {get(self, NM(398), SITE(160314))}; call(G.VOICE3_4905, undefined, t245518, uint32_t(1)); }), get(get(self, NM(150), SITE(160315)), NM(2165), SITE(160316)), Value(1.2)}; invoke(t245516, NM(3742), SITE(160317), t245517, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(150), SITE(160318)), NM(1413), SITE(160319)))) {
(void)({ Value t245522 = ({ const Value t245520 = get(self, NM(2376), SITE(160322)); Value t245519 = get(t245520, NM(3692), SITE(160320)); if (!truthy(t245519)) { t245519 = Value(object()); set(t245520, NM(3692), t245519, SITE(160321)); } t245519; }); ({ const double t245521 = 1.0; put(t245522, get(get(self, NM(150), SITE(160323)), NM(1413), SITE(160324)), Value(t245521)); t245521; }); });
}
return undefined;
}
// function 154549
Value w18023(const Call& c) { (void)c;   const Value V3_96275 = c.fn->held_()[0];  Value q2_96278 = c[0]; 
return made(SHAPE(2414), {get(q2_96278, NM(1), SITE(160717)), ({ const Value t245912 = V3_96275; ({ const Value t245913[] = {get(q2_96278, NM(0), SITE(160718))}; invoke(t245912, NM(90), SITE(160719), t245913, uint32_t(1)); }); }), Value(({ Value t245916 = get(V3_96275, NM(67), SITE(160720)); (num(t245916) - ({ Value t245915 = ({ Value t245914 = get(q2_96278, NM(33), SITE(160721)); add(t245914, get(q2_96278, NM(167), SITE(160722))); }); (num(t245915) * num(get(V3_96275, NM(117), SITE(160723)))); })); })), Value(({ Value t245917 = get(q2_96278, NM(30), SITE(160724)); (num(t245917) * num(get(V3_96275, NM(117), SITE(160725)))); })), Value(({ Value t245918 = get(q2_96278, NM(167), SITE(160726)); (num(t245918) * num(get(V3_96275, NM(117), SITE(160727)))); }))});
}
// function 155048
Value w18127(const Call& c) { (void)c;   const Value id_96586 = c.fn->held_()[0];  Value c3_96602 = c[0]; 
return Value(({ Value t246954 = get(c3_96602, NM(1), SITE(161740)); equal(t246954, Value(num(id_96586))); }));
}
// away 155336
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value G15_96724 = c[0]; Value t_96725 = c[1]; 
return Value((truthy(({ const Value t247191[] = {G15_96724}; call(G.pushed2_4932, undefined, t247191, uint32_t(1)); })) ? ({ double t247190 = ((-0.95) * num(({ const Value t247189[] = {Value(Jmin(1.0, (num(t_96725) / 1.2)))}; call(G.ease21_4915, undefined, t247189, uint32_t(1)); }))); (t247190 * Jmax(0.0, (num(t_96725) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_96725)), 2.0))));
}
// spot5 155459
Value w18196(const Call& c) { (void)c;     Value P14_96770 = c[0]; Value m3_96771 = c[1]; 
return Value(({ Value t247255 = add(get(P14_96770, NM(108), SITE(162009)), Value(0.3)); Jmin(num(t247255), (num(get(P14_96770, NM(272), SITE(162010))) - num(m3_96771))); }));
}
// cam 156433
Value w18331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97269 = c[0]; 
return made(SHAPE(191), {Value((truthy(get(c2_97269, NM(429), SITE(162775))) ? 0.0 : ({ double t248515 = (1.1 * num(({ const Value t248513[] = {get(c2_97269, NM(104), SITE(162773)), Value(3.4), Value(G.STOP2_5011)}; call(G.st_4971, undefined, t248513, uint32_t(3)); }))); (t248515 * (1.0 - num(({ const Value t248514[] = {get(c2_97269, NM(104), SITE(162774)), Value((G.GO4_5013 + 0.4)), Value((G.OFF2_5014 - 0.4))}; call(G.st_4971, undefined, t248514, uint32_t(3)); })))); }))), Value(1.0)});
}
// wake 156693
Value w18367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97386 = c[0]; 
(void)({ const Value t248869 = self; invoke(t248869, NM(2006), SITE(163011), nullptr, uint32_t(0)); });
(void)({ const Value t248871 = ({ const Value t248870 = id_97386; set(self, NM(1252), t248870, SITE(163012)); t248870; }); set(self, NM(81), t248871, SITE(163013)); t248871; });
(void)({ const Value t248877 = (truthy(get(self, NM(502), SITE(163016))) ? element(G.END_5033, id_97386) : (equal(({ const Value t248876 = ({ Value t248873; t248873 = ({ const Value t248874 = get(self, NM(3339), SITE(163014)); const Value t248875 = get(t248874, NM(2262), SITE(163015)); if (t248875.none()) goto L248872; call(t248875, t248874, nullptr, uint32_t(0)); }); L248872: t248873; }); !t248876.none() ? t248876 : Value(2.0); }), Value(1.0)) ? element(G.SHORT4_5034, id_97386) : Value(0.0))); set(self, NM(104), t248877, SITE(163017)); t248877; });
(void)({ const Value t248880 = ({ const Value t248878 = element(G.CUES_5037, id_97386); ({ const Value t248879[] = {Value(function(w18368, "", 1, {self}, 2))}; invoke(t248878, NM(480), SITE(163018), t248879, uint32_t(1)); }); }); set(self, NM(3430), t248880, SITE(163019)); t248880; });
if (less(get(self, NM(3430), SITE(163020)), Value(0.0), 0)) {
(void)({ const double t248881 = 99.0; set(self, NM(3430), Value(t248881), SITE(163021)); t248881; });
}
(void)({ const Value t248883 = ({ const Value t248882 = get(self, NM(502), SITE(163022)); !truthy(t248882) ? t248882 : Value(equal(id_97386, TX(2807))); }); set(self, NM(311), t248883, SITE(163023)); t248883; });
(void)({ const Value t248884 = (truthy(get(self, NM(311), SITE(163024))) ? Value((G.START3_4995 + 0.4)) : null); set(self, NM(3808), t248884, SITE(163025)); t248884; });
(void)({ const double t248885 = (truthy(get(self, NM(311), SITE(163026))) ? 9.0 : 0.0); set(self, NM(2033), Value(t248885), SITE(163027)); t248885; });
(void)({ const double t248886 = 0.0; set(self, NM(1426), Value(t248886), SITE(163028)); t248886; });
(void)({ const bool t248887 = true; set(self, NM(1254), Value(t248887), SITE(163029)); t248887; });
if (equal(id_97386, TX(2807))) {
{
(void)({ const Value t248892 = (truthy(({ Value t248889; t248889 = ({ const Value t248890 = get(get(self, NM(3339), SITE(163030)), NM(912), SITE(163031)); if (t248890.none()) goto L248888; ({ const Value t248891[] = {get(get(get(self, NM(766), SITE(163032)), NM(1922), SITE(163033)), NM(2185), SITE(163034))}; invoke(t248890, NM(350), SITE(163035), t248891, uint32_t(1)); }); }); L248888: t248889; })) ? made(SHAPE(524), {Value(false)}) : null); set(self, NM(1842), t248892, SITE(163036)); t248892; });
}
}
(void)({ const Value t248893 = self; ({ const Value t248894[] = {id_97386}; invoke(t248893, NM(1015), SITE(163037), t248894, uint32_t(1)); }); });
(void)({ const Value t248895 = self; invoke(t248895, NM(1880), SITE(163038), nullptr, uint32_t(0)); });
return undefined;
}
// hand5 157232
Value f18411(double u_97659, double l_97660, double w_97661, Value c2_97662, double b_97663, Value p2_97651) { Globals& G = *now_; if (missing(b_97663)) b_97663 = 0.0; 
return ({ const Value t249701 = p2_97651; ({ const Value t249702[] = {listed({listed({Value(((-std::sin((u_97659 * num(G.TAU81_5022)))) * b_97663)), Value(((-std::cos((u_97659 * num(G.TAU81_5022)))) * b_97663))}), listed({Value((std::sin((u_97659 * num(G.TAU81_5022))) * l_97660)), Value((std::cos((u_97659 * num(G.TAU81_5022))) * l_97660))})}), c2_97662, Value(w_97661)}; invoke(t249701, NM(168), SITE(163866), t249702, uint32_t(3)); }); });
}
// P14 157464
Value w18461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97876 = c[0]; 
return ({ const Value t250128 = self; ({ Arr* t250129 = array(2); t250129->push(Value(2.0)); spread(t250129, v_97876); const Value t250129r = invoke(t250128, NM(805), SITE(164109), t250129->a, uint32_t(t250129->n)); keep(t250129); t250129r; }); });
}
// make6 157677
Value f18488(Value w_97928, double d_97927, double h4_97929) { 
Value c2_97931 = ({ const Value t250276 = global(NM(31), SITE(164248)); ({ const Value t250277[] = {TX(310)}; invoke(t250276, NM(604), SITE(164249), t250277, uint32_t(1)); }); });
(void)({ const double t250278 = Jround((num(w_97928) * d_97927)); set(c2_97931, NM(51), Value(t250278), SITE(164250)); t250278; });
(void)({ const double t250279 = Jround((h4_97929 * d_97927)); set(c2_97931, NM(344), Value(t250279), SITE(164251)); t250279; });
return c2_97931;
}
// bill 157903
Value w18519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98051 = c[0]; Value n3_98052 = c[1]; 
Value c2_98053 = ({ Value t250637 = listed({listed({TX(15577), TX(15578)}), listed({TX(15672), TX(15673)}), listed({TX(15674), TX(15675)})}); element(t250637, Jmod(num(n3_98052), 3.0)); });
(void)({ const Value t250638 = p_98051; ({ const Value t250639[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t250640 = p_98051; ({ const Value t250641[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_98053, 1.0)}), listed({Value(0.5), element(c2_98053, 0.0)}), listed({Value(1.0), element(c2_98053, 1.0)})}; invoke(t250640, NM(201), SITE(164509), t250641, uint32_t(7)); }); }), TX(15676), Value(0.001), Value(0.0014)}; invoke(t250638, NM(108), SITE(164510), t250639, uint32_t(8)); }); });
(void)({ const Value t250642 = p_98051; ({ const Value t250643[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15677), Value(0.002), Value(0.0012)}; invoke(t250642, NM(108), SITE(164511), t250643, uint32_t(8)); }); });
(void)({ const Value t250644 = p_98051; ({ const Value t250645[] = {TX(4814), Value(0.0), Value((-0.026)), Value(0.02), TX(15583)}; invoke(t250644, NM(104), SITE(164512), t250645, uint32_t(5)); }); });
(void)({ const Value t250646 = p_98051; ({ const Value t250647[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15580), TX(15579), Value(0.001)}; invoke(t250646, NM(94), SITE(164513), t250647, uint32_t(6)); }); });
return undefined;
}
// live 158868
Value w18658(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98598 = c.fn->held_()[0]; const double a2_98602 = num(c.fn->held_()[1]); const Value b_98603 = c.fn->held_()[2]; const Value la_98599 = c.fn->held_()[3];  Value p_98609 = c[0]; Value t_98610 = c[1]; 
(void)({ const Value t251932[] = {p_98609, get(q2_98598, NM(825), SITE(165185)), Value(a2_98602)}; call(G.auto_5109, undefined, t251932, uint32_t(3)); });
(void)({ const Value t251933[] = {p_98609, get(q2_98598, NM(3059), SITE(165186)), b_98603}; call(G.auto_5109, undefined, t251933, uint32_t(3)); });
double u_98611 = (less(t_98610, Value(3.2), 0) ? (-1.0) : (less(t_98610, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_98610, Value(1.8), 0)) {
(void)({ const Value t251934[] = {p_98609, t_98610, get(q2_98598, NM(1), SITE(165187)), listed({listed({Value(0.0), add(la_98599, Value(2.9))}), listed({Value(1.8), add(la_98599, Value(1.7))})})}; call(G.walk3_5106, undefined, t251934, uint32_t(4)); });
} else {
(void)({ const Value t251935[] = {p_98609, add(la_98599, Value(1.7)), get(q2_98598, NM(1), SITE(165188)), ({ Obj* t251936 = object(4); t251936->put(NM(104), t_98610); t251936->put(NM(96), Value(u_98611)); t251936->put(NM(95), (less(t_98610, Value(4.6), 0) ? TX(752) : TX(459))); copyInto(t251936, (less(t_98610, Value(4.6), 1) ? made(SHAPE(840), {made(SHAPE(889), {listed({({ const Value t251937[] = {Value(0.1), Value(0.52), ({ const Value t251938[] = {t_98610, Value(4.6), Value(5.0)}; call(G.st3_5052, undefined, t251938, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251937, uint32_t(3)); }), ({ const Value t251939[] = {Value((-0.4)), Value((-0.02)), ({ const Value t251940[] = {t_98610, Value(4.6), Value(5.0)}; call(G.st3_5052, undefined, t251940, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251939, uint32_t(3)); })})})}) : Value(0.0))); Value{t251936}; })}; call(G.man2_5105, undefined, t251935, uint32_t(4)); });
}
return undefined;
}
// pjob 158898
Value w18662(const Call& c) { (void)c;     Value q2_98624 = c[0]; 
return made(SHAPE(2585), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15825), listed({listed({Value(1.2), TX(683), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4153), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4153), Value((-5.0)), Value(0.6)})}), Value(function(w18663, "back", 1, {}, 2)), Value(function(w18666, "live", 2, {q2_98624}, 2))});
}
// live 159107
Value w18693(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98699 = c.fn->held_()[0];  Value p_98700 = c[0]; Value t_98701 = c[1]; 
double a2_98702 = 3.9;
bool up6_98703 = (less(t_98701, Value(3.8), 1) && less(t_98701, Value(7.4), 0)); bool big3_98704 = less(({ const Value t252202[] = {get(q2_98699, NM(825), SITE(165303))}; call(G.long2_5107, undefined, t252202, uint32_t(1)); }), Value(6.0), 1);
if (big3_98704) {
(void)f18694(q2_98699, p_98700, a2_98702);
}
(void)({ const Value t252203 = p_98700; ({ const Value t252204[] = {Value((big3_98704 ? 4.7 : ({ double t252207 = (a2_98702 + (num(({ const Value t252205[] = {get(q2_98699, NM(825), SITE(165304))}; call(G.long2_5107, undefined, t252205, uint32_t(1)); })) / 2.0)); (t252207 - (less(({ const Value t252206[] = {get(q2_98699, NM(825), SITE(165305))}; call(G.long2_5107, undefined, t252206, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18695, "", 1, {t_98701, Value(up6_98703)}, 2))}; invoke(t252203, NM(410), SITE(165306), t252204, uint32_t(3)); }); });
if (!big3_98704) {
(void)f18694(q2_98699, p_98700, a2_98702);
}
return undefined;
}
// bars4 159771
Value w18815(const Call& c) { (void)c;     Value c2_99000 = c[0]; 
return glue({TX(15983), ({ const Value t253076 = ({ const Value t253074 = listed({listed({TX(2741), get(c2_99000, NM(1817), SITE(165727))}), listed({TX(2744), get(c2_99000, NM(1837), SITE(165728))}), listed({TX(4483), get(c2_99000, NM(1845), SITE(165729))}), listed({TX(14292), ({ const Value t253073 = get(get(c2_99000, NM(1664), SITE(165730)), NM(37), SITE(165731)); !t253073.none() ? t253073 : get(c2_99000, NM(1664), SITE(165732)); })})}); ({ const Value t253075[] = {Value(function(w18816, "", 1, {}, 2))}; invoke(t253074, NM(41), SITE(165733), t253075, uint32_t(1)); }); }); ({ const Value t253077[] = {TX(26)}; invoke(t253076, NM(42), SITE(165734), t253077, uint32_t(1)); }); }), TX(4426)});
}
// built2 160385
Value w18983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254426 = ({ const Value t254425 = ({ Value t254421; t254421 = ({ const Value t254424 = ({ const Value t254422 = G.store4_4106; ({ const Value t254423[] = {TX(4444), null}; invoke(t254422, NM(159), SITE(167153), t254423, uint32_t(2)); }); }); if (t254424.none()) goto L254420; get(t254424, NM(1375), SITE(167154)); }); L254420: t254421; }); truthy(t254425) ? t254425 : Value(array()); }); ({ const Value t254427[] = {Value(function(w18984, "", 1, {}, 2))}; invoke(t254426, NM(4), SITE(167155), t254427, uint32_t(1)); }); });
}
// function 160460
Value w18992(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160741
Value w19019(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_99379 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_99380 = c[0]; Value i_99381 = c[1]; 
if ((Jmod(num(i_99381), 2.0) == 0.0)) {
(void)({ const Value t254579 = G.rum_5370; ({ const Value t254580[] = {Value(Jmax(50.0, num(q2_99380))), Value(0.75), Value(0.6), at14_99379->v}; invoke(t254579, NM(836), SITE(167332), t254580, uint32_t(4)); }); });
}
(void)(at14_99379->v = add(at14_99379->v, q2_99380));
return undefined;
}
// bDown 161349
Value w19083(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5270, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5271, undefined, nullptr, uint32_t(0)) : call(G.down4_5268, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t255021 = less(get(get(G.host3_5156, NM(919), SITE(167701)), NM(1378), SITE(167702)), Value(0.0), 1); t255021 ? Value(t255021) : ({ const Value t255020[] = {Value(true)}; call(G.power_5260, undefined, t255020, uint32_t(1)); }); }); (({ const Value t255022[] = {Value(true)}; call(G.crank6_5267, undefined, t255022, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5220, undefined, nullptr, uint32_t(0))) ? f5682(Value(true)) : (truthy(({ const Value t255026 = ({ const bool t255025 = equal(get(G.S36_5175, NM(1000), SITE(167704)), TX(15)); !t255025 ? Value(t255025) : get(get(get(G.S36_5175, NM(910), SITE(167705)), NM(1415), SITE(167706)), NM(2286), SITE(167707)); }); !truthy(t255026) ? t255026 : Value(less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t255023 = G.host3_5156; ({ const Value t255024[] = {TX(2830)}; invoke(t255023, NM(2207), SITE(167703), t255024, uint32_t(1)); }); }) : (truthy(call(G.auto2_5270, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5271, undefined, nullptr, uint32_t(0)) : call(G.down4_5268, undefined, nullptr, uint32_t(0)))))));
}
// next2 161356
Value w19086(const Call& c) { Globals& G = *now_; (void)c;     Value d_99439 = c[0]; 
if (truthy(get(G.S36_5175, NM(2191), SITE(167710)))) {
return undefined;
}
Value l_99440 = ({ const Value t255030[] = {call(G.garageCars_5155, undefined, nullptr, uint32_t(0)), ({ const Value t255031 = G.store4_4106; ({ const Value t255032[] = {TX(13391), TX(2552)}; invoke(t255031, NM(159), SITE(167711), t255032, uint32_t(2)); }); })}; call(G.row4_4095, undefined, t255030, uint32_t(2)); });
(void)({ Value t255038 = G.S36_5175; ({ const Value t255037 = element(l_99440, ({ Value t255036 = ({ Value t255035 = add(({ const Value t255033 = l_99440; ({ const Value t255034[] = {get(G.S36_5175, NM(92), SITE(167712))}; invoke(t255033, NM(334), SITE(167713), t255034, uint32_t(1)); }); }), d_99439); add(t255035, lengthOf(l_99440, SITE(167714))); }); Jmod(num(t255036), num(lengthOf(l_99440, SITE(167715)))); })); set(t255038, NM(92), t255037, SITE(167716)); t255037; }); });
(void)f5648(undefined);
return undefined;
}
// put4 161745
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value o_99587 = c[0]; 
for (Walk t255605(({ const Value t255607 = global(NM(2), SITE(168281)); ({ const Value t255608[] = {o_99587}; invoke(t255607, NM(3), SITE(168282), t255608, uint32_t(1)); }); })); t255605.next();) { const Value t255606 = listOf(t255605.now()); Value k_99588 = element(t255606, 0.0); Value v_99589 = element(t255606, 1.0);
{
(void)({ const Value t255609 = v_99589; put(G.S36_5175, k_99588, t255609); t255609; });
(void)({ const Value t255610 = G.store4_4106; ({ const Value t255611[] = {k_99588, v_99589}; invoke(t255610, NM(162), SITE(168283), t255611, uint32_t(2)); }); });
}
}
return undefined;
}
// function 161798
Value w19209(const Call& c) { Globals& G = *now_; (void)c;     Value k_99597 = c[0]; 
return Value(({ Value t255663 = element(get(G.tour_5348, NM(162), SITE(168311)), k_99597); equal(t255663, element(G.TOUR_4279, k_99597)); }));
}
// changed 162213
Value w19264(const Call& c) { (void)c;      
(void)f5648(Value(false));
return undefined;
}
// covered 162239
Value w19282(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5305));
}
// function 162396
Value w19335(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5372, undefined, nullptr, uint32_t(0));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f31, "townfolk.js:43 townPieces"},
{(const void*)w56, "puff.js:10 function"},
{(const void*)f74, "leafwork.js:16 make2"},
{(const void*)f157, "germanyview.js:11 r"},
{(const void*)w258, "germanyland.js:142 function"},
{(const void*)f325, "road.js:19 has8"},
{(const void*)f437, "roadcars.js:75 on13"},
{(const void*)w444, "roadcars.js:96 function"},
{(const void*)w771, "roadstop.js:36 poly"},
{(const void*)w822, "restplace.js:44 function"},
{(const void*)w864, "stationlocal.js:57 function"},
{(const void*)w991, "stationlocal.js:131 function"},
{(const void*)g995, "stationlocal.js:132 function"}, {(const void*)w995, "stationlocal.js:132 function"},
{(const void*)w1065, "stationwild.js:18 function"},
{(const void*)g1108, "stationwild.js:36 function"}, {(const void*)w1108, "stationwild.js:36 function"},
{(const void*)w1187, "stationwild.js:64 function"},
{(const void*)w1293, "stationmoonrest.js:30 function"},
{(const void*)w1304, "stationmoonrest.js:35 function"},
{(const void*)g1325, "stationmoonrest.js:46 function"}, {(const void*)w1325, "stationmoonrest.js:46 function"},
{(const void*)g1385, "stationmoon.js:30 function"}, {(const void*)w1385, "stationmoon.js:30 function"},
{(const void*)w1438, "stationway.js:58 function"},
{(const void*)f1506, "carvents.js:44 vent"},
{(const void*)w1528, "carart.js:1189 go4"},
{(const void*)f1539, "carart.js:1219 edge5"},
{(const void*)f1681, "clouds.js:193 h4"},
{(const void*)f1708, "weather.js:189 pace"},
{(const void*)w1712, "weatherview.js:22 function"},
{(const void*)f1770, "groundwork.js:8 groundwork"},
{(const void*)f1811, "roadpaint.js:46 e0"}, {(const void*)w1811, "roadpaint.js:46 e0"},
{(const void*)w1838, "roadpaint.js:67 function"},
{(const void*)f1890, "light.js:107 mean"},
{(const void*)w2245, "roadview.js:561 function"},
{(const void*)f2286, "alpsvillage.js:34 e"},
{(const void*)w2344, "nevadaview.js:115 function"},
{(const void*)w2374, "nevadaview.js:321 X"},
{(const void*)w2389, "nevadaland.js:50 function"},
{(const void*)w2419, "nevadaland.js:122 r"},
{(const void*)w2444, "nevadaland.js:160 function"},
{(const void*)w2457, "nevadaland.js:177 function"},
{(const void*)f2545, "africaview.js:87 dark4"},
{(const void*)f2593, "stalls.js:46 smoke3"},
{(const void*)w2603, "africamarket.js:64 function"},
{(const void*)w2668, "asiaview.js:155 function"},
{(const void*)f2682, "asiaview.js:374 dress"}, {(const void*)w2682, "asiaview.js:374 dress"},
{(const void*)f2708, "asiaplaces.js:58 h4"},
{(const void*)f2842, "floridaview.js:320 spread2"},
{(const void*)f2962, "mooncity.js:39 columns"},
{(const void*)w3022, "mooncity.js:111 function"},
{(const void*)f3049, "mooncity.js:131 t"},
{(const void*)w3098, "mooncity.js:193 function"},
{(const void*)f3132, "mooncity.js:234 add10"},
{(const void*)f3143, "moonsky.js:9 bend2"}, {(const void*)w3143, "moonsky.js:9 bend2"},
{(const void*)f3180, "moonlockview.js:66 roof"},
{(const void*)w3253, "dreamview.js:56 r"},
{(const void*)f3320, "japankit.js:181 mist3"},
{(const void*)w3322, "japankit.js:182 function"},
{(const void*)w3416, "japantokyo.js:194 function"},
{(const void*)w3561, "mould.js:16 function"},
{(const void*)f3609, "coarse.js:75 sh3"},
{(const void*)f3769, "form3.js:20 topAt2"},
{(const void*)w3785, "form3.js:63 function"},
{(const void*)w3809, "form3.js:125 function"},
{(const void*)f4013, "lines.js:12 picture3"},
{(const void*)w4140, "solid.js:11 function"},
{(const void*)w4253, "solid.js:88 function"},
{(const void*)w4295, "solid.js:131 free"},
{(const void*)w4349, "traffic.js:438 function"},
{(const void*)f4366, "eight.js:5 line6"},
{(const void*)f4438, "scene.js:202 arm2"},
{(const void*)w4654, "career.js:74 function"},
{(const void*)f4661, "career.js:182 prize"},
{(const void*)w4766, "career.js:671 function"},
{(const void*)w4903, "shoprudy.js:25 function"},
{(const void*)w4918, "shoprudy.js:34 function"},
{(const void*)w4919, "shoprudy.js:34 function"},
{(const void*)w4925, "shoprudy.js:36 function"},
{(const void*)w4978, "shopmarta.js:27 function"},
{(const void*)w5000, "shopunder.js:33 function"},
{(const void*)w5003, "shopunder.js:39 function"},
{(const void*)f5032, "shopollie.js:64 hang2"},
{(const void*)w5100, "shopdrive.js:32 function"},
{(const void*)w5128, "shopdrive.js:47 function"},
{(const void*)w5233, "shopshed.js:126 shedTruck"},
{(const void*)w5249, "shopshed.js:141 shedBlown"},
{(const void*)w5381, "shopshed.js:294 view"},
{(const void*)f5665, "main.js:106 setRival"},
{(const void*)f5676, "main.js:197 pedal"},
{(const void*)w5688, "main.js:279 function"},
{(const void*)w5784, "ready.js:6 span"},
{(const void*)w5818, "roadshape.js:84 tracksOf"},
{(const void*)w5914, "draw.js:151 flank"},
{(const void*)w6013, "dials2.js:75 back"},
{(const void*)w6046, "dials2.js:176 function"},
{(const void*)w6092, "dials2.js:301 max"},
{(const void*)w6204, "dials.js:100 every"},
{(const void*)w6454, "germanykit.js:44 kids"},
{(const void*)w6470, "form.js:41 fill"},
{(const void*)w6508, "water.js:84 near"},
{(const void*)w6547, "germanyview.js:87 ground"},
{(const void*)w6580, "germanchurches.js:17 function"},
{(const void*)w6606, "germanydom.js:12 windowsLit"},
{(const void*)f6703, "alpsview.js:78 top2"},
{(const void*)w6821, "germanysights.js:108 tablefort"},
{(const void*)w6914, "germanyland.js:102 lookOf2"},
{(const void*)w6972, "germanylittles.js:22 pigeons"},
{(const void*)w7050, "road.js:5 area2"},
{(const void*)w7089, "roadcars.js:80 skis"},
{(const void*)w7106, "roadhorn.js:15 constructor"},
{(const void*)w7216, "roadclose.js:87 constructor"},
{(const void*)w7350, "traffic.js:173 clear"},
{(const void*)w7645, "stationroom.js:26 function"},
{(const void*)g7879, "stationplays.js:117 function"}, {(const void*)w7879, "stationplays.js:117 function"},
{(const void*)g7942, "stationlife.js:98 slide"}, {(const void*)w7942, "stationlife.js:98 slide"},
{(const void*)g7945, "stationlife.js:101 all"}, {(const void*)w7945, "stationlife.js:101 all"},
{(const void*)w8013, "stationlife.js:174 function"},
{(const void*)w8057, "stationlife.js:218 function"},
{(const void*)w8194, "roadherd.js:69 herdsman"},
{(const void*)w8348, "shopthings.js:1 hoist"},
{(const void*)w8462, "roadage.js:143 function"},
{(const void*)w8485, "cloudpaint.js:19 fb"},
{(const void*)w8488, "cloudpaint.js:24 function"},
{(const void*)w8561, "clouds.js:129 get"},
{(const void*)w8628, "wild.js:54 broken"},
{(const void*)w8666, "wild.js:112 breath"},
{(const void*)w8777, "shopthings.js:32 d"},
{(const void*)w8788, "shopthings.js:48 caliper"},
{(const void*)w8929, "roaddust.js:6 dice4"},
{(const void*)w8974, "light.js:51 function"},
{(const void*)w8982, "light.js:149 frac3"},
{(const void*)w9037, "roadview.js:104 poplar"},
{(const void*)w9063, "roadview.js:129 function"},
{(const void*)w9241, "alpsregions.js:5 snowy2"},
{(const void*)w9245, "alpsregions.js:5 bath"},
{(const void*)w9280, "alpslittles.js:23 boccia"},
{(const void*)f9419, "nevadaview.js:200 q2"},
{(const void*)w9613, "nevadacanyon.js:9 strat"},
{(const void*)w9670, "nevadasights.js:40 function"},
{(const void*)w9774, "nevadasights.js:159 function"},
{(const void*)w9857, "nevadalittles.js:100 icecreamvan"},
{(const void*)w9984, "nevadacity.js:101 function"},
{(const void*)w10036, "africaplants.js:19 gum"},
{(const void*)w10042, "africaplants.js:23 mopane"},
{(const void*)w10169, "africalittles.js:71 tyreman"},
{(const void*)f10222, "africaview.js:29 herd"},
{(const void*)w10322, "stalls.js:23 function"},
{(const void*)w10362, "africamarket.js:31 tea"},
{(const void*)w10377, "africamarket.js:43 lanterns"},
{(const void*)w10391, "africamarket.js:78 function"},
{(const void*)w10414, "asiaview.js:21 sunSide2"},
{(const void*)w10485, "asiaview.js:261 function"},
{(const void*)w10494, "asiaview.js:283 dragonfruit"},
{(const void*)w10524, "asiaview.js:323 monks"},
{(const void*)w10580, "asiaplaces.js:23 function"},
{(const void*)w10622, "asiaplaces.js:187 function"},
{(const void*)w10662, "asiaplaces.js:235 oxcart"},
{(const void*)w10745, "africaplaces.js:160 claymosque"},
{(const void*)w10749, "africaplaces.js:162 function"},
{(const void*)w10760, "africaplaces.js:178 wonderhouse"},
{(const void*)w10771, "africaplaces.js:191 cloth"},
{(const void*)w10777, "africaplaces.js:201 grapepickers"},
{(const void*)w10851, "africa.js:114 species"},
{(const void*)w10884, "asiabazaar.js:17 greens"},
{(const void*)w11024, "floridaview.js:46 add4"},
{(const void*)w11046, "floridaview.js:154 bannerplane"},
{(const void*)w11078, "floridaview.js:186 function"},
{(const void*)f11094, "floridaview.js:208 R3"},
{(const void*)w11203, "floridaplaces.js:29 function"},
{(const void*)w11382, "floridacity.js:25 r"},
{(const void*)w11482, "moonlock.js:30 lockState"},
{(const void*)w11500, "moonplace.js:35 airNow"},
{(const void*)w11518, "moonstamp.js:18 disc"},
{(const void*)f11549, "moonstamp.js:70 r"},
{(const void*)w11656, "mooncity.js:5 mixc3"},
{(const void*)w11859, "dreamview.js:15 hx6"},
{(const void*)w11916, "dreamview.js:161 oldcar"},
{(const void*)w11969, "japankit.js:42 eve3"},
{(const void*)w12032, "japantokyo.js:7 signOn"},
{(const void*)w12116, "japanplaces.js:28 greenhouses"},
{(const void*)w12129, "japanplaces.js:37 lovehotel"},
{(const void*)w12326, "japanlittles.js:152 stopsign"},
{(const void*)w12331, "japancars.js:33 room"},
{(const void*)w12334, "japancars.js:35 shop"},
{(const void*)w12391, "japan.js:83 species"},
{(const void*)w12411, "track.js:35 bow2"},
{(const void*)w12426, "stamps.js:24 function"},
{(const void*)w12432, "stamps.js:27 function"},
{(const void*)w12452, "stamps.js:69 function"},
{(const void*)f12510, "rails.js:77 wheels2"},
{(const void*)w12528, "sites.js:11 constructor"},
{(const void*)w12538, "sites.js:22 pole"},
{(const void*)w12674, "moon.js:26 function"},
{(const void*)w12704, "moon.js:63 bore"},
{(const void*)w12810, "moon.js:140 function"},
{(const void*)w12909, "moon.js:209 function"},
{(const void*)w12954, "form3.js:86 without2"},
{(const void*)w12971, "houses.js:6 recolour"},
{(const void*)w12974, "houses.js:8 function"},
{(const void*)w12991, "meet.js:1 wall"},
{(const void*)f13127, "scene.js:90 pt"},
{(const void*)w13139, "scene.js:92 function"},
{(const void*)w13207, "scene.js:149 function"},
{(const void*)w13210, "scene.js:151 function"},
{(const void*)w13237, "scene.js:189 free4"},
{(const void*)w13372, "pen.js:34 wheel"},
{(const void*)w13416, "traffic.js:60 line5"},
{(const void*)w13499, "traffic.js:236 back"},
{(const void*)w13513, "traffic.js:258 face"},
{(const void*)w13598, "traffic.js:405 back"},
{(const void*)w13660, "traffic.js:500 nose"},
{(const void*)w13695, "traffic.js:567 function"},
{(const void*)w13726, "traffic.js:619 function"},
{(const void*)w13754, "traffic.js:657 first"},
{(const void*)w13792, "eight.js:15 function"},
{(const void*)w13793, "eight.js:16 ring3"},
{(const void*)w13849, "eight.js:630 dash"},
{(const void*)w13860, "young.js:5 R"},
{(const void*)w13944, "young.js:543 rear"},
{(const void*)w13999, "street.js:181 front"},
{(const void*)w14136, "cars3.js:96 draw"},
{(const void*)w14139, "cars3.js:124 front"},
{(const void*)w14304, "hoods.js:91 draw"},
{(const void*)w14312, "hoods.js:99 draw"},
{(const void*)w14356, "out.js:40 hump"},
{(const void*)w14376, "out.js:71 outOf"},
{(const void*)w14402, "maker.js:33 function"},
{(const void*)w14412, "mirror.js:11 get"},
{(const void*)w14625, "view.js:68 function"},
{(const void*)w15054, "scene.js:284 skip"},
{(const void*)w15055, "scene.js:286 playing"},
{(const void*)w15077, "scene.js:376 function"},
{(const void*)f15111, "scene.js:528 gone2"},
{(const void*)w15178, "crash.js:68 look"},
{(const void*)w15204, "ride.js:5 warm12"},
{(const void*)w15215, "ride.js:20 up"},
{(const void*)f15256, "strip.js:27 body3"},
{(const void*)w15312, "profile.js:18 copy"},
{(const void*)w15419, "crowd.js:202 moods"},
{(const void*)w15430, "crowd.js:227 function"},
{(const void*)w15505, "surroundlife.js:25 function"},
{(const void*)w15707, "surroundlife.js:211 function"},
{(const void*)w15712, "surround.js:6 lim4"},
{(const void*)w15835, "surround.js:161 function"},
{(const void*)w15921, "surround.js:263 do"},
{(const void*)w15942, "station.js:37 sounding"},
{(const void*)w16076, "announcer.js:18 constructor"},
{(const void*)w16215, "venue.js:7 function"},
{(const void*)w16234, "venue.js:35 list"},
{(const void*)w16280, "venue.js:110 skin"},
{(const void*)w16354, "tour.js:55 rest3"},
{(const void*)f16408, "tour.js:179 peak3"}, {(const void*)w16408, "tour.js:179 peak3"},
{(const void*)w16409, "tour.js:180 wedge2"},
{(const void*)w16428, "hello.js:3 mix16"},
{(const void*)w16490, "builder.js:10 function"},
{(const void*)w16510, "career.js:78 given"},
{(const void*)w16533, "career.js:180 function"},
{(const void*)w16540, "career.js:193 function"},
{(const void*)w16608, "career.js:321 fuelPrice"},
{(const void*)w16719, "career.js:517 function"},
{(const void*)w16867, "career.js:891 function"},
{(const void*)w16913, "career.js:933 slip"},
{(const void*)w16945, "career.js:944 function"},
{(const void*)w16964, "career.js:957 function"},
{(const void*)w16968, "career.js:960 function"},
{(const void*)w17085, "shoprudy.js:65 function"},
{(const void*)w17153, "shopmarta.js:38 function"},
{(const void*)w17271, "shopollie.js:85 stands3"},
{(const void*)w17275, "shopollie.js:87 mixc12"},
{(const void*)w17315, "shopollie.js:118 lidAt"},
{(const void*)w17346, "shopollie.js:179 function"},
{(const void*)w17372, "shopollie.js:185 function"},
{(const void*)w17447, "shopdrive.js:59 function"},
{(const void*)w17530, "shophome.js:93 function"},
{(const void*)w17568, "shophome.js:132 function"},
{(const void*)w17746, "shoppaint.js:23 function"},
{(const void*)w17762, "shopacts.js:169 view"},
{(const void*)w17853, "shoplife.js:38 function"},
{(const void*)w17907, "shoplife.js:67 season4"},
{(const void*)w17923, "shopvoice.js:46 function"},
{(const void*)g17949, "shopsound.js:29 load"}, {(const void*)w17949, "shopsound.js:29 load"},
{(const void*)w17988, "shop.js:19 enter"},
{(const void*)w18023, "shop.js:57 function"},
{(const void*)w18127, "shopview.js:44 function"},
{(const void*)w18175, "shopdeal.js:81 away"},
{(const void*)w18196, "shopbig.js:9 spot5"},
{(const void*)w18331, "firstplaces.js:142 cam"},
{(const void*)w18367, "firstevening.js:46 wake"},
{(const void*)f18411, "firstevening.js:143 hand5"},
{(const void*)w18461, "firstevening.js:187 P14"},
{(const void*)f18488, "tin.js:53 make6"},
{(const void*)w18519, "tin.js:104 bill"},
{(const void*)w18658, "weekcard.js:107 live"},
{(const void*)w18662, "weekcard.js:111 pjob"},
{(const void*)w18693, "weekcard.js:131 live"},
{(const void*)w18815, "careerview.js:64 bars4"},
{(const void*)w18983, "main.js:21 built2"},
{(const void*)w18992, "main.js:38 function"},
{(const void*)w19019, "main.js:117 function"},
{(const void*)w19083, "main.js:244 bDown"},
{(const void*)w19086, "main.js:245 next2"},
{(const void*)w19195, "main.js:342 put4"},
{(const void*)w19209, "main.js:353 function"},
{(const void*)w19264, "main.js:415 changed"},
{(const void*)w19282, "main.js:420 covered"},
{(const void*)w19335, "main.js:442 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
