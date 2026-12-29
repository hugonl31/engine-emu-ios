#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6677 = c.fn->held_()[0];  Value e_6678 = c[0]; 
return Value((({ Value t46 = get(i_6677, NM(0), SITE(20)); less(t46, add(e_6678, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6677, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6677, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6678) - 260.0)), 1); })));
}
// trainAt 7724
Value f52(Value i_7006, Value time_7007) { Globals& G = *now_; 
Value k_7008 = ({ Value t455 = G.KINDS2_236; element(t455, get(i_7006, NM(149), SITE(385))); });
if (!truthy(k_7008)) {
return null;
}
Value r_7009 = Value(function(w53, "r", 1, {i_7006}, 2)); double v_7010 = ({ Value t458 = ({ Value t457 = element(get(k_7008, NM(150), SITE(386)), 0.0); add(t457, Value(({ Value t456 = element(get(k_7008, NM(150), SITE(387)), 1.0); (num(t456) * num(f53(Value(1.0), i_7006))); }))); }); (num(t458) * (less(f53(Value(2.0), i_7006), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7011 = ({ const Value t459 = k_7008; ({ const Value t460[] = {r_7009}; invoke(t459, NM(97), SITE(388), t460, uint32_t(1)); }); }); double dir_7012 = Jsign(v_7010); Value S37_7013 = ({ Value t463 = ({ Value t461 = get(k_7008, NM(151), SITE(389)); add(t461, Value((num(n3_7011) * num(get(k_7008, NM(152), SITE(390)))))); }); add(t463, Value((num(({ const Value t462 = get(k_7008, NM(153), SITE(391)); truthy(t462) ? t462 : Value(0.0); })) * std::fabs(v_7010)))); });
return made(SHAPE(11), {get(i_7006, NM(149), SITE(392)), ({ Value t466 = get(i_7006, NM(64), SITE(393)); add(t466, Value((dir_7012 * ({ double t465 = Jmod(num(add(Value(Jmod(({ double t464 = ((dir_7012 * num(time_7007)) * v_7010); (t464 + (num(f53(Value(3.0), i_7006)) * num(S37_7013))); }), num(S37_7013))), S37_7013)), num(S37_7013)); (t465 - (num(get(k_7008, NM(151), SITE(394))) / 2.0)); })))); }), Value(v_7010), Value(dir_7012), n3_7011, get(k_7008, NM(152), SITE(395)), Value((num(n3_7011) * num(get(k_7008, NM(152), SITE(396))))), get(k_7008, NM(151), SITE(397)), get(i_7006, NM(88), SITE(398))});
}
// make2 8112
Value f74(Value name_7173, Value sh3_7174, double s2_7175) { Globals& G = *now_; 
Value kind3_7176 = element(G.KIND_266, name_7173); Value out9_7177 = made(SHAPE(16), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_7176)) {
return null;
}
Value all6_7178 = ({ const Value t665 = get(sh3_7174, NM(194), SITE(547)); truthy(t665) ? t665 : listed({sh3_7174}); }); Value low9_7179 = (truthy(get(sh3_7174, NM(195), SITE(549))) ? element(({ const Value t666[] = {listed({get(sh3_7174, NM(195), SITE(548))})}; call(G.box_270, undefined, t666, uint32_t(1)); }), 3.0) : Value(((equal(name_7173, TX(79)) || equal(kind3_7176, TX(80))) ? 0.0 : 0.1))); Value leafy_7181 = (equal(lengthOf(all6_7178, SITE(551)), Value(1.0)) ? all6_7178 : ({ const Value t667 = all6_7178; ({ const Value t668[] = {Value(function(w76, "", 1, {kind3_7176, sh3_7174, all6_7178, name_7173}, 2))}; invoke(t667, NM(4), SITE(550), t668, uint32_t(1)); }); })); Value wood4_7182 = (less(lengthOf(all6_7178, SITE(553)), Value(1.0), 1) ? ({ const Value t669 = all6_7178; ({ const Value t670[] = {Value(function(w77, "", 1, {sh3_7174, all6_7178, name_7173, kind3_7176}, 2))}; invoke(t669, NM(4), SITE(552), t670, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_7181, SITE(554)))) {
return null;
}
const Value t672 = listOf(({ const Value t671[] = {leafy_7181}; call(G.box_270, undefined, t671, uint32_t(1)); })); Value x02_7183 = element(t672, 0.0); Value x12_7184 = element(t672, 1.0); Box* y02_7185 = box(element(t672, 2.0)); Value y12_7186 = element(t672, 3.0);
if (!truthy(get(sh3_7174, NM(194), SITE(555)))) {
(void)(y02_7185->v = Value(Jmax(num(y02_7185->v), num(low9_7179))));
}
double W8_7187 = (num(x12_7184) - num(x02_7183)); double H6_7188 = (num(y12_7186) - num(y02_7185->v));
if (equal(kind3_7176, TX(81))) {
{
double r_7208 = (Jmin(W8_7187, (H6_7188 * 1.3)) * ((equal(name_7173, TX(79)) || equal(name_7173, TX(82))) ? 0.17 : 0.135)); double G15_7209 = (r_7208 * 1.55);
double i_7210 = 0.0;
{ Value gy_7211 = add(y02_7185->v, Value((r_7208 * 0.5)));
for (; less(gy_7211, y12_7186, 0); (void)(gy_7211 = add(gy_7211, Value((G15_7209 * 0.8))))) {
{ Value gx_7212 = ({ Value t675 = add(x02_7183, Value((r_7208 * 0.4))); add(t675, Value(((double(i32(i_7210) & i32(1.0)) * G15_7209) * 0.5))); });
for (; less(gx_7212, x12_7184, 0); (void)(gx_7212 = add(gx_7212, Value(G15_7209)))) {
{
(i_7210 = (i_7210 + 1.0));
Value cx_7213 = ({ Value t676 = gx_7212; add(t676, Value((((num(f80(Value(i_7210), 1.0, s2_7175)) - 0.5) * G15_7209) * 1.15))); }); Value cy_7214 = ({ Value t677 = gy_7211; add(t677, Value((((num(f80(Value(i_7210), 2.0, s2_7175)) - 0.5) * G15_7209) * 1.2))); });
if ((!truthy(f78(cx_7213, cy_7214, y02_7185, leafy_7181)) || less(f80(Value(i_7210), 3.0, s2_7175), Value(0.2), 0))) {
continue;
}
double R3_7215 = (r_7208 * (0.55 + (0.85 * num(f80(Value(i_7210), 4.0, s2_7175))))); double up6_7216 = ((num(cy_7214) - num(y02_7185->v)) / H6_7188);
if (truthy(({ const Value t678 = f78(cx_7213, Value((num(cy_7214) - (R3_7215 * 0.5))), y02_7185, leafy_7181); !truthy(t678) ? t678 : Value(less(f80(Value(i_7210), 5.0, s2_7175), Value((1.05 - (0.5 * up6_7216))), 0)); }))) {
{
Value l_7217 = Value(array()); double tilt2_7218 = ((num(f80(Value(i_7210), 8.0, s2_7175)) - 0.5) * 0.5); double A3_7219 = (1.08 + (0.16 * num(f80(Value(i_7210), 7.0, s2_7175)))); double B12_7220 = (0.84 - (0.22 * num(f80(Value(i_7210), 9.0, s2_7175))));
{ double e_7221 = 0.0;
for (; (e_7221 <= 5.0); (e_7221 = (e_7221 + 1.0))) {
{
double a2_7222 = (M_PI * (A3_7219 + ((B12_7220 * e_7221) / 5.0)));
(void)({ const Value t680 = l_7217; ({ const Value t681[] = {listed({add(cx_7213, Value((std::cos(a2_7222) * R3_7215))), add(add(cy_7214, Value(((std::sin(a2_7222) * R3_7215) * 0.74))), Value(((std::cos(a2_7222) * R3_7215) * tilt2_7218)))})}; invoke(t680, NM(5), SITE(556), t681, uint32_t(1)); }); });
}
} }
{ double e_7223 = 4.0;
for (; (e_7223 > 0.0); (e_7223 = (e_7223 - 1.0))) {
{
double a2_7224 = (M_PI * (A3_7219 + ((B12_7220 * e_7223) / 5.0))); Value v_7225 = ({ Value t684 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t684, double(i32(({ double t683 = e_7223; (t683 + i_7210); })) & i32(3.0))); });
(void)({ const Value t685 = l_7217; ({ const Value t686[] = {listed({add(cx_7213, Value(((std::cos(a2_7224) * R3_7215) * 0.9))), add(add(cy_7214, Value(((std::sin(a2_7224) * R3_7215) * num(v_7225)))), Value(((std::cos(a2_7224) * R3_7215) * tilt2_7218)))})}; invoke(t685, NM(5), SITE(557), t686, uint32_t(1)); }); });
}
} }
(void)({ const Value t687 = get(out9_7177, NM(189), SITE(558)); ({ const Value t688[] = {f81(cx_7213, cy_7214, l_7217, y02_7185, leafy_7181)}; invoke(t687, NM(5), SITE(559), t688, uint32_t(1)); }); });
}
}
for (Walk t689(listed({Value(0.0), Value(1.0)})); t689.next();) { Value o_7226 = t689.now();
{
double d_7227 = (truthy(o_7226) ? 1.0 : (-1.0)); Value side7_7228 = ({ const Value t690[] = {Value((0.5 + ((d_7227 * (num(cx_7213) - (num(add(x02_7183, x12_7184)) / 2.0))) / W8_7187)))}; call(G.clamp_25, undefined, t690, uint32_t(1)); });
if (({ Value t691 = f80(Value(i_7210), 6.0, s2_7175); less(t691, Value(((0.16 + (0.5 * up6_7216)) + (0.42 * num(side7_7228)))), 1); })) {
continue;
}
Value l_7229 = Value(array()); double m3_7230 = (M_PI * (0.5 - (d_7227 * 0.13)));
{ double e_7231 = 0.0;
for (; (e_7231 <= 5.0); (e_7231 = (e_7231 + 1.0))) {
{
double a2_7232 = (m3_7230 + (((e_7231 / 5.0) - 0.5) * 2.1));
(void)({ const Value t693 = l_7229; ({ const Value t694[] = {listed({add(cx_7213, Value(((std::cos(a2_7232) * R3_7215) * (truthy(double(i32(e_7231) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_7214, Value(((std::sin(a2_7232) * R3_7215) * (truthy(double(i32(e_7231) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t693, NM(5), SITE(560), t694, uint32_t(1)); }); });
}
} }
{ double e_7233 = 4.0;
for (; (e_7233 > 0.0); (e_7233 = (e_7233 - 1.0))) {
{
double a2_7234 = (m3_7230 + (((e_7233 / 5.0) - 0.5) * 2.1));
(void)({ const Value t696 = l_7229; ({ const Value t697[] = {listed({add(cx_7213, Value(((std::cos(a2_7234) * R3_7215) * 0.6))), add(cy_7214, Value(((std::sin(a2_7234) * R3_7215) * (truthy(double(i32(e_7233) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t696, NM(5), SITE(561), t697, uint32_t(1)); }); });
}
} }
(void)({ const Value t698 = element(get(out9_7177, NM(190), SITE(562)), o_7226); ({ const Value t699[] = {f81(cx_7213, cy_7214, l_7229, y02_7185, leafy_7181)}; invoke(t698, NM(5), SITE(563), t699, uint32_t(1)); }); });
}
}
{ double e_7235 = 0.0;
for (; (e_7235 < 2.0); (e_7235 = (e_7235 + 1.0))) {
{
double a2_7236 = ({ Value t702 = ({ double t701 = i_7210; f80(Value(t701), (10.0 + e_7235), s2_7175); }); (num(t702) * G.TAU5_265); }); Value x_7237 = add(cx_7213, Value(((std::cos(a2_7236) * R3_7215) * 1.05))); Value y_7238 = add(cy_7214, Value(((std::sin(a2_7236) * R3_7215) * 0.8))); double q2_7239 = (r_7208 * (0.15 + (0.08 * num(({ double t703 = i_7210; f80(Value(t703), (14.0 + e_7235), s2_7175); }))))); double t_7240 = (num(({ double t704 = i_7210; f80(Value(t704), (17.0 + e_7235), s2_7175); })) * 3.0);
if (!truthy(f78(x_7237, y_7238, y02_7185, leafy_7181))) {
continue;
}
Value l_7241 = listed({listed({Value((num(x_7237) - (std::cos(t_7240) * q2_7239))), Value((num(y_7238) - (std::sin(t_7240) * q2_7239)))}), listed({add(x_7237, Value(((std::sin(t_7240) * q2_7239) * 0.5))), Value((num(y_7238) - ((std::cos(t_7240) * q2_7239) * 0.5)))}), listed({add(x_7237, Value((std::cos(t_7240) * q2_7239))), add(y_7238, Value(((std::sin(t_7240) * q2_7239) * 1.3)))})});
if (({ double t706 = ((num(y_7238) - num(y02_7185->v)) / H6_7188); (t706 > (0.3 + (0.4 * num(({ double t705 = i_7210; f80(Value(t705), (20.0 + e_7235), s2_7175); }))))); })) {
for (Walk t707(listed({Value(0.0), Value(1.0)})); t707.next();) { Value o_7242 = t707.now();
{
if (less(({ const Value t708[] = {Value((0.5 + (({ double t709 = (truthy(o_7242) ? 1.0 : (-1.0)); (t709 * (num(x_7237) - (num(add(x02_7183, x12_7184)) / 2.0))); }) / W8_7187)))}; call(G.clamp_25, undefined, t708, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t710 = element(get(out9_7177, NM(191), SITE(564)), o_7242); ({ const Value t711[] = {l_7241}; invoke(t710, NM(5), SITE(565), t711, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t712 = get(out9_7177, NM(189), SITE(566)); ({ const Value t713[] = {l_7241}; invoke(t712, NM(5), SITE(567), t713, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t714 = leafy_7181; ({ const Value t715[] = {Value(function(w83, "", 2, {Value(r_7208), Value(reinterpret_cast<uint64_t>(y02_7185), 0), Value(H6_7188), wood4_7182, out9_7177, Value(s2_7175), leafy_7181}, 2))}; invoke(t714, NM(12), SITE(568), t715, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7176, TX(83))) {
{
double n3_7266 = ((H6_7188 > 0.7) ? 9.0 : 6.0);
{ double i_7267 = 0.0;
for (; (i_7267 < n3_7266); (i_7267 = (i_7267 + 1.0))) {
{
Value y_7268 = ({ Value t718 = y02_7185->v; add(t718, Value((H6_7188 * (0.04 + ((0.88 * ({ double t717 = i_7267; (t717 + (0.35 * num(f80(Value(i_7267), 1.0, s2_7175)))); })) / n3_7266))))); }); Value g_7269 = ({ const Value t719[] = {leafy_7181, y_7268, Value(1.0)}; call(G.span2_271, undefined, t719, uint32_t(3)); });
if (!truthy(g_7269)) {
continue;
}
const Value t720 = listOf(g_7269); Value a2_7270 = element(t720, 0.0); Value b_7271 = element(t720, 1.0); double w_7272 = (num(b_7271) - num(a2_7270)); double mid6_7273 = (num(add(a2_7270, b_7271)) / 2.0); double d_7274 = ((H6_7188 / n3_7266) * 0.5);
if ((w_7272 < 0.03)) {
continue;
}
double k_7275 = double(i32(Jmax(4.0, Jround((w_7272 / 0.035)))) | i32(1.0)); Value l_7276 = Value(array());
{ double e_7277 = 0.0;
for (; (e_7277 <= k_7275); (e_7277 = (e_7277 + 1.0))) {
{
double u_7278 = (e_7277 / k_7275);
(void)({ const Value t722 = l_7276; ({ const Value t723[] = {listed({({ const Value t724[] = {a2_7270, b_7271, Value((0.05 + (0.9 * u_7278)))}; call(G.mix_26, undefined, t724, uint32_t(3)); }), add(add(y_7268, Value(((d_7274 * 0.5) * std::sin((M_PI * u_7278))))), Value((d_7274 * 0.1)))})}; invoke(t722, NM(5), SITE(569), t723, uint32_t(1)); }); });
}
} }
{ double e_7279 = k_7275;
for (; (e_7279 >= 0.0); (e_7279 = (e_7279 - 1.0))) {
{
double u_7280 = (e_7279 / k_7275);
(void)({ const Value t726 = l_7276; ({ const Value t727[] = {listed({({ const Value t728[] = {a2_7270, b_7271, Value((0.05 + (0.9 * u_7280)))}; call(G.mix_26, undefined, t728, uint32_t(3)); }), Value(({ Value t731 = add(y_7268, Value(((d_7274 * 0.5) * std::sin((M_PI * u_7280))))); (num(t731) - ({ double t730 = (d_7274 * (truthy(double(i32(e_7279) & i32(1.0))) ? 0.95 : 0.3)); (t730 * (0.7 + (0.5 * num(f80(Value(({ double t729 = (i_7267 * 20.0); (t729 + e_7279); })), 2.0, s2_7175))))); })); }))})}; invoke(t726, NM(5), SITE(570), t727, uint32_t(1)); }); });
}
} }
(void)({ const Value t732 = get(out9_7177, NM(189), SITE(571)); ({ const Value t733[] = {({ const Value t734 = l_7276; ({ const Value t735[] = {Value(function(w86, "", 1, {Value(mid6_7273), Value(reinterpret_cast<uint64_t>(y02_7185), 0), leafy_7181}, 2))}; invoke(t734, NM(41), SITE(572), t735, uint32_t(1)); }); })}; invoke(t732, NM(5), SITE(573), t733, uint32_t(1)); }); });
for (Walk t736(listed({Value(0.0), Value(1.0)})); t736.next();) { Value o_7282 = t736.now();
{
double D9_7283 = (truthy(o_7282) ? 1.0 : (-1.0)); Value E2_7284 = (truthy(o_7282) ? b_7271 : a2_7270);
{ double e_7285 = 0.0;
for (; (e_7285 < 3.0); (e_7285 = (e_7285 + 1.0))) {
{
double u_7286 = ({ double t739 = (0.1 + (0.3 * e_7285)); (t739 + (0.12 * num(f80(Value(({ double t738 = (i_7267 * 9.0); (t738 + e_7285); })), 3.0, s2_7175)))); }); Value x_7287 = ({ const Value t740[] = {E2_7284, Value(mid6_7273), Value(u_7286)}; call(G.mix_26, undefined, t740, uint32_t(3)); }); double z_7288 = (w_7272 * 0.15); Value v_7289 = add(y_7268, Value((d_7274 * (0.95 + (0.5 * u_7286)))));
if (truthy(f78(x_7287, v_7289, y02_7185, leafy_7181))) {
(void)({ const Value t741 = element(get(out9_7177, NM(190), SITE(574)), o_7282); ({ const Value t742[] = {f81(x_7287, v_7289, listed({listed({Value((num(x_7287) - (D9_7283 * z_7288))), add(v_7289, Value((d_7274 * 0.34)))}), listed({add(x_7287, Value(((D9_7283 * z_7288) * 0.2))), add(v_7289, Value((d_7274 * 0.12)))}), listed({add(x_7287, Value(((D9_7283 * z_7288) * 0.9))), Value((num(v_7289) - (d_7274 * 0.34)))}), listed({add(x_7287, Value(((D9_7283 * z_7288) * 0.1))), Value((num(v_7289) - (d_7274 * 0.16)))}), listed({Value((num(x_7287) - ((D9_7283 * z_7288) * 0.5))), add(v_7289, Value((d_7274 * 0.06)))})}), y02_7185, leafy_7181)}; invoke(t741, NM(5), SITE(575), t742, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_7176, TX(84))) {
{
(void)({ const Value t743 = leafy_7181; ({ const Value t744[] = {Value(function(w87, "", 2, {low9_7179, sh3_7174, out9_7177, Value(s2_7175)}, 2))}; invoke(t743, NM(12), SITE(576), t744, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7176, TX(85))) {
{
{ double i_7319 = 0.0;
for (; (i_7319 < 34.0); (i_7319 = (i_7319 + 1.0))) {
{
Value y_7320 = ({ const Value t746[] = {add(y02_7185->v, Value(0.03)), Value((num(y12_7186) - 0.1)), Value((i_7319 / 34.0))}; call(G.mix_26, undefined, t746, uint32_t(3)); }); Value g_7321 = ({ const Value t747[] = {leafy_7181, y_7320, Value(1.0)}; call(G.span2_271, undefined, t747, uint32_t(3)); });
if (!truthy(g_7321)) {
continue;
}
double u_7322 = (0.1 + (0.8 * num(f80(Value(i_7319), 1.0, s2_7175)))); Value x_7323 = ({ const Value t748[] = {element(g_7321, 0.0), element(g_7321, 1.0), Value(u_7322)}; call(G.mix_26, undefined, t748, uint32_t(3)); }); double w_7324 = (({ Value t749 = element(g_7321, 1.0); (num(t749) - num(element(g_7321, 0.0))); }) * 0.09); double z_7325 = (0.05 + (0.05 * num(f80(Value(i_7319), 2.0, s2_7175)))); Value l_7326 = f81(x_7323, y_7320, listed({listed({Value((num(x_7323) - (w_7324 * 0.4))), Value((num(y_7320) - (z_7325 * 0.5)))}), listed({Value((num(x_7323) - w_7324)), add(y_7320, Value((z_7325 * 0.2)))}), listed({add(x_7323, Value((w_7324 * 0.2))), add(y_7320, Value(z_7325))}), listed({add(x_7323, Value(w_7324)), add(y_7320, Value((z_7325 * 0.1)))})}), y02_7185, leafy_7181);
if ((Jmod(i_7319, 3.0) == 0.0)) {
(void)({ const Value t750 = get(out9_7177, NM(189), SITE(577)); ({ const Value t751[] = {l_7326}; invoke(t750, NM(5), SITE(578), t751, uint32_t(1)); }); });
} else {
for (Walk t752(listed({Value(0.0), Value(1.0)})); t752.next();) { Value o_7327 = t752.now();
if (((truthy(o_7327) ? u_7322 : (1.0 - u_7322)) > 0.45)) {
(void)({ const Value t753 = element(get(out9_7177, NM(190), SITE(579)), o_7327); ({ const Value t754[] = {l_7326}; invoke(t753, NM(5), SITE(580), t754, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_7176, TX(86))) {
{
for (Walk t755((truthy(lengthOf(leafy_7181, SITE(581))) ? leafy_7181 : all6_7178)); t755.next();) { Value l_7328 = t755.now();
{
const Value t757 = listOf(({ const Value t756[] = {listed({l_7328})}; call(G.box_270, undefined, t756, uint32_t(1)); })); Value a2_7329 = element(t757, 0.0); Value b_7330 = element(t757, 1.0); Value d_7331 = element(t757, 2.0); Value e_7332 = element(t757, 3.0);
if (({ double t758 = (num(e_7332) - num(d_7331)); (t758 < ((num(b_7330) - num(a2_7329)) * 0.8)); })) {
continue;
}
double N8_7333 = 3.0;
{ double i_7334 = 1.0;
for (; (i_7334 <= N8_7333); (i_7334 = (i_7334 + 1.0))) {
{
Value x_7335 = ({ const Value t760[] = {a2_7329, b_7330, Value((i_7334 / (N8_7333 + 1.0)))}; call(G.mix_26, undefined, t760, uint32_t(3)); }); Value g_7336 = ({ const Value t761[] = {listed({l_7328}), x_7335, Value(0.0)}; call(G.span2_271, undefined, t761, uint32_t(3)); });
if ((!truthy(g_7336) || (({ Value t762 = element(g_7336, 1.0); (num(t762) - num(element(g_7336, 0.0))); }) < 0.06))) {
continue;
}
double w_7337 = ((num(b_7330) - num(a2_7329)) * 0.035); Value v_7338 = listed({listed({Value((num(x_7335) - w_7337)), add(element(g_7336, 0.0), Value(0.005))}), listed({Value((num(x_7335) - w_7337)), Value((num(element(g_7336, 1.0)) - 0.02))}), listed({add(x_7335, Value(w_7337)), Value((num(element(g_7336, 1.0)) - 0.02))}), listed({add(x_7335, Value(w_7337)), add(element(g_7336, 0.0), Value(0.005))})});
(void)({ const Value t763 = get(out9_7177, NM(189), SITE(582)); ({ const Value t764[] = {v_7338}; invoke(t763, NM(5), SITE(583), t764, uint32_t(1)); }); });
for (Walk t765(listed({Value(0.0), Value(1.0)})); t765.next();) { Value o_7339 = t765.now();
if (({ double t766 = i_7334; (t766 == (truthy(o_7339) ? N8_7333 : 1.0)); })) {
(void)({ const Value t767 = element(get(out9_7177, NM(190), SITE(584)), o_7339); ({ const Value t768[] = {({ const Value t769 = v_7338; ({ const Value t770[] = {Value(function(w90, "", 1, {o_7339, Value(w_7337)}, 2))}; invoke(t769, NM(41), SITE(585), t770, uint32_t(1)); }); })}; invoke(t767, NM(5), SITE(586), t768, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_7176, TX(80))) {
{
{ double i_7341 = 0.0;
for (; (i_7341 < 4.0); (i_7341 = (i_7341 + 1.0))) {
{
Value x_7342 = ({ const Value t772[] = {x02_7183, x12_7184, Value(({ double t773 = (0.18 + (0.2 * i_7341)); (t773 + (0.1 * num(f80(Value(i_7341), 1.0, s2_7175)))); }))}; call(G.mix_26, undefined, t772, uint32_t(3)); }); Value y_7343 = ({ const Value t774[] = {y02_7185->v, y12_7186, Value((0.35 + (0.4 * num(f80(Value(i_7341), 2.0, s2_7175)))))}; call(G.mix_26, undefined, t774, uint32_t(3)); }); double z_7344 = (H6_7188 * (0.16 + (0.16 * num(f80(Value(i_7341), 3.0, s2_7175))))); double t_7345 = (((num(f80(Value(i_7341), 4.0, s2_7175)) - 0.5) * W8_7187) * 0.22);
if (truthy(f78(x_7342, y_7343, y02_7185, leafy_7181))) {
(void)({ const Value t775 = get(out9_7177, NM(189), SITE(587)); ({ const Value t776[] = {f81(x_7342, y_7343, listed({listed({x_7342, add(y_7343, Value(z_7344))}), listed({add(add(x_7342, Value((t_7345 * 0.6))), Value((W8_7187 * 0.018))), add(y_7343, Value((z_7344 * 0.2)))}), listed({add(x_7342, Value(t_7345)), Value((num(y_7343) - z_7344))}), listed({Value((num(add(x_7342, Value((t_7345 * 0.4)))) - (W8_7187 * 0.012))), add(y_7343, Value((z_7344 * 0.1)))})}), y02_7185, leafy_7181)}; invoke(t775, NM(5), SITE(588), t776, uint32_t(1)); }); });
}
}
} }
for (Walk t777(listed({Value(0.0), Value(1.0)})); t777.next();) { Value o_7346 = t777.now();
{
double D9_7347 = (truthy(o_7346) ? 1.0 : (-1.0)); Value x_7348 = ({ const Value t778[] = {x02_7183, x12_7184, Value((0.5 + (D9_7347 * 0.2)))}; call(G.mix_26, undefined, t778, uint32_t(3)); }); Value y_7349 = add(y02_7185->v, Value((H6_7188 * 0.68)));
(void)({ const Value t779 = element(get(out9_7177, NM(190), SITE(589)), o_7346); ({ const Value t780[] = {f81(x_7348, y_7349, listed({listed({Value((num(x_7348) - ((D9_7347 * W8_7187) * 0.16))), add(y_7349, Value((H6_7188 * 0.2)))}), listed({add(x_7348, Value(((D9_7347 * W8_7187) * 0.08))), add(y_7349, Value((H6_7188 * 0.13)))}), listed({add(x_7348, Value(((D9_7347 * W8_7187) * 0.2))), Value((num(y_7349) - (H6_7188 * 0.1)))}), listed({add(x_7348, Value(((D9_7347 * W8_7187) * 0.02))), Value((num(y_7349) - (H6_7188 * 0.02)))})}), y02_7185, leafy_7181)}; invoke(t779, NM(5), SITE(590), t780, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_7174, NM(195), SITE(591)))) {
{
const Value t782 = listOf(({ const Value t781[] = {listed({get(sh3_7174, NM(195), SITE(592))})}; call(G.box_270, undefined, t781, uint32_t(1)); })); Value a2_7350 = element(t782, 0.0); Value b_7351 = element(t782, 1.0); Value d_7352 = element(t782, 2.0); Value e_7353 = element(t782, 3.0); Value foot7_7354 = ({ const Value t783 = Value(function(w91, "", 1, {}, 2)); ({ const Value t784[] = {({ const Value t785[] = {listed({get(sh3_7174, NM(195), SITE(593))}), add(d_7352, Value(((num(e_7353) - num(d_7352)) * 0.15))), Value(1.0)}; call(G.span2_271, undefined, t785, uint32_t(3)); })}; call(t783, undefined, t784, uint32_t(1)); }); });
{ double i_7356 = 0.0;
for (; (i_7356 < 6.0); (i_7356 = (i_7356 + 1.0))) {
{
Value y_7357 = ({ const Value t787[] = {d_7352, e_7353, Value((({ double t788 = i_7356; (t788 + (0.5 * num(f80(Value(i_7356), 40.0, s2_7175)))); }) / 6.0))}; call(G.mix_26, undefined, t787, uint32_t(3)); }); Value g_7358 = ({ const Value t789[] = {listed({get(sh3_7174, NM(195), SITE(594))}), y_7357, Value(1.0)}; call(G.span2_271, undefined, t789, uint32_t(3)); }); Value g2_7359 = ({ const Value t790[] = {listed({get(sh3_7174, NM(195), SITE(595))}), Value(({ double t791 = (num(e_7353) - 0.001); Jmin(t791, num(add(y_7357, Value(((num(e_7353) - num(d_7352)) * 0.14))))); })), Value(1.0)}; call(G.span2_271, undefined, t790, uint32_t(3)); });
if ((!truthy(g_7358) || !truthy(g2_7359))) {
continue;
}
if ((({ double t793 = ({ Value t792 = element(g_7358, 1.0); (num(t792) - num(element(g_7358, 0.0))); }); (t793 > (1.5 * num(foot7_7354))); }) || ({ double t795 = ({ Value t794 = element(g2_7359, 1.0); (num(t794) - num(element(g2_7359, 0.0))); }); (t795 > (1.5 * num(foot7_7354))); }))) {
continue;
}
double u_7360 = (0.2 + (0.6 * num(f80(Value(i_7356), 41.0, s2_7175)))); double w_7361 = (({ Value t796 = element(g_7358, 1.0); (num(t796) - num(element(g_7358, 0.0))); }) * 0.1);
(void)({ const Value t797 = get(out9_7177, NM(193), SITE(596)); ({ const Value t798[] = {listed({listed({Value((num(({ const Value t799[] = {element(g_7358, 0.0), element(g_7358, 1.0), Value(u_7360)}; call(G.mix_26, undefined, t799, uint32_t(3)); })) - w_7361)), y_7357}), listed({({ const Value t800[] = {element(g2_7359, 0.0), element(g2_7359, 1.0), Value(u_7360)}; call(G.mix_26, undefined, t800, uint32_t(3)); }), add(y_7357, Value(((num(e_7353) - num(d_7352)) * 0.14)))}), listed({add(({ const Value t801[] = {element(g_7358, 0.0), element(g_7358, 1.0), Value(u_7360)}; call(G.mix_26, undefined, t801, uint32_t(3)); }), Value(w_7361)), y_7357})})}; invoke(t797, NM(5), SITE(597), t798, uint32_t(1)); }); });
}
} }
(void)({ a2_7350; undefined; });
(void)({ b_7351; undefined; });
}
}
return out9_7177;
}
// dim 8388
Value w105(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_7366 = c.fn->held_()[1]; const Value L3_7368 = c.fn->held_()[2]; const Value c2_7365 = c.fn->held_()[3];  Value l_7426 = c[0]; Value t973 = c[1]; if (t973.undef()) t973 = Value(0.2); Value a2_7427 = t973; 
(void)({ const Value t974 = P14_7383->v; ({ const Value t975[] = {l_7426}; invoke(t974, NM(210), SITE(684), t975, uint32_t(1)); }); });
(void)({ const Value t977 = ({ const Value t976[] = {G.BLACK2_277, Value((num(a2_7427) * (0.45 + (0.55 * num(get(L3_7368, NM(231), SITE(685)))))))}; call(css11_7366, undefined, t976, uint32_t(2)); }); set(c2_7365, NM(49), t977, SITE(686)); t977; });
(void)({ const Value t978 = c2_7365; invoke(t978, NM(143), SITE(687), nullptr, uint32_t(0)); });
return undefined;
}
// put6 8543
Value f121(Value l_7568, Value q2_7569, double al_7570, Value c2_7365, Value X_7376, Value a2_7549, double T5_7556, Value Y_7377, Value b_7550, Value css11_7366, Value x_7372, Box* ox_7382, double m3_7370, Value dir_7371, double y_7373) { 
if ((!truthy(({ Value t1238; t1238 = ({ const Value t1239 = l_7568; if (t1239.none()) goto L1237; lengthOf(t1239, SITE(808)); }); L1237: t1238; })) || (al_7570 < 0.03))) {
return undefined;
}
(void)({ const Value t1240 = c2_7365; invoke(t1240, NM(141), SITE(809), nullptr, uint32_t(0)); });
for (Walk t1241(l_7568); t1241.next();) { Value p_7571 = t1241.now();
{ double e_7572 = 0.0;
for (; ({ double t1243 = e_7572; less(Value(t1243), lengthOf(p_7571, SITE(810)), 0); }); (e_7572 = (e_7572 + 1.0))) {
(void)({ const Value t1244 = c2_7365; const Value t1245 = element(t1244, (truthy(e_7572) ? TX(89) : TX(90))); ({ const Value t1246[] = {({ Value t1247 = f93(a2_7549, x_7372, ox_7382, m3_7370, dir_7371); add(t1247, Value((num(element(element(p_7571, e_7572), 0.0)) * T5_7556))); }), Value(({ double t1248 = f94(b_7550, y_7373, m3_7370); (t1248 - (num(element(element(p_7571, e_7572), 1.0)) * T5_7556)); }))}; call(t1245, t1244, t1246, uint32_t(2)); }); });
} }
}
(void)({ const Value t1250 = ({ const Value t1249[] = {q2_7569, Value(al_7570)}; call(css11_7366, undefined, t1249, uint32_t(2)); }); set(c2_7365, NM(49), t1250, SITE(811)); t1250; });
(void)({ const Value t1251 = c2_7365; invoke(t1251, NM(143), SITE(812), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 11899
double f210(double u_8407, double H6_8395, Value i_8382) { Globals& G = *now_; 
return ((u_8407 < 1.0) ? (((H6_8395 * Jpow(Jmax(0.0, u_8407), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3105[] = {get(i_8382, NM(86), SITE(2014)), Value(21.0), Value((u_8407 * 5.0))}; call(G.noise_30, undefined, t3105, uint32_t(3)); }))) * Jmin(1.0, (u_8407 * 4.0)))) : (((H6_8395 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8407 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3106[] = {get(i_8382, NM(86), SITE(2015)), Value(21.0), Value((u_8407 * 5.0))}; call(G.noise_30, undefined, t3106, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8407 - 1.0) / 1.5))))));
}
// put6 17116
Value f286(Value kind4_9093, Value x2_9094, Value o_9095, Value c2_8919, Value items_8961) { if (missing(o_9095)) o_9095 = Value(object()); 
Value it_9096 = ({ Obj* t4582 = object(4); t4582->put(NM(9), kind4_9093); t4582->put(NM(64), add(get(c2_8919, NM(78), SITE(2870)), x2_9094)); t4582->put(NM(0), x2_9094); copyInto(t4582, o_9095); Value{t4582}; });
(void)({ const Value t4583 = items_8961; ({ const Value t4584[] = {it_9096}; invoke(t4583, NM(5), SITE(2871), t4584, uint32_t(1)); }); });
return it_9096;
}
Value w286(const Call& c) { (void)c; const Value c2_8919 = c.fn->held_()[0]; const Value items_8961 = c.fn->held_()[1]; return Value(f286(c[0], c[1], c[2], c2_8919, items_8961)); }
// function 16915
Value w346(const Call& c) { (void)c;   Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9289 = c[0]; 
return f325(q2_9289, TX(181), REG_8854);
}
// alone 22528
Value f496(Value f4_10318, Box* few_10265, Value got_10266, Value c2_10239, bool big3_10252, double w_10246, Value line8_10249) { 
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
bool k2_10319 = truthy(few_10265->v);
(void)(few_10265->v = Value(false));
(void)call(f4_10318, undefined, nullptr, uint32_t(0));
(void)(few_10265->v = Value(k2_10319));
return undefined;
}
// function 24003
Value w640(const Call& c) { (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10742 = c.fn->held_()[1];  Value g2_10743 = c[0]; 
Value k2_10744 = c2_10474->v;
(void)(c2_10474->v = g2_10743);
(void)call(f3_10742, undefined, nullptr, uint32_t(0));
(void)(c2_10474->v = k2_10744);
return undefined;
}
// empty 27151
Value f739(double light4_11646, Value heap5_11607, Value c2_11565, Value G15_11578, Value css11_11566, Value I2_11581, Value T4_11559, Value n3_11571) { if (missing(light4_11646)) light4_11646 = 1.0; 
return ({ const Value t12153 = heap5_11607; ({ const Value t12154[] = {Value(function(w740, "", 2, {c2_11565, G15_11578, Value(light4_11646), css11_11566, I2_11581, T4_11559, n3_11571}, 2))}; invoke(t12153, NM(12), SITE(7766), t12154, uint32_t(1)); }); });
}
// shopBack 27364
Value f753(Value K_11736, Value i_11737) { Globals& G = *now_; 
const Value t12226 = K_11736; needObject(t12226); Value c2_11738 = get(t12226, NM(110), SITE(7810)); Value world_11739 = get(t12226, NM(101), SITE(7811)); Value css11_11740 = get(t12226, NM(198), SITE(7812)); Value mixc14_11741 = get(t12226, NM(199), SITE(7813)); Value L3_11742 = get(t12226, NM(154), SITE(7814)); Value PX_11743 = get(t12226, NM(268), SITE(7815)); Value PY_11744 = get(t12226, NM(269), SITE(7816)); Value X02_11745 = get(t12226, NM(99), SITE(7817)); Value X12_11746 = get(t12226, NM(100), SITE(7818)); Value line8_11747 = get(t12226, NM(204), SITE(7819)); Value white2_11748 = get(t12226, NM(307), SITE(7820)); double a2_11749 = Jmax((({ Value t12227 = get(i_11737, NM(64), SITE(7821)); (num(t12227) - num(get(G.STOP_554, NM(80), SITE(7822)))); }) - 30.0), num(X02_11745)); double b_11750 = Jmin(num(add(({ Value t12228 = get(i_11737, NM(64), SITE(7823)); add(t12228, get(G.STOP_554, NM(80), SITE(7824))); }), Value(30.0))), num(X12_11746));
if ((b_11750 <= a2_11749)) {
return undefined;
}
Value XS_11751 = ({ const Value t12229 = K_11736; ({ const Value t12230[] = {Value(a2_11749), Value(b_11750), Value(3.0)}; invoke(t12229, NM(345), SITE(7825), t12230, uint32_t(3)); }); }); double n3_11752 = (num(lengthOf(XS_11751, SITE(7826))) - 1.0);
Value near13_11753 = Value(function(w754, "near13", 1, {i_11737}, 2)); Value far6_11754 = Value(function(w755, "far6", 1, {i_11737}, 2));
(void)f709(K_11736, i_11737, XS_11751);
Value tar5_11756 = ({ const Value t12231[] = {({ const Value t12232 = L3_11742; ({ const Value t12233[] = {({ const Value t12237 = ({ Value t12235; t12235 = ({ const Value t12236 = get(get(get(K_11736, NM(101), SITE(7827)), NM(63), SITE(7828)), NM(501), SITE(7829)); if (t12236.none()) goto L12234; get(t12236, NM(342), SITE(7830)); }); L12234: t12235; }); truthy(t12237) ? t12237 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12232, NM(237), SITE(7831), t12233, uint32_t(1)); }); }), get(get(K_11736, NM(154), SITE(7832)), NM(204), SITE(7833)), Value(0.08)}; call(mixc14_11741, undefined, t12231, uint32_t(3)); });
(void)({ const Value t12238 = c2_11738; invoke(t12238, NM(141), SITE(7834), nullptr, uint32_t(0)); });
(void)f756(near13_11753, undefined, n3_11752, XS_11751, c2_11738, PX_11743, PY_11744, world_11739);
(void)f756(far6_11754, Value(true), n3_11752, XS_11751, c2_11738, PX_11743, PY_11744, world_11739);
(void)({ const Value t12239 = c2_11738; invoke(t12239, NM(146), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const Value t12244 = ({ const Value t12240[] = {(less(white2_11748, Value(0.3), 1) ? ({ const Value t12241[] = {tar5_11756, ({ const Value t12242 = L3_11742; ({ const Value t12243[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12242, NM(237), SITE(7836), t12243, uint32_t(1)); }); }), Value((0.25 * num(white2_11748)))}; call(mixc14_11741, undefined, t12241, uint32_t(3)); }) : tar5_11756)}; call(css11_11740, undefined, t12240, uint32_t(1)); }); set(c2_11738, NM(49), t12244, SITE(7837)); t12244; });
(void)({ const Value t12245 = c2_11738; invoke(t12245, NM(143), SITE(7838), nullptr, uint32_t(0)); });
if (less(get(get(K_11736, NM(102), SITE(7839)), NM(468), SITE(7840)), Value(0.05), 1)) {
{
(void)({ const Value t12248 = ({ const Value t12246[] = {({ const Value t12247[] = {get(L3_11742, NM(246), SITE(7841)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11741, undefined, t12247, uint32_t(3)); }), Value((0.24 * num(get(get(K_11736, NM(102), SITE(7842)), NM(468), SITE(7843)))))}; call(css11_11740, undefined, t12246, uint32_t(2)); }); set(c2_11738, NM(49), t12248, SITE(7844)); t12248; });
(void)({ const Value t12249 = c2_11738; invoke(t12249, NM(143), SITE(7845), nullptr, uint32_t(0)); });
}
}
Value mark_11757 = ({ const Value t12250[] = {get(L3_11742, NM(204), SITE(7846)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11741, undefined, t12250, uint32_t(3)); });
(void)f757(Value(function(w758, "", 1, {near13_11753, i_11737}, 2)), 0.75, 1.4, c2_11738, n3_11752, XS_11751, PX_11743, PY_11744, world_11739, css11_11740, mark_11757);
(void)f757(Value(function(w759, "", 1, {far6_11754, i_11737}, 2)), 0.45, 1.0, c2_11738, n3_11752, XS_11751, PX_11743, PY_11744, world_11739, css11_11740, mark_11757);
Value slab2_11759 = Value(function(w760, "slab2", 5, {X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740}, 2));
(void)({ double t12254 = (num(get(i_11737, NM(64), SITE(7847))) - 17.0); Value t12255 = add(get(i_11737, NM(64), SITE(7848)), Value(17.0)); f760(Value(t12254), t12255, Value(11.45), Value(23.9), ({ const Value t12251[] = {({ const Value t12252 = L3_11742; ({ const Value t12253[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12252, NM(237), SITE(7849), t12253, uint32_t(1)); }); }), get(L3_11742, NM(63), SITE(7850)), Value(0.1)}; call(mixc14_11741, undefined, t12251, uint32_t(3)); }), undefined, X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740); });
if (less(get(L3_11742, NM(189), SITE(7851)), Value(0.01), 1)) {
{
(void)({ double t12256 = (num(get(i_11737, NM(64), SITE(7852))) - 19.0); Value t12257 = add(get(i_11737, NM(64), SITE(7853)), Value(19.0)); Value t12258 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12256), t12257, Value(13.9), Value(23.4), t12258, Value((0.2 * num(get(L3_11742, NM(189), SITE(7854))))), X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740); });
(void)({ double t12259 = (num(get(i_11737, NM(64), SITE(7855))) - 19.0); Value t12260 = add(get(i_11737, NM(64), SITE(7856)), Value(19.0)); Value t12261 = listed({Value(255.0), Value(226.0), Value(178.0)}); f760(Value(t12259), t12260, Value(11.45), Value(13.9), t12261, Value((0.1 * num(get(L3_11742, NM(189), SITE(7857))))), X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740); });
}
}
(void)({ Value t12262 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f761(K_11736, i_11737, slab2_11759, mark_11757, t12262, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11782 = 0.0;
for (; ({ double t12264 = q2_11782; less(Value(t12264), get(G.STOP_554, NM(856), SITE(7858)), 0); }); (q2_11782 = (q2_11782 + 1.0))) {
{
Value X_11783 = ({ const Value t12265[] = {i_11737, Value(q2_11782)}; call(G.dockAt_556, undefined, t12265, uint32_t(2)); });
for (Walk t12266(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12266.next();) { const Value t12267 = listOf(t12266.now()); Value za_11784 = element(t12267, 0.0); Value zb_11785 = element(t12267, 1.0);
(void)({ double t12268 = (num(X_11783) - 2.7); f760(Value(t12268), add(X_11783, Value(2.7)), za_11784, zb_11785, mark_11757, Value(0.55), X02_11745, X12_11746, c2_11738, PX_11743, PY_11744, world_11739, css11_11740); });
}
}
} }
return undefined;
}
Value w753(const Call& c) { (void)c;  return Value(f753(c[0], c[1])); }
// see 27446
Value w769(const Call& c) { (void)c;   const Value PX_11819 = c.fn->held_()[0]; const Value i_11813 = c.fn->held_()[1]; const Value z_11826 = c.fn->held_()[2]; const Value K_11812 = c.fn->held_()[3];  Value a2_11831 = c[0]; Value b_11832 = c[1]; 
return Value((({ Value t12357 = ({ const Value t12356[] = {add(get(i_11813, NM(64), SITE(7909)), b_11832), z_11826}; call(PX_11819, undefined, t12356, uint32_t(2)); }); less(t12357, Value((num(get(get(K_11812, NM(212), SITE(7910)), NM(0), SITE(7911))) - 5.0)), 1); }) && ({ Value t12359 = ({ const Value t12358[] = {add(get(i_11813, NM(64), SITE(7912)), a2_11831), z_11826}; call(PX_11819, undefined, t12358, uint32_t(2)); }); less(t12359, add(get(K_11812, NM(272), SITE(7913)), Value(5.0)), 0); })));
}
// function 27538
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11897 = c.fn->held_()[0]; const Value K_11882 = c.fn->held_()[1]; const Value i_11883 = c.fn->held_()[2]; const Value B12_11910 = c.fn->held_()[3]; const Value T4_11900 = c.fn->held_()[4]; const double x_11911 = num(c.fn->held_()[5]);   
return ({ const Value t12516 = ({ const Value t12515 = get(look7_11897, NM(457), SITE(8016)); truthy(t12515) ? t12515 : G.price_5714; }); ({ const Value t12517[] = {K_11882, i_11883, B12_11910, T4_11900, Value(x_11911)}; call(t12516, undefined, t12517, uint32_t(5)); }); });
}
// function 28954
static Sleeper g900(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12346 = c[0]; 
Value L3_12347 = listed({listed({TX(744), TX(744)}), listed({TX(613), TX(613)}), listed({TX(959), TX(959)})}); Value l_12348 = ({ const Value t14088[] = {S37_12346, Value(function(w901, "", 1, {}, 2)), Value(3.0)}; call(G.group_969, undefined, t14088, uint32_t(3)); });
(void)({ const Value t14089 = l_12348; ({ const Value t14090[] = {Value(function(w902, "", 2, {L3_12347}, 2))}; invoke(t14089, NM(12), SITE(8947), t14090, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14091 = S37_12346; ({ Arr* t14092 = array(1); spread(t14092, ({ const Value t14093 = l_12348; ({ const Value t14094[] = {Value(function(w903, "", 2, {S37_12346}, 2))}; invoke(t14093, NM(41), SITE(8948), t14094, uint32_t(1)); }); })); const Value t14092r = invoke(t14091, NM(240), SITE(8949), t14092->a, uint32_t(t14092->n)); keep(t14092); t14092r; }); })});
(void)({ const Value t14095 = l_12348; ({ const Value t14096[] = {Value(function(w904, "", 2, {L3_12347}, 2))}; invoke(t14095, NM(12), SITE(8950), t14096, uint32_t(1)); }); });
Value o_12349 = ({ const Value t14097 = S37_12346; ({ const Value t14098[] = {TX(960), element(l_12348, 1.0), Value((-12.0))}; invoke(t14097, NM(919), SITE(8951), t14098, uint32_t(3)); }); }); Value c2_12350 = Value(array());
{ Box* i_12358 = box(Value(0.0));
for (bool t14099 = false;; t14099 = true) { if (t14099) { i_12358 = box(i_12358->v); (i_12358->v = Value((num(i_12358->v) + 1.0)));
 } if (!less(i_12358->v, Value(4.0), 0)) break;
(void)({ const Value t14100 = c2_12350; ({ const Value t14101[] = {({ const Value t14102 = S37_12346; ({ const Value t14103[] = {({ const Value t14104 = Value(function(w905, "", 0, {S37_12346, Value(reinterpret_cast<uint64_t>(i_12358), 0)}, 0)); call(t14104, undefined, nullptr, uint32_t(0)); })}; invoke(t14102, NM(291), SITE(8952), t14103, uint32_t(1)); }); })}; invoke(t14100, NM(5), SITE(8953), t14101, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14105 = S37_12346; ({ const Value t14106[] = {({ const Value t14107 = S37_12346; ({ const Value t14108[] = {Value(40.0), Value(55.0)}; invoke(t14107, NM(97), SITE(8954), t14108, uint32_t(2)); }); })}; invoke(t14105, NM(837), SITE(8955), t14106, uint32_t(1)); }); })});
(void)call(o_12349, undefined, nullptr, uint32_t(0));
(void)({ const Value t14109 = S37_12346; ({ const Value t14110[] = {TX(782), Value((-14.0)), element(l_12348, 0.0)}; invoke(t14109, NM(884), SITE(8956), t14110, uint32_t(3)); }); });
(void)({ const Value t14111 = l_12348; ({ const Value t14112[] = {Value(function(w906, "", 1, {}, 2))}; invoke(t14111, NM(12), SITE(8957), t14112, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14113 = S37_12346; ({ Arr* t14114 = array(1); spread(t14114, ({ const Value t14115 = l_12348; ({ const Value t14116[] = {Value(function(w907, "", 1, {}, 2))}; invoke(t14115, NM(41), SITE(8958), t14116, uint32_t(1)); }); })); const Value t14114r = invoke(t14113, NM(240), SITE(8959), t14114->a, uint32_t(t14114->n)); keep(t14114); t14114r; }); })});
(void)(co_await Each{({ const Value t14117 = S37_12346; ({ const Value t14118[] = {Value(function(w908, "", 0, {c2_12350}, 2)), Value(40.0)}; invoke(t14117, NM(917), SITE(8960), t14118, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14119 = S37_12346; ({ Arr* t14120 = array(1); spread(t14120, ({ const Value t14121 = l_12348; ({ const Value t14122[] = {Value(function(w910, "", 1, {}, 2))}; invoke(t14121, NM(41), SITE(8961), t14122, uint32_t(1)); }); })); const Value t14120r = invoke(t14119, NM(240), SITE(8962), t14120->a, uint32_t(t14120->n)); keep(t14120); t14120r; }); })});
co_return undefined;
}
Value w900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29083
Value w928(const Call& c) { (void)c;   const Value S37_12394 = c.fn->held_()[0];  Value b_12400 = c[0]; 
return ({ const Value t14395 = b_12400; ({ const Value t14396[] = {({ const Value t14397 = S37_12394; ({ const Value t14398[] = {TX(782), TX(965), TX(611)}; invoke(t14397, NM(901), SITE(9142), t14398, uint32_t(3)); }); }), Value(7.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t14395, NM(904), SITE(9143), t14396, uint32_t(3)); }); });
}
// h4 29219
Value f943(Value S37_12429) { 
return ({ const Value t14656 = S37_12429; ({ const Value t14657[] = {listed({TX(857)}), listed({TX(1000), TX(614)}), listed({TX(1001)}), listed({TX(1002)}), listed({TX(857), TX(1003)})}; invoke(t14656, NM(901), SITE(9335), t14657, uint32_t(5)); }); });
}
// function 29426
Value w982(const Call& c) { (void)c;   const Value S37_12505 = c.fn->held_()[0];  Value c2_12513 = c[0]; 
return Value(({ const double t15108 = (truthy(({ const Value t15106 = S37_12505; ({ const Value t15107[] = {Value(0.7)}; invoke(t15106, NM(584), SITE(9653), t15107, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_12513, NM(740), Value(t15108), SITE(9654)); t15108; }));
}
// function 30408
Value w1126(const Call& c) { (void)c;     Value a2_12826 = c[0]; 
return ({ const Value t17298 = a2_12826; ({ const Value t17299[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17298, NM(906), SITE(11121), t17299, uint32_t(2)); }); });
}
// trip 31074
static Sleeper g1196(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12975 = c[0]; Value kind3_12976 = c[1]; 
Value me_12977 = get(S37_12975, NM(827), SITE(12091)); Value z_12978 = ({ Value t18675 = get(me_12977, NM(88), SITE(12092)); add(t18675, Value((truthy(({ const Value t18673 = G.RIGHT_974; ({ const Value t18674[] = {get(get(S37_12975, NM(921), SITE(12093)), NM(63), SITE(12094))}; invoke(t18673, NM(249), SITE(12095), t18674, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12979 = add(get(me_12977, NM(0), SITE(12096)), Value(0.25));
(void)({ const Value t18676 = S37_12975; ({ const Value t18677[] = {TX(1118), Value((-13.0)), me_12977}; invoke(t18676, NM(884), SITE(12097), t18677, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18678 = S37_12975; ({ const Value t18679[] = {Value(0.75)}; invoke(t18678, NM(837), SITE(12098), t18679, uint32_t(1)); }); })});
Value a2_12980 = ({ const Value t18683 = ({ const Value t18680 = S37_12975; ({ const Value t18681[] = {({ Obj* t18682 = object(2); copyInto(t18682, G.DRIVER_941); t18682->put(NM(9), TX(624)); Value{t18682}; }), x_12979, z_12978}; invoke(t18680, NM(427), SITE(12099), t18681, uint32_t(3)); }); }); set(S37_12975, NM(75), t18683, SITE(12100)); t18683; });
(void)({ const double t18684 = 1.0; set(a2_12980, NM(96), Value(t18684), SITE(12101)); t18684; });
(void)({ const Value t18685 = S37_12975; ({ const Value t18686[] = {TX(1057), Value((-13.0)), me_12977, Value(0.7)}; invoke(t18685, NM(884), SITE(12102), t18686, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18687 = S37_12975; ({ const Value t18688[] = {Value(1.0)}; invoke(t18687, NM(837), SITE(12103), t18688, uint32_t(1)); }); })});
if (equal(kind3_12976, TX(1154))) {
{
(void)(co_await Each{({ const Value t18689 = a2_12980; ({ const Value t18690[] = {get(G.WC_945, NM(841), SITE(12104)), get(G.Z_987, NM(317), SITE(12105))}; invoke(t18689, NM(900), SITE(12106), t18690, uint32_t(2)); }); })});
(void)({ const Value t18691 = S37_12975; ({ const Value t18692[] = {TX(1118), Value((-22.0)), a2_12980}; invoke(t18691, NM(884), SITE(12107), t18692, uint32_t(3)); }); });
(void)({ const bool t18693 = true; set(a2_12980, NM(933), Value(t18693), SITE(12108)); t18693; });
(void)({ const Value t18694 = S37_12975; ({ const Value t18695[] = {TX(1155), Value((-24.0)), made(SHAPE(191), {get(G.WC_945, NM(841), SITE(12109)), Value(25.0)}), Value(9.0)}; invoke(t18694, NM(884), SITE(12110), t18695, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18696 = S37_12975; ({ const Value t18697[] = {({ const Value t18698 = S37_12975; ({ const Value t18699[] = {Value(15.0), Value(26.0)}; invoke(t18698, NM(97), SITE(12111), t18699, uint32_t(2)); }); })}; invoke(t18696, NM(837), SITE(12112), t18697, uint32_t(1)); }); })});
(void)({ const Value t18700 = S37_12975; ({ const Value t18701[] = {TX(1156), Value((-20.0)), a2_12980}; invoke(t18700, NM(884), SITE(12113), t18701, uint32_t(3)); }); });
(void)({ const bool t18702 = false; set(a2_12980, NM(933), Value(t18702), SITE(12114)); t18702; });
(void)(co_await Each{({ const Value t18703 = a2_12980; ({ const Value t18704[] = {TX(677), Value(1.8), made(SHAPE(177), {Value((-1.0))})}; invoke(t18703, NM(904), SITE(12115), t18704, uint32_t(3)); }); })});
}
} else {
{
Value T4_12981 = ({ const Value t18705 = get(S37_12975, NM(854), SITE(12116)); ({ const Value t18706[] = {S37_12975, x_12979}; invoke(t18705, NM(940), SITE(12117), t18706, uint32_t(2)); }); }); Value left_12982 = (truthy(T4_12981) ? Value(({ Value t18707 = get(a2_12980, NM(0), SITE(12118)); less(t18707, get(T4_12981, NM(0), SITE(12119)), 0); })) : Value(1.0)); Value X_12983 = (truthy(T4_12981) ? ({ Value t18708 = get(T4_12981, NM(0), SITE(12120)); add(t18708, Value((truthy(left_12982) ? (-G.SEAT_943) : G.SEAT_943))); }) : get(a2_12980, NM(0), SITE(12121))); Value back4_12984 = Value(function(w1197, "back4", 0, {S37_12975}, 2));
(void)(co_await Each{({ const Value t18709 = a2_12980; ({ const Value t18710[] = {X_12983, Value((G.TZ_944 - 0.04)), made(SHAPE(240), {back4_12984})}; invoke(t18709, NM(900), SITE(12122), t18710, uint32_t(3)); }); })});
if (!truthy(get(S37_12975, NM(513), SITE(12123)))) {
{
(void)({ const double t18711 = (truthy(left_12982) ? 1.0 : (-1.0)); set(a2_12980, NM(96), Value(t18711), SITE(12124)); t18711; });

(void)({ const Value t18713 = ({ const Value t18712 = (truthy(T4_12981) ? TX(857) : TX(620)); set(a2_12980, NM(95), t18712, SITE(12125)); t18712; }); set(a2_12980, NM(438), t18713, SITE(12126)); t18713; });
(void)({ const bool t18714 = true; set(S37_12975, NM(941), Value(t18714), SITE(12127)); t18714; });
Value cup4_12986 = ({ const Value t18715 = S37_12975; ({ const Value t18716[] = {TX(614), (truthy(T4_12981) ? ({ Value t18717 = get(T4_12981, NM(0), SITE(12128)); add(t18717, Value((truthy(left_12982) ? (-0.2) : 0.2))); }) : add(get(a2_12980, NM(0), SITE(12129)), Value(0.4))), Value((G.TZ_944 - 0.06)), made(SHAPE(241), {Value((truthy(T4_12981) ? 0.77 : 0.0))})}; invoke(t18715, NM(909), SITE(12130), t18716, uint32_t(4)); }); });
if (truthy(T4_12981)) {
{
(void)(co_await Each{f1198(TX(857), Value(3.0), undefined, S37_12975, a2_12980)});
while (!truthy(get(S37_12975, NM(513), SITE(12131)))) {
{
Value t_12991 = get(S37_12975, NM(104), SITE(12132)); Value L3_12992 = listed({TX(857), TX(857), TX(1000), TX(1000), TX(1157), TX(1001), TX(857), (less(t_12991, Value(110.0), 1) ? TX(1002) : TX(857)), (less(t_12991, Value(200.0), 1) ? TX(1002) : TX(1000))}); Value p_12993 = ({ const Value t18718 = S37_12975; ({ const Value t18719[] = {L3_12992}; invoke(t18718, NM(901), SITE(12133), t18719, uint32_t(1)); }); });
(void)({ const bool t18720 = equal(p_12993, TX(1000)); set(cup4_12986, NM(933), Value(t18720), SITE(12134)); t18720; });
(void)(co_await Each{({ Value t18725 = (equal(p_12993, TX(1002)) ? ({ const Value t18721 = S37_12975; ({ const Value t18722[] = {Value(18.0), Value(40.0)}; invoke(t18721, NM(97), SITE(12135), t18722, uint32_t(2)); }); }) : ({ const Value t18723 = S37_12975; ({ const Value t18724[] = {Value(5.0), Value(12.0)}; invoke(t18723, NM(97), SITE(12136), t18724, uint32_t(2)); }); })); f1198(p_12993, t18725, made(SHAPE(101), {(equal(p_12993, TX(1000)) ? TX(614) : (equal(p_12993, TX(1157)) ? TX(667) : (equal(p_12993, TX(1001)) ? TX(49) : ({ 0.0; undefined; })))), (equal(p_12993, TX(1157)) ? TX(1158) : ({ 0.0; undefined; }))}), S37_12975, a2_12980); })});
(void)({ const bool t18726 = false; set(cup4_12986, NM(933), Value(t18726), SITE(12137)); t18726; });
}
}
}
} else {
while (!truthy(get(S37_12975, NM(513), SITE(12138)))) {
(void)(co_await Each{f1198(TX(620), Value(8.0), undefined, S37_12975, a2_12980)});
}
}
(void)({ const bool t18727 = true; set(cup4_12986, NM(910), Value(t18727), SITE(12139)); t18727; });
(void)({ const double t18728 = 0.0; set(a2_12980, NM(438), Value(t18728), SITE(12140)); t18728; });
(void)({ const Value t18729 = TX(51); set(a2_12980, NM(95), t18729, SITE(12141)); t18729; });
(void)({ const bool t18730 = false; set(S37_12975, NM(941), Value(t18730), SITE(12142)); t18730; });
(void)(co_await Each{({ const Value t18731 = a2_12980; ({ const Value t18732[] = {TX(721), Value(1.9)}; invoke(t18731, NM(904), SITE(12143), t18732, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18733 = true; set(S37_12975, NM(942), Value(t18733), SITE(12144)); t18733; });
(void)(co_await Each{({ const Value t18734 = a2_12980; ({ const Value t18735[] = {x_12979, z_12978}; invoke(t18734, NM(900), SITE(12145), t18735, uint32_t(2)); }); })});
(void)({ const double t18736 = 1.0; set(a2_12980, NM(96), Value(t18736), SITE(12146)); t18736; });
(void)({ const Value t18737 = S37_12975; ({ const Value t18738[] = {TX(1118), Value((-13.0)), me_12977}; invoke(t18737, NM(884), SITE(12147), t18738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18739 = S37_12975; ({ const Value t18740[] = {Value(0.8)}; invoke(t18739, NM(837), SITE(12148), t18740, uint32_t(1)); }); })});
(void)({ const bool t18741 = true; set(a2_12980, NM(910), Value(t18741), SITE(12149)); t18741; });
(void)({ const Value t18742 = S37_12975; ({ const Value t18743[] = {TX(1057), Value((-12.0)), me_12977, Value(0.15)}; invoke(t18742, NM(884), SITE(12150), t18743, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18744 = S37_12975; ({ const Value t18745[] = {Value(0.5)}; invoke(t18744, NM(837), SITE(12151), t18745, uint32_t(1)); }); })});
co_return undefined;
}
Value w1196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33826
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13562 = c[0]; 
Value a2_13563 = ({ const Value t22323 = S37_13562; ({ const Value t22324[] = {TX(1268), Value((num(element(get(S37_13562, NM(296), SITE(14413)), 0.0)) - 2.0)), get(S37_13562, NM(88), SITE(14414)), made(SHAPE(177), {Value(1.0)})}; invoke(t22323, NM(909), SITE(14415), t22324, uint32_t(4)); }); }); Value b_13564 = ({ const Value t22325 = S37_13562; ({ const Value t22326[] = {TX(1268), add(element(get(S37_13562, NM(296), SITE(14416)), 1.0), Value(2.0)), add(get(S37_13562, NM(88), SITE(14417)), Value(0.06)), made(SHAPE(261), {Value((-1.0)), TX(1319)})}; invoke(t22325, NM(909), SITE(14418), t22326, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22327 = S37_13562; ({ const Value t22328[] = {({ const Value t22329 = S37_13562; ({ const Value t22330[] = {a2_13563, Value((num(get(S37_13562, NM(0), SITE(14419))) - 0.55)), Value(1.3)}; invoke(t22329, NM(951), SITE(14420), t22330, uint32_t(3)); }); }), ({ const Value t22331 = S37_13562; ({ const Value t22332[] = {b_13564, add(get(S37_13562, NM(0), SITE(14421)), Value(0.55)), Value(1.3)}; invoke(t22331, NM(951), SITE(14422), t22332, uint32_t(3)); }); })}; invoke(t22327, NM(240), SITE(14423), t22328, uint32_t(2)); }); })});
{ double i_13565 = 0.0;
for (; ({ double t22336 = i_13565; less(Value(t22336), ({ const Value t22334 = S37_13562; ({ const Value t22335[] = {Value(2.0), Value(3.0)}; invoke(t22334, NM(901), SITE(14424), t22335, uint32_t(2)); }); }), 0); }); (i_13565 = (i_13565 + 1.0))) {
{
(void)(co_await Each{({ const Value t22337 = S37_13562; ({ const Value t22338[] = {Value(0.7)}; invoke(t22337, NM(837), SITE(14425), t22338, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22339 = S37_13562; ({ const Value t22340[] = {({ const Value t22341 = S37_13562; ({ const Value t22342[] = {a2_13563, Value((num(get(S37_13562, NM(0), SITE(14426))) - 0.8)), Value(0.8), Value(true)}; invoke(t22341, NM(951), SITE(14427), t22342, uint32_t(4)); }); }), ({ const Value t22343 = S37_13562; ({ const Value t22344[] = {b_13564, add(get(S37_13562, NM(0), SITE(14428)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22343, NM(951), SITE(14429), t22344, uint32_t(4)); }); })}; invoke(t22339, NM(240), SITE(14430), t22340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22345 = S37_13562; ({ const Value t22346[] = {Value(0.5)}; invoke(t22345, NM(837), SITE(14431), t22346, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22347 = S37_13562; ({ const Value t22348[] = {({ const Value t22349 = S37_13562; ({ const Value t22350[] = {a2_13563, Value((num(get(S37_13562, NM(0), SITE(14432))) - 0.5)), Value(0.8)}; invoke(t22349, NM(951), SITE(14433), t22350, uint32_t(3)); }); }), ({ const Value t22351 = S37_13562; ({ const Value t22352[] = {b_13564, add(get(S37_13562, NM(0), SITE(14434)), Value(0.5)), Value(0.8)}; invoke(t22351, NM(951), SITE(14435), t22352, uint32_t(3)); }); })}; invoke(t22347, NM(240), SITE(14436), t22348, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22353 = S37_13562; ({ const Value t22354[] = {Value(1.4)}; invoke(t22353, NM(837), SITE(14437), t22354, uint32_t(1)); }); })});
(void)({ const double t22355 = (num(get(S37_13562, NM(88), SITE(14438))) - 0.2); set(b_13564, NM(88), Value(t22355), SITE(14439)); t22355; });
(void)(co_await Each{({ const Value t22356 = S37_13562; ({ const Value t22357[] = {b_13564, Value((num(element(get(S37_13562, NM(296), SITE(14440)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22356, NM(951), SITE(14441), t22357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22358 = S37_13562; ({ const Value t22359[] = {Value(0.4)}; invoke(t22358, NM(837), SITE(14442), t22359, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22360 = S37_13562; ({ const Value t22361[] = {a2_13563, add(element(get(S37_13562, NM(296), SITE(14443)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22360, NM(951), SITE(14444), t22361, uint32_t(3)); }); })});
(void)({ const bool t22363 = ({ const bool t22362 = true; set(b_13564, NM(910), Value(t22362), SITE(14445)); t22362; }); set(a2_13563, NM(910), Value(t22363), SITE(14446)); t22363; });
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33939
Value w1404(const Call& c) { (void)c;   const Value S37_13611 = c.fn->held_()[0];  Value a2_13619 = c[0]; 
return ({ const Value t22610 = a2_13619; ({ const Value t22611[] = {({ const Value t22612 = S37_13611; ({ const Value t22613[] = {TX(677), TX(722), TX(721)}; invoke(t22612, NM(901), SITE(14605), t22613, uint32_t(3)); }); }), Value(2.6)}; invoke(t22610, NM(904), SITE(14606), t22611, uint32_t(2)); }); });
}
// function 36800
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13882 = c.fn->held_()[0]; const Value o_13881 = c.fn->held_()[1]; const bool big3_13887 = truthy(c.fn->held_()[2]); const Value c2_13876 = c.fn->held_()[3]; const Value name_13877 = c.fn->held_()[4]; const Value C5_13885 = c.fn->held_()[5]; const double m3_13884 = num(c.fn->held_()[6]); const Value al_13897 = c.fn->held_()[7]; const double w_13886 = num(c.fn->held_()[8]); const Value wag_13888 = c.fn->held_()[9]; const double turn5_13901 = num(c.fn->held_()[10]); const bool moving_13889 = truthy(c.fn->held_()[11]); const double ph_13893 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t23550 = ({ const Value t23549 = get(q2_13882, NM(766), SITE(15441)); !truthy(t23549) ? t23549 : Value(!truthy(get(o_13881, NM(996), SITE(15442)))); }); !truthy(t23550) ? t23550 : Value(big3_13887); }))) {
{
(void)({ const Value t23551 = c2_13876; invoke(t23551, NM(54), SITE(15443), nullptr, uint32_t(0)); });
(void)({ const Value t23552 = c2_13876; ({ const Value t23553[] = {Value((0.055 * num(get(q2_13882, NM(407), SITE(15444))))), Value(((-0.012) * num(get(q2_13882, NM(407), SITE(15445)))))}; invoke(t23552, NM(165), SITE(15446), t23553, uint32_t(2)); }); });
(void)({ const Value t23554 = c2_13876; ({ const Value t23555[] = {Value((-0.07))}; invoke(t23554, NM(531), SITE(15447), t23555, uint32_t(1)); }); });
(void)({ const Value t23556 = (equal(name_13877, TX(1147)) ? get(C5_13885, NM(993), SITE(15448)) : get(C5_13885, NM(768), SITE(15449))); set(c2_13876, NM(140), t23556, SITE(15450)); t23556; });
(void)({ const double t23557 = Jmax((num(get(q2_13882, NM(407), SITE(15451))) * 0.032), (1.2 / m3_13884)); set(c2_13876, NM(144), Value(t23557), SITE(15452)); t23557; });
(void)f1459(c2_13876, q2_13882, turn5_13901);
(void)({ const Value t23558 = c2_13876; invoke(t23558, NM(61), SITE(15453), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23559 = get(q2_13882, NM(988), SITE(15454)); !truthy(t23559) ? t23559 : get(o_13881, NM(989), SITE(15455)); }))) {
{
(void)({ const Value t23560 = get(C5_13885, NM(768), SITE(15456)); set(c2_13876, NM(49), t23560, SITE(15457)); t23560; });
(void)({ const Value t23561 = c2_13876; ({ const Value t23562[] = {get(q2_13882, NM(988), SITE(15458))}; invoke(t23561, NM(143), SITE(15459), t23562, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13882, NM(121), SITE(15460)))) {
{
(void)({ const Value t23563 = get(C5_13885, NM(768), SITE(15461)); set(c2_13876, NM(49), t23563, SITE(15462)); t23563; });
(void)({ const Value t23564 = c2_13876; ({ const Value t23565[] = {get(q2_13882, NM(121), SITE(15463))}; invoke(t23564, NM(143), SITE(15464), t23565, uint32_t(1)); }); });
}
}
(void)({ const Value t23566 = get(C5_13885, NM(166), SITE(15465)); set(c2_13876, NM(49), t23566, SITE(15466)); t23566; });
(void)({ const Value t23567 = c2_13876; ({ const Value t23568[] = {get(q2_13882, NM(167), SITE(15467))}; invoke(t23567, NM(143), SITE(15468), t23568, uint32_t(1)); }); });
if (truthy(get(q2_13882, NM(195), SITE(15469)))) {
{
(void)f1457(0.0, q2_13882, o_13881, wag_13888, moving_13889, ph_13893, c2_13876);
(void)({ const Value t23569 = c2_13876; invoke(t23569, NM(143), SITE(15470), nullptr, uint32_t(0)); });
}
}
(void)f1464(TX(512), q2_13882, big3_13887, name_13877, c2_13876, C5_13885);
if (truthy(({ const Value t23570 = get(q2_13882, NM(195), SITE(15471)); !truthy(t23570) ? t23570 : Value(big3_13887); }))) {
{
(void)({ const Value t23571 = get(C5_13885, NM(768), SITE(15472)); set(c2_13876, NM(140), t23571, SITE(15473)); t23571; });
(void)({ const double t23572 = 0.02; set(c2_13876, NM(144), Value(t23572), SITE(15474)); t23572; });
(void)({ const double t23573 = (num(al_13897) * 0.6); set(c2_13876, NM(163), Value(t23573), SITE(15475)); t23573; });
(void)({ const Value t23574 = c2_13876; invoke(t23574, NM(141), SITE(15476), nullptr, uint32_t(0)); });
{ double e_13991 = 0.0;
for (; (e_13991 < 5.0); (e_13991 = (e_13991 + 1.0))) {
{
double Y_13992 = ({ Value t23577 = element(get(q2_13882, NM(195), SITE(15477)), 1.0); (num(t23577) - ({ Value t23576 = element(get(q2_13882, NM(195), SITE(15478)), 3.0); (num(t23576) * (0.18 + (e_13991 * 0.1))); })); }); Value X_13993 = ({ Value t23578 = element(get(q2_13882, NM(195), SITE(15479)), 0.0); add(t23578, Value((num(element(get(q2_13882, NM(195), SITE(15480)), 2.0)) * 0.5))); });
(void)({ const Value t23579 = c2_13876; ({ const Value t23580[] = {Value((num(X_13993) - (num(element(get(q2_13882, NM(195), SITE(15481)), 2.0)) * 0.3))), Value(Y_13992)}; invoke(t23579, NM(148), SITE(15482), t23580, uint32_t(2)); }); });
(void)({ const Value t23581 = c2_13876; ({ const Value t23582[] = {add(X_13993, Value((num(element(get(q2_13882, NM(195), SITE(15483)), 2.0)) * 0.1))), Value((Y_13992 - 0.03))}; invoke(t23581, NM(147), SITE(15484), t23582, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_13881, NM(740), SITE(15485)))) {
(void)({ const Value t23583 = c2_13876; invoke(t23583, NM(145), SITE(15486), nullptr, uint32_t(0)); });
}
(void)({ const Value t23584 = al_13897; set(c2_13876, NM(163), t23584, SITE(15487)); t23584; });
}
}
if (truthy(get(q2_13882, NM(759), SITE(15488)))) {
{
(void)({ const Value t23585 = get(C5_13885, NM(768), SITE(15489)); set(c2_13876, NM(140), t23585, SITE(15490)); t23585; });
(void)({ const Value t23586 = element(get(q2_13882, NM(759), SITE(15491)), 1.0); set(c2_13876, NM(144), t23586, SITE(15492)); t23586; });
(void)({ const Value t23587 = c2_13876; ({ const Value t23588[] = {element(get(q2_13882, NM(759), SITE(15493)), 0.0)}; invoke(t23587, NM(145), SITE(15494), t23588, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13882, NM(987), SITE(15495)))) {
{
(void)({ const Value t23589 = (truthy(get(q2_13882, NM(195), SITE(15498))) ? get(C5_13885, NM(289), SITE(15496)) : get(C5_13885, NM(166), SITE(15497))); set(c2_13876, NM(49), t23589, SITE(15499)); t23589; });
(void)({ const Value t23590 = c2_13876; ({ const Value t23591[] = {get(q2_13882, NM(987), SITE(15500))}; invoke(t23590, NM(143), SITE(15501), t23591, uint32_t(1)); }); });
if (big3_13887) {
{
(void)({ const Value t23592 = get(C5_13885, NM(768), SITE(15502)); set(c2_13876, NM(140), t23592, SITE(15503)); t23592; });
(void)({ const double t23593 = Jmax(0.012, (w_13886 * 0.7)); set(c2_13876, NM(144), Value(t23593), SITE(15504)); t23593; });
(void)({ const Value t23594 = c2_13876; ({ const Value t23595[] = {get(q2_13882, NM(987), SITE(15505))}; invoke(t23594, NM(145), SITE(15506), t23595, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t23596 = get(q2_13882, NM(790), SITE(15507)); !truthy(t23596) ? t23596 : Value(!truthy(get(o_13881, NM(996), SITE(15508)))); }))) {
{
(void)({ const Value t23597 = get(C5_13885, NM(167), SITE(15509)); set(c2_13876, NM(49), t23597, SITE(15510)); t23597; });
(void)({ const Value t23598 = c2_13876; ({ const Value t23599[] = {get(q2_13882, NM(790), SITE(15511))}; invoke(t23598, NM(143), SITE(15512), t23599, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13882, NM(777), SITE(15513)))) {
{
(void)({ const Value t23600 = c2_13876; invoke(t23600, NM(54), SITE(15514), nullptr, uint32_t(0)); });
(void)({ const Value t23601 = c2_13876; ({ const Value t23602[] = {Value(0.2), Value(0.0)}; invoke(t23601, NM(165), SITE(15515), t23602, uint32_t(2)); }); });
(void)({ const Value t23603 = c2_13876; ({ const Value t23604[] = {Value(({ double t23605 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_13888) * 1.9))))); (t23605 + (truthy(get(o_13881, NM(435), SITE(15516))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t23603, NM(137), SITE(15517), t23604, uint32_t(2)); }); });
(void)({ const Value t23606 = c2_13876; ({ const Value t23607[] = {Value((-0.2)), Value(0.0)}; invoke(t23606, NM(165), SITE(15518), t23607, uint32_t(2)); }); });
(void)({ const Value t23608 = get(C5_13885, NM(289), SITE(15519)); set(c2_13876, NM(49), t23608, SITE(15520)); t23608; });
(void)({ const Value t23609 = c2_13876; ({ const Value t23610[] = {get(q2_13882, NM(777), SITE(15521))}; invoke(t23609, NM(143), SITE(15522), t23610, uint32_t(1)); }); });
(void)({ const Value t23612 = ({ const Value t23611 = get(C5_13885, NM(204), SITE(15523)); truthy(t23611) ? t23611 : get(C5_13885, NM(768), SITE(15524)); }); set(c2_13876, NM(140), t23612, SITE(15525)); t23612; });
(void)({ const double t23613 = (num(al_13897) * 0.5); set(c2_13876, NM(163), Value(t23613), SITE(15526)); t23613; });
(void)({ const double t23614 = (w_13886 * 0.9); set(c2_13876, NM(144), Value(t23614), SITE(15527)); t23614; });
(void)({ const Value t23615 = c2_13876; ({ const Value t23616[] = {get(q2_13882, NM(777), SITE(15528))}; invoke(t23615, NM(145), SITE(15529), t23616, uint32_t(1)); }); });
(void)({ const Value t23617 = al_13897; set(c2_13876, NM(163), t23617, SITE(15530)); t23617; });
(void)({ const Value t23618 = c2_13876; invoke(t23618, NM(61), SITE(15531), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13882, NM(997), SITE(15532)))) {
{
(void)({ const Value t23619 = get(C5_13885, NM(167), SITE(15533)); set(c2_13876, NM(49), t23619, SITE(15534)); t23619; });
(void)({ const Value t23620 = c2_13876; ({ const Value t23621[] = {get(q2_13882, NM(997), SITE(15535))}; invoke(t23620, NM(143), SITE(15536), t23621, uint32_t(1)); }); });
(void)({ const Value t23622 = get(C5_13885, NM(768), SITE(15537)); set(c2_13876, NM(140), t23622, SITE(15538)); t23622; });
(void)({ const double t23623 = (w_13886 * 0.7); set(c2_13876, NM(144), Value(t23623), SITE(15539)); t23623; });
if (big3_13887) {
(void)({ const Value t23624 = c2_13876; ({ const Value t23625[] = {get(q2_13882, NM(997), SITE(15540))}; invoke(t23624, NM(145), SITE(15541), t23625, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23626 = get(q2_13882, NM(766), SITE(15542)); !truthy(t23626) ? t23626 : Value(!truthy(get(o_13881, NM(996), SITE(15543)))); }))) {
{
(void)({ const Value t23627 = get(C5_13885, NM(167), SITE(15544)); set(c2_13876, NM(140), t23627, SITE(15545)); t23627; });
(void)({ const double t23628 = Jmax((num(get(q2_13882, NM(407), SITE(15546))) * 0.036), (1.3 / m3_13884)); set(c2_13876, NM(144), Value(t23628), SITE(15547)); t23628; });
(void)f1459(c2_13876, q2_13882, turn5_13901);
}
}
if (truthy(get(q2_13882, NM(747), SITE(15548)))) {
{
(void)({ const Value t23629 = get(C5_13885, NM(768), SITE(15549)); set(c2_13876, NM(140), t23629, SITE(15550)); t23629; });
(void)({ const double t23630 = Jmax(0.05, (1.2 / m3_13884)); set(c2_13876, NM(144), Value(t23630), SITE(15551)); t23630; });
(void)({ const Value t23631 = c2_13876; ({ const Value t23632[] = {get(q2_13882, NM(747), SITE(15552))}; invoke(t23631, NM(145), SITE(15553), t23632, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t23633 = get(q2_13882, NM(785), SITE(15554)); !truthy(t23633) ? t23633 : Value((m3_13884 > 7.0)); }))) {
{
(void)({ const Value t23634 = TX(1338); set(c2_13876, NM(49), t23634, SITE(15555)); t23634; });
double r_13994 = Jmax((0.016 * std::sqrt(num(get(q2_13882, NM(407), SITE(15556))))), (0.7 / m3_13884));
(void)({ const Value t23635 = c2_13876; invoke(t23635, NM(141), SITE(15557), nullptr, uint32_t(0)); });
(void)({ const Value t23636 = c2_13876; ({ const Value t23637[] = {element(get(q2_13882, NM(785), SITE(15558)), 0.0), element(get(q2_13882, NM(785), SITE(15559)), 1.0), Value(r_13994), Value(0.0), Value(G.TAU20_1056)}; invoke(t23636, NM(158), SITE(15560), t23637, uint32_t(5)); }); });
(void)({ const Value t23638 = c2_13876; invoke(t23638, NM(143), SITE(15561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// build2 38180
Value f1494(Value d_14211, Value p_14212, Value foot7_14213, double s2_14214, Value gloss_14215) { Globals& G = *now_; 
double x02_14216 = (num(element(get(d_14211, NM(483), SITE(15818)), 0.0)) - 4.0); Value high4_14217 = add(({ const Value t23994 = get(d_14211, NM(983), SITE(15819)); truthy(t23994) ? t23994 : get(d_14211, NM(407), SITE(15820)); }), Value(4.0)); double W8_14218 = std::ceil((((num(element(get(d_14211, NM(483), SITE(15821)), 1.0)) - x02_14216) + 4.0) * s2_14214)); double H6_14219 = std::ceil((num(high4_14217) * s2_14214)); double cm_14220 = (1.0 / s2_14214);
Value M7_14222 = f1495(get(p_14212, NM(906), SITE(15822)), W8_14218, H6_14219, s2_14214, x02_14216, high4_14217); Value G15_14223 = f1495(get(p_14212, NM(236), SITE(15823)), W8_14218, H6_14219, s2_14214, x02_14216, high4_14217);
Value top2_14225 = ({ const Value t23995[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15824)), t23995, uint32_t(1)); }); Value sill3_14226 = ({ const Value t23996[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15825)), t23996, uint32_t(1)); }); Value S37_14227 = ({ const Value t23997[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15826)), t23997, uint32_t(1)); }); Value ledge_14228 = ({ const Value t23998[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15827)), t23998, uint32_t(1)); });
bool any2_14229 = false; double a0_14230 = W8_14218; double a1_14231 = 0.0;
{ double x_14264 = 0.0;
for (; (x_14264 < W8_14218); (x_14264 = (x_14264 + 1.0))) {
{
double t_14265 = (-1.0); double g_14266 = (-1.0); double any__14267 = 0.0;
{ double y_14268 = 0.0;
for (; (y_14268 < H6_14219); (y_14268 = (y_14268 + 1.0))) {
{
double n3_14269 = ((({ double t24001 = (y_14268 * W8_14218); (t24001 + x_14264); }) * 4.0) + 3.0);
if (less(element(M7_14222, n3_14269), Value(128.0), 1)) {
{
if ((t_14265 < 0.0)) {
(void)(t_14265 = y_14268);
}
}
}
if (less(element(G15_14223, n3_14269), Value(128.0), 1)) {
{
(void)(g_14266 = y_14268);
(any__14267 = (any__14267 + 1.0));
}
}
}
} }
(void)({ double t24003 = x_14264; ({ const Value t24002 = ((t_14265 < 0.0) ? foot7_14213 : Value(f1496(t_14265, high4_14217, cm_14220))); put(top2_14225, Value(t24003), t24002); t24002; }); });
if ((t_14265 >= 0.0)) {
{
(void)(any2_14229 = true);
(void)(a0_14230 = ({ double t24004 = a0_14230; Jmin(t24004, x_14264); }));
(void)(a1_14231 = x_14264);
}
}
(void)({ double t24007 = x_14264; ({ const double t24006 = (((g_14266 >= 0.0) && (any__14267 > (3.0 * s2_14214))) ? ({ Value t24005 = element(top2_14225, x_14264); Jmin(num(t24005), (f1496(g_14266, high4_14217, cm_14220) - 2.5)); }) : (-1.0)); put(S37_14227, Value(t24007), Value(t24006)); t24006; }); });
(void)({ double t24009 = x_14264; ({ const double t24008 = (less(element(S37_14227, x_14264), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14228, Value(t24009), Value(t24008)); t24008; }); });
}
} }
if (!any2_14229) {
return null;
}
{ double x_14270 = 0.0;
for (; ({ double t24011 = x_14270; (t24011 < a0_14230); }); (x_14270 = (x_14270 + 1.0))) {
(void)({ double t24013 = x_14270; ({ const Value t24012 = element(top2_14225, a0_14230); put(top2_14225, Value(t24013), t24012); t24012; }); });
} }
{ double x_14271 = (a1_14231 + 1.0);
for (; (x_14271 < W8_14218); (x_14271 = (x_14271 + 1.0))) {
(void)({ double t24016 = x_14271; ({ const Value t24015 = element(top2_14225, a1_14231); put(top2_14225, Value(t24016), t24015); t24015; }); });
} }
{
Value R3_14272 = Value(array());
{ double x_14273 = 0.0;
for (; (x_14273 < W8_14218); (x_14273 = (x_14273 + 1.0))) {
if (truthy(element(ledge_14228, x_14273))) {
{
double b_14274 = x_14273;
while (truthy(({ const bool t24018 = (b_14274 < W8_14218); !t24018 ? Value(t24018) : element(ledge_14228, b_14274); }))) {
(b_14274 = (b_14274 + 1.0));
}
if (truthy(({ const Value t24022 = lengthOf(R3_14272, SITE(15828)); !truthy(t24022) ? t24022 : Value((({ double t24021 = x_14273; (t24021 - num(element(({ const Value t24019 = R3_14272; ({ const Value t24020[] = {Value((-1.0))}; invoke(t24019, NM(6), SITE(15829), t24020, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14214))); }))) {
(void)({ Value t24026 = ({ const Value t24023 = R3_14272; ({ const Value t24024[] = {Value((-1.0))}; invoke(t24023, NM(6), SITE(15830), t24024, uint32_t(1)); }); }); ({ const double t24025 = b_14274; put(t24026, Value(1.0), Value(t24025)); t24025; }); });
} else {
(void)({ const Value t24027 = R3_14272; ({ const Value t24028[] = {listed({Value(x_14273), Value(b_14274)})}; invoke(t24027, NM(5), SITE(15831), t24028, uint32_t(1)); }); });
}
(void)(x_14273 = b_14274);
}
}
} }
if (less(lengthOf(R3_14272, SITE(15832)), Value(1.0), 1)) {
{
Value main_14275 = ({ const Value t24029 = R3_14272; ({ const Value t24030[] = {Value(function(w1497, "", 2, {}, 2))}; invoke(t24029, NM(478), SITE(15833), t24030, uint32_t(1)); }); });
for (Walk t24031(R3_14272); t24031.next();) { Value r_14278 = t24031.now();
if (!equal(r_14278, main_14275)) {
{ Value x_14279 = element(r_14278, 0.0);
for (; ({ Value t24033 = x_14279; less(t24033, element(r_14278, 1.0), 0); }); (x_14279 = Value((num(x_14279) + 1.0)))) {
{
(void)({ const double t24034 = 0.0; put(ledge_14228, x_14279, Value(t24034)); t24034; });
(void)({ const double t24035 = (-1.0); put(S37_14227, x_14279, Value(t24035)); t24035; });
}
} }
}
}
}
}
}
Value g0_14232 = ({ const Value t24036 = ledge_14228; ({ const Value t24037[] = {Value(1.0)}; invoke(t24036, NM(334), SITE(15834), t24037, uint32_t(1)); }); }); Value g1_14233 = ({ const Value t24038 = ledge_14228; ({ const Value t24039[] = {Value(1.0)}; invoke(t24038, NM(1013), SITE(15835), t24039, uint32_t(1)); }); });
if (less(g0_14232, Value(0.0), 3)) {
{
{ Value x_14280 = g0_14232;
for (; less(x_14280, g1_14233, 2); (x_14280 = Value((num(x_14280) + 1.0)))) {
if (!truthy(element(ledge_14228, x_14280))) {
{
Value b_14281 = x_14280;
while (!truthy(element(ledge_14228, b_14281))) {
(b_14281 = Value((num(b_14281) + 1.0)));
}
{ Value e_14282 = x_14280;
for (; ({ Value t24042 = e_14282; less(t24042, b_14281, 0); }); (e_14282 = Value((num(e_14282) + 1.0)))) {
{
(void)({ Value t24050 = e_14282; ({ const Value t24049 = ({ Value t24048 = element(S37_14227, (num(x_14280) - 1.0)); add(t24048, Value(({ double t24047 = ({ double t24045 = ({ Value t24043 = element(S37_14227, b_14281); (num(t24043) - num(element(S37_14227, (num(x_14280) - 1.0)))); }); (t24045 * (({ Value t24044 = e_14282; (num(t24044) - num(x_14280)); }) + 1.0)); }); (t24047 / (({ Value t24046 = b_14281; (num(t24046) - num(x_14280)); }) + 1.0)); }))); }); put(S37_14227, t24050, t24049); t24049; }); });
(void)({ const double t24051 = 1.0; put(ledge_14228, e_14282, Value(t24051)); t24051; });
}
} }
}
}
} }
}
}
Value waist_14234 = ({ const Value t24052 = get(d_14211, NM(1014), SITE(15836)); truthy(t24052) ? t24052 : Value((num(get(d_14211, NM(407), SITE(15837))) * 0.62)); });
{ double x_14283 = 0.0;
for (; (x_14283 < W8_14218); (x_14283 = (x_14283 + 1.0))) {
if (less(element(S37_14227, x_14283), Value(0.0), 0)) {
{
Value g_14284 = (less(g0_14232, Value(0.0), 3) ? element(S37_14227, (less(Value(x_14283), g0_14232, 0) ? g0_14232 : g1_14233)) : waist_14234);
(void)({ double t24057 = x_14283; ({ const double t24056 = ({ Value t24055 = element(top2_14225, x_14283); Jmin(num(t24055), num((({ Value t24054 = element(top2_14225, x_14283); less(t24054, add(g_14284, Value(14.0)), 1); }) ? g_14284 : Value(Jmax(num(waist_14234), num(g_14284)))))); }); put(S37_14227, Value(t24057), Value(t24056)); t24056; }); });
}
}
} }
(void)({ const Value t24058[] = {S37_14227, Value(W8_14218), Value(Jround(((truthy(gloss_14215) ? 24.0 : 12.0) * s2_14214)))}; call(G.blur_1100, undefined, t24058, uint32_t(3)); });
(void)({ const Value t24059[] = {ledge_14228, Value(W8_14218), Value(Jround(((truthy(gloss_14215) ? 14.0 : 8.0) * s2_14214)))}; call(G.blur_1100, undefined, t24059, uint32_t(3)); });
Value roof4_14235 = ({ const Value t24060[] = {({ const Value t24061 = global(NM(490), SITE(15838)); ({ const Value t24062[] = {top2_14225}; invoke(t24061, NM(80), SITE(15839), t24062, uint32_t(1)); }); }), Value(W8_14218), Value(Jround((2.0 * s2_14214)))}; call(G.blur_1100, undefined, t24060, uint32_t(3)); }); Value lean5_14236 = ({ const Value t24063[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15840)), t24063, uint32_t(1)); });
{ double x_14285 = 0.0;
for (; (x_14285 < W8_14218); (x_14285 = (x_14285 + 1.0))) {
{
double e_14286 = Jround((3.0 * s2_14214)); double a2_14287 = Jmax(0.0, (x_14285 - e_14286)); double b_14288 = Jmin((W8_14218 - 1.0), (x_14285 + e_14286));
(void)({ double t24067 = x_14285; ({ const double t24066 = (({ Value t24065 = element(roof4_14235, b_14288); (num(t24065) - num(element(roof4_14235, a2_14287))); }) / ((b_14288 - a2_14287) * cm_14220)); put(lean5_14236, Value(t24067), Value(t24066)); t24066; }); });
(void)({ double t24070 = x_14285; ({ const double t24069 = ({ Value t24068 = element(S37_14227, x_14285); Jmin(num(t24068), num(element(top2_14225, x_14285))); }); put(S37_14227, Value(t24070), Value(t24069)); t24069; }); });
}
} }
Value row7_14237 = ({ const Value t24071[] = {Value(W8_14218)}; construct(global(NM(490), SITE(15841)), t24071, uint32_t(1)); }); Value light4_14238 = ({ const Value t24072[] = {Value(W8_14218), Value(H6_14219)}; construct(global(NM(1015), SITE(15842)), t24072, uint32_t(2)); }); Value gleam_14239 = (truthy(({ const Value t24079 = gloss_14215; !truthy(t24079) ? t24079 : ({ Value t24075; t24075 = ({ const Value t24077 = ({ const Value t24076 = get(p_14212, NM(1016), SITE(15844)); if (t24076.none()) goto L24074; get(t24076, NM(1017), SITE(15845)); }); if (t24077.none()) goto L24074; ({ const Value t24078[] = {Value(function(w1498, "", 1, {}, 2))}; invoke(t24077, NM(8), SITE(15846), t24078, uint32_t(1)); }); }); L24074: t24075; }); })) ? ({ const Value t24073[] = {Value(W8_14218), Value(H6_14219)}; construct(global(NM(1015), SITE(15843)), t24073, uint32_t(2)); }) : null); Value shade8_14240 = ({ const Value t24080[] = {Value(W8_14218), Value(H6_14219)}; construct(global(NM(1015), SITE(15847)), t24080, uint32_t(2)); }); Value L3_14241 = get(light4_14238, NM(607), SITE(15848)); Value D9_14242 = get(shade8_14240, NM(607), SITE(15849)); double norm3_14243 = std::sin((48.0 * G.RAD3_1093)); Value wheels2_14244 = ({ const Value t24081 = get(d_14211, NM(557), SITE(15850)); ({ const Value t24082[] = {Value(function(w1499, "", 1, {}, 2))}; invoke(t24081, NM(41), SITE(15851), t24082, uint32_t(1)); }); }); Value e0_14245 = element(get(d_14211, NM(483), SITE(15852)), 0.0); Value e1_14246 = element(get(d_14211, NM(483), SITE(15853)), 1.0);
Value F6_14247 = ({ const Value t24083[] = {Value((W8_14218 * H6_14219))}; construct(global(NM(490), SITE(15854)), t24083, uint32_t(1)); }); Value Q_14248 = ({ const Value t24084[] = {Value((W8_14218 * H6_14219))}; construct(global(NM(490), SITE(15855)), t24084, uint32_t(1)); });
Value COS_14249 = ({ const Value t24085[] = {Value(W8_14218)}; construct(global(NM(403), SITE(15856)), t24085, uint32_t(1)); }); Value BACK6_14250 = ({ const Value t24086[] = {Value(W8_14218)}; construct(global(NM(403), SITE(15857)), t24086, uint32_t(1)); }); Value PIL_14251 = ({ const Value t24087[] = {Value(W8_14218)}; construct(global(NM(403), SITE(15858)), t24087, uint32_t(1)); }); Value TURN_14252 = ({ const Value t24088[] = {Value(W8_14218)}; construct(global(NM(403), SITE(15859)), t24088, uint32_t(1)); }); Value FLAT3_14253 = ({ const Value t24089[] = {Value(W8_14218)}; construct(global(NM(403), SITE(15860)), t24089, uint32_t(1)); }); Value NEAR3_14254 = ({ const Value t24090 = wheels2_14244; ({ const Value t24091[] = {Value(function(w1500, "", 1, {Value(x02_14216), Value(cm_14220), Value(W8_14218)}, 2))}; invoke(t24090, NM(41), SITE(15861), t24091, uint32_t(1)); }); });
{ double x_14293 = 0.0;
for (; (x_14293 < W8_14218); (x_14293 = (x_14293 + 1.0))) {
{
double xc_14294 = (x02_14216 + (x_14293 * cm_14220));
(void)({ double t24095 = x_14293; ({ const double t24094 = (1.0 / std::sqrt((1.0 + ({ Value t24093 = element(lean5_14236, x_14293); (num(t24093) * num(element(lean5_14236, x_14293))); })))); put(COS_14249, Value(t24095), Value(t24094)); t24094; }); });
(void)({ double t24097 = x_14293; ({ const double t24096 = Jmax(12.0, (num(element(S37_14227, x_14293)) - num(foot7_14213))); put(BACK6_14250, Value(t24097), Value(t24096)); t24096; }); });
(void)({ double t24103 = x_14293; ({ const double t24102 = ({ double t24101 = ({ Value t24098 = element(ledge_14228, x_14293); (num(t24098) * (1.0 - num(element(ledge_14228, x_14293)))); }); (t24101 * num(({ const Value t24099[] = {Value(4.0), Value(14.0), Value(({ Value t24100 = element(top2_14225, x_14293); (num(t24100) - num(element(S37_14227, x_14293))); }))}; call(G.soft2_1095, undefined, t24099, uint32_t(3)); }))); }); put(PIL_14251, Value(t24103), Value(t24102)); t24102; }); });
(void)({ double t24109 = x_14293; ({ const double t24108 = (less(g0_14232, Value(0.0), 3) ? ({ double t24107 = (1.0 - num(({ const Value t24104[] = {Value(0.1), Value(0.9), element(ledge_14228, x_14293)}; call(G.soft2_1095, undefined, t24104, uint32_t(3)); }))); (t24107 * num(({ const Value t24105[] = {Value(10.0), Value(30.0), Value(({ Value t24106 = element(top2_14225, x_14293); (num(t24106) - num(element(S37_14227, x_14293))); }))}; call(G.soft2_1095, undefined, t24105, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14253, Value(t24109), Value(t24108)); t24108; }); });
(void)({ double t24114 = x_14293; ({ const double t24113 = (58.0 * ({ double t24112 = (1.0 - num(({ const Value t24110[] = {Value(0.0), Value(42.0), Value((num(e1_14246) - xc_14294))}; call(G.soft2_1095, undefined, t24110, uint32_t(3)); }))); (t24112 - (1.0 - num(({ const Value t24111[] = {Value(0.0), Value(34.0), Value((xc_14294 - num(e0_14245)))}; call(G.soft2_1095, undefined, t24111, uint32_t(3)); })))); })); put(TURN_14252, Value(t24114), Value(t24113)); t24113; }); });
}
} }
{ double y_14295 = 0.0;
for (; (y_14295 < H6_14219); (y_14295 = (y_14295 + 1.0))) {
{ double x_14296 = 0.0;
for (; (x_14296 < W8_14218); (x_14296 = (x_14296 + 1.0))) {
{
double yc_14297 = f1496(y_14295, high4_14217, cm_14220); Value T4_14298 = element(top2_14225, x_14296); Value sh3_14299 = element(S37_14227, x_14296); Value c2_14300 = element(COS_14249, x_14296);
Value f3_14301 = undefined;
if (less(Value(yc_14297), sh3_14299, 2)) {
{
Value u_14304 = ({ const Value t24117[] = {Value(({ double t24118 = (num(sh3_14299) - yc_14297); (t24118 / num(element(BACK6_14250, x_14296))); }))}; call(G.clamp6_1094, undefined, t24117, uint32_t(1)); });
(void)(f3_14301 = (less(u_14304, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14304)) / 0.07))) : ({ const Value t24119[] = {u_14304}; call(G.side_1098, undefined, t24119, uint32_t(1)); })));
}
} else {
(void)(f3_14301 = Value(({ double t24123 = (30.0 - (12.0 * num(({ const Value t24120[] = {Value(0.0), Value(7.0), Value((yc_14297 - num(sh3_14299)))}; call(G.soft2_1095, undefined, t24120, uint32_t(3)); })))); (t24123 + (6.0 * num(({ const Value t24121[] = {Value(({ double t24122 = (yc_14297 - num(sh3_14299)); (t24122 / Jmax(10.0, (num(T4_14298) - num(sh3_14299)))); }))}; call(G.clamp6_1094, undefined, t24121, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14253, x_14296))) {
{
double u_14305 = ({ double t24124 = (num(sh3_14299) - yc_14297); (t24124 / num(element(BACK6_14250, x_14296))); }); Value v_14306 = ((u_14305 > 0.17) ? ({ const Value t24125[] = {({ const Value t24126[] = {Value(u_14305)}; call(G.clamp6_1094, undefined, t24126, uint32_t(1)); })}; call(G.side_1098, undefined, t24125, uint32_t(1)); }) : Value(({ double t24130 = (12.0 + (5.0 * num(({ const Value t24127[] = {Value(0.0), Value(0.17), Value((0.17 - u_14305))}; call(G.soft2_1095, undefined, t24127, uint32_t(3)); })))); (t24130 + (5.0 * num(({ const Value t24128[] = {Value(({ double t24129 = (yc_14297 - num(sh3_14299)); (t24129 / Jmax(10.0, (num(T4_14298) - num(sh3_14299)))); }))}; call(G.clamp6_1094, undefined, t24128, uint32_t(1)); })))); })));
(void)(f3_14301 = ({ Value t24132 = f3_14301; add(t24132, Value(({ double t24131 = (num(v_14306) - num(f3_14301)); (t24131 * num(element(FLAT3_14253, x_14296))); }))); }));
}
}
if (truthy(element(PIL_14251, x_14296))) {
(void)(f3_14301 = Value(({ Value t24135 = f3_14301; (num(t24135) - ({ double t24134 = (({ double t24133 = (truthy(gloss_14215) ? 3.0 : 13.0); (t24133 * std::exp((-Jpow(((yc_14297 - num(sh3_14299)) / 9.0), 2.0)))); }) * 4.0); (t24134 * num(element(PIL_14251, x_14296))); })); })));
}
double deep4_14302 = (((num(T4_14298) - yc_14297) * num(c2_14300)) - 0.5);
if ((deep4_14302 < 130.0)) {
{
double near13_14307 = ((deep4_14302 > 0.0) ? std::exp(((-deep4_14302) / 3.4)) : 1.0);
(void)(f3_14301 = ({ Value t24137 = f3_14301; add(t24137, Value(((({ double t24136 = (74.0 * num(c2_14300)); (t24136 - num(f3_14301)); }) * near13_14307) * 0.85))); }));
}
}
Value turn5_14303 = element(TURN_14252, x_14296);
{ double i_14308 = 0.0;
for (; ({ double t24139 = i_14308; less(Value(t24139), lengthOf(wheels2_14244, SITE(15862)), 0); }); (i_14308 = (i_14308 + 1.0))) {
{
Value at14_14309 = element(NEAR3_14254, i_14308);
if ((({ double t24140 = x_14296; less(Value(t24140), element(at14_14309, 0.0), 0); }) || ({ double t24141 = x_14296; less(Value(t24141), element(at14_14309, 1.0), 3); }))) {
continue;
}
Value w_14310 = element(wheels2_14244, i_14308); Value wx_14311 = element(w_14310, 0.0); Value wy_14312 = element(w_14310, 1.0); Value r_14313 = element(w_14310, 2.0); double dx_14314 = ((x02_14216 + (x_14296 * cm_14220)) - num(wx_14311)); double dy_14315 = (yc_14297 - num(wy_14312)); double q2_14316 = (Jhypot(dx_14314, dy_14315) - num(r_14313));
if (((q2_14316 > 44.0) || (q2_14316 < (-6.0)))) {
continue;
}
double b_14317 = (6.0 * std::exp((-Jpow(((q2_14316 - 14.0) / 11.0), 2.0)))); Value l_14318 = ({ const Value t24142 = add(Value(q2_14316), r_14313); truthy(t24142) ? t24142 : Value(1.0); });
(void)(f3_14301 = ({ Value t24143 = f3_14301; add(t24143, Value(((b_14317 * dy_14315) / num(l_14318)))); }));
(void)(turn5_14303 = ({ Value t24144 = turn5_14303; add(t24144, Value((((0.8 * b_14317) * dx_14314) / num(l_14318)))); }));
}
} }
(void)({ double t24148 = ({ double t24146 = (y_14295 * W8_14218); (t24146 + x_14296); }); ({ const Value t24147 = ({ const Value t24145[] = {f3_14301, Value((-78.0)), Value(82.0)}; call(G.clamp6_1094, undefined, t24145, uint32_t(3)); }); put(F6_14247, Value(t24148), t24147); t24147; }); });
(void)({ double t24151 = ({ double t24149 = (y_14295 * W8_14218); (t24149 + x_14296); }); ({ const Value t24150 = turn5_14303; put(Q_14248, Value(t24151), t24150); t24150; }); });
}
} }
} }
{ double y_14319 = 0.0;
for (; (y_14319 < H6_14219); (y_14319 = (y_14319 + 1.0))) {
for (Walk t24153(listed({F6_14247, Q_14248})); t24153.next();) { Value f3_14320 = t24153.now();
{
Value q2_14321 = ({ const Value t24154 = f3_14320; ({ const Value t24155[] = {Value((y_14319 * W8_14218)), Value(((y_14319 * W8_14218) + W8_14218))}; invoke(t24154, NM(258), SITE(15863), t24155, uint32_t(2)); }); });
(void)({ const Value t24156 = row7_14237; ({ const Value t24157[] = {q2_14321}; invoke(t24156, NM(162), SITE(15864), t24157, uint32_t(1)); }); });
(void)({ const Value t24158[] = {row7_14237, Value(W8_14218), Value(Jround(((truthy(gloss_14215) ? 6.0 : 2.0) * s2_14214)))}; call(G.blur_1100, undefined, t24158, uint32_t(3)); });
(void)({ const Value t24159 = q2_14321; ({ const Value t24160[] = {row7_14237}; invoke(t24159, NM(162), SITE(15865), t24160, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24164 = gloss_14215; !truthy(t24164) ? t24164 : ({ Value t24162; t24162 = lengthOf(({ const Value t24163 = get(p_14212, NM(1016), SITE(15866)); if (t24163.none()) goto L24161; get(t24163, NM(1018), SITE(15867)); }), SITE(15868)); L24161: t24162; }); }))) {
{
Value E2_14322 = ({ Value t24165 = get(get(p_14212, NM(1016), SITE(15869)), NM(1018), SITE(15870)); f1473(t24165, get(d_14211, NM(557), SITE(15871)), W8_14218, H6_14219, s2_14214, x02_14216, high4_14217); });
{ double n3_14323 = 0.0;
for (; ({ double t24167 = n3_14323; less(Value(t24167), lengthOf(F6_14247, SITE(15872)), 0); }); (n3_14323 = (n3_14323 + 1.0))) {
(void)({ double t24171 = n3_14323; ({ const Value t24170 = ({ const Value t24168[] = {({ Value t24169 = element(F6_14247, n3_14323); add(t24169, element(E2_14322, n3_14323)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1094, undefined, t24168, uint32_t(3)); }); put(F6_14247, Value(t24171), t24170); t24170; }); });
} }
}
}
const Value t24177 = listOf((truthy(({ const Value t24176 = gloss_14215; !truthy(t24176) ? t24176 : ({ Value t24173; t24173 = ({ const Value t24175 = ({ const Value t24174 = get(p_14212, NM(1016), SITE(15875)); if (t24174.none()) goto L24172; get(t24174, NM(1017), SITE(15876)); }); if (t24175.none()) goto L24172; lengthOf(t24175, SITE(15877)); }); L24172: t24173; }); })) ? f1487(get(get(p_14212, NM(1016), SITE(15873)), NM(1017), SITE(15874)), W8_14218, H6_14219, s2_14214, x02_14216, high4_14217) : Value(array()))); Value CD_14255 = element(t24177, 0.0); Value CL_14256 = element(t24177, 1.0); Value CG2_14257 = element(t24177, 2.0); Value OWN11_14258 = element(t24177, 3.0);
{ double y_14324 = 0.0;
for (; (y_14324 < H6_14219); (y_14324 = (y_14324 + 1.0))) {
{ double x_14325 = 0.0;
for (; (x_14325 < W8_14218); (x_14325 = (x_14325 + 1.0))) {
{
double n3_14326 = (({ double t24180 = (y_14324 * W8_14218); (t24180 + x_14325); }) * 4.0); Value a2_14327 = element(M7_14222, (n3_14326 + 3.0));
if (!truthy(a2_14327)) {
continue;
}
Value f3_14328 = element(F6_14247, ({ double t24181 = (y_14324 * W8_14218); (t24181 + x_14325); })); Value turn5_14329 = element(Q_14248, ({ double t24182 = (y_14324 * W8_14218); (t24182 + x_14325); })); double yc_14330 = f1496(y_14324, high4_14217, cm_14220);
double up6_14331 = ({ double t24185 = (std::sin(({ Value t24184 = ({ const Value t24183[] = {add(f3_14328, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1094, undefined, t24183, uint32_t(3)); }); (num(t24184) * G.RAD3_1093); })) / norm3_14243); (t24185 * (0.72 + (0.28 * std::cos((num(turn5_14329) * G.RAD3_1093))))); });
Value dark4_14332 = Value(((up6_14331 < 1.0) ? (1.0 - up6_14331) : 0.0)); double bright2_14333 = ({ double t24187 = (0.19 * num(({ const Value t24186[] = {Value(4.0), Value(62.0), f3_14328}; call(G.soft2_1095, undefined, t24186, uint32_t(3)); }))); (t24187 * (0.55 + (0.45 * std::cos((num(turn5_14329) * G.RAD3_1093))))); });
if (truthy(gloss_14215)) {
{
double coat3_14334 = ({ double t24191 = ({ double t24190 = (0.055 + (0.17 * num(({ const Value t24188[] = {Value(5.0), Value(14.0), f3_14328}; call(G.soft2_1095, undefined, t24188, uint32_t(3)); })))); (t24190 + (0.34 * Jpow(std::sin(({ double t24189 = Jmax(0.0, (num(f3_14328) - 3.0)); (t24189 * G.RAD3_1093); })), 2.0))); }); (t24191 + (0.1 * Jpow(std::sin((num(turn5_14329) * G.RAD3_1093)), 2.0))); }); Value seen2_14335 = ({ const Value t24192[] = {Value((2.0 * num(f3_14328)))}; call(G.round3_1099, undefined, t24192, uint32_t(1)); });
(void)(bright2_14333 = ({ double t24194 = (coat3_14334 * num(seen2_14335)); (t24194 + (0.1 * num(({ const Value t24193[] = {Value(20.0), Value(70.0), f3_14328}; call(G.soft2_1095, undefined, t24193, uint32_t(3)); })))); }));
(void)(dark4_14332 = Value(({ double t24198 = (num(dark4_14332) * 1.06); (t24198 + ({ double t24197 = (0.12 * (1.0 - num(({ const Value t24195[] = {Value(0.03), Value(0.3), seen2_14335}; call(G.soft2_1095, undefined, t24195, uint32_t(3)); })))); (t24197 * num(({ const Value t24196[] = {Value((-24.0)), Value((-4.0)), f3_14328}; call(G.soft2_1095, undefined, t24196, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_14332 = ({ const Value t24199[] = {Value(({ double t24200 = (num(dark4_14332) * 0.98); (t24200 + (0.4 * std::exp(((-Jmax(0.0, (yc_14330 - num(foot7_14213)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1094, undefined, t24199, uint32_t(3)); }));
if (truthy(OWN11_14258)) {
{
(void)(dark4_14332 = Value(({ Value t24201 = dark4_14332; (num(t24201) * num(element(OWN11_14258, 0.0))); })));
(void)(bright2_14333 = ({ double t24202 = bright2_14333; (t24202 * num(element(OWN11_14258, 1.0))); }));
}
}
if (truthy(CD_14255)) {
{
Value h4_14336 = element(CD_14255, ({ double t24203 = (y_14324 * W8_14218); (t24203 + x_14325); })); Value l_14337 = element(CL_14256, ({ double t24204 = (y_14324 * W8_14218); (t24204 + x_14325); }));
(void)(bright2_14333 = ({ double t24206 = ({ double t24205 = bright2_14333; (t24205 * (1.0 - num(h4_14336))); }); (t24206 + (((1.0 - bright2_14333) * num(l_14337)) * 0.5)); }));
(void)(dark4_14332 = Value(({ Value t24208 = ({ Value t24207 = dark4_14332; add(t24207, Value(((1.0 - num(dark4_14332)) * num(h4_14336)))); }); (num(t24208) * (1.0 - Jmin(1.0, (num(l_14337) * 1.7)))); })));
(void)(dark4_14332 = Value(Jmin(num(dark4_14332), 0.95)));
}
}
(void)({ const double t24211 = ({ const double t24210 = ({ const double t24209 = 255.0; put(L3_14241, Value((n3_14326 + 2.0)), Value(t24209)); t24209; }); put(L3_14241, Value((n3_14326 + 1.0)), Value(t24210)); t24210; }); put(L3_14241, Value(n3_14326), Value(t24211)); t24211; });
(void)({ const double t24213 = (num(a2_14327) * num(({ const Value t24212[] = {Value(bright2_14333), Value(0.0), Value(0.75)}; call(G.clamp6_1094, undefined, t24212, uint32_t(3)); }))); put(L3_14241, Value((n3_14326 + 3.0)), Value(t24213)); t24213; });
(void)({ const double t24214 = 3.0; put(D9_14242, Value(n3_14326), Value(t24214)); t24214; });
(void)({ const double t24215 = 5.0; put(D9_14242, Value((n3_14326 + 1.0)), Value(t24215)); t24215; });
(void)({ const double t24216 = 8.0; put(D9_14242, Value((n3_14326 + 2.0)), Value(t24216)); t24216; });
(void)({ const double t24217 = (num(a2_14327) * num(dark4_14332)); put(D9_14242, Value((n3_14326 + 3.0)), Value(t24217)); t24217; });
if (truthy(CG2_14257)) {
{
Value G16_14338 = get(gleam_14239, NM(607), SITE(15878));
(void)({ const double t24218 = 255.0; put(G16_14338, Value(n3_14326), Value(t24218)); t24218; });
(void)({ const double t24220 = ({ const double t24219 = 238.0; put(G16_14338, Value((n3_14326 + 2.0)), Value(t24219)); t24219; }); put(G16_14338, Value((n3_14326 + 1.0)), Value(t24220)); t24220; });
(void)({ const double t24222 = (num(a2_14327) * num(element(CG2_14257, ({ double t24221 = (y_14324 * W8_14218); (t24221 + x_14325); })))); put(G16_14338, Value((n3_14326 + 3.0)), Value(t24222)); t24222; });
}
}
}
} }
} }

(G.made3_1105 = (G.made3_1105 + 1.0));
return made(SHAPE(284), {f1501(light4_14238, W8_14218, H6_14219), f1501(shade8_14240, W8_14218, H6_14219), ({ const Value t24223 = gleam_14239; !truthy(t24223) ? t24223 : f1501(gleam_14239, W8_14218, H6_14219); }), Value(x02_14216), high4_14217, Value((W8_14218 * cm_14220)), Value((H6_14219 * cm_14220))});
}
// seg2 42437
Value f1620(double r0_15163, double r12_15164, double e_15165, Value h4_15166, double v_15167, Value ctx_14944, Value tone3_14962, Value base9_14972) { if (missing(v_15167)) v_15167 = 1.0; 
(void)({ const Value t26495 = ctx_14944; invoke(t26495, NM(141), SITE(17540), nullptr, uint32_t(0)); });
(void)({ const Value t26496 = ctx_14944; ({ const Value t26497[] = {Value(0.0), Value(0.0), Value(r12_15164), Value((-e_15165)), Value(e_15165)}; invoke(t26496, NM(158), SITE(17541), t26497, uint32_t(5)); }); });
(void)({ const Value t26498 = ctx_14944; ({ const Value t26499[] = {Value(0.0), Value(0.0), Value(r0_15163), Value((e_15165 * 0.94)), Value(((-e_15165) * 0.94)), Value(true)}; invoke(t26498, NM(158), SITE(17542), t26499, uint32_t(6)); }); });
(void)({ const Value t26500 = ctx_14944; invoke(t26500, NM(146), SITE(17543), nullptr, uint32_t(0)); });
(void)({ const Value t26502 = ({ const Value t26501[] = {h4_15166}; call(tone3_14962, undefined, t26501, uint32_t(1)); }); set(ctx_14944, NM(49), t26502, SITE(17544)); t26502; });
(void)({ const double t26503 = (num(base9_14972) * v_15167); set(ctx_14944, NM(163), Value(t26503), SITE(17545)); t26503; });
(void)({ const Value t26504 = ctx_14944; invoke(t26504, NM(143), SITE(17546), nullptr, uint32_t(0)); });
return undefined;
}
// heaps 43866
Value w1651(const Call& c) { Globals& G = *now_; (void)c;     Value W8_15364 = c[0]; Value o_15365 = c[1]; Value seed2_15366 = c[2]; Value ph_15367 = c[3]; const Value t27029 = c[4]; needObject(t27029); Value t27030 = get(t27029, NM(173), SITE(17895)); if (t27030.undef()) t27030 = Value(0.06); Value foot7_15368 = t27030; Value t27031 = get(t27029, NM(618), SITE(17896)); if (t27031.undef()) t27031 = Value(1.0); Value flat10_15369 = t27031; Value t27032 = get(t27029, NM(19), SITE(17897)); if (t27032.undef()) t27032 = Value(0.5); Value rough_15370 = t27032; Value t27033 = get(t27029, NM(59), SITE(17898)); if (t27033.undef()) t27033 = Value(0.3); Value soft9_15371 = t27033; Value t27034 = get(t27029, NM(813), SITE(17899)); if (t27034.undef()) t27034 = Value(2.2); Value fine_15372 = t27034; Value t27035 = get(t27029, NM(1110), SITE(17900)); if (t27035.undef()) t27035 = Value(0.1); Value wisp_15373 = t27035; Value t27036 = get(t27029, NM(189), SITE(17901)); if (t27036.undef()) t27036 = Value(0.55); Value dark4_15374 = t27036; Value t27037 = get(t27029, NM(407), SITE(17902)); if (t27037.undef()) t27037 = Value(1.0); Value high4_15375 = t27037; Value t27038 = get(t27029, NM(1111), SITE(17903)); if (t27038.undef()) t27038 = Value(0.3); Value melt_15376 = t27038; Value t27039 = get(t27029, NM(1112), SITE(17904)); if (t27039.undef()) t27039 = Value(0.1); Value fray_15377 = t27039; Value t27040 = get(t27029, NM(1064), SITE(17905)); if (t27040.undef()) t27040 = Value(1.0); Value bump3_15378 = t27040; Value t27041 = get(t27029, NM(1113), SITE(17906)); if (t27041.undef()) t27041 = Value(0.05); Value knit_15379 = t27041; 
Value ox_15380 = ({ const Value t27042[] = {seed2_15366, Value(1.0)}; call(G.hash_29, undefined, t27042, uint32_t(2)); }); Value oy_15381 = ({ Value t27044 = ({ const Value t27043[] = {seed2_15366, Value(2.0)}; call(G.hash_29, undefined, t27043, uint32_t(2)); }); add(t27044, Value((num(ph_15367) * 0.012))); }); Value near13_15382 = Value(array());
Box* row7_15383 = box(Value((-1.0)));
return Value(function(w1652, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15383), 0), near13_15382, o_15365, flat10_15369, ox_15380, oy_15381, knit_15379, melt_15376, foot7_15368, fine_15372, rough_15370, wisp_15373, fray_15377, soft9_15371, bump3_15378, dark4_15374, high4_15375}, 2));
}
// alone 45371
double f1680(Value r_16024, Value X_16025, Value u_16026, Value near13_16001, Value f3_15975, Value dz_15976, Value H6_15983, Value st4_15978, Value stay_15989, Value S03_15990, Value carX_15982, Value a2_15984, Value STILL_15992, Value da_15991) { Globals& G = *now_; 
if ((equal(r_16024, near13_16001) || !truthy(near13_16001))) {
return 1.0;
}
Value N8_16027 = f1676(near13_16001, MISSING, stay_15989, STILL_15992, da_15991, dz_15976, H6_15983); double M7_16028 = (num(f3_15975) / num(add(get(N8_16027, NM(598), SITE(18401)), dz_15976))); Value G15_16029 = get(near13_16001, NM(275), SITE(18402)); Value d_16030 = ({ Value t28237 = ({ Value t28235 = element(get(H6_15983, NM(1174), SITE(18403)), 0.0); add(t28235, Value(({ double t28234 = (({ Value t28233 = get(st4_15978, NM(104), SITE(18404)); (num(t28233) * num(get(near13_16001, NM(88), SITE(18405)))); }) * 0.4); (t28234 * (truthy(stay_15989) ? 0.12 : 1.0)); }))); }); add(t28237, Value((num(G15_16029) * num(({ const Value t28236[] = {get(H6_15983, NM(86), SITE(18406)), add(Value(3100.0), get(near13_16001, NM(1168), SITE(18407)))}; call(G.hash_29, undefined, t28236, uint32_t(2)); }))))); }); double mid6_16031 = Jround((({ Value t28238 = add(add(S03_15990, get(N8_16027, NM(94), SITE(18408))), d_16030); (num(t28238) - ((num(carX_15982) - num(X_16025)) / M7_16028)); }) / num(G15_16029)));
double k_16032 = 1.0;
{ Box* i_16033 = box(Value((mid6_16031 - 1.0)));
for (bool t28239 = false;; t28239 = true) { if (t28239) { i_16033 = box(i_16033->v); (i_16033->v = Value((num(i_16033->v) + 1.0)));
 } if (!less(i_16033->v, Value((mid6_16031 + 1.0)), 2)) break;
{
double die2_16035 = ({ Value t28240 = f1681(0.0, H6_15983, near13_16001, i_16033, N8_16027); (num(t28240) / num(get(near13_16001, NM(14), SITE(18409)))); });
if ((die2_16035 > 1.0)) {
continue;
}
Value on13_16036 = ({ const Value t28241[] = {Value((((num(get(a2_15984, NM(1157), SITE(18410))) * 1.12) - die2_16035) / 0.16))}; call(G.clamp_25, undefined, t28241, uint32_t(1)); }); Value x_16037 = add(carX_15982, Value((({ double t28243 = ((({ double t28242 = (num(i_16033->v) * num(G15_16029)); (t28242 + (((num(f1681(1.0, H6_15983, near13_16001, i_16033, N8_16027)) - 0.5) * num(G15_16029)) * 0.42)); }) - num(d_16030)) - num(S03_15990)); (t28243 - num(get(N8_16027, NM(94), SITE(18411)))); }) * M7_16028))); double half5_16038 = ({ double t28247 = ((num(({ const Value t28244[] = {element(get(near13_16001, NM(30), SITE(18412)), 0.0), element(get(near13_16001, NM(30), SITE(18413)), 1.0), Value(Jpow(num(f1681(2.0, H6_15983, near13_16001, i_16033, N8_16027)), 1.5))}; call(G.mix_26, undefined, t28244, uint32_t(3)); })) * M7_16028) * 0.78); (t28247 + (({ double t28246 = (num(({ const Value t28245[] = {element(get(r_16024, NM(30), SITE(18414)), 0.0), element(get(r_16024, NM(30), SITE(18415)), 1.0), Value(Jpow(num(u_16026), 1.5))}; call(G.mix_26, undefined, t28245, uint32_t(3)); })) * num(f3_15975)); (t28246 / num(add(get(r_16024, NM(88), SITE(18416)), dz_15976))); }) * 0.6)); });
(void)(k_16032 = ({ double t28248 = k_16032; (t28248 * (1.0 - (num(on13_16036) * std::exp((-Jpow(((num(X_16025) - num(x_16037)) / half5_16038), 6.0)))))); }));
}
} }
return k_16032;
}
// wide4 50226
bool f1845(Value q2_17191) { 
return less(({ Value t30281 = get(q2_17191, NM(97), SITE(19673)); add(t30281, get(q2_17191, NM(200), SITE(19674))); }), Value(2.1), 1);
}
// function 50231
Value w1848(const Call& c) { (void)c;   const Value blind_17114 = c.fn->held_()[0]; const Value K0_17194 = c.fn->held_()[1]; const Value S37_17094 = c.fn->held_()[2];  Value q2_17198 = c[0]; Value i_17199 = c[1]; 
return Value(((f1847(q2_17198, K0_17194, S37_17094) && !f1845(q2_17198)) && !truthy(element(blind_17114, i_17199))));
}
// function 50861
Value w1898(const Call& c) { (void)c;   const Value M0_17490 = c.fn->held_()[0]; const double grey_17486 = num(c.fn->held_()[1]); const Value land_17493 = c.fn->held_()[2]; const Value dusty2_17488 = c.fn->held_()[3]; const double share__17487 = num(c.fn->held_()[4]);  Value o_17619 = c[0]; 
return f1897(o_17619, M0_17490, grey_17486, land_17493, dusty2_17488, share__17487);
}
// sideStreets 52916
Value f1951(Value za_18409, Value zb_18410, Value Ha_18411, Value Hb_18412, Box* near13_18051, Value box10_17912, Box* right_17946, Box* c2_17911, Box* tone3_18008, Box* line8_18004, Box* L3_17968, Box* airy2_18006, Box* PX_17947, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* frost_17998, Box* snowy7_17997, Box* white2_17962, Box* ground4_18001, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
for (Walk t33381(near13_18051->v); t33381.next();) { Value i_18413 = t33381.now();
{
if (!equal(get(i_18413, NM(9), SITE(21587)), TX(189))) {
continue;
}
Value p_18414 = f1949(get(i_18413, NM(64), SITE(21588)), za_18409, zb_18410, Ha_18411, Hb_18412, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
if (((({ double t33383 = ({ Value t33382 = element(element(p_18414, 1.0), 0.0); Jmax(num(t33382), num(element(element(p_18414, 2.0), 0.0))); }); less(Value(t33383), get(box10_17912, NM(0), SITE(21589)), 0); }) || less(Value(({ Value t33384 = element(element(p_18414, 0.0), 0.0); Jmin(num(t33384), num(element(element(p_18414, 3.0), 0.0))); })), right_17946->v, 1)) || ({ Value t33385 = element(element(p_18414, 2.0), 1.0); less(t33385, element(element(p_18414, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33386 = c2_17911->v; invoke(t33386, NM(141), SITE(21590), nullptr, uint32_t(0)); });
(void)({ const Value t33387 = c2_17911->v; ({ Arr* t33388 = array(1); spread(t33388, element(p_18414, 0.0)); const Value t33388r = invoke(t33387, NM(148), SITE(21591), t33388->a, uint32_t(t33388->n)); keep(t33388); t33388r; }); });
{ double e_18415 = 1.0;
for (; (e_18415 < 4.0); (e_18415 = (e_18415 + 1.0))) {
(void)({ const Value t33390 = c2_17911->v; ({ Arr* t33391 = array(1); spread(t33391, element(p_18414, e_18415)); const Value t33391r = invoke(t33390, NM(147), SITE(21592), t33391->a, uint32_t(t33391->n)); keep(t33391); t33391r; }); });
} }
(void)({ const Value t33392 = c2_17911->v; invoke(t33392, NM(146), SITE(21593), nullptr, uint32_t(0)); });
if (less(za_18409, Value(60.5), 1)) {
{
Value g_18416 = ({ const Value t33393 = c2_17911->v; ({ const Value t33394[] = {Value(0.0), Value(({ Value t33395 = element(element(p_18414, 0.0), 1.0); Jmin(num(t33395), num(element(element(p_18414, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33396 = element(element(p_18414, 2.0), 1.0); Jmax(num(t33396), num(element(element(p_18414, 3.0), 1.0))); }))}; invoke(t33393, NM(233), SITE(21594), t33394, uint32_t(4)); }); });
(void)({ const Value t33397 = g_18416; ({ const Value t33398[] = {Value(0.0), ({ const Value t33399[] = {f2174(za_18409, f1948(frost_17998, L3_17968, snowy7_17997, white2_17962), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939)}; call(G.css_1468, undefined, t33399, uint32_t(1)); })}; invoke(t33397, NM(234), SITE(21595), t33398, uint32_t(2)); }); });
(void)({ const Value t33400 = g_18416; ({ const Value t33401[] = {Value(1.0), ({ const Value t33402[] = {(less(zb_18410, Value(60.0), 1) ? f2174(zb_18410, f1948(frost_17998, L3_17968, snowy7_17997, white2_17962), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939) : f1948(frost_17998, L3_17968, snowy7_17997, white2_17962))}; call(G.css_1468, undefined, t33402, uint32_t(1)); })}; invoke(t33400, NM(234), SITE(21596), t33401, uint32_t(2)); }); });
(void)({ const Value t33403 = g_18416; set(c2_17911->v, NM(49), t33403, SITE(21597)); t33403; });
}
} else {
(void)({ Value t33406 = c2_17911->v; ({ const Value t33405 = ({ const Value t33404[] = {f1948(frost_17998, L3_17968, snowy7_17997, white2_17962)}; call(G.css_1468, undefined, t33404, uint32_t(1)); }); set(t33406, NM(49), t33405, SITE(21598)); t33405; }); });
}
(void)({ const Value t33407[] = {Value(function(w1952, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t33407, uint32_t(1)); });
(void)({ const Value t33408 = c2_17911->v; invoke(t33408, NM(141), SITE(21599), nullptr, uint32_t(0)); });
(void)({ const Value t33409 = c2_17911->v; ({ Arr* t33410 = array(1); spread(t33410, element(p_18414, 0.0)); const Value t33410r = invoke(t33409, NM(148), SITE(21600), t33410->a, uint32_t(t33410->n)); keep(t33410); t33410r; }); });
(void)({ const Value t33411 = c2_17911->v; ({ Arr* t33412 = array(1); spread(t33412, element(p_18414, 3.0)); const Value t33412r = invoke(t33411, NM(147), SITE(21601), t33412->a, uint32_t(t33412->n)); keep(t33412); t33412r; }); });
(void)({ const Value t33413 = c2_17911->v; ({ Arr* t33414 = array(1); spread(t33414, element(p_18414, 1.0)); const Value t33414r = invoke(t33413, NM(148), SITE(21602), t33414->a, uint32_t(t33414->n)); keep(t33414); t33414r; }); });
(void)({ const Value t33415 = c2_17911->v; ({ Arr* t33416 = array(1); spread(t33416, element(p_18414, 2.0)); const Value t33416r = invoke(t33415, NM(147), SITE(21603), t33416->a, uint32_t(t33416->n)); keep(t33416); t33416r; }); });
(void)({ Value t33420 = c2_17911->v; ({ const Value t33419 = ({ const Value t33417[] = {({ const Value t33418[] = {line8_18004->v, get(L3_17968->v, NM(63), SITE(21604)), Value(0.3)}; call(G.mixc_1469, undefined, t33418, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2172(za_18409, st4_17914, here3_17939)))))}; call(G.css_1468, undefined, t33417, uint32_t(2)); }); set(t33420, NM(140), t33419, SITE(21605)); t33419; }); });
(void)({ const double t33421 = 1.0; set(c2_17911->v, NM(144), Value(t33421), SITE(21606)); t33421; });
(void)({ const Value t33422 = c2_17911->v; invoke(t33422, NM(145), SITE(21607), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face5 53051
Value f1962(double a3_18503, double b_18504, double m3_18499, Box* B12_18068, Box* Y_18067, Value RIM3_18071, Box* RG_17925, Box* ra_17963, Box* rb_17964, Value world_17913, double n3_18493, double i0_18496, Box* c2_17911, Value x02_18498, Box* SP_18010, Value r_18500, Value z_18494, Box* airy2_18006, Box* time_17926, Box* L3_17968, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
if (((b_18504 - a3_18503) < 2.0)) {
return undefined;
}
Value cap5_18505 = ({ const Value t33583[] = {Value((3.4 * m3_18499)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t33583, uint32_t(3)); });
(void)({ const Value t33584 = c2_17911->v; invoke(t33584, NM(141), SITE(21675), nullptr, uint32_t(0)); });
{ double i_18509 = a3_18503;
for (; (i_18509 <= b_18504); (i_18509 = (i_18509 + 1.0))) {
(void)({ const Value t33586 = c2_17911->v; ({ const Value t33587[] = {add(x02_18498, Value(({ double t33588 = i_18509; (t33588 * num(SP_18010->v)); }))), f1963(i_18509, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496)}; invoke(t33586, NM(147), SITE(21676), t33587, uint32_t(2)); }); });
} }
{ double i_18510 = b_18504;
for (; (i_18510 >= a3_18503); (i_18510 = (i_18510 - 1.0))) {
(void)({ const Value t33590 = c2_17911->v; ({ const Value t33591[] = {add(x02_18498, Value(({ double t33592 = i_18510; (t33592 * num(SP_18010->v)); }))), element(B12_18068->v, i_18510)}; invoke(t33590, NM(147), SITE(21677), t33591, uint32_t(2)); }); });
} }
(void)({ const Value t33593 = c2_17911->v; invoke(t33593, NM(146), SITE(21678), nullptr, uint32_t(0)); });
(void)({ Value t33596 = c2_17911->v; ({ const Value t33595 = ({ const Value t33594[] = {r_18500}; call(G.css_1468, undefined, t33594, uint32_t(1)); }); set(t33596, NM(49), t33595, SITE(21679)); t33595; }); });
(void)({ const Value t33597[] = {Value(function(w1964, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.row_319, undefined, t33597, uint32_t(1)); });
(void)({ const Value t33598 = c2_17911->v; invoke(t33598, NM(141), SITE(21680), nullptr, uint32_t(0)); });
{ double e_18511 = 1.0;
for (; (e_18511 < 6.0); (e_18511 = (e_18511 + 1.0))) {
{
bool pen7_18512 = false;
{ double i_18513 = a3_18503;
for (; (i_18513 <= b_18504); (i_18513 = (i_18513 + 1.0))) {
{
double hh_18514 = ({ Value t33601 = element(B12_18068->v, i_18513); (num(t33601) - num(f1963(i_18513, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496))); }); double d_18515 = ({ double t33604 = ({ double t33602 = ((e_18511 / 6.0) * 34.0); (t33602 * (less(z_18494, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_18494)) + 0.25))); }); (t33604 + (3.0 * num(({ const Value t33603[] = {get(world_17913, NM(86), SITE(21681)), Value((744.0 + e_18511)), Value(((i0_18496 + i_18513) / 6.0))}; call(G.noise_30, undefined, t33603, uint32_t(3)); })))); });
if (((d_18515 > (hh_18514 - 1.5)) || less(({ const Value t33605[] = {get(world_17913, NM(86), SITE(21682)), Value((750.0 + e_18511)), Value((((i0_18496 + i_18513) / 7.0) + (n3_18493 * 9.0)))}; call(G.noise_30, undefined, t33605, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_18512 = false);
continue;
}
}
if (pen7_18512) { (void)({ const Value t33606 = c2_17911->v; ({ const Value t33607[] = {add(x02_18498, Value(({ double t33608 = i_18513; (t33608 * num(SP_18010->v)); }))), add(f1963(i_18513, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496), Value(d_18515))}; invoke(t33606, NM(147), SITE(21683), t33607, uint32_t(2)); }); });
 } else { (void)({ const Value t33609 = c2_17911->v; ({ const Value t33610[] = {add(x02_18498, Value(({ double t33611 = i_18513; (t33611 * num(SP_18010->v)); }))), add(f1963(i_18513, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496), Value(d_18515))}; invoke(t33609, NM(148), SITE(21684), t33610, uint32_t(2)); }); });
 }
(void)(pen7_18512 = true);
}
} }
}
} }
{ double i_18516 = (a3_18503 + 1.0);
for (; (i_18516 < b_18504); (i_18516 = (i_18516 + 1.0))) {
if (less(({ const Value t33613[] = {get(world_17913, NM(86), SITE(21685)), Value(757.0), Value((i0_18496 + i_18516)), Value(n3_18493)}; call(G.hash_29, undefined, t33613, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_18517 = ({ Value t33614 = element(B12_18068->v, i_18516); (num(t33614) - num(f1963(i_18516, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496))); });
(void)({ const Value t33615 = c2_17911->v; ({ const Value t33616[] = {add(x02_18498, Value(({ double t33617 = i_18516; (t33617 * num(SP_18010->v)); }))), add(f1963(i_18516, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496), Value((hh_18517 * 0.1)))}; invoke(t33615, NM(148), SITE(21686), t33616, uint32_t(2)); }); });
(void)({ const Value t33618 = c2_17911->v; ({ const Value t33619[] = {add(add(x02_18498, Value(({ double t33620 = i_18516; (t33620 * num(SP_18010->v)); }))), Value(2.0)), ({ Value t33622 = f1963(i_18516, B12_18068, Y_18067, RIM3_18071, cap5_18505, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496); add(t33622, Value((hh_18517 * (0.3 + (0.5 * num(({ const Value t33621[] = {get(world_17913, NM(86), SITE(21687)), Value(758.0), Value((i0_18496 + i_18516))}; call(G.hash_29, undefined, t33621, uint32_t(3)); }))))))); })}; invoke(t33618, NM(147), SITE(21688), t33619, uint32_t(2)); }); });
}
}
} }
(void)({ Value t33626 = c2_17911->v; ({ const Value t33625 = ({ const Value t33623[] = {({ const Value t33624[] = {r_18500, G.BLACK7_1547, Value(0.55)}; call(G.mixc_1469, undefined, t33624, uint32_t(3)); }), Value((0.5 * (1.0 - f2172(z_18494, st4_17914, here3_17939))))}; call(G.css_1468, undefined, t33623, uint32_t(2)); }); set(t33626, NM(140), t33625, SITE(21689)); t33625; }); });
(void)({ const double t33627 = 0.8; set(c2_17911->v, NM(144), Value(t33627), SITE(21690)); t33627; });
(void)({ const Value t33628 = c2_17911->v; invoke(t33628, NM(145), SITE(21691), nullptr, uint32_t(0)); });
(void)({ const Value t33629 = c2_17911->v; invoke(t33629, NM(141), SITE(21692), nullptr, uint32_t(0)); });

{ double i_18519 = a3_18503;
for (; (i_18519 <= b_18504); (i_18519 = (i_18519 + 1.0))) {
(void)({ const Value t33631 = c2_17911->v; ({ const Value t33632[] = {add(x02_18498, Value(({ double t33633 = i_18519; (t33633 * num(SP_18010->v)); }))), Value(({ Value t33634 = element(B12_18068->v, i_18519); (num(t33634) - (f1965(i_18519, world_17913, n3_18493, i0_18496, time_17926, z_18494) * 1.5)); }))}; invoke(t33631, NM(147), SITE(21693), t33632, uint32_t(2)); }); });
} }
{ double i_18520 = b_18504;
for (; (i_18520 >= a3_18503); (i_18520 = (i_18520 - 1.0))) {
(void)({ const Value t33636 = c2_17911->v; ({ const Value t33637[] = {add(x02_18498, Value(({ double t33638 = i_18520; (t33638 * num(SP_18010->v)); }))), ({ Value t33639 = element(B12_18068->v, i_18520); add(t33639, Value((f1965(i_18520, world_17913, n3_18493, i0_18496, time_17926, z_18494) * 0.5))); })}; invoke(t33636, NM(147), SITE(21694), t33637, uint32_t(2)); }); });
} }
(void)({ const Value t33640 = c2_17911->v; invoke(t33640, NM(146), SITE(21695), nullptr, uint32_t(0)); });
(void)({ Value t33644 = c2_17911->v; ({ const Value t33643 = ({ const Value t33641[] = {({ const Value t33642[] = {get(L3_17968->v, NM(204), SITE(21696)), G.WHITE8_1544, Value((0.8 * num(get(L3_17968->v, NM(231), SITE(21697)))))}; call(G.mixc_1469, undefined, t33642, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_17968->v, NM(231), SITE(21698))))))}; call(G.css_1468, undefined, t33641, uint32_t(2)); }); set(t33644, NM(49), t33643, SITE(21699)); t33643; }); });
(void)({ const Value t33645 = c2_17911->v; invoke(t33645, NM(143), SITE(21700), nullptr, uint32_t(0)); });
return undefined;
}
// function 53059
Value w1964(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33659 = c2_17911->v; invoke(t33659, NM(143), SITE(21704), nullptr, uint32_t(0)); });
}
// function 52038
Value w2184(const Call& c) { (void)c;   const Value q2_20004 = c.fn->held_()[0]; const Value a2_20005 = c.fn->held_()[1];  Value K2_20006 = c[0]; 
return ({ const Value t37801 = K2_20006; const Value t37802 = element(t37801, q2_20004); ({ Arr* t37803 = array(1); spread(t37803, a2_20005); const Value t37803r = call(t37802, t37801, t37803->a, uint32_t(t37803->n)); keep(t37803); t37803r; }); });
}
// rimFrom 52542
Value f2218(Value wet6_20143, double N8_20144, Value edge6_20145, Value RIM3_18071) { Globals& G = *now_; 
double P15_20146 = 70.0; double E2_20147 = (N8_20144 + P15_20146); Value G15_20148 = ({ const Value t38034 = G.drawRoad_5854; Value t38033 = get(t38034, NM(275), SITE(24282)); if (!truthy(t38033)) { t38033 = ({ const Value t38035[] = {Value(900.0)}; construct(global(NM(490), SITE(24284)), t38035, uint32_t(1)); }); set(t38034, NM(275), t38033, SITE(24283)); } t38033; });
{ double i_20150 = (-P15_20146);
for (; (i_20150 < E2_20147); (i_20150 = (i_20150 + 1.0))) {
{
if (truthy(({ const Value t38037[] = {Value(i_20150)}; call(wet6_20143, undefined, t38037, uint32_t(1)); }))) {
{
(void)({ const double t38038 = (-1.0); put(G15_20148, Value((i_20150 + P15_20146)), Value(t38038)); t38038; });
continue;
}
}
double q2_20151 = i_20150;
while ((((q2_20151 + 1.0) < E2_20147) && !truthy(({ const Value t38039[] = {Value((q2_20151 + 1.0))}; call(wet6_20143, undefined, t38039, uint32_t(1)); })))) {
(q2_20151 = (q2_20151 + 1.0));
}
double wide4_20152 = ({ double t38044 = ({ double t38042 = ({ double t38040 = q2_20151; (t38040 - i_20150); }); (t38042 + ((i_20150 > (-P15_20146)) ? (1.0 - num(({ const Value t38041[] = {Value((i_20150 - 1.0)), Value((-1.0))}; call(edge6_20145, undefined, t38041, uint32_t(2)); }))) : 9.0)); }); (t38044 + ((q2_20151 < (E2_20147 - 1.0)) ? (1.0 - num(({ const Value t38043[] = {Value((q2_20151 + 1.0)), Value(1.0)}; call(edge6_20145, undefined, t38043, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38045 = G15_20148; ({ const Value t38046[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20152 / 8.0))))), Value((i_20150 + P15_20146)), Value(((q2_20151 + P15_20146) + 1.0))}; invoke(t38045, NM(143), SITE(24285), t38046, uint32_t(3)); }); });
(void)(i_20150 = q2_20151);
}
} }
Value d_20149 = Value(1000000000.0);
{ double i_20153 = (-P15_20146);
for (; (i_20153 < N8_20144); (i_20153 = (i_20153 + 1.0))) {
{
Value g_20154 = element(G15_20148, (i_20153 + P15_20146));
(void)(d_20149 = (less(g_20154, Value(0.0), 3) ? Value(Jmin(num(add(d_20149, Value(1.0))), num(g_20154))) : ({ Value t38049 = d_20149; add(t38049, (((i_20153 > (-P15_20146)) && less(element(G15_20148, ((i_20153 + P15_20146) - 1.0)), Value(0.0), 3)) ? ({ const Value t38048[] = {Value(i_20153), Value(1.0)}; call(edge6_20145, undefined, t38048, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20153 >= 0.0)) {
(void)({ double t38051 = i_20153; ({ const Value t38050 = d_20149; put(RIM3_18071, Value(t38051), t38050); t38050; }); });
}
}
} }
(void)(d_20149 = Value(1000000000.0));
{ double i_20155 = (E2_20147 - 1.0);
for (; (i_20155 >= 0.0); (i_20155 = (i_20155 - 1.0))) {
{
Value g_20156 = element(G15_20148, (i_20155 + P15_20146));
(void)(d_20149 = (less(g_20156, Value(0.0), 3) ? Value(Jmin(num(add(d_20149, Value(1.0))), num(g_20156))) : ({ Value t38054 = d_20149; add(t38054, (((i_20155 < (E2_20147 - 1.0)) && less(element(G15_20148, ((i_20155 + P15_20146) + 1.0)), Value(0.0), 3)) ? ({ const Value t38053[] = {Value(i_20155), Value((-1.0))}; call(edge6_20145, undefined, t38053, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20155 < N8_20144) && ({ Value t38055 = d_20149; less(t38055, element(RIM3_18071, i_20155), 0); }))) {
(void)({ double t38057 = i_20155; ({ const Value t38056 = d_20149; put(RIM3_18071, Value(t38057), t38056); t38056; }); });
}
}
} }
return undefined;
}
// function 52825
Value w2234(const Call& c) { (void)c;   Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20176 = c.fn->held_()[1];  Value X_20263 = c[0]; 
return ({ const Value t38105 = land_17929->v; ({ const Value t38106[] = {X_20263, z_20176}; invoke(t38105, NM(6), SITE(24312), t38106, uint32_t(2)); }); });
}
// function 55417
Value w2257(const Call& c) { (void)c;   Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_20365 = c.fn->held_()[1]; const Value laneZ3_18152 = c.fn->held_()[2]; const Value world_17913 = c.fn->held_()[3]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_17912 = c.fn->held_()[7]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore_17975 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_17974 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value st4_17914 = c.fn->held_()[36]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_17940 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2120(o_20365, f2255(o_20365, world_17913), undefined, world_17913, f3_17932, dz_17924, PX_17947, box10_17912, right_17946, PY_17948, vel_17920, headlamp_18159, glare_17983, thick_17985, c2_17911, L3_17968, time_17926, own8_17919, mo_17918, veh_18157, carX_17942, s2_17934, yh_17944, H0_17941, need3_17976, bore_17975, SOFT7_17971, onGround_17974, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, land_17929, st4_17914, v_17921, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, near13_18051, clearOf_18058, kit__18015, eye4_17940, note2_18013, rests_17915, facing_17955, w_17916);
}
// function 59366
Value w2354(const Call& c) { (void)c;   const Value x_20984 = c.fn->held_()[0]; const double w_20985 = num(c.fn->held_()[1]); Box* y_20989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20988 = num(c.fn->held_()[3]);  const Value t39475 = listOf(c[0]); Value a2_20992 = element(t39475, 0.0); Value b_20993 = element(t39475, 1.0); 
return listed({add(x_20984, Value((num(a2_20992) * w_20985))), add(({ Value t39476 = y_20989->v; add(t39476, Value((num(a2_20992) * tilt2_20988))); }), b_20993)});
}
// free4 61195
bool f2428(double X_21534, Value w_21535, Value z_21536, Value great__21529, Value K_21523) { 
return (!truthy(({ const Value t40549 = great__21529; ({ const Value t40550[] = {Value(function(w2429, "", 1, {z_21536, Value(X_21534), w_21535}, 2))}; invoke(t40549, NM(8), SITE(25939), t40550, uint32_t(1)); }); })) && !truthy(({ const Value t40551 = get(K_21523, NM(183), SITE(25940)); ({ const Value t40552[] = {Value(function(w2430, "", 1, {z_21536, Value(X_21534), w_21535}, 2))}; invoke(t40551, NM(8), SITE(25941), t40552, uint32_t(1)); }); })));
}
// shop 68360
double f2549(Value K_22307, Value P14_22308, Value r_22309, Value mat5_22310, double id_22311) { Globals& G = *now_; 
Value k_22312 = ({ const Value t42346[] = {Value(1.0)}; call(r_22309, undefined, t42346, uint32_t(1)); }); Value lit6_22313 = get(get(K_22307, NM(154), SITE(27017)), NM(189), SITE(27018)); Value col_22314 = ({ Value t42348 = G.STRONG_1990; element(t42348, double(i32((num(({ const Value t42347[] = {Value(2.0)}; call(r_22309, undefined, t42347, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_22315 = ({ Value t42350 = G.STRONG_1990; element(t42350, double(i32((num(({ const Value t42349[] = {Value(3.0)}; call(r_22309, undefined, t42349, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_22316 = ({ Value t42353 = G.SIGNS_2030; element(t42353, double(i32(({ Value t42352 = ({ const Value t42351[] = {Value(4.0)}; call(r_22309, undefined, t42351, uint32_t(1)); }); (num(t42352) * num(lengthOf(G.SIGNS_2030, SITE(27019)))); })) | i32(0.0))); }); bool all6_22317 = less(get(P14_22308, NM(200), SITE(27020)), Value(4.0), 1); double W8_22319 = (less(k_22312, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t42354[] = {Value(5.0)}; call(r_22309, undefined, t42354, uint32_t(1)); })))));
if (less(k_22312, Value(0.2), 0)) {
{
(void)({ const Value t42355 = P14_22308; ({ const Value t42356[] = {Value(0.0), Value(0.15), Value(W8_22319), Value(2.5), ({ const Value t42357[] = {col_22314}; call(mat5_22310, undefined, t42357, uint32_t(1)); })}; invoke(t42355, NM(212), SITE(27021), t42356, uint32_t(5)); }); });
if (all6_22317) {
(void)({ const Value t42358 = P14_22308; ({ const Value t42359[] = {({ const Value t42360 = global(NM(136), SITE(27022)); ({ const Value t42361[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2554, "", 2, {}, 2))}; invoke(t42360, NM(80), SITE(27023), t42361, uint32_t(2)); }); }), ({ const Value t42362 = K_22307; ({ const Value t42363[] = {G.BLACK9_1989, Value(0.14)}; invoke(t42362, NM(198), SITE(27024), t42363, uint32_t(2)); }); }), Value(0.7)}; invoke(t42358, NM(213), SITE(27025), t42359, uint32_t(3)); }); });
}
(void)f2552(0.6, 2.6, 1.05, 1.1, P14_22308, K_22307, r_22309, lit6_22313, all6_22317);
(void)({ const Value t42364 = P14_22308; ({ const Value t42365[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t42366[] = {col2_22315}; call(mat5_22310, undefined, t42366, uint32_t(1)); })}; invoke(t42364, NM(211), SITE(27026), t42365, uint32_t(2)); }); });
(void)f2553(4.2, P14_22308, mat5_22310, col_22314);
(void)({ const Value t42367 = P14_22308; ({ const Value t42368[] = {Value(0.0), Value(2.65), Value(W8_22319), Value(0.75), ({ const Value t42369[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_22310, undefined, t42369, uint32_t(1)); })}; invoke(t42367, NM(212), SITE(27027), t42368, uint32_t(5)); }); });
(void)({ const Value t42370 = P14_22308; ({ const Value t42371[] = {word3_22316, Value((W8_22319 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_22319 * 0.9) / num(lengthOf(word3_22316, SITE(27028)))) * 1.7))), ({ const Value t42372 = K_22307; ({ const Value t42373[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42372, NM(198), SITE(27029), t42373, uint32_t(2)); }); })}; invoke(t42370, NM(60), SITE(27030), t42371, uint32_t(5)); }); });
}
} else {
if (less(k_22312, Value(0.62), 0)) {
{
double H6_22334 = 3.1; double top2_22335 = (4.5 + (0.5 * num(({ const Value t42374[] = {Value(6.0)}; call(r_22309, undefined, t42374, uint32_t(1)); })))); Value step4_22336 = ({ const Value t42375[] = {Value(7.0)}; call(r_22309, undefined, t42375, uint32_t(1)); });
(void)({ const Value t42376 = P14_22308; ({ const Value t42377[] = {Value(0.0), Value(0.0), Value(W8_22319), Value(H6_22334), ({ const Value t42378[] = {col_22314}; call(mat5_22310, undefined, t42378, uint32_t(1)); })}; invoke(t42376, NM(212), SITE(27031), t42377, uint32_t(5)); }); });
(void)({ const Value t42379 = P14_22308; ({ const Value t42380[] = {(less(step4_22336, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_22334)}), listed({Value(0.0), Value((top2_22335 - 0.5))}), listed({Value((W8_22319 * 0.25)), Value((top2_22335 - 0.5))}), listed({Value((W8_22319 * 0.25)), Value(top2_22335)}), listed({Value((W8_22319 * 0.75)), Value(top2_22335)}), listed({Value((W8_22319 * 0.75)), Value((top2_22335 - 0.5))}), listed({Value(W8_22319), Value((top2_22335 - 0.5))}), listed({Value(W8_22319), Value(H6_22334)})}) : (less(step4_22336, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_22334)}), listed({Value(0.0), Value((top2_22335 - 0.3))}), listed({Value(W8_22319), Value((top2_22335 - 0.3))}), listed({Value(W8_22319), Value(H6_22334)})}) : listed({listed({Value(0.0), Value(H6_22334)}), listed({Value(0.0), Value((top2_22335 - 0.6))}), listed({Value((W8_22319 / 2.0)), Value((top2_22335 + 0.3))}), listed({Value(W8_22319), Value((top2_22335 - 0.6))}), listed({Value(W8_22319), Value(H6_22334)})}))), ({ const Value t42381[] = {col_22314}; call(mat5_22310, undefined, t42381, uint32_t(1)); })}; invoke(t42379, NM(211), SITE(27032), t42380, uint32_t(2)); }); });
(void)({ const Value t42382 = P14_22308; ({ const Value t42383[] = {Value(0.0), Value(0.0), Value(W8_22319), Value(0.6), ({ const Value t42384[] = {col2_22315}; call(mat5_22310, undefined, t42384, uint32_t(1)); }), Value(false)}; invoke(t42382, NM(212), SITE(27033), t42383, uint32_t(6)); }); });
(void)f2552(0.7, (W8_22319 * 0.42), MISSING, MISSING, P14_22308, K_22307, r_22309, lit6_22313, all6_22317);
(void)f2553((W8_22319 * 0.62), P14_22308, mat5_22310, col_22314);
(void)({ const Value t42385 = P14_22308; ({ const Value t42386[] = {Value((W8_22319 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t42387[] = {K_22307, ({ const Value t42388[] = {Value(11.0)}; call(r_22309, undefined, t42388, uint32_t(1)); })}; call(G.pane2_1730, undefined, t42387, uint32_t(2)); })}; invoke(t42385, NM(212), SITE(27034), t42386, uint32_t(5)); }); });
(void)f2551((H6_22334 + 0.35), 0.8, col_22314, P14_22308, word3_22316, W8_22319, K_22307, lit6_22313);
if (less(({ const Value t42389[] = {Value(8.0)}; call(r_22309, undefined, t42389, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t42390 = P14_22308; ({ const Value t42391[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_22319), Value(3.0)}), listed({Value((W8_22319 + 0.3)), Value(2.55)})}), ({ const Value t42392[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_22310, undefined, t42392, uint32_t(1)); })}; invoke(t42390, NM(211), SITE(27035), t42391, uint32_t(2)); }); });
(void)({ const Value t42393 = P14_22308; ({ const Value t42394[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_22319 * 0.5)), Value(0.0)}), listed({Value((W8_22319 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_22319), Value(0.0)}), listed({Value(W8_22319), Value(2.6)})})}), ({ const Value t42395[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_22310, undefined, t42395, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_22308, NM(200), SITE(27036))))))}; invoke(t42393, NM(213), SITE(27037), t42394, uint32_t(3)); }); });
}
}
if (less(lit6_22313, Value(0.25), 1)) {
(void)({ const Value t42396[] = {K_22307, ({ const Value t42397 = P14_22308; ({ const Value t42398[] = {Value((W8_22319 * 0.35))}; invoke(t42397, NM(90), SITE(27038), t42398, uint32_t(1)); }); }), ({ const Value t42399 = P14_22308; ({ const Value t42400[] = {Value(2.3)}; invoke(t42399, NM(207), SITE(27039), t42400, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22308, NM(200), SITE(27040))))), G.WARM9_1988, Value((0.3 * num(lit6_22313)))}; call(G.glow_1732, undefined, t42396, uint32_t(6)); });
}
}
} else {
if (less(k_22312, Value(0.8), 0)) {
{
(void)({ const Value t42401[] = {K_22307, P14_22308, mat5_22310, Value(((id_22311 * 7.0) + 3.0)), made(SHAPE(431), {Value(W8_22319), Value(2.8), col_22314, ({ const Value t42402[] = {K_22307}; call(G.lampOn2_2017, undefined, t42402, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5905, undefined, t42401, uint32_t(5)); });
if (less(({ const Value t42403[] = {Value(8.0)}; call(r_22309, undefined, t42403, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t42404 = P14_22308; ({ const Value t42405[] = {Value((W8_22319 * 0.2)), Value(3.1), Value((W8_22319 * 0.6)), Value(0.7), ({ const Value t42406[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_22310, undefined, t42406, uint32_t(1)); })}; invoke(t42404, NM(212), SITE(27041), t42405, uint32_t(5)); }); });
(void)({ const Value t42407 = P14_22308; ({ const Value t42408[] = {word3_22316, Value((W8_22319 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_22319 * 0.56) / num(lengthOf(word3_22316, SITE(27042)))) * 1.7))), ({ const Value t42409 = K_22307; ({ const Value t42410[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42409, NM(198), SITE(27043), t42410, uint32_t(2)); }); })}; invoke(t42407, NM(60), SITE(27044), t42408, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_22337 = 6.2; Value wall4_22338 = ({ const Value t42411[] = {col_22314}; call(mat5_22310, undefined, t42411, uint32_t(1)); });
(void)({ const Value t42412 = P14_22308; ({ const Value t42413[] = {Value(0.0), Value(0.0), Value(W8_22319), Value(H6_22337), wall4_22338}; invoke(t42412, NM(212), SITE(27045), t42413, uint32_t(5)); }); });
(void)({ const Value t42414 = P14_22308; ({ const Value t42415[] = {Value((-0.3)), Value(3.0), Value((W8_22319 + 0.6)), Value(0.3), ({ const Value t42416[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22310, undefined, t42416, uint32_t(1)); })}; invoke(t42414, NM(212), SITE(27046), t42415, uint32_t(5)); }); });
(void)({ const Value t42417 = P14_22308; ({ const Value t42418[] = {Value((-0.2)), Value(H6_22337), Value((W8_22319 + 0.4)), Value(0.4), ({ const Value t42419[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22310, undefined, t42419, uint32_t(1)); })}; invoke(t42417, NM(212), SITE(27047), t42418, uint32_t(5)); }); });
{ double e_22339 = 0.0;
for (; (e_22339 < 3.0); (e_22339 = (e_22339 + 1.0))) {
(void)({ const Value t42421 = P14_22308; ({ const Value t42422[] = {Value((W8_22319 * (0.12 + (0.29 * e_22339)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t42423[] = {K_22307, ({ const Value t42424[] = {Value((12.0 + e_22339))}; call(r_22309, undefined, t42424, uint32_t(1)); })}; call(G.pane2_1730, undefined, t42423, uint32_t(2)); })}; invoke(t42421, NM(212), SITE(27048), t42422, uint32_t(5)); }); });
} }
if (all6_22317) {
{
(void)({ const Value t42425 = P14_22308; ({ const Value t42426[] = {({ Arr* t42427 = array(2); t42427->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_22319 + 0.2)), Value(4.2)})})); spread(t42427, ({ const Value t42428 = global(NM(136), SITE(27049)); ({ const Value t42429[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w2555, "", 2, {Value(W8_22319)}, 2))}; invoke(t42428, NM(80), SITE(27050), t42429, uint32_t(2)); }); })); Value{t42427}; }), ({ const Value t42430[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_22310, undefined, t42430, uint32_t(1)); }), Value(1.0)}; invoke(t42425, NM(213), SITE(27051), t42426, uint32_t(3)); }); });
(void)({ const Value t42431 = P14_22308; ({ const Value t42432[] = {listed({listed({listed({Value((W8_22319 * 0.2)), Value((H6_22337 + 0.4))}), listed({Value((W8_22319 * 0.2)), Value((H6_22337 + 1.6))})}), listed({listed({Value((W8_22319 * 0.7)), Value((H6_22337 + 0.4))}), listed({Value((W8_22319 * 0.7)), Value((H6_22337 + 1.3))})})}), get(K_22307, NM(205), SITE(27052)), Value(0.8)}; invoke(t42431, NM(213), SITE(27053), t42432, uint32_t(3)); }); });
}
}
(void)f2552(0.6, (W8_22319 * 0.5), MISSING, MISSING, P14_22308, K_22307, r_22309, lit6_22313, all6_22317);
(void)f2553((W8_22319 * 0.7), P14_22308, mat5_22310, col_22314);
(void)f2551(2.5, 0.5, col_22314, P14_22308, word3_22316, W8_22319, K_22307, lit6_22313);
(void)f2525(K_22307, ({ Obj* t42433 = object(5); copyInto(t42433, P14_22308); t42433->put(NM(90), Value(function(w2556, "X", 1, {P14_22308}, 2))); t42433->put(NM(207), Value(function(w2557, "Y", 1, {P14_22308, Value(H6_22337)}, 2))); t42433->put(NM(212), get(P14_22308, NM(212), SITE(27054))); t42433->put(NM(211), get(P14_22308, NM(211), SITE(27055))); Value{t42433}; }), mat5_22310, (W8_22319 * 0.8), 0.0);
}
}
}
}
return W8_22319;
}
// name 68361
Value f2551(double y_22324, double h4_22325, Value on13_22326, Value P14_22308, Value word3_22316, double W8_22319, Value K_22307, Value lit6_22313) { Globals& G = *now_; 
return ({ const Value t42436 = P14_22308; ({ const Value t42437[] = {word3_22316, Value((W8_22319 / 2.0)), Value(y_22324), Value(Jmin(h4_22325, (((W8_22319 * 0.86) / num(lengthOf(word3_22316, SITE(27056)))) * 1.75))), ({ const Value t42438 = K_22307; ({ const Value t42439[] = {(f2550(on13_22326) ? ({ const Value t42440 = K_22307; ({ const Value t42441[] = {G.WHITE10_1987, G.WARM9_1988, Value((0.2 * num(lit6_22313)))}; invoke(t42440, NM(199), SITE(27057), t42441, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t42442 = get(get(K_22307, NM(154), SITE(27058)), NM(231), SITE(27059)); Jmax(num(t42442), (0.6 * num(lit6_22313))); }))))}; invoke(t42438, NM(198), SITE(27060), t42439, uint32_t(2)); }); })}; invoke(t42436, NM(60), SITE(27061), t42437, uint32_t(5)); }); });
}
// sack2 68974
Value f2600(Value S37_22741, double x_22742, Value col_22743, double w_22744, double h4_22745) { if (missing(w_22744)) w_22744 = 0.62; if (missing(h4_22745)) h4_22745 = 0.62; 
const Value t43194 = S37_22741; needObject(t43194); Value P14_22746 = get(t43194, NM(614), SITE(27565)); Value mat5_22747 = get(t43194, NM(206), SITE(27566));
(void)({ const Value t43195 = P14_22746; ({ const Value t43196[] = {listed({listed({Value((x_22742 - (w_22744 * 0.42))), Value(0.0)}), listed({Value((x_22742 - (w_22744 / 2.0))), Value((h4_22745 * 0.5))}), listed({Value((x_22742 - (w_22744 * 0.46))), Value(h4_22745)}), listed({Value((x_22742 + (w_22744 * 0.46))), Value(h4_22745)}), listed({Value((x_22742 + (w_22744 / 2.0))), Value((h4_22745 * 0.5))}), listed({Value((x_22742 + (w_22744 * 0.42))), Value(0.0)})}), ({ const Value t43197[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_22747, undefined, t43197, uint32_t(1)); })}; invoke(t43195, NM(211), SITE(27567), t43196, uint32_t(2)); }); });
(void)({ const Value t43198 = P14_22746; ({ const Value t43199[] = {listed({listed({Value((x_22742 - (w_22744 * 0.5))), Value((h4_22745 - 0.03))}), listed({Value((x_22742 - (w_22744 * 0.46))), Value((h4_22745 + 0.09))}), listed({Value((x_22742 + (w_22744 * 0.46))), Value((h4_22745 + 0.09))}), listed({Value((x_22742 + (w_22744 * 0.5))), Value((h4_22745 - 0.03))})}), ({ const Value t43200[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_22747, undefined, t43200, uint32_t(1)); })}; invoke(t43198, NM(211), SITE(27568), t43199, uint32_t(2)); }); });
(void)f2597(S37_22741, x_22742, (h4_22745 + 0.07), (w_22744 * 0.84), 0.2, col_22743, 3.0, MISSING);
return undefined;
}
// backs 69513
Value f2620(Value K_22859, Value zr_22860, Value i0_22861, Value N8_22862, Value dx_22863, Value houses2_22864) { Globals& G = *now_; 
Value at14_22865 = element(made(SHAPE(437), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_22860);
if (!truthy(at14_22865)) {
return undefined;
}
const Value t43454 = listOf(at14_22865); Value z_22866 = element(t43454, 0.0); Value G15_22867 = element(t43454, 1.0); Value n3_22868 = element(t43454, 2.0); const Value t43455 = K_22859; needObject(t43455); Value world_22869 = get(t43455, NM(101), SITE(27704)); double m3_22870 = ({ Value t43456 = get(K_22859, NM(166), SITE(27705)); (num(t43456) / num(add(z_22866, get(K_22859, NM(257), SITE(27706))))); }); Value xl_22871 = ({ const Value t43457 = K_22859; ({ const Value t43458[] = {get(K_22859, NM(64), SITE(27707)), z_22866}; invoke(t43457, NM(268), SITE(27708), t43458, uint32_t(2)); }); }); double a2_22872 = (std::floor((({ Value t43459 = get(K_22859, NM(64), SITE(27709)); (num(t43459) - ((num(xl_22871) - num(get(get(K_22859, NM(212), SITE(27710)), NM(0), SITE(27711)))) / m3_22870)); }) / num(G15_22867))) - 1.0); double b_22873 = (std::ceil((num(({ Value t43460 = get(K_22859, NM(64), SITE(27712)); add(t43460, Value(((num(get(K_22859, NM(272), SITE(27713))) - num(xl_22871)) / m3_22870))); })) / num(G15_22867))) + 1.0); Value mat5_22874 = Value(function(w2621, "mat5", 1, {K_22859, z_22866}, 2)); Value ink_22875 = ({ const Value t43461 = K_22859; ({ const Value t43462[] = {get(K_22859, NM(204), SITE(27714)), Value(0.55)}; invoke(t43461, NM(198), SITE(27715), t43462, uint32_t(2)); }); });
(void)({ const double t43463 = 0.8; set(get(K_22859, NM(110), SITE(27716)), NM(144), Value(t43463), SITE(27717)); t43463; });
(void)({ const Value t43464 = ink_22875; set(get(K_22859, NM(110), SITE(27718)), NM(140), t43464, SITE(27719)); t43464; });
{ Box* i_22877 = box(Value(a2_22872));
for (bool t43465 = false;; t43465 = true) { if (t43465) { i_22877 = box(i_22877->v); (i_22877->v = Value((num(i_22877->v) + 1.0)));
 } if (!less(i_22877->v, Value(b_22873), 2)) break;
{
Value r_22878 = Value(function(w2622, "r", 1, {world_22869, n3_22868, Value(reinterpret_cast<uint64_t>(i_22877), 0)}, 2)); double X_22879 = (num(({ Value t43466 = i_22877->v; add(t43466, Value((0.6 * num(f2622(Value(0.0), world_22869, n3_22868, i_22877))))); })) * num(G15_22867)); Value look7_22880 = ({ Value t43469 = get(K_22859, NM(351), SITE(27720)); element(t43469, get(({ const Value t43467 = world_22869; ({ const Value t43468[] = {Value(X_22879)}; invoke(t43467, NM(66), SITE(27721), t43468, uint32_t(1)); }); }), NM(68), SITE(27722))); });
if (((!truthy(get(look7_22880, NM(1530), SITE(27723))) || !truthy(({ const Value t43470 = listed({TX(1966), TX(1967), ({ 0.0; undefined; })}); ({ const Value t43471[] = {get(look7_22880, NM(70), SITE(27724))}; invoke(t43470, NM(249), SITE(27725), t43471, uint32_t(1)); }); }))) || ({ Value t43472 = f2622(Value(1.0), world_22869, n3_22868, i_22877); less(t43472, Value((truthy(get(look7_22880, NM(70), SITE(27726))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t43479 = (!truthy(({ const Value t43473 = get(K_22859, NM(183), SITE(27727)); ({ const Value t43474[] = {Value(function(w2623, "", 1, {Value(X_22879)}, 2))}; invoke(t43473, NM(8), SITE(27728), t43474, uint32_t(1)); }); })) || !truthy(({ const Value t43475 = K_22859; ({ const Value t43476[] = {Value(X_22879), Value(20.0)}; invoke(t43475, NM(277), SITE(27729), t43476, uint32_t(2)); }); }))); t43479 ? Value(t43479) : ({ const Value t43477 = get(K_22859, NM(183), SITE(27730)); ({ const Value t43478[] = {Value(function(w2624, "", 1, {z_22866, Value(X_22879)}, 2))}; invoke(t43477, NM(8), SITE(27731), t43478, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22881 = ({ const Value t43480[] = {K_22859, ({ const Value t43481 = K_22859; ({ const Value t43482[] = {Value(X_22879), z_22866}; invoke(t43481, NM(268), SITE(27732), t43482, uint32_t(2)); }); }), add(({ const Value t43483 = K_22859; ({ const Value t43484[] = {({ const Value t43485 = get(K_22859, NM(63), SITE(27733)); ({ const Value t43486[] = {Value((X_22879 + 4.0)), z_22866}; invoke(t43485, NM(6), SITE(27734), t43486, uint32_t(2)); }); }), z_22866}; invoke(t43483, NM(269), SITE(27735), t43484, uint32_t(2)); }); }), Value(2.0)), Value(m3_22870), ink_22875}; call(G.pen4_1731, undefined, t43480, uint32_t(5)); });
(void)({ const Value t43487[] = {K_22859, P14_22881, mat5_22874, get(look7_22880, NM(70), SITE(27736)), add(Value((double(i32(num(i_22877->v)) & i32(1023.0)) * 3.0)), n3_22868), r_22878}; call(houses2_22864, undefined, t43487, uint32_t(6)); });
}
} }
return undefined;
}
// function 69522
Value w2624(const Call& c) { (void)c;   const Value z_22866 = c.fn->held_()[0]; const double X_22879 = num(c.fn->held_()[1]);  Value q2_22884 = c[0]; 
return Value((((equal(get(q2_22884, NM(9), SITE(27750)), TX(165)) && less(get(q2_22884, NM(88), SITE(27751)), Value(55.0), 1)) && ({ Value t43497 = get(q2_22884, NM(88), SITE(27752)); less(t43497, add(z_22866, Value(30.0)), 0); })) && (std::fabs((num(get(q2_22884, NM(64), SITE(27753))) - X_22879)) < 34.0)));
}
// function 70036
Value w2648(const Call& c) { (void)c;     Value q2_23076 = c[0]; 
return Value((truthy(get(q2_23076, NM(1534), SITE(27980))) ? 1.0 : (truthy(get(q2_23076, NM(1535), SITE(27979))) ? 0.0 : 1.0)));
}
// ranks 72315
Value f2716(Value K_23686, Value z_23687, Value i0_23688, Value N8_23689, Value x02_23690, Value dx_23691, Value SP_23692, Value Y_23693) { Globals& G = *now_; 
const Value t45204 = K_23686; needObject(t45204); Value c2_23694 = get(t45204, NM(110), SITE(28752)); Value L3_23695 = get(t45204, NM(154), SITE(28753)); Value css11_23696 = get(t45204, NM(198), SITE(28754)); Value mixc14_23697 = get(t45204, NM(199), SITE(28755)); Value tone3_23698 = get(t45204, NM(256), SITE(28756)); Value world_23699 = get(t45204, NM(101), SITE(28757)); Value PX_23700 = get(t45204, NM(268), SITE(28758)); Value PY_23701 = get(t45204, NM(269), SITE(28759)); Value sd_23702 = get(world_23699, NM(86), SITE(28760)); Value sets2_23703 = element(made(SHAPE(441), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_23687);

for (Walk t45205(sets2_23703); t45205.next();) { Value zz_23714 = t45205.now();
{
double m3_23715 = ({ Value t45206 = get(K_23686, NM(166), SITE(28761)); (num(t45206) / num(add(zz_23714, get(K_23686, NM(257), SITE(28762))))); }); double G15_23716 = 6.6; double a2_23717 = (std::floor((num(({ Value t45209 = get(K_23686, NM(64), SITE(28763)); add(t45209, Value((({ Value t45208 = get(get(K_23686, NM(212), SITE(28764)), NM(0), SITE(28765)); (num(t45208) - num(({ const Value t45207[] = {get(K_23686, NM(64), SITE(28766)), zz_23714}; call(PX_23700, undefined, t45207, uint32_t(2)); }))); }) / m3_23715))); })) / G15_23716)) - 1.0); double b_23718 = (std::ceil((num(({ Value t45212 = get(K_23686, NM(64), SITE(28767)); add(t45212, Value((({ Value t45211 = get(K_23686, NM(272), SITE(28768)); (num(t45211) - num(({ const Value t45210[] = {get(K_23686, NM(64), SITE(28769)), zz_23714}; call(PX_23700, undefined, t45210, uint32_t(2)); }))); }) / m3_23715))); })) / G15_23716)) + 1.0); Value crowns2_23719 = Value(array()); Value palms2_23720 = Value(array()); Value bark2_23721 = Value(array()); Value cups2_23722 = Value(array());
{ double i_23727 = a2_23717;
for (; (i_23727 <= b_23718); (i_23727 = (i_23727 + 1.0))) {
{
double X_23728 = ({ double t45214 = (i_23727 * G15_23716); (t45214 + Jmod((num(zz_23714) * 1.7), G15_23716)); });
if (!truthy(f2719(X_23728, world_23699, sd_23702, K_23686, z_23687))) {
continue;
}
Value x_23729 = ({ const Value t45215[] = {Value(X_23728), zz_23714}; call(PX_23700, undefined, t45215, uint32_t(2)); }); Value y_23730 = (equal(zz_23714, z_23687) ? f2717(X_23728, dx_23691, i0_23688, N8_23689, Y_23693) : ({ Value t45223 = f2717(X_23728, dx_23691, i0_23688, N8_23689, Y_23693); add(t45223, Value(({ Value t45222 = ({ const Value t45216[] = {({ const Value t45217 = get(K_23686, NM(101), SITE(28770)); ({ const Value t45218[] = {Value(X_23728)}; invoke(t45217, NM(344), SITE(28771), t45218, uint32_t(1)); }); }), zz_23714}; call(PY_23701, undefined, t45216, uint32_t(2)); }); (num(t45222) - num(({ const Value t45219[] = {({ const Value t45220 = get(K_23686, NM(101), SITE(28772)); ({ const Value t45221[] = {Value(X_23728)}; invoke(t45220, NM(344), SITE(28773), t45221, uint32_t(1)); }); }), z_23687}; call(PY_23701, undefined, t45219, uint32_t(2)); }))); }))); })); double k_23731 = f2718(X_23728, sd_23702); double t_23732 = (0.92 + (0.16 * num(({ const Value t45224[] = {sd_23702, Value(2322.0), Value(i_23727), Value(double(i32(num(zz_23714)) | i32(0.0)))}; call(G.hash_29, undefined, t45224, uint32_t(4)); }))));
(void)({ const Value t45225 = ((k_23731 == 1.0) ? crowns2_23719 : palms2_23720); ({ const Value t45226[] = {listed({x_23729, y_23730, Value(t_23732), Value(i_23727)})}; invoke(t45225, NM(5), SITE(28774), t45226, uint32_t(1)); }); });
if ((k_23731 == 1.0)) {
{
(void)({ const Value t45227 = bark2_23721; ({ const Value t45228[] = {listed({x_23729, y_23730, Value(t_23732)})}; invoke(t45227, NM(5), SITE(28775), t45228, uint32_t(1)); }); });
if (less(({ const Value t45229[] = {sd_23702, Value(2323.0), Value(i_23727)}; call(G.hash_29, undefined, t45229, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45230 = cups2_23722; ({ const Value t45231[] = {listed({x_23729, y_23730})}; invoke(t45230, NM(5), SITE(28776), t45231, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_23723 = ({ double t45232 = (equal(z_23687, Value(150.0)) ? 0.5 : (equal(z_23687, Value(95.0)) ? 0.3 : 0.12)); (t45232 + (0.3 * (1.0 - num(get(L3_23695, NM(231), SITE(28777)))))); }); Value leaf4_23724 = ({ const Value t45233[] = {({ const Value t45234[] = {({ const Value t45235[] = {z_23687, ({ const Value t45236 = L3_23695; ({ const Value t45237[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t45236, NM(237), SITE(28778), t45237, uint32_t(1)); }); })}; call(tone3_23698, undefined, t45235, uint32_t(2)); }), get(L3_23695, NM(63), SITE(28779)), Value(deep4_23723)}; call(mixc14_23697, undefined, t45234, uint32_t(3)); })}; call(css11_23696, undefined, t45233, uint32_t(1)); }); Value stem2_23725 = ({ const Value t45238[] = {({ const Value t45239[] = {({ const Value t45240[] = {z_23687, ({ const Value t45241 = L3_23695; ({ const Value t45242[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t45241, NM(237), SITE(28780), t45242, uint32_t(1)); }); })}; call(tone3_23698, undefined, t45240, uint32_t(2)); }), get(L3_23695, NM(63), SITE(28781)), Value(deep4_23723)}; call(mixc14_23697, undefined, t45239, uint32_t(3)); })}; call(css11_23696, undefined, t45238, uint32_t(1)); }); Value frondy_23726 = ({ const Value t45243[] = {({ const Value t45244[] = {({ const Value t45245[] = {z_23687, ({ const Value t45246 = L3_23695; ({ const Value t45247[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t45246, NM(237), SITE(28782), t45247, uint32_t(1)); }); })}; call(tone3_23698, undefined, t45245, uint32_t(2)); }), get(L3_23695, NM(63), SITE(28783)), Value(deep4_23723)}; call(mixc14_23697, undefined, t45244, uint32_t(3)); })}; call(css11_23696, undefined, t45243, uint32_t(1)); });
if (truthy(lengthOf(crowns2_23719, SITE(28784)))) {
{
(void)({ const Value t45248 = c2_23694; invoke(t45248, NM(141), SITE(28785), nullptr, uint32_t(0)); });
for (Walk t45249(bark2_23721); t45249.next();) { const Value t45250 = listOf(t45249.now()); Value x_23733 = element(t45250, 0.0); Value y_23734 = element(t45250, 1.0); Value t_23735 = element(t45250, 2.0);
{
(void)({ const Value t45251 = c2_23694; ({ const Value t45252[] = {Value((num(x_23733) - (0.17 * m3_23715))), add(y_23734, Value(1.0))}; invoke(t45251, NM(148), SITE(28786), t45252, uint32_t(2)); }); });
(void)({ const Value t45253 = c2_23694; ({ const Value t45254[] = {Value((num(x_23733) - (0.1 * m3_23715))), Value((num(y_23734) - ((9.0 * m3_23715) * num(t_23735))))}; invoke(t45253, NM(147), SITE(28787), t45254, uint32_t(2)); }); });
(void)({ const Value t45255 = c2_23694; ({ const Value t45256[] = {add(x_23733, Value((0.1 * m3_23715))), Value((num(y_23734) - ((9.0 * m3_23715) * num(t_23735))))}; invoke(t45255, NM(147), SITE(28788), t45256, uint32_t(2)); }); });
(void)({ const Value t45257 = c2_23694; ({ const Value t45258[] = {add(x_23733, Value((0.19 * m3_23715))), add(y_23734, Value(1.0))}; invoke(t45257, NM(147), SITE(28789), t45258, uint32_t(2)); }); });
(void)({ const Value t45259 = c2_23694; ({ const Value t45260[] = {x_23733, Value((num(y_23734) - (6.4 * m3_23715)))}; invoke(t45259, NM(148), SITE(28790), t45260, uint32_t(2)); }); });
(void)({ const Value t45261 = c2_23694; ({ const Value t45262[] = {Value((num(x_23733) - (1.7 * m3_23715))), Value((num(y_23734) - (9.6 * m3_23715)))}; invoke(t45261, NM(147), SITE(28791), t45262, uint32_t(2)); }); });
(void)({ const Value t45263 = c2_23694; ({ const Value t45264[] = {Value((num(x_23733) - (1.5 * m3_23715))), Value((num(y_23734) - (9.7 * m3_23715)))}; invoke(t45263, NM(147), SITE(28792), t45264, uint32_t(2)); }); });
(void)({ const Value t45265 = c2_23694; ({ const Value t45266[] = {add(x_23733, Value((0.1 * m3_23715))), Value((num(y_23734) - (6.8 * m3_23715)))}; invoke(t45265, NM(147), SITE(28793), t45266, uint32_t(2)); }); });
(void)({ const Value t45267 = c2_23694; ({ const Value t45268[] = {x_23733, Value((num(y_23734) - (6.9 * m3_23715)))}; invoke(t45267, NM(148), SITE(28794), t45268, uint32_t(2)); }); });
(void)({ const Value t45269 = c2_23694; ({ const Value t45270[] = {add(x_23733, Value((1.6 * m3_23715))), Value((num(y_23734) - (10.0 * m3_23715)))}; invoke(t45269, NM(147), SITE(28795), t45270, uint32_t(2)); }); });
(void)({ const Value t45271 = c2_23694; ({ const Value t45272[] = {add(x_23733, Value((1.8 * m3_23715))), Value((num(y_23734) - (9.9 * m3_23715)))}; invoke(t45271, NM(147), SITE(28796), t45272, uint32_t(2)); }); });
(void)({ const Value t45273 = c2_23694; ({ const Value t45274[] = {add(x_23733, Value((0.1 * m3_23715))), Value((num(y_23734) - (6.3 * m3_23715)))}; invoke(t45273, NM(147), SITE(28797), t45274, uint32_t(2)); }); });
}
}
(void)({ const Value t45275 = stem2_23725; set(c2_23694, NM(49), t45275, SITE(28798)); t45275; });
(void)({ const Value t45276 = c2_23694; invoke(t45276, NM(143), SITE(28799), nullptr, uint32_t(0)); });
(void)({ const Value t45277 = c2_23694; invoke(t45277, NM(141), SITE(28800), nullptr, uint32_t(0)); });
for (Walk t45278(crowns2_23719); t45278.next();) { const Value t45279 = listOf(t45278.now()); Value x_23736 = element(t45279, 0.0); Value y_23737 = element(t45279, 1.0); Value t_23738 = element(t45279, 2.0); Value i_23739 = element(t45279, 3.0);
{ double e_23740 = 0.0;
for (; (e_23740 < 5.0); (e_23740 = (e_23740 + 1.0))) {
{
Value px3_23741 = ({ Value t45282 = add(x_23736, Value((((e_23740 - 2.0) * 1.7) * m3_23715))); add(t45282, Value(((0.8 * m3_23715) * (num(({ const Value t45281[] = {sd_23702, i_23739, Value(e_23740)}; call(G.hash_29, undefined, t45281, uint32_t(3)); })) - 0.5)))); }); double py2_23742 = (num(y_23737) - ((({ double t45284 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23740 - 2.0)) / 2.0)))); (t45284 + (0.8 * num(({ const Value t45283[] = {sd_23702, i_23739, Value(e_23740), Value(3.0)}; call(G.hash_29, undefined, t45283, uint32_t(4)); })))); }) * m3_23715) * num(t_23738))); double w_23743 = ((1.7 + (0.5 * num(({ const Value t45285[] = {sd_23702, i_23739, Value(e_23740), Value(5.0)}; call(G.hash_29, undefined, t45285, uint32_t(4)); })))) * m3_23715);
(void)({ const Value t45286 = c2_23694; ({ const Value t45287[] = {add(px3_23741, Value(w_23743)), Value(py2_23742)}; invoke(t45286, NM(148), SITE(28801), t45287, uint32_t(2)); }); });
(void)({ const Value t45288 = c2_23694; ({ const Value t45289[] = {px3_23741, Value(py2_23742), Value(w_23743), Value((1.45 * m3_23715)), Value(0.0), Value(0.0), Value(G.TAU39_2144)}; invoke(t45288, NM(142), SITE(28802), t45289, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45290 = leaf4_23724; set(c2_23694, NM(49), t45290, SITE(28803)); t45290; });
(void)({ const Value t45291 = c2_23694; invoke(t45291, NM(143), SITE(28804), nullptr, uint32_t(0)); });
if (less(z_23687, Value(150.0), 0)) {
{
(void)({ const Value t45292 = c2_23694; invoke(t45292, NM(141), SITE(28805), nullptr, uint32_t(0)); });
for (Walk t45293(crowns2_23719); t45293.next();) { const Value t45294 = listOf(t45293.now()); Value x_23744 = element(t45294, 0.0); Value y_23745 = element(t45294, 1.0); Value t_23746 = element(t45294, 2.0); Value i_23747 = element(t45294, 3.0);
{ double e_23748 = 0.0;
for (; (e_23748 < 5.0); (e_23748 = (e_23748 + 1.0))) {
{
Value px3_23749 = ({ Value t45297 = add(x_23744, Value((((e_23748 - 2.0) * 1.7) * m3_23715))); add(t45297, Value(((0.8 * m3_23715) * (num(({ const Value t45296[] = {sd_23702, i_23747, Value(e_23748)}; call(G.hash_29, undefined, t45296, uint32_t(3)); })) - 0.5)))); }); double py2_23750 = (num(y_23745) - ((({ double t45299 = (10.6 + (1.5 * (1.0 - (std::fabs((e_23748 - 2.0)) / 2.0)))); (t45299 + (0.8 * num(({ const Value t45298[] = {sd_23702, i_23747, Value(e_23748), Value(3.0)}; call(G.hash_29, undefined, t45298, uint32_t(4)); })))); }) * m3_23715) * num(t_23746))); double w_23751 = ((1.7 + (0.5 * num(({ const Value t45300[] = {sd_23702, i_23747, Value(e_23748), Value(5.0)}; call(G.hash_29, undefined, t45300, uint32_t(4)); })))) * m3_23715);
(void)({ const Value t45301 = c2_23694; ({ const Value t45302[] = {Value((num(px3_23749) - (w_23751 * 0.7))), Value((py2_23750 - (1.03 * m3_23715)))}; invoke(t45301, NM(148), SITE(28806), t45302, uint32_t(2)); }); });
(void)({ const Value t45303 = c2_23694; ({ const Value t45304[] = {px3_23749, Value(py2_23750), Value(w_23751), Value((1.45 * m3_23715)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t45303, NM(142), SITE(28807), t45304, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t45306 = ({ const Value t45305[] = {get(K_23686, NM(204), SITE(28808)), Value(0.3)}; call(css11_23696, undefined, t45305, uint32_t(2)); }); set(c2_23694, NM(140), t45306, SITE(28809)); t45306; });
(void)({ const double t45307 = 0.7; set(c2_23694, NM(144), Value(t45307), SITE(28810)); t45307; });
(void)({ const Value t45308 = c2_23694; invoke(t45308, NM(145), SITE(28811), nullptr, uint32_t(0)); });
}
}
if (equal(z_23687, Value(68.0))) {
{
(void)({ const Value t45309 = c2_23694; invoke(t45309, NM(141), SITE(28812), nullptr, uint32_t(0)); });
for (Walk t45310(cups2_23722); t45310.next();) { const Value t45311 = listOf(t45310.now()); Value x_23752 = element(t45311, 0.0); Value y_23753 = element(t45311, 1.0);
(void)({ const Value t45312 = c2_23694; ({ const Value t45313[] = {add(x_23752, Value((0.1 * m3_23715))), Value((num(y_23753) - (1.35 * m3_23715))), Value((0.26 * m3_23715)), Value((0.2 * m3_23715))}; invoke(t45312, NM(235), SITE(28813), t45313, uint32_t(4)); }); });
}
(void)({ const Value t45317 = ({ const Value t45314[] = {({ const Value t45315 = L3_23695; ({ const Value t45316[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t45315, NM(237), SITE(28814), t45316, uint32_t(1)); }); }), Value(0.9)}; call(css11_23696, undefined, t45314, uint32_t(2)); }); set(c2_23694, NM(49), t45317, SITE(28815)); t45317; });
(void)({ const Value t45318 = c2_23694; invoke(t45318, NM(143), SITE(28816), nullptr, uint32_t(0)); });
(void)({ const Value t45319 = c2_23694; invoke(t45319, NM(141), SITE(28817), nullptr, uint32_t(0)); });
for (Walk t45320(cups2_23722); t45320.next();) { const Value t45321 = listOf(t45320.now()); Value x_23754 = element(t45321, 0.0); Value y_23755 = element(t45321, 1.0);
{
(void)({ const Value t45322 = c2_23694; ({ const Value t45323[] = {Value((num(x_23754) - (0.14 * m3_23715))), Value((num(y_23755) - (1.9 * m3_23715)))}; invoke(t45322, NM(148), SITE(28818), t45323, uint32_t(2)); }); });
(void)({ const Value t45324 = c2_23694; ({ const Value t45325[] = {add(x_23754, Value((0.14 * m3_23715))), Value((num(y_23755) - (1.4 * m3_23715)))}; invoke(t45324, NM(147), SITE(28819), t45325, uint32_t(2)); }); });
}
}
(void)({ const Value t45329 = ({ const Value t45326[] = {({ const Value t45327 = L3_23695; ({ const Value t45328[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t45327, NM(237), SITE(28820), t45328, uint32_t(1)); }); }), Value(0.8)}; call(css11_23696, undefined, t45326, uint32_t(2)); }); set(c2_23694, NM(140), t45329, SITE(28821)); t45329; });
(void)({ const double t45330 = 0.9; set(c2_23694, NM(144), Value(t45330), SITE(28822)); t45330; });
(void)({ const Value t45331 = c2_23694; invoke(t45331, NM(145), SITE(28823), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_23720, SITE(28824)))) {
{
Value SH3_23756 = get(get(K_23686, NM(247), SITE(28825)), NM(1547), SITE(28826));
for (Walk t45332(palms2_23720); t45332.next();) { const Value t45333 = listOf(t45332.now()); Value x_23757 = element(t45333, 0.0); Value y_23758 = element(t45333, 1.0); Value t_23759 = element(t45333, 2.0); Value i_23760 = element(t45333, 3.0);
if (truthy(({ const double t45334 = Jmod(num(i_23760), 9.0); !truthy(t45334) ? Value(t45334) : Value((Jmod(num(add(i_23760, Value(double(i32(num(zz_23714)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_23761 = element(SH3_23756, Jmod((Jmod(num(i_23760), 6.0) + 6.0), 6.0)); Value q2_23762 = (truthy(({ const bool t45335 = less(z_23687, Value(68.0), 1); !t45335 ? Value(t45335) : get(g_23761, NM(528), SITE(28828)); })) ? get(g_23761, NM(528), SITE(28827)) : g_23761); double H6_23763 = ((10.4 * m3_23715) * num(t_23759));
(void)({ const Value t45336 = c2_23694; invoke(t45336, NM(141), SITE(28829), nullptr, uint32_t(0)); });
(void)({ const Value t45337 = K_23686; ({ const Value t45338[] = {c2_23694, q2_23762, x_23757, add(y_23758, Value(1.0)), Value(H6_23763)}; invoke(t45337, NM(250), SITE(28830), t45338, uint32_t(5)); }); });
(void)({ const Value t45339 = frondy_23726; set(c2_23694, NM(49), t45339, SITE(28831)); t45339; });
(void)({ const Value t45340 = c2_23694; invoke(t45340, NM(143), SITE(28832), nullptr, uint32_t(0)); });
(void)({ const Value t45342 = ({ const Value t45341[] = {get(K_23686, NM(204), SITE(28833)), Value((equal(z_23687, Value(68.0)) ? 0.34 : 0.16))}; call(css11_23696, undefined, t45341, uint32_t(2)); }); set(c2_23694, NM(140), t45342, SITE(28834)); t45342; });
(void)({ const double t45343 = 0.6; set(c2_23694, NM(144), Value(t45343), SITE(28835)); t45343; });
(void)({ const Value t45344 = c2_23694; invoke(t45344, NM(145), SITE(28836), nullptr, uint32_t(0)); });
if (truthy(get(g_23761, NM(195), SITE(28837)))) {
{
(void)({ const Value t45345 = c2_23694; invoke(t45345, NM(141), SITE(28838), nullptr, uint32_t(0)); });
(void)({ const Value t45346 = K_23686; ({ const Value t45347[] = {c2_23694, get(g_23761, NM(195), SITE(28839)), x_23757, add(y_23758, Value(1.0)), Value(H6_23763)}; invoke(t45346, NM(250), SITE(28840), t45347, uint32_t(5)); }); });
(void)({ const Value t45353 = ({ const Value t45348[] = {({ const Value t45349[] = {({ const Value t45350[] = {z_23687, ({ const Value t45351 = L3_23695; ({ const Value t45352[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t45351, NM(237), SITE(28841), t45352, uint32_t(1)); }); })}; call(tone3_23698, undefined, t45350, uint32_t(2)); }), get(L3_23695, NM(63), SITE(28842)), Value((deep4_23723 * 0.6))}; call(mixc14_23697, undefined, t45349, uint32_t(3)); })}; call(css11_23696, undefined, t45348, uint32_t(1)); }); set(c2_23694, NM(49), t45353, SITE(28843)); t45353; });
if (equal(z_23687, Value(68.0))) {
(void)({ const Value t45354 = c2_23694; invoke(t45354, NM(143), SITE(28844), nullptr, uint32_t(0)); });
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
return undefined;
}
// make6 84405
Value f2943(double n3_25807, double W8_25804, double H6_25805, Value q2_25801, Value lo_25797, Value paint4_25800) { Globals& G = *now_; 
Value el2_25808 = ({ const Value t49923 = global(NM(31), SITE(31385)); ({ const Value t49924[] = {TX(310)}; invoke(t49923, NM(604), SITE(31386), t49924, uint32_t(1)); }); });
(void)({ const double t49925 = W8_25804; set(el2_25808, NM(51), Value(t49925), SITE(31387)); t49925; });
(void)({ const double t49926 = H6_25805; set(el2_25808, NM(344), Value(t49926), SITE(31388)); t49926; });
Value c2_25809 = ({ const Value t49927 = el2_25808; ({ const Value t49928[] = {TX(311)}; invoke(t49927, NM(605), SITE(31389), t49928, uint32_t(1)); }); });
if (!truthy(c2_25809)) {
return null;
}
(void)({ const Value t49929 = c2_25809; ({ const Value t49930[] = {q2_25801, Value(0.0), Value(0.0), Value((-num(q2_25801))), Value((W8_25804 / 2.0)), Value(((H6_25805 - 1.0) + (num(lo_25797) * num(q2_25801))))}; invoke(t49929, NM(1021), SITE(31390), t49930, uint32_t(6)); }); });
(void)({ const Value t49931[] = {({ const Value t49932[] = {c2_25809, Value(n3_25807), Value(({ double t49933 = (1.0 / num(q2_25801)); (t49933 * num(call(G.dpr_2534, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2530, t49932, uint32_t(3)); })}; call(paint4_25800, undefined, t49931, uint32_t(1)); });
return el2_25808;
}
// section 88179
Value f3195(Value K_27562, Value P14_27563, double a2_27564, double b_27565, double seal_27566) { Globals& G = *now_; if (missing(seal_27566)) seal_27566 = 0.0; 
if (((b_27565 - a2_27564) < 0.02)) {
return undefined;
}
(void)({ const Value t53912 = P14_27563; ({ const Value t53913[] = {Value((-G.T2_2672)), Value(a2_27564), Value((2.0 * G.T2_2672)), Value((b_27565 - a2_27564)), ({ const Value t53914[] = {K_27562, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2653, undefined, t53914, uint32_t(3)); }), Value(true)}; invoke(t53912, NM(212), SITE(33874), t53913, uint32_t(6)); }); });
if (less(get(P14_27563, NM(200), SITE(33875)), Value(9.0), 1)) {
{
Value l_27567 = Value(array());
{ double y_27568 = (std::ceil((a2_27564 / 0.3)) * 0.3);
for (; (y_27568 < (b_27565 - 0.05)); (void)(y_27568 = (y_27568 + 0.3))) {
(void)({ const Value t53916 = l_27567; ({ const Value t53917[] = {listed({listed({Value(((-G.T2_2672) + 0.05)), Value(y_27568)}), listed({Value(0.0), Value(Jmin(b_27565, (y_27568 + 0.14)))}), listed({Value((G.T2_2672 - 0.05)), Value(y_27568)})})}; invoke(t53916, NM(5), SITE(33876), t53917, uint32_t(1)); }); });
} }
(void)({ const Value t53918 = P14_27563; ({ const Value t53919[] = {l_27567, ({ const Value t53920[] = {K_27562, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2653, undefined, t53920, uint32_t(3)); }), Value(0.8)}; invoke(t53918, NM(213), SITE(33877), t53919, uint32_t(3)); }); });
}
}
if (truthy(seal_27566)) {
(void)({ const Value t53921 = P14_27563; ({ const Value t53922[] = {Value((-G.T2_2672)), Value(((seal_27566 > 0.0) ? (b_27565 - 0.12) : a2_27564)), Value((2.0 * G.T2_2672)), Value(0.12), ({ const Value t53923[] = {K_27562, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2653, undefined, t53923, uint32_t(3)); }), Value(false)}; invoke(t53921, NM(212), SITE(33878), t53922, uint32_t(6)); }); });
}
return undefined;
}
// stands 88322
Value f3213(Value K_27664, Value w_27665) { Globals& G = *now_; 
double m3_27666 = ({ Value t54169 = get(K_27664, NM(166), SITE(33995)); (num(t54169) / num(({ Value t54168 = get(w_27665, NM(88), SITE(33996)); add(t54168, get(K_27664, NM(257), SITE(33997))); }))); }); Value x_27667 = ({ const Value t54170 = K_27664; ({ const Value t54171[] = {get(w_27665, NM(90), SITE(33998)), get(w_27665, NM(88), SITE(33999))}; invoke(t54170, NM(268), SITE(34000), t54171, uint32_t(2)); }); });
if ((less(x_27667, Value((num(get(get(K_27664, NM(212), SITE(34001)), NM(0), SITE(34002))) - 20.0)), 0) || less(x_27667, add(get(K_27664, NM(272), SITE(34003)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_27665, NM(622), SITE(34004)))) {
(void)({ Value t54178 = ({ const Value t54172 = K_27664; ({ const Value t54173[] = {add(({ const Value t54174 = get(K_27664, NM(101), SITE(34005)); ({ const Value t54175[] = {get(w_27665, NM(90), SITE(34006))}; invoke(t54174, NM(344), SITE(34007), t54175, uint32_t(1)); }); }), Value(0.22)), get(w_27665, NM(88), SITE(34008))}; invoke(t54172, NM(269), SITE(34009), t54173, uint32_t(2)); }); }); f3241(K_27664, x_27667, t54178, m3_27666, made(SHAPE(504), {get(w_27665, NM(1), SITE(34010)), get(w_27665, NM(96), SITE(34011)), get(w_27665, NM(95), SITE(34012)), ({ const Value t54176 = K_27664; ({ const Value t54177[] = {G.BLACK17_2648, Value(0.55)}; invoke(t54176, NM(198), SITE(34013), t54177, uint32_t(2)); }); }), Value(function(w3214, "tone", 1, {K_27664}, 2))})); });
} else {
(void)({ Value t54180 = get(w_27665, NM(90), SITE(34014)); Value t54181 = get(w_27665, NM(88), SITE(34015)); f2988(K_27664, t54180, t54181, ({ Obj* t54179 = object(7); copyInto(t54179, f2985(get(w_27665, NM(1), SITE(34016)))); copyInto(t54179, (truthy(get(w_27665, NM(1607), SITE(34017))) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t54179, (truthy(get(w_27665, NM(525), SITE(34018))) ? made(SHAPE(506), {Value(4.0), TX(2175), TX(1321)}) : Value(0.0))); t54179->put(NM(96), get(w_27665, NM(96), SITE(34019))); t54179->put(NM(95), get(w_27665, NM(95), SITE(34020))); t54179->put(NM(1), Value(Jmod(num(get(w_27665, NM(1), SITE(34021))), 97.0))); t54179->put(NM(1037), Value(0.8)); Value{t54179}; }), 0.22); });
}
return undefined;
}
// fronts13 90222
Value f3278(Value K_28150) { Globals& G = *now_; 
Box* mat5_28167 = box();
if (!truthy(({ const Value t55229[] = {K_28150, TX(40)}; call(G.either2_2739, undefined, t55229, uint32_t(2)); }))) {
return undefined;
}
const Value t55230 = K_28150; needObject(t55230); Value world_28151 = get(t55230, NM(101), SITE(34695)); Value right_28152 = get(t55230, NM(272), SITE(34696)); Value box10_28153 = get(t55230, NM(212), SITE(34697)); Value PX_28154 = get(t55230, NM(268), SITE(34698)); Value PY_28155 = get(t55230, NM(269), SITE(34699)); Value f3_28156 = get(t55230, NM(166), SITE(34700)); Value dz_28157 = get(t55230, NM(257), SITE(34701)); Value s2_28158 = get(t55230, NM(64), SITE(34702)); Value around_28159 = get(t55230, NM(183), SITE(34703)); Value clearOf_28160 = get(t55230, NM(277), SITE(34704)); Value c2_28161 = get(t55230, NM(110), SITE(34705)); Value L3_28162 = get(t55230, NM(154), SITE(34706)); double z_28163 = 60.0; double m3_28164 = (num(f3_28156) / num(add(Value(z_28163), dz_28157))); double G15_28165 = 21.0; Value ink_28166 = ({ const Value t55231 = K_28150; ({ const Value t55232[] = {get(K_28150, NM(204), SITE(34707)), Value(0.7)}; invoke(t55231, NM(198), SITE(34708), t55232, uint32_t(2)); }); }); mat5_28167->v = Value(function(w3279, "mat5", 1, {K_28150, Value(reinterpret_cast<uint64_t>(mat5_28167), 0)}, 2));
(void)({ const Value t55233 = Value(function(w3280, "", 1, {K_28150, L3_28162}, 2)); set(mat5_28167->v, NM(1611), t55233, SITE(34709)); t55233; });
{ Box* i_28170 = box(Value((std::floor(((num(s2_28158) - ((({ Value t55236 = ({ const Value t55235[] = {s2_28158, Value(z_28163)}; call(PX_28154, undefined, t55235, uint32_t(2)); }); (num(t55236) - num(get(box10_28153, NM(0), SITE(34710)))); }) + 60.0) / m3_28164)) / G15_28165)) - 1.0)));
for (bool t55234 = false;; t55234 = true) { if (t55234) { i_28170 = box(i_28170->v); (i_28170->v = Value((num(i_28170->v) + 1.0)));
 } if (!({ Value t55238 = i_28170->v; less(t55238, Value(std::ceil((num(add(s2_28158, Value((((num(right_28152) - num(({ const Value t55237[] = {s2_28158, Value(z_28163)}; call(PX_28154, undefined, t55237, uint32_t(2)); }))) + 40.0) / m3_28164)))) / G15_28165))), 2); })) break;
{
double X_28171 = (num(i_28170->v) * G15_28165); Value r_28172 = Value(function(w3281, "r", 1, {world_28151, Value(reinterpret_cast<uint64_t>(i_28170), 0)}, 2)); Value t_28173 = ({ const Value t55239[] = {K_28150, Value(X_28171)}; call(G.homeAt_213, undefined, t55239, uint32_t(2)); });
if (truthy(({ const bool t55243 = ((!truthy(t_28173) || less(f3281(Value(0.0), world_28151, i_28170), Value(0.92), 1)) || !truthy(({ const Value t55240[] = {Value((X_28171 + (G15_28165 / 2.0))), Value(28.0)}; call(clearOf_28160, undefined, t55240, uint32_t(2)); }))); t55243 ? Value(t55243) : ({ const Value t55241 = around_28159; ({ const Value t55242[] = {Value(function(w3282, "", 1, {Value(X_28171), Value(G15_28165)}, 2))}; invoke(t55241, NM(8), SITE(34711), t55242, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t55244 = 0.9; set(c2_28161, NM(144), Value(t55244), SITE(34712)); t55244; });
(void)({ const Value t55245 = ink_28166; set(c2_28161, NM(140), t55245, SITE(34713)); t55245; });
Value P14_28174 = ({ const Value t55246[] = {K_28150, ({ const Value t55247[] = {Value(X_28171), Value(z_28163)}; call(PX_28154, undefined, t55247, uint32_t(2)); }), add(({ const Value t55248[] = {({ const Value t55249 = world_28151; ({ const Value t55250[] = {Value((X_28171 + (G15_28165 / 2.0)))}; invoke(t55249, NM(344), SITE(34714), t55250, uint32_t(1)); }); }), Value(z_28163)}; call(PY_28155, undefined, t55248, uint32_t(2)); }), Value(2.0)), Value(m3_28164), ink_28166}; call(G.pen5_2079, undefined, t55246, uint32_t(5)); });
(void)({ Value t55252 = i_28170->v; f3283(K_28150, P14_28174, r_28172, mat5_28167->v, num(t55252), G15_28165, ({ Value t55251 = G.SIGNS3_2760; element(t55251, Jmod((Jmod((num(i_28170->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3278(const Call& c) { (void)c;  return Value(f3278(c[0])); }
// area5 92551
Value f3442(Value l_29369, Value col_29370, Value c2_29336) { 
(void)({ const Value t58092 = c2_29336; invoke(t58092, NM(141), SITE(36176), nullptr, uint32_t(0)); });
(void)({ const Value t58093 = l_29369; ({ const Value t58094[] = {Value(function(w3443, "", 2, {c2_29336}, 2))}; invoke(t58093, NM(12), SITE(36177), t58094, uint32_t(1)); }); });
(void)({ const Value t58095 = c2_29336; invoke(t58095, NM(146), SITE(36178), nullptr, uint32_t(0)); });
(void)({ const Value t58096 = col_29370; set(c2_29336, NM(49), t58096, SITE(36179)); t58096; });
(void)({ const Value t58097 = c2_29336; invoke(t58097, NM(143), SITE(36180), nullptr, uint32_t(0)); });
return undefined;
}
// machiya 92841
Value f3471(Value K_29531, Value P14_29532, double a2_29533, double w_29534, double s2_29535, Value X_29536, Value o_29537) { Globals& G = *now_; if (missing(o_29537)) o_29537 = Value(object()); 
Value f3_29538 = ({ const Value t58450[] = {K_29531}; call(G.near6_2076, undefined, t58450, uint32_t(1)); }); Value wood4_29540 = ({ const Value t58451[] = {({ Value t58452 = G.WOOD4_2897; element(t58452, double(i32((num(f3472(1.0, s2_29535)) * 3.0)) | i32(0.0))); })}; call(f3_29538, undefined, t58451, uint32_t(1)); }); Value tile_29541 = ({ const Value t58453[] = {({ Value t58454 = G.TILE5_2896; element(t58454, double(i32((num(f3472(2.0, s2_29535)) * 3.0)) | i32(0.0))); })}; call(f3_29538, undefined, t58453, uint32_t(1)); }); double y12_29542 = 2.85; double y2_29543 = (5.1 + (0.5 * num(f3472(3.0, s2_29535)))); Value t_29544 = ({ const Value t58455[] = {K_29531}; call(G.hourOf_2791, undefined, t58455, uint32_t(1)); }); bool open11_29545 = (less(t_29544, Value(8.0), 1) && less(t_29544, Value(21.5), 0)); Value wall4_29546 = ({ const Value t58456[] = {({ Value t58457 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t58457, double(i32((num(f3472(4.0, s2_29535)) * 4.0)) | i32(0.0))); })}; call(f3_29538, undefined, t58456, uint32_t(1)); });
(void)({ const Value t58458 = P14_29532; ({ const Value t58459[] = {Value((a2_29533 + 0.06)), Value(0.0), Value((w_29534 - 0.12)), Value(y2_29543), wall4_29546}; invoke(t58458, NM(212), SITE(36411), t58459, uint32_t(5)); }); });
(void)({ const Value t58460 = P14_29532; ({ const Value t58461[] = {Value((a2_29533 + 0.06)), Value(0.0), Value((w_29534 - 0.12)), Value(y12_29542), wood4_29540}; invoke(t58460, NM(212), SITE(36412), t58461, uint32_t(5)); }); });
double d_29547 = (a2_29533 + (w_29534 * (less(f3472(5.0, s2_29535), Value(0.5), 0) ? 0.1 : 0.66))); double l0_29548 = (less(f3472(5.0, s2_29535), Value(0.5), 0) ? (a2_29533 + (w_29534 * 0.38)) : (a2_29533 + 0.3));
(void)({ const Value t58462[] = {K_29531, P14_29532, Value(l0_29548), Value(0.55), Value((w_29534 * 0.52)), Value(1.75), wood4_29540, Value(s2_29535)}; call(G.lattice2_2901, undefined, t58462, uint32_t(8)); });
(void)({ const Value t58463 = P14_29532; ({ const Value t58464[] = {Value(d_29547), Value(0.0), Value((w_29534 * 0.24)), Value(2.1), ({ const Value t58465 = K_29531; ({ const Value t58466[] = {({ const Value t58467 = K_29531; ({ const Value t58468[] = {({ const Value t58469 = get(K_29531, NM(154), SITE(36413)); ({ const Value t58470[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t58469, NM(237), SITE(36414), t58470, uint32_t(1)); }); }), G.WARM21_2783, Value(((open11_29545 ? 0.8 : 0.1) * num(({ const Value t58471[] = {K_29531}; call(G.eve3_2802, undefined, t58471, uint32_t(1)); }))))}; invoke(t58467, NM(199), SITE(36415), t58468, uint32_t(3)); }); })}; invoke(t58465, NM(198), SITE(36416), t58466, uint32_t(1)); }); })}; invoke(t58463, NM(212), SITE(36417), t58464, uint32_t(5)); }); });
if ((open11_29545 && less(f3472(6.0, s2_29535), Value(0.8), 0))) {
(void)({ const Value t58472[] = {K_29531, P14_29532, Value((d_29547 - 0.1)), Value(2.25), Value(((w_29534 * 0.24) + 0.2)), Value(0.9), ({ Value t58473 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t58473, double(i32((num(f3472(7.0, s2_29535)) * 4.0)) | i32(0.0))); }), (less(f3472(8.0, s2_29535), Value(0.6), 0) ? ({ const Value t58474[] = {listed({TX(2255), TX(2256), TX(2257), TX(2258), TX(2259)}), Value((num(f3472(8.0, s2_29535)) / 0.6))}; call(G.pickOf2_2857, undefined, t58474, uint32_t(2)); }) : null)}; call(G.noren_2816, undefined, t58472, uint32_t(8)); });
}
(void)({ const Value t58475 = P14_29532; ({ const Value t58476[] = {listed({listed({Value((a2_29533 - 0.25)), Value((y12_29542 - 0.05))}), listed({Value((a2_29533 + 0.1)), Value((y12_29542 + 0.7))}), listed({Value(((a2_29533 + w_29534) - 0.1)), Value((y12_29542 + 0.7))}), listed({Value(((a2_29533 + w_29534) + 0.25)), Value((y12_29542 - 0.05))})}), tile_29541}; invoke(t58475, NM(211), SITE(36418), t58476, uint32_t(2)); }); });
if (less(get(P14_29532, NM(200), SITE(36419)), Value(4.0), 1)) {
{
Value l_29551 = Value(array());
{ double e_29552 = 0.3;
for (; (e_29552 < w_29534); (void)(e_29552 = (e_29552 + 0.42))) {
(void)({ const Value t58478 = l_29551; ({ const Value t58479[] = {listed({listed({Value((a2_29533 + e_29552)), Value(y12_29542)}), listed({Value((a2_29533 + e_29552)), Value((y12_29542 + 0.66))})})}; invoke(t58478, NM(5), SITE(36420), t58479, uint32_t(1)); }); });
} }
(void)({ const Value t58480 = P14_29532; ({ const Value t58481[] = {l_29551, ({ const Value t58482[] = {K_29531, Value(0.14)}; call(G.shade7_2810, undefined, t58482, uint32_t(2)); }), Value(0.7)}; invoke(t58480, NM(213), SITE(36421), t58481, uint32_t(3)); }); });
}
}
Value u_29549 = f3472(9.0, s2_29535);
if (less(u_29549, Value(0.5), 0)) {
(void)({ const Value t58483[] = {K_29531, P14_29532, Value((a2_29533 + (w_29534 * 0.16))), Value((y12_29542 + 1.05)), Value((w_29534 * 0.68)), Value(0.7), ({ const Value t58484[] = {G.PLASTER3_2898}; call(f3_29538, undefined, t58484, uint32_t(1)); }), Value((s2_29535 + 9.0)), Value(0.3)}; call(G.lattice2_2901, undefined, t58483, uint32_t(9)); });
} else {
{
(void)({ const Value t58485[] = {K_29531, P14_29532, Value((a2_29533 + (w_29534 * 0.14))), Value((y12_29542 + 0.95)), Value((w_29534 * 0.72)), Value(1.05), Value(6.0), Value((s2_29535 + 9.0)), wood4_29540}; call(G.shoji_2900, undefined, t58485, uint32_t(9)); });
(void)({ const Value t58486 = P14_29532; ({ const Value t58487[] = {({ Arr* t58488 = array(2); t58488->push(listed({listed({Value((a2_29533 + (w_29534 * 0.1))), Value((y12_29542 + 1.15))}), listed({Value((a2_29533 + (w_29534 * 0.9))), Value((y12_29542 + 1.15))})})); spread(t58488, ({ const Value t58489 = global(NM(136), SITE(36422)); ({ const Value t58490[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3473, "", 2, {Value(a2_29533), Value(w_29534), Value(y12_29542)}, 2))}; invoke(t58489, NM(80), SITE(36423), t58490, uint32_t(2)); }); })); Value{t58488}; }), wood4_29540, Value(1.0)}; invoke(t58486, NM(213), SITE(36424), t58487, uint32_t(3)); }); });
}
}
(void)({ const Value t58491[] = {K_29531, P14_29532, Value((a2_29533 + (w_29534 / 2.0))), Value((w_29534 - 0.1)), Value(y2_29543), Value(1.9), tile_29541, made(SHAPE(544), {TX(146), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2811, undefined, t58491, uint32_t(8)); });
if (less(f3472(10.0, s2_29535), Value(0.55), 0)) {
(void)({ const Value t58492 = P14_29532; ({ const Value t58493[] = {listed({listed({Value((a2_29533 + 0.3)), Value(0.0)}), listed({Value((a2_29533 + 0.36)), Value(0.9), Value((a2_29533 + 0.75)), Value(1.05)}), listed({Value((l0_29548 + (w_29534 * 0.5))), Value(1.05)}), listed({Value(((l0_29548 + (w_29534 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t58494[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_29538, undefined, t58494, uint32_t(1)); })}; invoke(t58492, NM(461), SITE(36425), t58493, uint32_t(2)); }); });
}
if ((less(f3472(10.0, s2_29535), Value(0.55), 0) && less(get(P14_29532, NM(200), SITE(36426)), Value(5.0), 1))) {
(void)({ const Value t58495 = P14_29532; ({ const Value t58496[] = {({ const Value t58497 = global(NM(136), SITE(36427)); ({ const Value t58498[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3474, "", 2, {Value(a2_29533), Value(w_29534)}, 2))}; invoke(t58497, NM(80), SITE(36428), t58498, uint32_t(2)); }); }), ({ const Value t58499[] = {K_29531, Value(0.2)}; call(G.shade7_2810, undefined, t58499, uint32_t(2)); }), Value(0.8)}; invoke(t58495, NM(213), SITE(36429), t58496, uint32_t(3)); }); });
}
if (less(f3472(11.0, s2_29535), Value(0.6), 0)) {
(void)({ const Value t58500[] = {K_29531, P14_29532, Value(((d_29547 + (w_29534 * 0.12)) + (less(f3472(5.0, s2_29535), Value(0.5), 0) ? (w_29534 * 0.2) : ((-w_29534) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t58501[] = {listed({TX(2255), TX(2226), TX(2260), TX(26)}), f3472(12.0, s2_29535)}; call(G.pickOf2_2857, undefined, t58501, uint32_t(2)); }), (less(f3472(12.0, s2_29535), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3472(12.0, s2_29535), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2815, undefined, t58500, uint32_t(9)); });
}
if ((open11_29545 && less(f3472(13.0, s2_29535), Value(0.55), 0))) {
(void)({ const Value t58502[] = {K_29531, P14_29532, Value((a2_29533 + (w_29534 * (less(f3472(5.0, s2_29535), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_29542 + 0.82)), Value((w_29534 * 0.22)), Value(1.1), ({ const Value t58503[] = {get(G.WORD_2799, NM(365), SITE(36430)), Value(s2_29535)}; call(G.turnOf_2854, undefined, t58503, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(525), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2808, undefined, t58502, uint32_t(9)); });
}
if ((!equal(get(o_29537, NM(225), SITE(36431)), Value(false)) && less(({ const Value t58504[] = {K_29531}; call(G.eve3_2802, undefined, t58504, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t58505[] = {K_29531, ({ const Value t58506 = P14_29532; ({ const Value t58507[] = {Value((d_29547 + (w_29534 * 0.12)))}; invoke(t58506, NM(90), SITE(36432), t58507, uint32_t(1)); }); }), ({ const Value t58508 = P14_29532; ({ const Value t58509[] = {Value(1.2)}; invoke(t58508, NM(207), SITE(36433), t58509, uint32_t(1)); }); }), Value((3.0 * num(get(P14_29532, NM(200), SITE(36434))))), G.WARM21_2783, Value(((0.4 * num(({ const Value t58510[] = {K_29531}; call(G.eve3_2802, undefined, t58510, uint32_t(1)); }))) * (open11_29545 ? 1.0 : 0.2)))}; call(G.glow2_2080, undefined, t58505, uint32_t(6)); });
}
return undefined;
}
// function 92936
Value w3481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29605 = c[0]; Value P14_29606 = c[1]; Value r_29607 = c[2]; Value i_29608 = c[3]; Value G15_29609 = c[4]; Value X_29610 = c[5]; 
double n3_29611 = std::fabs(num(i_29608));
if (less(({ const Value t58665[] = {Value(1.0)}; call(r_29607, undefined, t58665, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t58666[] = {K2_29605, P14_29606, Value((num(G15_29609) * 0.4)), Value(7.0), TX(2278), ({ const Value t58667[] = {Value(n3_29611), Value(6.0)}; call(G.mod2_2856, undefined, t58667, uint32_t(2)); })}; call(G.grow2_2843, undefined, t58666, uint32_t(6)); });
(void)({ const Value t58668[] = {K2_29605, P14_29606, Value((num(G15_29609) * 0.78)), Value(2.0)}; call(G.lantern_2902, undefined, t58668, uint32_t(4)); });
(void)({ const Value t58669 = P14_29606; ({ const Value t58670[] = {({ Arr* t58671 = array(3); t58671->push(listed({listed({Value(0.0), Value(0.5)}), listed({G15_29609, Value(0.5)})})); t58671->push(listed({listed({Value(0.0), Value(1.0)}), listed({G15_29609, Value(1.0)})})); spread(t58671, ({ const Value t58672 = global(NM(136), SITE(36474)); ({ const Value t58673[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3482, "", 2, {G15_29609}, 2))}; invoke(t58672, NM(80), SITE(36475), t58673, uint32_t(2)); }); })); Value{t58671}; }), ({ const Value t58675 = ({ const Value t58674[] = {K2_29605}; call(G.near6_2076, undefined, t58674, uint32_t(1)); }); ({ const Value t58676[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t58675, undefined, t58676, uint32_t(1)); }); }), Value(1.3)}; invoke(t58669, NM(213), SITE(36476), t58670, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t58677[] = {Value(1.0)}; call(r_29607, undefined, t58677, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t58678[] = {K2_29605, P14_29606, Value(0.6), Value((num(G15_29609) - 1.4)), Value(n3_29611)}; call(G.storehouse_2907, undefined, t58678, uint32_t(5)); });
} else {
(void)f3475(K2_29605, P14_29606, 0.2, (num(G15_29609) - 0.5), n3_29611, X_29610);
}
}
return undefined;
}
// function 95981
Value w3559(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30299 = c.fn->held_()[0]; const Value b_30300 = c.fn->held_()[1]; const Value n3_30301 = c.fn->held_()[2]; const Value yy_30298 = c.fn->held_()[3];  Value __30303 = c[0]; Value e_30304 = c[1]; 
return listed({({ const Value t60765[] = {a2_30299, b_30300, Value((num(e_30304) / (num(n3_30301) - 1.0)))}; call(G.mix_26, undefined, t60765, uint32_t(3)); }), yy_30298});
}
// W8 97774
Value f3611(double a2_30642, double y_30643, double wide4_30609, Value seed2_30610) { 
return listed({Value((((a2_30642 * wide4_30609) * 0.33) + Jmod(num(seed2_30610), 97.0))), Value((y_30643 * 1.6))});
}
// function 98055
Value w3636(const Call& c) { (void)c;   const Value ro_30815 = c.fn->held_()[0];  Value p2_30839 = c[0]; 
return add(f3632(p2_30839), Value(0.4));
}
// function 98784
Value w3684(const Call& c) { (void)c;   const Value X_31217 = c.fn->held_()[0]; const Value z_31216 = c.fn->held_()[1]; const Value side7_31213 = c.fn->held_()[2]; const Value sc_31186 = c.fn->held_()[3]; const Value out9_31188 = c.fn->held_()[4];  Value e_31223 = c[0]; 
return f3683(add(X_31217, e_31223), z_31216, side7_31213, sc_31186, out9_31188);
}
// fields 100922
Value w3714(const Call& c) { Globals& G = *now_; (void)c;     Value K_31418 = c[0]; Value X_31419 = c[1]; Value near13_31420 = c[2]; Value s2_31421 = c[3]; const Value t62242 = c[4]; needObject(t62242); Value t62243 = get(t62242, NM(945), SITE(38238)); if (t62243.undef()) t62243 = Value(1.0); Value food_31422 = t62243; Value t62244 = get(t62242, NM(1660), SITE(38239)); if (t62244.undef()) t62244 = Value(0.0); Value alps2_31423 = t62244; 
(void)({ const Value t62245 = K_31418; ({ const Value t62246[] = {add(X_31419, Value(12.0)), Value(1.0)}; invoke(t62245, NM(6), SITE(38240), t62246, uint32_t(2)); }); });
(void)({ const double t62247 = (0.25 + (0.75 * num(near13_31420))); set(K_31418, NM(1661), Value(t62247), SITE(38241)); t62247; });
if (less(near13_31420, Value(0.06), 1)) {
(void)({ const Value t62248 = K_31418; ({ const Value t62249[] = {X_31419, add(X_31419, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_31420)))))}; invoke(t62248, NM(1662), SITE(38242), t62249, uint32_t(4)); }); });
}
(void)({ const double t62250 = 1.0; set(K_31418, NM(1661), Value(t62250), SITE(38243)); t62250; });
Value x_31424 = X_31419;
Value n3_31425 = get(K_31418, NM(97), SITE(38244));
if ((equal(n3_31425, Value(0.0)) || (equal(n3_31425, Value(1.0)) && less(s2_31421, Value(0.0), 1)))) {
{
(void)({ const Value t62251 = K_31418; ({ const Value t62252[] = {add(X_31419, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t62251, NM(602), SITE(38245), t62252, uint32_t(4)); }); });
(void)(x_31424 = add(X_31419, Value(26.0)));
}
}
if (truthy(({ const Value t62253 = food_31422; !truthy(t62253) ? t62253 : Value(equal(n3_31425, Value((less(s2_31421, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t62254 = K_31418; ({ const Value t62255[] = {x_31424, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t62254, NM(1663), SITE(38246), t62255, uint32_t(3)); }); });
(void)(x_31424 = add(x_31424, Value(7.4)));
(void)({ const Value t62256 = K_31418; ({ const Value t62257[] = {x_31424, Value(5.0), Value(3.2), get(G.C2_3138, NM(1080), SITE(38247)), made(SHAPE(575), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t62256, NM(1664), SITE(38248), t62257, uint32_t(5)); }); });
(void)(x_31424 = add(x_31424, Value(4.4)));
(void)({ const Value t62258 = K_31418; ({ const Value t62259[] = {add(x_31424, Value(1.5)), Value(6.0), get(G.C2_3138, NM(1665), SITE(38249))}; invoke(t62258, NM(1666), SITE(38250), t62259, uint32_t(3)); }); });
(void)({ const Value t62260 = K_31418; ({ const Value t62261[] = {add(x_31424, Value(4.6)), Value(6.5), get(G.C2_3138, NM(1477), SITE(38251))}; invoke(t62260, NM(1666), SITE(38252), t62261, uint32_t(3)); }); });
(void)(x_31424 = add(x_31424, Value(6.0)));
}
}
while (({ Value t62262 = x_31424; less(t62262, add(X_31419, Value(23.0)), 0); })) {
{
Value q2_31426 = ({ const Value t62263 = K_31418; invoke(t62263, NM(108), SITE(38253), nullptr, uint32_t(0)); }); double d_31427 = (7.0 + (4.0 * num(({ const Value t62264 = K_31418; invoke(t62264, NM(108), SITE(38254), nullptr, uint32_t(0)); }))));
if (({ Value t62266 = ({ const Value t62265 = K_31418; invoke(t62265, NM(108), SITE(38255), nullptr, uint32_t(0)); }); less(t62266, Value((0.15 + (0.85 * num(near13_31420)))), 1); })) {
{
(void)(x_31424 = add(x_31424, Value(7.0)));
continue;
}
}
if (less(q2_31426, Value(0.26), 0)) {
{
(void)({ const Value t62267 = K_31418; ({ const Value t62268[] = {x_31424, Value(d_31427), ({ const Value t62269 = K_31418; ({ const Value t62270[] = {G.CARS2_3141}; invoke(t62269, NM(901), SITE(38256), t62270, uint32_t(1)); }); })}; invoke(t62267, NM(1667), SITE(38257), t62268, uint32_t(3)); }); });
(void)(x_31424 = add(x_31424, Value(6.4)));
}
} else {
if (less(q2_31426, Value(0.44), 0)) {
{
(void)({ const Value t62271 = K_31418; ({ const Value t62272[] = {x_31424, Value(d_31427), ({ const Value t62273 = K_31418; ({ const Value t62274[] = {G.CARS2_3141}; invoke(t62273, NM(901), SITE(38258), t62274, uint32_t(1)); }); }), Value(less(({ const Value t62275 = K_31418; invoke(t62275, NM(108), SITE(38259), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t62271, NM(912), SITE(38260), t62272, uint32_t(4)); }); });
(void)(x_31424 = add(x_31424, Value(5.2)));
}
} else {
if (less(q2_31426, Value(0.64), 0)) {
{
Value c2_31428 = ({ const Value t62276 = K_31418; ({ const Value t62277[] = {G.TENTS_3139}; invoke(t62276, NM(901), SITE(38261), t62277, uint32_t(1)); }); });
(void)({ const Value t62278 = K_31418; ({ const Value t62279[] = {x_31424, Value((d_31427 - 1.0)), Value(3.6), c2_31428}; invoke(t62278, NM(1668), SITE(38262), t62279, uint32_t(4)); }); });
(void)({ const Value t62280 = K_31418; ({ const Value t62281[] = {Value((num(x_31424) - 0.4)), Value((d_31427 - 0.6)), ({ const Value t62282 = K_31418; ({ const Value t62283[] = {G.CARS2_3141}; invoke(t62282, NM(901), SITE(38263), t62283, uint32_t(1)); }); })}; invoke(t62280, NM(912), SITE(38264), t62281, uint32_t(3)); }); });
(void)({ const Value t62284 = K_31418; ({ const Value t62285[] = {add(x_31424, Value(4.2)), Value((d_31427 - 1.2))}; invoke(t62284, NM(1669), SITE(38265), t62285, uint32_t(2)); }); });
(void)(x_31424 = add(x_31424, Value(6.0)));
}
} else {
if (less(q2_31426, Value(0.78), 0)) {
{
(void)({ const Value t62286 = K_31418; ({ const Value t62287[] = {x_31424, Value((d_31427 + 1.0))}; invoke(t62286, NM(1670), SITE(38266), t62287, uint32_t(2)); }); });
(void)(x_31424 = add(x_31424, Value(7.6)));
}
} else {
if (truthy(alps2_31423)) {
{
(void)({ const Value t62288 = K_31418; ({ const Value t62289[] = {x_31424, Value(d_31427)}; invoke(t62288, NM(6), SITE(38267), t62289, uint32_t(2)); }); });
(void)({ const Value t62290 = K_31418; ({ const Value t62291[] = {x_31424, add(x_31424, Value(2.6)), Value(d_31427), Value((d_31427 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3138, NM(596), SITE(38268))}; invoke(t62290, NM(212), SITE(38269), t62291, uint32_t(7)); }); });
(void)({ const Value t62292 = K_31418; ({ const Value t62293[] = {add(x_31424, Value(0.4)), Value((d_31427 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3138, NM(596), SITE(38270))}; invoke(t62292, NM(440), SITE(38271), t62293, uint32_t(6)); }); });
(void)({ const Value t62294 = K_31418; ({ const Value t62295[] = {add(x_31424, Value(2.2)), Value((d_31427 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3138, NM(596), SITE(38272))}; invoke(t62294, NM(440), SITE(38273), t62295, uint32_t(6)); }); });
(void)({ const Value t62296 = K_31418; ({ const Value t62297[] = {add(x_31424, Value(0.7)), Value((d_31427 + 1.3)), Value(0.45), Value(1.0)}; invoke(t62296, NM(1639), SITE(38274), t62297, uint32_t(4)); }); });
(void)({ const Value t62298 = K_31418; ({ const Value t62299[] = {add(x_31424, Value(1.8)), Value((d_31427 + 1.3)), Value(0.45), Value(1.0)}; invoke(t62298, NM(1639), SITE(38275), t62299, uint32_t(4)); }); });
(void)(x_31424 = add(x_31424, Value(4.0)));
}
} else {
{
(void)({ const Value t62300 = K_31418; ({ const Value t62301[] = {x_31424, Value(d_31427), ({ const Value t62302 = K_31418; ({ const Value t62303[] = {G.CARS2_3141}; invoke(t62302, NM(901), SITE(38276), t62303, uint32_t(1)); }); }), Value(3.0)}; invoke(t62300, NM(1671), SITE(38277), t62301, uint32_t(4)); }); });
(void)(x_31424 = add(x_31424, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// lines3 101359
Value f3771(double s2_31776, Value w_31744) { Globals& G = *now_; 
Value q2_31777 = ({ const Value t62859 = w_31744; ({ const Value t62860[] = {Value(s2_31776)}; invoke(t62859, NM(98), SITE(38468), t62860, uint32_t(1)); }); });
return listed({Value((({ Value t62862 = ({ const Value t62861[] = {q2_31777}; call(G.nearOf_42, undefined, t62861, uint32_t(1)); }); (num(t62862) - G.OURS_33); }) + 0.23)), Value((({ Value t62864 = ({ const Value t62863[] = {q2_31777}; call(G.farOf_43, undefined, t62863, uint32_t(1)); }); (num(t62864) - G.OURS_33); }) - 0.23))});
}
// spread2 103966
Value f3924(Value free4_32618, Value T4_32619) { 
{ bool go4_32655 = true;
for (; go4_32655; ) {
{
(void)(go4_32655 = false);
for (Walk t64578(free4_32618); t64578.next();) { Value p_32656 = t64578.now();
if (truthy(({ const bool t64583 = !truthy(get(p_32656, NM(1197), SITE(39910))); !t64583 ? Value(t64583) : ({ const Value t64581 = ({ const Value t64579 = T4_32619; ({ const Value t64580[] = {p_32656}; invoke(t64579, NM(159), SITE(39911), t64580, uint32_t(1)); }); }); ({ const Value t64582[] = {Value(function(w3925, "", 1, {p_32656}, 2))}; invoke(t64581, NM(8), SITE(39912), t64582, uint32_t(1)); }); }); }))) {
(void)({ const bool t64584 = (go4_32655 = true); set(p_32656, NM(1197), Value(t64584), SITE(39913)); t64584; });
}
}
}
} }
return undefined;
}
// ds 104217
double f3945(Value x_32843, Value b_32844, Value sg_32802, double cs2_32811, double sn_32812) { 
return ({ double t64862 = (less(sg_32802, Value(0.0), 0) ? (num(x_32843) * cs2_32811) : ((-num(x_32843)) * cs2_32811)); (t64862 + (num(b_32844) * sn_32812)); });
}
// heading 105372
Value w4019(const Call& c) { (void)c;   const Value a0_33298 = c.fn->held_()[0];   
return a0_33298;
}
// z 105374
Value w4021(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_33296 = c.fn->held_()[0];  Value s2_33304 = c[0]; Value at14_33305 = c[1]; Value t65724 = c[2]; if (t65724.undef()) t65724 = Value(1.0); Value dir_33306 = t65724; 
return ({ const Value t65725[] = {WAY5_33296, at14_33305, dir_33306}; call(G.zOf_40, undefined, t65725, uint32_t(3)); });
}
// y 105614
double f4045(double u_33418) { 
return ((4.35 - (0.32 * std::sin((u_33418 * M_PI)))) + (0.1 * u_33418));
}
// lev 106276
Value f4156(Value p_34154, Value sc_34090) { Globals& G = *now_; 
return add(({ const Value t67193[] = {sc_34090, get(p_34154, NM(64), SITE(41663))}; call(G.levelOf_3389, undefined, t67193, uint32_t(2)); }), Value(0.02));
}
// pond2 106285
Value f4160(double X_34167, double z_34168, Value side7_34169, double r_34170, double b_34171, Value c2_34172, Value rim4_34173, Value L3_34091, Value sc_34090, Value out9_34094) { 
double M7_34174 = 12.0; double y_34175 = (0.12 + (z_34168 * 0.0012)); Value s2_34176 = f4154(X_34167, Value(z_34168), side7_34169, sc_34090, out9_34094); Value mid6_34177 = ({ const Value t67197 = s2_34176; ({ const Value t67198[] = {add(add(get(s2_34176, NM(167), SITE(41665)), Value(y_34175)), Value(0.06))}; invoke(t67197, NM(599), SITE(41666), t67198, uint32_t(1)); }); }); Value edge5_34178 = ({ const Value t67199 = global(NM(136), SITE(41667)); ({ const Value t67200[] = {made(SHAPE(10), {Value(M7_34174)}), Value(function(w4161, "", 2, {Value(M7_34174), Value(X_34167), Value(r_34170), Value(z_34168), Value(b_34171), side7_34169, Value(y_34175), sc_34090, out9_34094}, 2))}; invoke(t67199, NM(80), SITE(41668), t67200, uint32_t(2)); }); }); double at0_34179 = Jmod(X_34167, 4000.0);
for (Walk t67201(listed({listed({Value(1.0), rim4_34173, Value(0.0)}), listed({Value(0.9), c2_34172, Value(1.0)})})); t67201.next();) { const Value t67202 = listOf(t67201.now()); Value k_34186 = element(t67202, 0.0); Value col_34187 = element(t67202, 1.0); Value kind3_34188 = element(t67202, 2.0);
{
Value l_34189 = ({ const Value t67203 = edge5_34178; ({ const Value t67204[] = {Value(function(w4162, "", 1, {k_34186, mid6_34177, Value(at0_34179), side7_34169, Value(z_34168)}, 2))}; invoke(t67203, NM(41), SITE(41669), t67204, uint32_t(1)); }); });
{ double i_34195 = 1.0;
for (; ((i_34195 + 2.0) < M7_34174); (void)(i_34195 = (i_34195 + 2.0))) {
(void)({ const Value t67206 = L3_34091; ({ const Value t67207[] = {element(element(l_34189, 0.0), 0.0), element(element(l_34189, i_34195), 0.0), element(element(l_34189, (i_34195 + 1.0)), 0.0), element(element(l_34189, (i_34195 + 2.0)), 0.0), col_34187, kind3_34188, element(element(l_34189, 0.0), 1.0), element(element(l_34189, i_34195), 1.0), element(element(l_34189, (i_34195 + 1.0)), 1.0), element(element(l_34189, (i_34195 + 2.0)), 1.0)}; invoke(t67206, NM(1606), SITE(41670), t67207, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// r 106300
Value f4164(double e_34210, Value sd_34098, bool swamp2_34202, Value n3_34201, double j_34204) { Globals& G = *now_; 
return ({ const Value t67217[] = {sd_34098, Value((((swamp2_34202 ? 1750.0 : 1730.0) + e_34210) + (num(n3_34201) * 7.0))), Value(j_34204)}; call(G.hash_29, undefined, t67217, uint32_t(3)); });
}
// wideH 108791
double f4260(Value y_34704, double zH_34644, Value E2_34614, Value w_34623, Value len_34625, Value Ol_34633) { Globals& G = *now_; 
Value z_34705 = add(Value(zH_34644), y_34704); Value t_34706 = f4259(z_34705, Ol_34633, len_34625); Value s2_34707 = get(E2_34614, NM(1761), SITE(42337));
Value q2_34708 = Value(0.0);
{ double i_34709 = 1.0;
for (; ({ double t68401 = i_34709; less(Value(t68401), lengthOf(s2_34707, SITE(42338)), 0); }); (i_34709 = (i_34709 + 1.0))) {
if (({ double t68402 = (num(t_34706) - 3.0); less(Value(t68402), element(element(s2_34707, i_34709), 1.0), 2); })) {
{
(void)(q2_34708 = ({ const Value t68403[] = {element(element(s2_34707, (i_34709 - 1.0)), 0.0), element(element(s2_34707, i_34709), 0.0), ({ const Value t68404[] = {Value(({ double t68407 = ({ double t68405 = (num(t_34706) - 3.0); (t68405 - num(element(element(s2_34707, (i_34709 - 1.0)), 1.0))); }); (t68407 / Jmax(0.01, ({ Value t68406 = element(element(s2_34707, i_34709), 1.0); (num(t68406) - num(element(element(s2_34707, (i_34709 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t68404, uint32_t(1)); })}; call(G.mix_26, undefined, t68403, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t68410 = ({ const Value t68408 = q2_34708; truthy(t68408) ? t68408 : Value((num(w_34623) / 2.0)); }); (num(t68410) * num(({ const Value t68409[] = {get(E2_34614, NM(424), SITE(42339)), Value((num(z_34705) / num(len_34625)))}; call(G.line4_3444, undefined, t68409, uint32_t(2)); }))); });
}
Value w4260(const Call& c) { (void)c; const double zH_34644 = num(c.fn->held_()[0]); const Value E2_34614 = c.fn->held_()[1]; const Value w_34623 = c.fn->held_()[2]; const Value len_34625 = c.fn->held_()[3]; const Value Ol_34633 = c.fn->held_()[4]; return Value(f4260(c[0], zH_34644, E2_34614, w_34623, len_34625, Ol_34633)); }
// function 109103
Value w4328(const Call& c) { (void)c;   const Value q2_35047 = c.fn->held_()[0]; const Value ring6_34846 = c.fn->held_()[1]; const Value nor_34849 = c.fn->held_()[2];  const Value t68717 = listOf(c[0]); Value a2_35052 = element(t68717, 0.0); Value b_35053 = element(t68717, 1.0); 
return made(SHAPE(626), {({ const Value t68718[] = {element(element(ring6_34846, a2_35052), b_35053)}; call(q2_35047, undefined, t68718, uint32_t(1)); }), ({ const Value t68719[] = {element(element(nor_34849, a2_35052), b_35053)}; call(q2_35047, undefined, t68719, uint32_t(1)); })});
}
// four3 109272
Value f4358(Value q2_35292, Value k_35293, Value n4_35294, Value uv_35295, double m4_35296, Value out__34866, Value put6_34663, Value shine3_34864, Value V3_34662, Value len_34625) { if (missing(m4_35296)) m4_35296 = 0.0; 
for (Walk t68829((truthy(({ const Value t68830[] = {element(q2_35292, 0.0), element(q2_35292, 1.0), element(q2_35292, 2.0), n4_35294}; call(out__34866, undefined, t68830, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t68829.next();) { Value i_35297 = t68829.now();
(void)({ Value t68832 = element(q2_35292, i_35297); Value t68833 = (truthy(uv_35295) ? ({ const Value t68831[] = {element(q2_35292, i_35297)}; call(uv_35295, undefined, t68831, uint32_t(1)); }) : (equal(k_35293, Value(5.0)) ? shine3_34864 : listed({Value(0.0), Value(0.0)}))); f4275(t68832, t68833, (equal(k_35293, Value(5.0)) ? Value(0.0) : k_35293), Value(m4_35296), n4_35294, V3_34662, len_34625); });
}
return undefined;
}
// stack2 111822
Value f4429(Value P14_35575, double o_35576) { Globals& G = *now_; if (missing(o_35576)) o_35576 = 0.0; 
(void)({ const Value t69471 = P14_35575; ({ const Value t69472[] = {({ const Value t69473[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3451, undefined, t69473, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t69471, NM(166), SITE(42806), t69472, uint32_t(2)); }); });
Value R3_35577 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t69474 = R3_35577; ({ const Value t69475[] = {Value(function(w4430, "", 2, {Value(o_35576), P14_35575}, 2))}; invoke(t69474, NM(12), SITE(42807), t69475, uint32_t(1)); }); });
return undefined;
}
// function 127207
Value w4479(const Call& c) { (void)c;      
return Value(1.0);
}
// chance 145997
Value f4681(Value s2_37008, Value c2_37009, Value x_37010, Value who4_37011, Box* clamp52_36768, Box* HANDS2_36735) { 
return (equal(who4_37011, TX(2781)) ? ({ const Value t72348[] = {Value(({ double t72351 = ({ double t72349 = (0.21 * (1.0 - (num(get(s2_37008, NM(1922), SITE(44740))) / 100.0))); (t72349 * (less(get(x_37010, NM(1908), SITE(44741)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t72351 * (1.0 - ((0.4 * num(({ const Value t72350 = get(c2_37009, NM(1923), SITE(44742)); truthy(t72350) ? t72350 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_36768->v, undefined, t72348, uint32_t(3)); }) : Value(({ Value t72352 = get(element(HANDS2_36735->v, who4_37011), NM(1924), SITE(44743)); (num(t72352) * (equal(who4_37011, TX(2785)) ? 0.6 : 1.0)); })));
}
// dream 146217
Value w4713(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_36750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_36752 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_37096 = c[0]; Value id_37097 = c[1]; Value who4_37098 = c[2]; 
(void)({ const Value t72641[] = {s2_37096}; call(free4_36772, undefined, t72641, uint32_t(1)); });
Value c2_37099 = ({ const Value t72642[] = {s2_37096, id_37097}; call(own8_36747->v, undefined, t72642, uint32_t(2)); }); Value k_37100 = ({ const Value t72643 = c2_37099; !truthy(t72643) ? t72643 : f4679(s2_37096, c2_37099, die2_36752); });
(void)({ const Value t72644[] = {({ const Value t72645 = k_37100; !truthy(t72645) ? t72645 : f4668(s2_37096, c2_37099, stamp3_36746); }), TX(2813)}; call(need3_36743, undefined, t72644, uint32_t(2)); });
(void)({ const Value t72646[] = {element(get(element(G.DOOMED_165, k_37100), NM(1168), SITE(44979)), who4_37098), TX(2844)}; call(need3_36743, undefined, t72646, uint32_t(2)); });
Value d_37101 = ({ const Value t72648 = get(s2_37096, NM(1875), SITE(44982)); Value t72647 = get(t72648, NM(1878), SITE(44980)); if (!truthy(t72647)) { t72647 = made(SHAPE(713), {k_37100, get(c2_37099, NM(1), SITE(44983)), TX(43), Value(array()), Value(0.0)}); set(t72648, NM(1878), t72647, SITE(44981)); } t72647; });
(void)({ const Value t72649[] = {Value((equal(get(d_37101, NM(1472), SITE(44984)), TX(43)) && !truthy(({ const Value t72650 = get(d_37101, NM(1914), SITE(44985)); ({ const Value t72651[] = {who4_37098}; invoke(t72650, NM(249), SITE(44986), t72651, uint32_t(1)); }); })))), TX(2845)}; call(need3_36743, undefined, t72649, uint32_t(2)); });
(void)({ const Value t72652 = get(d_37101, NM(1914), SITE(44987)); ({ const Value t72653[] = {who4_37098}; invoke(t72652, NM(5), SITE(44988), t72653, uint32_t(1)); }); });
if (less(lengthOf(get(d_37101, NM(1914), SITE(44989)), SITE(44990)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t72654 = TX(2691); set(d_37101, NM(1472), t72654, SITE(44991)); t72654; });
(void)({ const Value t72658 = ({ Value t72657 = add(({ const Value t72655[] = {s2_37096}; call(stamp3_36746->v, undefined, t72655, uint32_t(1)); }), Value(3.0)); add(t72657, Value(std::floor(num(({ const Value t72656[] = {s2_37096, Value(0.0), Value(4.0)}; call(between6_36750->v, undefined, t72656, uint32_t(3)); }))))); }); set(d_37101, NM(6), t72658, SITE(44992)); t72658; });
(void)({ const Value t72659[] = {s2_37096, glue({TX(2846), get(element(G.DOOMED_165, k_37100), NM(122), SITE(44993)), TX(2847)})}; call(note2_36739->v, undefined, t72659, uint32_t(2)); });
return undefined;
}
// function 147998
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37418 = c.fn->held_()[0];  const Value t73410 = listOf(c[0]); Value id_37421 = element(t73410, 0.0); Value p_37422 = element(t73410, 1.0); 
return made(SHAPE(744), {id_37421, (equal(id_37421, TX(2781)) ? TX(2943) : ({ const Value t73411[] = {s2_37418, id_37421}; call(G.nameOf_4508, undefined, t73411, uint32_t(2)); })), Value(equal(id_37421, TX(2781))), ({ const Value t73412[] = {p_37422}; call(G.total_4511, undefined, t73412, uint32_t(1)); })});
}
// function 148120
Value w4824(const Call& c) { (void)c;   const Value s2_37454 = c.fn->held_()[0];  Value id2_37466 = c[0]; 
return Value(!truthy(get(element(get(s2_37454, NM(1900), SITE(45803)), id2_37466), NM(1107), SITE(45804))));
}
// function 149622
Value w4909(const Call& c) { (void)c;   const Value e_37746 = c.fn->held_()[0];  Value k3_37755 = c[0]; 
return Value(({ Value t74677 = ({ Value t74676 = get(e_37746, NM(2050), SITE(46826)); element(t74676, double(i32(num(k3_37755)) ^ i32(1.0))); }); !equal(t74677, get(e_37746, NM(2049), SITE(46827))); }));
}
// function 150233
Value w4957(const Call& c) { (void)c;     Value p_37973 = c[0]; 
return Value((less(get(p_37973, NM(2096), SITE(47976)), Value(2.0), 1) || less(get(p_37973, NM(911), SITE(47977)), Value(4.0), 0)));
}
// bury 151487
Value f5082(Value m3_38352, double y_38353, Value f3_38354, double rot_38355, double sc_38356, Value p_38338, Value X_38341, Value g_38342, Value k_38340) { if (missing(rot_38355)) rot_38355 = 0.0; if (missing(sc_38356)) sc_38356 = 1.0; 
return ({ const Value t76763 = p_38338; ({ const Value t76764[] = {({ const Value t76765[] = {m3_38352}; call(X_38341, undefined, t76765, uint32_t(1)); }), add(g_38342, Value((y_38353 * num(k_38340)))), Value(function(w5083, "", 1, {f3_38354, Value(rot_38355), Value(sc_38356)}, 2))}; invoke(t76763, NM(6), SITE(48736), t76764, uint32_t(3)); }); });
}
// at14 152383
Value f5146(Value t_38612, double T1_38610, Value y02_38605, double y12_38606, bool swap3_38601, Value X_38604, double end_38607, Value c2_38595, double mx_38608, Value up6_38603, Value i1_38599, Value i2_38600) { Globals& G = *now_; 
bool old3_38613 = less(t_38612, Value(T1_38610), 0); Value y_38614 = (old3_38613 ? ({ const Value t77246[] = {y02_38605, Value(y12_38606), ({ const Value t77247[] = {t_38612, Value(0.9), Value(2.1)}; call(G.S16_4697, undefined, t77247, uint32_t(3)); })}; call(G.mix21_4694, undefined, t77246, uint32_t(3)); }) : ({ const Value t77248[] = {Value(y12_38606), y02_38605, Value((num(({ Value t77253 = ({ Value t77251 = ({ const Value t77249[] = {t_38612, Value(5.14), Value(5.5)}; call(G.S16_4697, undefined, t77249, uint32_t(3)); }); add(t77251, ({ const Value t77250[] = {t_38612, Value(5.6), Value(5.96)}; call(G.S16_4697, undefined, t77250, uint32_t(3)); })); }); add(t77253, ({ const Value t77252[] = {t_38612, Value(6.06), Value(6.42)}; call(G.S16_4697, undefined, t77252, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4694, undefined, t77248, uint32_t(3)); })); Value u_38615 = (old3_38613 ? ({ const Value t77254[] = {t_38612, Value(2.3), Value((swap3_38601 ? 3.6 : 4.5))}; call(G.S16_4697, undefined, t77254, uint32_t(3)); }) : Value((1.0 - num(({ const Value t77255[] = {t_38612, Value(3.8), Value(5.0)}; call(G.S16_4697, undefined, t77255, uint32_t(3)); }))))); Value x_38616 = ({ const Value t77256[] = {X_38604, Value(end_38607), u_38615}; call(G.mix21_4694, undefined, t77256, uint32_t(3)); }); bool bolts2_38617 = (old3_38613 ? less(t_38612, Value(0.85), 0) : less(t_38612, Value(6.7), 1)); Value m3_38618 = (bolts2_38617 ? ({ const Value t77257[] = {t_38612, get(c2_38595, NM(891), SITE(49076)), Value(((num(X_38604) - 0.1) + 0.72)), Value(1.0), made(SHAPE(98), {TX(3788)})}; call(G.lies2_4704, undefined, t77257, uint32_t(5)); }) : made(SHAPE(835), {get(c2_38595, NM(891), SITE(49077)), Value((mx_38608 - 0.02)), Value(1.0), t_38612, TX(3790)}));
if (bolts2_38617) {
(void)({ const Value t77258[] = {m3_38618, add(X_38604, Value(0.1)), Value(({ double t77260 = Jmin(num(add(y02_38605, Value(0.03))), 0.69); (t77260 + (0.03 * num(({ const Value t77259[] = {(old3_38613 ? t_38612 : Value(Jmin(num(t_38612), 7.9))), Value((old3_38613 ? 0.02 : 6.72))}; call(G.swing2_4685, undefined, t77259, uint32_t(2)); })))); }))}; call(G.reach5_4700, undefined, t77258, uint32_t(3)); });
} else {
(void)({ double t77261 = Jmin((num(x_38616) - 0.5), (mx_38608 + 0.62)); f5118(m3_38618, Value(t77261), Value(0.36), made(SHAPE(836), {Value(1.0)})); });
}
double j_38619 = ((bolts2_38617 || (!old3_38613 && less(y_38614, Value((num(y02_38605) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t77262 = object(5); t77262->put(NM(912), made(SHAPE(241), {up6_38603})); t77262->put(NM(2133), listed({m3_38618})); t77262->put(NM(429), (bolts2_38617 ? listed({({ const Value t77263[] = {add(X_38604, Value(0.62)), Value(1.0)}; call(G.board7_4701, undefined, t77263, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_38615, Value(0.02), 1) ? TX(655) : TX(485))); t77262->put(k_, listed({Value(function(w5147, "", 1, {x_38616, y_38614, Value(old3_38613), i1_38599, i2_38600}, 2))})); } t77262->put(NM(2143), Value(j_38619)); Value{t77262}; });
}
Value w5146(const Call& c) { (void)c; const double T1_38610 = num(c.fn->held_()[0]); const Value y02_38605 = c.fn->held_()[1]; const double y12_38606 = num(c.fn->held_()[2]); const bool swap3_38601 = truthy(c.fn->held_()[3]); const Value X_38604 = c.fn->held_()[4]; const double end_38607 = num(c.fn->held_()[5]); const Value c2_38595 = c.fn->held_()[6]; const double mx_38608 = num(c.fn->held_()[7]); const Value up6_38603 = c.fn->held_()[8]; const Value i1_38599 = c.fn->held_()[9]; const Value i2_38600 = c.fn->held_()[10]; return Value(f5146(c[0], T1_38610, y02_38605, y12_38606, swap3_38601, X_38604, end_38607, c2_38595, mx_38608, up6_38603, i1_38599, i2_38600)); }
// function 152394
Value w5149(const Call& c) { (void)c;   const bool old3_38613 = truthy(c.fn->held_()[0]); const Value i1_38599 = c.fn->held_()[1]; const Value i2_38600 = c.fn->held_()[2];  Value p2_38622 = c[0]; 
return f1717(p2_38622, (old3_38613 ? i1_38599 : i2_38600), made(SHAPE(815), {Value(0.0)}));
}
// function 153204
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38815 = c.fn->held_()[0]; const Value s2_38814 = c.fn->held_()[1]; const Value r_38823 = c.fn->held_()[2];  Value p2_38824 = c[0]; 
return ({ const Value t77800 = p2_38824; ({ const Value t77801[] = {Value(0.0), Value((-0.004)), Value(function(w5210, "", 1, {t_38815, s2_38814}, 2)), ({ const Value t77802[] = {r_38823, Value((-0.3)), Value(0.3)}; call(G.clamp35_4708, undefined, t77802, uint32_t(3)); })}; invoke(t77800, NM(410), SITE(49362), t77801, uint32_t(4)); }); });
}
// at 155592
Value w5380(const Call& c) { Globals& G = *now_; (void)c;   const Value z_39350 = c.fn->held_()[0]; const Value r_39349 = c.fn->held_()[1]; const Value y_39351 = c.fn->held_()[2]; const Value X_39347 = c.fn->held_()[3]; const double y02_39348 = num(c.fn->held_()[4]);  Value t_39353 = c[0]; 
Value u_39354 = ({ const Value t79516[] = {t_39353, Value(2.8), Value(4.0)}; call(G.S19_4850, undefined, t79516, uint32_t(3)); }); Value M7_39355 = listed({({ const Value t79517 = z_39350; ({ const Value t79518[] = {t_39353}; invoke(t79517, NM(6), SITE(50235), t79518, uint32_t(1)); }); }), ({ const Value t79519 = r_39349; ({ const Value t79520[] = {t_39353}; invoke(t79519, NM(6), SITE(50236), t79520, uint32_t(1)); }); }), ({ const Value t79521 = y_39351; ({ const Value t79522[] = {t_39353}; invoke(t79521, NM(6), SITE(50237), t79522, uint32_t(1)); }); })});
if (truthy(({ const Value t79523[] = {t_39353, Value(2.7), Value(4.0)}; call(G.on6_4851, undefined, t79523, uint32_t(3)); }))) {
(void)({ Value t79526 = element(M7_39355, 1.0); Value t79527 = ({ const Value t79524[] = {add(X_39347, Value(0.7)), add(X_39347, Value(0.98)), u_39354}; call(G.mix25_4845, undefined, t79524, uint32_t(3)); }); Value t79528 = ({ const Value t79525[] = {Value(1.1), Value(0.95), u_39354}; call(G.mix25_4845, undefined, t79525, uint32_t(3)); }); f5118(t79526, t79527, t79528, made(SHAPE(836), {Value(1.0)})); });
}
if (truthy(({ const Value t79529[] = {t_39353, Value(4.0), Value(13.1)}; call(G.on6_4851, undefined, t79529, uint32_t(3)); }))) {
(void)({ Value t79530 = element(M7_39355, 1.0); Value t79531 = add(X_39347, Value(1.0)); f5118(t79530, t79531, Value(0.95), made(SHAPE(836), {Value(1.0)})); });
}
if (less(t_39353, Value(13.2), 1)) {
(void)({ const Value t79532 = TX(979); set(element(M7_39355, 2.0), NM(95), t79532, SITE(50238)); t79532; });
}
return made(SHAPE(866), {Value(1.0), M7_39355, listed({Value(function(w5381, "", 1, {X_39347, Value(y02_39348)}, 2))}), listed({Value(function(w5383, "", 1, {t_39353, X_39347, u_39354}, 2))})});
}
// function 155952
Value w5479(const Call& c) { (void)c;   const Value X_39649 = c.fn->held_()[0]; const double dx_39657 = num(c.fn->held_()[1]); const Value t_39656 = c.fn->held_()[2]; const bool off3_39661 = truthy(c.fn->held_()[3]);  Value p_39664 = c[0]; 
return ({ const Value t80048 = p_39664; ({ const Value t80049[] = {add(X_39649, Value(dx_39657)), Value((-0.04)), Value(function(w5480, "", 1, {t_39656, Value(off3_39661)}, 2))}; invoke(t80048, NM(410), SITE(50617), t80049, uint32_t(3)); }); });
}
// function 155952
Value w5480(const Call& c) { (void)c;   const Value t_39656 = c.fn->held_()[0]; const bool off3_39661 = truthy(c.fn->held_()[1]);  Value p2_39665 = c[0]; 
return f1736(p2_39665, made(SHAPE(908), {Value(less(t_39656, Value(3.6), 1)), Value(off3_39661)}));
}
// function 156078
Value w5523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39778 = c[0]; 
(void)({ const Value t80271[] = {p2_39778, Value(0.46)}; call(G.packed_1422, undefined, t80271, uint32_t(2)); });
(void)({ const Value t80272 = p2_39778; ({ const Value t80273[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4308), Value(0.0)}; invoke(t80272, NM(584), SITE(50767), t80273, uint32_t(3)); }); });
(void)({ const Value t80274 = p2_39778; ({ const Value t80275[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4309), Value(0.05)}; invoke(t80274, NM(168), SITE(50768), t80275, uint32_t(3)); }); });
return undefined;
}
// function 156450
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40068 = c.fn->held_()[0];  Value p3_40078 = c[0]; 
return ({ const Value t80842[] = {p3_40078, made(SHAPE(953), {Value(less(t_40068, Value(2.3), 1)), Value((num(t_40068) * 5.0))})}; call(G.turbo_1359, undefined, t80842, uint32_t(2)); });
}
// function 156520
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40141 = c.fn->held_()[0];  Value p2_40150 = c[0]; 
return ({ const Value t80949[] = {p2_40150, made(SHAPE(953), {Value(less(t_40141, Value(2.18), 1)), Value((less(t_40141, Value(2.1), 0) ? (num(t_40141) * 9.0) : (num(t_40141) * 3.0)))})}; call(G.turbo_1359, undefined, t80949, uint32_t(2)); });
}
// function 156535
Value w5616(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40169 = c[0]; 
return ({ const Value t80980[] = {p2_40169, made(SHAPE(831), {Value(1.0)})}; call(G.silencer_1360, undefined, t80980, uint32_t(2)); });
}
// function 157461
Value w5666(const Call& c) { (void)c;   const Value R3_40368 = c.fn->held_()[0];  Value v_40377 = c[0]; Value i_40378 = c[1]; 
return Value((num(v_40377) - num(element(get(R3_40368, NM(777), SITE(51408)), i_40378))));
}
// function 159656
Value w5771(const Call& c) { (void)c;   const Value f3_40809 = c.fn->held_()[0];  Value c3_40812 = c[0]; 
return Value(({ Value t82094 = get(c3_40812, NM(92), SITE(52014)); equal(t82094, get(get(f3_40809, NM(768), SITE(52015)), NM(92), SITE(52016))); }));
}
// far6 163669
Value f5782(Value q2_40919, Value p2_40915, Value f3_40905) { Globals& G = *now_; 
(void)({ const Value t82383[] = {p2_40915, q2_40919, get(f3_40905, NM(189), SITE(52246)), Value(0.1)}; call(G.sleeve_5214, undefined, t82383, uint32_t(4)); });
return undefined;
}
// farOf 467
Value w5976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41451 = c[0]; 
return ({ Value t84730 = ({ Value t84729 = ({ Value t84728 = ({ const Value t84726[] = {q2_41451}; call(G.base_39, undefined, t84726, uint32_t(1)); }); add(t84728, Value(({ double t84727 = G.LANE_32; (t84727 * (num(get(q2_41451, NM(200), SITE(54707))) - 1.0)); }))); }); add(t84729, Value(G.HALF_34)); }); add(t84730, get(q2_41451, NM(312), SITE(54708))); });
}
// a2 1521
double f6058(Value hz_41977, double dt_41971) { 
return (1.0 - std::exp((((-6.2832) * num(hz_41977)) * dt_41971)));
}
// berth 1683
Value w6083(const Call& c) { Globals& G = *now_; (void)c;     Value w_42072 = c[0]; 
if ((!truthy(get(G.low_141, NM(2315), SITE(55944))) || !truthy(call(G.there_143, undefined, nullptr, uint32_t(0))))) {
return ({ const Value t86114[] = {w_42072}; call(G.flanks_146, undefined, t86114, uint32_t(1)); });
}
Value q2_42073 = ({ const Value t86115[] = {Value((num(w_42072) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_118, undefined, t86115, uint32_t(3)); });
return (truthy(call(G.held_142, undefined, nullptr, uint32_t(0))) ? (truthy(get(G.EYE_148, NM(2253), SITE(55945))) ? listed({Value(((num(q2_42073) * 2.0) + 14.0)), Value(0.0)}) : listed({q2_42073, q2_42073})) : listed({q2_42073, Value(0.0)}));
}
// live 3849
Value w6296(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value clk2_42348 = c.fn->held_()[3]; const Value clamp52_42350 = c.fn->held_()[4]; const Value SANS3_42361 = c.fn->held_()[5]; const Value SOFT7_42365 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_43419 = c[0]; Value S37_43420 = c[1]; Value D9_43421 = c[2]; Value v_43422 = c[3]; 
Value t_43423 = get(v_43422, NM(104), SITE(57979)); Value N8_43424 = TX(5575); Value hub2_43425 = TX(5053);
(void)({ const Value t89374 = listed({({ const Value t89371[] = {t_43423, D9_43421}; call(fuel2_42354, undefined, t89371, uint32_t(2)); }), ({ const Value t89372[] = {t_43423}; call(water5_42353, undefined, t89372, uint32_t(1)); }), ({ const Value t89373[] = {t_43423}; call(oilP2_42351, undefined, t89373, uint32_t(1)); })}); ({ const Value t89375[] = {Value(function(w6297, "", 2, {p_43419, clk2_42348, clamp52_42350, N8_43424, hub2_43425, self}, 2))}; invoke(t89374, NM(12), SITE(57980), t89375, uint32_t(1)); }); });
(void)({ const Value t89379 = listed({listed({TX(5342), ({ const Value t89377 = get(v_43422, NM(81), SITE(57981)); !truthy(t89377) ? t89377 : Value((!truthy(get(t_43423, NM(2273), SITE(57982))) || less(({ const Value t89376 = get(t_43423, NM(2511), SITE(57983)); truthy(t89376) ? t89376 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5068), ({ const Value t89378 = get(v_43422, NM(81), SITE(57984)); !truthy(t89378) ? t89378 : Value(!!truthy(get(t_43423, NM(2535), SITE(57985)))); })}), listed({TX(5342), Value(!!truthy(get(t_43423, NM(527), SITE(57986))))})}); ({ const Value t89380[] = {Value(function(w6298, "", 2, {p_43419}, 2))}; invoke(t89379, NM(12), SITE(57987), t89380, uint32_t(1)); }); });
(void)f6146(p_43419, get(v_43422, NM(881), SITE(57988)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89381 = p_43419; ({ const Value t89382[] = {get(v_43422, NM(57), SITE(57989)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t89383 = v_43422; ({ const Value t89384[] = {TX(5571), TX(5353)}; invoke(t89383, NM(205), SITE(57990), t89384, uint32_t(2)); }); }), ({ Obj* t89385 = object(2); copyInto(t89385, SANS3_42361); t89385->put(NM(2493), Value(14.0)); Value{t89385}; })}; invoke(t89381, NM(2521), SITE(57991), t89382, uint32_t(6)); }); });
for (Walk t89386(listed({listed({Value((-60.0)), ({ const Value t89388 = p_43419; ({ const Value t89389[] = {S37_43420, get(v_43422, NM(28), SITE(57992))}; invoke(t89388, NM(1370), SITE(57993), t89389, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t89390[] = {Value(((-140.0) + (280.0 * num(f6151(v_43422, f6147(D9_43421), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89390, uint32_t(1)); })})})); t89386.next();) { const Value t89387 = listOf(t89386.now()); Value X_43433 = element(t89387, 0.0); Value w_43434 = element(t89387, 1.0);
{
(void)({ const Value t89391 = p_43419; ({ const Value t89392[] = {X_43433, Value(8.0), w_43434, TX(5076), Value(50.0), Value(3.0), N8_43424, Value(15.0)}; invoke(t89391, NM(527), SITE(57994), t89392, uint32_t(8)); }); });
(void)({ const Value t89393 = p_43419; ({ const Value t89394[] = {X_43433, Value(8.0), Value(11.0), hub2_43425}; invoke(t89393, NM(215), SITE(57995), t89394, uint32_t(4)); }); });
(void)({ const Value t89395 = p_43419; ({ const Value t89396[] = {X_43433, Value(8.0), Value(11.0), Value(0.9), TX(5466)}; invoke(t89395, NM(313), SITE(57996), t89396, uint32_t(5)); }); });
}
}
return undefined;
}
// num2 5253
Value w6386(const Call& c) { (void)c;     Value p_44014 = c[0]; Value s2_44015 = c[1]; Value x_44016 = c[2]; Value y_44017 = c[3]; Value h4_44018 = c[4]; Value c2_44019 = c[5]; Value t90473 = c[6]; if (t90473.undef()) t90473 = Value(0.0); Value fit3_44020 = t90473; Value t90474 = c[7]; if (t90474.undef()) t90474 = Value(object()); Value o_44021 = t90474; 
return ({ const Value t90475 = p_44014; ({ const Value t90476[] = {Value(toStr(s2_44015)), x_44016, y_44017, h4_44018, c2_44019, ({ Obj* t90477 = object(3); t90477->put(NM(30), Value(600.0)); t90477->put(NM(2493), fit3_44020); copyInto(t90477, o_44021); Value{t90477}; })}; invoke(t90475, NM(60), SITE(58697), t90476, uint32_t(6)); }); });
}
// live 5692
Value w6418(const Call& c) { Globals& G = *now_; (void)c;     Value p_44195 = c[0]; Value S37_44196 = c[1]; Value D9_44197 = c[2]; Value v_44198 = c[3]; 
Value x_44199 = get(p_44195, NM(0), SITE(59101));
(void)({ const Value t91161 = x_44199; invoke(t91161, NM(54), SITE(59102), nullptr, uint32_t(0)); });
(void)({ const Value t91162 = x_44199; invoke(t91162, NM(141), SITE(59103), nullptr, uint32_t(0)); });
(void)({ const Value t91163 = x_44199; ({ const Value t91164[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t91163, NM(235), SITE(59104), t91164, uint32_t(4)); }); });
(void)({ const Value t91165 = x_44199; ({ const Value t91166[] = {Value(91.0), Value((-8.0))}; invoke(t91165, NM(148), SITE(59105), t91166, uint32_t(2)); }); });
(void)({ const Value t91167 = x_44199; ({ const Value t91168[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_169), Value(true)}; invoke(t91167, NM(158), SITE(59106), t91168, uint32_t(6)); }); });
(void)({ const Value t91169 = x_44199; ({ const Value t91170[] = {TX(201)}; invoke(t91169, NM(262), SITE(59107), t91170, uint32_t(1)); }); });
(void)({ const Value t91171 = p_44195; ({ const Value t91172[] = {Value(84.0), Value(40.0), ({ const Value t91173[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t91174[] = {Value(({ Value t91175 = get(v_44198, NM(1798), SITE(59108)); (num(t91175) / num(get(get(D9_44197, NM(912), SITE(59109)), NM(2260), SITE(59110)))); }))}; call(G.clamp3_170, undefined, t91174, uint32_t(1)); }))))))}; call(G.clk_171, undefined, t91173, uint32_t(1)); }), TX(5047), Value(40.0), Value(4.4), TX(5815), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91171, NM(527), SITE(59111), t91172, uint32_t(9)); }); });
(void)({ const Value t91176 = p_44195; ({ const Value t91177[] = {Value((-84.0)), Value(40.0), ({ const Value t91178[] = {Value((200.0 + (132.0 * num(({ const Value t91179[] = {get(v_44198, NM(104), SITE(59112)), D9_44197}; call(G.fuel_183, undefined, t91179, uint32_t(2)); })))))}; call(G.clk_171, undefined, t91178, uint32_t(1)); }), TX(5047), Value(40.0), Value(4.4), TX(5815), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91176, NM(527), SITE(59113), t91177, uint32_t(9)); }); });
(void)({ const Value t91180 = x_44199; invoke(t91180, NM(61), SITE(59114), nullptr, uint32_t(0)); });
(void)({ const Value t91181 = p_44195; ({ const Value t91182[] = {Value(43.0), Value(57.0), Value(4.6), TX(5809), get(v_44198, NM(208), SITE(59115)), TX(5816)}; invoke(t91181, NM(225), SITE(59116), t91182, uint32_t(6)); }); });
(void)({ const Value t91183 = p_44195; ({ const Value t91184[] = {get(v_44198, NM(57), SITE(59117)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t91185 = v_44198; ({ const Value t91186[] = {TX(5137), TX(5817)}; invoke(t91185, NM(205), SITE(59118), t91186, uint32_t(2)); }); }), TX(5818), made(SHAPE(1109), {Value(18.0)})}; invoke(t91183, NM(2529), SITE(59119), t91184, uint32_t(7)); }); });
(void)({ const Value t91187 = p_44195; ({ const Value t91188[] = {get(v_44198, NM(881), SITE(59120)), Value(13.0), Value(52.0), Value(13.5), TX(5137), TX(5818), made(SHAPE(1110), {Value(3.0), Value(34.0)})}; invoke(t91187, NM(2529), SITE(59121), t91188, uint32_t(7)); }); });
(void)({ const Value t91189 = p_44195; ({ const Value t91190[] = {get(v_44198, NM(2530), SITE(59122)), Value(13.0), Value(64.0), Value(6.4), TX(5819), made(SHAPE(1111), {Value(1.0), Value(34.0)})}; invoke(t91189, NM(60), SITE(59123), t91190, uint32_t(6)); }); });
(void)({ const Value t91191 = p_44195; ({ const Value t91192[] = {Value(0.0), Value((-8.0)), ({ const Value t91193 = p_44195; ({ const Value t91194[] = {S37_44196, get(v_44198, NM(28), SITE(59124))}; invoke(t91193, NM(1370), SITE(59125), t91194, uint32_t(2)); }); }), TX(5047), Value(78.0), Value(5.4), TX(5820), Value(0.0)}; invoke(t91191, NM(527), SITE(59126), t91192, uint32_t(8)); }); });
(void)({ const Value t91195 = p_44195; ({ const Value t91196[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5821)}; invoke(t91195, NM(215), SITE(59127), t91196, uint32_t(4)); }); });
(void)({ const Value t91197 = p_44195; ({ const Value t91198[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5822)}; invoke(t91197, NM(313), SITE(59128), t91198, uint32_t(5)); }); });
return undefined;
}
// rnd5 6053
double f6446(Box* s2_44337) { 
return ((num((s2_44337->v = Value(Jmod((num(s2_44337->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// side7 6054
Value f6447(double x02_44343, double y02_44344, double x12_44345, double y12_44346, double n3_44347, Value edge5_44339, Box* s2_44337) { Globals& G = *now_; 
{ double i_44348 = 0.0;
for (; (i_44348 < n3_44347); (i_44348 = (i_44348 + 1.0))) {
(void)({ const Value t91785 = edge5_44339; ({ const Value t91786[] = {({ Value t91788 = ({ const Value t91787[] = {Value(x02_44343), Value(x12_44345), Value((i_44348 / n3_44347))}; call(G.mix2_172, undefined, t91787, uint32_t(3)); }); add(t91788, Value((f6446(s2_44337) * 5.0))); }), ({ Value t91790 = ({ const Value t91789[] = {Value(y02_44344), Value(y12_44346), Value((i_44348 / n3_44347))}; call(G.mix2_172, undefined, t91789, uint32_t(3)); }); add(t91790, Value((f6446(s2_44337) * 5.0))); })}; invoke(t91785, NM(5), SITE(59494), t91786, uint32_t(2)); }); });
} }
return undefined;
}
// T 6718
Value w6511(const Call& c) { (void)c;     Value f3_44647 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_44647))));
}
// back 6798
Value w6524(const Call& c) { (void)c; Value self = c.self;    Value p_44685 = c[0]; Value S37_44686 = c[1]; 
(void)({ const Value t92763 = p_44685; ({ const Value t92764[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t92765 = p_44685; ({ const Value t92766[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t92765, NM(1029), SITE(60133), t92766, uint32_t(3)); }); }), TX(5444), Value(1.0)}; invoke(t92763, NM(250), SITE(60134), t92764, uint32_t(5)); }); });
(void)({ const Value t92767 = p_44685; ({ const Value t92768[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t92769 = p_44685; ({ const Value t92770[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6111), TX(6112)}; invoke(t92769, NM(1044), SITE(60135), t92770, uint32_t(6)); }); }), TX(6113)}; invoke(t92767, NM(250), SITE(60136), t92768, uint32_t(4)); }); });
(void)({ const Value t92771 = p_44685; ({ const Value t92772[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5176), TX(6114), Value(1.4)}; invoke(t92771, NM(212), SITE(60137), t92772, uint32_t(8)); }); });
double n3_44687 = ({ Value t92773 = get(S37_44686, NM(260), SITE(60138)); (num(t92773) / num(get(S37_44686, NM(2542), SITE(60139)))); });
(void)({ const Value t92774 = p_44685; ({ const Value t92775[] = {({ const Value t92776 = self; ({ const Value t92777[] = {Value(({ Value t92778 = get(S37_44686, NM(1080), SITE(60140)); (num(t92778) / num(get(S37_44686, NM(260), SITE(60141)))); }))}; invoke(t92776, NM(90), SITE(60142), t92777, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t92779 = self; ({ const Value t92780[] = {Value(({ Value t92781 = get(S37_44686, NM(1080), SITE(60143)); (num(t92781) / num(get(S37_44686, NM(260), SITE(60144)))); }))}; invoke(t92779, NM(90), SITE(60145), t92780, uint32_t(1)); }); })))), Value(16.0), TX(6115)}; invoke(t92774, NM(235), SITE(60146), t92775, uint32_t(5)); }); });
{ double i_44689 = 0.0;
for (; (i_44689 <= (n3_44687 * 5.0)); (i_44689 = (i_44689 + 1.0))) {
{
double f3_44690 = ((i_44689 / n3_44687) / 5.0); bool b_44691 = (Jmod(i_44689, 5.0) == 0.0);
(void)({ const Value t92783 = p_44685; ({ const Value t92784[] = {TX(6116), Value((b_44691 ? 2.4 : 1.1)), ({ const Value t92785 = self; ({ const Value t92786[] = {Value(f3_44690)}; invoke(t92785, NM(90), SITE(60147), t92786, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t92787 = self; ({ const Value t92788[] = {Value(f3_44690)}; invoke(t92787, NM(90), SITE(60148), t92788, uint32_t(1)); }); }), Value((b_44691 ? (-25.0) : (-20.0)))}; invoke(t92783, NM(204), SITE(60149), t92784, uint32_t(6)); }); });
}
} }
Value e_44688 = ({ const Value t92789 = p_44685; ({ const Value t92790[] = {S37_44686, Value((264.0 / n3_44687)), Value(12.0), Value(1.02)}; invoke(t92789, NM(276), SITE(60150), t92790, uint32_t(4)); }); });
{ Value i_44692 = Value(0.0);
for (; less(i_44692, Value(n3_44687), 2); (void)(i_44692 = add(i_44692, e_44688))) {
(void)({ const Value t92792 = p_44685; ({ const Value t92793[] = {Value(({ double t92795 = ({ Value t92794 = i_44692; (num(t92794) * num(get(S37_44686, NM(2542), SITE(60151)))); }); (t92795 / num(get(S37_44686, NM(2524), SITE(60152)))); })), ({ const Value t92796 = self; ({ const Value t92797[] = {Value((num(i_44692) / n3_44687))}; invoke(t92796, NM(90), SITE(60153), t92797, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t92799 = ((264.0 / n3_44687) * num(e_44688)); (t92799 / num(lengthOf(Value(toStr(Value(({ Value t92798 = get(S37_44686, NM(260), SITE(60154)); (num(t92798) / num(get(S37_44686, NM(2524), SITE(60155)))); })))), SITE(60156)))); }) * 0.92))), (({ double t92801 = ({ Value t92800 = i_44692; (num(t92800) * num(get(S37_44686, NM(2542), SITE(60157)))); }); less(Value(t92801), get(S37_44686, NM(1080), SITE(60158)), 3); }) ? TX(5041) : TX(6116)), made(SHAPE(1081), {Value(0.72), Value(0.12), Value(0.9), TX(72)})}; invoke(t92792, NM(2521), SITE(60159), t92793, uint32_t(6)); }); });
} }
(void)({ const Value t92802 = p_44685; ({ const Value t92803[] = {add(TX(6117), get(S37_44686, NM(2524), SITE(60160))), Value(0.0), Value(62.0), Value(7.4), TX(6118), made(SHAPE(1176), {TX(5486)})}; invoke(t92802, NM(570), SITE(60161), t92803, uint32_t(6)); }); });
(void)({ const Value t92804 = p_44685; ({ const Value t92805[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6119), TX(4019)}; invoke(t92804, NM(212), SITE(60162), t92805, uint32_t(7)); }); });
(void)({ const Value t92806 = p_44685; ({ const Value t92807[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6119), TX(4019)}; invoke(t92806, NM(212), SITE(60163), t92807, uint32_t(7)); }); });
return undefined;
}
// Y 6849
Value w6529(const Call& c) { Globals& G = *now_; (void)c;     Value S37_44705 = c[0]; Value r_44706 = c[1]; Value now4_44707 = c[2]; 
double a2_44708 = (({ double t92858 = (num(r_44706) - num(now4_44707)); (t92858 / num(get(S37_44705, NM(2542), SITE(60193)))); }) * 0.56);
return listed({Value(a2_44708), Value(((-78.0) * std::sin(num(({ const Value t92859[] = {Value(a2_44708), Value((-1.5)), Value(1.5)}; call(G.clamp3_170, undefined, t92859, uint32_t(3)); })))))});
}
// cell 6910
Value w6535(const Call& c) { (void)c; Value self = c.self;    Value p_44735 = c[0]; Value f3_44736 = c[1]; Value c2_44737 = c[2]; 
(void)({ const Value t92945 = p_44735; ({ const Value t92946[] = {Value((num(({ const Value t92947 = self; ({ const Value t92948[] = {f3_44736}; invoke(t92947, NM(90), SITE(60249), t92948, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_44737}; invoke(t92945, NM(235), SITE(60250), t92946, uint32_t(5)); }); });
return undefined;
}
// function 8062
Value w6610(const Call& c) { (void)c;   const Value X_45082 = c.fn->held_()[0];  Value q2_45083 = c[0]; 
return Value(((equal(get(q2_45083, NM(9), SITE(60947)), TX(40)) && less(X_45082, get(q2_45083, NM(64), SITE(60948)), 1)) && less(X_45082, get(q2_45083, NM(65), SITE(60949)), 0)));
}
// function 10540
Value w6777(const Call& c) { (void)c;   const double k_45963 = num(c.fn->held_()[0]);  Value e_45969 = c[0]; 
return Value((num(e_45969) * Jmin(1.1, (0.3 + (0.72 * k_45963)))));
}
// hex 11119
Value w6824(const Call& c) { (void)c;     Value s2_46265 = c[0]; 
return ({ const Value t96523 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96524[] = {Value(function(w6825, "", 1, {s2_46265}, 2))}; invoke(t96523, NM(41), SITE(62785), t96524, uint32_t(1)); }); });
}
// smoke 11125
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value K_46279 = c[0]; Value x_46280 = c[1]; Value y_46281 = c[2]; Value m3_46282 = c[3]; Value h4_46283 = c[4]; 
const Value t96534 = K_46279; needObject(t96534); Value c2_46284 = get(t96534, NM(110), SITE(62792)); Value css11_46285 = get(t96534, NM(198), SITE(62793)); Value mixc14_46286 = get(t96534, NM(199), SITE(62794)); Value L3_46287 = get(t96534, NM(154), SITE(62795));
Value col_46288 = ({ const Value t96535[] = {get(L3_46287, NM(246), SITE(62796)), G.WHITE5_422, Value(0.3)}; call(mixc14_46286, undefined, t96535, uint32_t(3)); });
{ double e_46289 = 0.0;
for (; (e_46289 < 9.0); (e_46289 = (e_46289 + 1.0))) {
{
Value u_46290 = ({ Value t96537 = get(K_46279, NM(105), SITE(62797)); f47(t96537, 0.09, e_46289, Value(9.0), h4_46283); });
Value X_46291 = add(x_46280, Value((({ double t96541 = (({ double t96539 = (num(u_46290) * 9.0); (t96539 + (std::sin(({ double t96538 = (num(u_46290) * 7.0); (t96538 + (num(h4_46283) * 9.0)); })) * 0.7)); }) * num(m3_46282)); (t96541 * (-Jsign(num(({ const Value t96540 = get(get(K_46279, NM(102), SITE(62798)), NM(245), SITE(62799)); truthy(t96540) ? t96540 : Value(1.0); }))))); }) * 0.5))); double Y_46292 = (num(y_46281) - ((num(u_46290) * 7.0) * num(m3_46282))); double r_46293 = ((0.22 + (num(u_46290) * 1.25)) * num(m3_46282));
(void)({ double t96542 = (0.34 * Jpow((1.0 - num(u_46290)), 1.4)); f55(c2_46284, X_46291, Value(Y_46292), r_46293, col_46288, Value(t96542), Value(e_46289)); });
}
} }
(void)({ css11_46285; undefined; });
return undefined;
}
// villagers 12504
Value w6914(const Call& c) { Globals& G = *now_; (void)c;     Value K_46886 = c[0]; Value q2_46887 = c[1]; Value T4_46888 = c[2]; 
(void)({ const Value t98328 = K_46886; ({ const Value t98329[] = {q2_46887, Value(45.0), Value(1.25), ({ Obj* t98330 = object(3); copyInto(t98330, ({ const Value t98331 = K_46886; ({ const Value t98332[] = {get(q2_46887, NM(92), SITE(64123))}; invoke(t98331, NM(330), SITE(64124), t98332, uint32_t(1)); }); })); t98330->put(NM(125), Value((less(get(K_46886, NM(307), SITE(64126)), Value(0.4), 1) ? 3.0 : (less(({ const Value t98333 = T4_46888; ({ const Value t98334[] = {Value(3.0)}; invoke(t98333, NM(108), SITE(64125), t98334, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t98330->put(NM(126), ({ Value t98335 = G.HATS_438; element(t98335, Jmod(std::fabs(num(get(q2_46887, NM(92), SITE(64127)))), 5.0)); })); Value{t98330}; }), (less(({ const Value t98336 = T4_46888; ({ const Value t98337[] = {Value(4.0)}; invoke(t98336, NM(108), SITE(64128), t98337, uint32_t(1)); }); }), Value(0.3), 0) ? TX(503) : null), (less(({ const Value t98340 = T4_46888; ({ const Value t98341[] = {Value(5.0)}; invoke(t98340, NM(108), SITE(64131), t98341, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t98338 = K_46886; ({ const Value t98339[] = {add(get(q2_46887, NM(92), SITE(64129)), Value(9.0))}; invoke(t98338, NM(330), SITE(64130), t98339, uint32_t(1)); }); }) : null)}; invoke(t98328, NM(1457), SITE(64132), t98329, uint32_t(6)); }); });
if (less(({ const Value t98342 = T4_46888; ({ const Value t98343[] = {Value(6.0)}; invoke(t98342, NM(108), SITE(64133), t98343, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t98344 = K_46886; ({ const Value t98345[] = {add(get(q2_46887, NM(64), SITE(64134)), Value(7.0)), get(q2_46887, NM(88), SITE(64135)), ({ Obj* t98346 = object(3); copyInto(t98346, ({ const Value t98347 = K_46886; ({ const Value t98348[] = {add(get(q2_46887, NM(92), SITE(64136)), Value(4.0))}; invoke(t98347, NM(330), SITE(64137), t98348, uint32_t(1)); }); })); t98346->put(NM(95), TX(51)); t98346->put(NM(96), Value((-1.0))); Value{t98346}; })}; invoke(t98344, NM(107), SITE(64138), t98345, uint32_t(3)); }); });
(void)({ const Value t98349 = K_46886; ({ const Value t98350[] = {add(get(q2_46887, NM(64), SITE(64139)), Value(8.1)), get(q2_46887, NM(88), SITE(64140)), ({ Obj* t98351 = object(3); copyInto(t98351, ({ const Value t98352 = K_46886; ({ const Value t98353[] = {add(get(q2_46887, NM(92), SITE(64141)), Value(5.0))}; invoke(t98352, NM(330), SITE(64142), t98353, uint32_t(1)); }); })); t98351->put(NM(95), TX(49)); t98351->put(NM(96), Value((-1.0))); Value{t98351}; })}; invoke(t98349, NM(107), SITE(64143), t98350, uint32_t(3)); }); });
}
return undefined;
}
// panels 13679
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value K_47406 = c[0]; Value i_47407 = c[1]; Value T4_47408 = c[2]; 
double n3_47409 = 3.0; Value C5_47410 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_47411 = 0.0;
for (; (e_47411 < n3_47409); (e_47411 = (e_47411 + 1.0))) {
{
Value h4_47412 = ({ Value t99995 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t99995, double(i32((num(({ const Value t99993 = T4_47408; ({ const Value t99994[] = {Value(1.0), Value(e_47411)}; invoke(t99993, NM(108), SITE(65232), t99994, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_47413 = (34.0 + (22.0 * num(({ const Value t99996 = T4_47408; ({ const Value t99997[] = {Value(2.0), Value(e_47411)}; invoke(t99996, NM(108), SITE(65233), t99997, uint32_t(2)); }); })))); Value P14_47414 = f92(K_47406, T4_47408, made(SHAPE(1227), {Value(({ double t100000 = ((e_47411 - (n3_47409 / 2.0)) * 66.0); (t100000 + (6.0 * num(({ const Value t99998 = T4_47408; ({ const Value t99999[] = {Value(3.0), Value(e_47411)}; invoke(t99998, NM(108), SITE(65234), t99999, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_47415 = Jround((num(h4_47412) / 2.8)); double nx_47416 = Jround((w_47413 / 3.0));
(void)({ const Value t100001 = P14_47414; ({ const Value t100002[] = {Value(0.0), Value((-0.4)), Value(w_47413), add(h4_47412, Value(0.4)), element(C5_47410, Jmod(double(i32(({ double t100005 = (num(({ const Value t100003 = T4_47408; ({ const Value t100004[] = {Value(4.0)}; invoke(t100003, NM(108), SITE(65235), t100004, uint32_t(1)); }); })) * 5.0); (t100005 + e_47411); })) | i32(0.0)), 5.0))}; invoke(t100001, NM(212), SITE(65236), t100002, uint32_t(5)); }); });
(void)({ const Value t100006 = P14_47414; ({ const Value t100007[] = {Value((w_47413 - 6.0)), Value((-0.4)), Value(6.0), add(h4_47412, Value(0.4)), element(C5_47410, Jmod(double(i32((({ double t100010 = (num(({ const Value t100008 = T4_47408; ({ const Value t100009[] = {Value(4.0)}; invoke(t100008, NM(108), SITE(65237), t100009, uint32_t(1)); }); })) * 5.0); (t100010 + e_47411); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t100006, NM(212), SITE(65238), t100007, uint32_t(5)); }); });
(void)({ const Value t100011 = P14_47414; ({ const Value t100012[] = {Value(1.0), Value(1.0), Value((nx_47416 - 2.0)), Value(f3_47415), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t100013 = get(i_47407, NM(86), SITE(65239)); add(t100013, Value((e_47411 * 3.0))); })}; invoke(t100011, NM(222), SITE(65240), t100012, uint32_t(9)); }); });
if (less(get(T4_47408, NM(200), SITE(65241)), Value(0.9), 1)) {
{
Value l_47417 = Value(array());
{ double q2_47418 = 1.0;
for (; (q2_47418 < f3_47415); (q2_47418 = (q2_47418 + 1.0))) {
(void)({ const Value t100015 = l_47417; ({ const Value t100016[] = {listed({listed({Value(0.0), Value((q2_47418 * 2.8))}), listed({Value(w_47413), Value((q2_47418 * 2.8))})})}; invoke(t100015, NM(5), SITE(65242), t100016, uint32_t(1)); }); });
} }
(void)({ const Value t100017 = P14_47414; ({ const Value t100018[] = {l_47417, ({ const Value t100019 = K_47406; ({ const Value t100020[] = {G.BLACK2_277, Value(0.16)}; invoke(t100019, NM(198), SITE(65243), t100020, uint32_t(2)); }); }), Value(0.6)}; invoke(t100017, NM(213), SITE(65244), t100018, uint32_t(3)); }); });
{ double q2_47419 = 0.0;
for (; (q2_47419 < f3_47415); (q2_47419 = (q2_47419 + 1.0))) {
{ double u_47420 = 0.0;
for (; (u_47420 < 3.0); (u_47420 = (u_47420 + 1.0))) {
(void)({ const Value t100023 = P14_47414; ({ const Value t100024[] = {Value((w_47413 * (0.12 + (u_47420 * 0.26)))), Value((0.5 + (q2_47419 * 2.8))), Value(3.2), Value(1.0), ({ Value t100027 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t100027, double(i32((num(({ const Value t100025 = T4_47408; ({ const Value t100026[] = {Value(5.0)}; invoke(t100025, NM(108), SITE(65245), t100026, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t100023, NM(212), SITE(65246), t100024, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t100028 = P14_47414; ({ const Value t100029[] = {Value((w_47413 * 0.4)), h4_47412, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t100028, NM(212), SITE(65247), t100029, uint32_t(5)); }); });
(void)({ const Value t100030 = P14_47414; ({ const Value t100031[] = {Value((w_47413 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t100030, NM(212), SITE(65248), t100031, uint32_t(5)); }); });
(void)({ const Value t100032 = P14_47414; ({ const Value t100033[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t100034 = T4_47408; ({ const Value t100035[] = {Value(6.0), Value(e_47411)}; invoke(t100034, NM(108), SITE(65249), t100035, uint32_t(2)); }); }))))), TX(72), Value((e_47411 + 1.0))}; invoke(t100032, NM(229), SITE(65250), t100033, uint32_t(5)); }); });
(void)({ const Value t100036 = P14_47414; ({ const Value t100037[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(72), Value((e_47411 + 3.0))}; invoke(t100036, NM(229), SITE(65251), t100037, uint32_t(5)); }); });
}
} }
return undefined;
}
// digger 13718
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value K_47433 = c[0]; Value i_47434 = c[1]; Value T4_47435 = c[2]; 
Value P14_47436 = f92(K_47433, T4_47435, made(SHAPE(177), {Value((less(({ const Value t100061 = T4_47435; ({ const Value t100062[] = {Value(1.0)}; invoke(t100061, NM(108), SITE(65264), t100062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_47437 = ({ Value t100065 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t100065, double(i32((num(({ const Value t100063 = T4_47435; ({ const Value t100064[] = {Value(2.0)}; invoke(t100063, NM(108), SITE(65265), t100064, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_47438 = Jmax(1.7, (3.0 * num(get(T4_47435, NM(200), SITE(65266))))); double sw_47439 = (5.0 * std::sin(num(({ double t100066 = (num(get(K_47433, NM(105), SITE(65267))) * 0.03); add(Value(t100066), get(i_47434, NM(86), SITE(65268))); })))); double t_47440 = (num(get(K_47433, NM(105), SITE(65269))) * 0.3);
for (Walk t100067(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t100067.next();) { Value a3_47444 = t100067.now();
(void)({ const Value t100068 = P14_47436; ({ const Value t100069[] = {a3_47444, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t100068, NM(212), SITE(65270), t100069, uint32_t(5)); }); });
}
(void)({ const Value t100070 = P14_47436; ({ const Value t100071[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_47437}; invoke(t100070, NM(212), SITE(65271), t100071, uint32_t(5)); }); });
(void)({ const Value t100072 = P14_47436; ({ const Value t100073[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_47437}; invoke(t100072, NM(212), SITE(65272), t100073, uint32_t(5)); }); });
(void)({ const Value t100074 = P14_47436; ({ const Value t100075[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_47434, NM(86), SITE(65273)), made(SHAPE(423), {Value(1.0)})}; invoke(t100074, NM(222), SITE(65274), t100075, uint32_t(10)); }); });
(void)({ const Value t100076 = P14_47436; ({ const Value t100077[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_47439))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_47439 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_47437, Value(Jmax(1.0, (1.1 * num(get(T4_47435, NM(200), SITE(65275))))))}; invoke(t100076, NM(213), SITE(65276), t100077, uint32_t(3)); }); });
(void)({ const Value t100078 = P14_47436; ({ const Value t100079[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_47439))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_47439))})}), Value(14.0), q2_47437, Value((w_47438 * 0.5))}; invoke(t100078, NM(224), SITE(65277), t100079, uint32_t(5)); }); });
(void)({ const Value t100080 = P14_47436; ({ const Value t100081[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_47439)), Value(2.6), q2_47437}; invoke(t100080, NM(214), SITE(65278), t100081, uint32_t(6)); }); });
(void)({ const Value t100082 = P14_47436; ({ const Value t100083[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_47437, Value((w_47438 * 0.5))}; invoke(t100082, NM(224), SITE(65279), t100083, uint32_t(5)); }); });
(void)({ const Value t100084 = P14_47436; ({ const Value t100085[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t100084, NM(212), SITE(65280), t100085, uint32_t(5)); }); });
(void)({ const Value t100086 = P14_47436; ({ const Value t100087[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_47437}; invoke(t100086, NM(214), SITE(65281), t100087, uint32_t(6)); }); });
(void)({ const Value t100088 = P14_47436; ({ const Value t100089[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_47437, Value((w_47438 * 0.4))}; invoke(t100088, NM(224), SITE(65282), t100089, uint32_t(5)); }); });
double a2_47441 = (-96.0); double b_47442 = (14.0 + sw_47439);
(void)({ const Value t100090 = P14_47436; ({ const Value t100091[] = {Value(a2_47441), Value(b_47442), Value(10.5), null}; invoke(t100090, NM(215), SITE(65283), t100091, uint32_t(4)); }); });
(void)({ const Value t100092 = P14_47436; ({ const Value t100093[] = {Value(a2_47441), Value(b_47442), Value(7.6), q2_47437}; invoke(t100092, NM(215), SITE(65284), t100093, uint32_t(4)); }); });
Value l_47443 = Value(array());
{ double e_47445 = 0.0;
for (; (e_47445 < 14.0); (e_47445 = (e_47445 + 1.0))) {
{
double u_47446 = (t_47440 + (({ double t100095 = e_47445; (t100095 * G.TAU6_274); }) / 14.0));
(void)({ const Value t100096 = l_47443; ({ const Value t100097[] = {listed({listed({Value((a2_47441 + (std::cos(u_47446) * 7.6))), Value((b_47442 + (std::sin(u_47446) * 7.6)))}), listed({Value((a2_47441 + (std::cos(u_47446) * 11.4))), Value((b_47442 + (std::sin(u_47446) * 11.4)))}), listed({Value((a2_47441 + (std::cos((u_47446 + 0.2)) * 11.2))), Value((b_47442 + (std::sin((u_47446 + 0.2)) * 11.2)))})})}; invoke(t100096, NM(5), SITE(65285), t100097, uint32_t(1)); }); });
}
} }
(void)({ const Value t100098 = P14_47436; ({ const Value t100099[] = {l_47443, q2_47437, Value(Jmax(1.0, (1.1 * num(get(T4_47435, NM(200), SITE(65286))))))}; invoke(t100098, NM(213), SITE(65287), t100099, uint32_t(3)); }); });
(void)({ const Value t100100 = P14_47436; ({ const Value t100101[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t100100, NM(225), SITE(65288), t100101, uint32_t(4)); }); });
for (Walk t100102(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t100102.next();) { const Value t100103 = listOf(t100102.now()); Value u_47447 = element(t100103, 0.0); Value v_47448 = element(t100103, 1.0);
(void)({ const Value t100104 = P14_47436; ({ const Value t100105[] = {u_47447, v_47448, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t100104, NM(225), SITE(65289), t100105, uint32_t(5)); }); });
}
(void)({ const Value t100106 = P14_47436; ({ const Value t100107[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t100106, NM(227), SITE(65290), t100107, uint32_t(5)); }); });
(void)({ const Value t100108 = P14_47436; ({ const Value t100109[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_47434, NM(86), SITE(65291)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t100108, NM(211), SITE(65292), t100109, uint32_t(2)); }); });
if (less(get(get(K_47433, NM(102), SITE(65293)), NM(468), SITE(65294)), Value(0.3), 0)) {
{ double e_47449 = 0.0;
for (; (e_47449 < 4.0); (e_47449 = (e_47449 + 1.0))) {
(void)({ const Value t100111 = P14_47436; ({ const Value t100112[] = {Value(((a2_47441 - 4.0) + (e_47449 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t100111, NM(228), SITE(65295), t100112, uint32_t(8)); }); });
} }
}
return undefined;
}
// species 16539
Value w7208(const Call& c) { (void)c;     Value r_48806 = c[0]; 
return (less(r_48806, Value(0.62), 0) ? listed({TX(72), Value(9.0), Value(16.0)}) : (less(r_48806, Value(0.78), 0) ? listed({TX(1756), Value(16.0), Value(25.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// warm3 18949
Value w7297(const Call& c) { (void)c;     Value n3_49056 = c[0]; 
return Value(!truthy(get(n3_49056, NM(307), SITE(67906))));
}
// function 19968
Value w7393(const Call& c) { (void)c;     Value e_49517 = c[0]; Value n3_49518 = c[1]; Value l_49519 = c[2]; 
Value off3_49520 = (truthy(n3_49518) ? element(get(element(l_49519, 0.0), NM(415), SITE(69269)), 0.0) : Value(0.0)); Value a2_49521 = add(off3_49520, get(e_49517, NM(512), SITE(69270))); Value b_49522 = add(off3_49520, get(e_49517, NM(513), SITE(69271)));
return made(SHAPE(1294), {Value((num(a2_49521) - num(b_49522))), Value((num(add(a2_49521, b_49522)) / 2.0))});
}
// function 20058
Value w7402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_49556 = c.fn->held_()[0]; const double u_49558 = num(c.fn->held_()[1]); const Value t_49547 = c.fn->held_()[2]; const Value o_49557 = c.fn->held_()[3]; Box* lo_49554 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_49550 = num(c.fn->held_()[5]); Box* hi_49555 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_49559 = c[0]; Value n3_49560 = c[1]; 
double d_49561 = ({ Value t105501 = get(b_49559, NM(64), SITE(69358)); (num(t105501) - num(get(me_49556, NM(64), SITE(69359)))); }); Value L3_49562 = add(({ Value t105502 = get(b_49559, NM(167), SITE(69360)); add(t105502, get(me_49556, NM(167), SITE(69361))); }), Value(0.5));
if ((less(Value(d_49561), add(L3_49562, Value((Jmax(0.0, u_49558) * num(t_49547)))), 1) || (d_49561 < ({ double t105503 = (-num(L3_49562)); (t105503 + (Jmin(0.0, u_49558) * num(t_49547))); })))) {
return undefined;
}
Value y_49563 = ({ const Value t105504 = self; ({ const Value t105505[] = {o_49557, b_49559, n3_49560, ((u_49558 > 0.5) ? ({ const Value t105506[] = {Value(((d_49561 - num(L3_49562)) / u_49558)), Value(0.0), t_49547}; call(G.clamp_25, undefined, t105506, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t105504, NM(1960), SITE(69362), t105505, uint32_t(5)); }); });
if (less(y_49563, Value((num(get(me_49556, NM(33), SITE(69363))) - 0.9)), 0)) {
(void)(lo_49554->v = Value(({ Value t105507 = lo_49554->v; Jmax(num(t105507), num(add(add(add(y_49563, get(b_49559, NM(30), SITE(69364))), Value(w_49550)), Value(0.06)))); })));
} else {
if (less(y_49563, add(get(me_49556, NM(33), SITE(69365)), Value(0.9)), 1)) {
(void)(hi_49555->v = Value(({ Value t105508 = hi_49555->v; Jmin(num(t105508), (((num(y_49563) - num(get(b_49559, NM(30), SITE(69366)))) - w_49550) - 0.06)); })));
}
}
return undefined;
}
// function 21641
Value w7511(const Call& c) { (void)c;   const Value o_50274 = c.fn->held_()[0]; const Value q2_50277 = c.fn->held_()[1];  Value x_50337 = c[0]; 
if (truthy(({ const Value t107922 = ({ const Value t107920 = ({ const bool t107918 = (equal(x_50337, o_50274) || ({ Value t107917 = get(x_50337, NM(96), SITE(72075)); !equal(t107917, get(o_50274, NM(96), SITE(72076))); })); t107918 ? Value(t107918) : get(x_50337, NM(502), SITE(72077)); }); truthy(t107920) ? t107920 : Value(({ Value t107919 = get(x_50337, NM(150), SITE(72078)); less(t107919, add(get(o_50274, NM(150), SITE(72079)), Value(2.0)), 0); })); }); truthy(t107922) ? t107922 : Value(less((less(get(x_50337, NM(96), SITE(72083)), Value(0.0), 1) ? get(x_50337, NM(6), SITE(72080)) : ({ Value t107921 = get(x_50337, NM(6), SITE(72081)); add(t107921, get(q2_50277, NM(200), SITE(72082))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_50338 = ({ double t107926 = ({ double t107924 = ({ Value t107923 = get(o_50274, NM(64), SITE(72084)); (num(t107923) - num(get(x_50337, NM(64), SITE(72085)))); }); (t107924 * num(get(o_50274, NM(96), SITE(72086)))); }); (t107926 - (num(({ Value t107925 = get(o_50274, NM(11), SITE(72087)); add(t107925, get(x_50337, NM(11), SITE(72088))); })) / 2.0)); });
return Value(((g_50338 > (-1.0)) && ((g_50338 / ({ Value t107927 = get(x_50337, NM(150), SITE(72089)); (num(t107927) - num(get(o_50274, NM(150), SITE(72090)))); })) < 3.2)));
}
// kind 23335
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value b_50667 = c[0]; Value h4_50668 = c[1]; Value o_50669 = c[2]; 
return ({ Obj* t108575 = object(5); t108575->put(NM(32), element(G.BODY_750, b_50667)); copyInto(t108575, ({ Value t108576 = G.LEGS3_751; element(t108576, (truthy(get(element(G.HEAD_752, h4_50668), NM(745), SITE(72489))) ? TX(6428) : TX(6429))); })); copyInto(t108575, element(G.HEAD_752, h4_50668)); t108575->put(NM(376), Value(0.24)); copyInto(t108575, o_50669); Value{t108575}; });
}
// eye 26002
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50876 = c[0]; Value e_50877 = c[1]; Value m3_50878 = c[2]; Value o_50879 = c[3]; 
const Value t108902 = listOf(e_50877); Value X_50880 = element(t108902, 0.0); Value Y_50881 = element(t108902, 1.0); Value r_50882 = element(t108902, 2.0); Value T4_50883 = ({ Value t108905 = ({ const Value t108903 = get(o_50879, NM(105), SITE(72649)); truthy(t108903) ? t108903 : Value(0.0); }); add(t108905, Value((num(({ const Value t108904 = get(o_50879, NM(1), SITE(72650)); truthy(t108904) ? t108904 : Value(0.0); })) * 1.7))); }); double R3_50884 = Jmax(num(r_50882), (0.55 / num(m3_50878)));
(void)({ const Value t108906 = c2_50876; invoke(t108906, NM(141), SITE(72651), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_50883), 4.3) < 0.13)) {
{
(void)({ const Value t108907 = c2_50876; ({ const Value t108908[] = {Value((num(X_50880) - R3_50884)), Y_50881}; invoke(t108907, NM(148), SITE(72652), t108908, uint32_t(2)); }); });
(void)({ const Value t108909 = c2_50876; ({ const Value t108910[] = {add(X_50880, Value(R3_50884)), Y_50881}; invoke(t108909, NM(147), SITE(72653), t108910, uint32_t(2)); }); });
(void)({ const Value t108911 = TX(6446); set(c2_50876, NM(140), t108911, SITE(72654)); t108911; });
(void)({ const double t108912 = (R3_50884 * 0.6); set(c2_50876, NM(144), Value(t108912), SITE(72655)); t108912; });
(void)({ const Value t108913 = c2_50876; invoke(t108913, NM(145), SITE(72656), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t108914 = c2_50876; ({ const Value t108915[] = {X_50880, Y_50881, Value(R3_50884), Value(0.0), Value(G.TAU17_810)}; invoke(t108914, NM(158), SITE(72657), t108915, uint32_t(5)); }); });
(void)({ const Value t108916 = TX(6446); set(c2_50876, NM(49), t108916, SITE(72658)); t108916; });
(void)({ const Value t108917 = c2_50876; invoke(t108917, NM(143), SITE(72659), nullptr, uint32_t(0)); });
if (((num(r_50882) * num(m3_50878)) > 1.1)) {
{
(void)({ const Value t108918 = c2_50876; invoke(t108918, NM(141), SITE(72660), nullptr, uint32_t(0)); });
(void)({ const Value t108919 = c2_50876; ({ const Value t108920[] = {add(X_50880, Value((num(r_50882) * 0.3))), add(Y_50881, Value((num(r_50882) * 0.35))), Value((num(r_50882) * 0.3)), Value(0.0), Value(G.TAU17_810)}; invoke(t108919, NM(158), SITE(72661), t108920, uint32_t(5)); }); });
(void)({ const Value t108921 = TX(518); set(c2_50876, NM(49), t108921, SITE(72662)); t108921; });
(void)({ const Value t108922 = c2_50876; invoke(t108922, NM(143), SITE(72663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beside 26587
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value d_51104 = c[0]; 
return Value((1.0 - num(({ const Value t109351[] = {({ const Value t109352[] = {d_51104}; call(G.abs4_855, undefined, t109352, uint32_t(1)); }), Value((num(get(G.STOP_554, NM(80), SITE(72969))) - 14.0)), add(get(G.STOP_554, NM(80), SITE(72970)), Value(32.0))}; call(G.ease_28, undefined, t109351, uint32_t(3)); }))));
}
// function 27794
Value w7870(const Call& c) { (void)c;   const Value x_51419 = c.fn->held_()[0];  const Value t110457 = listOf(c[0]); Value s2_51421 = element(t110457, 0.0); 
return Value(less(s2_51421, x_51419, 1));
}
// roofBird 28494
Value w7915(const Call& c) { (void)c;     Value kind3_51627 = c[0]; Value t111174 = c[1]; if (t111174.undef()) t111174 = Value(object()); Value o_51628 = t111174; 
return Value(function(w7916, "", 1, {kind3_51627, o_51628}, 0));
}
// function 28572
Value w7926(const Call& c) { (void)c;     Value q2_51660 = c[0]; 
return get(q2_51660, NM(840), SITE(74762));
}
// push 32650
static Sleeper g7976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_51787 = c.fn->held_()[0]; const Value S37_51786 = c.fn->held_()[1]; const Value c2_51788 = c.fn->held_()[2]; Value x_51790 = c[0]; 
(void)({ const Value t111950 = TX(910); set(a2_51787, NM(95), t111950, SITE(75159)); t111950; });
double dir_51791 = (less(x_51790, get(a2_51787, NM(0), SITE(75160)), 0) ? (-1.0) : 1.0);
(void)({ const Value t111951 = S37_51786; ({ const Value t111952[] = {({ const Value t111953 = Value(function(w7977, "", 0, {a2_51787, c2_51788}, 0)); call(t111953, undefined, nullptr, uint32_t(0)); })}; invoke(t111951, NM(291), SITE(75161), t111952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111954 = a2_51787; ({ const Value t111955[] = {x_51790, get(S37_51786, NM(88), SITE(75162)), made(SHAPE(180), {Value(true), Value(0.95)})}; invoke(t111954, NM(900), SITE(75163), t111955, uint32_t(3)); }); })});
co_return undefined;
}
Value w7976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33413
Value w8044(const Call& c) { (void)c;     Value q2_51994 = c[0]; 
return Value(({ const bool t113508 = true; set(q2_51994, NM(910), Value(t113508), SITE(76261)); t113508; }));
}
// into 34720
static Sleeper g8126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_52251 = c.fn->held_()[0]; const Value g_52250 = c.fn->held_()[1]; Value a2_52258 = c[0]; Value t114492 = c[1]; if (t114492.undef()) t114492 = Value(0.0); Value seat3_52259 = t114492; 
(void)(co_await Each{({ const Value t114493 = a2_52258; ({ const Value t114494[] = {Value(({ Value t114495 = add(get(self, NM(0), SITE(77053)), Value(0.3)); (num(t114495) - (num(seat3_52259) * 0.9)); })), ({ Value t114496 = get(self, NM(91), SITE(77054)); add(t114496, Value((num(seat3_52259) * 0.05))); })}; invoke(t114493, NM(900), SITE(77055), t114494, uint32_t(2)); }); })});
(void)({ const Value t114497 = L3_52251; ({ const Value t114498[] = {(truthy(({ const Value t114499 = L3_52251; ({ const Value t114500[] = {Value(0.5)}; invoke(t114499, NM(584), SITE(77056), t114500, uint32_t(1)); }); })) ? TX(1057) : TX(1156)), Value((-14.0)), self}; invoke(t114497, NM(884), SITE(77057), t114498, uint32_t(3)); }); });
(void)({ const bool t114501 = true; set(a2_52258, NM(910), Value(t114501), SITE(77058)); t114501; });
if (!truthy(seat3_52259)) {
(void)({ const bool t114502 = true; set(g_52250, NM(941), Value(t114502), SITE(77059)); t114502; });
}
co_return undefined;
}
Value w8126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35234
Value w8216(const Call& c) { (void)c;     Value a2_52564 = c[0]; 
return ({ const Value t115381 = ({ const Value t115380 = get(a2_52564, NM(959), SITE(77897)); !truthy(t115380) ? t115380 : Value(!truthy(get(a2_52564, NM(910), SITE(77898)))); }); !truthy(t115381) ? t115381 : Value(less(get(a2_52564, NM(88), SITE(77899)), Value(24.95), 1)); });
}
// function 35264
Value w8227(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52586 = c.fn->held_()[0];  Value q2_52588 = c[0]; 
return ({ const Value t115451 = K_52586; ({ const Value t115452[] = {({ const Value t115453 = K_52586; ({ const Value t115454[] = {({ const Value t115455[] = {q2_52588}; call(G.hx4_1029, undefined, t115455, uint32_t(1)); })}; invoke(t115453, NM(853), SITE(77968), t115454, uint32_t(1)); }); })}; invoke(t115451, NM(198), SITE(77969), t115452, uint32_t(1)); }); });
}
// pram 35593
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value K_52976 = c[0]; Value a2_52977 = c[1]; Value x_52978 = c[2]; Value y_52979 = c[3]; Value m3_52980 = c[4]; Value t_52981 = c[5]; Value line8_52982 = c[6]; 
Value P14_52983 = ({ const Value t115930[] = {K_52976, a2_52977, x_52978, y_52979, m3_52980, line8_52982}; call(G.pen2_1046, undefined, t115930, uint32_t(6)); });
(void)({ const Value t115931[] = {P14_52983, t_52981, Value((-0.26)), Value(0.13)}; call(G.wheel2_1047, undefined, t115931, uint32_t(4)); });
(void)({ const Value t115932[] = {P14_52983, t_52981, Value(0.26), Value(0.13)}; call(G.wheel2_1047, undefined, t115932, uint32_t(4)); });
(void)({ const Value t115933 = P14_52983; ({ const Value t115934[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t115935[] = {({ const Value t115936 = get(a2_52977, NM(131), SITE(78188)); truthy(t115936) ? t115936 : TX(6475); })}; call(t_52981, undefined, t115935, uint32_t(1)); })}; invoke(t115933, NM(250), SITE(78189), t115934, uint32_t(2)); }); });
(void)({ const Value t115937 = P14_52983; ({ const Value t115938[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t115939[] = {TX(71)}; call(t_52981, undefined, t115939, uint32_t(1)); }), Value(0.03)}; invoke(t115937, NM(204), SITE(78190), t115938, uint32_t(3)); }); });
(void)({ const Value t115940 = get(P14_52983, NM(110), SITE(78191)); invoke(t115940, NM(141), SITE(78192), nullptr, uint32_t(0)); });
(void)({ const Value t115941 = get(P14_52983, NM(110), SITE(78193)); ({ const Value t115942[] = {({ const Value t115943 = P14_52983; ({ const Value t115944[] = {Value(0.1)}; invoke(t115943, NM(90), SITE(78194), t115944, uint32_t(1)); }); }), ({ const Value t115945 = P14_52983; ({ const Value t115946[] = {Value(0.7)}; invoke(t115945, NM(207), SITE(78195), t115946, uint32_t(1)); }); }), Value((0.28 * num(m3_52980))), (less(get(a2_52977, NM(96), SITE(78196)), Value(0.0), 1) ? Value(((-num(G.PI8_1026)) / 2.0)) : G.PI8_1026), Value((less(get(a2_52977, NM(96), SITE(78197)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1026) * 1.5)))}; invoke(t115941, NM(158), SITE(78198), t115942, uint32_t(5)); }); });
(void)({ const Value t115947 = get(P14_52983, NM(110), SITE(78199)); ({ const Value t115948[] = {({ const Value t115949 = P14_52983; ({ const Value t115950[] = {Value(0.1)}; invoke(t115949, NM(90), SITE(78200), t115950, uint32_t(1)); }); }), ({ const Value t115951 = P14_52983; ({ const Value t115952[] = {Value(0.7)}; invoke(t115951, NM(207), SITE(78201), t115952, uint32_t(1)); }); })}; invoke(t115947, NM(147), SITE(78202), t115948, uint32_t(2)); }); });
(void)({ Value t115956 = get(P14_52983, NM(110), SITE(78204)); ({ const Value t115955 = ({ const Value t115953[] = {({ const Value t115954 = get(a2_52977, NM(131), SITE(78203)); truthy(t115954) ? t115954 : TX(6475); })}; call(t_52981, undefined, t115953, uint32_t(1)); }); set(t115956, NM(49), t115955, SITE(78205)); t115955; }); });
(void)({ const Value t115957 = get(P14_52983, NM(110), SITE(78206)); invoke(t115957, NM(143), SITE(78207), nullptr, uint32_t(0)); });
return undefined;
}
// formsOf 37996
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value i_53495 = c[0]; 
return ({ const Value t117280 = G.kept2_1090; const Value t117281 = i_53495; Value t117279 = element(t117280, t117281); if (t117279.none()) { t117279 = ({ const Value t117283 = ({ const Value t117282 = element(G.FORMS_1089, i_53495); truthy(t117282) ? t117282 : Value(array()); }); ({ const Value t117284[] = {Value(function(w8375, "", 1, {i_53495}, 2))}; invoke(t117283, NM(41), SITE(79270), t117284, uint32_t(1)); }); }); put(t117280, t117281, t117279); } t117279; });
}
// function 41899
Value w8447(const Call& c) { (void)c;     const Value t117920 = listOf(c[0]); Value x_53826 = element(t117920, 0.0); Value r_53827 = element(t117920, 1.0); Value rim4_53828 = element(t117920, 2.0); Value style_53829 = element(t117920, 3.0); Value kind3_53830 = element(t117920, 4.0); 
return made(SHAPE(1452), {Value((num(x_53826) / 100.0)), Value((num(r_53827) / 100.0)), Value((num(r_53827) / 100.0)), Value((num(rim4_53828) / 100.0)), style_53829, ({ const Value t117921 = kind3_53830; truthy(t117921) ? t117921 : TX(26); })});
}
// function 41942
Value w8462(const Call& c) { (void)c;     Value a2_53863 = c[0]; Value b2_53864 = c[1]; 
return add(a2_53863, element(b2_53864, 0.0));
}
// plane 43234
Value w8480(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5824;
}
// function 43592
Value w8610(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value far6_54031 = c.fn->held_()[1]; const Value near13_54030 = c.fn->held_()[2]; const Value j_54017 = c.fn->held_()[3]; const Value on13_54044 = c.fn->held_()[4]; const Value area5_54027 = c.fn->held_()[5]; const Value w_54019 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54149 = c[0]; 
double X_54150 = (S03_54021 + ({ Value t118575 = ({ const Value t118574[] = {Value(0.0)}; call(h4_54149, undefined, t118574, uint32_t(1)); }); (num(t118575) * G.CELL7_1182); })); double o_54151 = ({ double t118578 = (less(({ const Value t118576[] = {Value(1.0)}; call(h4_54149, undefined, t118576, uint32_t(1)); }), Value(0.5), 0) ? (f8595(Value(X_54150), w_54019) - 1.0) : (f8594(Value(X_54150), w_54019) + 1.0)); (t118578 + ((num(({ const Value t118577[] = {Value(2.0)}; call(h4_54149, undefined, t118577, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_54152 = (0.34 + (0.34 * num(({ const Value t118579[] = {Value(3.0)}; call(h4_54149, undefined, t118579, uint32_t(1)); })))); Value id_54153 = ({ double t118582 = (num(j_54017) * 7.0); add(Value(t118582), ({ const Value t118580[] = {Value((num(({ const Value t118581[] = {Value(4.0)}; call(h4_54149, undefined, t118581, uint32_t(1)); })) * 900.0))}; call(G.floor4_1186, undefined, t118580, uint32_t(1)); })); });
if (((less(({ const Value t118583[] = {Value(o_54151)}; call(G.abs8_1190, undefined, t118583, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t118584[] = {Value(5.0)}; call(h4_54149, undefined, t118584, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8603(Value((X_54150 - 3.0)), Value((X_54150 + 3.0)), free4_54029, N8_54022)))) {
return undefined;
}
(void)({ Value t118587 = ({ const Value t118585 = self; ({ const Value t118586[] = {Value(X_54150), Value(o_54151), Value((r_54152 * 1.28)), Value(1.2), id_54153}; invoke(t118585, NM(1766), SITE(79936), t118586, uint32_t(5)); }); }); Value t118588 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8591(t118587, t118588, made(SHAPE(190), {Value(1.0)}), out9_54018); });
(void)({ Value t118591 = ({ const Value t118589 = self; ({ const Value t118590[] = {Value(X_54150), Value(o_54151), Value(r_54152), Value(1.2), id_54153}; invoke(t118589, NM(1766), SITE(79937), t118590, uint32_t(5)); }); }); Value t118592 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8591(t118591, t118592, made(SHAPE(1468), {Value(1.0), Value(0.8)}), out9_54018); });
return undefined;
}
// bite 43688
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54237 = c[0]; Value l_54238 = c[1]; Value d_54239 = c[2]; Value side7_54240 = c[3]; Value near13_54241 = c[4]; Value far6_54242 = c[5]; Value j_54243 = c[6]; Value u_54244 = c[7]; Value put6_54245 = c[8]; 
Value n3_54246 = ({ const Value t118752[] = {Value(3.0), ({ const Value t118753[] = {Value((num(l_54238) / 1.6))}; call(G.round5_1187, undefined, t118753, uint32_t(1)); })}; call(G.max9_1189, undefined, t118752, uint32_t(2)); }); Value out9_54247 = Value(array()); Value back4_54248 = Value(array()); Value id_54249 = ({ const Value t118754[] = {Value((num(u_54244) * 9999.0))}; call(G.floor4_1186, undefined, t118754, uint32_t(1)); });
{ double i_54250 = 0.0;
for (; less(Value(i_54250), n3_54246, 2); (i_54250 = (i_54250 + 1.0))) {
{
Value s2_54251 = add(X_54237, Value(((num(l_54238) * i_54250) / num(n3_54246)))); Value e_54252 = (less(side7_54240, Value(0.0), 1) ? Value((num(({ const Value t118756[] = {s2_54251}; call(near13_54241, undefined, t118756, uint32_t(1)); })) - 0.02)) : add(({ const Value t118757[] = {s2_54251}; call(far6_54242, undefined, t118757, uint32_t(1)); }), Value(0.02))); double k_54253 = ({ double t118761 = (Jpow(num(({ const Value t118758[] = {Value(((M_PI * i_54250) / num(n3_54246)))}; call(G.sin8_1191, undefined, t118758, uint32_t(1)); })), 0.6) * num(d_54239)); (t118761 * (0.55 + (0.8 * num(({ const Value t118759 = self; ({ const Value t118760[] = {Value(206.0), add(id_54249, j_54243), Value(i_54250)}; invoke(t118759, NM(167), SITE(79974), t118760, uint32_t(3)); }); }))))); });
(void)({ const Value t118762 = out9_54247; ({ const Value t118763[] = {listed({s2_54251, e_54252})}; invoke(t118762, NM(5), SITE(79975), t118763, uint32_t(1)); }); });
if (truthy(({ const double t118764 = i_54250; !truthy(t118764) ? Value(t118764) : Value(less(Value(i_54250), n3_54246, 0)); }))) {
(void)({ const Value t118765 = back4_54248; ({ const Value t118766[] = {listed({s2_54251, add(e_54252, Value((num(side7_54240) * k_54253)))})}; invoke(t118765, NM(956), SITE(79976), t118766, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t118767[] = {({ Arr* t118768 = array(2); spread(t118768, out9_54247); spread(t118768, back4_54248); Value{t118768}; })}; call(put6_54245, undefined, t118767, uint32_t(1)); });
return undefined;
}
// function 43738
Value w8633(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_54287 = c.fn->held_()[0]; const Value on13_54294 = c.fn->held_()[1]; const Value near13_54292 = c.fn->held_()[2]; const Value far6_54293 = c.fn->held_()[3]; const Value j_54286 = c.fn->held_()[4]; const Value area5_54290 = c.fn->held_()[5]; const Value k_54288 = c.fn->held_()[6];  Value h4_54306 = c[0]; 
Value X_54307 = add(S03_54287, Value(({ Value t118881 = ({ const Value t118880[] = {Value(0.0)}; call(h4_54306, undefined, t118880, uint32_t(1)); }); (num(t118881) * G.CELL7_1182); }))); double l_54308 = (7.0 + (24.0 * Jpow(num(({ const Value t118882[] = {Value(1.0)}; call(h4_54306, undefined, t118882, uint32_t(1)); })), 1.4))); double side7_54309 = (less(({ const Value t118883[] = {Value(2.0)}; call(h4_54306, undefined, t118883, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t118884[] = {X_54307, add(X_54307, Value(l_54308))}; call(on13_54294, undefined, t118884, uint32_t(2)); }))) {
(void)({ const Value t118885 = self; ({ const Value t118886[] = {X_54307, Value(l_54308), Value((0.3 + (0.8 * num(({ const Value t118887[] = {Value(3.0)}; call(h4_54306, undefined, t118887, uint32_t(1)); }))))), Value(side7_54309), near13_54292, far6_54293, j_54286, ({ const Value t118888[] = {Value(4.0)}; call(h4_54306, undefined, t118888, uint32_t(1)); }), Value(function(w8634, "", 1, {area5_54290, k_54288}, 2))}; invoke(t118885, NM(2744), SITE(80005), t118886, uint32_t(9)); }); });
}
return undefined;
}
// put6 46562
Value f8819(Value X_55503, Value f3_55504, Value a2_55505, Value c2_55481, Value x_55479, Value m3_55480, Value at14_55487) { if (missing(a2_55505)) a2_55505 = Value(1.0); 
if (less(a2_55505, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t121638 = c2_55481; invoke(t121638, NM(54), SITE(81889), nullptr, uint32_t(0)); });
(void)({ const Value t121639 = a2_55505; set(c2_55481, NM(163), t121639, SITE(81890)); t121639; });
(void)({ const Value t121640 = c2_55481; ({ const Value t121641[] = {add(x_55479, Value((num(X_55503) * num(m3_55480)))), ({ const Value t121642[] = {X_55503}; call(at14_55487, undefined, t121642, uint32_t(1)); })}; invoke(t121640, NM(165), SITE(81891), t121641, uint32_t(2)); }); });
(void)({ const Value t121643 = c2_55481; ({ const Value t121644[] = {m3_55480, Value((-num(m3_55480)))}; invoke(t121643, NM(137), SITE(81892), t121644, uint32_t(2)); }); });
(void)({ const double t121645 = (0.9 / num(m3_55480)); set(c2_55481, NM(144), Value(t121645), SITE(81893)); t121645; });
(void)call(f3_55504, undefined, nullptr, uint32_t(0));
(void)({ const Value t121646 = c2_55481; invoke(t121646, NM(61), SITE(81894), nullptr, uint32_t(0)); });
return undefined;
}
// function 46618
Value w8822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_55481 = c.fn->held_()[0]; const double blow3_55492 = num(c.fn->held_()[1]); const Value wh_55495 = c.fn->held_()[2]; const Value q2_55485 = c.fn->held_()[3]; const Value L3_55483 = c.fn->held_()[4]; const Value h4_55488 = c.fn->held_()[5]; const Value time_55484 = c.fn->held_()[6]; const Value P14_55486 = c.fn->held_()[7]; const Value K_55477 = c.fn->held_()[8]; const Value st4_55489 = c.fn->held_()[9];   
(void)({ const Value t121709 = c2_55481; invoke(t121709, NM(141), SITE(81933), nullptr, uint32_t(0)); });
(void)({ const Value t121710 = c2_55481; ({ const Value t121711[] = {Value((-3.0)), Value(0.0)}; invoke(t121710, NM(148), SITE(81934), t121711, uint32_t(2)); }); });
(void)({ const Value t121712 = c2_55481; ({ const Value t121713[] = {Value((-3.0)), Value(1.95)}; invoke(t121712, NM(147), SITE(81935), t121713, uint32_t(2)); }); });
(void)({ const Value t121714 = c2_55481; ({ const Value t121715[] = {Value(3.0), Value(0.0)}; invoke(t121714, NM(148), SITE(81936), t121715, uint32_t(2)); }); });
(void)({ const Value t121716 = c2_55481; ({ const Value t121717[] = {Value(3.0), Value(1.95)}; invoke(t121716, NM(147), SITE(81937), t121717, uint32_t(2)); }); });
(void)({ const Value t121718 = c2_55481; ({ const Value t121719[] = {Value((-3.0)), Value(1.9)}; invoke(t121718, NM(148), SITE(81938), t121719, uint32_t(2)); }); });
(void)({ const Value t121720 = c2_55481; ({ const Value t121721[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_55492)))), Value(3.0), Value(1.9)}; invoke(t121720, NM(329), SITE(81939), t121721, uint32_t(4)); }); });
(void)({ const Value t121722 = c2_55481; invoke(t121722, NM(145), SITE(81940), nullptr, uint32_t(0)); });
double hung3_55510 = ({ double t121726 = ({ double t121725 = (1.0 - num(wh_55495)); (t121725 * (1.0 - ({ Value t121724 = ({ const Value t121723[] = {get(q2_55485, NM(83), SITE(81941)), Value(0.15), Value(0.35)}; call(G.ease_28, undefined, t121723, uint32_t(3)); }); (num(t121724) * f8820(0.1, 0.25, undefined, st4_55489)); }))); }); (t121726 * f8820(0.6, 0.9, get(L3_55483, NM(189), SITE(81942)), st4_55489)); });
if ((hung3_55510 < 0.02)) {
return undefined;
}
double n3_55511 = 5.0; double last3_55512 = double(i32((num(({ const Value t121727[] = {Value(3.0)}; call(h4_55488, undefined, t121727, uint32_t(1)); })) * n3_55511)) | i32(0.0));
{ double j_55513 = 0.0;
for (; (j_55513 < n3_55511); (j_55513 = (j_55513 + 1.0))) {
{
Value k_55514 = ((j_55513 == last3_55512) ? Value(3.0) : ({ Value t121731 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t121731, Jmod(({ double t121730 = j_55513; (t121730 + double(i32((num(({ const Value t121729[] = {Value(9.0)}; call(h4_55488, undefined, t121729, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_55515 = ((j_55513 == last3_55512) ? 1.4 : (0.3 + (0.5 * num(({ const Value t121732[] = {Value((20.0 + j_55513))}; call(h4_55488, undefined, t121732, uint32_t(1)); })))));
double a__55516 = (hung3_55510 * f8820((gone2_55515 - 0.05), gone2_55515, undefined, st4_55489));
if ((a__55516 < 0.02)) {
continue;
}
double X_55517 = ((-2.2) + (j_55513 * 1.1));
(void)({ const Value t121733 = c2_55481; invoke(t121733, NM(54), SITE(81943), nullptr, uint32_t(0)); });
(void)({ const double t121734 = a__55516; set(c2_55481, NM(163), Value(t121734), SITE(81944)); t121734; });
(void)({ const Value t121735 = c2_55481; ({ const Value t121736[] = {Value(X_55517), Value((1.76 + (0.02 * Jpow((j_55513 - 2.0), 2.0))))}; invoke(t121735, NM(165), SITE(81945), t121736, uint32_t(2)); }); });
double a2_55518 = ({ double t121739 = (blow3_55492 * (1.25 + (0.2 * std::sin(({ double t121737 = (num(time_55484) * 5.0); (t121737 + j_55513); }))))); (t121739 + (0.06 * std::sin(({ double t121738 = (num(time_55484) * 1.3); (t121738 + j_55513); })))); });
(void)({ const Value t121740 = c2_55481; ({ const Value t121741[] = {({ const Value t121742[] = {Value(a2_55518), Value((-1.7)), Value(1.7)}; call(G.clamp_25, undefined, t121742, uint32_t(3)); })}; invoke(t121740, NM(531), SITE(81946), t121741, uint32_t(1)); }); });
(void)({ const Value t121743 = c2_55481; ({ const Value t121744[] = {Value((equal(k_55514, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t121743, NM(137), SITE(81947), t121744, uint32_t(2)); }); });
(void)({ const Value t121745 = self; ({ const Value t121746[] = {c2_55481, P14_55486, k_55514, Value((std::sin(num(({ Value t121749 = (truthy(get(K_55477, NM(341), SITE(81949))) ? ({ const Value t121747 = K_55477; ({ const Value t121748[] = {TX(6684), Value((3.0 + (8.0 * std::fabs(blow3_55492))))}; invoke(t121747, NM(341), SITE(81948), t121748, uint32_t(2)); }); }) : Value((num(time_55484) * 5.0))); add(t121749, Value((j_55513 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_55492))))), Value((std::sin(({ double t121750 = (num(time_55484) * 4.4); (t121750 + j_55513); })) * std::fabs(blow3_55492)))}; invoke(t121745, NM(2798), SITE(81950), t121746, uint32_t(5)); }); });
(void)({ const Value t121751 = c2_55481; invoke(t121751, NM(61), SITE(81951), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hoist 48474
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value p_56798 = c[0]; Value t124347 = c[1]; if (t124347.undef()) t124347 = Value(object()); Value s2_56799 = t124347; 
Value a2_56800 = ({ const Value t124348 = get(s2_56799, NM(981), SITE(84056)); truthy(t124348) ? t124348 : Value(0.0); }); Value L3_56801 = ({ const Value t124349 = get(s2_56799, NM(906), SITE(84057)); !t124349.none() ? t124349 : Value(1.05); }); Value e_56802 = listed({Value(((-num(add(L3_56801, Value(0.2)))) * std::cos(num(a2_56800)))), Value((1.42 + (num(add(L3_56801, Value(0.2))) * std::sin(num(a2_56800)))))}); Value Y_56803 = TX(3928);
(void)({ const Value t124350 = p_56798; ({ const Value t124351[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t124350, NM(289), SITE(84058), t124351, uint32_t(3)); }); });
(void)({ const Value t124352 = p_56798; ({ const Value t124353[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_56803, Value(0.07)}; invoke(t124352, NM(223), SITE(84059), t124353, uint32_t(3)); }); });
(void)({ const Value t124354 = p_56798; ({ const Value t124355[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_56803, Value(0.075)}; invoke(t124354, NM(223), SITE(84060), t124355, uint32_t(3)); }); });
(void)({ const Value t124356 = p_56798; ({ const Value t124357[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_56803, Value(0.04)}; invoke(t124356, NM(223), SITE(84061), t124357, uint32_t(3)); }); });
for (Walk t124358(listed({Value((-1.27)), Value(0.2)})); t124358.next();) { Value q2_56805 = t124358.now();
(void)({ const Value t124359 = p_56798; ({ const Value t124360[] = {q2_56805, Value(0.045), Value(0.045), TX(204)}; invoke(t124359, NM(94), SITE(84062), t124360, uint32_t(4)); }); });
}
Value m3_56804 = listed({Value(((-0.62) * std::cos(num(a2_56800)))), Value(((1.42 + (0.62 * std::sin(num(a2_56800)))) - 0.04))});
(void)({ const Value t124361 = p_56798; ({ const Value t124362[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t124363[] = {Value(0.06), element(m3_56804, 0.0), Value(0.62)}; call(G.mix5_1330, undefined, t124363, uint32_t(3)); }), ({ const Value t124364[] = {Value(0.62), element(m3_56804, 1.0), Value(0.62)}; call(G.mix5_1330, undefined, t124364, uint32_t(3)); })})}), TX(3977), Value(0.075)}; invoke(t124361, NM(223), SITE(84063), t124362, uint32_t(3)); }); });
(void)({ const Value t124365 = p_56798; ({ const Value t124366[] = {listed({listed({({ const Value t124367[] = {Value(0.06), element(m3_56804, 0.0), Value(0.55)}; call(G.mix5_1330, undefined, t124367, uint32_t(3)); }), ({ const Value t124368[] = {Value(0.62), element(m3_56804, 1.0), Value(0.55)}; call(G.mix5_1330, undefined, t124368, uint32_t(3)); })}), m3_56804}), TX(6731), Value(0.032)}; invoke(t124365, NM(223), SITE(84064), t124366, uint32_t(3)); }); });
(void)({ const Value t124369 = p_56798; ({ const Value t124370[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_56800)))), Value((1.42 + (0.62 * std::sin(num(a2_56800)))))})}), Y_56803, Value(0.085)}; invoke(t124369, NM(223), SITE(84065), t124370, uint32_t(3)); }); });
(void)({ const Value t124371 = p_56798; ({ const Value t124372[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_56800)))), Value((1.42 + (0.6 * std::sin(num(a2_56800)))))}), e_56802}), TX(6732), Value(0.06)}; invoke(t124371, NM(223), SITE(84066), t124372, uint32_t(3)); }); });
(void)({ const Value t124373 = p_56798; ({ const Value t124374[] = {Value(0.0), Value(1.42), Value(0.035), TX(1619)}; invoke(t124373, NM(94), SITE(84067), t124374, uint32_t(4)); }); });
if (({ Value t124375 = get(s2_56799, NM(861), SITE(84068)); !equal(t124375, ({ 0.0; undefined; })); })) {
(void)({ const Value t124376 = p_56798; ({ const Value t124377[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_56799, NM(861), SITE(84069))))))})}), G.STEEL3_1337, Value(0.022)}; invoke(t124376, NM(223), SITE(84070), t124377, uint32_t(3)); }); });
}
return e_56802;
}
// mouse 48809
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value p_56955 = c[0]; Value t124909 = c[1]; if (t124909.undef()) t124909 = Value(object()); Value s2_56956 = t124909; 
double h4_56957 = ({ double t124911 = (std::sin((num(({ const Value t124910 = get(s2_56956, NM(104), SITE(84360)); truthy(t124910) ? t124910 : Value(0.0); })) * 30.0)) * 0.003); (t124911 * (truthy(get(s2_56956, NM(311), SITE(84361))) ? 1.0 : 0.0)); });
(void)({ const Value t124912 = p_56955; ({ const Value t124913[] = {TX(6838), Value(0.0), TX(6839), Value(0.006)}; invoke(t124912, NM(768), SITE(84362), t124913, uint32_t(4)); }); });
(void)({ const Value t124914 = p_56955; ({ const Value t124915[] = {glue({TX(6840), Value((0.036 + h4_56957)), TX(6841)}), TX(6842)}; invoke(t124914, NM(768), SITE(84363), t124915, uint32_t(2)); }); });
(void)({ const Value t124916 = p_56955; ({ const Value t124917[] = {Value(0.012), Value(0.036), Value(0.011), TX(6843)}; invoke(t124916, NM(94), SITE(84364), t124917, uint32_t(4)); }); });
(void)({ const Value t124918 = p_56955; ({ const Value t124919[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1342, Value(0.0)}; invoke(t124918, NM(94), SITE(84365), t124919, uint32_t(5)); }); });
if (truthy(get(s2_56956, NM(2825), SITE(84366)))) {
(void)({ const Value t124920 = p_56955; ({ const Value t124921[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(6844), Value(1.0), Value(0.004)}; invoke(t124920, NM(108), SITE(84367), t124921, uint32_t(7)); }); });
}
return undefined;
}
// constructor 49741
Value w9101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t125384 = Value(array()); set(self, NM(168), t125384, SITE(84616)); t125384; });
(void)({ const Value t125385 = null; set(self, NM(104), t125385, SITE(84617)); t125385; });
(void)({ const Value t125386 = construct(global(NM(375), SITE(84618)), nullptr, uint32_t(0)); set(self, NM(2650), t125386, SITE(84619)); t125386; });
(void)({ const double t125387 = 0.0; set(self, NM(97), Value(t125387), SITE(84620)); t125387; });
(void)({ const Value t125389 = ({ const Value t125388[] = {Value(5370791.0)}; call(G.dice4_1440, undefined, t125388, uint32_t(1)); }); set(self, NM(1251), t125389, SITE(84621)); t125389; });
return self;
}
// under2 51080
Value w9169(const Call& c) { (void)c;     Value K_57540 = c[0]; Value P14_57541 = c[1]; Value f3_57542 = c[2]; 
if (truthy(get(K_57540, NM(479), SITE(85037)))) {
(void)({ const Value t126057 = get(get(K_57540, NM(479), SITE(85038)), NM(1272), SITE(85039)); ({ const Value t126058[] = {f3_57542}; invoke(t126057, NM(5), SITE(85040), t126058, uint32_t(1)); }); });
} else {
(void)({ const Value t126059[] = {K_57540, P14_57541}; call(f3_57542, undefined, t126059, uint32_t(2)); });
}
return undefined;
}
// lift 56983
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value K_58615 = c[0]; Value i_58616 = c[1]; Value from3_58617 = c[2]; Value to_58618 = c[3]; 
const Value t128612 = K_58615; needObject(t128612); Value c2_58619 = get(t128612, NM(110), SITE(86660)); Value css11_58620 = get(t128612, NM(198), SITE(86661)); Value L3_58621 = get(t128612, NM(154), SITE(86662)); Value R3_58622 = ({ const Value t128613[] = {K_58615, i_58616}; call(G.ropeOf_1639, undefined, t128613, uint32_t(2)); }); Value cols_58623 = ({ const Value t128614 = K_58615; ({ const Value t128615[] = {({ const Value t128616 = K_58615; ({ const Value t128617[] = {({ const Value t128618 = get(K_58615, NM(154), SITE(86663)); ({ const Value t128619[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t128618, NM(237), SITE(86664), t128619, uint32_t(1)); }); }), get(get(K_58615, NM(154), SITE(86665)), NM(63), SITE(86666)), Value((0.4 * num(get(get(K_58615, NM(154), SITE(86667)), NM(189), SITE(86668)))))}; invoke(t128616, NM(199), SITE(86669), t128617, uint32_t(3)); }); })}; invoke(t128614, NM(198), SITE(86670), t128615, uint32_t(1)); }); });
if ((({ double t128629 = ({ Value t128628 = ({ const Value t128620 = K_58615; ({ const Value t128621[] = {({ const Value t128622 = R3_58622; ({ const Value t128623[] = {to_58618}; invoke(t128622, NM(90), SITE(86671), t128623, uint32_t(1)); }); }), to_58618}; invoke(t128620, NM(268), SITE(86672), t128621, uint32_t(2)); }); }); Jmin(num(t128628), num(({ const Value t128624 = K_58615; ({ const Value t128625[] = {({ const Value t128626 = R3_58622; ({ const Value t128627[] = {from3_58617}; invoke(t128626, NM(90), SITE(86673), t128627, uint32_t(1)); }); }), from3_58617}; invoke(t128624, NM(268), SITE(86674), t128625, uint32_t(2)); }); }))); }); less(Value(t128629), add(get(K_58615, NM(272), SITE(86675)), Value(90.0)), 1); }) || ({ double t128639 = ({ Value t128638 = ({ const Value t128630 = K_58615; ({ const Value t128631[] = {({ const Value t128632 = R3_58622; ({ const Value t128633[] = {to_58618}; invoke(t128632, NM(90), SITE(86676), t128633, uint32_t(1)); }); }), to_58618}; invoke(t128630, NM(268), SITE(86677), t128631, uint32_t(2)); }); }); Jmax(num(t128638), num(({ const Value t128634 = K_58615; ({ const Value t128635[] = {({ const Value t128636 = R3_58622; ({ const Value t128637[] = {from3_58617}; invoke(t128636, NM(90), SITE(86678), t128637, uint32_t(1)); }); }), from3_58617}; invoke(t128634, NM(268), SITE(86679), t128635, uint32_t(2)); }); }))); }); (t128639 < (num(get(get(K_58615, NM(212), SITE(86680)), NM(0), SITE(86681))) - 90.0)); }))) {
return undefined;
}
for (Walk t128640(listed({Value(3.4), Value((-3.4))})); t128640.next();) { Value d_58625 = t128640.now();
{
(void)({ const Value t128641 = c2_58619; invoke(t128641, NM(141), SITE(86682), nullptr, uint32_t(0)); });
double n3_58626 = 22.0;
{ double e_58627 = 0.0;
for (; (e_58627 <= n3_58626); (e_58627 = (e_58627 + 1.0))) {
{
Value z_58628 = add(from3_58617, Value(({ double t128643 = (num(to_58618) - num(from3_58617)); (t128643 * Jpow((e_58627 / n3_58626), 1.6)); })));
(void)({ const Value t128644 = c2_58619; const Value t128645 = element(t128644, (truthy(e_58627) ? TX(89) : TX(90))); ({ const Value t128646[] = {({ const Value t128647 = K_58615; ({ const Value t128648[] = {add(({ const Value t128649 = R3_58622; ({ const Value t128650[] = {z_58628}; invoke(t128649, NM(90), SITE(86683), t128650, uint32_t(1)); }); }), d_58625), z_58628}; invoke(t128647, NM(268), SITE(86684), t128648, uint32_t(2)); }); }), ({ const Value t128651 = K_58615; ({ const Value t128652[] = {({ const Value t128653 = R3_58622; ({ const Value t128654[] = {z_58628}; invoke(t128653, NM(33), SITE(86685), t128654, uint32_t(1)); }); }), z_58628}; invoke(t128651, NM(269), SITE(86686), t128652, uint32_t(2)); }); })}; call(t128645, t128644, t128646, uint32_t(2)); }); });
}
} }
(void)({ const Value t128655 = cols_58623; set(c2_58619, NM(140), t128655, SITE(86687)); t128655; });
(void)({ const double t128656 = (less(from3_58617, Value(100.0), 0) ? 1.1 : 0.8); set(c2_58619, NM(144), Value(t128656), SITE(86688)); t128656; });
(void)({ const Value t128657 = c2_58619; invoke(t128657, NM(145), SITE(86689), nullptr, uint32_t(0)); });
}
}
Value draw4_58624 = Value(array());
for (Walk t128658(G.TOWERS_1638); t128658.next();) { const Value t128659 = listOf(t128658.now()); Value z_58629 = element(t128659, 0.0); Value h4_58630 = element(t128659, 1.0);
if ((less(z_58629, from3_58617, 3) && less(z_58629, to_58618, 0))) {
(void)({ const Value t128660 = draw4_58624; ({ const Value t128661[] = {listed({z_58629, Value(0.0), h4_58630})}; invoke(t128660, NM(5), SITE(86690), t128661, uint32_t(1)); }); });
}
}
if (((less(get(K_58615, NM(82), SITE(86691)), Value(7.6), 1) && less(get(K_58615, NM(82), SITE(86692)), Value(22.5), 0)) && less(get(get(K_58615, NM(102), SITE(86693)), NM(245), SITE(86694)), Value(19.0), 0))) {
{
double len_58631 = 936.0; double gap3_58632 = 62.0; double go4_58633 = (num(get(K_58615, NM(105), SITE(86695))) * 5.0);
for (Walk t128662(listed({Value(1.0), Value((-1.0))})); t128662.next();) { Value d_58634 = t128662.now();
{ double e_58635 = 0.0;
for (; (e_58635 < std::ceil((len_58631 / gap3_58632))); (e_58635 = (e_58635 + 1.0))) {
{
double u_58636 = Jmod((Jmod(({ double t128665 = ({ double t128664 = (e_58635 * gap3_58632); (t128664 + (go4_58633 * num(d_58634))); }); (t128665 + (less(d_58634, Value(0.0), 1) ? 0.0 : 31.0)); }), len_58631) + len_58631), len_58631); double z_58637 = (4.0 + u_58636);
if (((less(Value(z_58637), from3_58617, 3) && less(Value(z_58637), to_58618, 0)) && (z_58637 > 11.0))) {
(void)({ const Value t128666 = draw4_58624; ({ const Value t128667[] = {listed({Value(z_58637), d_58634, Value(e_58635)})}; invoke(t128666, NM(5), SITE(86696), t128667, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t128668(({ const Value t128670 = draw4_58624; ({ const Value t128671[] = {Value(function(w9336, "", 2, {}, 2))}; invoke(t128670, NM(21), SITE(86697), t128671, uint32_t(1)); }); })); t128668.next();) { const Value t128669 = listOf(t128668.now()); Value z_58640 = element(t128669, 0.0); Value d_58641 = element(t128669, 1.0); Value e_58642 = element(t128669, 2.0);
{
double m3_58643 = ({ Value t128672 = get(K_58615, NM(166), SITE(86698)); (num(t128672) / num(add(z_58640, get(K_58615, NM(257), SITE(86699))))); }); Value mat5_58644 = ({ const Value t128673[] = {K_58615, Value(Jmax(num(z_58640), 60.0))}; call(G.matAt2_1627, undefined, t128673, uint32_t(2)); }); Value X_58645 = ({ Value t128676 = ({ const Value t128674 = R3_58622; ({ const Value t128675[] = {z_58640}; invoke(t128674, NM(90), SITE(86700), t128675, uint32_t(1)); }); }); add(t128676, Value((num(d_58641) * 3.4))); }); Value P14_58646 = f92(K_58615, made(SHAPE(31), {({ const Value t128677 = K_58615; ({ const Value t128678[] = {X_58645, z_58640}; invoke(t128677, NM(268), SITE(86701), t128678, uint32_t(2)); }); }), ({ const Value t128679 = K_58615; ({ const Value t128680[] = {(truthy(d_58641) ? ({ const Value t128681 = R3_58622; ({ const Value t128682[] = {z_58640}; invoke(t128681, NM(33), SITE(86702), t128682, uint32_t(1)); }); }) : ({ const Value t128683 = get(K_58615, NM(63), SITE(86703)); ({ const Value t128684[] = {X_58645, z_58640}; invoke(t128683, NM(6), SITE(86704), t128684, uint32_t(2)); }); })), z_58640}; invoke(t128679, NM(269), SITE(86705), t128680, uint32_t(2)); }); }), Value(m3_58643), mat5_58644, ({ const Value t128685[] = {({ const Value t128686 = K_58615; ({ const Value t128687[] = {get(K_58615, NM(204), SITE(86706)), get(L3_58621, NM(246), SITE(86707)), ({ const Value t128688 = K_58615; ({ const Value t128689[] = {Value(Jmax(num(z_58640), 60.0))}; invoke(t128688, NM(264), SITE(86708), t128689, uint32_t(1)); }); })}; invoke(t128686, NM(199), SITE(86709), t128687, uint32_t(3)); }); }), Value(0.7)}; call(css11_58620, undefined, t128685, uint32_t(2)); }), Value(function(w9337, "r", 1, {i_58616, e_58642}, 2))}), undefined);
if (!truthy(d_58641)) {
{
(void)({ const Value t128690 = P14_58646; ({ const Value t128691[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_58642, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t128690, NM(223), SITE(86710), t128691, uint32_t(6)); }); });
(void)({ const Value t128692 = P14_58646; ({ const Value t128693[] = {Value((-4.4)), Value((num(e_58642) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t128692, NM(212), SITE(86711), t128693, uint32_t(5)); }); });
for (Walk t128694(listed({Value((-3.4)), Value(3.4)})); t128694.next();) { Value q3_58649 = t128694.now();
(void)({ const Value t128695 = P14_58646; ({ const Value t128696[] = {Value((num(q3_58649) - 1.1)), Value((num(e_58642) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t128695, NM(212), SITE(86712), t128696, uint32_t(5)); }); });
}
(void)({ const Value t128697 = P14_58646; ({ const Value t128698[] = {Value(0.0), add(e_58642, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t128697, NM(225), SITE(86713), t128698, uint32_t(5)); }); });
continue;
}
}
Value q2_58647 = ({ Value t128700 = G.TINT_1624; element(t128700, Jmod(num(({ Value t128699 = get(i_58616, NM(86), SITE(86714)); add(t128699, Value((truthy(Jmod(num(e_58642), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t128701 = P14_58646; ({ const Value t128702[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_58643)))}; invoke(t128701, NM(213), SITE(86715), t128702, uint32_t(3)); }); });
(void)({ const Value t128703 = P14_58646; ({ const Value t128704[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_58647}; invoke(t128703, NM(211), SITE(86716), t128704, uint32_t(2)); }); });
(void)({ const Value t128705 = P14_58646; ({ const Value t128706[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t128707[] = {({ const Value t128708 = K_58615; ({ const Value t128709[] = {({ const Value t128710 = K_58615; ({ const Value t128711[] = {({ const Value t128712 = L3_58621; ({ const Value t128713[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t128712, NM(237), SITE(86717), t128713, uint32_t(1)); }); }), get(L3_58621, NM(246), SITE(86718)), Value(0.3)}; invoke(t128710, NM(199), SITE(86719), t128711, uint32_t(3)); }); }), G.WARM3_276, Value((0.55 * num(({ const Value t128714 = L3_58621; ({ const Value t128715[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t128714, NM(81), SITE(86720), t128715, uint32_t(4)); }); }))))}; invoke(t128708, NM(199), SITE(86721), t128709, uint32_t(3)); }); })}; call(css11_58620, undefined, t128707, uint32_t(1)); })}; invoke(t128705, NM(211), SITE(86722), t128706, uint32_t(2)); }); });
if ((m3_58643 > 5.0)) {
{
{ double u_58650 = 0.0;
for (; (u_58650 < 3.0); (u_58650 = (u_58650 + 1.0))) {
if (less(({ const Value t128717[] = {get(i_58616, NM(86), SITE(86723)), e_58642, Value(u_58650)}; call(G.hash_29, undefined, t128717, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t128718 = P14_58646; ({ const Value t128719[] = {Value(((-0.62) + (u_58650 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t128718, NM(215), SITE(86724), t128719, uint32_t(5)); }); });
(void)({ const Value t128720 = P14_58646; ({ const Value t128721[] = {Value(((-0.84) + (u_58650 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t128723 = G.SUITS__1641; element(t128723, Jmod(({ double t128722 = (num(e_58642) * 3.0); (t128722 + u_58650); }), 6.0)); }), Value(false)}; invoke(t128720, NM(212), SITE(86725), t128721, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t128724 = P14_58646; ({ const Value t128725[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_58646, NM(205), SITE(86726)), Value(1.0)}; invoke(t128724, NM(213), SITE(86727), t128725, uint32_t(3)); }); });
if (truthy(({ const Value t128726[] = {K_58615}; call(G.snowy_1629, undefined, t128726, uint32_t(1)); }))) {
(void)({ const Value t128727 = P14_58646; ({ const Value t128728[] = {({ const Value t128729 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t128730[] = {Value(function(w9338, "", 1, {}, 2))}; invoke(t128729, NM(41), SITE(86728), t128730, uint32_t(1)); }); }), ({ Value t128731 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t128731, Jmod(num(e_58642), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_58643)))}; invoke(t128727, NM(213), SITE(86729), t128728, uint32_t(3)); }); });
} else {
if (less(({ const Value t128732[] = {get(i_58616, NM(86), SITE(86730)), e_58642, Value(9.0)}; call(G.hash_29, undefined, t128732, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t128733(listed({Value((-0.45)), Value(0.45)})); t128733.next();) { Value a2_58652 = t128733.now();
(void)({ const Value t128734 = P14_58646; ({ const Value t128735[] = {a2_58652, Value((-3.3)), Value(0.33), null}; invoke(t128734, NM(215), SITE(86731), t128735, uint32_t(4)); }); });
}
(void)({ const Value t128736 = P14_58646; ({ const Value t128737[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t128736, NM(213), SITE(86732), t128737, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 57405
Value w9388(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_58868 = c.fn->held_()[0];  Value K_58869 = c[0]; Value n3_58870 = c[1]; Value z_58871 = c[2]; Value i0_58872 = c[3]; Value N8_58873 = c[4]; Value x02_58874 = c[5]; Value dx_58875 = c[6]; Value SP_58876 = c[7]; Value Y_58877 = c[8]; 
(void)({ const Value t129277[] = {K_58869, n3_58870, z_58871, i0_58872, N8_58873, x02_58874, dx_58875, SP_58876, Y_58877}; call(first3_58868, undefined, t129277, uint32_t(9)); });
Value sd_58878 = get(get(K_58869, NM(101), SITE(87068)), NM(86), SITE(87069)); const Value t129278 = K_58869; needObject(t129278); Value c2_58879 = get(t129278, NM(110), SITE(87070)); Value css11_58880 = get(t129278, NM(198), SITE(87071)); double m3_58881 = ({ Value t129279 = get(K_58869, NM(166), SITE(87072)); (num(t129279) / num(add(z_58871, get(K_58869, NM(257), SITE(87073))))); });
if (truthy(({ const Value t129281 = ({ const Value t129280[] = {K_58869, TX(1578)}; call(G.has3_1663, undefined, t129280, uint32_t(2)); }); !truthy(t129281) ? t129281 : Value((equal(z_58871, Value(900.0)) || equal(z_58871, Value(1800.0)))); }))) {
(void)f123(K_58869, n3_58870, z_58871, i0_58872, N8_58873, x02_58874, dx_58875, SP_58876, Y_58877, made(SHAPE(1243), {Value(function(w9389, "share", 2, {K_58869, sd_58878, n3_58870}, 2)), Value((equal(z_58871, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_58871, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t129283 = ({ const Value t129282[] = {K_58869, TX(1591)}; call(G.has3_1663, undefined, t129282, uint32_t(2)); }); !truthy(t129283) ? t129283 : Value(equal(z_58871, Value(1800.0))); }))) {
(void)f123(K_58869, n3_58870, z_58871, i0_58872, N8_58873, x02_58874, dx_58875, SP_58876, Y_58877, made(SHAPE(1243), {Value(function(w9391, "share", 1, {sd_58878, K_58869}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t129286 = ({ const Value t129285 = ({ const Value t129284[] = {K_58869, TX(1591)}; call(G.has3_1663, undefined, t129284, uint32_t(2)); }); !truthy(t129285) ? t129285 : Value(less(get(K_58869, NM(307), SITE(87074)), Value(0.5), 0)); }); !truthy(t129286) ? t129286 : Value((((equal(z_58871, Value(260.0)) || equal(z_58871, Value(480.0))) || equal(z_58871, Value(900.0))) || equal(z_58871, Value(1800.0)))); }))) {
{
double G15_58888 = (num(z_58871) * 0.2); double a2_58889 = (std::floor(((num(i0_58872) * num(dx_58875)) / G15_58888)) - 1.0); double b_58890 = (std::ceil(((num(add(i0_58872, N8_58873)) * num(dx_58875)) / G15_58888)) + 1.0); Value y02_58891 = ({ Value t129287 = get(get(K_58869, NM(212), SITE(87075)), NM(33), SITE(87076)); add(t129287, get(get(K_58869, NM(212), SITE(87077)), NM(167), SITE(87078))); });
(void)({ const Value t129288 = c2_58879; invoke(t129288, NM(141), SITE(87079), nullptr, uint32_t(0)); });
double any2_58892 = 0.0;
{ Box* g_58893 = box(Value(a2_58889));
for (bool t129289 = false;; t129289 = true) { if (t129289) { g_58893 = box(g_58893->v); (g_58893->v = Value((num(g_58893->v) + 1.0)));
 } if (!less(g_58893->v, Value(b_58890), 2)) break;
{
double X_58895 = (num(({ Value t129290 = g_58893->v; add(t129290, f9393(1.0, sd_58878, g_58893, n3_58870)); })) * G15_58888);
if ((less(f9393(0.0, sd_58878, g_58893, n3_58870), Value(0.5), 1) || less(({ const Value t129291 = get(K_58869, NM(101), SITE(87080)); ({ const Value t129292[] = {Value(X_58895), Value(function(w9394, "", 1, {}, 2))}; invoke(t129291, NM(274), SITE(87081), t129292, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_58896 = ({ const Value t129293 = K_58869; ({ const Value t129294[] = {Value(X_58895), z_58871}; invoke(t129293, NM(268), SITE(87082), t129294, uint32_t(2)); }); }); Value y_58897 = ({ Value t129299 = ({ const Value t129295 = K_58869; ({ const Value t129296[] = {({ const Value t129297 = get(K_58869, NM(63), SITE(87083)); ({ const Value t129298[] = {Value(X_58895), z_58871}; invoke(t129297, NM(6), SITE(87084), t129298, uint32_t(2)); }); }), z_58871}; invoke(t129295, NM(269), SITE(87085), t129296, uint32_t(2)); }); }); add(t129299, Value(((num(z_58871) * (0.02 + (0.045 * num(f9393(2.0, sd_58878, g_58893, n3_58870))))) * m3_58881))); }); double w_58898 = ((num(z_58871) * (0.03 + (0.05 * num(f9393(3.0, sd_58878, g_58893, n3_58870))))) * m3_58881); double h4_58899 = (w_58898 * (0.1 + (0.1 * num(f9393(4.0, sd_58878, g_58893, n3_58870)))));
if ((less(y_58897, y02_58891, 1) || (h4_58899 < 0.8))) {
continue;
}
(void)(any2_58892 = 1.0);
{ double e_58902 = 0.0;
for (; (e_58902 <= 9.0); (e_58902 = (e_58902 + 1.0))) {
{
double t_58903 = ({ double t129301 = (e_58902 / 9.0); (t129301 * G.TAU6_274); }); double k_58904 = (0.8 + (0.35 * num(({ const Value t129302[] = {sd_58878, g_58893->v, Value(Jmod(e_58902, 9.0))}; call(G.hash_29, undefined, t129302, uint32_t(3)); }))));
(void)({ const Value t129303 = c2_58879; const Value t129304 = element(t129303, (truthy(e_58902) ? TX(89) : TX(90))); ({ const Value t129305[] = {add(add(x_58896, Value(((std::cos(t_58903) * w_58898) * k_58904))), Value((h4_58899 * std::sin(t_58903)))), add(y_58897, Value(((std::sin(t_58903) * h4_58899) * k_58904)))}; call(t129304, t129303, t129305, uint32_t(2)); }); });
}
} }
(void)({ const Value t129306 = c2_58879; invoke(t129306, NM(146), SITE(87086), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_58892)) {
{
(void)({ const Value t129312 = ({ const Value t129307[] = {({ const Value t129308 = K_58869; ({ const Value t129309[] = {z_58871, ({ const Value t129310 = get(K_58869, NM(154), SITE(87087)); ({ const Value t129311[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t129310, NM(237), SITE(87088), t129311, uint32_t(1)); }); })}; invoke(t129308, NM(256), SITE(87089), t129309, uint32_t(2)); }); }), Value(0.85)}; call(css11_58880, undefined, t129307, uint32_t(2)); }); set(c2_58879, NM(49), t129312, SITE(87090)); t129312; });
(void)({ const Value t129313 = c2_58879; invoke(t129313, NM(143), SITE(87091), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t129315 = ({ const Value t129314[] = {K_58869, TX(6980)}; call(G.has3_1663, undefined, t129314, uint32_t(2)); }); !truthy(t129315) ? t129315 : Value((((equal(z_58871, Value(260.0)) || equal(z_58871, Value(480.0))) || equal(z_58871, Value(900.0))) || equal(z_58871, Value(1800.0)))); }))) {
{
Value l_58905 = Value(array()); double gap3_58906 = (num(element(made(SHAPE(1537), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_58871)) * m3_58881); double rows3_58907 = (equal(z_58871, Value(260.0)) ? 5.0 : 7.0);
{ double q2_58908 = 0.0;
for (; (q2_58908 < rows3_58907); (q2_58908 = (q2_58908 + 1.0))) {
{
double G15_58909 = 14.0;
bool on13_58910 = false;
{ double i_58911 = 0.0;
for (; less(Value(i_58911), N8_58873, 0); (i_58911 = (i_58911 + 1.0))) {
{
double X_58912 = (num(add(i0_58872, Value(i_58911))) * num(dx_58875)); double g_58913 = std::floor((num(add(i0_58872, Value(i_58911))) / G15_58909)); bool yes_58914 = (less(({ const Value t129318[] = {sd_58878, Value((1680.0 + q2_58908)), Value(g_58913), n3_58870}; call(G.hash_29, undefined, t129318, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t129319 = get(K_58869, NM(101), SITE(87092)); ({ const Value t129320[] = {Value(X_58912), Value(function(w9395, "", 1, {}, 2))}; invoke(t129319, NM(274), SITE(87093), t129320, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_58914) {
{
(void)(on13_58910 = false);
continue;
}
}
Value x_58915 = add(x02_58874, Value((i_58911 * num(SP_58876)))); Value y_58916 = ({ Value t129325 = ({ Value t129323 = element(Y_58877, i_58911); add(t129323, Value((gap3_58906 * ({ double t129322 = (q2_58908 + 0.6); (t129322 + (0.3 * num(({ const Value t129321[] = {sd_58878, Value(1685.0), Value(g_58913), Value(q2_58908)}; call(G.hash_29, undefined, t129321, uint32_t(4)); })))); })))); }); add(t129325, Value((1.6 * num(({ const Value t129324[] = {sd_58878, Value((1690.0 + q2_58908)), Value((X_58912 / (num(z_58871) * 0.1)))}; call(G.noise_30, undefined, t129324, uint32_t(3)); }))))); });
(void)({ const Value t129326 = l_58905; ({ const Value t129327[] = {listed({x_58915, y_58916, Value(on13_58910)})}; invoke(t129326, NM(5), SITE(87094), t129327, uint32_t(1)); }); });
(void)(on13_58910 = true);
}
} }
}
} }
(void)({ const Value t129328 = c2_58879; invoke(t129328, NM(141), SITE(87095), nullptr, uint32_t(0)); });
for (Walk t129329(l_58905); t129329.next();) { const Value t129330 = listOf(t129329.now()); Value x_58918 = element(t129330, 0.0); Value y_58919 = element(t129330, 1.0); Value on13_58920 = element(t129330, 2.0);
(void)({ const Value t129331 = c2_58879; const Value t129332 = element(t129331, (truthy(on13_58920) ? TX(89) : TX(90))); ({ const Value t129333[] = {x_58918, y_58919}; call(t129332, t129331, t129333, uint32_t(2)); }); });
}
(void)({ const Value t129341 = ({ const Value t129334[] = {({ const Value t129335 = K_58869; ({ const Value t129336[] = {z_58871, ({ const Value t129337 = K_58869; ({ const Value t129338[] = {({ const Value t129339 = get(K_58869, NM(154), SITE(87096)); ({ const Value t129340[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t129339, NM(237), SITE(87097), t129340, uint32_t(1)); }); }), Value(0.5)}; invoke(t129337, NM(253), SITE(87098), t129338, uint32_t(2)); }); })}; invoke(t129335, NM(256), SITE(87099), t129336, uint32_t(2)); }); }), Value(0.62)}; call(css11_58880, undefined, t129334, uint32_t(2)); }); set(c2_58879, NM(140), t129341, SITE(87100)); t129341; });
(void)({ const double t129342 = Jmax(0.7, (1.1 * m3_58881)); set(c2_58879, NM(144), Value(t129342), SITE(87101)); t129342; });
(void)({ const Value t129343 = c2_58879; invoke(t129343, NM(145), SITE(87102), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t129345 = ({ const Value t129344[] = {K_58869, TX(6980)}; call(G.has3_1663, undefined, t129344, uint32_t(2)); }); !truthy(t129345) ? t129345 : Value((equal(z_58871, Value(260.0)) || equal(z_58871, Value(150.0)))); }))) {
for (Walk t129346(({ const Value t129348 = (equal(z_58871, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t129348, NM(3), SITE(87103), nullptr, uint32_t(0)); })); t129346.next();) { const Value t129347 = listOf(t129346.now()); Value e_58921 = element(t129347, 0.0); Value zz_58922 = element(t129347, 1.0);
(void)f126(K_58869, made(SHAPE(1242), {zz_58922, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_58922) / 46.0)) | i32(0.0)))), Value(function(w9396, "has", 1, {}, 2)), G.strip_1667}));
}
}
if (truthy(({ const Value t129350 = ({ const Value t129349[] = {K_58869, TX(6980)}; call(G.has3_1663, undefined, t129349, uint32_t(2)); }); !truthy(t129350) ? t129350 : Value((equal(z_58871, Value(95.0)) || equal(z_58871, Value(68.0)))); }))) {
for (Walk t129351((equal(z_58871, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t129351.next();) { Value zz_58924 = t129351.now();
(void)f126(K_58869, made(SHAPE(1242), {zz_58924, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_58871, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9397, "has", 1, {}, 2)), G.strip_1667}));
}
}
if (truthy(({ const Value t129353 = ({ const Value t129352[] = {K_58869, TX(2363)}; call(G.has3_1663, undefined, t129352, uint32_t(2)); }); !truthy(t129353) ? t129353 : Value(((equal(z_58871, Value(480.0)) || equal(z_58871, Value(900.0))) || equal(z_58871, Value(1800.0)))); }))) {
{
Value d_58927 = Value(array());
{ double i_58932 = 0.0;
for (; less(Value(i_58932), N8_58873, 0); (i_58932 = (i_58932 + 1.0))) {
{
double X_58933 = (num(add(i0_58872, Value(i_58932))) * num(dx_58875)); Value w_58934 = f9398(X_58933, K_58869);
(void)({ const Value t129355 = d_58927; ({ const Value t129356[] = {Value((truthy(w_58934) ? Jmax(0.0, (num(add(({ Value t129359 = ({ const Value t129357[] = {sd_58878, add(Value(1700.0), n3_58870), Value((X_58933 / (num(z_58871) * 0.34)))}; call(G.noise_30, undefined, t129357, uint32_t(3)); }); add(t129359, Value((0.5 * num(({ const Value t129358[] = {sd_58878, add(Value(1705.0), n3_58870), Value((X_58933 / (num(z_58871) * 0.1)))}; call(G.noise_30, undefined, t129358, uint32_t(3)); }))))); }), w_58934)) - 0.42)) : 0.0))}; invoke(t129355, NM(5), SITE(87104), t129356, uint32_t(1)); }); });
}
} }
Value q2_58928 = ({ const Value t129360 = K_58869; ({ const Value t129361[] = {z_58871, ({ const Value t129362 = K_58869; ({ const Value t129363[] = {({ const Value t129364 = get(K_58869, NM(154), SITE(87105)); ({ const Value t129365[] = {(truthy(({ const Value t129370[] = {K_58869, TX(6981)}; call(G.has3_1663, undefined, t129370, uint32_t(2)); })) ? ({ const Value t129366 = K_58869; ({ const Value t129367[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_58869, NM(252), SITE(87106))) * 0.7))}; invoke(t129366, NM(199), SITE(87107), t129367, uint32_t(3)); }); }) : ({ const Value t129368 = K_58869; ({ const Value t129369[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_58869, NM(252), SITE(87108))) * 0.35))}; invoke(t129368, NM(199), SITE(87109), t129369, uint32_t(3)); }); }))}; invoke(t129364, NM(237), SITE(87110), t129365, uint32_t(1)); }); }), Value(0.45)}; invoke(t129362, NM(253), SITE(87111), t129363, uint32_t(2)); }); })}; invoke(t129360, NM(256), SITE(87112), t129361, uint32_t(2)); }); });
double a2_58929 = (-1.0);
(void)({ const Value t129371 = c2_58879; invoke(t129371, NM(141), SITE(87113), nullptr, uint32_t(0)); });
{ double i_58935 = 0.0;
for (; less(Value(i_58935), N8_58873, 2); (i_58935 = (i_58935 + 1.0))) {
{
bool on13_58936 = (less(Value(i_58935), N8_58873, 0) && less(element(d_58927, i_58935), Value(0.03), 1));
if ((on13_58936 && (a2_58929 < 0.0))) {
(void)(a2_58929 = i_58935);
}
if ((on13_58936 || (a2_58929 < 0.0))) {
continue;
}
if ((({ double t129373 = i_58935; (t129373 - a2_58929); }) > 2.0)) {
{
{ double e_58937 = a2_58929;
for (; ({ double t129375 = e_58937; (t129375 < i_58935); }); (e_58937 = (e_58937 + 1.0))) {
(void)({ const Value t129376 = c2_58879; const Value t129377 = element(t129376, (({ double t129378 = e_58937; (t129378 == a2_58929); }) ? TX(90) : TX(89))); ({ const Value t129379[] = {add(x02_58874, Value((e_58937 * num(SP_58876)))), Value(({ Value t129382 = element(Y_58877, e_58937); (num(t129382) - (({ double t129381 = Jmin(1.0, (num(element(d_58927, e_58937)) * 5.0)); (t129381 * (6.0 + (9.0 * num(({ const Value t129380[] = {sd_58878, Value(1706.0), add(i0_58872, Value(e_58937))}; call(G.hash_29, undefined, t129380, uint32_t(3)); }))))); }) * m3_58881)); }))}; call(t129377, t129376, t129379, uint32_t(2)); }); });
} }
{ double e_58938 = (i_58935 - 1.0);
for (; ({ double t129384 = e_58938; (t129384 >= a2_58929); }); (e_58938 = (e_58938 - 1.0))) {
(void)({ const Value t129385 = c2_58879; ({ const Value t129386[] = {add(x02_58874, Value((e_58938 * num(SP_58876)))), ({ Value t129387 = element(Y_58877, e_58938); add(t129387, Value((((Jmin(1.0, (num(element(d_58927, e_58938)) * 1.9)) * num(z_58871)) * 0.07) * m3_58881))); })}; invoke(t129385, NM(147), SITE(87114), t129386, uint32_t(2)); }); });
} }
(void)({ const Value t129388 = c2_58879; invoke(t129388, NM(146), SITE(87115), nullptr, uint32_t(0)); });
}
}
(void)(a2_58929 = (-1.0));
}
} }
(void)({ const Value t129390 = ({ const Value t129389[] = {q2_58928}; call(css11_58880, undefined, t129389, uint32_t(1)); }); set(c2_58879, NM(49), t129390, SITE(87116)); t129390; });
(void)({ const Value t129391[] = {Value(function(w9400, "", 0, {c2_58879}, 2))}; call(G.row_319, undefined, t129391, uint32_t(1)); });
}
}
if (truthy(({ const Value t129393 = ({ const Value t129392[] = {K_58869, TX(6981)}; call(G.has3_1663, undefined, t129392, uint32_t(2)); }); !truthy(t129393) ? t129393 : Value(equal(z_58871, Value(53.0))); }))) {
(void)f126(K_58869, made(SHAPE(1198), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9401, "has", 1, {}, 2)), G.shore_1666}));
}
return undefined;
}
// iceposts 58235
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value K_59221 = c[0]; Value q2_59222 = c[1]; Value T4_59223 = c[2]; 
Value P14_59224 = f92(K_59221, T4_59223, undefined);
(void)({ const Value t129964 = listed({listed({TX(7100), Value((-8.0))}), listed({TX(7101), Value(0.0)}), listed({TX(7102), Value(8.0)})}); ({ const Value t129965[] = {Value(function(w9476, "", 1, {P14_59224}, 2))}; invoke(t129964, NM(12), SITE(87499), t129965, uint32_t(1)); }); });
if (truthy(({ const Value t129966[] = {K_59221}; call(G.out4_1695, undefined, t129966, uint32_t(1)); }))) {
{
(void)({ const Value t129967[] = {K_59221, q2_59222, Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(62)})}; call(G.one3_1698, undefined, t129967, uint32_t(4)); });
(void)({ const Value t129968[] = {K_59221, q2_59222, Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(615)}), Value(1.0)}; call(G.one3_1698, undefined, t129968, uint32_t(5)); });
}
}
return undefined;
}
// duel 60372
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value K_60264 = c[0]; Value q2_60265 = c[1]; Value T4_60266 = c[2]; 
double t_60267 = Jmod(num(get(K_60264, NM(105), SITE(89336))), 24.0); bool down5_60268 = ((t_60267 > 15.0) && (t_60267 < 21.0)); bool shot2_60269 = ((t_60267 > 14.7) && (t_60267 < 15.0));
for (Walk t132889(listed({Value((-1.0)), Value(1.0)})); t132889.next();) { Value d_60270 = t132889.now();
{
Value X_60271 = ({ Value t132890 = get(q2_60265, NM(64), SITE(89337)); add(t132890, Value((num(d_60270) * 6.5))); }); bool fall3_60272 = (less(d_60270, Value(0.0), 1) && down5_60268);
if (!fall3_60272) {
(void)({ const Value t132891 = K_60264; ({ const Value t132892[] = {X_60271, get(q2_60265, NM(88), SITE(89338)), made(SHAPE(1572), {(less(d_60270, Value(0.0), 0) ? TX(7228) : TX(7229)), TX(7094), TX(7226), Value(2.0), (less(d_60270, Value(0.0), 0) ? TX(7230) : TX(7231)), (((t_60267 > 14.4) && (t_60267 < 21.0)) ? TX(648) : TX(51)), Value((-num(d_60270)))})}; invoke(t132891, NM(107), SITE(89339), t132892, uint32_t(3)); }); });
} else {
{
Value P14_60273 = ({ const Value t132893[] = {K_60264, ({ const Value t132894 = K_60264; ({ const Value t132895[] = {X_60271, get(q2_60265, NM(88), SITE(89340))}; invoke(t132894, NM(268), SITE(89341), t132895, uint32_t(2)); }); }), get(T4_60266, NM(33), SITE(89342)), get(T4_60266, NM(200), SITE(89343)), get(T4_60266, NM(205), SITE(89344))}; call(G.pen4_1731, undefined, t132893, uint32_t(5)); });
(void)({ const Value t132896 = P14_60273; ({ const Value t132897[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t132898 = T4_60266; ({ const Value t132899[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t132898, NM(143), SITE(89345), t132899, uint32_t(1)); }); })}; invoke(t132896, NM(211), SITE(89346), t132897, uint32_t(2)); }); });
(void)({ const Value t132900 = P14_60273; ({ const Value t132901[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t132902 = T4_60266; ({ const Value t132903[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t132902, NM(143), SITE(89347), t132903, uint32_t(1)); }); }), Value(true)}; invoke(t132900, NM(215), SITE(89348), t132901, uint32_t(5)); }); });
(void)({ const Value t132904 = P14_60273; ({ const Value t132905[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t132906 = T4_60266; ({ const Value t132907[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t132906, NM(143), SITE(89349), t132907, uint32_t(1)); }); })}; invoke(t132904, NM(211), SITE(89350), t132905, uint32_t(2)); }); });
}
}
if (shot2_60269) {
{
Value P14_60274 = ({ const Value t132908[] = {K_60264, ({ const Value t132909 = K_60264; ({ const Value t132910[] = {X_60271, get(q2_60265, NM(88), SITE(89351))}; invoke(t132909, NM(268), SITE(89352), t132910, uint32_t(2)); }); }), get(T4_60266, NM(33), SITE(89353)), get(T4_60266, NM(200), SITE(89354)), get(T4_60266, NM(205), SITE(89355)), Value((-num(d_60270)))}; call(G.pen4_1731, undefined, t132908, uint32_t(6)); });
(void)({ const Value t132911[] = {K_60264, ({ const Value t132912 = P14_60274; ({ const Value t132913[] = {Value(0.8)}; invoke(t132912, NM(90), SITE(89356), t132913, uint32_t(1)); }); }), ({ const Value t132914 = P14_60274; ({ const Value t132915[] = {Value(1.15)}; invoke(t132914, NM(207), SITE(89357), t132915, uint32_t(1)); }); }), Value((1.2 * num(get(T4_60266, NM(200), SITE(89358))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1732, undefined, t132911, uint32_t(6)); });
}
}
}
}
{ double j_60275 = 0.0;
for (; (j_60275 < 6.0); (j_60275 = (j_60275 + 1.0))) {
(void)({ const Value t132917 = K_60264; ({ const Value t132918[] = {Value(({ double t132919 = (num(get(q2_60265, NM(64), SITE(89359))) - 5.0); (t132919 + (j_60275 * 1.9)); })), add(get(q2_60265, NM(88), SITE(89360)), Value(2.4)), ({ Obj* t132920 = object(6); copyInto(t132920, ({ const Value t132921 = K_60264; ({ const Value t132922[] = {({ Value t132923 = get(q2_60265, NM(92), SITE(89361)); add(t132923, Value(j_60275)); })}; invoke(t132921, NM(330), SITE(89362), t132922, uint32_t(1)); }); })); t132920->put(NM(125), Value(double(i32(j_60275) & i32(1.0)))); t132920->put(NM(126), TX(7232)); t132920->put(NM(95), (truthy(({ const bool t132924 = down5_60268; !t132924 ? Value(t132924) : Value(Jmod(j_60275, 2.0)); })) ? TX(950) : TX(51))); t132920->put(NM(10), ((j_60275 == 2.0) ? TX(615) : ({ 0.0; undefined; }))); t132920->put(NM(96), Value(((j_60275 < 3.0) ? 1.0 : (-1.0)))); Value{t132920}; })}; invoke(t132917, NM(107), SITE(89363), t132918, uint32_t(3)); }); });
} }
return undefined;
}
// function 60585
Value w9683(const Call& c) { (void)c;     Value a2_60307 = c[0]; 
return listed({listed({a2_60307, Value(0.0)}), listed({a2_60307, Value(2.7)})});
}
// highland 60668
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value X_60395 = c[0]; Value z_60396 = c[1]; Value base9_60397 = c[2]; Value k_60398 = c[3]; Value sd_60399 = c[4]; 
double off3_60400 = Jmax(0.0, (num(z_60396) - 36.0)); Value R3_60401 = ({ const Value t133141[] = {sd_60399, add(Value(1430.0), k_60398), Value((num(X_60395) / ((num(z_60396) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t133141, uint32_t(3)); }); Value q2_60402 = ({ const Value t133142[] = {sd_60399, add(Value(1440.0), k_60398), Value((num(X_60395) / ((num(z_60396) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t133142, uint32_t(3)); });
if (less(z_60396, Value(1200.0), 0)) {
return Value(({ Value t133145 = ({ Value t133143 = add(base9_60397, Value((off3_60400 * (0.03 + (0.06 * num(R3_60401)))))); add(t133143, Value(((1.0 + (off3_60400 * 0.01)) * num(q2_60402)))); }); (num(t133145) - (2.0 * num(({ const Value t133144[] = {Value(off3_60400), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t133144, uint32_t(3)); })))); }));
}
return ({ Value t133146 = add(base9_60397, Value((less(z_60396, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_60401))) : (less(z_60396, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_60401))) : (420.0 + (330.0 * num(R3_60401))))))); add(t133146, Value((16.0 * num(q2_60402)))); });
}
// sunkcar 64089
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K_61841 = c[0]; Value q2_61842 = c[1]; Value T4_61843 = c[2]; 
Value P14_61844 = f92(K_61841, T4_61843, made(SHAPE(177), {Value((less(({ const Value t136551 = T4_61843; ({ const Value t136552[] = {Value(1.0)}; invoke(t136551, NM(108), SITE(91528), t136552, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t136553 = get(K_61841, NM(110), SITE(91529)); invoke(t136553, NM(54), SITE(91530), nullptr, uint32_t(0)); });
(void)({ const Value t136554 = get(K_61841, NM(110), SITE(91531)); invoke(t136554, NM(141), SITE(91532), nullptr, uint32_t(0)); });
(void)({ const Value t136555 = get(K_61841, NM(110), SITE(91533)); ({ const Value t136556[] = {Value((num(get(T4_61843, NM(0), SITE(91534))) - 90.0)), Value((num(get(T4_61843, NM(33), SITE(91535))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t136555, NM(235), SITE(91536), t136556, uint32_t(4)); }); });
(void)({ const Value t136557 = get(K_61841, NM(110), SITE(91537)); invoke(t136557, NM(262), SITE(91538), nullptr, uint32_t(0)); });
(void)({ const Value t136558 = get(K_61841, NM(110), SITE(91539)); ({ const Value t136559[] = {get(T4_61843, NM(0), SITE(91540)), get(T4_61843, NM(33), SITE(91541))}; invoke(t136558, NM(165), SITE(91542), t136559, uint32_t(2)); }); });
(void)({ const Value t136560 = get(K_61841, NM(110), SITE(91543)); ({ const Value t136561[] = {Value((0.16 * num(get(P14_61844, NM(96), SITE(91544)))))}; invoke(t136560, NM(531), SITE(91545), t136561, uint32_t(1)); }); });
(void)({ const Value t136562 = get(K_61841, NM(110), SITE(91546)); ({ const Value t136563[] = {Value((-num(get(T4_61843, NM(0), SITE(91547))))), Value((-num(get(T4_61843, NM(33), SITE(91548)))))}; invoke(t136562, NM(165), SITE(91549), t136563, uint32_t(2)); }); });
(void)({ const Value t136564 = P14_61844; ({ const Value t136565[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t136564, NM(211), SITE(91550), t136565, uint32_t(2)); }); });
(void)({ const Value t136566 = P14_61844; ({ const Value t136567[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t136566, NM(211), SITE(91551), t136567, uint32_t(2)); }); });
(void)({ const Value t136568 = get(K_61841, NM(110), SITE(91552)); invoke(t136568, NM(61), SITE(91553), nullptr, uint32_t(0)); });
(void)({ const Value t136569 = P14_61844; ({ const Value t136570[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t136571 = K_61841; ({ const Value t136572[] = {({ const Value t136573 = K_61841; ({ const Value t136574[] = {get(get(K_61841, NM(154), SITE(91554)), NM(63), SITE(91555)), G.WHITE2_275, Value((0.3 * num(get(get(K_61841, NM(154), SITE(91556)), NM(231), SITE(91557)))))}; invoke(t136573, NM(199), SITE(91558), t136574, uint32_t(3)); }); }), Value(0.5)}; invoke(t136571, NM(198), SITE(91559), t136572, uint32_t(2)); }); }), Value(1.4)}; invoke(t136569, NM(213), SITE(91560), t136570, uint32_t(3)); }); });
return undefined;
}
// chipmunk 64728
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K_62220 = c[0]; Value q2_62221 = c[1]; Value T4_62222 = c[2]; 
double u_62223 = Jmod((num(get(K_62220, NM(105), SITE(92112))) * 0.3), 1.0); double a2_62224 = ((-2.0) + (4.0 * num(({ const Value t137493[] = {Value(u_62223), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t137493, uint32_t(3)); }))));
Value P14_62225 = f92(K_62220, T4_62222, undefined); double h4_62226 = (((u_62223 > 0.3) && (u_62223 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_62220, NM(105), SITE(92113))) * 20.0)))) : 0.0); double up6_62227 = ((u_62223 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t137494 = T4_62222; ({ const Value t137495[] = {({ Value t137496 = get(T4_62222, NM(0), SITE(92114)); add(t137496, Value((a2_62224 * num(get(T4_62222, NM(200), SITE(92115)))))); }), get(T4_62222, NM(33), SITE(92116)), Value(0.16)}; invoke(t137494, NM(289), SITE(92117), t137495, uint32_t(3)); }); });
(void)({ const Value t137497 = P14_62225; ({ const Value t137498[] = {Value(a2_62224), Value(function(w10059, "", 0, {P14_62225, Value(h4_62226), T4_62222, Value(up6_62227)}, 2))}; invoke(t137497, NM(208), SITE(92118), t137498, uint32_t(2)); }); });
return undefined;
}
// function 64958
Value w10086(const Call& c) { (void)c;   const Value K_62363 = c.fn->held_()[0]; const Value q2_62364 = c.fn->held_()[1];  Value X12_62372 = c[0]; 
return ({ const Value t137857 = get(K_62363, NM(63), SITE(92338)); ({ const Value t137858[] = {X12_62372, get(q2_62364, NM(88), SITE(92339))}; invoke(t137857, NM(6), SITE(92340), t137858, uint32_t(2)); }); });
}
// function 65205
Value w10118(const Call& c) { (void)c;   const Value n3_62541 = c.fn->held_()[0]; const Value a2_62537 = c.fn->held_()[1]; const Value d_62539 = c.fn->held_()[2]; const Value b_62538 = c.fn->held_()[3]; const Value e_62540 = c.fn->held_()[4]; const Value v_62544 = c.fn->held_()[5]; const Value r_62543 = c.fn->held_()[6]; const Value q2_62542 = c.fn->held_()[7];  Value K2_62545 = c[0]; Value P15_62546 = c[1]; 
return ({ const Value t138276 = P15_62546; ({ const Value t138277[] = {n3_62541, Value(function(w10119, "", 1, {n3_62541, a2_62537, d_62539, b_62538, e_62540, K2_62545, v_62544}, 2)), Value(Jmax(1.0, num(r_62543))), q2_62542}; invoke(t138276, NM(226), SITE(92623), t138277, uint32_t(4)); }); });
}
// species 66280
Value w10186(const Call& c) { (void)c;     Value r_62981 = c[0]; 
return (less(r_62981, Value(0.3), 0) ? listed({TX(7630), Value(4.0), Value(11.0)}) : (less(r_62981, Value(0.46), 0) ? listed({TX(7631), Value(2.4), Value(4.6)}) : (less(r_62981, Value(0.66), 0) ? listed({TX(7445), Value(3.0), Value(6.5)}) : (less(r_62981, Value(0.82), 0) ? listed({TX(7265), Value(0.7), Value(1.6)}) : listed({TX(7263), Value(1.0), Value(2.2)})))));
}
// h4 66591
Value f10214(double n4_63133, Value s2_63127) { Globals& G = *now_; 
return ({ const Value t139646[] = {s2_63127, Value(n4_63133)}; call(G.hash_29, undefined, t139646, uint32_t(2)); });
}
// tuft 66693
Value w10248(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139767[] = {({ const Value t139768[] = {Value(8.0), G.tuft_1973}; call(G.set5_1955, undefined, t139768, uint32_t(2)); })}; call(G.bare2_1979, undefined, t139767, uint32_t(1)); });
}
// function 67688
Value w10387(const Call& c) { (void)c;   const Value K_63881 = c.fn->held_()[0]; const Value i_63882 = c.fn->held_()[1]; const Value P14_63884 = c.fn->held_()[2]; const double top2_63887 = num(c.fn->held_()[3]); const double k_63885 = num(c.fn->held_()[4]);   
(void)({ const Value t141320 = K_63881; ({ const Value t141321[] = {TX(1141), add(get(i_63882, NM(64), SITE(94356)), Value(1.4)), get(i_63882, NM(88), SITE(94357)), made(SHAPE(947), {Value(1.0), ({ const Value t141322 = P14_63884; ({ const Value t141323[] = {Value((top2_63887 + (4.1 * k_63885)))}; invoke(t141322, NM(207), SITE(94358), t141323, uint32_t(1)); }); })})}; invoke(t141320, NM(928), SITE(94359), t141321, uint32_t(4)); }); });
return undefined;
}
// cloth 69088
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64522 = c[0]; 
const Value t143314 = S37_64522; needObject(t143314); Value P14_64523 = get(t143314, NM(614), SITE(95697));
(void)({ const Value t143315 = P14_64523; ({ const Value t143316[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_64522, NM(596), SITE(95698)), get(S37_64522, NM(794), SITE(95699))}; invoke(t143315, NM(213), SITE(95700), t143316, uint32_t(3)); }); });
(void)({ const Value t143317 = S37_64522; ({ const Value t143318[] = {Value(function(w10518, "", 0, {S37_64522}, 2))}; invoke(t143317, NM(1016), SITE(95701), t143318, uint32_t(1)); }); });
(void)({ const Value t143319[] = {S37_64522, Value(2.6)}; call(G.seller_2056, undefined, t143319, uint32_t(2)); });
(void)({ const Value t143320[] = {S37_64522, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2057, undefined, t143320, uint32_t(2)); });
(void)({ const Value t143321 = S37_64522; ({ const Value t143322[] = {Value(0.0), Value(2.3)}; invoke(t143321, NM(1527), SITE(95702), t143322, uint32_t(2)); }); });
return undefined;
}
// kinds 69403
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64663 = c[0]; 
return ({ Value t143799 = G.SETS2_2060; element(t143799, get(R3_64663, NM(1530), SITE(95984))); });
}
// factory 71170
Value w10678(const Call& c) { Globals& G = *now_; (void)c;     Value K_65479 = c[0]; Value i_65480 = c[1]; Value T4_65481 = c[2]; 
const Value t145983 = T4_65481; needObject(t145983); Value r_65482 = get(t145983, NM(108), SITE(97328)); Value P14_65483 = ({ const Value t145984[] = {K_65479, get(T4_65481, NM(90), SITE(97329)), add(get(T4_65481, NM(33), SITE(97330)), Value(1.0)), get(T4_65481, NM(200), SITE(97331)), get(T4_65481, NM(204), SITE(97332))}; call(G.pen5_2079, undefined, t145984, uint32_t(5)); }); Value q2_65484 = ({ const Value t145985 = T4_65481; ({ const Value t145986[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t145985, NM(206), SITE(97333), t145986, uint32_t(1)); }); }); const Value t145987 = K_65479; needObject(t145987); Value c2_65485 = get(t145987, NM(110), SITE(97334)); Value L3_65486 = get(t145987, NM(154), SITE(97335));
(void)({ const double t145988 = 0.9; set(c2_65485, NM(144), Value(t145988), SITE(97336)); t145988; });
(void)({ const Value t145989 = P14_65483; ({ const Value t145990[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_65484}; invoke(t145989, NM(212), SITE(97337), t145990, uint32_t(5)); }); });
Value l_65487 = Value(array());
{ double e_65488 = 0.0;
for (; (e_65488 < 12.0); (e_65488 = (e_65488 + 1.0))) {
(void)({ const Value t145992 = l_65487; ({ const Value t145993[] = {listed({Value(((-48.0) + (e_65488 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_65488 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_65488 * 8.0))), Value(8.0)})}; invoke(t145992, NM(5), SITE(97338), t145993, uint32_t(3)); }); });
} }
(void)({ const Value t145994 = P14_65483; ({ const Value t145995[] = {({ Arr* t145996 = array(2); spread(t145996, l_65487); t145996->push(listed({Value(48.0), Value(8.0)})); Value{t145996}; }), ({ const Value t145997 = T4_65481; ({ const Value t145998[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t145997, NM(206), SITE(97339), t145998, uint32_t(1)); }); })}; invoke(t145994, NM(211), SITE(97340), t145995, uint32_t(2)); }); });
{ double e_65489 = 0.0;
for (; (e_65489 < 14.0); (e_65489 = (e_65489 + 1.0))) {
(void)({ const Value t146000 = P14_65483; ({ const Value t146001[] = {Value(((-45.0) + (e_65489 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t146002[] = {K_65479, ({ const Value t146003[] = {Value(e_65489)}; call(r_65482, undefined, t146003, uint32_t(1)); })}; call(G.pane3_2078, undefined, t146002, uint32_t(2)); }), Value(false)}; invoke(t146000, NM(212), SITE(97341), t146001, uint32_t(6)); }); });
} }
(void)({ const Value t146004 = P14_65483; ({ const Value t146005[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t146006 = T4_65481; ({ const Value t146007[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t146006, NM(206), SITE(97342), t146007, uint32_t(1)); }); })}; invoke(t146004, NM(212), SITE(97343), t146005, uint32_t(5)); }); });
(void)({ const Value t146008 = P14_65483; ({ const Value t146009[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t146010 = T4_65481; ({ const Value t146011[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t146010, NM(206), SITE(97344), t146011, uint32_t(1)); }); })}; invoke(t146008, NM(212), SITE(97345), t146009, uint32_t(5)); }); });
(void)({ const Value t146012 = P14_65483; ({ const Value t146013[] = {TX(7770), Value(7.0), Value(9.3), Value(2.6), ({ const Value t146014 = K_65479; ({ const Value t146015[] = {G.WHITE12_2069, Value((0.5 + (0.5 * num(get(L3_65486, NM(189), SITE(97346))))))}; invoke(t146014, NM(198), SITE(97347), t146015, uint32_t(2)); }); })}; invoke(t146012, NM(60), SITE(97348), t146013, uint32_t(5)); }); });
if (less(get(L3_65486, NM(189), SITE(97349)), Value(0.01), 1)) {
(void)({ const Value t146016[] = {K_65479, P14_65483, ({ const Value t146017 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t146018[] = {Value(function(w10679, "", 1, {}, 2))}; invoke(t146017, NM(41), SITE(97350), t146018, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2129, undefined, t146016, uint32_t(6)); });
}
return undefined;
}
// tarp2 71234
Value w10681(const Call& c) { (void)c;     Value K_65517 = c[0]; Value P14_65518 = c[1]; Value a2_65519 = c[2]; Value w_65520 = c[3]; Value h4_65521 = c[4]; Value col_65522 = c[5]; Value t146114 = c[6]; if (t146114.undef()) t146114 = Value(0.25); Value sag_65523 = t146114; 
(void)({ const Value t146115 = P14_65518; ({ const Value t146116[] = {listed({listed({a2_65519, h4_65521}), listed({add(a2_65519, Value((num(w_65520) / 2.0))), Value((num(h4_65521) - num(sag_65523))), add(a2_65519, w_65520), add(h4_65521, Value(0.15))}), listed({add(a2_65519, Value((num(w_65520) * 0.96))), add(h4_65521, Value(0.32))}), listed({add(a2_65519, Value((num(w_65520) / 2.0))), add(h4_65521, Value(0.06)), add(a2_65519, Value((num(w_65520) * 0.04))), add(h4_65521, Value(0.18))})}), col_65522}; invoke(t146115, NM(461), SITE(97410), t146116, uint32_t(2)); }); });
return undefined;
}
// function 73189
Value w10797(const Call& c) { (void)c;   const Value K_66371 = c.fn->held_()[0]; const Value i_66372 = c.fn->held_()[1];  Value X_66385 = c[0]; 
return ({ const Value t148623 = get(K_66371, NM(63), SITE(99024)); ({ const Value t148624[] = {X_66385, get(i_66372, NM(88), SITE(99025))}; invoke(t148623, NM(6), SITE(99026), t148624, uint32_t(2)); }); });
}
// seaglow 73842
Value w10851(const Call& c) { Globals& G = *now_; (void)c;     Value K_66867 = c[0]; Value q2_66868 = c[1]; Value T4_66869 = c[2]; 
const Value t150041 = K_66867; needObject(t150041); Value c2_66870 = get(t150041, NM(110), SITE(99927)); Value css11_66871 = get(t150041, NM(198), SITE(99928)); Value L3_66872 = get(t150041, NM(154), SITE(99929)); Value time_66873 = get(t150041, NM(105), SITE(99930));
{ double j_66874 = 0.0;
for (; (j_66874 < 60.0); (j_66874 = (j_66874 + 1.0))) {
{
double z_66875 = (104.0 + (60.0 * Jpow(num(({ const Value t150043[] = {get(q2_66868, NM(92), SITE(99931)), Value(j_66874)}; call(G.hash_29, undefined, t150043, uint32_t(2)); })), 2.0))); Value X_66876 = ({ Value t150045 = get(q2_66868, NM(64), SITE(99932)); add(t150045, Value(((num(({ const Value t150044[] = {get(q2_66868, NM(92), SITE(99933)), Value(j_66874), Value(1.0)}; call(G.hash_29, undefined, t150044, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_66877 = Jpow(Jmax(0.0, std::sin(({ double t150047 = ((num(time_66873) * 1.1) + (z_66875 * 0.3)); (t150047 + (2.0 * num(({ const Value t150046[] = {get(q2_66868, NM(92), SITE(99934)), Value(j_66874), Value(2.0)}; call(G.hash_29, undefined, t150046, uint32_t(3)); })))); }))), 3.0); Value x_66878 = ({ const Value t150048 = K_66867; ({ const Value t150049[] = {X_66876, Value(z_66875)}; invoke(t150048, NM(268), SITE(99935), t150049, uint32_t(2)); }); }); Value y_66879 = ({ const Value t150050 = K_66867; ({ const Value t150051[] = {Value(0.0), Value(z_66875)}; invoke(t150050, NM(269), SITE(99936), t150051, uint32_t(2)); }); });
if (((((p_66877 < 0.05) || less(x_66878, get(get(K_66867, NM(212), SITE(99937)), NM(0), SITE(99938)), 0)) || less(x_66878, get(K_66867, NM(272), SITE(99939)), 1)) || less(({ const Value t150052 = get(K_66867, NM(63), SITE(99940)); ({ const Value t150053[] = {X_66876, Value(104.0)}; invoke(t150052, NM(6), SITE(99941), t150053, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t150055 = ({ const Value t150054[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_66877) * num(get(L3_66872, NM(189), SITE(99942)))))}; call(css11_66871, undefined, t150054, uint32_t(2)); }); set(c2_66870, NM(49), t150055, SITE(99943)); t150055; });
(void)({ const Value t150056 = c2_66870; ({ const Value t150057[] = {Value(((num(x_66878) - 2.0) - (3.0 * p_66877))), y_66879, Value((4.0 + (7.0 * p_66877))), Value(1.1)}; invoke(t150056, NM(243), SITE(99944), t150057, uint32_t(4)); }); });
}
} }
(void)({ T4_66869; undefined; });
return undefined;
}
// function 74562
Value w10896(const Call& c) { (void)c;     Value __67151 = c[0]; Value e_67152 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_67152) * 2.0)))}), listed({Value(((-134.0) + (num(e_67152) * 13.0))), Value(15.0)})});
}
// function 77969
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_68262 = c[0]; Value n3_68263 = c[1]; Value z_68264 = c[2]; Value l_68265 = restArgs(c, 3); 
(void)({ const Value t153475 = G.more4_2177; ({ Arr* t153476 = array(4); t153476->push(K_68262); t153476->push(n3_68263); t153476->push(z_68264); spread(t153476, l_68265); const Value t153476r = invoke(t153475, NM(459), SITE(101856), t153476->a, uint32_t(t153476->n)); keep(t153476); t153476r; }); });
if ((equal(get(({ Value t153477 = get(K_68262, NM(351), SITE(101857)); element(t153477, get(K_68262, NM(352), SITE(101858))); }), NM(70), SITE(101859)), TX(1966)) || equal(get(({ Value t153478 = get(K_68262, NM(351), SITE(101860)); element(t153478, get(K_68262, NM(354), SITE(101861))); }), NM(70), SITE(101862)), TX(1966)))) {
(void)({ const Value t153479[] = {K_68262, z_68264}; call(G.back_2267, undefined, t153479, uint32_t(2)); });
}
return undefined;
}
// function 78495
Value w11207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68443 = c.fn->held_()[0];  Value _2_68444 = c[0]; Value e_68445 = c[1]; 
double a2_68446 = ((((num(e_68445) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_68447 = ({ double t153777 = (1.0 + ((0.13 * (num(({ const Value t153776[] = {s2_68443, e_68445, Value(21.0)}; call(G.hash_29, undefined, t153776, uint32_t(3)); })) - 0.5)) * 2.0)); (t153777 - (truthy(double(i32(num(e_68445)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_68446) * 1.12) * k_68447)), Value((0.92 + ((std::sin(a2_68446) * 1.08) * k_68447)))});
}
// function 78662
Value w11216(const Call& c) { (void)c;     Value y_68525 = c[0]; 
return listed({listed({Value((-138.0)), y_68525}), listed({Value((88.0 - ((num(y_68525) - 18.0) * 0.6))), y_68525})});
}
// parasail 78776
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_68614 = c[0]; Value i_68615 = c[1]; Value T4_68616 = c[2]; 
const Value t154264 = K_68614; needObject(t154264); Value c2_68617 = get(t154264, NM(110), SITE(102332)); Value css11_68618 = get(t154264, NM(198), SITE(102333)); Value L3_68619 = get(t154264, NM(154), SITE(102334)); Value time_68620 = get(t154264, NM(105), SITE(102335)); double a2_68621 = (1.0 - num(({ const Value t154265[] = {get(L3_68619, NM(189), SITE(102336)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t154265, uint32_t(3)); })));
if (((a2_68621 < 0.02) || less(get(get(K_68614, NM(102), SITE(102337)), NM(83), SITE(102338)), Value(0.3), 1))) {
return undefined;
}
double q__68622 = ({ double t154268 = (num(time_68620) * 0.045); (t154268 + (num(({ const Value t154266 = T4_68616; ({ const Value t154267[] = {Value(2.0)}; invoke(t154266, NM(108), SITE(102339), t154267, uint32_t(1)); }); })) * 6.0)); }); double u_68623 = (130.0 * std::sin(q__68622)); double lean5_68624 = std::cos(q__68622); double dir_68625 = ((lean5_68624 < 0.0) ? (-1.0) : 1.0); Value z_68626 = get(i_68615, NM(88), SITE(102340)); double m3_68627 = ({ Value t154269 = get(K_68614, NM(166), SITE(102341)); (num(t154269) / num(add(z_68626, get(K_68614, NM(257), SITE(102342))))); }); Value P14_68628 = ({ const Value t154270[] = {K_68614, ({ const Value t154271 = K_68614; ({ const Value t154272[] = {add(get(i_68615, NM(64), SITE(102343)), Value(u_68623)), z_68626}; invoke(t154271, NM(268), SITE(102344), t154272, uint32_t(2)); }); }), ({ const Value t154273 = K_68614; ({ const Value t154274[] = {Value(0.0), z_68626}; invoke(t154273, NM(269), SITE(102345), t154274, uint32_t(2)); }); }), Value((m3_68627 * 1.4)), get(T4_68616, NM(204), SITE(102346)), Value(dir_68625)}; call(G.pen5_2079, undefined, t154270, uint32_t(6)); });
(void)({ const Value t154275 = c2_68617; invoke(t154275, NM(54), SITE(102347), nullptr, uint32_t(0)); });
(void)({ const double t154276 = a2_68621; set(c2_68617, NM(163), Value(t154276), SITE(102348)); t154276; });
(void)({ const double t154277 = 0.9; set(c2_68617, NM(144), Value(t154277), SITE(102349)); t154277; });
(void)({ const Value t154278[] = {K_68614, P14_68628, Value(0.0), Value(9.0), ({ const Value t154279 = T4_68616; ({ const Value t154280[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t154279, NM(206), SITE(102350), t154280, uint32_t(1)); }); }), made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2303, undefined, t154278, uint32_t(6)); });
(void)({ const Value t154281 = P14_68628; ({ const Value t154282[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t154283[] = {G.WHITE15_2305, Value((0.5 * std::fabs(lean5_68624)))}; call(css11_68618, undefined, t154283, uint32_t(2)); }), Value(false)}; invoke(t154281, NM(211), SITE(102351), t154282, uint32_t(3)); }); });
double x_68629 = ((-26.0) * std::fabs(lean5_68624)); double y_68630 = (22.0 + (1.5 * std::sin((num(time_68620) * 0.5))));
(void)({ const Value t154284 = P14_68628; ({ const Value t154285[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_68629), Value(y_68630)})}), listed({listed({Value(x_68629), Value(y_68630)}), listed({Value((x_68629 - 4.6)), Value((y_68630 + 7.0))})}), listed({listed({Value(x_68629), Value(y_68630)}), listed({Value((x_68629 + 4.6)), Value((y_68630 + 7.0))})}), listed({listed({Value(x_68629), Value(y_68630)}), listed({Value(x_68629), Value((y_68630 + 8.4))})})}), ({ const Value t154286[] = {get(K_68614, NM(204), SITE(102352)), Value(0.5)}; call(css11_68618, undefined, t154286, uint32_t(2)); }), Value(0.7)}; invoke(t154284, NM(213), SITE(102353), t154285, uint32_t(3)); }); });
{ double e_68631 = 0.0;
for (; (e_68631 < 6.0); (e_68631 = (e_68631 + 1.0))) {
{

(void)({ const Value t154288 = P14_68628; ({ const Value t154289[] = {listed({f11224(e_68631, x_68629, y_68630), f11224((e_68631 + 0.5), x_68629, y_68630), f11224((e_68631 + 1.0), x_68629, y_68630), listed({Value((x_68629 + (((e_68631 + 1.0) - 3.0) * 1.5))), Value((y_68630 + 7.4))}), listed({Value((x_68629 + ((e_68631 - 3.0) * 1.5))), Value((y_68630 + 7.4))})}), ({ const Value t154290 = T4_68616; ({ const Value t154291[] = {({ Value t154294 = G.SHADE_2312; element(t154294, ((Jmod(num(({ double t154293 = e_68631; add(Value(t154293), get(i_68615, NM(86), SITE(102355))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t154292 = get(i_68615, NM(86), SITE(102354)); add(t154292, Value((double(i32(e_68631) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t154290, NM(206), SITE(102356), t154291, uint32_t(1)); }); }), Value(false)}; invoke(t154288, NM(211), SITE(102357), t154289, uint32_t(3)); }); });
}
} }
(void)({ const Value t154295 = P14_68628; ({ const Value t154296[] = {Value((x_68629 - 0.3)), Value((y_68630 - 1.4)), Value(0.6), Value(1.4), ({ const Value t154297 = T4_68616; ({ const Value t154298[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t154297, NM(206), SITE(102358), t154298, uint32_t(1)); }); }), Value(false)}; invoke(t154295, NM(212), SITE(102359), t154296, uint32_t(6)); }); });
(void)({ const Value t154299 = c2_68617; invoke(t154299, NM(61), SITE(102360), nullptr, uint32_t(0)); });
return undefined;
}
// surfers 79542
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69134 = c[0]; Value q2_69135 = c[1]; Value T4_69136 = c[2]; 
const Value t156080 = K_69134; needObject(t156080); Value c2_69137 = get(t156080, NM(110), SITE(103392)); Value css11_69138 = get(t156080, NM(198), SITE(103393)); Value L3_69139 = get(t156080, NM(154), SITE(103394));
{ double j_69140 = 0.0;
for (; (j_69140 < 4.0); (j_69140 = (j_69140 + 1.0))) {
{
double z_69141 = ({ Value t156082 = get(q2_69135, NM(88), SITE(103395)); (num(t156082) * (1.0 + (0.09 * j_69140))); }); double m3_69142 = ({ Value t156083 = get(K_69134, NM(166), SITE(103396)); (num(t156083) / num(add(Value(z_69141), get(K_69134, NM(257), SITE(103397))))); }); double t_69143 = Jmod(num(({ double t156086 = (num(get(K_69134, NM(105), SITE(103398))) * 0.06); add(Value(t156086), ({ const Value t156084 = T4_69136; ({ const Value t156085[] = {Value(j_69140)}; invoke(t156084, NM(108), SITE(103399), t156085, uint32_t(1)); }); })); })), 1.0); bool go4_69144 = (t_69143 > 0.6); double u_69145 = ((t_69143 - 0.6) / 0.4); double X_69146 = (({ double t156087 = (num(get(q2_69135, NM(64), SITE(103400))) - 12.0); (t156087 + (j_69140 * 7.0)); }) + (go4_69144 ? (u_69145 * 26.0) : 0.0)); Value x_69147 = ({ const Value t156088 = K_69134; ({ const Value t156089[] = {Value(X_69146), Value(z_69141)}; invoke(t156088, NM(268), SITE(103401), t156089, uint32_t(2)); }); }); double y_69148 = ({ Value t156093 = ({ const Value t156090 = K_69134; ({ const Value t156091[] = {Value(0.0), Value(z_69141)}; invoke(t156090, NM(269), SITE(103402), t156091, uint32_t(2)); }); }); (num(t156093) - (go4_69144 ? ((0.5 * std::sin((M_PI * u_69145))) * m3_69142) : ((0.1 * m3_69142) * std::sin(num(({ Value t156092 = get(K_69134, NM(105), SITE(103403)); add(t156092, Value(j_69140)); })))))); }); Value P14_69149 = ({ const Value t156094[] = {K_69134, x_69147, Value(y_69148), Value(m3_69142), get(T4_69136, NM(205), SITE(103404))}; call(G.pen5_2079, undefined, t156094, uint32_t(5)); });
if (go4_69144) {
{
double a2_69151 = std::sin((M_PI * Jmin(1.0, (u_69145 * 1.1))));
(void)({ const Value t156095 = P14_69149; ({ const Value t156096[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_69151)), Value(1.4), Value((1.1 * a2_69151))}), listed({Value(5.0), Value((0.9 * a2_69151)), Value(9.0), Value((-0.1))})}), ({ const Value t156097[] = {({ const Value t156098 = K_69134; ({ const Value t156099[] = {({ const Value t156100 = K_69134; ({ const Value t156101[] = {get(L3_69139, NM(246), SITE(103405)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_69139, NM(231), SITE(103406)))))}; invoke(t156100, NM(199), SITE(103407), t156101, uint32_t(3)); }); }), G.WHITE15_2305, Value((0.3 * num(get(L3_69139, NM(231), SITE(103408)))))}; invoke(t156098, NM(199), SITE(103409), t156099, uint32_t(3)); }); }), Value((0.8 * a2_69151))}; call(css11_69138, undefined, t156097, uint32_t(2)); }), Value(false)}; invoke(t156095, NM(461), SITE(103410), t156096, uint32_t(3)); }); });
(void)({ const Value t156102 = P14_69149; ({ const Value t156103[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_69151))}), listed({Value(2.0), Value((0.7 * a2_69151))})})}), ({ const Value t156104[] = {G.WHITE15_2305, Value(((0.7 * a2_69151) * (0.3 + (0.7 * num(get(L3_69139, NM(231), SITE(103411)))))))}; call(css11_69138, undefined, t156104, uint32_t(2)); }), Value(1.6)}; invoke(t156102, NM(213), SITE(103412), t156103, uint32_t(3)); }); });
}
}
(void)({ const Value t156105 = P14_69149; ({ const Value t156106[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_69144 ? 0.32 : 0.16))})})}), ({ const Value t156107 = T4_69136; ({ const Value t156108[] = {({ Value t156109 = G.SHADE_2312; element(t156109, Jmod(j_69140, 6.0)); })}; invoke(t156107, NM(143), SITE(103413), t156108, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_69142)))}; invoke(t156105, NM(213), SITE(103414), t156106, uint32_t(3)); }); });
Value skin3_69150 = ({ const Value t156110 = T4_69136; ({ const Value t156111[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t156110, NM(143), SITE(103415), t156111, uint32_t(1)); }); });
if ((go4_69144 && (u_69145 < 0.94))) {
{
(void)({ const Value t156112 = P14_69149; ({ const Value t156113[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_69150, Value(Jmax(1.2, (0.16 * m3_69142)))}; invoke(t156112, NM(213), SITE(103416), t156113, uint32_t(3)); }); });
(void)({ const Value t156114 = P14_69149; ({ const Value t156115[] = {Value(0.1), Value(1.55), Value(0.15), skin3_69150, Value(false)}; invoke(t156114, NM(215), SITE(103417), t156115, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t156116 = P14_69149; ({ const Value t156117[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t156118 = T4_69136; ({ const Value t156119[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t156118, NM(143), SITE(103418), t156119, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_69142)))}; invoke(t156116, NM(213), SITE(103419), t156117, uint32_t(3)); }); });
(void)({ const Value t156120 = P14_69149; ({ const Value t156121[] = {Value(0.03), Value(0.95), Value(0.15), skin3_69150, Value(false)}; invoke(t156120, NM(215), SITE(103420), t156121, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 79936
Value w11336(const Call& c) { (void)c;     Value y_69471 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_69471) * 0.294))), y_69471}), listed({Value((num(y_69471) * 0.294)), y_69471})});
}
// shade 80277
Value w11356(const Call& c) { (void)c;      
return undefined;
}
// oakgate 81599
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value K_70107 = c[0]; Value i_70108 = c[1]; Value T4_70109 = c[2]; 
Value P14_70110 = ({ const Value t158887[] = {K_70107, T4_70109}; call(G.P04_2380, undefined, t158887, uint32_t(2)); }); Value mat5_70111 = get(T4_70109, NM(206), SITE(105092)); Value br_70112 = ({ const Value t158888[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_70111, undefined, t158888, uint32_t(1)); }); Value w_70113 = ({ const Value t158889[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_70111, undefined, t158889, uint32_t(1)); });
for (Walk t158890(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t158890.next();) { const Value t158891 = listOf(t158890.now()); Value x_70114 = element(t158891, 0.0); Value z_70115 = element(t158891, 1.0); Value h4_70116 = element(t158891, 2.0);
{
Value zz_70117 = add(get(i_70108, NM(88), SITE(105093)), z_70115); Value Q_70118 = ({ const Value t158892[] = {K_70107, ({ const Value t158893 = K_70107; ({ const Value t158894[] = {add(get(i_70108, NM(64), SITE(105094)), x_70114), zz_70117}; invoke(t158893, NM(268), SITE(105095), t158894, uint32_t(2)); }); }), add(({ const Value t158895 = K_70107; ({ const Value t158896[] = {({ const Value t158897 = get(K_70107, NM(63), SITE(105096)); ({ const Value t158898[] = {add(get(i_70108, NM(64), SITE(105097)), x_70114), zz_70117}; invoke(t158897, NM(6), SITE(105098), t158898, uint32_t(2)); }); }), zz_70117}; invoke(t158895, NM(269), SITE(105099), t158896, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t158899 = get(K_70107, NM(166), SITE(105100)); (num(t158899) / num(add(zz_70117, get(K_70107, NM(257), SITE(105101))))); })), get(T4_70109, NM(204), SITE(105102))}; call(G.pen5_2079, undefined, t158892, uint32_t(5)); });
(void)({ double t158909 = double(i32(num(({ Value t158900 = get(i_70108, NM(86), SITE(105103)); add(t158900, Value((num(x_70114) * 3.0))); }))) | i32(0.0)); f2832(K_70107, Q_70118, Value(0.0), h4_70116, Value(t158909), ({ const Value t158901 = K_70107; ({ const Value t158902[] = {({ const Value t158903 = K_70107; ({ const Value t158904[] = {({ const Value t158905 = K_70107; ({ const Value t158906[] = {zz_70117, ({ const Value t158907 = get(K_70107, NM(154), SITE(105104)); ({ const Value t158908[] = {G.OAK_2377}; invoke(t158907, NM(237), SITE(105105), t158908, uint32_t(1)); }); })}; invoke(t158905, NM(256), SITE(105106), t158906, uint32_t(2)); }); }), get(get(K_70107, NM(154), SITE(105107)), NM(63), SITE(105108)), Value((0.3 * (1.0 - num(get(get(K_70107, NM(154), SITE(105109)), NM(231), SITE(105110))))))}; invoke(t158903, NM(199), SITE(105111), t158904, uint32_t(3)); }); })}; invoke(t158901, NM(198), SITE(105112), t158902, uint32_t(1)); }); }), TX(2035)); });
}
}
(void)({ const Value t158910 = P14_70110; ({ const Value t158911[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t158912[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_70111, undefined, t158912, uint32_t(1)); }), Value(false)}; invoke(t158910, NM(211), SITE(105113), t158911, uint32_t(3)); }); });
for (Walk t158913(listed({Value((-1.0)), Value(1.0)})); t158913.next();) { Value d_70119 = t158913.now();
{
(void)({ const Value t158914 = P14_70110; ({ const Value t158915[] = {listed({listed({Value((num(d_70119) * 4.6)), Value(0.0)}), listed({Value((num(d_70119) * 4.6)), Value(1.8)}), listed({Value((num(d_70119) * 9.0)), Value(1.7), Value((num(d_70119) * 13.0)), Value(1.0)}), listed({Value((num(d_70119) * 13.0)), Value(0.0)})}), br_70112}; invoke(t158914, NM(461), SITE(105114), t158915, uint32_t(2)); }); });
(void)({ const Value t158916 = P14_70110; ({ const Value t158917[] = {Value(((num(d_70119) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_70112}; invoke(t158916, NM(212), SITE(105115), t158917, uint32_t(5)); }); });
(void)({ const Value t158918 = P14_70110; ({ const Value t158919[] = {Value(((num(d_70119) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_70113}; invoke(t158918, NM(212), SITE(105116), t158919, uint32_t(5)); }); });
(void)({ const Value t158920 = P14_70110; ({ const Value t158921[] = {Value((num(d_70119) * 5.0)), Value(4.0), Value(0.42), w_70113}; invoke(t158920, NM(215), SITE(105117), t158921, uint32_t(4)); }); });
(void)({ const Value t158922 = P14_70110; ({ const Value t158923[] = {({ Arr* t158924 = array(4); t158924->push(listed({listed({Value((num(d_70119) * 4.1)), Value(0.2)}), listed({Value((num(d_70119) * 4.1)), Value(2.6)})})); t158924->push(listed({listed({Value((num(d_70119) * 4.1)), Value(2.6)}), listed({Value((num(d_70119) * 1.2)), Value(3.0)})})); t158924->push(listed({listed({Value((num(d_70119) * 4.1)), Value(0.4)}), listed({Value((num(d_70119) * 1.2)), Value(0.4)})})); spread(t158924, ({ const Value t158925 = global(NM(136), SITE(105118)); ({ const Value t158926[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11437, "", 2, {d_70119}, 2))}; invoke(t158925, NM(80), SITE(105119), t158926, uint32_t(2)); }); })); Value{t158924}; }), ({ const Value t158927[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_70111, undefined, t158927, uint32_t(1)); }), Value(1.1)}; invoke(t158922, NM(213), SITE(105120), t158923, uint32_t(3)); }); });
}
}
(void)({ const Value t158928 = P14_70110; ({ const Value t158929[] = {({ Value t158930 = listed({TX(8079), TX(8080), TX(8081), TX(8082)}); element(t158930, Jmod(num(get(i_70108, NM(86), SITE(105121))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_70113}; invoke(t158928, NM(60), SITE(105122), t158929, uint32_t(5)); }); });
(void)({ const Value t158931[] = {K_70107, P14_70110, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158931, uint32_t(6)); });
return undefined;
}
// edge5 81636
Value f11443(double k_70162, double e_70163, Value sd_70147, Value i_70137, double zn_70146, double zf_70145) { Globals& G = *now_; 
double g2_70164 = ((e_70163 / 48.0) * G.TAU42_2371); double q2_70165 = (k_70162 * (1.0 + (0.12 * num(({ const Value t159095[] = {sd_70147, Value((1780.0 + double(i32(num(get(i_70137, NM(86), SITE(105217)))) & i32(63.0)))), Value((((std::cos(g2_70164) * 1.6) + 5.0) + std::sin(g2_70164)))}; call(G.noise_30, undefined, t159095, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_70164) * 46.0) * q2_70165)), ({ const Value t159096[] = {Value(zn_70146), Value(zf_70145), ({ const Value t159097[] = {Value((0.5 + ((0.5 * std::sin(g2_70164)) * q2_70165))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t159097, uint32_t(3)); })}; call(G.mix_26, undefined, t159096, uint32_t(3)); })});
}
// function 81771
Value w11462(const Call& c) { (void)c;   const double x02_70245 = num(c.fn->held_()[0]);  Value __70267 = c[0]; Value e_70268 = c[1]; 
return Value((num(add(Value(std::ceil((x02_70245 / 45.0))), e_70268)) * 45.0));
}
// harvesters 81934
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70383 = c[0]; Value i_70384 = c[1]; Value T4_70385 = c[2]; 
Value P14_70386 = ({ const Value t159740[] = {K_70383, T4_70385}; call(G.P04_2380, undefined, t159740, uint32_t(2)); }); const Value t159741 = T4_70385; needObject(t159741); Value mat5_70387 = get(t159741, NM(206), SITE(105542)); Value r_70388 = get(t159741, NM(108), SITE(105543));
(void)({ const Value t159742 = P14_70386; ({ const Value t159743[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t159744[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_70387, undefined, t159744, uint32_t(1)); })}; invoke(t159742, NM(212), SITE(105544), t159743, uint32_t(5)); }); });
(void)({ const Value t159745 = P14_70386; ({ const Value t159746[] = {listed({({ const Value t159747 = global(NM(136), SITE(105545)); ({ const Value t159748[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11474, "", 2, {}, 2))}; invoke(t159747, NM(80), SITE(105546), t159748, uint32_t(2)); }); })}), ({ const Value t159749[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_70387, undefined, t159749, uint32_t(1)); }), Value(1.4)}; invoke(t159745, NM(213), SITE(105547), t159746, uint32_t(3)); }); });
(void)({ const Value t159750 = P14_70386; ({ const Value t159751[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t159752[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_70387, undefined, t159752, uint32_t(1)); }), Value(false)}; invoke(t159750, NM(211), SITE(105548), t159751, uint32_t(3)); }); });
double u_70389 = (8.0 + (5.0 * std::sin((num(get(K_70383, NM(105), SITE(105549))) * 0.05))));
(void)({ const Value t159753 = P14_70386; ({ const Value t159754[] = {Value((u_70389 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t159755[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_70387, undefined, t159755, uint32_t(1)); })}; invoke(t159753, NM(212), SITE(105550), t159754, uint32_t(5)); }); });
(void)({ const Value t159756 = P14_70386; ({ const Value t159757[] = {Value((u_70389 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t159758[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_70387, undefined, t159758, uint32_t(1)); })}; invoke(t159756, NM(212), SITE(105551), t159757, uint32_t(5)); }); });
(void)({ const Value t159759 = P14_70386; ({ const Value t159760[] = {Value((u_70389 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t159761[] = {K_70383, Value(0.3)}; call(G.glass_2388, undefined, t159761, uint32_t(2)); })}; invoke(t159759, NM(212), SITE(105552), t159760, uint32_t(5)); }); });
(void)({ const Value t159762 = P14_70386; ({ const Value t159763[] = {listed({listed({Value((u_70389 + 4.0)), Value(0.6)}), listed({Value((u_70389 + 6.6)), Value(0.1)}), listed({Value((u_70389 + 6.2)), Value(2.6)}), listed({Value((u_70389 + 4.0)), Value(3.2)})}), ({ const Value t159764[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_70387, undefined, t159764, uint32_t(1)); })}; invoke(t159762, NM(211), SITE(105553), t159763, uint32_t(2)); }); });
(void)({ const Value t159765 = P14_70386; ({ const Value t159766[] = {listed({listed({listed({Value((u_70389 - 3.6)), Value(3.0)}), listed({Value((u_70389 - 9.0)), Value(5.4)})})}), ({ const Value t159767[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_70387, undefined, t159767, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_70386, NM(200), SITE(105554))))))}; invoke(t159765, NM(213), SITE(105555), t159766, uint32_t(3)); }); });
(void)({ const Value t159768 = P14_70386; ({ const Value t159769[] = {Value((u_70389 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t159770[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_70387, undefined, t159770, uint32_t(1)); })}; invoke(t159768, NM(212), SITE(105556), t159769, uint32_t(5)); }); });
Value s2_70390 = ({ const bool t159773 = less(({ const Value t159771[] = {K_70383}; call(G.season2_2384, undefined, t159771, uint32_t(1)); }), Value(0.2), 1); !t159773 ? Value(t159773) : ({ const Value t159772[] = {K_70383}; call(G.day13_2385, undefined, t159772, uint32_t(1)); }); });
for (Walk t159774(listed({listed({Value((u_70389 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_70389 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t159774.next();) { const Value t159775 = listOf(t159774.now()); Value a2_70393 = element(t159775, 0.0); Value q2_70394 = element(t159775, 1.0);
{
(void)({ const Value t159776 = P14_70386; ({ const Value t159777[] = {Value((num(a2_70393) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t159778[] = {q2_70394}; call(mat5_70387, undefined, t159778, uint32_t(1)); })}; invoke(t159776, NM(212), SITE(105557), t159777, uint32_t(5)); }); });
(void)({ const Value t159779 = P14_70386; ({ const Value t159780[] = {listed({listed({Value((num(a2_70393) - 3.8)), Value(3.5)}), listed({a2_70393, Value(4.4)}), listed({add(a2_70393, Value(3.8)), Value(3.5)})}), ({ const Value t159781[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_70387, undefined, t159781, uint32_t(1)); })}; invoke(t159779, NM(211), SITE(105558), t159780, uint32_t(2)); }); });
for (Walk t159782(listed({Value((-2.0)), Value(2.0)})); t159782.next();) { Value x_70395 = t159782.now();
(void)({ const Value t159783 = P14_70386; ({ const Value t159784[] = {add(a2_70393, x_70395), Value(0.8), Value(0.8), ({ const Value t159785[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_70387, undefined, t159785, uint32_t(1)); })}; invoke(t159783, NM(215), SITE(105559), t159784, uint32_t(4)); }); });
}
}
}
if (truthy(s2_70390)) {
{
{ double e_70396 = 0.0;
for (; (e_70396 < 8.0); (e_70396 = (e_70396 + 1.0))) {
{
Value v_70397 = ({ Value t159787 = get(K_70383, NM(105), SITE(105560)); f47(t159787, 1.6, e_70396, Value(8.0), undefined); });
(void)({ const Value t159788 = P14_70386; ({ const Value t159789[] = {Value(((u_70389 - 9.0) - (num(v_70397) * 2.0))), Value((5.4 - ((num(v_70397) * num(v_70397)) * 1.6))), Value(0.12), ({ const Value t159790[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_70387, undefined, t159790, uint32_t(1)); }), Value(false)}; invoke(t159788, NM(215), SITE(105561), t159789, uint32_t(5)); }); });
}
} }
{ double e_70398 = 0.0;
for (; (e_70398 < 4.0); (e_70398 = (e_70398 + 1.0))) {
(void)({ Value t159801 = get(K_70383, NM(110), SITE(105562)); Value t159802 = ({ const Value t159792 = P14_70386; ({ const Value t159793[] = {Value(((u_70389 + 2.0) - (e_70398 * 3.0)))}; invoke(t159792, NM(90), SITE(105563), t159793, uint32_t(1)); }); }); Value t159803 = ({ const Value t159794 = P14_70386; ({ const Value t159795[] = {Value((1.6 + (e_70398 * 0.4)))}; invoke(t159794, NM(207), SITE(105564), t159795, uint32_t(1)); }); }); double t159804 = ({ double t159796 = (1.4 + (0.5 * e_70398)); (t159796 * num(get(P14_70386, NM(200), SITE(105565)))); }); Value t159805 = ({ const Value t159797 = K_70383; ({ const Value t159798[] = {({ const Value t159799 = get(K_70383, NM(154), SITE(105566)); ({ const Value t159800[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t159799, NM(237), SITE(105567), t159800, uint32_t(1)); }); }), get(get(K_70383, NM(154), SITE(105568)), NM(246), SITE(105569)), Value(0.3)}; invoke(t159797, NM(199), SITE(105570), t159798, uint32_t(3)); }); }); f55(t159801, t159802, t159803, t159804, t159805, Value(0.16), Value(e_70398)); });
} }
}
}
{ double e_70399 = 0.0;
for (; (e_70399 < 7.0); (e_70399 = (e_70399 + 1.0))) {
(void)({ const Value t159807 = K_70383; ({ const Value t159808[] = {TX(7783), Value(({ double t159811 = ({ double t159809 = (num(get(i_70384, NM(64), SITE(105571))) - 30.0); (t159809 + (e_70399 * 4.4)); }); (t159811 + (2.0 * num(({ const Value t159810[] = {Value(e_70399)}; call(r_70388, undefined, t159810, uint32_t(1)); })))); })), Value(({ Value t159813 = get(i_70384, NM(88), SITE(105572)); (num(t159813) - (2.0 * num(({ const Value t159812[] = {Value((e_70399 + 9.0))}; call(r_70388, undefined, t159812, uint32_t(1)); })))); })), made(SHAPE(1569), {Value((less(({ const Value t159814[] = {Value((e_70399 + 20.0))}; call(r_70388, undefined, t159814, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8049)})}; invoke(t159807, NM(928), SITE(105573), t159808, uint32_t(4)); }); });
} }
(void)({ const Value t159815 = K_70383; ({ const Value t159816[] = {made(SHAPE(430), {TX(1781), Value((num(add(get(i_70384, NM(64), SITE(105574)), Value(u_70389))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(980), Value(0.0), Value(1.0), Value(!truthy(s2_70390))}), Value((num(get(i_70384, NM(88), SITE(105575))) - 1.0)), Value(function(w11475, "", 1, {K_70383, i_70384}, 2))}; invoke(t159815, NM(1455), SITE(105576), t159816, uint32_t(3)); }); });
return undefined;
}
// function 82847
Value w11571(const Call& c) { (void)c;   const double a2_70935 = num(c.fn->held_()[0]);  Value __70941 = c[0]; Value e_70942 = c[1]; 
return listed({listed({Value(((a2_70935 + 6.5) + (num(e_70942) * 6.5))), Value(4.0)}), listed({Value(((a2_70935 + 6.5) + (num(e_70942) * 6.5))), Value(31.0)})});
}
// function 83128
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value e_71005 = c[0]; 
return ({ const Value t161497 = ({ const Value t161496[] = {e_71005}; call(G.day15_2455, undefined, t161496, uint32_t(1)); }); !truthy(t161497) ? t161497 : Value(less(get(get(e_71005, NM(102), SITE(106524)), NM(84), SITE(106525)), Value(14.0), 1)); });
}
// domeAt 84179
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value w_71166 = c[0]; Value s2_71167 = c[1]; 
Value d_71168 = get(({ const Value t161712[] = {w_71166, s2_71167}; call(G.chapter_2501, undefined, t161712, uint32_t(2)); }), NM(825), SITE(106737));
return (truthy(({ const Value t161714 = ({ const Value t161713 = d_71168; !truthy(t161713) ? t161713 : Value(less(s2_71167, get(d_71168, NM(64), SITE(106738)), 3)); }); !truthy(t161714) ? t161714 : Value(less(s2_71167, get(d_71168, NM(65), SITE(106739)), 2)); })) ? d_71168 : null);
}
// remember 85591
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value w_71999 = c[0]; Value k_72000 = c[1]; Value make6_72001 = c[2]; 
Value m3_72002 = ({ const Value t163466 = G.places_2582; ({ const Value t163467[] = {w_71999}; invoke(t163466, NM(159), SITE(107655), t163467, uint32_t(1)); }); });
if (!truthy(m3_72002)) {
(void)({ const Value t163468 = G.places_2582; ({ const Value t163469[] = {w_71999, (m3_72002 = construct(global(NM(375), SITE(107656)), nullptr, uint32_t(0)))}; invoke(t163468, NM(162), SITE(107657), t163469, uint32_t(2)); }); });
}
Value q2_72003 = ({ const Value t163470 = m3_72002; ({ const Value t163471[] = {k_72000}; invoke(t163470, NM(159), SITE(107658), t163471, uint32_t(1)); }); });
if (!truthy(q2_72003)) {
{
if (less(get(m3_72002, NM(160), SITE(107659)), Value(24.0), 1)) {
(void)({ const Value t163472 = m3_72002; ({ const Value t163473[] = {get(({ const Value t163475 = ({ const Value t163474 = m3_72002; invoke(t163474, NM(421), SITE(107660), nullptr, uint32_t(0)); }); invoke(t163475, NM(474), SITE(107661), nullptr, uint32_t(0)); }), NM(475), SITE(107662))}; invoke(t163472, NM(476), SITE(107663), t163473, uint32_t(1)); }); });
}
(void)({ const Value t163476 = m3_72002; ({ const Value t163477[] = {k_72000, (q2_72003 = call(make6_72001, undefined, nullptr, uint32_t(0)))}; invoke(t163476, NM(162), SITE(107664), t163477, uint32_t(2)); }); });
}
}
return q2_72003;
}
// function 86797
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72121 = c[0]; Value w_72122 = c[1]; Value h4_72123 = c[2]; Value sd_72124 = c[3]; 
Value c2_72125 = get(B12_72121, NM(110), SITE(107825));
(void)({ const Value t163683 = c2_72125; invoke(t163683, NM(54), SITE(107826), nullptr, uint32_t(0)); });
(void)({ const Value t163684 = c2_72125; ({ const Value t163685[] = {Value(1.0), Value((-1.0))}; invoke(t163684, NM(137), SITE(107827), t163685, uint32_t(2)); }); });
(void)({ const Value t163686 = G.TOWER2_2537; ({ const Value t163687[] = {B12_72121, w_72122, h4_72123, sd_72124}; invoke(t163686, NM(1601), SITE(107828), t163687, uint32_t(4)); }); });
(void)({ const Value t163688 = c2_72125; invoke(t163688, NM(61), SITE(107829), nullptr, uint32_t(0)); });
return undefined;
}
// paint 88359
Value w11954(const Call& c) { (void)c;     Value q2_72350 = c[0]; 
return q2_72350;
}
// veil2 89559
Value w12040(const Call& c) { (void)c;     Value K_72860 = c[0]; 
(void)f3139(K_72860);
(void)f3215(K_72860);
return undefined;
}
// function 89768
Value w12051(const Call& c) { (void)c;   const double R3_72901 = num(c.fn->held_()[0]);  Value u_72905 = c[0]; 
return listed({listed({Value((num(u_72905) * R3_72901)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// solar 89777
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_72908 = c[0]; Value i_72909 = c[1]; Value T4_72910 = c[2]; 
Value P14_72911 = ({ const Value t165793[] = {K_72908, i_72909, T4_72910}; call(G.begin2_2737, undefined, t165793, uint32_t(3)); }); Value mat5_72912 = ({ const Value t165794[] = {K_72908, T4_72910}; call(G.matOf_2754, undefined, t165794, uint32_t(2)); }); const Value t165795 = K_72908; needObject(t165795); Value L3_72913 = get(t165795, NM(154), SITE(109051)); Value c2_72914 = get(t165795, NM(110), SITE(109052)); Value a2_72915 = ({ const Value t165796[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_72908, NM(295), SITE(109053)), NM(230), SITE(109054)), NM(298), SITE(109055))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t165796, uint32_t(3)); });
{ double row7_72916 = 1.0;
for (; (row7_72916 >= 0.0); (row7_72916 = (row7_72916 - 1.0))) {
{ double e_72917 = (-4.0);
for (; (e_72917 <= 4.0); (e_72917 = (e_72917 + 1.0))) {
{
double x_72918 = ({ double t165799 = (e_72917 * 9.0); (t165799 + (row7_72916 * 4.0)); }); double y_72919 = (3.4 + (row7_72916 * 2.2)); double w_72920 = 3.8; double h4_72921 = ((2.4 * std::sin(num(a2_72915))) + 0.5); double k_72922 = (num(get(L3_72913, NM(91), SITE(109056))) * 0.9);
(void)({ const Value t165800 = P14_72911; ({ const Value t165801[] = {listed({listed({listed({Value(x_72918), Value((row7_72916 * 1.2))}), listed({Value(x_72918), Value(y_72919)})})}), null, Value(1.2)}; invoke(t165800, NM(213), SITE(109057), t165801, uint32_t(3)); }); });
(void)({ const Value t165802 = P14_72911; ({ const Value t165803[] = {listed({listed({Value((x_72918 - w_72920)), Value(((y_72919 - h4_72921) + (k_72922 * 0.5)))}), listed({Value((x_72918 - w_72920)), Value(((y_72919 + h4_72921) + (k_72922 * 0.5)))}), listed({Value((x_72918 + w_72920)), Value(((y_72919 + h4_72921) - (k_72922 * 0.5)))}), listed({Value((x_72918 + w_72920)), Value(((y_72919 - h4_72921) - (k_72922 * 0.5)))})}), ({ const Value t165804[] = {G.SOLAR_2736}; call(mat5_72912, undefined, t165804, uint32_t(1)); })}; invoke(t165802, NM(211), SITE(109058), t165803, uint32_t(2)); }); });
(void)({ const Value t165805 = c2_72914; const Value t165807 = get(t165805, NM(163), SITE(109059)); const double t165808 = (num(t165807) * 0.55); set(t165805, NM(163), Value(t165808), SITE(109060)); t165808; });
(void)({ const Value t165809 = P14_72911; ({ const Value t165810[] = {({ Arr* t165811 = array(2); t165811->push(listed({listed({Value((x_72918 - w_72920)), Value((y_72919 + (k_72922 * 0.5)))}), listed({Value((x_72918 + w_72920)), Value((y_72919 - (k_72922 * 0.5)))})})); spread(t165811, ({ const Value t165812 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t165813[] = {Value(function(w12053, "", 1, {Value(x_72918), Value(w_72920), Value(y_72919), Value(h4_72921), Value(k_72922)}, 2))}; invoke(t165812, NM(41), SITE(109061), t165813, uint32_t(1)); }); })); Value{t165811}; }), ({ const Value t165814 = T4_72910; ({ const Value t165815[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t165814, NM(206), SITE(109062), t165815, uint32_t(1)); }); }), Value(0.7)}; invoke(t165809, NM(213), SITE(109063), t165810, uint32_t(3)); }); });
(void)({ const Value t165816 = c2_72914; const Value t165818 = get(t165816, NM(163), SITE(109064)); const double t165819 = (num(t165818) / 0.55); set(t165816, NM(163), Value(t165819), SITE(109065)); t165819; });
if (less(get(L3_72913, NM(254), SITE(109066)), Value(0.1), 1)) {
{
(void)({ const Value t165822 = ({ const Value t165820 = K_72908; ({ const Value t165821[] = {G.WHITE22_2727, Value((0.22 * num(get(L3_72913, NM(254), SITE(109067)))))}; invoke(t165820, NM(198), SITE(109068), t165821, uint32_t(2)); }); }); set(c2_72914, NM(49), t165822, SITE(109069)); t165822; });
(void)({ const Value t165823 = c2_72914; invoke(t165823, NM(141), SITE(109070), nullptr, uint32_t(0)); });
(void)({ const Value t165824 = c2_72914; ({ const Value t165825[] = {({ const Value t165826 = P14_72911; ({ const Value t165827[] = {Value((x_72918 - w_72920))}; invoke(t165826, NM(90), SITE(109071), t165827, uint32_t(1)); }); }), ({ const Value t165828 = P14_72911; ({ const Value t165829[] = {Value(((y_72919 + h4_72921) + (k_72922 * 0.5)))}; invoke(t165828, NM(207), SITE(109072), t165829, uint32_t(1)); }); })}; invoke(t165824, NM(148), SITE(109073), t165825, uint32_t(2)); }); });
(void)({ const Value t165830 = c2_72914; ({ const Value t165831[] = {({ const Value t165832 = P14_72911; ({ const Value t165833[] = {Value((x_72918 - (w_72920 * 0.2)))}; invoke(t165832, NM(90), SITE(109074), t165833, uint32_t(1)); }); }), ({ const Value t165834 = P14_72911; ({ const Value t165835[] = {Value((y_72919 + h4_72921))}; invoke(t165834, NM(207), SITE(109075), t165835, uint32_t(1)); }); })}; invoke(t165830, NM(147), SITE(109076), t165831, uint32_t(2)); }); });
(void)({ const Value t165836 = c2_72914; ({ const Value t165837[] = {({ const Value t165838 = P14_72911; ({ const Value t165839[] = {Value((x_72918 - (w_72920 * 0.7)))}; invoke(t165838, NM(90), SITE(109077), t165839, uint32_t(1)); }); }), ({ const Value t165840 = P14_72911; ({ const Value t165841[] = {Value((y_72919 - h4_72921))}; invoke(t165840, NM(207), SITE(109078), t165841, uint32_t(1)); }); })}; invoke(t165836, NM(147), SITE(109079), t165837, uint32_t(2)); }); });
(void)({ const Value t165842 = c2_72914; ({ const Value t165843[] = {({ const Value t165844 = P14_72911; ({ const Value t165845[] = {Value((x_72918 - w_72920))}; invoke(t165844, NM(90), SITE(109080), t165845, uint32_t(1)); }); }), ({ const Value t165846 = P14_72911; ({ const Value t165847[] = {Value(((y_72919 - h4_72921) + (k_72922 * 0.5)))}; invoke(t165846, NM(207), SITE(109081), t165847, uint32_t(1)); }); })}; invoke(t165842, NM(147), SITE(109082), t165843, uint32_t(2)); }); });
(void)({ const Value t165848 = c2_72914; invoke(t165848, NM(143), SITE(109083), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t165849 = P14_72911; ({ const Value t165850[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t165851[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_72912, undefined, t165851, uint32_t(1)); })}; invoke(t165849, NM(212), SITE(109084), t165850, uint32_t(5)); }); });
(void)({ const Value t165852[] = {K_72908, P14_72911, Value((-43.0)), Value(3.5), G.MINT2_2733, Value(0.8)}; call(G.c4_2756, undefined, t165852, uint32_t(6)); });
return undefined;
}
// function 90304
Value w12099(const Call& c) { (void)c;   const Value g_73236 = c.fn->held_()[0];  Value q2_73237 = c[0]; 
return ({ const Value t166682[] = {q2_73237}; call(g_73236, undefined, t166682, uint32_t(1)); });
}
// mare 90343
Value w12103(const Call& c) { Globals& G = *now_; (void)c;     Value X_73249 = c[0]; Value z_73250 = c[1]; Value base9_73251 = c[2]; Value k_73252 = c[3]; Value sd_73253 = c[4]; 
Value n3_73254 = ({ const Value t166689[] = {sd_73253, k_73252, X_73249, Value(((num(z_73250) * 0.42) + 230.0)), Value(((num(z_73250) * 0.15) + 70.0)), Value(((num(z_73250) * 0.05) + 22.0))}; call(G.N33_2766, undefined, t166689, uint32_t(6)); }); double low9_73255 = (9.5 * num(({ const Value t166690[] = {z_73250, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t166690, uint32_t(3)); })));
return Value(({ double t166698 = ({ double t166692 = ({ double t166691 = ((num(base9_73251) - 0.4) - low9_73255); (t166691 + (Jmin(3.5, (num(z_73250) * 0.012)) * num(n3_73254))); }); (t166692 + (less(z_73250, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_73254, Value(0.1)))) * num(z_73250)) * 0.012) : 0.0)); }); (t166698 + (less(z_73250, Value(5000.0), 1) ? ({ double t166697 = (620.0 * num(({ const Value t166693[] = {({ const Value t166694[] = {({ Value t166696 = ({ const Value t166695[] = {sd_73253, add(k_73252, Value(300.0)), Value((num(X_73249) / (num(z_73250) * 0.3)))}; call(G.noise_30, undefined, t166695, uint32_t(3)); }); add(t166696, Value((0.4 * num(n3_73254)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t166694, uint32_t(3)); })}; call(G.S11_2767, undefined, t166693, uint32_t(1)); }))); (t166697 * (less(z_73250, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 90726
Value w12151(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_73402 = c.fn->held_()[0]; const Value a2_73403 = c.fn->held_()[1]; const Value b_73404 = c.fn->held_()[2]; const Value w_73405 = c.fn->held_()[3]; const Value h4_73406 = c.fn->held_()[4]; const Value K_73401 = c.fn->held_()[5]; const Value q2_73408 = c.fn->held_()[6]; const Value on13_73411 = c.fn->held_()[7]; const Value o_73409 = c.fn->held_()[8];   
return ({ const Value t166958 = P14_73402; ({ const Value t166959[] = {a2_73403, b_73404, w_73405, h4_73406, ({ const Value t166960[] = {K_73401, q2_73408, on13_73411}; call(G.lit4_2804, undefined, t166960, uint32_t(3)); }), ({ const Value t166961 = get(o_73409, NM(204), SITE(109719)); !t166961.none() ? t166961 : Value(less(get(P14_73402, NM(200), SITE(109720)), Value(6.0), 1)); })}; invoke(t166958, NM(212), SITE(109721), t166959, uint32_t(6)); }); });
}
// way 91474
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value time_73762 = c[0]; Value v_73763 = c[1]; Value len_73764 = c[2]; Value t167595 = c[3]; if (t167595.undef()) t167595 = Value(0.0); Value off3_73765 = t167595; Value t167596 = c[4]; if (t167596.undef()) t167596 = Value(6.0); Value r_73766 = t167596; 
double u_73767 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_73762) * num(v_73763))), off3_73765)), num(len_73764))), len_73764)), num(len_73764));
return listed({Value((u_73767 - (num(len_73764) / 2.0))), ({ const Value t167597[] = {Value(u_73767), Value(0.0), len_73764, r_73766}; call(G.fadeAt_2852, undefined, t167597, uint32_t(4)); })});
}
// trees 93019
Value w12273(const Call& c) { (void)c;     Value K_74112 = c[0]; Value P14_74113 = c[1]; Value l_74114 = c[2]; Value seed2_74115 = c[3]; 
return ({ const Value t168073 = l_74114; ({ const Value t168074[] = {Value(function(w12274, "", 2, {K_74112, P14_74113, seed2_74115}, 2))}; invoke(t168073, NM(12), SITE(110215), t168074, uint32_t(1)); }); });
}
// plain6 94617
Value w12366(const Call& c) { (void)c;     Value q2_74856 = c[0]; 
return Value((((less(get(q2_74856, NM(528), SITE(111330)), Value(0.5), 1) && less(get(q2_74856, NM(97), SITE(111331)), Value(1.02), 0)) && less(get(q2_74856, NM(200), SITE(111332)), Value(1.02), 0)) && equal(get(q2_74856, NM(30), SITE(111333)), Value(0.0))));
}
// alp 96349
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value X_75921 = c[0]; Value z_75922 = c[1]; Value base9_75923 = c[2]; Value k_75924 = c[3]; Value sd_75925 = c[4]; 
Value n3_75926 = ({ const Value t173036[] = {sd_75925, k_75924, X_75921, Value(((num(z_75922) * 0.42) + 230.0)), Value(((num(z_75922) * 0.15) + 70.0)), Value(((num(z_75922) * 0.05) + 22.0))}; call(G.N34_2995, undefined, t173036, uint32_t(6)); }); double off3_75927 = Jmax(0.0, (num(z_75922) - 38.0)); Value open11_75928 = ({ const Value t173037[] = {z_75922, Value(function(w12554, "", 1, {sd_75925, X_75921}, 2))}; call(G.softly2_3010, undefined, t173037, uint32_t(2)); }); Value r_75929 = ({ const Value t173038[] = {sd_75925, add(k_75924, Value(100.0)), X_75921, Value(((num(z_75922) * 0.24) + 420.0))}; call(G.ribs2_2997, undefined, t173038, uint32_t(4)); });
if (less(z_75922, Value(60.0), 0)) {
return Value((num(base9_75923) - ((off3_75927 * 0.3) * num(open11_75928))));
}
Value hill2_75930 = add(base9_75923, Value(((Jmin(off3_75927, 1000.0) * 0.5) * ({ double t173039 = (0.45 + (0.8 * num(r_75929))); (t173039 + (0.3 * num(n3_75926))); })))); double out9_75931 = (less(z_75922, Value(1500.0), 0) ? (num(base9_75923) - (Jmin((off3_75927 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_75926))))) : ({ double t173042 = ({ double t173041 = ({ double t173040 = (num(base9_75923) - 260.0); (t173040 + (640.0 * num(r_75929))); }); (t173041 + (less(z_75922, Value(5000.0), 1) ? (260.0 * num(r_75929)) : 0.0)); }); (t173042 + (less(z_75922, Value(12000.0), 1) ? (500.0 * num(r_75929)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t173043[] = {hill2_75930, Value(out9_75931), open11_75928}; call(G.mix_26, undefined, t173043, uint32_t(3)); }))));
}
// function 97560
Value w12625(const Call& c) { (void)c;   const Value id_76177 = c.fn->held_()[0]; const Value v_76178 = c.fn->held_()[1];   
return made(SHAPE(328), {id_76177, v_76178});
}
// function 98316
Value w12683(const Call& c) { (void)c;   const double k_76487 = num(c.fn->held_()[0]);  Value v_76488 = c[0]; 
return Value(Jmin(255.0, (num(v_76488) * k_76487)));
}
// pole 99201
Value w12721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76666 = c[0]; Value d_76667 = c[1]; Value y02_76668 = c[2]; Value y12_76669 = c[3]; Value w_76670 = c[4]; Value c2_76671 = c[5]; 
(void)({ const Value t174185 = self; ({ const Value t174186[] = {Value((num(X_76666) - (num(w_76670) / 2.0))), add(X_76666, Value((num(w_76670) / 2.0))), y02_76668, y12_76669, d_76667, c2_76671}; invoke(t174185, NM(317), SITE(113746), t174186, uint32_t(6)); }); });
(void)({ const Value t174187 = self; ({ const Value t174188[] = {X_76666, Value((num(d_76667) - (num(w_76670) / 2.0))), add(d_76667, Value((num(w_76670) / 2.0))), y02_76668, y12_76669, ({ const Value t174189[] = {c2_76671, Value(0.8)}; call(G.dim5_3137, undefined, t174189, uint32_t(2)); })}; invoke(t174187, NM(91), SITE(113747), t174188, uint32_t(6)); }); });
return undefined;
}
// japan 101751
Value w12901(const Call& c) { (void)c;     Value R3_77803 = c[0]; 
return (truthy(get(R3_77803, NM(1549), SITE(115174))) ? ({ Arr* t177020 = array(4); spread(t177020, (truthy(get(R3_77803, NM(79), SITE(115173))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t177020->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t177020->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t177020->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t177020}; }) : null);
}
// dim6 102033
Value w12938(const Call& c) { (void)c;     Value q2_78005 = c[0]; Value k_78006 = c[1]; 
return listed({Value((num(element(q2_78005, 0.0)) * num(k_78006))), Value((num(element(q2_78005, 1.0)) * num(k_78006))), Value((num(element(q2_78005, 2.0)) * num(k_78006)))});
}
// pond 102738
Value w13143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78962 = c[0]; Value h4_78963 = c[1]; Value Q_78964 = c[2]; Value l_78965 = c[3]; const Value t178757 = c[4]; needObject(t178757); Value X_78966 = get(t178757, NM(90), SITE(116264)); Value z_78967 = get(t178757, NM(88), SITE(116265)); Value wd_78968 = get(t178757, NM(30), SITE(116266)); Value a2_78969 = c[5]; Value b_78970 = c[6]; 
Value s2_78971 = ({ const Value t178758 = Q_78964; ({ const Value t178759[] = {X_78966}; invoke(t178758, NM(64), SITE(116267), t178759, uint32_t(1)); }); }); const Value t178760 = k_78962; needObject(t178760); Value L3_78972 = get(t178760, NM(154), SITE(116268)); Value F6_78973 = get(t178760, NM(255), SITE(116269)); Value pt_78974 = get(t178760, NM(3014), SITE(116270));
if ((less(s2_78971, a2_78969, 0) || less(s2_78971, b_78970, 3))) {
return undefined;
}
Value f3_78975 = ({ const Value t178761[] = {s2_78971}; call(F6_78973, undefined, t178761, uint32_t(1)); }); Value o_78976 = ({ const Value t178762 = self; ({ const Value t178763[] = {get(Q_78964, NM(91), SITE(116271)), f3_78975, z_78967}; invoke(t178762, NM(373), SITE(116272), t178763, uint32_t(3)); }); });
{ double e_78982 = 0.0;
for (; (e_78982 < 28.0); (e_78982 = (e_78982 + 1.0))) {
{
double p_78983 = ((e_78982 / 28.0) * 6.2832); double q2_78984 = (((e_78982 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t178765 = L3_78972; ({ const Value t178766[] = {f13144(p_78983, 1.0, pt_78974, f3_78975, o_78976, wd_78968), f13144(q2_78984, 1.0, pt_78974, f3_78975, o_78976, wd_78968), f13144(0.0, 0.0, pt_78974, f3_78975, o_78976, wd_78968), f13144(0.0, 0.0, pt_78974, f3_78975, o_78976, wd_78968), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_78983) * 90.0)), Value((std::sin(p_78983) * 30.0))}), listed({Value((std::cos(q2_78984) * 90.0)), Value((std::sin(q2_78984) * 30.0))})}; invoke(t178765, NM(1606), SITE(116273), t178766, uint32_t(8)); }); });
(void)({ const Value t178767 = L3_78972; ({ const Value t178768[] = {f13144(p_78983, 1.0, pt_78974, f3_78975, o_78976, wd_78968), f13144(q2_78984, 1.0, pt_78974, f3_78975, o_78976, wd_78968), f13144(q2_78984, 1.04, pt_78974, f3_78975, o_78976, wd_78968), f13144(p_78983, 1.04, pt_78974, f3_78975, o_78976, wd_78968), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t178767, NM(1606), SITE(116274), t178768, uint32_t(6)); }); });
}
} }
return undefined;
}
// P14 102775
Value f13154(double e_79042, double r_79043, double u_79044, Value pt_79037, Value f3_79038, Value o_79039, Value Q_79027, Value wd_79031) { 
Value p_79045 = ({ const Value t178839[] = {f3_79038, add(add(o_79039, Value((num(get(Q_79027, NM(91), SITE(116323))) * 9.0))), Value(((std::sin(e_79042) * r_79043) * 24.0))), Value(u_79044)}; call(pt_79037, undefined, t178839, uint32_t(3)); }); double d_79046 = (((std::cos(e_79042) * r_79043) * num(wd_79031)) * 1.15);
return listed({({ Value t178840 = element(p_79045, 0.0); add(t178840, Value((num(get(f3_79038, NM(97), SITE(116324))) * d_79046))); }), element(p_79045, 1.0), Value(({ Value t178841 = element(p_79045, 2.0); (num(t178841) - (num(get(f3_79038, NM(110), SITE(116325))) * d_79046)); }))});
}
// steam 104391
Value w13272(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6306;
}
// free 106468
Value w13362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79817 = c[0]; 
(void)({ const Value t180436 = get(self, NM(286), SITE(117637)); ({ const Value t180437[] = {get(q2_79817, NM(63), SITE(117638))}; invoke(t180436, NM(450), SITE(117639), t180437, uint32_t(1)); }); });
if (truthy(get(q2_79817, NM(3051), SITE(117640)))) {
(void)({ const Value t180438 = get(self, NM(286), SITE(117641)); ({ const Value t180439[] = {get(q2_79817, NM(3051), SITE(117642))}; invoke(t180438, NM(450), SITE(117643), t180439, uint32_t(1)); }); });
}
(void)({ const Value t180440 = get(self, NM(286), SITE(117644)); ({ const Value t180441[] = {get(q2_79817, NM(391), SITE(117645))}; invoke(t180440, NM(450), SITE(117646), t180441, uint32_t(1)); }); });
(void)({ const Value t180442 = get(self, NM(286), SITE(117647)); ({ const Value t180443[] = {get(q2_79817, NM(2348), SITE(117648))}; invoke(t180442, NM(450), SITE(117649), t180443, uint32_t(1)); }); });
(void)({ const Value t180444 = get(self, NM(286), SITE(117650)); ({ const Value t180445[] = {get(q2_79817, NM(873), SITE(117651))}; invoke(t180444, NM(450), SITE(117652), t180445, uint32_t(1)); }); });
(void)({ const Value t180446 = get(self, NM(286), SITE(117653)); ({ const Value t180447[] = {get(q2_79817, NM(814), SITE(117654))}; invoke(t180446, NM(450), SITE(117655), t180447, uint32_t(1)); }); });
(void)({ const Value t180448 = get(self, NM(286), SITE(117656)); ({ const Value t180449[] = {get(q2_79817, NM(1720), SITE(117657))}; invoke(t180448, NM(450), SITE(117658), t180449, uint32_t(1)); }); });
for (Walk t180450(get(q2_79817, NM(419), SITE(117659))); t180450.next();) { Value i_79818 = t180450.now();
{
(void)({ const Value t180451 = get(self, NM(286), SITE(117660)); ({ const Value t180452[] = {get(i_79818, NM(200), SITE(117661))}; invoke(t180451, NM(450), SITE(117662), t180452, uint32_t(1)); }); });
(void)({ const Value t180453 = get(self, NM(286), SITE(117663)); ({ const Value t180454[] = {get(i_79818, NM(423), SITE(117664))}; invoke(t180453, NM(450), SITE(117665), t180454, uint32_t(1)); }); });
(void)({ const Value t180455 = get(self, NM(286), SITE(117666)); ({ const Value t180456[] = {get(i_79818, NM(221), SITE(117667))}; invoke(t180455, NM(450), SITE(117668), t180456, uint32_t(1)); }); });
(void)({ const Value t180457 = get(self, NM(286), SITE(117669)); ({ const Value t180458[] = {get(i_79818, NM(1017), SITE(117670))}; invoke(t180457, NM(450), SITE(117671), t180458, uint32_t(1)); }); });
(void)({ Value t180460; t180460 = ({ const Value t180461 = get(i_79818, NM(1698), SITE(117672)); if (t180461.none()) goto L180459; invoke(t180461, NM(450), SITE(117673), nullptr, uint32_t(0)); }); L180459: t180460; });
}
}
(void)({ Value t180463; t180463 = ({ const Value t180464 = get(self, NM(299), SITE(117674)); if (t180464.none()) goto L180462; ({ const Value t180465[] = {q2_79817}; invoke(t180464, NM(915), SITE(117675), t180465, uint32_t(1)); }); }); L180462: t180463; });
(void)({ const bool t180466 = true; set(q2_79817, NM(910), Value(t180466), SITE(117676)); t180466; });
return undefined;
}
// stopAt 106655
Value f13402(Value s2_80024, Value stops2_79998) { 
return ({ const Value t181099 = stops2_79998; ({ const Value t181100[] = {Value(function(w13403, "", 1, {s2_80024}, 2))}; invoke(t181099, NM(332), SITE(118229), t181100, uint32_t(1)); }); });
}
// e 107156
Value f13514(Value p_80505, Value side7_80424) { 
return (less(side7_80424, Value(0.0), 0) ? get(p_80505, NM(1647), SITE(118869)) : get(p_80505, NM(1651), SITE(118870)));
}
// function 107187
Value w13521(const Call& c) { (void)c;   const Value X_80554 = c.fn->held_()[0]; const Value z_80544 = c.fn->held_()[1];  Value q3_80578 = c[0]; 
return Value(((less(X_80554, Value((num(get(q3_80578, NM(64), SITE(118966))) - 6.0)), 1) && less(X_80554, add(get(q3_80578, NM(65), SITE(118967)), Value(6.0)), 0)) && less(z_80544, Value(300.0), 0)));
}
// function 107293
Value w13539(const Call& c) { Globals& G = *now_; (void)c;   const Value g_80721 = c.fn->held_()[0]; const Value ch2_80683 = c.fn->held_()[1];  Value e_80722 = c[0]; 
return Value(({ double t182221 = std::fabs(({ Value t182220 = get(e_80722, NM(64), SITE(119240)); (num(t182220) - f13537(g_80721, ch2_80683)); })); less(Value(t182221), add(get(G.STOP_554, NM(80), SITE(119241)), Value(30.0)), 0); }));
}
// path3 108210
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value d_81389 = c[0]; 
Value p_81390 = ({ const Value t183739 = G.kept10_3427; ({ const Value t183740[] = {d_81389}; invoke(t183739, NM(159), SITE(120997), t183740, uint32_t(1)); }); });
if (!truthy(p_81390)) {
{
if (less(get(G.kept10_3427, NM(160), SITE(120998)), Value(4000.0), 1)) {
(void)({ const Value t183741 = G.kept10_3427; invoke(t183741, NM(161), SITE(120999), nullptr, uint32_t(0)); });
}
Value a2_81391 = ({ const Value t183742[] = {d_81389}; construct(global(NM(348), SITE(121000)), t183742, uint32_t(1)); }); Value b_81392 = construct(global(NM(348), SITE(121001)), nullptr, uint32_t(0));
(void)({ const Value t183743 = b_81392; ({ const Value t183744[] = {a2_81391, G.M5_3426}; invoke(t183743, NM(2578), SITE(121002), t183744, uint32_t(2)); }); });
Value both_81393 = ({ const Value t183745[] = {a2_81391}; construct(global(NM(348), SITE(121003)), t183745, uint32_t(1)); });
(void)({ const Value t183746 = both_81393; ({ const Value t183747[] = {b_81392}; invoke(t183746, NM(2578), SITE(121004), t183747, uint32_t(1)); }); });
(void)({ const Value t183748 = G.kept10_3427; ({ const Value t183749[] = {d_81389, (p_81390 = listed({a2_81391, both_81393, b_81392}))}; invoke(t183748, NM(162), SITE(121005), t183749, uint32_t(2)); }); });
}
}
return p_81390;
}
// wheel 108328
Value w13667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81477 = c[0]; Value r_81478 = c[1]; Value w_81479 = c[2]; 
double a2_81480 = (num(x_81477) - (num(w_81479) / 2.0)); Value b_81481 = add(x_81477, Value((num(w_81479) / 2.0))); double q2_81482 = Jmin(4.0, (num(w_81479) * 0.16)); Value d_81483 = glue({TX(1626), Value(a2_81480), TX(25), Value(q2_81482), TX(8542), Value(a2_81480), TX(2583), Value((a2_81480 + q2_81482)), TX(8543), Value((num(b_81481) - q2_81482)), TX(8544), b_81481, TX(2583), b_81481, TX(25), Value(q2_81482), TX(2481), b_81481, TX(25), Value(((2.0 * num(r_81478)) - q2_81482)), TX(8542), b_81481, TX(25), Value((2.0 * num(r_81478))), TX(190), Value((num(b_81481) - q2_81482)), TX(25), Value((2.0 * num(r_81478))), TX(2481), Value((a2_81480 + q2_81482)), TX(25), Value((2.0 * num(r_81478))), TX(8542), Value(a2_81480), TX(25), Value((2.0 * num(r_81478))), TX(190), Value(a2_81480), TX(25), Value(((2.0 * num(r_81478)) - q2_81482)), TX(2482)});
(void)({ const Value t183925 = self; ({ const Value t183926[] = {d_81483, TX(2523)}; invoke(t183925, NM(76), SITE(121108), t183926, uint32_t(2)); }); });
{ double i_81484 = 1.0;
for (; (i_81484 < 5.0); (i_81484 = (i_81484 + 1.0))) {
(void)({ const Value t183928 = self; ({ const Value t183929[] = {glue({TX(1626), ({ const Value t183930[] = {Value(a2_81480), b_81481, Value((i_81484 / 5.0))}; call(G.mix9_3432, undefined, t183930, uint32_t(3)); }), TX(8545), ({ const Value t183931[] = {Value(a2_81480), b_81481, Value((i_81484 / 5.0))}; call(G.mix9_3432, undefined, t183931, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_81478)) - 2.0))}), Value(0.7), TX(1415), Value(0.9)}; invoke(t183928, NM(1775), SITE(121109), t183929, uint32_t(4)); }); });
} }
return undefined;
}
// function 109366
Value w13691(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81559 = c.fn->held_()[0]; const Value n3_81561 = c.fn->held_()[1]; Box* t_81560 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_81562 = c[0]; Value i_81563 = c[1]; 
Value a2_81564 = element(p_81559, Jmod((num(add(i_81563, n3_81561)) - 1.0), num(n3_81561))); Value b_81565 = element(p_81559, Jmod(num(add(i_81563, Value(1.0))), num(n3_81561)));
(void)(t_81560->v = ({ Value t184023 = t_81560->v; add(t184023, ({ Value t184022 = (truthy(i_81563) ? TX(1879) : TX(1626)); add(t184022, (truthy(element(q2_81562, 2.0)) ? glue({f13692(a2_81564, q2_81562), TX(8542), ({ const Value t184018[] = {element(q2_81562, 0.0)}; call(G.N4_3448, undefined, t184018, uint32_t(1)); }), TX(25), ({ const Value t184019[] = {element(q2_81562, 1.0)}; call(G.N4_3448, undefined, t184019, uint32_t(1)); }), TX(190), f13692(b_81565, q2_81562), TX(190)}) : glue({({ const Value t184020[] = {element(q2_81562, 0.0)}; call(G.N4_3448, undefined, t184020, uint32_t(1)); }), TX(25), ({ const Value t184021[] = {element(q2_81562, 1.0)}; call(G.N4_3448, undefined, t184021, uint32_t(1)); }), TX(190)}))); })); }));
return undefined;
}
// c2 109378
Value f13696(Value a2_81595, Value b_81596, double t_81597) { Globals& G = *now_; 
return ({ const Value t184054[] = {({ const Value t184055[] = {a2_81595, b_81596, Value(t_81597)}; call(G.I_3449, undefined, t184055, uint32_t(3)); })}; call(G.N4_3448, undefined, t184054, uint32_t(1)); });
}
// back 110003
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81728 = c[0]; 
(void)({ const Value t184542[] = {P14_81728, TX(8570)}; call(G.line5_3474, undefined, t184542, uint32_t(2)); });
(void)({ const Value t184543 = P14_81728; ({ const Value t184544[] = {({ const Value t184545[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3453, undefined, t184545, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t184543, NM(168), SITE(121301), t184544, uint32_t(4)); }); });
(void)({ const Value t184546 = P14_81728; ({ const Value t184547[] = {({ const Value t184548[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3451, undefined, t184548, uint32_t(5)); }), TX(2489), Value(0.8)}; invoke(t184546, NM(166), SITE(121302), t184547, uint32_t(3)); }); });
(void)({ const Value t184549[] = {P14_81728, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8571), Value(true), Value(2.2)}; call(G.lam_6332, undefined, t184549, uint32_t(5)); });
(void)({ const Value t184550 = P14_81728; ({ const Value t184551[] = {TX(1412), ({ const Value t184552[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3451, undefined, t184552, uint32_t(5)); })}; invoke(t184550, NM(225), SITE(121303), t184551, uint32_t(2)); }); });
(void)({ const Value t184553 = P14_81728; ({ const Value t184554[] = {({ const Value t184555[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3451, undefined, t184555, uint32_t(5)); }), TX(8564)}; invoke(t184553, NM(76), SITE(121304), t184554, uint32_t(2)); }); });
return undefined;
}
// first 111776
Value w13882(const Call& c) { (void)c;     Value P14_82036 = c[0]; Value back4_82037 = c[1]; 
if (!truthy(back4_82037)) {
return undefined;
}
Value a2_82038 = TX(8700);
(void)({ const Value t186506 = P14_82036; ({ const Value t186507[] = {a2_82038, TX(1437)}; invoke(t186506, NM(166), SITE(121841), t186507, uint32_t(2)); }); });
(void)({ const Value t186508 = P14_82036; ({ const Value t186509[] = {a2_82038, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t186508, NM(201), SITE(121842), t186509, uint32_t(4)); }); });
(void)({ const Value t186510 = P14_82036; ({ const Value t186511[] = {a2_82038, Value(0.6), TX(2484), Value(0.6)}; invoke(t186510, NM(168), SITE(121843), t186511, uint32_t(4)); }); });
(void)({ const Value t186512 = P14_82036; ({ const Value t186513[] = {TX(8701), Value(4.0), TX(2502), Value(1.0)}; invoke(t186512, NM(168), SITE(121844), t186513, uint32_t(4)); }); });
return undefined;
}
// back 112098
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82080 = c[0]; 
(void)({ const Value t186718 = P14_82080; ({ const Value t186719[] = {({ const Value t186720[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3451, undefined, t186720, uint32_t(5)); }), Value(1.2), TX(2484), Value(0.8)}; invoke(t186718, NM(168), SITE(121907), t186719, uint32_t(4)); }); });
(void)f4436(P14_82080, 126.0, 146.0, MISSING);
Value f3_82081 = ({ const Value t186721[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3453, undefined, t186721, uint32_t(5)); });
(void)({ const Value t186722 = P14_82080; ({ const Value t186723[] = {f3_82081, TX(2503)}; invoke(t186722, NM(166), SITE(121908), t186723, uint32_t(2)); }); });
(void)({ const Value t186724 = P14_82080; ({ const Value t186725[] = {f3_82081, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t186724, NM(201), SITE(121909), t186725, uint32_t(4)); }); });
(void)({ const Value t186726 = P14_82080; ({ const Value t186727[] = {f3_82081, Value(0.7), TX(1415), Value(0.7)}; invoke(t186726, NM(168), SITE(121910), t186727, uint32_t(4)); }); });
(void)({ const Value t186728 = P14_82080; ({ const Value t186729[] = {({ const Value t186730[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3451, undefined, t186730, uint32_t(5)); }), TX(2502)}; invoke(t186728, NM(166), SITE(121911), t186729, uint32_t(2)); }); });
(void)({ const Value t186731 = P14_82080; ({ const Value t186732[] = {({ const Value t186733[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3452, undefined, t186733, uint32_t(4)); }), TX(2502)}; invoke(t186731, NM(166), SITE(121912), t186732, uint32_t(2)); }); });
(void)({ const Value t186734 = P14_82080; ({ const Value t186735[] = {({ const Value t186736[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3452, undefined, t186736, uint32_t(4)); }), Value(0.8), TX(1415), Value(0.7)}; invoke(t186734, NM(168), SITE(121913), t186735, uint32_t(4)); }); });
(void)({ const Value t186737 = P14_82080; ({ const Value t186738[] = {({ const Value t186739[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3451, undefined, t186739, uint32_t(5)); }), TX(2489)}; invoke(t186737, NM(166), SITE(121914), t186738, uint32_t(2)); }); });
(void)({ const Value t186740 = P14_82080; ({ const Value t186741[] = {({ const Value t186742[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3451, undefined, t186742, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t186740, NM(166), SITE(121915), t186741, uint32_t(2)); }); });
(void)({ const Value t186743 = P14_82080; ({ const Value t186744[] = {({ const Value t186745[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3450, undefined, t186745, uint32_t(3)); }), TX(22)}; invoke(t186743, NM(166), SITE(121916), t186744, uint32_t(2)); }); });
(void)({ const Value t186746 = P14_82080; ({ const Value t186747[] = {({ const Value t186748[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3450, undefined, t186748, uint32_t(3)); }), TX(1558)}; invoke(t186746, NM(166), SITE(121917), t186747, uint32_t(2)); }); });
(void)f4435(P14_82080, 104.0, made(SHAPE(2002), {Value((-45.0))}));
return undefined;
}
// face 113894
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82451 = c[0]; 
(void)({ const Value t188866 = P14_82451; ({ const Value t188867[] = {({ const Value t188868[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3451, undefined, t188868, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188866, NM(166), SITE(122615), t188867, uint32_t(3)); }); });
return undefined;
}
// front 115007
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82680 = c[0]; 
Value B12_82681 = ({ const Value t190669[] = {G.S32_3590, TX(9180)}; call(G.hull4_3582, undefined, t190669, uint32_t(2)); });
(void)({ const Value t190670 = P14_82680; ({ const Value t190671[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t190670, NM(518), SITE(123205), t190671, uint32_t(3)); }); });
(void)({ const Value t190672 = P14_82680; ({ const Value t190673[] = {({ const Value t190674[] = {TX(9181)}; call(G.m_3581, undefined, t190674, uint32_t(1)); }), TX(1415)}; invoke(t190672, NM(166), SITE(123206), t190673, uint32_t(2)); }); });
(void)({ const Value t190675 = P14_82680; ({ const Value t190676[] = {B12_82681}; invoke(t190675, NM(166), SITE(123207), t190676, uint32_t(1)); }); });
(void)({ const Value t190677[] = {P14_82680, B12_82681, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3585, undefined, t190677, uint32_t(6)); });
(void)({ const Value t190678 = P14_82680; ({ const Value t190679[] = {({ const Value t190680[] = {TX(9182)}; call(G.m_3581, undefined, t190680, uint32_t(1)); }), TX(1415)}; invoke(t190678, NM(166), SITE(123208), t190679, uint32_t(2)); }); });
(void)({ const Value t190681 = P14_82680; ({ const Value t190682[] = {({ const Value t190683[] = {TX(9183)}; call(G.m_3581, undefined, t190683, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t190681, NM(201), SITE(123209), t190682, uint32_t(4)); }); });
(void)({ const Value t190684 = P14_82680; ({ const Value t190685[] = {({ const Value t190686[] = {TX(9184)}; call(G.s_3580, undefined, t190686, uint32_t(1)); }), Value(0.6), TX(1415), Value(0.85)}; invoke(t190684, NM(168), SITE(123210), t190685, uint32_t(4)); }); });
(void)({ const Value t190687 = P14_82680; ({ const Value t190688[] = {({ const Value t190689[] = {TX(9185)}; call(G.m_3581, undefined, t190689, uint32_t(1)); }), TX(1415), Value(0.55)}; invoke(t190687, NM(166), SITE(123211), t190688, uint32_t(3)); }); });
(void)({ const Value t190690 = P14_82680; ({ const Value t190691[] = {({ const Value t190692[] = {TX(9186)}; call(G.s_3580, undefined, t190692, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t190690, NM(1775), SITE(123212), t190691, uint32_t(4)); }); });
Value K_82682 = ({ const Value t190693[] = {TX(9187)}; call(G.m_3581, undefined, t190693, uint32_t(1)); });
(void)({ const Value t190694 = P14_82680; ({ const Value t190695[] = {K_82682, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(0.4), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t190694, NM(201), SITE(123213), t190695, uint32_t(4)); }); });
(void)({ const Value t190696 = P14_82680; ({ const Value t190697[] = {({ const Value t190698[] = {TX(9188)}; call(G.s_3580, undefined, t190698, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.85)}; invoke(t190696, NM(168), SITE(123214), t190697, uint32_t(4)); }); });
(void)({ const Value t190699 = P14_82680; ({ const Value t190700[] = {({ const Value t190701[] = {TX(9189)}; call(G.s_3580, undefined, t190701, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.5)})})}; invoke(t190699, NM(1776), SITE(123215), t190700, uint32_t(4)); }); });
(void)({ const Value t190702 = P14_82680; ({ const Value t190703[] = {({ const Value t190704[] = {TX(9190)}; call(G.s_3580, undefined, t190704, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.5)}; invoke(t190702, NM(1775), SITE(123216), t190703, uint32_t(4)); }); });
(void)({ const Value t190705 = P14_82680; ({ const Value t190706[] = {({ const Value t190707[] = {TX(9191)}; call(G.s_3580, undefined, t190707, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t190705, NM(1776), SITE(123217), t190706, uint32_t(4)); }); });
(void)({ const Value t190708 = P14_82680; ({ const Value t190709[] = {({ const Value t190710[] = {TX(9192)}; call(G.s_3580, undefined, t190710, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t190708, NM(1775), SITE(123218), t190709, uint32_t(4)); }); });
Value L3_82683 = ({ const Value t190711[] = {TX(9193)}; call(G.s_3580, undefined, t190711, uint32_t(1)); });
(void)({ const Value t190712 = P14_82680; ({ const Value t190713[] = {L3_82683, TX(1415)}; invoke(t190712, NM(76), SITE(123219), t190713, uint32_t(2)); }); });
(void)({ const Value t190714 = P14_82680; ({ const Value t190715[] = {({ const Value t190716[] = {TX(9194)}; call(G.s_3580, undefined, t190716, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t190714, NM(76), SITE(123220), t190715, uint32_t(2)); }); });
(void)({ const Value t190717 = P14_82680; ({ const Value t190718[] = {({ const Value t190719[] = {TX(9194)}; call(G.s_3580, undefined, t190719, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t190717, NM(1776), SITE(123221), t190718, uint32_t(4)); }); });
(void)({ const Value t190720 = P14_82680; ({ const Value t190721[] = {TX(173), ({ const Value t190722[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3583, undefined, t190722, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t190720, NM(225), SITE(123222), t190721, uint32_t(3)); }); });
(void)({ const Value t190723 = P14_82680; ({ const Value t190724[] = {TX(173), ({ const Value t190725[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3583, undefined, t190725, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t190723, NM(225), SITE(123223), t190724, uint32_t(3)); }); });
(void)({ const Value t190726 = P14_82680; ({ const Value t190727[] = {TX(8540), ({ const Value t190728[] = {TX(9195)}; call(G.s_3580, undefined, t190728, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t190726, NM(225), SITE(123224), t190727, uint32_t(3)); }); });
(void)({ const Value t190729 = P14_82680; ({ const Value t190730[] = {TX(8540), ({ const Value t190731[] = {TX(9196)}; call(G.s_3580, undefined, t190731, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t190729, NM(225), SITE(123225), t190730, uint32_t(3)); }); });
(void)({ const Value t190732 = P14_82680; ({ const Value t190733[] = {TX(1839), ({ const Value t190734[] = {TX(9197)}; call(G.s_3580, undefined, t190734, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t190732, NM(225), SITE(123226), t190733, uint32_t(3)); }); });
(void)({ const Value t190735[] = {P14_82680, B12_82681, Value(32.0), Value(44.0), TX(1346), Value(0.3)}; call(G.band3_3586, undefined, t190735, uint32_t(6)); });
(void)({ const Value t190736 = P14_82680; ({ const Value t190737[] = {({ const Value t190738[] = {TX(9198)}; call(G.m_3581, undefined, t190738, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1407), Value(0.32)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t190736, NM(201), SITE(123227), t190737, uint32_t(4)); }); });
(void)({ const Value t190739 = P14_82680; ({ const Value t190740[] = {({ const Value t190741[] = {TX(9199)}; call(G.s_3580, undefined, t190741, uint32_t(1)); }), Value(0.3), TX(1346), Value(0.45)}; invoke(t190739, NM(168), SITE(123228), t190740, uint32_t(4)); }); });
Value M7_82684 = ({ const Value t190742[] = {TX(9200)}; call(G.m_3581, undefined, t190742, uint32_t(1)); });
(void)({ const Value t190743 = P14_82680; ({ const Value t190744[] = {M7_82684, TX(1415)}; invoke(t190743, NM(166), SITE(123229), t190744, uint32_t(2)); }); });
(void)({ const Value t190745 = P14_82680; ({ const Value t190746[] = {M7_82684, Value(0.4), TX(2484), Value(0.8)}; invoke(t190745, NM(168), SITE(123230), t190746, uint32_t(4)); }); });
(void)({ const Value t190747 = P14_82680; ({ const Value t190748[] = {({ const Value t190749[] = {TX(9201)}; call(G.s_3580, undefined, t190749, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t190747, NM(1776), SITE(123231), t190748, uint32_t(4)); }); });
{ double r_82686 = 0.0;
for (; (r_82686 < 8.0); (r_82686 = (r_82686 + 1.0))) {
{ double q2_82687 = 0.0;
for (; (q2_82687 < 12.0); (q2_82687 = (q2_82687 + 1.0))) {
{
double x_82688 = (40.0 + (q2_82687 * 3.8)); double y_82689 = ({ double t190752 = (20.6 + (r_82686 * 2.2)); (t190752 + (truthy(double(i32(q2_82687) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_82689 < (28.6 - ((x_82688 - 38.0) * 0.47))) || (y_82689 > (29.4 + ((x_82688 - 38.0) * 0.2)))) || (x_82688 > (83.4 - (Jmax(0.0, (y_82689 - 25.0)) * 0.86)))) || (y_82689 < 21.6))) {
continue;
}
(void)({ const Value t190753 = P14_82680; ({ const Value t190754[] = {glue({TX(1626), Value((x_82688 - 1.4)), TX(25), Value((y_82689 + 1.1)), TX(2481), Value((x_82688 + 1.4)), TX(25), Value((y_82689 + 1.1)), TX(2481), Value((x_82688 + 2.4)), TX(25), Value(y_82689), TX(2481), Value((x_82688 + 1.4)), TX(25), Value((y_82689 - 1.1)), TX(2481), Value((x_82688 - 1.4)), TX(25), Value((y_82689 - 1.1)), TX(2481), Value((x_82688 - 2.4)), TX(25), Value(y_82689), TX(2482)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t190753, NM(1775), SITE(123232), t190754, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t190755 = P14_82680; ({ const Value t190756[] = {({ const Value t190757[] = {TX(9202)}; call(G.m_3581, undefined, t190757, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t190755, NM(166), SITE(123233), t190756, uint32_t(2)); }); });
{ double x_82690 = 2.0;
for (; (x_82690 < 32.0); (void)(x_82690 = (x_82690 + 3.0))) {
(void)({ const Value t190759 = P14_82680; ({ const Value t190760[] = {glue({TX(1626), Value(x_82690), TX(9203)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t190759, NM(1775), SITE(123234), t190760, uint32_t(4)); }); });
} }
(void)({ const Value t190761 = P14_82680; ({ const Value t190762[] = {({ const Value t190763[] = {TX(9204)}; call(G.s_3580, undefined, t190763, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t190761, NM(1775), SITE(123235), t190762, uint32_t(4)); }); });
{ double y_82691 = 17.0;
for (; (y_82691 < 24.6); (void)(y_82691 = (y_82691 + 2.2))) {
(void)({ const Value t190765 = P14_82680; ({ const Value t190766[] = {glue({TX(1626), Value((-(48.0 - ((y_82691 - 14.0) * 1.5)))), TX(25), Value(y_82691), TX(8967), Value((48.0 - ((y_82691 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t190765, NM(168), SITE(123236), t190766, uint32_t(4)); }); });
} }
{ double x_82692 = 3.0;
for (; (x_82692 < 44.0); (void)(x_82692 = (x_82692 + 4.0))) {
(void)({ const Value t190768 = P14_82680; ({ const Value t190769[] = {glue({TX(1626), Value(x_82692), TX(9205), Value(Jmin(24.4, (15.6 + ((46.0 - x_82692) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t190768, NM(1775), SITE(123237), t190769, uint32_t(4)); }); });
} }
Value F6_82685 = ({ const Value t190770[] = {TX(9206)}; call(G.s_3580, undefined, t190770, uint32_t(1)); });
(void)({ const Value t190771 = P14_82680; ({ const Value t190772[] = {F6_82685}; invoke(t190771, NM(76), SITE(123238), t190772, uint32_t(1)); }); });
(void)({ const Value t190773 = P14_82680; ({ const Value t190774[] = {F6_82685, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1407), Value(0.45)}), listed({Value(0.35), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t190773, NM(1776), SITE(123239), t190774, uint32_t(4)); }); });
(void)({ const Value t190775 = P14_82680; ({ const Value t190776[] = {({ const Value t190777[] = {TX(9207)}; call(G.s_3580, undefined, t190777, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t190775, NM(1775), SITE(123240), t190776, uint32_t(4)); }); });
(void)({ const Value t190778 = P14_82680; ({ const Value t190779[] = {({ const Value t190780[] = {TX(9208)}; call(G.s_3580, undefined, t190780, uint32_t(1)); }), Value(0.35), TX(1346), Value(0.5)}; invoke(t190778, NM(1775), SITE(123241), t190779, uint32_t(4)); }); });
(void)({ const Value t190781 = P14_82680; ({ const Value t190782[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t190781, NM(547), SITE(123242), t190782, uint32_t(4)); }); });
(void)({ const Value t190783 = P14_82680; ({ const Value t190784[] = {({ const Value t190785[] = {TX(9209)}; call(G.m_3581, undefined, t190785, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t190783, NM(166), SITE(123243), t190784, uint32_t(2)); }); });
(void)({ const Value t190786 = P14_82680; ({ const Value t190787[] = {({ const Value t190788[] = {TX(9210)}; call(G.s_3580, undefined, t190788, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t190786, NM(168), SITE(123244), t190787, uint32_t(4)); }); });
return undefined;
}
// sym 118965
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value d_83653 = c[0]; 
Value s2_83654 = ({ const Value t198717[] = {d_83653}; call(G.cut2_3655, undefined, t198717, uint32_t(1)); });
Value e_83655 = d_83653;
{ double i_83656 = (num(lengthOf(s2_83654, SITE(125926))) - 1.0);
for (; (i_83656 > 0.0); (i_83656 = (i_83656 - 1.0))) {
{
Value pts3_83657 = ({ Arr* t198719 = array(2); spread(t198719, ({ const Value t198720 = element(element(s2_83654, (i_83656 - 1.0)), 1.0); ({ const Value t198721[] = {Value((-2.0))}; invoke(t198720, NM(197), SITE(125927), t198721, uint32_t(1)); }); })); spread(t198719, element(element(s2_83654, i_83656), 1.0)); Value{t198719}; }); Value r_83658 = Value(array());
{ double k_83659 = (num(lengthOf(pts3_83657, SITE(125928))) - 4.0);
for (; (k_83659 >= 0.0); (void)(k_83659 = (k_83659 - 2.0))) {
(void)({ const Value t198723 = r_83658; ({ const Value t198724[] = {Value((-num(element(pts3_83657, k_83659)))), element(pts3_83657, (k_83659 + 1.0))}; invoke(t198723, NM(5), SITE(125929), t198724, uint32_t(2)); }); });
} }
(void)(e_83655 = ({ Value t198727 = e_83655; add(t198727, glue({TX(190), element(element(s2_83654, i_83656), 0.0), ({ const Value t198725 = r_83658; ({ const Value t198726[] = {TX(190)}; invoke(t198725, NM(42), SITE(125930), t198726, uint32_t(1)); }); })})); }));
}
} }
return add(e_83655, TX(2482));
}
// dash 119333
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83789 = c[0]; 
(void)({ const Value t199277 = P14_83789; ({ const Value t199278[] = {TX(10791), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t199277, NM(166), SITE(126153), t199278, uint32_t(2)); }); });
(void)({ const Value t199279 = P14_83789; ({ const Value t199280[] = {TX(10792), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t199279, NM(201), SITE(126154), t199280, uint32_t(4)); }); });
Value H6_83790 = TX(10793);
(void)({ const Value t199281 = P14_83789; ({ const Value t199282[] = {H6_83790, TX(1415)}; invoke(t199281, NM(166), SITE(126155), t199282, uint32_t(2)); }); });
(void)({ const Value t199283 = P14_83789; ({ const Value t199284[] = {TX(10794), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t199283, NM(168), SITE(126156), t199284, uint32_t(4)); }); });
(void)({ const Value t199285[] = {P14_83789, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3684, undefined, t199285, uint32_t(5)); });
(void)({ const Value t199286 = P14_83789; ({ const Value t199287[] = {TX(10795), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t199286, NM(201), SITE(126157), t199287, uint32_t(4)); }); });
(void)({ const Value t199288[] = {P14_83789, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3685, undefined, t199288, uint32_t(6)); });
(void)({ const Value t199289[] = {P14_83789, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3685, undefined, t199289, uint32_t(6)); });
(void)({ const Value t199290 = P14_83789; ({ const Value t199291[] = {({ const Value t199292[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3659, undefined, t199292, uint32_t(5)); }), TX(1415)}; invoke(t199290, NM(166), SITE(126158), t199291, uint32_t(2)); }); });
(void)({ const Value t199293 = P14_83789; ({ const Value t199294[] = {({ const Value t199295[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3659, undefined, t199295, uint32_t(5)); }), TX(1415)}; invoke(t199293, NM(166), SITE(126159), t199294, uint32_t(2)); }); });
(void)({ const Value t199296 = P14_83789; ({ const Value t199297[] = {({ const Value t199298[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3659, undefined, t199298, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t199296, NM(166), SITE(126160), t199297, uint32_t(2)); }); });
for (Walk t199299(listed({Value(30.0), Value(37.2), Value(44.4)})); t199299.next();) { Value x_83791 = t199299.now();
{
(void)({ const Value t199300 = P14_83789; ({ const Value t199301[] = {({ const Value t199302[] = {x_83791, Value((-47.6)), Value(2.9)}; call(G.ell_3658, undefined, t199302, uint32_t(3)); }), TX(1415)}; invoke(t199300, NM(166), SITE(126161), t199301, uint32_t(2)); }); });
(void)({ const Value t199303 = P14_83789; ({ const Value t199304[] = {({ const Value t199305[] = {x_83791, Value((-47.6)), Value(2.9)}; call(G.ell_3658, undefined, t199305, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.7)}; invoke(t199303, NM(168), SITE(126162), t199304, uint32_t(4)); }); });
(void)({ const Value t199306 = P14_83789; ({ const Value t199307[] = {glue({TX(1626), x_83791, TX(10796)}), Value(0.5), TX(2521), Value(0.9)}; invoke(t199306, NM(168), SITE(126163), t199307, uint32_t(4)); }); });
}
}
(void)({ const Value t199308 = P14_83789; ({ const Value t199309[] = {TX(10797), Value(0.5), TX(1415), Value(0.6)}; invoke(t199308, NM(168), SITE(126164), t199309, uint32_t(4)); }); });
(void)({ const Value t199310 = P14_83789; ({ const Value t199311[] = {TX(10798), Value(0.6), TX(1415), Value(0.7)}; invoke(t199310, NM(168), SITE(126165), t199311, uint32_t(4)); }); });
(void)({ const Value t199312[] = {P14_83789, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3684, undefined, t199312, uint32_t(5)); });
(void)({ const Value t199313[] = {P14_83789, Value(50.0), Value(21.0)}; call(G.mirror7_3664, undefined, t199313, uint32_t(3)); });
return undefined;
}
// draw 119516
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83819 = c[0]; 
Value o_83820 = ({ const Value t199574[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t199574, uint32_t(3)); });
(void)({ const Value t199575 = P14_83819; ({ const Value t199576[] = {o_83820, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t199575, NM(168), SITE(126272), t199576, uint32_t(4)); }); });
(void)({ const Value t199577 = P14_83819; ({ const Value t199578[] = {({ const Value t199579[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3658, undefined, t199579, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t199577, NM(168), SITE(126273), t199578, uint32_t(4)); }); });
Value H6_83821 = TX(10861);
(void)({ const Value t199580 = P14_83819; ({ const Value t199581[] = {H6_83821, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t199580, NM(166), SITE(126274), t199581, uint32_t(2)); }); });
(void)({ const Value t199582 = P14_83819; ({ const Value t199583[] = {H6_83821, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t199582, NM(201), SITE(126275), t199583, uint32_t(4)); }); });
(void)({ const Value t199584 = P14_83819; ({ const Value t199585[] = {H6_83821, Value(0.4), TX(1415), Value(0.7)}; invoke(t199584, NM(168), SITE(126276), t199585, uint32_t(4)); }); });
(void)({ const Value t199586 = P14_83819; ({ const Value t199587[] = {TX(10862), Value(0.4), TX(1415), Value(0.6)}; invoke(t199586, NM(168), SITE(126277), t199587, uint32_t(4)); }); });
(void)({ const Value t199588 = P14_83819; ({ const Value t199589[] = {({ const Value t199590[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3658, undefined, t199590, uint32_t(3)); }), TX(2521), Value(0.8)}; invoke(t199588, NM(166), SITE(126278), t199589, uint32_t(3)); }); });
(void)({ const Value t199591 = P14_83819; ({ const Value t199592[] = {({ const Value t199593[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3658, undefined, t199593, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t199591, NM(166), SITE(126279), t199592, uint32_t(2)); }); });
return undefined;
}
// shell3 120541
Value w14345(const Call& c) { (void)c;     Value P14_84086 = c[0]; Value d_84087 = c[1]; Value hw_84088 = c[2]; Value h4_84089 = c[3]; Value t201336 = c[4]; if (t201336.undef()) t201336 = Value(object()); const Value t201337 = t201336; needObject(t201337); Value t201338 = get(t201337, NM(599), SITE(126978)); if (t201338.undef()) t201338 = Value(0.16); Value e_84090 = t201338; Value t201339 = get(t201337, NM(91), SITE(126979)); if (t201339.undef()) t201339 = Value(0.5); Value side7_84091 = t201339; Value t201340 = get(t201337, NM(1036), SITE(126980)); if (t201340.undef()) t201340 = Value(0.42); Value lo_84092 = t201340; Value t201341 = get(t201337, NM(38), SITE(126981)); if (t201341.undef()) t201341 = Value(0.28); Value top2_84093 = t201341; 
(void)({ const Value t201342 = P14_84086; ({ const Value t201343[] = {d_84087}; invoke(t201342, NM(166), SITE(126982), t201343, uint32_t(1)); }); });
(void)({ const Value t201344 = P14_84086; ({ const Value t201345[] = {d_84087, Value((-num(hw_84088))), hw_84088, listed({listed({Value(0.0), TX(1749), side7_84091}), listed({e_84090, TX(1749), Value(0.0)}), listed({Value((1.0 - num(e_84090))), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), side7_84091})})}; invoke(t201344, NM(1774), SITE(126983), t201345, uint32_t(4)); }); });
(void)({ const Value t201346 = P14_84086; ({ const Value t201347[] = {d_84087, Value(0.0), Value((num(h4_84089) * num(lo_84092))), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(0.45), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.0)})})}; invoke(t201346, NM(201), SITE(126984), t201347, uint32_t(4)); }); });
(void)({ const Value t201348 = P14_84086; ({ const Value t201349[] = {d_84087, Value((num(h4_84089) * 0.5)), h4_84089, listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), top2_84093})})}; invoke(t201348, NM(201), SITE(126985), t201349, uint32_t(4)); }); });
(void)({ const Value t201350 = P14_84086; ({ const Value t201351[] = {d_84087, Value(0.5), TX(2484), Value(0.5)}; invoke(t201350, NM(168), SITE(126986), t201351, uint32_t(4)); }); });
return undefined;
}
// p 120623
Value f14360(Value q2_84169, Value t_84170, Value x_84160, Value y_84161) { 
return glue({({ const Value t201499 = add(x_84160, Value((std::cos(((num(t_84170) * M_PI) / 180.0)) * num(q2_84169)))); ({ const Value t201500[] = {Value(2.0)}; invoke(t201499, NM(157), SITE(127041), t201500, uint32_t(1)); }); }), TX(25), ({ const Value t201501 = add(y_84161, Value((std::sin(((num(t_84170) * M_PI) / 180.0)) * num(q2_84169)))); ({ const Value t201502[] = {Value(2.0)}; invoke(t201501, NM(157), SITE(127042), t201502, uint32_t(1)); }); })});
}
// bonnet 122229
Value w14413(const Call& c) { (void)c;     Value P14_84490 = c[0]; 
Value d_84491 = TX(11822);
(void)({ const Value t204301 = P14_84490; ({ const Value t204302[] = {d_84491, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t204301, NM(201), SITE(128128), t204302, uint32_t(4)); }); });
(void)({ const Value t204303 = P14_84490; ({ const Value t204304[] = {d_84491, Value(0.35), TX(2484), Value(0.6)}; invoke(t204303, NM(168), SITE(128129), t204304, uint32_t(4)); }); });
(void)({ const Value t204305 = P14_84490; ({ const Value t204306[] = {TX(11823), Value(0.8), TX(1346), Value(0.6)}; invoke(t204305, NM(168), SITE(128130), t204306, uint32_t(4)); }); });
(void)({ const Value t204307 = P14_84490; ({ const Value t204308[] = {TX(11824), Value(0.8), TX(1346), Value(0.6)}; invoke(t204307, NM(168), SITE(128131), t204308, uint32_t(4)); }); });
(void)({ const Value t204309 = P14_84490; ({ const Value t204310[] = {TX(11825), Value(1.0), TX(1415), Value(0.9)}; invoke(t204309, NM(168), SITE(128132), t204310, uint32_t(4)); }); });
return undefined;
}
// draw 124999
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85209 = c[0]; 
(void)({ const Value t209429[] = {P14_85209, Value(2.0), Value(25.0)}; call(G.stalks_3619, undefined, t209429, uint32_t(3)); });
Value c2_85210 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t209430(listed({Value((-1.0)), Value(1.0)})); t209430.next();) { Value k_85212 = t209430.now();
{
(void)({ const Value t209431[] = {P14_85209, listed({listed({Value((num(k_85212) * 6.0)), Value(1.8)}), listed({Value((num(k_85212) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_85210}; call(G.spoke2_3617, undefined, t209431, uint32_t(5)); });
(void)({ const Value t209432 = P14_85209; ({ const Value t209433[] = {({ const Value t209434[] = {Value((num(k_85212) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3609, undefined, t209434, uint32_t(3)); }), TX(1415)}; invoke(t209432, NM(166), SITE(130015), t209433, uint32_t(2)); }); });
}
}
(void)({ const Value t209435[] = {P14_85209, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_85210}; call(G.spoke2_3617, undefined, t209435, uint32_t(5)); });
(void)({ const Value t209436 = P14_85209; ({ const Value t209437[] = {({ const Value t209438[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3609, undefined, t209438, uint32_t(3)); }), TX(1415)}; invoke(t209436, NM(166), SITE(130016), t209437, uint32_t(2)); }); });
(void)({ const Value t209439[] = {P14_85209, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3616, undefined, t209439, uint32_t(4)); });
Value h4_85211 = ({ const Value t209440[] = {TX(12811)}; call(G.shut_3607, undefined, t209440, uint32_t(1)); });
(void)({ const Value t209441 = P14_85209; ({ const Value t209442[] = {h4_85211, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t209441, NM(166), SITE(130017), t209442, uint32_t(2)); }); });
(void)({ const Value t209443 = P14_85209; ({ const Value t209444[] = {h4_85211, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t209443, NM(201), SITE(130018), t209444, uint32_t(4)); }); });
(void)({ const Value t209445 = P14_85209; ({ const Value t209446[] = {h4_85211, Value(0.4), TX(1415), Value(0.7)}; invoke(t209445, NM(168), SITE(130019), t209446, uint32_t(4)); }); });
(void)({ const Value t209447 = P14_85209; ({ const Value t209448[] = {({ const Value t209449[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3609, undefined, t209449, uint32_t(3)); }), TX(1415)}; invoke(t209447, NM(166), SITE(130020), t209448, uint32_t(2)); }); });
(void)({ const Value t209450 = P14_85209; ({ const Value t209451[] = {({ const Value t209452[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3609, undefined, t209452, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t209450, NM(168), SITE(130021), t209451, uint32_t(4)); }); });
return undefined;
}
// draw 125602
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85364 = c[0]; 
Value c2_85365 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t210525[] = {P14_85364, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_85365}; call(G.spoke2_3617, undefined, t210525, uint32_t(5)); });
(void)({ const Value t210526[] = {P14_85364, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_85365}; call(G.spoke2_3617, undefined, t210526, uint32_t(5)); });
(void)({ const Value t210527[] = {P14_85364, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_85365}; call(G.spoke2_3617, undefined, t210527, uint32_t(5)); });
for (Walk t210528(listed({TX(13029), TX(13030), TX(12963)})); t210528.next();) { Value s2_85366 = t210528.now();
(void)({ const Value t210529 = P14_85364; ({ const Value t210530[] = {s2_85366, Value(0.5), TX(1558), Value(0.1)}; invoke(t210529, NM(168), SITE(130407), t210530, uint32_t(4)); }); });
}
(void)({ const Value t210531[] = {P14_85364, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3616, undefined, t210531, uint32_t(4)); });
for (Walk t210532(listed({Value(1.0), Value((-1.0))})); t210532.next();) { Value s2_85367 = t210532.now();
{
Value q2_85368 = glue({TX(1626), Value((num(s2_85367) * 8.2)), TX(13031), Value((num(s2_85367) * 12.8)), TX(13032), Value((num(s2_85367) * 13.0)), TX(13033), Value((num(s2_85367) * 8.4)), TX(12391)});
(void)({ const Value t210533 = P14_85364; ({ const Value t210534[] = {q2_85368, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t210533, NM(166), SITE(130408), t210534, uint32_t(2)); }); });
(void)({ const Value t210535 = P14_85364; ({ const Value t210536[] = {glue({TX(1626), Value((num(s2_85367) * 9.2)), TX(13034), Value((num(s2_85367) * 12.0)), TX(11108)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t210535, NM(168), SITE(130409), t210536, uint32_t(4)); }); });
}
}
(void)({ const Value t210537 = P14_85364; ({ const Value t210538[] = {({ const Value t210539[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3609, undefined, t210539, uint32_t(3)); }), c2_85365}; invoke(t210537, NM(166), SITE(130410), t210538, uint32_t(2)); }); });
(void)({ const Value t210540 = P14_85364; ({ const Value t210541[] = {({ const Value t210542[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3609, undefined, t210542, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t210540, NM(168), SITE(130411), t210541, uint32_t(4)); }); });
{ double i_85369 = 0.0;
for (; (i_85369 < 6.0); (i_85369 = (i_85369 + 1.0))) {
{
double t_85370 = (((i_85369 * M_PI) / 3.0) + 0.52);
(void)({ const Value t210544 = P14_85364; ({ const Value t210545[] = {({ const Value t210546[] = {Value((std::cos(t_85370) * 4.2)), Value((std::sin(t_85370) * 4.2)), Value(0.5)}; call(G.ov2_3609, undefined, t210546, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t210544, NM(166), SITE(130412), t210545, uint32_t(2)); }); });
}
} }
(void)({ const Value t210547 = P14_85364; ({ const Value t210548[] = {({ const Value t210549[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3609, undefined, t210549, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t210547, NM(201), SITE(130413), t210548, uint32_t(4)); }); });
(void)({ const Value t210550 = P14_85364; ({ const Value t210551[] = {({ const Value t210552[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3609, undefined, t210552, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t210550, NM(168), SITE(130414), t210551, uint32_t(4)); }); });
(void)({ const Value t210553 = P14_85364; ({ const Value t210554[] = {({ const Value t210555[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3609, undefined, t210555, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t210553, NM(166), SITE(130415), t210554, uint32_t(2)); }); });
(void)({ const Value t210556 = P14_85364; ({ const Value t210557[] = {({ const Value t210558[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3609, undefined, t210558, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t210556, NM(166), SITE(130416), t210557, uint32_t(2)); }); });
return undefined;
}
// draw 125948
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85554 = c[0]; Value L3_85555 = c[1]; Value X_85556 = c[2]; 
(void)({ const Value t211206[] = {P14_85554, L3_85555, X_85556, made(SHAPE(2028), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3781, undefined, t211206, uint32_t(4)); });
return undefined;
}
// draw 125960
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85562 = c[0]; Value L3_85563 = c[1]; Value X_85564 = c[2]; 
const Value t211214 = listOf(({ const Value t211213[] = {P14_85562, L3_85563, X_85564, made(SHAPE(2025), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3770, undefined, t211213, uint32_t(4)); })); Value x_85565 = element(t211214, 0.0); Value y_85566 = element(t211214, 1.0);
(void)({ const Value t211215[] = {P14_85562, ({ const Value t211216[] = {Value((num(x_85565) * 0.84)), Value(0.0), Value((num(x_85565) * 0.52)), Value((num(y_85566) - 4.0))}; call(G.between4_3780, undefined, t211216, uint32_t(4)); }), Value(0.0), y_85566, Value(0.08)}; call(G.raise_3773, undefined, t211215, uint32_t(5)); });
(void)({ const Value t211217[] = {P14_85562, ({ const Value t211218[] = {Value((num(x_85565) * 0.84)), Value(0.0), Value((num(x_85565) * 0.52)), Value((num(y_85566) - 4.0))}; call(G.two5_3778, undefined, t211218, uint32_t(4)); }), Value(0.32)}; call(G.fold_3772, undefined, t211217, uint32_t(3)); });
(void)({ const Value t211219[] = {P14_85562, Value(19.0), Value(17.0), Value((num(L3_85563) * 0.36)), Value((num(L3_85563) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2030), {Value(26.0), Value(5.0)})}; call(G.swell_3767, undefined, t211219, uint32_t(8)); });
Value q2_85567 = ({ const Value t211220[] = {Value((num(L3_85563) - 24.0))}; call(X_85564, undefined, t211220, uint32_t(1)); });
(void)({ const Value t211221[] = {P14_85562, Value((num(q2_85567) * 0.56)), Value((num(q2_85567) * 0.9)), Value((num(L3_85563) - 34.0)), Value((num(L3_85563) - 13.0))}; call(G.lid4_3776, undefined, t211221, uint32_t(5)); });
return undefined;
}
// draw 126307
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85807 = c[0]; Value L3_85808 = c[1]; Value X_85809 = c[2]; 
const Value t211875 = listOf(({ const Value t211874[] = {P14_85807, L3_85808, X_85809, made(SHAPE(2033), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3781, undefined, t211874, uint32_t(4)); })); Value x_85810 = element(t211875, 0.0); Value y_85811 = element(t211875, 1.0);
(void)({ const Value t211876[] = {P14_85807, Value((num(x_85810) * 0.52)), Value(6.0), Value(13.0), Value((num(x_85810) * 0.26)), Value(3.0)}; call(G.slits_3774, undefined, t211876, uint32_t(6)); });
(void)({ y_85811; undefined; });
return undefined;
}
// function 126410
Value w14622(const Call& c) { (void)c;   const double g_85848 = num(c.fn->held_()[0]);  Value t_85849 = c[0]; 
return Value((num(t_85849) / g_85848));
}
// function 126507
Value w14652(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_85961 = c.fn->held_()[0];  Value x_85965 = c[0]; 
return ({ const Value t212120[] = {x_85965, tail3_85961}; call(G.at9_3795, undefined, t212120, uint32_t(2)); });
}
// hex8 126649
Value w14673(const Call& c) { (void)c;     Value s2_86073 = c[0]; 
Value q2_86074 = ({ const Value t212246 = regex(TX(13107), "i"); ({ const Value t212247[] = {({ const Value t212248 = s2_86073; truthy(t212248) ? t212248 : TX(26); })}; invoke(t212246, NM(3122), SITE(130868), t212247, uint32_t(1)); }); });
return (truthy(q2_86074) ? ({ const Value t212249 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t212250[] = {Value(function(w14674, "", 1, {q2_86074}, 2))}; invoke(t212249, NM(41), SITE(130869), t212250, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 127274
Value w14742(const Call& c) { (void)c;   const Value size2_86253 = c.fn->held_()[0];  Value t_86255 = c[0]; 
return Value(equal(get(t_86255, NM(30), SITE(131585)), size2_86253));
}
// function 129302
Value w14936(const Call& c) { (void)c;     Value q2_87476 = c[0]; 
return Value((num(q2_87476) * 0.09));
}
// P14 129498
Value f14951(Value p_87581, Value O2_87578) { 
return listed({({ Value t216601 = element(p_87581, 0.0); add(t216601, element(O2_87578, 0.0)); }), ({ Value t216602 = element(p_87581, 1.0); add(t216602, element(O2_87578, 1.0)); }), ({ Value t216603 = element(p_87581, 2.0); add(t216603, element(O2_87578, 2.0)); })});
}
// function 130282
Value w15043(const Call& c) { (void)c;   const Value n3_88031 = c.fn->held_()[0]; const Value D9_88030 = c.fn->held_()[1];  Value c2_88039 = c[0]; Value j_88040 = c[1]; 
return ({ const bool t217419 = !equal(j_88040, n3_88031); !t217419 ? Value(t217419) : ({ const Value t217418 = ({ const Value t217413 = ({ const Value t217412 = get(c2_88039, NM(1912), SITE(135523)); truthy(t217412) ? t217412 : Value(equal(get(c2_88039, NM(117), SITE(135524)), TX(13227))); }); truthy(t217413) ? t217413 : get(c2_88039, NM(518), SITE(135525)); }); truthy(t217418) ? t217418 : Value(({ double t217417 = ({ double t217416 = ({ Value t217414 = get(c2_88039, NM(0), SITE(135526)); (num(t217414) - num(get(D9_88030, NM(0), SITE(135527)))); }); Jhypot(t217416, ({ Value t217415 = get(c2_88039, NM(33), SITE(135528)); (num(t217415) - num(get(D9_88030, NM(33), SITE(135529)))); })); }); (t217417 > (num(get(D9_88030, NM(108), SITE(135530))) * 0.95)); })); }); });
}
// curve3 130746
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88338 = c[0]; Value shut3_88339 = c[1]; 
Value n3_88340 = lengthOf(a2_88338, SITE(136224));

Value d_88344 = glue({TX(1626), ({ const Value t218123[] = {element(element(a2_88338, 0.0), 0.0)}; call(G.R2_3947, undefined, t218123, uint32_t(1)); }), TX(25), ({ const Value t218124[] = {element(element(a2_88338, 0.0), 1.0)}; call(G.R2_3947, undefined, t218124, uint32_t(1)); })});
{ double i_88353 = 0.0;
for (; ({ double t218126 = i_88353; less(Value(t218126), (truthy(shut3_88339) ? n3_88340 : Value((num(n3_88340) - 1.0))), 0); }); (i_88353 = (i_88353 + 1.0))) {
{
Value p_88354 = f15087(i_88353, shut3_88339, a2_88338, n3_88340); Value q2_88355 = f15087((i_88353 + 1.0), shut3_88339, a2_88338, n3_88340); double l_88356 = (f15088(p_88354, q2_88355) / 3.0); Value s2_88357 = f15089(i_88353, shut3_88339, n3_88340, a2_88338); Value t_88358 = f15089((truthy(shut3_88339) ? Jmod((i_88353 + 1.0), num(n3_88340)) : (i_88353 + 1.0)), shut3_88339, n3_88340, a2_88338);
if ((!truthy(s2_88357) && !truthy(t_88358))) {
{
(void)(d_88344 = ({ Value t218129 = d_88344; add(t218129, glue({TX(2481), ({ const Value t218127[] = {element(q2_88355, 0.0)}; call(G.R2_3947, undefined, t218127, uint32_t(1)); }), TX(25), ({ const Value t218128[] = {element(q2_88355, 1.0)}; call(G.R2_3947, undefined, t218128, uint32_t(1)); })})); }));
continue;
}
}
Value c2_88359 = (truthy(s2_88357) ? listed({({ Value t218130 = element(p_88354, 0.0); add(t218130, Value((num(element(s2_88357, 0.0)) * l_88356))); }), ({ Value t218131 = element(p_88354, 1.0); add(t218131, Value((num(element(s2_88357, 1.0)) * l_88356))); })}) : listed({({ const Value t218132[] = {element(p_88354, 0.0), element(q2_88355, 0.0), Value((1.0 / 3.0))}; call(G.mix11_3949, undefined, t218132, uint32_t(3)); }), ({ const Value t218133[] = {element(p_88354, 1.0), element(q2_88355, 1.0), Value((1.0 / 3.0))}; call(G.mix11_3949, undefined, t218133, uint32_t(3)); })})); Value e_88360 = (truthy(t_88358) ? listed({Value(({ Value t218134 = element(q2_88355, 0.0); (num(t218134) - (num(element(t_88358, 0.0)) * l_88356)); })), Value(({ Value t218135 = element(q2_88355, 1.0); (num(t218135) - (num(element(t_88358, 1.0)) * l_88356)); }))}) : listed({({ const Value t218136[] = {element(q2_88355, 0.0), element(p_88354, 0.0), Value((1.0 / 3.0))}; call(G.mix11_3949, undefined, t218136, uint32_t(3)); }), ({ const Value t218137[] = {element(q2_88355, 1.0), element(p_88354, 1.0), Value((1.0 / 3.0))}; call(G.mix11_3949, undefined, t218137, uint32_t(3)); })}));
(void)(d_88344 = ({ Value t218144 = d_88344; add(t218144, glue({TX(2497), ({ const Value t218138[] = {element(c2_88359, 0.0)}; call(G.R2_3947, undefined, t218138, uint32_t(1)); }), TX(25), ({ const Value t218139[] = {element(c2_88359, 1.0)}; call(G.R2_3947, undefined, t218139, uint32_t(1)); }), TX(190), ({ const Value t218140[] = {element(e_88360, 0.0)}; call(G.R2_3947, undefined, t218140, uint32_t(1)); }), TX(25), ({ const Value t218141[] = {element(e_88360, 1.0)}; call(G.R2_3947, undefined, t218141, uint32_t(1)); }), TX(190), ({ const Value t218142[] = {element(q2_88355, 0.0)}; call(G.R2_3947, undefined, t218142, uint32_t(1)); }), TX(25), ({ const Value t218143[] = {element(q2_88355, 1.0)}; call(G.R2_3947, undefined, t218143, uint32_t(1)); })})); }));
}
} }
return ({ Value t218145 = d_88344; add(t218145, (truthy(shut3_88339) ? TX(2482) : TX(26))); });
}
// function 130876
Value w15120(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_88495 = num(c.fn->held_()[0]); const Value k_88505 = c.fn->held_()[1]; const Value base9_88497 = c.fn->held_()[2]; const Value g_88507 = c.fn->held_()[3]; const Value vf_88492 = c.fn->held_()[4]; const Value o_88506 = c.fn->held_()[5];  const Value t218426 = listOf(c[0]); Value h4_88508 = element(t218426, 0.0); Value m3_88509 = element(t218426, 1.0); 
Value e_88510 = ({ const Value t218427 = self; ({ const Value t218428[] = {Value((num(h4_88508) / H6_88495)), k_88505}; invoke(t218427, NM(839), SITE(136365), t218428, uint32_t(2)); }); }); Value y_88511 = (truthy(h4_88508) ? element(e_88510, 1.0) : ({ const Value t218429[] = {Value((num(element(e_88510, 0.0)) - num(g_88507)))}; call(base9_88497, undefined, t218429, uint32_t(1)); })); double u_88512 = ({ Value t218432 = add((truthy(h4_88508) ? element(e_88510, 0.0) : element(({ const Value t218430 = self; ({ const Value t218431[] = {Value(((num(y_88511) - num(vf_88492)) / H6_88495)), k_88505}; invoke(t218430, NM(839), SITE(136366), t218431, uint32_t(2)); }); }), 0.0)), o_88506); (num(t218432) - (num(g_88507) * num(m3_88509))); });
return listed({Value(u_88512), y_88511});
}
// door 131894
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88769 = c[0]; 
(void)({ const Value t219723 = D9_88769; ({ const Value t219724[] = {TX(13362), Value(0.45), TX(1415), Value(0.75)}; invoke(t219723, NM(168), SITE(137012), t219724, uint32_t(4)); }); });
Value I2_88770 = TX(13423);
(void)({ const Value t219725 = D9_88769; ({ const Value t219726[] = {I2_88770, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t219725, NM(166), SITE(137013), t219726, uint32_t(2)); }); });
for (Walk t219727(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t219727.next();) { Value h4_88771 = t219727.now();
{
(void)({ const Value t219728 = D9_88769; ({ const Value t219729[] = {listed({listed({Value(4.0), h4_88771}), listed({Value(60.0), h4_88771})}), Value(0.4), TX(1415), Value(0.65)}; invoke(t219728, NM(168), SITE(137014), t219729, uint32_t(4)); }); });
(void)({ const Value t219730 = D9_88769; ({ const Value t219731[] = {listed({listed({Value(4.0), add(h4_88771, Value(0.5))}), listed({Value(60.0), add(h4_88771, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t219730, NM(168), SITE(137015), t219731, uint32_t(4)); }); });
}
}
(void)({ const Value t219732 = D9_88769; ({ const Value t219733[] = {I2_88770, Value(0.4), TX(1415), Value(0.7)}; invoke(t219732, NM(313), SITE(137016), t219733, uint32_t(4)); }); });
(void)({ const Value t219734 = D9_88769; ({ const Value t219735[] = {({ const Value t219736 = D9_88769; ({ const Value t219737[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t219736, NM(212), SITE(137017), t219737, uint32_t(5)); }); }), TX(1415)}; invoke(t219734, NM(166), SITE(137018), t219735, uint32_t(2)); }); });
(void)({ const Value t219738 = D9_88769; ({ const Value t219739[] = {({ const Value t219740 = D9_88769; ({ const Value t219741[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t219740, NM(212), SITE(137019), t219741, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t219738, NM(166), SITE(137020), t219739, uint32_t(4)); }); });
(void)({ const Value t219742[] = {D9_88769, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_3963}; call(G.crank3_3965, undefined, t219742, uint32_t(6)); });
(void)({ const Value t219743 = D9_88769; ({ const Value t219744[] = {TX(13424), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t219743, NM(166), SITE(137021), t219744, uint32_t(4)); }); });
(void)({ const Value t219745 = D9_88769; ({ const Value t219746[] = {TX(13425), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t219745, NM(168), SITE(137022), t219746, uint32_t(5)); }); });
(void)({ const Value t219747[] = {D9_88769, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3964, undefined, t219747, uint32_t(4)); });
return undefined;
}
// constructor 132738
Value w15261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220774 = ({ const Value t220773[] = {Value((G.N6_3994 * 6.0))}; construct(global(NM(490), SITE(137765)), t220773, uint32_t(1)); }); set(self, NM(842), t220774, SITE(137766)); t220774; });
(void)({ const double t220775 = 0.0; set(self, NM(97), Value(t220775), SITE(137767)); t220775; });
(void)({ const double t220776 = 0.0; set(self, NM(2610), Value(t220776), SITE(137768)); t220776; });
(void)({ const double t220777 = 0.0; set(self, NM(6), Value(t220777), SITE(137769)); t220777; });
(void)({ const double t220778 = 0.0; set(self, NM(900), Value(t220778), SITE(137770)); t220778; });
(void)({ const double t220779 = 0.0; set(self, NM(438), Value(t220779), SITE(137771)); t220779; });
(void)({ const double t220780 = 0.0; set(self, NM(468), Value(t220780), SITE(137772)); t220780; });
return self;
}
// lensOf 132883
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value i_89096 = c[0]; 
return ({ Value t220959; t220959 = ({ const Value t220960 = element(G.BIKES3_4006, i_89096); if (t220960.none()) goto L220958; get(t220960, NM(616), SITE(137887)); }); L220958: t220959; });
}
// billow2 134064
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value ty_89421 = c[0]; Value n3_89422 = c[1]; Value t221633 = c[2]; if (t221633.undef()) t221633 = element(element(G.SM_3296, ty_89421), 0.0); Value col_89423 = t221633; 
Value kind3_89424 = add(Value((num(ty_89421) * 4.0)), n3_89422); Value key7_89425 = add(kind3_89424, col_89423);
if (isIn(key7_89425, G.BILLOWS_4088)) {
return element(G.BILLOWS_4088, key7_89425);
}
if (((G.held4_4089 = (G.held4_4089 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4088 = Value(object()));
(void)(G.held4_4089 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return ({ const Value t221634 = null; put(G.BILLOWS_4088, key7_89425, t221634); t221634; });
}
Value c2_89426 = ({ const Value t221635 = global(NM(31), SITE(138263)); ({ const Value t221636[] = {TX(310)}; invoke(t221635, NM(604), SITE(138264), t221636, uint32_t(1)); }); }); Value g_89427 = ({ const Value t221637 = c2_89426; ({ const Value t221638[] = {TX(311)}; invoke(t221637, NM(605), SITE(138265), t221638, uint32_t(1)); }); }); Value h4_89428 = ({ const Value t221639[] = {({ const Value t221640 = col_89423; ({ const Value t221641[] = {Value(1.0)}; invoke(t221640, NM(197), SITE(138267), t221641, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1088), SITE(138266)), undefined, t221639, uint32_t(2)); }); Value rgb8_89429 = listed({Value(double(i32(num(h4_89428)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_89428)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_89428)) & i32(255.0)))});
(void)({ const double t221643 = ({ const double t221642 = 96.0; set(c2_89426, NM(344), Value(t221642), SITE(138268)); t221642; }); set(c2_89426, NM(51), Value(t221643), SITE(138269)); t221643; });
Box* q2_89430 = box(Value(((num(kind3_89424) * 7.13) + 1.0)));

{ double i_89432 = 0.0;
for (; (i_89432 < 9.0); (i_89432 = (i_89432 + 1.0))) {
{
double a2_89433 = ({ double t221645 = (i_89432 * 2.4); (t221645 + f15359(q2_89430)); }); double d_89434 = (truthy(i_89432) ? (12.0 + (13.0 * f15359(q2_89430))) : 0.0); double X_89435 = (48.0 + (std::cos(a2_89433) * d_89434)); double Y_89436 = (48.0 + (std::sin(a2_89433) * d_89434)); double R3_89437 = (truthy(i_89432) ? (13.0 + (9.0 * f15359(q2_89430))) : 27.0); double up6_89438 = (1.0 + (0.14 * (f15359(q2_89430) - 0.5))); Value G15_89439 = ({ const Value t221646 = g_89427; ({ const Value t221647[] = {Value(X_89435), Value(Y_89436), Value(0.0), Value(X_89435), Value(Y_89436), Value(R3_89437)}; invoke(t221646, NM(244), SITE(138270), t221647, uint32_t(6)); }); }); Value t_89440 = ({ const Value t221650 = ({ const Value t221648 = rgb8_89429; ({ const Value t221649[] = {Value(function(w15360, "", 1, {Value(up6_89438)}, 2))}; invoke(t221648, NM(41), SITE(138271), t221649, uint32_t(1)); }); }); invoke(t221650, NM(42), SITE(138272), nullptr, uint32_t(0)); });
for (Walk t221651(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t221651.next();) { const Value t221652 = listOf(t221651.now()); Value p_89442 = element(t221652, 0.0); Value o_89443 = element(t221652, 1.0);
(void)({ const Value t221653 = G15_89439; ({ const Value t221654[] = {p_89442, glue({TX(75), t_89440, TX(25), o_89443, TX(76)})}; invoke(t221653, NM(234), SITE(138273), t221654, uint32_t(2)); }); });
}
(void)({ const Value t221655 = G15_89439; set(g_89427, NM(49), t221655, SITE(138274)); t221655; });
(void)({ const Value t221656 = g_89427; ({ const Value t221657[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t221656, NM(243), SITE(138275), t221657, uint32_t(4)); }); });
}
} }
return ({ const Value t221658 = c2_89426; put(G.BILLOWS_4088, key7_89425, t221658); t221658; });
}
// function 135499
Value w15449(const Call& c) { (void)c;   const Value n3_90120 = c.fn->held_()[0]; const Value x_90104 = c.fn->held_()[1]; const Value ox_90105 = c.fn->held_()[2]; const Value k_90107 = c.fn->held_()[3]; const Value y_90106 = c.fn->held_()[4];  Value p_90134 = c[0]; Value i_90135 = c[1]; 
return ({ const Value t224072 = ({ const Value t224069 = i_90135; !truthy(t224069) ? t224069 : Value(less(i_90135, Value((num(n3_90120) - 1.0)), 0)); }); !truthy(t224072) ? t224072 : ({ const Value t224070 = x_90104; ({ const Value t224071[] = {add(ox_90105, Value((num(element(p_90134, 0.0)) * num(k_90107)))), Value((num(y_90106) - ((num(element(p_90134, 1.0)) - 0.012) * num(k_90107))))}; invoke(t224070, NM(147), SITE(140383), t224071, uint32_t(2)); }); }); });
}
// follow 135891
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_90296 = c[0]; Value along3_90297 = c[1]; Value dt_90298 = c[2]; 
Value c2_90299 = get(f3_90296, NM(1932), SITE(140818)); Value p_90300 = get(self, NM(584), SITE(140819)); Value C5_90301 = get(self, NM(110), SITE(140820)); Value ps_90302 = get(f3_90296, NM(2362), SITE(140821)); bool bike2_90303 = equal(get(C5_90301, NM(9), SITE(140822)), TX(1217));
(void)({ const Value t224597 = f3_90296; set(self, NM(489), t224597, SITE(140823)); t224597; });
(void)({ const Value t224599 = ({ const Value t224598 = get(f3_90296, NM(1188), SITE(140824)); truthy(t224598) ? t224598 : Value(0.0); }); set(self, NM(1188), t224599, SITE(140825)); t224599; });
(void)({ const Value t224600 = global(NM(2), SITE(140826)); ({ const Value t224601[] = {p_90300, G.REST2_4110}; invoke(t224600, NM(406), SITE(140827), t224601, uint32_t(2)); }); });
if (truthy(c2_90299)) {
{
if (!equal(get(self, NM(9), SITE(140828)), TX(2602))) {
{
(void)({ const Value t224602 = TX(2602); set(self, NM(9), t224602, SITE(140829)); t224602; });
(void)({ const Value t224603 = get(c2_90299, NM(86), SITE(140830)); set(self, NM(86), t224603, SITE(140831)); t224603; });
(void)({ const double t224604 = (less(get(f3_90296, NM(1104), SITE(140833)), Value(0.0), 1) ? (less(element(get(c2_90299, NM(86), SITE(140832)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1104), Value(t224604), SITE(140834)); t224604; });
}
}
if ((less(get(f3_90296, NM(1104), SITE(140835)), Value(0.0), 1) && !truthy(get(self, NM(1104), SITE(140836))))) {
(void)({ const double t224605 = (less(element(get(c2_90299, NM(86), SITE(140837)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1104), Value(t224605), SITE(140838)); t224605; });
}
(void)({ const Value t224606 = get(c2_90299, NM(104), SITE(140839)); set(self, NM(104), t224606, SITE(140840)); t224606; });
(void)({ const Value t224607 = get(c2_90299, NM(1289), SITE(140841)); set(self, NM(1289), t224607, SITE(140842)); t224607; });
(void)({ const Value t224608 = c2_90299; set(self, NM(1064), t224608, SITE(140843)); t224608; });
(void)({ const Value t224609 = along3_90297; set(p_90300, NM(345), t224609, SITE(140844)); t224609; });
(void)({ const Value t224611 = ({ const Value t224610 = get(c2_90299, NM(166), SITE(140845)); truthy(t224610) ? t224610 : Value(0.0); }); set(p_90300, NM(1797), t224611, SITE(140846)); t224611; });
(void)({ const Value t224612 = self; ({ const Value t224613[] = {p_90300, get(c2_90299, NM(104), SITE(140847)), get(c2_90299, NM(1289), SITE(140848)), Value((-num(get(ps_90302, NM(626), SITE(140849))))), ({ const Value t224614 = get(ps_90302, NM(3291), SITE(140850)); truthy(t224614) ? t224614 : Value(0.0); }), ({ const Value t224615 = get(c2_90299, NM(2776), SITE(140851)); truthy(t224615) ? t224615 : Value(0.0); })}; invoke(t224612, NM(613), SITE(140852), t224613, uint32_t(6)); }); });
(void)({ const bool t224617 = (truthy(({ const bool t224616 = bike2_90303; !t224616 ? Value(t224616) : get(c2_90299, NM(1897), SITE(140857)); })) ? less(get(c2_90299, NM(104), SITE(140853)), Value(1.5), 1) : (less(lengthOf(get(f3_90296, NM(111), SITE(140854)), SITE(140855)), Value(0.0), 1) || less(get(c2_90299, NM(104), SITE(140856)), Value(3.2), 1))); set(self, NM(459), Value(t224617), SITE(140858)); t224617; });
return undefined;
}
}
(void)({ const Value t224618 = null; set(self, NM(1064), t224618, SITE(140859)); t224618; });
Value w_90304 = ({ const Value t224619 = get(ps_90302, NM(1071), SITE(140860)); truthy(t224619) ? t224619 : Value(0.0); });
if (less(w_90304, Value(0.003), 1)) {
(void)({ const Value t224620 = self; ({ const Value t224621[] = {p_90300, w_90304, get(C5_90301, NM(530), SITE(140861))}; invoke(t224620, NM(620), SITE(140862), t224621, uint32_t(3)); }); });
}
if (truthy(({ const Value t224622 = get(f3_90296, NM(2022), SITE(140863)); !truthy(t224622) ? t224622 : Value(less(get(f3_90296, NM(150), SITE(140864)), Value(2.0), 1)); }))) {
{
Value b_90306 = get(f3_90296, NM(2022), SITE(140865)); double a2_90307 = ({ double t224624 = (0.055 * num(({ const Value t224623[] = {Value((num(get(f3_90296, NM(150), SITE(140866))) / 28.0))}; call(G.clamp19_4102, undefined, t224623, uint32_t(1)); }))); (t224624 * std::exp(((-num(get(b_90306, NM(104), SITE(140867)))) * 1.0))); }); double q2_90308 = (({ Value t224625 = get(b_90306, NM(104), SITE(140868)); (num(t224625) * G.TAU63_4105); }) * 1.05);
(void)({ const double t224626 = (a2_90307 * std::sin(q2_90308)); set(p_90300, NM(576), Value(t224626), SITE(140869)); t224626; });
(void)({ const double t224627 = ((((-1.9) * a2_90307) * std::sin((q2_90308 - 0.9))) - (((1.9 * a2_90307) * std::sin(0.9)) * std::exp(((-num(get(b_90306, NM(104), SITE(140870)))) * 3.0)))); set(p_90300, NM(91), Value(t224627), SITE(140871)); t224627; });
(void)({ const double t224629 = ((num(({ const Value t224628 = get(ps_90302, NM(3292), SITE(140872)); truthy(t224628) ? t224628 : Value(0.0); })) * 0.5) + ((a2_90307 * 0.5) * std::sin((q2_90308 + 0.6)))); set(p_90300, NM(521), Value(t224629), SITE(140873)); t224629; });
(void)({ const Value t224630 = p_90300; const Value t224632 = get(t224630, NM(616), SITE(140874)); const double t224633 = (num(t224632) - (num(({ const Value t224634 = get(ps_90302, NM(3292), SITE(140875)); truthy(t224634) ? t224634 : Value(0.0); })) * 0.5)); set(t224630, NM(616), Value(t224633), SITE(140876)); t224633; });
(void)({ const Value t224635 = TX(6485); set(self, NM(9), t224635, SITE(140877)); t224635; });
(void)({ const Value t224636 = get(b_90306, NM(104), SITE(140878)); set(self, NM(104), t224636, SITE(140879)); t224636; });
}
} else {
{
(void)({ const Value t224637 = (truthy(get(f3_90296, NM(1971), SITE(140881))) ? TX(1101) : (truthy(get(f3_90296, NM(212), SITE(140880))) ? TX(13573) : TX(26))); set(self, NM(9), t224637, SITE(140882)); t224637; });
(void)({ const Value t224638 = (truthy(get(f3_90296, NM(1971), SITE(140888))) ? get(get(f3_90296, NM(1971), SITE(140883)), NM(104), SITE(140884)) : (truthy(get(f3_90296, NM(212), SITE(140887))) ? get(get(f3_90296, NM(212), SITE(140885)), NM(104), SITE(140886)) : Value((-1.0)))); set(self, NM(104), t224638, SITE(140889)); t224638; });
}
}
Value M7_90305 = ({ const Value t224640 = self; Value t224639 = get(t224640, NM(1595), SITE(140890)); if (!truthy(t224639)) { t224639 = construct(G.Loose_3312, nullptr, uint32_t(0)); set(t224640, NM(1595), t224639, SITE(140891)); } t224639; });
if (truthy(({ const Value t224644 = ({ const Value t224643 = ({ const Value t224642 = ({ const Value t224641 = get(f3_90296, NM(212), SITE(140892)); !truthy(t224641) ? t224641 : Value(equal(get(get(f3_90296, NM(212), SITE(140893)), NM(1001), SITE(140894)), Value(2.0))); }); !truthy(t224642) ? t224642 : Value(!truthy(get(get(f3_90296, NM(212), SITE(140895)), NM(3325), SITE(140896)))); }); !truthy(t224643) ? t224643 : Value(less(get(get(f3_90296, NM(212), SITE(140897)), NM(104), SITE(140898)), Value(3.0), 0)); }); !truthy(t224644) ? t224644 : Value(less(get(f3_90296, NM(150), SITE(140899)), Value(1.5), 1)); }))) {
{ Value i_90309 = ({ const Value t224646 = M7_90305; ({ const Value t224647[] = {Value(0.0), Value((60.0 * num(({ const Value t224648[] = {Value((num(get(f3_90296, NM(150), SITE(140900))) / 20.0))}; call(G.clamp19_4102, undefined, t224648, uint32_t(1)); })))), dt_90298}; invoke(t224646, NM(2687), SITE(140901), t224647, uint32_t(3)); }); });
for (; truthy(({ const double t224649 = num(i_90309); i_90309 = Value((t224649 - 1.0)); t224649; })); ) {
(void)({ const Value t224650 = M7_90305; ({ const Value t224651[] = {Value(({ double t224654 = (num(get(f3_90296, NM(304), SITE(140902))) - 0.2); (t224654 - (num(({ const Value t224652[] = {({ Value t224653 = get(M7_90305, NM(3033), SITE(140903)); add(t224653, i_90309); })}; call(G.rand_4108, undefined, t224652, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t224657 = get(f3_90296, NM(150), SITE(140904)); (num(t224657) * (0.55 + (0.4 * num(({ const Value t224655[] = {({ double t224656 = (num(get(M7_90305, NM(3033), SITE(140905))) * 3.0); add(Value(t224656), i_90309); })}; call(G.rand_4108, undefined, t224655, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t224658[] = {({ double t224659 = (num(get(M7_90305, NM(3033), SITE(140906))) * 7.0); add(Value(t224659), i_90309); })}; call(G.rand_4108, undefined, t224658, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t224660[] = {({ double t224661 = (num(get(M7_90305, NM(3033), SITE(140907))) * 5.0); add(Value(t224661), i_90309); })}; call(G.rand_4108, undefined, t224660, uint32_t(1)); })))))}; invoke(t224650, NM(3042), SITE(140908), t224651, uint32_t(5)); }); });
} }
}
(void)({ const double t224662 = 0.0; set(M7_90305, NM(245), Value(t224662), SITE(140909)); t224662; });
(void)({ const Value t224663 = get(f3_90296, NM(3037), SITE(140910)); set(M7_90305, NM(3037), t224663, SITE(140911)); t224663; });
(void)({ const Value t224664 = M7_90305; ({ const Value t224665[] = {dt_90298}; invoke(t224664, NM(2517), SITE(140912), t224665, uint32_t(1)); }); });
(void)({ const double t224666 = 0.0; set(self, NM(1289), Value(t224666), SITE(140913)); t224666; });
(void)({ const bool t224667 = false; set(self, NM(459), Value(t224667), SITE(140914)); t224667; });
return undefined;
}
// function 136418
Value w15510(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_90718 = num(c.fn->held_()[0]); const double H6_90719 = num(c.fn->held_()[1]); const double m3_90717 = num(c.fn->held_()[2]); const Value f3_90716 = c.fn->held_()[3]; const Value time_90714 = c.fn->held_()[4];  Value c2_90720 = c[0]; 
return ({ double t225547 = (num(({ const Value t225544 = get(get(self, NM(489), SITE(141663)), NM(245), SITE(141664)); truthy(t225544) ? t225544 : Value(0.0); })) * 0.2); f3987(c2_90720, Value((W8_90718 / 2.0)), (H6_90719 - 4.0), Value(m3_90717), f3_90716, time_90714, t225547, 0.0, ({ const Value t225546 = ({ const Value t225545 = get(get(self, NM(489), SITE(141665)), NM(150), SITE(141666)); !t225545.none() ? t225545 : get(self, NM(881), SITE(141667)); }); !t225546.none() ? t225546 : Value(0.0); })); });
}
// gate3 137039
Value f15579(Value m3_91004, Value c2_91005, Value name_91006, Value dash_91007, Value X_90976, Value w_90946, Value x_90945, Value sky2_90964, Value ve_90980, double foot7_90992, Value wide4_90952, Value h4_90947, Value lane3_90978, Value f3_90951, double eye4_90975, double k_90974) { Globals& G = *now_; 
double p_91008 = f15576(m3_91004, eye4_90975, k_90974);
if (((p_91008 < (-60.0)) || less(Value(p_91008), add(w_90946, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t226587 = c2_91005; set(x_90945, NM(140), t226587, SITE(142799)); t226587; });
(void)({ const double t226588 = 1.5; set(x_90945, NM(144), Value(t226588), SITE(142800)); t226588; });
(void)({ const Value t226589 = x_90945; ({ const Value t226590[] = {({ const Value t226591 = dash_91007; truthy(t226591) ? t226591 : Value(array()); })}; invoke(t226589, NM(1106), SITE(142801), t226590, uint32_t(1)); }); });
(void)({ const Value t226592 = x_90945; invoke(t226592, NM(141), SITE(142802), nullptr, uint32_t(0)); });
(void)({ const Value t226593 = x_90945; ({ const Value t226594[] = {Value(p_91008), sky2_90964}; invoke(t226593, NM(148), SITE(142803), t226594, uint32_t(2)); }); });
(void)({ const Value t226595 = x_90945; ({ const Value t226596[] = {Value(p_91008), (truthy(ve_90980) ? Value(foot7_90992) : (truthy(wide4_90952) ? Value(Jmin(num(h4_90947), num(add(element(lane3_90978, 1.0), Value(24.0))))) : h4_90947))}; invoke(t226595, NM(147), SITE(142804), t226596, uint32_t(2)); }); });
(void)({ const Value t226597 = x_90945; invoke(t226597, NM(145), SITE(142805), nullptr, uint32_t(0)); });
(void)({ const Value t226598 = x_90945; ({ const Value t226599[] = {Value(array())}; invoke(t226598, NM(1106), SITE(142806), t226599, uint32_t(1)); }); });
if (truthy(({ const Value t226600 = wide4_90952; !truthy(t226600) ? t226600 : Value((((p_91008 + 5.0) < (num(get(f3_90951, NM(3404), SITE(142807))) - 8.0)) || ((p_91008 + 40.0) > ((num(w_90946) - num(get(f3_90951, NM(3405), SITE(142808)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t226602 = ({ const Value t226601[] = {Value(12.0), Value(600.0)}; call(G.F_115, undefined, t226601, uint32_t(2)); }); set(x_90945, NM(48), t226602, SITE(142809)); t226602; });
if (truthy(ve_90980)) {
(void)({ const Value t226603 = ve_90980; ({ const Value t226604[] = {x_90945, name_91006, Value((p_91008 + 5.0)), add(sky2_90964, Value(10.0)), get(G.C_114, NM(60), SITE(142810))}; invoke(t226603, NM(60), SITE(142811), t226604, uint32_t(5)); }); });
} else {
{
(void)({ const Value t226605 = get(G.C_114, NM(59), SITE(142812)); set(x_90945, NM(49), t226605, SITE(142813)); t226605; });
(void)({ const Value t226606 = x_90945; ({ const Value t226607[] = {name_91006, Value((p_91008 + 5.0)), add(sky2_90964, Value(10.0))}; invoke(t226606, NM(53), SITE(142814), t226607, uint32_t(3)); }); });
}
}
return undefined;
}
// function 137275
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91094 = c[0]; 
return Value(!truthy(({ const Value t226750 = G.GONE_4130; ({ const Value t226751[] = {get(c2_91094, NM(92), SITE(142949))}; invoke(t226750, NM(10), SITE(142950), t226751, uint32_t(1)); }); })));
}
// list 137324
Value w15616(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t226804 = get(G.D7_4148, NM(73), SITE(142990)); ({ const Value t226805[] = {Value(function(w15617, "", 1, {}, 2))}; invoke(t226804, NM(41), SITE(142991), t226805, uint32_t(1)); }); });
}
// naming 137706
Value w15672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_91251 = ({ Value t227283 = get(get(self, NM(3402), SITE(143481)), NM(1376), SITE(143482)); element(t227283, get(self, NM(92), SITE(143483))); }); Value s2_91252 = get(c2_91251, NM(1151), SITE(143484)); Value el2_91253 = ({ const Value t227284 = get(self, NM(212), SITE(143485)); ({ const Value t227285[] = {TX(13733)}; invoke(t227284, NM(2324), SITE(143486), t227285, uint32_t(1)); }); });
(void)({ const Value t227289 = glue({TX(13734), Value(G.LONG7_4152), TX(13735), ({ const Value t227286[] = {get(s2_91252, NM(18), SITE(143487))}; call(G.h_4157, undefined, t227286, uint32_t(1)); }), TX(13736), ({ const Value t227287[] = {({ const Value t227288[] = {get(c2_91251, NM(92), SITE(143488))}; call(G.own6_4155, undefined, t227288, uint32_t(1)); })}; call(G.h_4157, undefined, t227287, uint32_t(1)); }), TX(4652)}); set(el2_91253, NM(2306), t227289, SITE(143489)); t227289; });
Value f3_91254 = get(el2_91253, NM(3416), SITE(143490));
Box* over21_91255 = box(Value(false));
(void)({ const Value t227290 = f3_91254; invoke(t227290, NM(3290), SITE(143491), nullptr, uint32_t(0)); });
(void)({ const Value t227291 = f3_91254; invoke(t227291, NM(3438), SITE(143492), nullptr, uint32_t(0)); });
Value done2_91256 = Value(function(w15673, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_91255), 0), c2_91251, f3_91254, self}, 2));
(void)({ const Value t227292 = Value(function(w15674, "", 1, {done2_91256}, 2)); set(f3_91254, NM(3439), t227292, SITE(143493)); t227292; });
(void)({ const Value t227293 = Value(function(w15675, "", 0, {done2_91256}, 2)); set(f3_91254, NM(3440), t227293, SITE(143494)); t227293; });
return undefined;
}
// here 138127
Value w15710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227549 = ({ const Value t227548 = ({ const Value t227547 = self; invoke(t227547, NM(3463), SITE(143790), nullptr, uint32_t(0)); }); !truthy(t227548) ? t227548 : Value(equal(get(self, NM(1001), SITE(143791)), TX(15))); }); !truthy(t227549) ? t227549 : Value(less(get(self, NM(3450), SITE(143792)), Value(0.0), 1)); });
}
// function 138490
Value w15731(const Call& c) { (void)c;     Value p_91411 = c[0]; 
return Value(less(get(p_91411, NM(3480), SITE(144184)), Value(1.0), 1));
}
// function 139146
Value w15871(const Call& c) { (void)c;     Value e_91739 = c[0]; 
return Value((({ double t229484 = ({ Value t229481 = ({ const Value t229478 = e_91739; ({ const Value t229479[] = {TX(2032), TX(13804), TX(40)}; invoke(t229478, NM(6), SITE(145403), t229479, uint32_t(3)); }); }); (num(t229481) * num(({ Value t229480 = get(e_91739, NM(300), SITE(145404)); add(t229480, Value((0.3 * num(get(e_91739, NM(3535), SITE(145405)))))); }))); }); (t229484 * num(add(Value(0.4), ({ const Value t229482 = e_91739; ({ const Value t229483[] = {Value(30.0), Value(260.0)}; invoke(t229482, NM(374), SITE(145406), t229483, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139170
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value e_91762 = c[0]; 
return Value((({ Value t229622 = ({ const Value t229621[] = {e_91762, TX(7714), TX(168), TX(13810)}; call(G.at12_4200, undefined, t229621, uint32_t(4)); }); (num(t229622) * num(get(e_91762, NM(300), SITE(145466)))); }) * 0.4));
}
// function 139220
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value e_91807 = c[0]; 
return Value((({ Value t229931 = (equal(get(e_91807, NM(63), SITE(145615)), TX(11)) ? ({ const Value t229927 = e_91807; ({ const Value t229928[] = {TX(184), TX(1812)}; invoke(t229927, NM(6), SITE(145614), t229928, uint32_t(2)); }); }) : ({ const Value t229929[] = {e_91807, TX(7718), TX(13813), TX(13831)}; call(G.at12_4200, undefined, t229929, uint32_t(4)); })); (num(t229931) * num(({ const Value t229930[] = {e_91807, Value(3.0), Value(6.0)}; call(G.airy_4205, undefined, t229930, uint32_t(3)); }))); }) * 0.5));
}
// function 139469
Value w16122(const Call& c) { (void)c;     Value e_91998 = c[0]; 
return Value(({ double t231066 = ({ double t231064 = (0.4 * num(({ const Value t231060 = e_91998; ({ const Value t231061[] = {TX(175), TX(40), TX(3220)}; invoke(t231060, NM(6), SITE(146185), t231061, uint32_t(3)); }); }))); (t231064 + (0.7 * num(({ const Value t231062 = e_91998; ({ const Value t231063[] = {Value(1500.0)}; invoke(t231062, NM(183), SITE(146186), t231063, uint32_t(1)); }); })))); }); (t231066 * ({ double t231065 = (0.4 + (0.8 * num(get(e_91998, NM(3535), SITE(146187))))); (t231065 + (0.9 * num(get(e_91998, NM(300), SITE(146188))))); })); }));
}
// function 139487
Value w16138(const Call& c) { (void)c;     Value e_92014 = c[0]; 
return Value((({ Value t231192 = ({ const Value t231188 = e_92014; ({ const Value t231189[] = {TX(192)}; invoke(t231188, NM(6), SITE(146255), t231189, uint32_t(1)); }); }); (num(t231192) * num(({ const Value t231190 = e_92014; ({ const Value t231191[] = {Value((-3.0)), Value(1.0)}; invoke(t231190, NM(357), SITE(146256), t231191, uint32_t(2)); }); }))); }) * 1.6));
}
// function 139759
Value w16208(const Call& c) { (void)c;     Value k_92168 = c[0]; 
return ({ const Value t231972 = k_92168; ({ const Value t231973[] = {regex(TX(13851), ""), TX(26)}; invoke(t231972, NM(1516), SITE(146853), t231973, uint32_t(2)); }); });
}
// function 139814
Value w16217(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_92180 = c.fn->held_()[0];  Value k2_92191 = c[0]; 
return listed({({ Value t232108 = ({ const Value t232106[] = {k2_92191}; call(old3_92180, undefined, t232106, uint32_t(1)); }); add(t232108, Value((20.0 * num(({ const Value t232107 = self; invoke(t232107, NM(1251), SITE(147002), nullptr, uint32_t(0)); }))))); }), k2_92191});
}
// clock 139903
Value w16231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92238 = c[0]; 
Value e_92239 = get(self, NM(599), SITE(147106)); Value h4_92240 = get(o_92238, NM(82), SITE(147107));
if ((looseEqual(h4_92240, null) || !(equal(get(e_92239, NM(63), SITE(147108)), TX(12)) || equal(get(e_92239, NM(63), SITE(147109)), TX(19))))) {
return undefined;
}
double q2_92241 = std::floor(((num(h4_92240) * 4.0) + 0.000001));
if ((equal(get(self, NM(1627), SITE(147110)), null) || (std::fabs((q2_92241 - num(get(self, NM(1627), SITE(147111))))) > 1.0))) {
{
(void)({ const double t232224 = q2_92241; set(self, NM(1627), Value(t232224), SITE(147112)); t232224; });
return undefined;
}
}
if (equal(Value(q2_92241), get(self, NM(1627), SITE(147113)))) {
return undefined;
}
(void)({ const double t232225 = q2_92241; set(self, NM(1627), Value(t232225), SITE(147114)); t232225; });
if (truthy(({ const Value t232230 = ({ const bool t232227 = ({ Value t232226 = get(self, NM(104), SITE(147115)); less(t232226, get(self, NM(1322), SITE(147116)), 0); }); t232227 ? Value(t232227) : get(e_92239, NM(432), SITE(147117)); }); truthy(t232230) ? t232230 : Value(!truthy(lengthOf(({ const Value t232228 = self; ({ const Value t232229[] = {TX(4484)}; invoke(t232228, NM(3564), SITE(147118), t232229, uint32_t(1)); }); }), SITE(147119)))); }))) {
return undefined;
}
Value C5_92242 = element(({ const Value t232233 = ({ const Value t232231 = get(self, NM(62), SITE(147120)); ({ const Value t232232[] = {Value(function(w16232, "", 1, {self}, 2))}; invoke(t232231, NM(4), SITE(147121), t232232, uint32_t(1)); }); }); ({ const Value t232234[] = {Value(function(w16233, "", 2, {self}, 2))}; invoke(t232233, NM(21), SITE(147122), t232234, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_92242)) {
return undefined;
}
double H6_92243 = Jmod((Jmod(std::floor((q2_92241 / 4.0)), 24.0) + 24.0), 24.0); double n3_92244 = Jmod((Jmod(q2_92241, 4.0) + 4.0), 4.0); bool sleep_92245 = (((H6_92243 >= 22.0) || (H6_92243 < 6.0)) && less(({ const Value t232235[] = {get(C5_92242, NM(86), SITE(147123)), Value(41.0)}; call(G.hash_29, undefined, t232235, uint32_t(2)); }), Value(0.55), 0));
if (sleep_92245) {
return undefined;
}
double pitch_92246 = (0.86 + (0.3 * num(({ const Value t232236[] = {get(C5_92242, NM(86), SITE(147124)), Value(40.0)}; call(G.hash_29, undefined, t232236, uint32_t(2)); })))); double hour_92247 = (truthy(n3_92244) ? 0.0 : ({ const double t232237 = Jmod(H6_92243, 12.0); truthy(t232237) ? t232237 : 12.0; })); double small10_92248 = ({ const double t232239 = n3_92244; truthy(t232239) ? t232239 : (less(({ const Value t232238[] = {get(C5_92242, NM(86), SITE(147125)), Value(42.0)}; call(G.hash_29, undefined, t232238, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_92249 = Value(function(w16234, "ring6", 4, {C5_92242, self}, 2)); Value own8_92250 = Value(function(w16236, "own8", 2, {C5_92242, self}, 2)); Value low9_92251 = ({ const Value t232240[] = {TX(4484), Value(46.0)}; call(own8_92250, undefined, t232240, uint32_t(2)); }); Value high4_92252 = ({ const Value t232242 = ({ const Value t232241[] = {TX(13855), Value(47.0)}; call(own8_92250, undefined, t232241, uint32_t(2)); }); truthy(t232242) ? t232242 : low9_92251; });
double w_92253 = 0.4;
{ double i_92267 = 0.0;
for (; (i_92267 < small10_92248); (i_92267 = (i_92267 + 1.0)), (void)(w_92253 = (w_92253 + 1.55))) {
(void)({ const Value t232244[] = {high4_92252, Value(w_92253), Value((pitch_92246 * 1.12)), Value(106.0)}; call(ring6_92249, undefined, t232244, uint32_t(4)); });
} }
if (truthy(small10_92248)) {
(void)(w_92253 = (w_92253 + 1.3));
}
double beat3_92254 = (2.1 + (0.7 * num(({ const Value t232245[] = {get(C5_92242, NM(86), SITE(147126)), Value(43.0)}; call(G.hash_29, undefined, t232245, uint32_t(2)); }))));
{ double i_92268 = 0.0;
for (; (i_92268 < hour_92247); (i_92268 = (i_92268 + 1.0)), (void)(w_92253 = ({ double t232247 = w_92253; (t232247 + (beat3_92254 + (0.02 * num(({ const Value t232246 = self; invoke(t232246, NM(1251), SITE(147127), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t232249[] = {low9_92251, Value(w_92253), Value(pitch_92246), Value(111.0)}; call(ring6_92249, undefined, t232249, uint32_t(4)); });
} }
(void)({ Value t232251; t232251 = ({ const Value t232252 = self; const Value t232253 = get(t232252, NM(1862), SITE(147128)); if (t232253.none()) goto L232250; ({ const Value t232254[] = {made(SHAPE(2224), {get(self, NM(104), SITE(147129)), Value(hour_92247), Value(small10_92248), h4_92240})}; call(t232253, t232252, t232254, uint32_t(1)); }); }); L232250: t232251; });
Value P14_92255 = ({ const Value t232255 = self; ({ const Value t232256[] = {TX(13856)}; invoke(t232255, NM(3564), SITE(147130), t232256, uint32_t(1)); }); }); Value feast_92256 = ({ const bool t232260 = !truthy(n3_92244); !t232260 ? Value(t232260) : ({ const bool t232259 = (((H6_92243 == 18.0) || (H6_92243 == 12.0)) && less(({ const Value t232257[] = {get(C5_92242, NM(86), SITE(147131)), Value(44.0)}; call(G.hash_29, undefined, t232257, uint32_t(2)); }), Value(0.75), 0)); t232259 ? Value(t232259) : ({ const Value t232258 = get(e_92239, NM(3537), SITE(147132)); !truthy(t232258) ? t232258 : Value((H6_92243 == 10.0)); }); }); });
if (truthy(({ const Value t232261 = lengthOf(P14_92255, SITE(147133)); !truthy(t232261) ? t232261 : feast_92256; }))) {
{
(void)(w_92253 = (w_92253 + 4.0));
{ double i_92269 = 0.0;
for (; (i_92269 < 3.0); (i_92269 = (i_92269 + 1.0))) {
{
Value k_92270 = element(P14_92255, ({ double t232265 = double(i32(({ Value t232264 = ({ const Value t232263[] = {get(C5_92242, NM(86), SITE(147134)), Value(45.0)}; call(G.hash_29, undefined, t232263, uint32_t(2)); }); (num(t232264) * num(lengthOf(P14_92255, SITE(147135)))); })) | i32(0.0)); Jmod(t232265, num(lengthOf(P14_92255, SITE(147136)))); }));
(void)({ const Value t232266[] = {k_92270, Value(w_92253), Value(pitch_92246), Value(108.0)}; call(ring6_92249, undefined, t232266, uint32_t(4)); });
(void)(w_92253 = ({ double t232269 = w_92253; (t232269 + ((num(({ const Value t232267 = get(self, NM(94), SITE(147137)); ({ const Value t232268[] = {k_92270}; invoke(t232267, NM(133), SITE(147138), t232268, uint32_t(1)); }); })) / pitch_92246) - 1.6)); }));
}
} }
}
}
(void)({ const Value t232271 = add(({ Value t232270 = get(self, NM(104), SITE(147139)); add(t232270, Value(w_92253)); }), Value(45.0)); set(self, NM(1322), t232271, SITE(147140)); t232271; });
return undefined;
}
// cools 140001
Value w16243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92304 = c[0]; Value dt_92305 = c[1]; 
Value t_92306 = get(self, NM(104), SITE(147259));
if (truthy(get(o_92304, NM(2273), SITE(147260)))) {
{
(void)({ const double t232394 = Jmin(1.0, num(({ Value t232393 = ({ const Value t232392 = get(self, NM(1257), SITE(147261)); truthy(t232392) ? t232392 : Value(0.0); }); add(t232393, Value((num(dt_92305) / 90.0))); }))); set(self, NM(1257), Value(t232394), SITE(147262)); t232394; });
(void)({ const Value t232397 = ({ Value t232396 = add(t_92306, Value(7.0)); add(t232396, Value((6.0 * num(({ const Value t232395 = self; invoke(t232395, NM(1251), SITE(147263), nullptr, uint32_t(0)); }))))); }); set(self, NM(3568), t232397, SITE(147264)); t232397; });
return undefined;
}
}
if (!less(get(self, NM(1257), SITE(147265)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t232399 = Jmax(0.0, ({ Value t232398 = get(self, NM(1257), SITE(147266)); (num(t232398) - (num(dt_92305) / 190.0)); })); set(self, NM(1257), Value(t232399), SITE(147267)); t232399; });
if (((less(get(self, NM(502), SITE(147268)), Value(2.0), 0) || less(get(self, NM(1257), SITE(147269)), Value(0.12), 0)) || less(t_92306, ({ const Value t232400 = get(self, NM(3568), SITE(147270)); !t232400.none() ? t232400 : Value(0.0); }), 0))) {
return undefined;
}
Value k_92307 = ({ Value t232403 = ({ const Value t232401 = self; ({ const Value t232402[] = {TX(13860)}; invoke(t232401, NM(3564), SITE(147271), t232402, uint32_t(1)); }); }); element(t232403, (less(get(self, NM(1257), SITE(147272)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t232407 = ({ Value t232406 = add(t_92306, Value(15.0)); add(t232406, Value(({ double t232405 = (30.0 * (1.0 - num(get(self, NM(1257), SITE(147273))))); (t232405 * num(add(Value(1.0), ({ const Value t232404 = self; invoke(t232404, NM(1251), SITE(147274), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3568), t232407, SITE(147275)); t232407; });
if (truthy(k_92307)) {
{
(void)({ Value t232409; t232409 = ({ const Value t232410 = get(self, NM(94), SITE(147276)); const Value t232411 = get(t232410, NM(3493), SITE(147277)); if (t232411.none()) goto L232408; ({ const Value t232412[] = {k_92307, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1257), SITE(147278)))))))}; call(t232411, t232410, t232412, uint32_t(2)); }); }); L232408: t232409; });
(void)({ Value t232414; t232414 = ({ const Value t232415 = self; const Value t232416 = get(t232415, NM(1862), SITE(147279)); if (t232416.none()) goto L232413; ({ const Value t232417[] = {made(SHAPE(2231), {t_92306, k_92307})}; call(t232416, t232415, t232417, uint32_t(1)); }); }); L232413: t232414; });
}
}
return undefined;
}
// eddies 140886
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_92647 = c[0]; Value seed2_92648 = c[1]; Value t233748 = c[2]; if (t233748.undef()) t233748 = Value(0.0); Value h4_92649 = t233748; 
Value t_92650 = get(self, NM(104), SITE(148611)); double n3_92651 = ({ double t233753 = ({ double t233751 = (std::sin(({ double t233749 = (num(t_92650) * 1.27); (t233749 + (num(seed2_92648) * 5.0)); })) * 0.4); (t233751 + (std::sin(({ double t233750 = (num(t_92650) * 3.1); (t233750 + (num(seed2_92648) * 11.0)); })) * 0.3)); }); (t233753 + (std::sin(({ double t233752 = (num(t_92650) * 0.43); (t233752 + (num(seed2_92648) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t233758 = Jmin(1.0, (num(d_92647) / 800.0)); (t233758 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t233757 = ({ Value t233755; t233755 = ({ const Value t233756 = get(get(self, NM(3583), SITE(148612)), NM(599), SITE(148613)); if (t233756.none()) goto L233754; get(t233756, NM(245), SITE(148614)); }); L233754: t233755; }); !t233757.none() ? t233757 : Value(3.0); })))))); }) * ((0.9 * n3_92651) - 0.35))));
}
// load 141370
static Sleeper g16380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1914), SITE(149278)))) {
co_return undefined;
}
(void)({ const bool t234480 = true; set(self, NM(1914), Value(t234480), SITE(149279)); t234480; });
{ bool t234483 = false; Value t234482; try {
const Value t234487 = (co_await Wait{({ const Value t234486 = (co_await Wait{({ const Value t234484[] = {({ const Value t234485[] = {TX(13888), TX(13119)}; construct(global(NM(3130), SITE(149281)), t234485, uint32_t(2)); })}; call(global(NM(1190), SITE(149280)), undefined, t234484, uint32_t(1)); })}); invoke(t234486, NM(1198), SITE(149282), nullptr, uint32_t(0)); })}); needObject(t234487); Value m3_92881 = get(t234487, NM(2285), SITE(149283)); Value t234488 = get(t234487, NM(2286), SITE(149284)); if (t234488.undef()) t234488 = Value(object()); Value r_92882 = t234488; Value songs_92883 = ({ const Value t234491 = ({ const Value t234489 = global(NM(2), SITE(149285)); ({ const Value t234490[] = {G.SONGS_4247}; invoke(t234489, NM(3), SITE(149286), t234490, uint32_t(1)); }); }); ({ const Value t234492[] = {Value(function(w16381, "", 1, {m3_92881}, 2))}; invoke(t234491, NM(452), SITE(149287), t234492, uint32_t(1)); }); });
Box* at14_92884 = box(Value(0.0));
(void)({ const Value t234499 = ({ const Value t234497 = f4594(songs_92883, ({ const Value t234495 = ({ const Value t234493 = global(NM(2), SITE(149288)); ({ const Value t234494[] = {G.LINES4_4248}; invoke(t234493, NM(421), SITE(149289), t234494, uint32_t(1)); }); }); ({ const Value t234496[] = {Value(function(w16384, "", 1, {r_92882}, 2))}; invoke(t234495, NM(4), SITE(149290), t234496, uint32_t(1)); }); }), undefined); ({ const Value t234498[] = {Value(function(w16385, "", 1, {Value(reinterpret_cast<uint64_t>(at14_92884), 0), r_92882, m3_92881}, 2))}; invoke(t234497, NM(41), SITE(149291), t234498, uint32_t(1)); }); }); set(self, NM(73), t234499, SITE(149292)); t234499; });
(void)({ const Value t234500 = at14_92884->v; set(self, NM(240), t234500, SITE(149293)); t234500; });
}
 catch (Thrown& t234481) { t234483 = true; t234482 = t234481.v; } if (t234483) { 
(void)({ const bool t234501 = false; set(self, NM(1914), Value(t234501), SITE(149294)); t234501; });
(void)({ const Value t234503 = add(({ const Value t234502 = self; invoke(t234502, NM(1949), SITE(149295), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1538), t234503, SITE(149296)); t234503; });
} }
co_return undefined;
}
Value w16380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141640
Value w16421(const Call& c) { (void)c;      
return null;
}
// function 141781
Value w16461(const Call& c) { (void)c;     Value a2_93119 = c[0]; Value c2_93120 = c[1]; 
return add(a2_93119, (equal(Value(kindOf(c2_93120)), TX(1737)) ? c2_93120 : get(c2_93120, NM(11), SITE(149873))));
}
// q8 143540
double f16625(Value v_94005) { 
return Jround((num(v_94005) / 6.0));
}
Value w16625(const Call& c) { (void)c;  return Value(f16625(c[0])); }
// laneZ 143924
Value w16673(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4293);
}
// load 144677
Value w16735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t239230 = ({ const Value t239229 = get(self, NM(1674), SITE(153516)); !truthy(t239229) ? t239229 : Value(!truthy(get(self, NM(1454), SITE(153517)))); }); !truthy(t239230) ? t239230 : Value(!truthy(get(self, NM(2596), SITE(153518)))); }))) {
(void)({ const Value t239235 = ({ const Value t239233 = ({ const Value t239231 = global(NM(2826), SITE(153519)); ({ const Value t239232[] = {G.ride_exports_3826}; invoke(t239231, NM(2827), SITE(153520), t239232, uint32_t(1)); }); }); ({ const Value t239234[] = {Value(function(w16736, "", 1, {self}, 2)), Value(function(w16737, "", 1, {self}, 2))}; invoke(t239233, NM(1201), SITE(153521), t239234, uint32_t(2)); }); }); set(self, NM(2596), t239235, SITE(153522)); t239235; });
}
return undefined;
}
// function 145123
Value w16783(const Call& c) { (void)c;   const Value x_94713 = c.fn->held_()[0];  Value q2_94802 = c[0]; 
return ({ double t240082 = (truthy(element(q2_94802, 3.0)) ? 16.0 : 0.0); add(Value(t240082), get(({ const Value t240080 = x_94713; ({ const Value t240081[] = {element(q2_94802, 1.0)}; invoke(t240080, NM(50), SITE(154652), t240081, uint32_t(1)); }); }), NM(51), SITE(154653))); });
}
// test 145765
Value w16860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240749 = Value(array()); set(self, NM(2676), t240749, SITE(155199)); t240749; });
(void)({ const Value t240750 = self; ({ const Value t240751[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t240750, NM(838), SITE(155200), t240751, uint32_t(3)); }); });
(void)({ const Value t240752 = self; ({ const Value t240753[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t240752, NM(838), SITE(155201), t240753, uint32_t(4)); }); });
(void)({ const Value t240754 = self; ({ const Value t240755[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t240754, NM(838), SITE(155202), t240755, uint32_t(4)); }); });
(void)({ const Value t240756 = self; ({ const Value t240757[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t240756, NM(838), SITE(155203), t240757, uint32_t(4)); }); });
{ double i_95007 = 0.0;
for (; (i_95007 < 9.0); (i_95007 = (i_95007 + 1.0))) {
(void)({ const Value t240759 = self; ({ const Value t240760[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_95007 * 75.0)))}; invoke(t240759, NM(838), SITE(155204), t240760, uint32_t(4)); }); });
} }
return undefined;
}
// eveningsOf 145980
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value k_95051 = c[0]; 
return ({ const Value t240879 = get(element(G.KITS_164, k_95051), NM(602), SITE(155302)); ({ const Value t240880[] = {Value(function(w16872, "", 2, {}, 2)), Value(0.0)}; invoke(t240879, NM(478), SITE(155303), t240880, uint32_t(2)); }); });
}
// lines 146552
Value w16900(const Call& c) { (void)c;     Value x_95080 = c[0]; 
return listed({listed({TX(26), TX(14221)}), listed({TX(2863), TX(14222), TX(14223)}), listed({TX(2863), TX(14224), TX(14223)}), listed({TX(1383), TX(684)}), listed({TX(26), TX(14225)}), listed({TX(2436), TX(14226), TX(14227)}), listed({TX(2863), TX(14228), TX(14229)}), listed({TX(26), TX(14230)})});
}
// then 146563
Value w16902(const Call& c) { (void)c;     Value x_95081 = c[0]; Value k_95082 = c[1]; 
return (equal(k_95082, TX(1220)) ? listed({listed({TX(1383), TX(8226)}), listed({TX(2863), TX(14236), TX(14237)}), listed({TX(2436), TX(14238), TX(3806)}), listed({TX(26), TX(14239)})}) : listed({listed({TX(1383), TX(8226)}), listed({TX(26), TX(14240)}), listed({TX(2863), TX(14241), TX(14242)}), listed({TX(2436), TX(14243), TX(14227)})}));
}
// act 146586
Value w16910(const Call& c) { (void)c;     Value x_95088 = c[0]; Value k_95089 = c[1]; 
(void)({ Value t240899 = get(x_95088, NM(166), SITE(155334)); ({ const double t240898 = (equal(k_95089, TX(3120)) ? 1.0 : 0.0); set(t240899, NM(1947), Value(t240898), SITE(155335)); t240898; }); });
return undefined;
}
// tease 146645
Value w16929(const Call& c) { (void)c;      
return TX(14324);
}
// tyres 148833
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95762 = c[0]; Value id_95763 = c[1]; Value kind3_95764 = c[2]; 
(void)({ const Value t242094[] = {s2_95762}; call(G.free2_4568, undefined, t242094, uint32_t(1)); });
Value c2_95765 = ({ const Value t242095[] = {s2_95762, id_95763}; call(G.own7_4503, undefined, t242095, uint32_t(2)); }); Value t_95766 = element(G.TYRES2_4426, kind3_95764); Value p_95767 = ({ const Value t242096[] = {get(c2_95765, NM(92), SITE(156415)), kind3_95764, get(get(c2_95765, NM(511), SITE(156416)), NM(271), SITE(156417))}; call(G.tyrePrice_4573, undefined, t242096, uint32_t(3)); });
(void)({ const Value t242097[] = {({ const Value t242101 = c2_95765; !truthy(t242101) ? t242101 : ({ const Value t242099 = ({ const Value t242098[] = {get(c2_95765, NM(92), SITE(156418))}; call(G.kindsFor_4427, undefined, t242098, uint32_t(1)); }); ({ const Value t242100[] = {kind3_95764}; invoke(t242099, NM(249), SITE(156419), t242100, uint32_t(1)); }); }); }), TX(15232)}; call(G.need2_4567, undefined, t242097, uint32_t(2)); });
(void)({ const Value t242102[] = {s2_95762, p_95767}; call(G.cash_4570, undefined, t242102, uint32_t(2)); });
(void)f4791(s2_95762, Value((-num(p_95767))), TX(2995));
if (less(get(get(c2_95765, NM(1669), SITE(156420)), NM(37), SITE(156421)), Value(12.0), 1)) {
(void)({ const Value t242106 = ({ const Value t242104 = ({ Arr* t242103 = array(2); spread(t242103, get(c2_95765, NM(851), SITE(156422))); t242103->push(get(c2_95765, NM(1669), SITE(156423))); Value{t242103}; }); ({ const Value t242105[] = {Value((-2.0))}; invoke(t242104, NM(197), SITE(156424), t242105, uint32_t(1)); }); }); set(c2_95765, NM(851), t242106, SITE(156425)); t242106; });
}
(void)({ const Value t242107 = made(SHAPE(737), {kind3_95764, Value(100.0)}); set(c2_95765, NM(1669), t242107, SITE(156426)); t242107; });
return undefined;
}
// function 148992
Value w17425(const Call& c) { (void)c;     Value c2_95828 = c[0]; 
return Value(!truthy(get(c2_95828, NM(2037), SITE(156571))));
}
// scene 149016
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95836 = c[0]; Value id_95837 = c[1]; Value t242378 = c[2]; if (t242378.undef()) t242378 = TX(13173); Value k_95838 = t242378; 
(void)({ const Value t242379[] = {s2_95836}; call(G.free2_4568, undefined, t242379, uint32_t(1)); });
(void)({ const Value t242380[] = {({ const Value t242383 = get(s2_95836, NM(1934), SITE(156590)); !truthy(t242383) ? t242383 : Value(equal(({ const Value t242381 = G.TALE_4633; ({ const Value t242382[] = {s2_95836}; invoke(t242381, NM(1938), SITE(156591), t242382, uint32_t(1)); }); }), id_95837)); }), TX(15278)}; call(G.need2_4567, undefined, t242380, uint32_t(2)); });
Value q2_95839 = get(({ const Value t242384 = G.TALE_4633; ({ const Value t242385[] = {s2_95836, id_95837}; invoke(t242384, NM(1939), SITE(156592), t242385, uint32_t(2)); }); }), NM(497), SITE(156593));
if (truthy(q2_95839)) {
{
Value c2_95840 = ({ const Value t242386 = get(q2_95839, NM(1902), SITE(156594)); ({ const Value t242387[] = {Value(function(w17431, "", 1, {k_95838}, 2))}; invoke(t242386, NM(332), SITE(156595), t242387, uint32_t(1)); }); });
(void)({ const Value t242388[] = {c2_95840, TX(15279)}; call(G.need2_4567, undefined, t242388, uint32_t(2)); });
(void)({ const Value t242389[] = {Value(!truthy(get(c2_95840, NM(835), SITE(156596)))), get(c2_95840, NM(835), SITE(156597))}; call(G.need2_4567, undefined, t242389, uint32_t(2)); });
}
}
(void)({ const Value t242390 = G.TALE_4633; ({ const Value t242391[] = {s2_95836, id_95837, k_95838}; invoke(t242390, NM(1850), SITE(156598), t242391, uint32_t(3)); }); });
return undefined;
}
// nth 150009
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value n3_96003 = c[0]; 
return ({ const Value t242965 = element(G.NTH_4607, n3_96003); truthy(t242965) ? t242965 : add(n3_96003, (((Jmod(num(n3_96003), 100.0) > 10.0) && (Jmod(num(n3_96003), 100.0) < 14.0)) ? TX(15378) : ({ const Value t242964 = ({ Value t242963 = listed({TX(15378), TX(1582), TX(15379), TX(15380)}); element(t242963, Jmod(num(n3_96003), 10.0)); }); truthy(t242964) ? t242964 : TX(15378); }))); });
}
// function 150378
Value w17515(const Call& c) { (void)c;     Value c2_96029 = c[0]; 
return get(c2_96029, NM(92), SITE(157159));
}
// function 150468
Value w17550(const Call& c) { (void)c;     Value x_96088 = c[0]; 
return element(x_96088, 1.0);
}
// function 150578
Value w17617(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value p_96232 = c[0]; 
return ({ const Value t244010[] = {get(element(G.PARTS2_4572, p_96232), NM(18), SITE(158205)), listed({TX(2475), get(c2_96192, NM(1), SITE(158206)), p_96232}), made(SHAPE(2441), {({ const Value t244011 = element(G.PARTS2_4572, p_96232); ({ const Value t244012[] = {get(c2_96192, NM(92), SITE(158207))}; invoke(t244011, NM(457), SITE(158208), t244012, uint32_t(1)); }); }), get(element(G.PARTS2_4572, p_96232), NM(456), SITE(158209))})}; call(G.ch_4625, undefined, t244010, uint32_t(3)); });
}
// market 150605
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96263 = c[0]; Value id_96264 = c[1]; 
Value l_96265 = ({ const Value t244089 = get(s2_96263, NM(1699), SITE(158273)); ({ const Value t244090[] = {Value(function(w17636, "", 1, {id_96264}, 2))}; invoke(t244089, NM(332), SITE(158274), t244090, uint32_t(1)); }); });
if (!truthy(l_96265)) {
return made(SHAPE(2449), {TX(3491), TX(1919), ({ Value t244092 = listed({TX(15720), TX(15721), TX(15722), TX(15723)}); element(t244092, ({ const Value t244091[] = {s2_96263}; call(G.tier_4550, undefined, t244091, uint32_t(1)); })); }), G.SCREENS_4628, ({ Arr* t244093 = array(3); spread(t244093, ({ const Value t244097 = ({ const Value t244095 = ({ Arr* t244094 = array(1); spread(t244094, get(s2_96263, NM(1699), SITE(158275))); Value{t244094}; }); ({ const Value t244096[] = {Value(function(w17637, "", 2, {}, 2))}; invoke(t244095, NM(21), SITE(158276), t244096, uint32_t(1)); }); }); ({ const Value t244098[] = {Value(function(w17638, "", 1, {s2_96263}, 2))}; invoke(t244097, NM(41), SITE(158277), t244098, uint32_t(1)); }); })); t244093->push(made(SHAPE(689), {TX(26), listed({made(SHAPE(2435), {TX(15713), listed({TX(15712)}), TX(15724)})})})); t244093->push(made(SHAPE(717), {Value(1.0), TX(15725), (truthy(({ const Value t244104 = lengthOf(get(s2_96263, NM(1982), SITE(158282)), SITE(158283)); !truthy(t244104) ? t244104 : Value(!truthy(get(s2_96263, NM(1977), SITE(158284)))); })) ? glue({TX(15645), ({ const Value t244099[] = {({ const Value t244100 = global(NM(39), SITE(158278)); ({ Arr* t244101 = array(1); spread(t244101, ({ const Value t244102 = get(s2_96263, NM(1982), SITE(158279)); ({ const Value t244103[] = {Value(function(w17639, "", 1, {}, 2))}; invoke(t244102, NM(41), SITE(158280), t244103, uint32_t(1)); }); })); const Value t244101r = invoke(t244100, NM(259), SITE(158281), t244101->a, uint32_t(t244101->n)); keep(t244101); t244101r; }); })}; call(G.money_4401, undefined, t244099, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_96263, NM(1977), SITE(158287))) ? glue({TX(15726), ({ const Value t244105[] = {get(get(s2_96263, NM(1977), SITE(158285)), NM(92), SITE(158286))}; call(G.a_4425, undefined, t244105, uint32_t(1)); }), TX(15727)}) : TX(15728)), (truthy(({ const Value t244108 = get(s2_96263, NM(1977), SITE(158290)); truthy(t244108) ? t244108 : get(s2_96263, NM(1976), SITE(158291)); })) ? Value(array()) : ({ const Value t244106 = get(s2_96263, NM(1982), SITE(158288)); ({ const Value t244107[] = {Value(function(w17640, "", 2, {s2_96263}, 2))}; invoke(t244106, NM(452), SITE(158289), t244107, uint32_t(1)); }); }))})); Value{t244093}; })});
}
Value c2_96266 = get(l_96265, NM(912), SITE(158292)); Value clues_96267 = ({ const Value t244109 = get(l_96265, NM(1844), SITE(158293)); ({ const Value t244110[] = {Value(function(w17641, "", 1, {}, 2))}; invoke(t244109, NM(41), SITE(158294), t244110, uint32_t(1)); }); }); Value k_96268 = get(l_96265, NM(2033), SITE(158295));
return made(SHAPE(2450), {TX(3491), glue({({ const Value t244111[] = {get(c2_96266, NM(92), SITE(158296))}; call(G.carName_4418, undefined, t244111, uint32_t(1)); }), TX(2756), get(({ Value t244112 = G.CARS4_4412; element(t244112, get(c2_96266, NM(92), SITE(158297))); }), NM(374), SITE(158298))}), glue({get(l_96265, NM(80), SITE(158299)), TX(190), (truthy(get(l_96265, NM(1182), SITE(158301))) ? glue({TX(15729), ({ const Value t244113[] = {get(l_96265, NM(1182), SITE(158300))}; call(G.money_4401, undefined, t244113, uint32_t(1)); }), TX(2700)}) : TX(26))}), get(c2_96266, NM(92), SITE(158302)), ({ const Value t244114[] = {c2_96266}; call(G.coatOf_4481, undefined, t244114, uint32_t(1)); }), get(l_96265, NM(1), SITE(158303)), (truthy(get(l_96265, NM(3762), SITE(158304))) ? TX(26) : TX(15730)), listed({listed({TX(15731), ({ const Value t244115[] = {get(l_96265, NM(497), SITE(158305))}; call(G.money_4401, undefined, t244115, uint32_t(1)); })}), listed({TX(15732), glue({({ const Value t244116[] = {get(({ Value t244117 = G.CARS4_4412; element(t244117, get(c2_96266, NM(92), SITE(158306))); }), NM(1961), SITE(158307))}; call(G.money_4401, undefined, t244116, uint32_t(1)); }), TX(2729), ({ const Value t244118[] = {get(({ Value t244119 = G.CARS4_4412; element(t244119, get(c2_96266, NM(92), SITE(158308))); }), NM(1965), SITE(158309))}; call(G.money_4401, undefined, t244118, uint32_t(1)); })})}), listed({TX(15497), glue({get(({ Value t244120 = G.TYRES2_4426; element(t244120, get(get(c2_96266, NM(1669), SITE(158310)), NM(9), SITE(158311))); }), NM(18), SITE(158312)), TX(2756), get(get(c2_96266, NM(1669), SITE(158313)), NM(37), SITE(158314)), TX(4665)})}), listed({TX(3508), ({ const Value t244121[] = {get(s2_96263, NM(866), SITE(158315))}; call(G.money_4401, undefined, t244121, uint32_t(1)); })})}), f4914(s2_96263, c2_96266), listed({TX(3491)}), listed({made(SHAPE(692), {TX(15733), ({ const Value t244140 = ({ Arr* t244122 = array(3); spread(t244122, (truthy(({ const Value t244123 = get(l_96265, NM(3762), SITE(158319)); truthy(t244123) ? t244123 : get(l_96265, NM(2032), SITE(158320)); })) ? (truthy(lengthOf(clues_96267, SITE(158317))) ? clues_96267 : listed({(truthy(get(l_96265, NM(2032), SITE(158316))) ? TX(15633) : TX(15734))})) : (truthy(get(l_96265, NM(3434), SITE(158318))) ? Value(array()) : listed({TX(15735)})))); spread(t244122, (truthy(get(l_96265, NM(3434), SITE(158328))) ? listed({(truthy(lengthOf(get(l_96265, NM(3434), SITE(158326)), SITE(158327))) ? ({ const Value t244128 = ({ const Value t244126 = ({ const Value t244124 = get(l_96265, NM(3434), SITE(158321)); ({ const Value t244125[] = {Value(function(w17642, "", 1, {}, 2))}; invoke(t244124, NM(41), SITE(158322), t244125, uint32_t(1)); }); }); ({ const Value t244127[] = {global(NM(481), SITE(158323))}; invoke(t244126, NM(4), SITE(158324), t244127, uint32_t(1)); }); }); ({ const Value t244129[] = {TX(190)}; invoke(t244128, NM(42), SITE(158325), t244129, uint32_t(1)); }); }) : TX(15736))}) : Value(array()))); spread(t244122, (truthy(k_96268) ? listed({glue({get(({ Value t244130 = G.HANDS_4436; element(t244130, get(k_96268, NM(891), SITE(158329))); }), NM(18), SITE(158330)), TX(15737), ({ const Value t244131[] = {get(k_96268, NM(1840), SITE(158331))}; call(G.cond_4624, undefined, t244131, uint32_t(1)); }), TX(15738), ({ const Value t244132[] = {get(k_96268, NM(1860), SITE(158332))}; call(G.cond_4624, undefined, t244132, uint32_t(1)); }), TX(15739), ({ const Value t244133[] = {get(k_96268, NM(1868), SITE(158333))}; call(G.cond_4624, undefined, t244133, uint32_t(1)); }), TX(2661), (truthy(({ const Value t244139 = lengthOf(get(k_96268, NM(3763), SITE(158339)), SITE(158340)); truthy(t244139) ? t244139 : get(l_96265, NM(964), SITE(158341)); })) ? add(({ const Value t244137 = ({ const Value t244135 = ({ Arr* t244134 = array(2); spread(t244134, get(k_96268, NM(3763), SITE(158334))); spread(t244134, (truthy(get(l_96265, NM(964), SITE(158336))) ? listed({get(l_96265, NM(964), SITE(158335))}) : Value(array()))); Value{t244134}; }); ({ const Value t244136[] = {Value(function(w17643, "", 1, {}, 2))}; invoke(t244135, NM(41), SITE(158337), t244136, uint32_t(1)); }); }); ({ const Value t244138[] = {TX(2661)}; invoke(t244137, NM(42), SITE(158338), t244138, uint32_t(1)); }); }), TX(2700)) : TX(15740))})}) : Value(array()))); Value{t244122}; }); ({ const Value t244141[] = {TX(190)}; invoke(t244140, NM(42), SITE(158342), t244141, uint32_t(1)); }); }), listed({({ const Value t244142[] = {TX(15741), listed({TX(15742), get(l_96265, NM(1), SITE(158343))}), made(SHAPE(702), {TX(15730), (truthy(get(l_96265, NM(3762), SITE(158344))) ? TX(15743) : TX(26))})}; call(G.ch_4625, undefined, t244142, uint32_t(3)); }), ({ const Value t244143[] = {TX(15744), listed({TX(15745), get(l_96265, NM(1), SITE(158345))}), made(SHAPE(698), {Value(1.0), TX(15746), (truthy(get(l_96265, NM(2032), SITE(158346))) ? TX(15169) : TX(26))})}; call(G.ch_4625, undefined, t244143, uint32_t(3)); }), ({ const Value t244144[] = {TX(15747), listed({TX(13540), get(l_96265, NM(1), SITE(158347)), TX(2785)}), made(SHAPE(697), {Value(50.0), TX(15748), (truthy(k_96268) ? TX(15170) : TX(26))})}; call(G.ch_4625, undefined, t244144, uint32_t(3)); }), ({ const Value t244145[] = {TX(15749), listed({TX(13540), get(l_96265, NM(1), SITE(158348)), TX(2787)}), made(SHAPE(697), {Value(140.0), TX(15641), (truthy(k_96268) ? TX(15170) : TX(26))})}; call(G.ch_4625, undefined, t244145, uint32_t(3)); })})}), made(SHAPE(692), {TX(15750), ({ const Value t244146[] = {s2_96263, c2_96266}; call(G.toRace_4505, undefined, t244146, uint32_t(2)); }), Value(array())}), made(SHAPE(689), {TX(15751), ({ Arr* t244147 = array(3); t244147->push(({ const Value t244148[] = {TX(15752), listed({TX(4441), get(l_96265, NM(1), SITE(158349))}), made(SHAPE(702), {TX(15753), (truthy(get(l_96265, NM(2034), SITE(158350))) ? TX(15171) : TX(26))})}; call(G.ch_4625, undefined, t244148, uint32_t(3)); })); t244147->push(({ const Value t244149[] = {TX(15754), listed({TX(4443), get(l_96265, NM(1), SITE(158351))}), made(SHAPE(2451), {get(l_96265, NM(497), SITE(158352)), Value(true), (less(lengthOf(get(s2_96263, NM(1376), SITE(158353)), SITE(158354)), Value(4.0), 3) ? TX(15755) : TX(26))})}; call(G.ch_4625, undefined, t244149, uint32_t(3)); })); spread(t244147, (less(get(l_96265, NM(497), SITE(158365)), Value(12000.0), 3) ? listed({({ const Value t244150[] = {TX(15756), listed({TX(4444), get(l_96265, NM(1), SITE(158355))}), made(SHAPE(697), {({ const Value t244151[] = {Value((num(get(l_96265, NM(497), SITE(158356))) * 0.35))}; call(G.round52_4402, undefined, t244151, uint32_t(1)); }), glue({TX(15757), ({ const Value t244152[] = {Value((({ Value t244154 = get(l_96265, NM(497), SITE(158357)); (num(t244154) - num(({ const Value t244153[] = {Value((num(get(l_96265, NM(497), SITE(158358))) * 0.35))}; call(G.round52_4402, undefined, t244153, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4401, undefined, t244152, uint32_t(1)); }), TX(15758)}), (less(get(s2_96263, NM(18), SITE(158364)), Value(40.0), 0) ? TX(15759) : (truthy(get(s2_96263, NM(1910), SITE(158363))) ? TX(15760) : (({ Value t244156 = get(get(s2_96263, NM(1875), SITE(158361)), NM(3764), SITE(158362)); less(t244156, ({ const Value t244155[] = {s2_96263}; call(G.stamp2_4502, undefined, t244155, uint32_t(1)); }), 1); }) ? TX(15260) : (less(lengthOf(get(s2_96263, NM(1376), SITE(158359)), SITE(158360)), Value(4.0), 3) ? TX(15755) : TX(26)))))})}; call(G.ch_4625, undefined, t244150, uint32_t(3)); })}) : Value(array()))); Value{t244147}; })})})});
}
// n 150665
Value w17672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96327 = c[0]; 
return ({ const Value t244314 = G.TALE_4633; ({ const Value t244315[] = {s2_96327}; invoke(t244314, NM(97), SITE(158532), t244315, uint32_t(1)); }); });
}
// function 151613
Value w17776(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96560 = c.fn->held_()[0];  Value p2_96562 = c[0]; 
return ({ const Value t244971[] = {p2_96562, made(SHAPE(2473), {get(c2_96560, NM(104), SITE(159389)), ({ const Value t244972[] = {get(c2_96560, NM(104), SITE(159390)), get(c2_96560, NM(64), SITE(159391))}; call(G.pumping_4663, undefined, t244972, uint32_t(2)); }), ({ const Value t244973 = get(get(c2_96560, NM(64), SITE(159392)), NM(550), SITE(159393)); !t244973.none() ? t244973 : Value((0.35 + (0.5 * (Jmod(num(get(c2_96560, NM(104), SITE(159394))), 53.0) / 53.0)))); })})}; call(G.compressor_1365, undefined, t244971, uint32_t(2)); });
}
// cups 152847
Value w17935(const Call& c) { (void)c;     Value p_96934 = c[0]; Value V3_96935 = c[1]; Value P14_96936 = c[2]; Value s2_96937 = c[3]; 
Value n3_96938 = ({ const Value t245923 = get(s2_96937, NM(3036), SITE(160198)); !t245923.none() ? t245923 : Value(2.0); }); Value q2_96939 = ({ const Value t245924 = listed({listed({TX(3801), Value(0.68), Value(0.205)}), listed({TX(3798), Value(0.16), Value((-0.01))}), listed({TX(3796), Value(1.04), Value(0.735)}), listed({TX(3802), Value(0.76), Value(0.65)}), listed({TX(3797), Value(0.3), Value(0.5)})}); ({ const Value t245925[] = {Value(0.0), n3_96938}; invoke(t245924, NM(197), SITE(160199), t245925, uint32_t(2)); }); });
for (Walk t245926(q2_96939); t245926.next();) { const Value t245927 = listOf(t245926.now()); Value id_96940 = element(t245927, 0.0); Value a2_96941 = element(t245927, 1.0); Value b_96942 = element(t245927, 2.0);
{
Value t_96943 = element(get(P14_96936, NM(6), SITE(160200)), id_96940);
if (truthy(t_96943)) {
(void)({ const Value t245928 = p_96934; ({ const Value t245929[] = {({ const Value t245930 = V3_96935; ({ const Value t245931[] = {add(get(t_96943, NM(0), SITE(160201)), a2_96941)}; invoke(t245930, NM(90), SITE(160202), t245931, uint32_t(1)); }); }), Value(({ Value t245933 = get(V3_96935, NM(67), SITE(160203)); (num(t245933) - ({ Value t245932 = add(get(t_96943, NM(33), SITE(160204)), b_96942); (num(t245932) * num(get(V3_96935, NM(117), SITE(160205)))); })); })), Value(function(w17936, "", 1, {q2_96939, id_96940}, 2))}; invoke(t245928, NM(6), SITE(160206), t245929, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 153452
Value w18064(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154082
Value w18159(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97402 = c.fn->held_()[0]; const Value s2_97403 = c.fn->held_()[1];  Value p2_97405 = c[0]; 
(void)({ const Value t247088 = p2_97405; ({ const Value t247089[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t247090 = p2_97405; ({ const Value t247091[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3560)}), listed({Value(0.3), TX(16079)}), listed({Value(1.0), TX(5317)})}; invoke(t247090, NM(201), SITE(161134), t247091, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t247088, NM(108), SITE(161135), t247089, uint32_t(7)); }); });
(void)({ const Value t247092 = p2_97405; ({ const Value t247093[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16080), TX(16081), Value(0.01)}; invoke(t247092, NM(108), SITE(161136), t247093, uint32_t(7)); }); });
(void)({ const Value t247094 = p2_97405; ({ const Value t247095[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16082), TX(4009), Value(0.008)}; invoke(t247094, NM(108), SITE(161137), t247095, uint32_t(7)); }); });
(void)({ const Value t247096 = p2_97405; ({ const Value t247097[] = {Value(0.49), Value(0.765), Value(0.033), TX(16082)}; invoke(t247096, NM(94), SITE(161138), t247097, uint32_t(4)); }); });
(void)({ const Value t247098 = p2_97405; ({ const Value t247099[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_97402) * (truthy(get(s2_97403, NM(1572), SITE(161139))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_97402) * (truthy(get(s2_97403, NM(1572), SITE(161140))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4800, Value(0.008)}; invoke(t247098, NM(168), SITE(161141), t247099, uint32_t(3)); }); });
(void)({ const Value t247100 = p2_97405; ({ const Value t247101[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_97403, NM(1572), SITE(161142))) ? TX(6852) : TX(16083)), Value(0.0)}; invoke(t247100, NM(94), SITE(161143), t247101, uint32_t(5)); }); });
(void)({ const Value t247102 = p2_97405; ({ const Value t247103[] = {Value(0.3), Value(0.38), Value(0.22), TX(1644)}; invoke(t247102, NM(94), SITE(161144), t247103, uint32_t(4)); }); });
(void)({ const Value t247104 = p2_97405; ({ const Value t247105[] = {Value(0.3), Value(0.38), Value(0.175), TX(16084)}; invoke(t247104, NM(94), SITE(161145), t247105, uint32_t(4)); }); });
(void)({ const Value t247106 = get(p2_97405, NM(0), SITE(161146)); invoke(t247106, NM(54), SITE(161147), nullptr, uint32_t(0)); });
(void)({ const Value t247107 = get(p2_97405, NM(0), SITE(161148)); invoke(t247107, NM(141), SITE(161149), nullptr, uint32_t(0)); });
(void)({ const Value t247108 = get(p2_97405, NM(0), SITE(161150)); ({ const Value t247109[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_4796}; invoke(t247108, NM(158), SITE(161151), t247109, uint32_t(5)); }); });
(void)({ const Value t247110 = get(p2_97405, NM(0), SITE(161152)); invoke(t247110, NM(262), SITE(161153), nullptr, uint32_t(0)); });
if (truthy(get(s2_97403, NM(1572), SITE(161154)))) {
(void)({ const Value t247111 = p2_97405; ({ const Value t247112[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_97402) * 5.0))))), TX(16085), Value(0.0)}; invoke(t247111, NM(108), SITE(161155), t247112, uint32_t(6)); }); });
}
double a2_97406 = (truthy(get(s2_97403, NM(1572), SITE(161156))) ? (num(t_97402) * 5.4) : 0.6);
for (Walk t247113(listed({listed({Value(0.0), TX(3689)}), listed({Value(1.0), TX(4077)}), listed({Value(2.0), TX(4129)}), listed({Value(3.0), TX(4075)})})); t247113.next();) { const Value t247114 = listOf(t247113.now()); Value n3_97407 = element(t247114, 0.0); Value c2_97408 = element(t247114, 1.0);
(void)({ const Value t247115 = p2_97405; ({ const Value t247116[] = {Value((0.3 + (0.1 * std::cos((a2_97406 + (num(n3_97407) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_97406 + (num(n3_97407) * 1.6)))))), Value(0.07), Value(0.045), c2_97408, Value(0.0)}; invoke(t247115, NM(599), SITE(161157), t247116, uint32_t(6)); }); });
}
if (truthy(get(s2_97403, NM(2114), SITE(161158)))) {
(void)({ const Value t247117 = p2_97405; ({ const Value t247118[] = {Value((0.3 + (0.1 * std::cos((a2_97406 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_97406 + 3.0))))), Value(function(w18160, "", 1, {}, 2)), Value(a2_97406)}; invoke(t247117, NM(410), SITE(161159), t247118, uint32_t(4)); }); });
}
(void)({ const Value t247119 = get(p2_97405, NM(0), SITE(161160)); invoke(t247119, NM(61), SITE(161161), nullptr, uint32_t(0)); });
(void)({ const Value t247120 = p2_97405; ({ const Value t247121[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1690), Value(0.016)}; invoke(t247120, NM(158), SITE(161162), t247121, uint32_t(7)); }); });
(void)({ const Value t247122 = p2_97405; ({ const Value t247123[] = {TX(16086), Value(0.3), Value(0.06), Value(0.035), TX(3979)}; invoke(t247122, NM(104), SITE(161163), t247123, uint32_t(5)); }); });
return undefined;
}
// outside4 154573
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value p_97475 = c[0]; Value w_97476 = c[1]; Value h4_97477 = c[2]; Value s2_97478 = c[3]; Value t_97479 = c[4]; 
Value d_97480 = ({ const Value t247404[] = {({ const Value t247405 = get(s2_97478, NM(82), SITE(161306)); !t247405.none() ? t247405 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t247404, uint32_t(1)); }); Value wet6_97481 = ({ const Value t247406 = get(s2_97478, NM(468), SITE(161307)); truthy(t247406) ? t247406 : Value(0.0); }); Value up6_97483 = ({ const Value t247407[] = {({ const Value t247408[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_97480}; call(G.mixc13_4785, undefined, t247408, uint32_t(3)); }), ({ const Value t247409 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t247410[] = {Value(function(w18187, "", 1, {d_97480}, 2))}; invoke(t247409, NM(41), SITE(161308), t247410, uint32_t(1)); }); }), Value((truthy(wet6_97481) ? 0.7 : 0.0))}; call(G.mixc13_4785, undefined, t247407, uint32_t(3)); });
(void)({ const Value t247411 = p_97475; ({ const Value t247412[] = {Value(0.0), Value(0.0), w_97476, h4_97477, Value(function(w18188, "", 1, {w_97476, h4_97477, up6_97483, d_97480, wet6_97481, s2_97478, t_97479}, 2))}; invoke(t247411, NM(262), SITE(161309), t247412, uint32_t(5)); }); });
(void)({ const Value t247413 = p_97475; ({ const Value t247414[] = {Value(((num(w_97476) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_97477, TX(4096), Value(0.0)}; invoke(t247413, NM(108), SITE(161310), t247414, uint32_t(6)); }); });
(void)({ const Value t247415 = p_97475; ({ const Value t247416[] = {listed({listed({Value(0.05), Value((num(h4_97477) * 0.92))}), listed({Value(0.2), Value((num(h4_97477) * 0.5))})}), TX(5274), Value(0.03)}; invoke(t247415, NM(168), SITE(161311), t247416, uint32_t(3)); }); });
(void)({ const Value t247417 = p_97475; ({ const Value t247418[] = {glue({TX(3914), h4_97477, TX(1605), Value((num(h4_97477) * 0.5)), TX(16151), Value((num(h4_97477) * 0.7)), TX(16152), h4_97477, TX(3552)}), TX(16153), Value(0.0)}; invoke(t247417, NM(768), SITE(161312), t247418, uint32_t(3)); }); });
return undefined;
}
// function 154627
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97512 = c[0]; 
const Value t247488 = c2_97512; needObject(t247488); Value P14_97513 = get(t247488, NM(614), SITE(161346)); Value V3_97514 = get(t247488, NM(2150), SITE(161347)); Value X_97515 = get(t247488, NM(90), SITE(161348)); Value s2_97516 = get(t247488, NM(64), SITE(161349)); Value t_97517 = get(t247488, NM(104), SITE(161350)); Value tube7_97518 = ({ const Value t247489[] = {get(P14_97513, NM(186), SITE(161351)), TX(4053)}; call(G.has7_4814, undefined, t247489, uint32_t(2)); }); double o_97519 = (truthy(get(s2_97516, NM(3817), SITE(161353))) ? 0.0 : (truthy(get(s2_97516, NM(2158), SITE(161352))) ? ((std::sin((num(t_97517) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_97518)) {
{
for (Walk t247490(listed({Value((num(get(P14_97513, NM(110), SITE(161354))) - 1.15)), add(get(P14_97513, NM(110), SITE(161355)), Value(1.15))})); t247490.next();) { Value m3_97520 = t247490.now();
(void)({ const Value t247491 = get(c2_97512, NM(584), SITE(161356)); ({ const Value t247492[] = {({ const Value t247493[] = {m3_97520}; call(X_97515, undefined, t247493, uint32_t(1)); }), Value(({ Value t247495 = get(V3_97514, NM(67), SITE(161357)); (num(t247495) - ({ double t247494 = (G.HIGH7_4806 - 0.06); (t247494 * num(get(V3_97514, NM(117), SITE(161358)))); })); })), Value(function(w18198, "", 1, {Value(o_97519)}, 2))}; invoke(t247491, NM(6), SITE(161359), t247492, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t247496 = get(c2_97512, NM(584), SITE(161360)); ({ const Value t247497[] = {({ const Value t247498[] = {get(P14_97513, NM(225), SITE(161361))}; call(X_97515, undefined, t247498, uint32_t(1)); }), Value(({ Value t247500 = get(V3_97514, NM(67), SITE(161362)); (num(t247500) - ({ double t247499 = G.HIGH7_4806; (t247499 * num(get(V3_97514, NM(117), SITE(161363)))); })); })), Value(function(w18199, "", 1, {Value(o_97519), t_97517, s2_97516}, 2))}; invoke(t247496, NM(6), SITE(161364), t247497, uint32_t(3)); }); });
return undefined;
}
// function 154664
Value w18207(const Call& c) { (void)c;     Value c2_97539 = c[0]; 
return ({ const Value t247549 = c2_97539; ({ const Value t247550[] = {TX(630), Value(function(w18208, "", 1, {c2_97539}, 2))}; invoke(t247549, NM(2156), SITE(161400), t247550, uint32_t(2)); }); });
}
// function 154692
Value w18218(const Call& c) { (void)c;   const Value c2_97555 = c.fn->held_()[0];  Value p_97556 = c[0]; 
(void)({ const Value t247600 = p_97556; ({ const Value t247601[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16176), Value(1.0), Value(0.02)}; invoke(t247600, NM(108), SITE(161452), t247601, uint32_t(7)); }); });
(void)({ const Value t247602 = p_97556; ({ const Value t247603[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_97555, NM(104), SITE(161453))), 8.0) < 0.14) ? TX(6053) : TX(16177)), Value(0.0)}; invoke(t247602, NM(94), SITE(161454), t247603, uint32_t(5)); }); });
return undefined;
}
// things18 154730
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_97584 = c[0]; 
Value V3_97585 = get(shop2_97584, NM(2150), SITE(161540)); Value P14_97586 = get(shop2_97584, NM(424), SITE(161541));
if (truthy(get(P14_97586, NM(906), SITE(161542)))) {
return Value(array());
}
return listed({(truthy(({ const Value t247689[] = {get(P14_97586, NM(186), SITE(161555)), TX(4053)}; call(G.has7_4814, undefined, t247689, uint32_t(2)); })) ? made(SHAPE(2486), {TX(1325), ({ const Value t247681 = V3_97585; ({ const Value t247682[] = {Value((num(get(P14_97586, NM(110), SITE(161543))) - 1.78))}; invoke(t247681, NM(90), SITE(161544), t247682, uint32_t(1)); }); }), Value(({ Value t247684 = get(V3_97585, NM(67), SITE(161545)); (num(t247684) - ({ double t247683 = (G.HIGH7_4806 - 0.0); (t247683 * num(get(V3_97585, NM(117), SITE(161546)))); })); })), Value((1.26 * num(get(V3_97585, NM(117), SITE(161547))))), Value((0.2 * num(get(V3_97585, NM(117), SITE(161548)))))}) : made(SHAPE(2486), {TX(1325), ({ const Value t247685 = V3_97585; ({ const Value t247686[] = {Value((num(get(P14_97586, NM(225), SITE(161549))) - 0.12))}; invoke(t247685, NM(90), SITE(161550), t247686, uint32_t(1)); }); }), Value(({ Value t247688 = get(V3_97585, NM(67), SITE(161551)); (num(t247688) - ({ double t247687 = G.HIGH7_4806; (t247687 * num(get(V3_97585, NM(117), SITE(161552)))); })); })), Value((0.28 * num(get(V3_97585, NM(117), SITE(161553))))), Value((0.6 * num(get(V3_97585, NM(117), SITE(161554)))))})), made(SHAPE(2486), {TX(620), ({ const Value t247690 = V3_97585; ({ const Value t247691[] = {Value((num(get(P14_97586, NM(110), SITE(161556))) - 1.55))}; invoke(t247690, NM(90), SITE(161557), t247691, uint32_t(1)); }); }), ({ Value t247692 = get(V3_97585, NM(33), SITE(161558)); add(t247692, Value((0.14 * num(get(V3_97585, NM(117), SITE(161559)))))); }), Value((0.9 * num(get(V3_97585, NM(117), SITE(161560))))), Value((0.34 * num(get(V3_97585, NM(117), SITE(161561)))))})});
}
// function 154850
Value w18237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97603 = c[0]; 
const Value t247717 = c2_97603; needObject(t247717); Value P14_97604 = get(t247717, NM(614), SITE(161573)); double x_97605 = (num(get(P14_97604, NM(426), SITE(161574))) - 0.9); Value g_97606 = ({ const Value t247718[] = {TX(4195), ({ const Value t247719[] = {P14_97604}; call(G.door3_4841, undefined, t247719, uint32_t(1)); })}; construct(G.Way2_4691, t247718, uint32_t(2)); }); Value h4_97607 = ({ const Value t247720[] = {TX(2781), get(P14_97604, NM(426), SITE(161575))}; construct(G.Way2_4691, t247720, uint32_t(2)); });
(void)({ const Value t247723 = ({ const Value t247721 = g_97606; ({ const Value t247722[] = {Value(Jmax((x_97605 - 0.35), num(add(get(P14_97604, NM(37), SITE(161576)), Value(0.42))))), Value(0.8), made(SHAPE(863), {made(SHAPE(601), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t247721, NM(900), SITE(161577), t247722, uint32_t(3)); }); }); ({ const Value t247724[] = {Value(1.0)}; invoke(t247723, NM(625), SITE(161578), t247724, uint32_t(1)); }); });
Value t0_97608 = get(g_97606, NM(104), SITE(161579));
(void)({ const Value t247731 = ({ const Value t247729 = ({ const Value t247727 = ({ const Value t247725 = g_97606; ({ const Value t247726[] = {TX(48), Value(3.0)}; invoke(t247725, NM(904), SITE(161580), t247726, uint32_t(2)); }); }); ({ const Value t247728[] = {TX(753), Value(3.4)}; invoke(t247727, NM(904), SITE(161581), t247728, uint32_t(2)); }); }); ({ const Value t247730[] = {TX(653), Value(1.6)}; invoke(t247729, NM(904), SITE(161582), t247730, uint32_t(2)); }); }); ({ const Value t247732[] = {TX(807), Value(1.6)}; invoke(t247731, NM(904), SITE(161583), t247732, uint32_t(2)); }); });
Value t1_97609 = get(g_97606, NM(104), SITE(161584));
(void)({ const Value t247736 = ({ const Value t247733 = g_97606; ({ const Value t247734[] = {({ const Value t247735[] = {P14_97604}; call(G.door3_4841, undefined, t247735, uint32_t(1)); }), Value(1.0), made(SHAPE(863), {made(SHAPE(79), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t247733, NM(900), SITE(161585), t247734, uint32_t(3)); }); }); ({ const Value t247737[] = {Value(1.0)}; invoke(t247736, NM(65), SITE(161586), t247737, uint32_t(1)); }); });
(void)({ const Value t247750 = ({ const Value t247748 = ({ const Value t247746 = ({ const Value t247744 = ({ const Value t247742 = ({ const Value t247740 = ({ const Value t247738 = h4_97607; ({ const Value t247739[] = {Value((num(t0_97608) - 0.2))}; invoke(t247738, NM(917), SITE(161587), t247739, uint32_t(1)); }); }); ({ const Value t247741[] = {Value((-1.0))}; invoke(t247740, NM(625), SITE(161588), t247741, uint32_t(1)); }); }); ({ const Value t247743[] = {TX(932), Value(3.0)}; invoke(t247742, NM(904), SITE(161589), t247743, uint32_t(2)); }); }); ({ const Value t247745[] = {TX(173), Value(1.6)}; invoke(t247744, NM(904), SITE(161590), t247745, uint32_t(2)); }); }); ({ const Value t247747[] = {TX(918), Value(1.8)}; invoke(t247746, NM(904), SITE(161591), t247747, uint32_t(2)); }); }); ({ const Value t247749[] = {TX(753), Value(2.4)}; invoke(t247748, NM(904), SITE(161592), t247749, uint32_t(2)); }); }); invoke(t247750, NM(65), SITE(161593), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {({ const Value t247751[] = {g_97606, h4_97607}; call(G.longest_4692, undefined, t247751, uint32_t(2)); }), listed({listed({add(t0_97608, Value(0.3)), TX(4195), TX(16190)}), listed({add(t0_97608, Value(6.8)), TX(4195), TX(16191)})}), listed({listed({add(t0_97608, Value(5.9)), TX(16192), Value(0.0), Value(0.2), add(t0_97608, Value(10.0))})}), Value(function(w18238, "at", 1, {g_97606, t0_97608, t1_97609, Value(x_97605), P14_97604, h4_97607}, 0))});
}
// shadesOn 155113
Value w18298(const Call& c) { (void)c;     Value p_97731 = c[0]; Value t248104 = c[1]; if (t248104.undef()) t248104 = Value(1.0); Value s2_97732 = t248104; 
(void)({ const Value t248105 = p_97731; ({ const Value t248106[] = {Value(((-0.07) * num(s2_97732))), Value(0.0), Value((0.06 * num(s2_97732))), Value((0.034 * num(s2_97732))), TX(13942), Value(0.0), Value(0.01)}; invoke(t248105, NM(108), SITE(161821), t248106, uint32_t(7)); }); });
(void)({ const Value t248107 = p_97731; ({ const Value t248108[] = {Value((0.01 * num(s2_97732))), Value(0.0), Value((0.06 * num(s2_97732))), Value((0.034 * num(s2_97732))), TX(13942), Value(0.0), Value(0.01)}; invoke(t248107, NM(108), SITE(161822), t248108, uint32_t(7)); }); });
(void)({ const Value t248109 = p_97731; ({ const Value t248110[] = {listed({listed({Value(((-0.07) * num(s2_97732))), Value((0.03 * num(s2_97732)))}), listed({Value((0.07 * num(s2_97732))), Value((0.03 * num(s2_97732)))})}), TX(13942), Value((0.008 * num(s2_97732)))}; invoke(t248109, NM(168), SITE(161823), t248110, uint32_t(3)); }); });
return undefined;
}
// function 155517
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97957 = c[0]; 
(void)({ const Value t248767 = p2_97957; ({ const Value t248768[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4251), G.INK14_4849, Value(0.004)}; invoke(t248767, NM(108), SITE(162200), t248768, uint32_t(7)); }); });
return undefined;
}
// function 156992
Value w18449(const Call& c) { (void)c;     Value l_98176 = c[0]; 
return listed({element(l_98176, 0.0), l_98176});
}
// function 157241
Value w18521(const Call& c) { (void)c;     Value c2_98370 = c[0]; 
return get(get(c2_98370, NM(404), SITE(162790)), NM(912), SITE(162791));
}
// function 157367
Value w18559(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98483 = c[0]; 
const Value t249865 = c2_98483; needObject(t249865); Value P14_98484 = get(t249865, NM(614), SITE(163021)); double x_98485 = (num(get(get(get(P14_98484, NM(6), SITE(163022)), NM(613), SITE(163023)), NM(0), SITE(163024))) - 0.22); Value k_98486 = ({ const Value t249866[] = {TX(935), Value((num(get(P14_98484, NM(37), SITE(163025))) - 0.5)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249866, uint32_t(3)); }); Value h4_98487 = ({ const Value t249867[] = {TX(2787), get(P14_98484, NM(426), SITE(163026))}; construct(G.Way2_4691, t249867, uint32_t(2)); });
(void)({ const Value t249870 = ({ const Value t249868 = k_98486; ({ const Value t249869[] = {Value(x_98485), Value(1.1)}; invoke(t249868, NM(900), SITE(163027), t249869, uint32_t(2)); }); }); ({ const Value t249871[] = {Value(1.0)}; invoke(t249870, NM(625), SITE(163028), t249871, uint32_t(1)); }); });
Value t0_98488 = get(k_98486, NM(104), SITE(163029));
(void)({ const Value t249878 = ({ const Value t249876 = ({ const Value t249874 = ({ const Value t249872 = k_98486; ({ const Value t249873[] = {TX(3938), Value(4.6), made(SHAPE(98), {TX(3788)})}; invoke(t249872, NM(904), SITE(163030), t249873, uint32_t(3)); }); }); ({ const Value t249875[] = {TX(807), Value(2.6)}; invoke(t249874, NM(904), SITE(163031), t249875, uint32_t(2)); }); }); ({ const Value t249877[] = {Value((num(get(P14_98484, NM(37), SITE(163032))) - 0.5)), Value(1.2)}; invoke(t249876, NM(900), SITE(163033), t249877, uint32_t(2)); }); }); ({ const Value t249879[] = {Value(1.0)}; invoke(t249878, NM(65), SITE(163034), t249879, uint32_t(1)); }); });
return made(SHAPE(2487), {get(k_98486, NM(104), SITE(163035)), listed({listed({Value(((((x_98485 - num(get(P14_98484, NM(37), SITE(163036)))) + 0.5) / 1.1) + 4.8)), TX(935), TX(16368)})}), ({ const Value t249883 = ({ const Value t249881 = ({ const Value t249880[] = {add(t0_98488, Value(0.1)), add(t0_98488, Value(4.5))}; call(G.backs2_4686, undefined, t249880, uint32_t(2)); }); ({ const Value t249882[] = {Value(function(w18560, "", 2, {}, 2))}; invoke(t249881, NM(4), SITE(163037), t249882, uint32_t(1)); }); }); ({ const Value t249884[] = {Value(function(w18561, "", 1, {}, 2))}; invoke(t249883, NM(41), SITE(163038), t249884, uint32_t(1)); }); }), Value(function(w18562, "at", 1, {k_98486, Value(x_98485), t0_98488}, 2))});
}
// get 157864
static Sleeper g18627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_98629 = c[0]; Value how_98630 = c[1]; 
Value r_98631 = (co_await Wait{({ const Value t250311[] = {({ const Value t250312[] = {u_98629, TX(13119)}; construct(global(NM(3130), SITE(163427)), t250312, uint32_t(2)); })}; call(global(NM(1190), SITE(163426)), undefined, t250311, uint32_t(1)); })});
if (!truthy(get(r_98631, NM(1197), SITE(163428)))) {
throw Thrown{({ const Value t250313[] = {u_98629}; construct(global(NM(1470), SITE(163429)), t250313, uint32_t(1)); })};
}
co_return ({ const Value t250314 = r_98631; const Value t250315 = element(t250314, how_98630); call(t250315, t250314, nullptr, uint32_t(0)); });
}
Value w18627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 158192
Value w18666(const Call& c) { (void)c;     Value id_98752 = c[0]; Value n3_98753 = c[1]; 
return made(SHAPE(2565), {id_98752, Value((truthy(n3_98753) ? 38.0 : 8.5))});
}
// function 158775
Value w18769(const Call& c) { (void)c;     Value f3_99072 = c[0]; 
return Value(equal(get(f3_99072, NM(166), SITE(165018)), TX(3108)));
}
// over 160150
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value p_99765 = c[0]; Value c2_99766 = c[1]; 
Value l_99767 = ({ const Value t253566 = G.lot3_5085; ({ const Value t253567[] = {c2_99766}; invoke(t253566, NM(781), SITE(166186), t253567, uint32_t(1)); }); }); Value G15_99768 = ({ const Value t253568 = G.lot3_5085; ({ const Value t253569[] = {c2_99766}; invoke(t253568, NM(190), SITE(166187), t253569, uint32_t(1)); }); }); Value X_99769 = ({ const Value t253570 = G.lot3_5085; ({ const Value t253571[] = {l_99767}; invoke(t253570, NM(359), SITE(166188), t253571, uint32_t(1)); }); }); Value T4_99770 = get(c2_99766, NM(811), SITE(166189));
(void)({ const Value t253574 = ({ const Value t253572 = G.lot3_5085; ({ const Value t253573[] = {l_99767}; invoke(t253572, NM(862), SITE(166190), t253573, uint32_t(1)); }); }); ({ const Value t253575[] = {Value(function(w18997, "", 2, {c2_99766, p_99765}, 2))}; invoke(t253574, NM(12), SITE(166191), t253575, uint32_t(1)); }); });

(void)({ const Value t253576 = p_99765; ({ const Value t253577[] = {TX(16615), X_99769, Value(3.24), Value(0.43), f18999(listed({Value(255.0), Value(226.0), Value(150.0)}), G15_99768)}; invoke(t253576, NM(104), SITE(166192), t253577, uint32_t(5)); }); });
(void)({ const Value t253578 = p_99765; ({ const Value t253579[] = {TX(16616), X_99769, Value(2.86), Value(0.2), f18999(listed({Value(255.0), Value(240.0), Value(214.0)}), G15_99768), TX(34), Value(600.0)}; invoke(t253578, NM(104), SITE(166193), t253579, uint32_t(7)); }); });
if (less(G15_99768, Value(0.01), 1)) {
{
{ double i_99785 = 0.0;
for (; (i_99785 < 15.0); (i_99785 = (i_99785 + 1.0))) {
for (Walk t253581(listed({Value(2.67), Value(3.67)})); t253581.next();) { Value y_99786 = t253581.now();
(void)({ const Value t253582 = p_99765; ({ const Value t253583[] = {Value(({ double t253584 = (num(X_99769) - 1.62); (t253584 + (i_99785 * 0.2315)); })), y_99786, Value(0.034), f18999(listed({Value(255.0), Value(232.0), Value(170.0)}), G15_99768), Value(0.0)}; invoke(t253582, NM(94), SITE(166194), t253583, uint32_t(5)); }); });
}
} }
(void)({ const Value t253585 = p_99765; ({ const Value t253586[] = {X_99769, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G15_99768))), Value(1.3)}; invoke(t253585, NM(288), SITE(166195), t253586, uint32_t(6)); }); });
}
}
Value P14_99772 = ({ const Value t253587 = G.lot3_5085; ({ const Value t253588[] = {l_99767}; invoke(t253587, NM(862), SITE(166196), t253588, uint32_t(1)); }); }); Value cols_99773 = listed({TX(3929), TX(16617), TX(16618), TX(16619)});
{ double n3_99787 = 0.0;
for (; ({ double t253590 = (n3_99787 + 1.0); less(Value(t253590), lengthOf(P14_99772, SITE(166197)), 0); }); (n3_99787 = (n3_99787 + 1.0))) {
{ double i_99788 = 1.0;
for (; (i_99788 < 14.0); (i_99788 = (i_99788 + 1.0))) {
{
double u_99789 = (i_99788 / 14.0); Value a2_99790 = ({ const Value t253592[] = {element(P14_99772, n3_99787), element(P14_99772, (n3_99787 + 1.0)), Value(u_99789)}; call(G.mix34_5046, undefined, t253592, uint32_t(3)); }); double y_99791 = (4.5 - (((0.62 * 4.0) * u_99789) * (1.0 - u_99789))); double o_99792 = ((({ double t253597 = (num(({ const Value t253593 = G.lot3_5085; ({ const Value t253594[] = {c2_99766, Value(n3_99787)}; invoke(t253593, NM(81), SITE(166198), t253594, uint32_t(2)); }); })) * (1.0 - u_99789)); Jmax(t253597, (num(({ const Value t253595 = G.lot3_5085; ({ const Value t253596[] = {c2_99766, Value((n3_99787 + 1.0))}; invoke(t253595, NM(81), SITE(166199), t253596, uint32_t(2)); }); })) * u_99789)); }) * 0.75) + 0.13); double w2_99793 = ({ double t253601 = (0.05 * std::sin(({ double t253599 = ({ double t253598 = (num(T4_99770) * 2.1); (t253598 + (i_99788 * 1.7)); }); (t253599 + n3_99787); }))); (t253601 + (0.03 * std::sin(({ double t253600 = (num(T4_99770) * 3.7); (t253600 + i_99788); })))); });
(void)({ Value t253606 = get(p_99765, NM(0), SITE(166201)); ({ const Value t253605 = ({ const Value t253603 = element(cols_99773, Jmod(({ double t253602 = i_99788; (t253602 + n3_99787); }), 4.0)); ({ const Value t253604[] = {regex(TX(6373), "g"), Value(function(w19001, "", 1, {Value(o_99792)}, 2))}; invoke(t253603, NM(1516), SITE(166200), t253604, uint32_t(2)); }); }); set(t253606, NM(49), t253605, SITE(166202)); t253605; }); });
(void)({ const Value t253607 = get(p_99765, NM(0), SITE(166203)); invoke(t253607, NM(141), SITE(166204), nullptr, uint32_t(0)); });
(void)({ const Value t253608 = get(p_99765, NM(0), SITE(166205)); ({ const Value t253609[] = {Value((num(a2_99790) - 0.09)), Value(y_99791)}; invoke(t253608, NM(148), SITE(166206), t253609, uint32_t(2)); }); });
(void)({ const Value t253610 = get(p_99765, NM(0), SITE(166207)); ({ const Value t253611[] = {add(a2_99790, Value(0.09)), Value((y_99791 - 0.01))}; invoke(t253610, NM(147), SITE(166208), t253611, uint32_t(2)); }); });
(void)({ const Value t253612 = get(p_99765, NM(0), SITE(166209)); ({ const Value t253613[] = {add(a2_99790, Value(w2_99793)), Value((y_99791 - 0.26))}; invoke(t253612, NM(147), SITE(166210), t253613, uint32_t(2)); }); });
(void)({ const Value t253614 = get(p_99765, NM(0), SITE(166211)); invoke(t253614, NM(146), SITE(166212), nullptr, uint32_t(0)); });
(void)({ const Value t253615 = get(p_99765, NM(0), SITE(166213)); invoke(t253615, NM(143), SITE(166214), nullptr, uint32_t(0)); });
}
} }
} }
double H6_99774 = (num(get(element(l_99767, 3.0), NM(200), SITE(166215))) - 3.2); Value w_99775 = ({ const Value t253616[] = {get(c2_99766, NM(104), SITE(166216)), Value(0.5), Value(0.7)}; call(G.st_5048, undefined, t253616, uint32_t(3)); });
if (truthy(w_99775)) {
{
(void)({ const Value t253617 = p_99765; ({ const Value t253618[] = {w_99775, Value(function(w19002, "", 1, {Value(H6_99774)}, 2))}; invoke(t253617, NM(966), SITE(166217), t253618, uint32_t(2)); }); });
}
}
(void)({ const Value t253619 = l_99767; ({ const Value t253620[] = {Value(function(w19003, "", 2, {c2_99766, p_99765}, 2))}; invoke(t253619, NM(12), SITE(166218), t253620, uint32_t(1)); }); });
return undefined;
}
// spot 161146
Value w19097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100259 = c[0]; Value u_100260 = c[1]; Value v_100261 = c[2]; Value z_100262 = c[3]; 
const Value t255074 = self; needObject(t255074); Value L3_100263 = get(t255074, NM(154), SITE(167504)); Value k_100264 = get(L3_100263, NM(117), SITE(167505)); Value cx_100265 = element(get(L3_100263, NM(1040), SITE(167506)), n3_100259); double sh3_100266 = ({ double t255078 = ({ double t255077 = ({ double t255075 = G.F5_5105; (t255075 * ((num(get(self, NM(30), SITE(167507))) / 2.0) - num(cx_100265))); }); (t255077 / Jmax(60.0, ({ Value t255076 = get(L3_100263, NM(1039), SITE(167508)); (num(t255076) - num(get(L3_100263, NM(2498), SITE(167509)))); }))); }); (t255078 * num(get(L3_100263, NM(620), SITE(167510)))); });
return listed({add(cx_100265, Value((num(k_100264) * num(add(u_100260, Value((sh3_100266 * num(v_100261)))))))), Value(({ double t255081 = ({ Value t255079 = get(L3_100263, NM(1039), SITE(167511)); (num(t255079) - ((num(k_100264) * G.F5_5105) * num(v_100261))); }); (t255081 - ({ double t255080 = (num(z_100262) * num(k_100264)); (t255080 * G.UP2_5106); })); }))});
}
// skip 161454
Value w19159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(905), SITE(167699)))) {
return Value(false);
}
(void)({ Value t255439; t255439 = ({ const Value t255440 = get(get(self, NM(3402), SITE(167700)), NM(884), SITE(167701)); if (t255440.none()) goto L255438; invoke(t255440, NM(3839), SITE(167702), nullptr, uint32_t(0)); }); L255438: t255439; });
(void)({ const Value t255441 = get(get(self, NM(614), SITE(167703)), NM(65), SITE(167704)); set(self, NM(104), t255441, SITE(167705)); t255441; });
(void)({ const bool t255442 = true; set(self, NM(1255), Value(t255442), SITE(167706)); t255442; });
(void)({ const Value t255443 = self; invoke(t255443, NM(2224), SITE(167707), nullptr, uint32_t(0)); });
return Value(true);
}
// function 161700
Value w19188(const Call& c) { (void)c;   const Value w_100567 = c.fn->held_()[0]; const Value h4_100568 = c.fn->held_()[1];  Value p2_100570 = c[0]; 
return ({ const Value t255805 = p2_100570; ({ const Value t255806[] = {Value(((-num(w_100567)) / 2.0)), Value((-num(h4_100568))), w_100567, h4_100568, TX(16861), Value(0.0)}; invoke(t255805, NM(108), SITE(168014), t255806, uint32_t(6)); }); });
}
// put 161876
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100642 = c[0]; 
(void)({ const Value t256002 = get(self, NM(212), SITE(168146)); ({ const Value t256003[] = {TX(4671), get(d_100642, NM(60), SITE(168147))}; invoke(t256002, NM(2309), SITE(168148), t256003, uint32_t(2)); }); });
if (({ Value t256007 = ({ Value t256005; t256005 = ({ const Value t256006 = get(self, NM(768), SITE(168149)); if (t256006.none()) goto L256004; get(t256006, NM(179), SITE(168150)); }); L256004: t256005; }); equal(t256007, get(d_100642, NM(179), SITE(168151))); })) {
{
(void)({ const Value t256008 = d_100642; set(self, NM(768), t256008, SITE(168152)); t256008; });
return undefined;
}
}
(void)({ const Value t256009 = self; ({ const Value t256010[] = {d_100642, ({ Value t256011 = lengthOf(get(d_100642, NM(2222), SITE(168153)), SITE(168154)); f5777(t256011, get(d_100642, NM(3036), SITE(168155))); }), Value(true)}; invoke(t256009, NM(1170), SITE(168156), t256010, uint32_t(3)); }); });
return undefined;
}
// function 161964
Value w19227(const Call& c) { (void)c;   const Value z_100699 = c.fn->held_()[0]; const Value top2_100704 = c.fn->held_()[1];  Value o2_100710 = c[0]; 
return Value(less(({ Value t256190 = ({ Value t256189 = element(z_100699, o2_100710); add(t256189, element(z_100699, add(o2_100710, Value(1.0)))); }); add(t256190, element(z_100699, add(o2_100710, Value(2.0)))); }), top2_100704, 3));
}
// function 162247
Value w19267(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_100939 = c.fn->held_()[0];  Value p2_100941 = c[0]; 
(void)({ const Value t256590 = p2_100941; ({ const Value t256591[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(16923), G.INK21_5172, Value(0.03)}; invoke(t256590, NM(108), SITE(168487), t256591, uint32_t(7)); }); });
(void)({ const Value t256592 = p2_100941; ({ const Value t256593[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t256594 = p2_100941; ({ const Value t256595[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5317)}), listed({Value(0.3), TX(14109)}), listed({Value(1.0), TX(16924)})}; invoke(t256594, NM(201), SITE(168488), t256595, uint32_t(7)); }); }), G.INK21_5172, Value(0.03)}; invoke(t256592, NM(108), SITE(168489), t256593, uint32_t(7)); }); });
(void)({ const Value t256596 = p2_100941; ({ const Value t256597[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16513)}; invoke(t256596, NM(108), SITE(168490), t256597, uint32_t(5)); }); });
(void)({ const Value t256598 = p2_100941; ({ const Value t256599[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(16925), G.INK21_5172, Value(0.02)}; invoke(t256598, NM(108), SITE(168491), t256599, uint32_t(7)); }); });
for (Walk t256600(listed({listed({Value(1.3), TX(16926)}), listed({Value(1.12), TX(16927)})})); t256600.next();) { const Value t256601 = listOf(t256600.now()); Value y2_100942 = element(t256601, 0.0); Value s2_100943 = element(t256601, 1.0);
{
(void)({ const Value t256602 = p2_100941; ({ const Value t256603[] = {Value((-0.22)), y2_100942, Value(0.44), Value(0.13), TX(16928), Value(0.0)}; invoke(t256602, NM(108), SITE(168492), t256603, uint32_t(6)); }); });
(void)({ const Value t256604 = p2_100941; ({ const Value t256605[] = {s2_100943, Value(0.18), add(y2_100942, Value(0.025)), Value(0.1), TX(16929), TX(32), Value(600.0)}; invoke(t256604, NM(104), SITE(168493), t256605, uint32_t(7)); }); });
}
}
for (Walk t256606(listed({listed({Value((-0.16)), TX(16930)}), listed({Value(0.02), TX(4336)}), listed({Value(0.2), TX(16513)})})); t256606.next();) { const Value t256607 = listOf(t256606.now()); Value b_100944 = element(t256607, 0.0); Value c2_100945 = element(t256607, 1.0);
{
(void)({ const Value t256608 = p2_100941; ({ const Value t256609[] = {Value((num(b_100944) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_100945, G.INK21_5172, Value(0.02)}; invoke(t256608, NM(108), SITE(168494), t256609, uint32_t(7)); }); });
(void)({ const Value t256610 = p2_100941; ({ const Value t256611[] = {listed({listed({b_100944, Value(0.68)}), listed({add(b_100944, Value(0.03)), Value(0.44)}), listed({add(b_100944, Value(0.12)), Value(0.4)})}), TX(5049), Value(0.022)}; invoke(t256610, NM(223), SITE(168495), t256611, uint32_t(3)); }); });
}
}
(void)({ const Value t256612 = p2_100941; ({ const Value t256613[] = {Value(0.0), Value(1.84), Value(0.16), TX(16931), G.INK21_5172}; invoke(t256612, NM(94), SITE(168496), t256613, uint32_t(5)); }); });
(void)({ const Value t256614 = p2_100941; ({ const Value t256615[] = {Value(toStr(n3_100939)), Value(0.0), Value(1.76), Value(0.2), TX(16513)}; invoke(t256614, NM(104), SITE(168497), t256615, uint32_t(5)); }); });
return undefined;
}
// function 163019
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101287 = c[0]; 
(void)({ const Value t257549 = p2_101287; ({ const Value t257550[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(6744), G.INK21_5172, Value(0.01)}; invoke(t257549, NM(108), SITE(168878), t257550, uint32_t(7)); }); });
{ Box* i_101288 = box(Value(0.0));
for (bool t257551 = false;; t257551 = true) { if (t257551) { i_101288 = box(i_101288->v); (i_101288->v = Value((num(i_101288->v) + 1.0)));
 } if (!less(i_101288->v, Value(7.0), 0)) break;
(void)({ const Value t257552 = p2_101287; ({ const Value t257553[] = {Value((0.12 + (num(i_101288->v) * 0.15))), Value(0.16), Value(function(w19383, "", 1, {Value(reinterpret_cast<uint64_t>(i_101288), 0)}, 2)), Value(0.0)}; invoke(t257552, NM(410), SITE(168879), t257553, uint32_t(4)); }); });
} }
return undefined;
}
// function 163117
Value w19405(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101326 = c[0]; 
(void)({ const Value t257707 = p2_101326; ({ const Value t257708[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t257707, NM(289), SITE(168928), t257708, uint32_t(3)); }); });
for (Walk t257709(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t257709.next();) { const Value t257710 = listOf(t257709.now()); Value a2_101327 = element(t257710, 0.0); Value b_101328 = element(t257710, 1.0);
(void)({ const Value t257711 = p2_101326; ({ const Value t257712[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_101327, b_101328})}), TX(1619), Value(0.03)}; invoke(t257711, NM(223), SITE(168929), t257712, uint32_t(3)); }); });
}
(void)({ const Value t257713 = p2_101326; ({ const Value t257714[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4336), G.INK21_5172, Value(0.02)}; invoke(t257713, NM(108), SITE(168930), t257714, uint32_t(7)); }); });
(void)({ const Value t257715 = p2_101326; ({ const Value t257716[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1618)}; invoke(t257715, NM(94), SITE(168931), t257716, uint32_t(4)); }); });
(void)({ const Value t257717 = p2_101326; ({ const Value t257718[] = {Value(0.12), Value(1.58), Value(0.11), TX(1618)}; invoke(t257717, NM(94), SITE(168932), t257718, uint32_t(4)); }); });
(void)({ const Value t257719 = p2_101326; ({ const Value t257720[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1680), Value(0.0)}; invoke(t257719, NM(94), SITE(168933), t257720, uint32_t(5)); }); });
(void)({ const Value t257721 = p2_101326; ({ const Value t257722[] = {Value(0.12), Value(1.58), Value(0.03), TX(1680), Value(0.0)}; invoke(t257721, NM(94), SITE(168934), t257722, uint32_t(5)); }); });
(void)({ const Value t257723 = p2_101326; ({ const Value t257724[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5442)}; invoke(t257723, NM(108), SITE(168935), t257724, uint32_t(5)); }); });
(void)({ const Value t257725 = p2_101326; ({ const Value t257726[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5049)}; invoke(t257725, NM(108), SITE(168936), t257726, uint32_t(5)); }); });
return undefined;
}
// back 164620
Value w19633(const Call& c) { Globals& G = *now_; (void)c;     Value p_102000 = c[0]; Value w_102001 = c[1]; Value h4_102002 = c[2]; 
(void)({ const Value t259500[] = {p_102000, w_102001, h4_102002, TX(17409), TX(17410)}; call(G.night10_5191, undefined, t259500, uint32_t(5)); });
(void)({ const Value t259501[] = {p_102000, w_102001, Value(0.8), TX(17411), TX(17412)}; call(G.hills4_5233, undefined, t259501, uint32_t(5)); });
for (Walk t259502(listed({listed({Value(0.6), TX(17413)}), listed({Value(1.9), TX(17414)}), listed({Value(6.7), TX(17415)})})); t259502.next();) { const Value t259503 = listOf(t259502.now()); Value a2_102003 = element(t259503, 0.0); Value c2_102004 = element(t259503, 1.0);
{
(void)({ const Value t259504 = p_102000; ({ const Value t259505[] = {Value((num(a2_102003) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_102004}; invoke(t259504, NM(108), SITE(169787), t259505, uint32_t(5)); }); });
(void)({ const Value t259506 = p_102000; ({ const Value t259507[] = {listed({listed({Value((num(a2_102003) - 0.7)), Value(1.4)}), listed({add(a2_102003, Value(0.7)), Value(1.4)}), listed({add(a2_102003, Value(0.5)), Value(1.72)}), listed({Value((num(a2_102003) - 0.5)), Value(1.72)})}), TX(17416)}; invoke(t259506, NM(584), SITE(169788), t259507, uint32_t(2)); }); });
(void)({ const Value t259508 = p_102000; ({ const Value t259509[] = {Value((num(a2_102003) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17382)}; invoke(t259508, NM(108), SITE(169789), t259509, uint32_t(5)); }); });
}
}
for (Walk t259510(listed({Value(2.9), Value(5.7)})); t259510.next();) { Value a2_102005 = t259510.now();
{
(void)({ const Value t259511 = p_102000; ({ const Value t259512[] = {listed({listed({a2_102005, Value(0.4)}), listed({add(a2_102005, Value(0.1)), Value(2.6)})}), TX(3588), Value(0.09)}; invoke(t259511, NM(223), SITE(169790), t259512, uint32_t(3)); }); });
{ double i_102006 = 0.0;
for (; (i_102006 < 7.0); (i_102006 = (i_102006 + 1.0))) {
{
double q2_102007 = ((i_102006 * 0.9) - 0.2);
(void)({ const Value t259514 = p_102000; ({ const Value t259515[] = {glue({TX(1626), add(a2_102005, Value(0.1)), TX(17417), ({ Value t259517 = add(a2_102005, Value(0.1)); add(t259517, Value((num(({ const Value t259516[] = {Value(q2_102007)}; call(G.cos10_5228, undefined, t259516, uint32_t(1)); })) * 0.5))); }), TX(190), Value((2.8 + (num(({ const Value t259518[] = {Value(q2_102007)}; call(G.sin11_5227, undefined, t259518, uint32_t(1)); })) * 0.4))), TX(190), ({ Value t259520 = add(a2_102005, Value(0.1)); add(t259520, Value((num(({ const Value t259519[] = {Value(q2_102007)}; call(G.cos10_5228, undefined, t259519, uint32_t(1)); })) * 0.85))); }), TX(190), Value((2.45 + (num(({ const Value t259521[] = {Value(q2_102007)}; call(G.sin11_5227, undefined, t259521, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17418), Value(0.07)}; invoke(t259514, NM(768), SITE(169791), t259515, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t259522 = p_102000; ({ const Value t259523[] = {Value((-0.1)), Value(0.2), add(w_102001, Value(0.2)), Value(0.3), TX(17419), Value(0.0)}; invoke(t259522, NM(108), SITE(169792), t259523, uint32_t(6)); }); });
(void)({ const Value t259524 = p_102000; ({ const Value t259525[] = {Value((-0.1)), Value((-2.0)), add(w_102001, Value(0.2)), Value(2.3), ({ const Value t259526 = p_102000; ({ const Value t259527[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17338)}), listed({Value(1.0), TX(17420)})}; invoke(t259526, NM(201), SITE(169793), t259527, uint32_t(6)); }); }), Value(0.0)}; invoke(t259524, NM(108), SITE(169794), t259525, uint32_t(6)); }); });
(void)({ const Value t259528 = p_102000; ({ const Value t259529[] = {Value((-0.1)), Value(0.02), add(w_102001, Value(0.2)), Value(0.18), TX(17421), Value(0.0)}; invoke(t259528, NM(108), SITE(169795), t259529, uint32_t(6)); }); });
{ double i_102008 = 0.0;
for (; (i_102008 < 60.0); (i_102008 = (i_102008 + 1.0))) {
(void)({ const Value t259531 = p_102000; ({ const Value t259532[] = {Value((num(({ const Value t259533[] = {Value(i_102008), Value(1.0)}; call(G.hash_29, undefined, t259533, uint32_t(2)); })) * num(w_102001))), Value(((-0.02) - (0.45 * num(({ const Value t259534[] = {Value(i_102008), Value(2.0)}; call(G.hash_29, undefined, t259534, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_102008, 2.0)) ? TX(17422) : TX(17423)), Value(0.0)}; invoke(t259531, NM(599), SITE(169796), t259532, uint32_t(6)); }); });
} }
(void)({ const Value t259535 = p_102000; ({ const Value t259536[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3588), Value(0.05)}; invoke(t259535, NM(223), SITE(169797), t259536, uint32_t(3)); }); });
(void)({ const Value t259537 = p_102000; ({ const Value t259538[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3588), Value(0.05)}; invoke(t259537, NM(223), SITE(169798), t259538, uint32_t(3)); }); });
for (Walk t259539(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t259539.next();) { const Value t259540 = listOf(t259539.now()); Value y_102009 = element(t259540, 0.0); Value x_102010 = element(t259540, 1.0);
(void)({ const Value t259541 = p_102000; ({ const Value t259542[] = {add(Value(4.0), x_102010), y_102009, Value(1.2), Value(0.06), TX(6808)}; invoke(t259541, NM(108), SITE(169799), t259542, uint32_t(5)); }); });
}
(void)({ const Value t259543 = p_102000; ({ const Value t259544[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(6808)}; invoke(t259543, NM(108), SITE(169800), t259544, uint32_t(5)); }); });
(void)({ const Value t259545 = p_102000; ({ const Value t259546[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4457)}; invoke(t259545, NM(584), SITE(169801), t259546, uint32_t(2)); }); });
return undefined;
}
// since 164972
Value w19680(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102120 = c[0]; Value t_102121 = c[1]; Value t259899 = c[2]; if (t259899.undef()) t259899 = Value(0.0); Value a2_102122 = t259899; Value t259900 = c[3]; if (t259900.undef()) t259900 = Value(1.0); Value b_102123 = t259900; 
return (truthy(({ const Value t259902 = get(q2_102120, NM(502), SITE(169952)); truthy(t259902) ? t259902 : get(q2_102120, NM(1698), SITE(169953)); })) ? Value(1.0) : ({ const Value t259901[] = {t_102121, a2_102122, add(a2_102122, b_102123)}; call(G.st3_5129, undefined, t259901, uint32_t(3)); }));
}
// hushed 165086
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102223 = c[0]; 
return ({ const Value t260094[] = {Value(1.7), Value(0.0), Value(function(w19711, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17357), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3793), Value((-22.0)), Value(0.4)})}), Value(function(w19712, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260094, uint32_t(4)); });
}
// function 165185
Value w19731(const Call& c) { Globals& G = *now_; (void)c;   const double x_102292 = num(c.fn->held_()[0]); const double y_102290 = num(c.fn->held_()[1]);  Value p2_102293 = c[0]; 
return f5788(p2_102293, TX(460), Value(x_102292), Value((y_102290 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5275, NM(1954), SITE(170135)));
}
// live 165461
Value w19793(const Call& c) { Globals& G = *now_; (void)c;     Value p_102483 = c[0]; Value t_102484 = c[1]; Value q3_102485 = c[2]; 
double y_102486 = (num(get(q3_102485, NM(186), SITE(170360))) / 2.0);
{ double i_102487 = 0.0;
for (; (i_102487 < 16.0); (i_102487 = (i_102487 + 1.0))) {
{
double a2_102488 = ((-0.04) + (i_102487 * 0.062)); double b_102489 = (((y_102486 + 0.22) + (0.012 * num(({ const Value t260752[] = {Value((i_102487 * 1.7))}; call(G.sin11_5227, undefined, t260752, uint32_t(1)); })))) - (((a2_102488 > 0.4) && (a2_102488 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t260753 = p_102483; ({ const Value t260754[] = {Value(a2_102488), Value(b_102489), Value(0.036), Value((truthy(Jmod(i_102487, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5224, Value(0.013)}; invoke(t260753, NM(599), SITE(170361), t260754, uint32_t(7)); }); });
(void)({ const Value t260755 = p_102483; ({ const Value t260756[] = {Value(a2_102488), Value(b_102489), Value(0.036), Value((truthy(Jmod(i_102487, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(3900), Value(0.008)}; invoke(t260755, NM(599), SITE(170362), t260756, uint32_t(7)); }); });
}
} }
(void)({ double t260759 = (0.72 - (0.02 * num(({ const Value t260757[] = {q3_102485, t_102484, Value(0.4), Value(1.2)}; call(G.since_5271, undefined, t260757, uint32_t(4)); })))); f5788(p_102483, TX(460), Value(t260759), Value((y_102486 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t260758 = object(2); copyInto(t260758, get(G.CUFF_5275, NM(3730), SITE(170363))); t260758->put(NM(96), Value((-1.0))); Value{t260758}; })); });
(void)({ const Value t260760 = p_102483; ({ const Value t260761[] = {Value((0.18 + (0.02 * num(({ const Value t260762[] = {Value((num(t_102484) * 0.4))}; call(G.sin11_5227, undefined, t260762, uint32_t(1)); }))))), Value((y_102486 - 0.2)), Value(0.008), Value(0.005), TX(5210), Value(0.0)}; invoke(t260760, NM(599), SITE(170364), t260761, uint32_t(6)); }); });
return undefined;
}
// constructor 166011
Value w19894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102791 = c[0]; Value app_102792 = c[1]; 
(void)({ const Value t261502 = el2_102791; set(self, NM(298), t261502, SITE(170837)); t261502; });
(void)({ const Value t261503 = app_102792; set(self, NM(3402), t261503, SITE(170838)); t261503; });
Value h4_102793 = get(app_102792, NM(1643), SITE(170839)); Value b_102794 = ({ const Value t261506 = ({ const Value t261504 = global(NM(31), SITE(170840)); ({ const Value t261505[] = {TX(16500)}; invoke(t261504, NM(604), SITE(170841), t261505, uint32_t(1)); }); }); set(self, NM(212), t261506, SITE(170842)); t261506; });
(void)({ const Value t261507 = h4_102793; set(self, NM(167), t261507, SITE(170843)); t261507; });
(void)({ const Value t261508 = TX(17687); set(b_102794, NM(2302), t261508, SITE(170844)); t261508; });
(void)({ const Value t261509 = TX(17688); set(b_102794, NM(2306), t261509, SITE(170845)); t261509; });
(void)({ const Value t261511 = ({ const Value t261510[] = {app_102792, TX(17689), Value(0.62)}; construct(G.StoryArt_5286, t261510, uint32_t(3)); }); set(self, NM(1378), t261511, SITE(170846)); t261511; });
(void)({ const double t261512 = (-1.0); set(get(get(self, NM(1378), SITE(170847)), NM(212), SITE(170848)), NM(3899), Value(t261512), SITE(170849)); t261512; });
(void)({ const Value t261513 = b_102794; ({ const Value t261514[] = {get(get(self, NM(1378), SITE(170850)), NM(212), SITE(170851))}; invoke(t261513, NM(2301), SITE(170852), t261514, uint32_t(1)); }); });
(void)({ const Value t261516 = ({ const Value t261515[] = {app_102792, TX(17690), Value(0.4)}; construct(G.StoryArt_5286, t261515, uint32_t(3)); }); set(self, NM(3691), t261516, SITE(170853)); t261516; });
(void)({ const bool t261517 = true; set(get(self, NM(3691), SITE(170854)), NM(1698), Value(t261517), SITE(170855)); t261517; });
(void)({ const Value t261520 = ({ const Value t261518 = b_102794; ({ const Value t261519[] = {TX(13159)}; invoke(t261518, NM(2324), SITE(170856), t261519, uint32_t(1)); }); }); set(self, NM(1888), t261520, SITE(170857)); t261520; });
(void)({ const Value t261523 = ({ const Value t261521 = b_102794; ({ const Value t261522[] = {TX(17691)}; invoke(t261521, NM(2324), SITE(170858), t261522, uint32_t(1)); }); }); set(self, NM(2038), t261523, SITE(170859)); t261523; });
(void)({ const Value t261526 = ({ const Value t261524 = b_102794; ({ const Value t261525[] = {TX(17692)}; invoke(t261524, NM(2324), SITE(170860), t261525, uint32_t(1)); }); }); set(self, NM(173), t261526, SITE(170861)); t261526; });
(void)({ const Value t261529 = ({ const Value t261527 = b_102794; ({ const Value t261528[] = {TX(17693)}; invoke(t261527, NM(2324), SITE(170862), t261528, uint32_t(1)); }); }); set(self, NM(0), t261529, SITE(170863)); t261529; });
(void)({ const Value t261530 = b_102794; ({ const Value t261531[] = {TX(4264), Value(function(w19895, "", 1, {self}, 2))}; invoke(t261530, NM(2307), SITE(170864), t261531, uint32_t(2)); }); });
return self;
}
// who 166037
Value w19896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_102797 = c[0]; 
Value l_102798 = construct(global(NM(433), SITE(170891)), nullptr, uint32_t(0));
for (Walk t261559(get(S37_102797, NM(213), SITE(170892))); t261559.next();) { Value q2_102799 = t261559.now();
{
if (equal(element(q2_102799, 0.0), TX(1383))) {
{
if (truthy(get(l_102798, NM(160), SITE(170893)))) {
break;
}
continue;
}
}
if (truthy(element(q2_102799, 0.0))) {
(void)({ const Value t261560 = l_102798; ({ const Value t261561[] = {element(q2_102799, 0.0)}; invoke(t261560, NM(437), SITE(170894), t261561, uint32_t(1)); }); });
}
}
}
return l_102798;
}
// function 166399
Value w19959(const Call& c) { (void)c;   const double id_102886 = num(c.fn->held_()[0]);  Value l_102890 = c[0]; 
return Value(equal(get(l_102890, NM(1), SITE(171415)), Value(id_102886)));
}
// play 166427
Value w19963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_102899 = ({ Value t262049; t262049 = ({ const Value t262050 = get(self, NM(474), SITE(171422)); if (t262050.none()) goto L262048; invoke(t262050, NM(208), SITE(171423), nullptr, uint32_t(0)); }); L262048: t262049; });
if (!truthy(({ Value t262052; t262052 = ({ const Value t262053 = get(self, NM(474), SITE(171424)); if (t262053.none()) goto L262051; lengthOf(t262053, SITE(171425)); }); L262051: t262052; }))) {
(void)({ const Value t262054 = null; set(self, NM(474), t262054, SITE(171426)); t262054; });
}
if (truthy(({ const Value t262055 = f3_102899; !truthy(t262055) ? t262055 : Value(!truthy(get(get(self, NM(298), SITE(171427)), NM(933), SITE(171428)))); }))) {
(void)({ const Value t262056 = get(self, NM(489), SITE(171429)); ({ const Value t262057[] = {f3_102899, Value(function(w19964, "", 0, {self}, 2))}; invoke(t262056, NM(350), SITE(171430), t262057, uint32_t(2)); }); });
}
return undefined;
}
// function 166503
Value w19971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_102909 = c[0]; 
return Value(({ Value t262189 = get(x_102909, NM(1), SITE(171584)); equal(t262189, get(self, NM(81), SITE(171585))); }));
}
// done 166545
Value w19977(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_102914 = c.fn->held_()[0]; const Value extra2_102918 = c.fn->held_()[1];  Value r_102921 = c[0]; 
Value was_102922 = get(self, NM(64), SITE(171616));
(void)({ const Value t262221 = ({ const Value t262219[] = {get(self, NM(64), SITE(171617)), TX(4314), get(c2_102914, NM(391), SITE(171618)), ({ Obj* t262220 = object(2); copyInto(t262220, r_102921); copyInto(t262220, extra2_102918); Value{t262220}; })}; call(G.act2_6447, undefined, t262219, uint32_t(4)); }); set(self, NM(64), t262221, SITE(171619)); t262221; });
(void)({ const Value t262222 = self; ({ const Value t262223[] = {was_102922}; invoke(t262222, NM(2061), SITE(171620), t262223, uint32_t(1)); }); });
(void)({ const Value t262224 = self; ({ const Value t262225[] = {TX(4314), was_102922, get(self, NM(64), SITE(171621))}; invoke(t262224, NM(1107), SITE(171622), t262225, uint32_t(3)); }); });
(void)({ const Value t262226 = self; invoke(t262226, NM(54), SITE(171623), nullptr, uint32_t(0)); });
return undefined;
}
// pull 167747
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value v_103303 = c[0]; 
(void)(G.handOn_5393 = Value(less(v_103303, Value(0.0), 1)));
(void)({ const Value t263720 = G.host3_5313; ({ const Value t263721[] = {TX(2631), made(SHAPE(1029), {Value(70.0), v_103303})}; invoke(t263720, NM(2269), SITE(173144), t263721, uint32_t(2)); }); });
return undefined;
}
// nextMuch 168028
Value w20246(const Call& c) { Globals& G = *now_; (void)c;      
Value k_103347 = call(G.muchKey_5448, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t263975 = !truthy(k_103347); t263975 ? Value(t263975) : call(G.away2_5509, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t263977 = get(G.S36_5332, NM(1016), SITE(173384)); ({ const double t263976 = Jmod(num(add(element(get(G.S36_5332, NM(1016), SITE(173383)), k_103347), Value(1.0))), 4.0); put(t263977, k_103347, Value(t263976)); t263976; }); });
(void)({ const Value t263978 = G.store4_4149; ({ const Value t263979[] = {TX(3064), get(G.S36_5332, NM(1016), SITE(173385))}; invoke(t263978, NM(162), SITE(173386), t263979, uint32_t(2)); }); });
(void)f5847();
(void)({ const Value t263980[] = {({ Value t263981 = G.MUCH_5447; element(t263981, element(get(G.S36_5332, NM(1016), SITE(173387)), k_103347)); }), TX(18076)}; call(G.showEar_5443, undefined, t263980, uint32_t(2)); });
if ((equal(G.sheet8_5466, TX(18077)) || equal(G.sheet8_5466, TX(4641)))) {
(void)f5854(G.sheet8_5466, Value(true));
}
return undefined;
}
// sound 168366
Value w20352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264550 = ({ const bool t264545 = ((equal(get(G.S36_5332, NM(2284), SITE(173910)), Value(0.9)) && !truthy(get(G.S36_5332, NM(705), SITE(173911)))) && !truthy(get(G.S36_5332, NM(2290), SITE(173912)))); !t264545 ? Value(t264545) : ({ const Value t264543 = ({ const Value t264541 = global(NM(2), SITE(173913)); ({ const Value t264542[] = {G.TALKS_5331}; invoke(t264541, NM(421), SITE(173914), t264542, uint32_t(1)); }); }); ({ const Value t264544[] = {Value(function(w20353, "", 1, {}, 2))}; invoke(t264543, NM(276), SITE(173915), t264544, uint32_t(1)); }); }); }); !truthy(t264550) ? t264550 : ({ const Value t264548 = ({ const Value t264546 = global(NM(2), SITE(173916)); ({ const Value t264547[] = {G.MIX3_5328}; invoke(t264546, NM(421), SITE(173917), t264547, uint32_t(1)); }); }); ({ const Value t264549[] = {Value(function(w20354, "", 1, {}, 2))}; invoke(t264548, NM(276), SITE(173918), t264549, uint32_t(1)); }); }); });
}
// function 168588
Value w20375(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5504 = Value(0.0));
if (truthy(({ const Value t264812 = G.sheet8_5466; !truthy(t264812) ? t264812 : Value(!equal(G.sheet8_5466, TX(2877))); }))) {
(void)f5854(G.sheet8_5466, Value(true));
}
return undefined;
}
// close 168814
Value w20425(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264915 = G.host3_5313; ({ const Value t264916[] = {null}; invoke(t264915, NM(1368), SITE(174257), t264916, uint32_t(1)); }); });
(void)({ const Value t264917 = G.runs4_5516; ({ const Value t264918[] = {null}; invoke(t264917, NM(1919), SITE(174258), t264918, uint32_t(1)); }); });
return undefined;
}
// function 168983
Value w20484(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t265079 = !equal(get(G.S36_5332, NM(1001), SITE(174369)), TX(15)); !t265079 ? Value(t265079) : call(G.togDemo_5456, undefined, nullptr, uint32_t(0)); });
}
// press 168999
Value w20486(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_103578 = call(G.here2_5525, undefined, nullptr, uint32_t(0));
if (!truthy(c2_103578)) {
return ({ const Value t265099[] = {call(G.first2_5526, undefined, nullptr, uint32_t(0))}; call(G.point_5524, undefined, t265099, uint32_t(1)); });
}
(void)({ const Value t265100[] = {Value(function(w20487, "", 0, {c2_103578}, 2))}; call(G.keep3_5527, undefined, t265100, uint32_t(1)); });
return undefined;
}
// lower 169172
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value t_103599 = c[0]; Value am_103600 = c[1]; 
return (truthy(am_103600) ? (less(get(t_103599, NM(57), SITE(174437)), Value(0.0), 1) ? TX(18511) : TX(18512)) : (equal(get(t_103599, NM(57), SITE(174441)), Value(1.0)) ? TX(18511) : ((less(get(t_103599, NM(57), SITE(174438)), Value(1.0), 0) && !truthy(({ const Value t265155 = G.BIKE_5390; ({ const Value t265156[] = {get(G.S36_5332, NM(92), SITE(174439))}; invoke(t265155, NM(249), SITE(174440), t265156, uint32_t(1)); }); }))) ? TX(18512) : TX(18407))));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)f52, "trains.js:10 trainAt"},
{(const void*)f74, "leafwork.js:16 make2"},
{(const void*)w105, "germanykit.js:17 dim"},
{(const void*)f121, "germanykit.js:35 put6"},
{(const void*)f210, "alpsview.js:108 crest2"},
{(const void*)f286, "road.js:122 put6"}, {(const void*)w286, "road.js:122 put6"},
{(const void*)w346, "road.js:38 function"},
{(const void*)f496, "figure.js:154 alone"},
{(const void*)w640, "fauna.js:196 function"},
{(const void*)f739, "stationroom.js:83 empty"},
{(const void*)f753, "roadstop.js:14 shopBack"}, {(const void*)w753, "roadstop.js:14 shopBack"},
{(const void*)w769, "roadstop.js:34 see"},
{(const void*)w786, "roadstop.js:55 function"},
{(const void*)g900, "stationlocal.js:80 function"}, {(const void*)w900, "stationlocal.js:80 function"},
{(const void*)w928, "stationlocal.js:94 function"},
{(const void*)f943, "stationlocal.js:109 h4"},
{(const void*)w982, "stationlocal.js:125 function"},
{(const void*)w1126, "stationwild.js:44 function"},
{(const void*)g1196, "stationrest.js:10 trip"}, {(const void*)w1196, "stationrest.js:10 trip"},
{(const void*)g1383, "stationmoon.js:28 function"}, {(const void*)w1383, "stationmoon.js:28 function"},
{(const void*)w1404, "stationmoon.js:33 function"},
{(const void*)w1469, "africabeasts.js:109 function"},
{(const void*)f1494, "bodylight.js:22 build2"},
{(const void*)f1620, "carart.js:1399 seg2"},
{(const void*)w1651, "cloudpaint.js:28 heaps"},
{(const void*)f1680, "clouds.js:193 alone"},
{(const void*)f1845, "roadpaint.js:71 wide4"},
{(const void*)w1848, "roadpaint.js:73 function"},
{(const void*)w1898, "light.js:121 function"},
{(const void*)f1951, "roadview.js:333 sideStreets"},
{(const void*)f1962, "roadview.js:352 face5"},
{(const void*)w1964, "roadview.js:352 function"},
{(const void*)w2184, "roadview.js:181 function"},
{(const void*)f2218, "roadview.js:275 rimFrom"},
{(const void*)w2234, "roadview.js:310 function"},
{(const void*)w2257, "roadview.js:677 function"},
{(const void*)w2354, "nevadaview.js:125 function"},
{(const void*)f2428, "nevadaland.js:125 free4"},
{(const void*)f2549, "africaview.js:86 shop"},
{(const void*)f2551, "africaview.js:87 name"},
{(const void*)f2600, "stalls.js:43 sack2"},
{(const void*)f2620, "africamarket.js:89 backs"},
{(const void*)w2624, "africamarket.js:91 function"},
{(const void*)w2648, "asiaview.js:115 function"},
{(const void*)f2716, "asiaplaces.js:57 ranks"},
{(const void*)f2943, "moonstamp.js:38 make6"},
{(const void*)f3195, "moonlockview.js:86 section"},
{(const void*)f3213, "moonlockview.js:108 stands"},
{(const void*)f3278, "dreamview.js:167 fronts13"}, {(const void*)w3278, "dreamview.js:167 fronts13"},
{(const void*)f3442, "japantokyo.js:215 area5"},
{(const void*)f3471, "japantowns.js:28 machiya"},
{(const void*)w3481, "japantowns.js:40 function"},
{(const void*)w3559, "japancars.js:28 function"},
{(const void*)f3611, "coarse.js:47 W8"},
{(const void*)w3636, "gallery.js:17 function"},
{(const void*)w3684, "bridges.js:40 function"},
{(const void*)w3714, "sites.js:287 fields"},
{(const void*)f3771, "mend.js:16 lines3"},
{(const void*)f3924, "form3.js:158 spread2"},
{(const void*)f3945, "houses.js:16 ds"},
{(const void*)w4019, "meet.js:10 heading"},
{(const void*)w4021, "meet.js:10 z"},
{(const void*)f4045, "meet.js:68 y"},
{(const void*)f4156, "wetland.js:13 lev"},
{(const void*)f4160, "wetland.js:16 pond2"},
{(const void*)f4164, "wetland.js:20 r"},
{(const void*)f4260, "solid.js:39 wideH"}, {(const void*)w4260, "solid.js:39 wideH"},
{(const void*)w4328, "solid.js:76 function"},
{(const void*)f4358, "solid.js:116 four3"},
{(const void*)f4429, "traffic.js:376 stack2"},
{(const void*)w4479, "rows.js:12 function"},
{(const void*)f4681, "builder.js:17 chance"},
{(const void*)w4713, "builder.js:56 dream"},
{(const void*)w4808, "career.js:274 function"},
{(const void*)w4824, "career.js:345 function"},
{(const void*)w4909, "career.js:693 function"},
{(const void*)w4957, "career.js:835 function"},
{(const void*)f5082, "shoprudy.js:48 bury"},
{(const void*)f5146, "shopunder.js:46 at14"}, {(const void*)w5146, "shopunder.js:46 at14"},
{(const void*)w5149, "shopunder.js:47 function"},
{(const void*)w5209, "shopollie.js:131 function"},
{(const void*)w5380, "shopshed.js:136 at"},
{(const void*)w5479, "shopshed.js:263 function"},
{(const void*)w5480, "shopshed.js:263 function"},
{(const void*)w5523, "shopshed.js:296 function"},
{(const void*)w5591, "shopacts.js:56 function"},
{(const void*)w5609, "shopacts.js:84 function"},
{(const void*)w5616, "shopacts.js:91 function"},
{(const void*)w5666, "shopvoice.js:19 function"},
{(const void*)w5771, "shopfilm.js:53 function"},
{(const void*)f5782, "storynear.js:66 far6"},
{(const void*)w5976, "roadshape.js:21 farOf"},
{(const void*)f6058, "draw.js:86 a2"},
{(const void*)w6083, "draw.js:151 berth"},
{(const void*)w6296, "dials2.js:381 live"},
{(const void*)w6386, "dials.js:124 num2"},
{(const void*)w6418, "dials.js:211 live"},
{(const void*)f6446, "dials.js:276 rnd5"},
{(const void*)f6447, "dials.js:276 side7"},
{(const void*)w6511, "dials.js:374 T"},
{(const void*)w6524, "dials.js:383 back"},
{(const void*)w6529, "dials.js:391 Y"},
{(const void*)w6535, "dials.js:398 cell"},
{(const void*)w6610, "many.js:27 function"},
{(const void*)w6777, "germanydom.js:20 function"},
{(const void*)w6824, "alpsview.js:7 hex"},
{(const void*)w6828, "alpsview.js:9 smoke"},
{(const void*)w6914, "alpsview.js:147 villagers"},
{(const void*)w6974, "germanysights.js:90 panels"},
{(const void*)w6976, "germanysights.js:95 digger"},
{(const void*)w7208, "europe.js:29 species"},
{(const void*)w7297, "roaddrivers.js:17 warm3"},
{(const void*)w7393, "roadsolid.js:17 function"},
{(const void*)w7402, "roadsolid.js:47 function"},
{(const void*)w7511, "traffic.js:131 function"},
{(const void*)w7666, "fauna.js:49 kind"},
{(const void*)w7712, "roadbeasts.js:41 eye"},
{(const void*)w7764, "roadyard.js:12 beside"},
{(const void*)w7870, "roadstop.js:128 function"},
{(const void*)w7915, "stationlocal.js:15 roofBird"},
{(const void*)w7926, "stationlocal.js:26 function"},
{(const void*)g7976, "stationplays.js:75 push"}, {(const void*)w7976, "stationplays.js:75 push"},
{(const void*)w8044, "stationplays.js:115 function"},
{(const void*)g8126, "stationlife.js:105 into"}, {(const void*)w8126, "stationlife.js:105 into"},
{(const void*)w8216, "stationlife.js:212 function"},
{(const void*)w8227, "stationlife.js:222 function"},
{(const void*)w8284, "stationlife.js:257 pram"},
{(const void*)w8374, "carforms.js:378 formsOf"},
{(const void*)w8447, "carart.js:1309 function"},
{(const void*)w8462, "carart.js:1329 function"},
{(const void*)w8480, "shopwrecks.js:1 plane"},
{(const void*)w8610, "roadage.js:114 function"},
{(const void*)w8624, "roadage.js:136 bite"},
{(const void*)w8633, "roadage.js:149 function"},
{(const void*)f8819, "wild.js:83 put6"},
{(const void*)w8822, "wild.js:88 function"},
{(const void*)w8974, "shopthings.js:92 hoist"},
{(const void*)w9017, "shopthings.js:131 mouse"},
{(const void*)w9101, "roaddust.js:16 constructor"},
{(const void*)w9169, "stills.js:10 under2"},
{(const void*)w9335, "alpsvillage.js:19 lift"},
{(const void*)w9388, "alpsland.js:22 function"},
{(const void*)w9475, "alpslittles.js:56 iceposts"},
{(const void*)w9672, "nevadaview.js:298 duel"},
{(const void*)w9683, "nevadaview.js:342 function"},
{(const void*)w9701, "nevadaland.js:18 highland"},
{(const void*)w9989, "nevadalittles.js:40 sunkcar"},
{(const void*)w10058, "nevadalittles.js:129 chipmunk"},
{(const void*)w10086, "nevadalittles.js:161 function"},
{(const void*)w10118, "nevadacity.js:11 function"},
{(const void*)w10186, "nevada.js:42 species"},
{(const void*)f10214, "africaplants.js:20 h4"},
{(const void*)w10248, "africaplants.js:32 tuft"},
{(const void*)w10387, "africaview.js:17 function"},
{(const void*)w10517, "africamarket.js:17 cloth"},
{(const void*)w10561, "africamarket.js:56 kinds"},
{(const void*)w10678, "asiaview.js:290 factory"},
{(const void*)w10681, "asiaview.js:297 tarp2"},
{(const void*)w10797, "asiaplaces.js:187 function"},
{(const void*)w10851, "asiaplaces.js:252 seaglow"},
{(const void*)w10896, "africaplaces.js:134 function"},
{(const void*)w11159, "asia.js:142 function"},
{(const void*)w11207, "floridaview.js:114 function"},
{(const void*)w11216, "floridaview.js:145 function"},
{(const void*)w11223, "floridaview.js:155 parasail"},
{(const void*)w11287, "floridaview.js:230 surfers"},
{(const void*)w11336, "floridaview.js:280 function"},
{(const void*)w11356, "floridaview.js:350 shade"},
{(const void*)w11436, "floridaplaces.js:192 oakgate"},
{(const void*)f11443, "floridaplaces.js:197 edge5"},
{(const void*)w11462, "floridaplaces.js:209 function"},
{(const void*)w11473, "floridaplaces.js:224 harvesters"},
{(const void*)w11571, "floridacity.js:52 function"},
{(const void*)w11596, "florida.js:46 function"},
{(const void*)w11669, "moonplace.js:27 domeAt"},
{(const void*)w11839, "mooncity.js:14 remember"},
{(const void*)w11888, "mooncity.js:183 function"},
{(const void*)w11954, "moonlockview.js:118 paint"},
{(const void*)w12040, "dreamview.js:52 veil2"},
{(const void*)w12051, "dreamview.js:105 function"},
{(const void*)w12052, "dreamview.js:107 solar"},
{(const void*)w12099, "dreamview.js:190 function"},
{(const void*)w12103, "dream.js:8 mare"},
{(const void*)w12151, "japankit.js:50 function"},
{(const void*)w12203, "japankit.js:189 way"},
{(const void*)w12273, "japansights.js:12 trees"},
{(const void*)w12366, "japanroad.js:3 plain6"},
{(const void*)w12553, "japan.js:32 alp"},
{(const void*)w12625, "stamps.js:51 function"},
{(const void*)w12683, "rails.js:74 function"},
{(const void*)w12721, "sites.js:30 pole"},
{(const void*)w12901, "backs.js:12 japan"},
{(const void*)w12938, "moon.js:4 dim6"},
{(const void*)w13143, "moon.js:154 pond"},
{(const void*)f13154, "moon.js:158 P14"},
{(const void*)w13272, "meet.js:1 steam"},
{(const void*)w13362, "scene.js:27 free"},
{(const void*)f13402, "scene.js:77 stopAt"},
{(const void*)f13514, "scene.js:160 e"},
{(const void*)w13521, "scene.js:167 function"},
{(const void*)w13539, "scene.js:196 function"},
{(const void*)w13643, "pen.js:12 path3"},
{(const void*)w13667, "pen.js:34 wheel"},
{(const void*)w13691, "traffic.js:8 function"},
{(const void*)f13696, "traffic.js:12 c2"},
{(const void*)w13743, "traffic.js:130 back"},
{(const void*)w13882, "traffic.js:370 first"},
{(const void*)w13900, "traffic.js:415 back"},
{(const void*)w14032, "traffic.js:637 face"},
{(const void*)w14108, "eight.js:251 front"},
{(const void*)w14268, "street.js:4 sym"},
{(const void*)w14291, "street.js:149 dash"},
{(const void*)w14297, "street.js:207 draw"},
{(const void*)w14345, "icons.js:9 shell3"},
{(const void*)f14360, "icons.js:40 p"},
{(const void*)w14413, "icons.js:704 bonnet"},
{(const void*)w14510, "cars2.js:386 draw"},
{(const void*)w14533, "groupc.js:138 draw"},
{(const void*)w14562, "hoods.js:40 draw"},
{(const void*)w14564, "hoods.js:44 draw"},
{(const void*)w14608, "hoods.js:100 draw"},
{(const void*)w14622, "out.js:6 function"},
{(const void*)w14652, "out.js:40 function"},
{(const void*)w14673, "fleet.js:6 hex8"},
{(const void*)w14742, "herd.js:9 function"},
{(const void*)w14936, "view.js:71 function"},
{(const void*)f14951, "view.js:102 P14"},
{(const void*)w15043, "clocks.js:222 function"},
{(const void*)w15086, "room.js:11 curve3"},
{(const void*)w15120, "room.js:51 function"},
{(const void*)w15193, "icons.js:48 door"},
{(const void*)w15261, "glass.js:5 constructor"},
{(const void*)w15274, "fork.js:11 lensOf"},
{(const void*)w15358, "scene.js:255 billow2"},
{(const void*)w15449, "scene.js:601 function"},
{(const void*)w15479, "crash.js:18 follow"},
{(const void*)w15510, "crash.js:120 function"},
{(const void*)f15579, "strip.js:55 gate3"},
{(const void*)w15592, "order.js:3 function"},
{(const void*)w15616, "profile.js:11 list"},
{(const void*)w15672, "garage.js:69 naming"},
{(const void*)w15710, "crowd.js:58 here"},
{(const void*)w15731, "crowd.js:154 function"},
{(const void*)w15871, "surroundlife.js:73 function"},
{(const void*)w15894, "surroundlife.js:97 function"},
{(const void*)w15939, "surroundlife.js:145 function"},
{(const void*)w16122, "surround.js:126 function"},
{(const void*)w16138, "surround.js:144 function"},
{(const void*)w16208, "surround.js:222 function"},
{(const void*)w16217, "surround.js:231 function"},
{(const void*)w16231, "surround.js:250 clock"},
{(const void*)w16243, "surround.js:271 cools"},
{(const void*)w16339, "station.js:175 eddies"},
{(const void*)g16380, "radio.js:32 load"}, {(const void*)w16380, "radio.js:32 load"},
{(const void*)w16421, "announcer.js:55 function"},
{(const void*)w16461, "announcer.js:91 function"},
{(const void*)f16625, "venue.js:116 q8"}, {(const void*)w16625, "venue.js:116 q8"},
{(const void*)w16673, "venue.js:173 laneZ"},
{(const void*)w16735, "tour.js:56 load"},
{(const void*)w16783, "tour.js:177 function"},
{(const void*)w16860, "rumble.js:14 test"},
{(const void*)w16871, "builder.js:10 eveningsOf"},
{(const void*)w16900, "story.js:74 lines"},
{(const void*)w16902, "story.js:79 then"},
{(const void*)w16910, "story.js:93 act"},
{(const void*)w16929, "story.js:126 tease"},
{(const void*)w17409, "career.js:543 tyres"},
{(const void*)w17425, "career.js:562 function"},
{(const void*)w17430, "career.js:566 scene"},
{(const void*)w17503, "career.js:779 nth"},
{(const void*)w17515, "career.js:863 function"},
{(const void*)w17550, "career.js:909 function"},
{(const void*)w17617, "career.js:959 function"},
{(const void*)w17635, "career.js:975 market"},
{(const void*)w17672, "career.js:998 n"},
{(const void*)w17776, "shoprudy.js:70 function"},
{(const void*)w17935, "shopollie.js:77 cups"},
{(const void*)w18064, "shopollie.js:192 function"},
{(const void*)w18159, "shophome.js:25 function"},
{(const void*)w18184, "shophome.js:76 outside4"},
{(const void*)w18197, "shophome.js:89 function"},
{(const void*)w18207, "shophome.js:93 function"},
{(const void*)w18218, "shophome.js:97 function"},
{(const void*)w18227, "shophome.js:104 things18"},
{(const void*)w18237, "shophome.js:130 function"},
{(const void*)w18298, "shopshed.js:36 shadesOn"},
{(const void*)w18364, "shopshed.js:102 function"},
{(const void*)w18449, "shoplines.js:36 function"},
{(const void*)w18521, "shoplife.js:36 function"},
{(const void*)w18559, "shoplife.js:49 function"},
{(const void*)g18627, "shopsound.js:30 get"}, {(const void*)w18627, "shopsound.js:30 get"},
{(const void*)w18666, "shop.js:22 function"},
{(const void*)w18769, "shopview.js:13 function"},
{(const void*)w18996, "firstplaces.js:120 over"},
{(const void*)w19097, "firstevening.js:160 spot"},
{(const void*)w19159, "tin.js:44 skip"},
{(const void*)w19188, "tin.js:98 function"},
{(const void*)w19212, "lastweek.js:25 put"},
{(const void*)w19227, "lastweek.js:54 function"},
{(const void*)w19267, "weekcard.js:37 function"},
{(const void*)w19382, "weekcard.js:139 function"},
{(const void*)w19405, "weekcard.js:151 function"},
{(const void*)w19633, "storyart.js:118 back"},
{(const void*)w19680, "storyart.js:141 since"},
{(const void*)w19710, "storyart.js:161 hushed"},
{(const void*)w19731, "storyart.js:169 function"},
{(const void*)w19793, "storyart.js:190 live"},
{(const void*)w19894, "storyview.js:26 constructor"},
{(const void*)w19896, "storyview.js:31 who"},
{(const void*)w19959, "careerview.js:91 function"},
{(const void*)w19963, "careerview.js:100 play"},
{(const void*)w19971, "careerview.js:111 function"},
{(const void*)w19977, "careerview.js:119 done"},
{(const void*)w20183, "main.js:227 pull"},
{(const void*)w20246, "main.js:265 nextMuch"},
{(const void*)w20352, "main.js:359 sound"},
{(const void*)w20375, "main.js:386 function"},
{(const void*)w20425, "main.js:426 close"},
{(const void*)w20484, "main.js:450 function"},
{(const void*)w20486, "main.js:452 press"},
{(const void*)w20496, "main.js:487 lower"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
