#include "game.hpp"
// function 12094
Value w112(const Call& c) { (void)c;   const Value q2_9383 = c.fn->held_()[0]; const Value P15_9389 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9383; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9389}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// dir 23856
double f280(Value i_10676, Value q2_10661) { 
Value a2_10677 = element(q2_10661, Jmax(0.0, (num(i_10676) - 1.0))); Value b_10678 = element(q2_10661, ({ double t3872 = (num(lengthOf(q2_10661, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10676, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10678, 1.0); (num(t3873) - num(element(a2_10677, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10678, 0.0); (num(t3874) - num(element(a2_10677, 0.0))); })); });
}
// sits2 24263
Value f324(Value head6_10909, Value o_10750, Value p_10753, Value tone3_10763, Value d_10752, Value base11_10773, Value ctx_10745, bool tiny_10769, Value ink2_10764, Value grey2_10784, double u_10771, Value lv_10758, Value P15_10762, Value rgb12_10783) { Globals& G = *now_; 
if ((!truthy(get(o_10750, NM(362), SITE(2618))) || !truthy(get(p_10753, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10910 = ({ const Value t4595 = get(o_10750, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10911 = get(p_10753, NM(361), SITE(2621)); Value q2_10912 = (truthy(({ const Value t4596 = get(o_10750, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10750, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10750, NM(403), SITE(2622)) : null); Value a3_10913 = ({ const Value t4598 = q2_10912; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10911, q2_10912}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10914 = (truthy(q2_10912) ? ({ const Value t4599[] = {J4_10911, made(SHAPE(46), {a3_10913})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10753, NM(363), SITE(2626))); Value c2_10915 = tone3_10763; Value R6_10916 = get(get(d_10752, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10917 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10910, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10915, undefined, t4600, uint32_t(1)); }); Value jac_10918 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10910, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10915, undefined, t4602, uint32_t(1)); }); Value dark5_10919 = ({ const Value t4604[] = {TX(375)}; call(c2_10915, undefined, t4604, uint32_t(1)); }); Value hat3_10920 = ({ const Value t4605 = get(d_10752, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10910, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10773; set(ctx_10745, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10916)) {
{
double t_10921 = ((num(element(R6_10916, 3.0)) * M_PI) / 180.0); double x2_10922 = (std::sin(t_10921) * num(element(R6_10916, 2.0))); double y2_10923 = (std::cos(t_10921) * num(element(R6_10916, 2.0)));
(void)({ const Value t4608 = (tiny_10769 ? ink2_10764 : ({ const Value t4607[] = {TX(376)}; call(c2_10915, undefined, t4607, uint32_t(1)); })); set(ctx_10745, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10745, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10745, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10745; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10745; ({ const Value t4613[] = {Value((num(element(R6_10916, 0.0)) - x2_10922)), Value((num(element(R6_10916, 1.0)) - y2_10923))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10745; ({ const Value t4615[] = {add(element(R6_10916, 0.0), Value(x2_10922)), add(element(R6_10916, 1.0), Value(y2_10923))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10745; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10912; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10912, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10912, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10769); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10920) ? dark5_10919 : skin4_10917); set(ctx_10745, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10913, get(q2_10912, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10924 = t4621.now();
(void)({ const Value t4623 = ctx_10745; ({ const Value t4624[] = {f3_10924}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10918, (truthy(hat3_10920) ? dark5_10919 : skin4_10917), (truthy(hat3_10920) ? dark5_10919 : skin4_10917)}); f198(ctx_10745, L5_10914, t4626, made(SHAPE(48), {(tiny_10769 ? ink2_10764 : null), grey2_10784, Value(Jmax(0.45, (0.5 / u_10771))), (truthy(({ const Value t4625 = lv_10758; !truthy(t4625) ? t4625 : P15_10762; })) ? glue({TX(218), rgb12_10783, TX(377)}) : null)})); });
if (!truthy(get(d_10752, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10917, ({ const Value t4627[] = {({ const Value t4628 = get(w_10910, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10915, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10910, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10910, NM(297), SITE(2649))}; call(c2_10915, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10745, J4_10911, t4630, made(SHAPE(52), {(truthy(get(w_10910, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10784, Value(Jmax(0.45, (0.5 / u_10771))), (tiny_10769 ? ink2_10764 : null), G.GLASS_681, lv_10758})); });
}
return undefined;
}
// line3 38154
Value f411(Value x_11508, Value y_11509) { Globals& G = *now_; 
if (!G.has2_1068) {
{
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_11508);
(void)(G.ay_1071 = y_11509);
(void)({ const Value t6184 = get(G.P_1053, NM(276), SITE(3844)); ({ const Value t6185[] = {G.c_1055, x_11508, y_11509}; invoke(t6184, NM(516), SITE(3845), t6185, uint32_t(3)); }); });
return undefined;
}
}
double u_11510 = (num(x_11508) - num(G.ax_1070)); double v_11511 = (num(y_11509) - num(G.ay_1071)); double d_11512 = ({ double t6188 = ({ double t6186 = u_11510; (t6186 * u_11510); }); (t6188 + ({ double t6187 = v_11511; (t6187 * v_11511); })); });
if (((G.held_1069 && !G.open_1079) && ((({ double t6189 = d_11512; (t6189 < G.far2_1078); }) || (({ double t6192 = ({ double t6190 = G.lx_1074; (t6190 * v_11511); }); (t6192 - ({ double t6191 = G.ly_1075; (t6191 * u_11510); })); }) < 0.0)) || (({ double t6195 = ({ double t6193 = u_11510; (t6193 * G.hy_1077); }); (t6195 - ({ double t6194 = v_11511; (t6194 * G.hx_1076); })); }) < 0.0)))) {
{
(void)({ const Value t6196 = get(G.P_1053, NM(276), SITE(3846)); ({ const Value t6197[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t6196, NM(516), SITE(3847), t6197, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
(void)(G.held_1069 = false);
(void)(u_11510 = (num(x_11508) - num(G.ax_1070)));
(void)(v_11511 = (num(y_11509) - num(G.ay_1071)));
(void)(d_11512 = ({ double t6200 = ({ double t6198 = u_11510; (t6198 * u_11510); }); (t6200 + ({ double t6199 = v_11511; (t6199 * v_11511); })); }));
}
}
double e_11513 = ({ double t6202 = G.THIN2_1067; (t6202 / ({ Value t6201 = (less(G.kx_1063, Value(0.0), 0) ? Value((-num(G.kx_1063))) : G.kx_1063); Jmax(num(t6201), num((less(G.ky_1064, Value(0.0), 0) ? Value((-num(G.ky_1064))) : G.ky_1064))); })); }); double q2_11514 = (e_11513 / ({ const double t6203 = std::sqrt(d_11512); truthy(t6203) ? t6203 : 1e-9; })); double a2_11515 = ({ double t6204 = u_11510; (t6204 + (q2_11514 * v_11511)); }); double b_11516 = ({ double t6205 = v_11511; (t6205 - (q2_11514 * u_11510)); }); double g_11517 = ({ double t6206 = u_11510; (t6206 - (q2_11514 * v_11511)); }); double h4_11518 = ({ double t6207 = v_11511; (t6207 + (q2_11514 * u_11510)); });
if ((!G.held_1069 || G.open_1079)) {
{
(void)(G.held_1069 = true);
(void)(G.open_1079 = (d_11512 <= (e_11513 * e_11513)));
(void)(G.lx_1074 = a2_11515);
(void)(G.ly_1075 = b_11516);
(void)(G.hx_1076 = g_11517);
(void)(G.hy_1077 = h4_11518);
}
} else {
{
if ((({ double t6208 = (G.lx_1074 * b_11516); (t6208 - (G.ly_1075 * a2_11515)); }) > 0.0)) {
{
(void)(G.lx_1074 = a2_11515);
(void)(G.ly_1075 = b_11516);
}
}
if ((({ double t6209 = (g_11517 * G.hy_1077); (t6209 - (h4_11518 * G.hx_1076)); }) > 0.0)) {
{
(void)(G.hx_1076 = g_11517);
(void)(G.hy_1077 = h4_11518);
}
}
}
}
(void)(G.far2_1078 = d_11512);
(void)(G.px_1072 = x_11508);
(void)(G.py_1073 = y_11509);
return undefined;
}
// col 39608
Value f480(Value q2_11929, Value mat5_11918) { 
return (equal(Value(kindOf(q2_11929)), TX(523)) ? q2_11929 : ({ const Value t6726[] = {q2_11929}; call(mat5_11918, undefined, t6726, uint32_t(1)); }));
}
Value w480(const Call& c) { (void)c; const Value mat5_11918 = c.fn->held_()[0]; return Value(f480(c[0], mat5_11918)); }
// function 41025
Value w556(const Call& c) { (void)c;   const Value d_12617 = c.fn->held_()[0];  Value v_12641 = c[0]; 
return Value((num(v_12641) * (truthy(d_12617) ? 0.8 : 0.98)));
}
// cathedral 41498
Value f566(Value K2_12714, Value T6_12715, Value seed2_12716) { Globals& G = *now_; 
Value P15_12717 = f477(K2_12714, ({ const Value t8187[] = {K2_12714, ({ Obj* t8188 = object(2); copyInto(t8188, T6_12715); t8188->put(NM(493), ({ const Value t8189 = get(T6_12715, NM(493), SITE(5118)); truthy(t8189) ? t8189 : Value(150.0); })); Value{t8188}; })}; call(G.lit3_1247, undefined, t8187, uint32_t(2)); }), undefined); Value s2_12718 = ({ const Value t8190[] = {Value(0.94)}; call(G.stone_1248, undefined, t8190, uint32_t(1)); }); Value glass3_12719 = ({ const Value t8191[] = {K2_12714}; call(G.windowsLit_1246, undefined, t8191, uint32_t(1)); }); Value S210_12720 = ({ const Value t8192[] = {Value(0.8)}; call(G.stone_1248, undefined, t8192, uint32_t(1)); });
(void)({ const Value t8197 = ({ const Value t8193 = K2_12714; ({ const Value t8194[] = {({ const Value t8195 = K2_12714; ({ const Value t8196[] = {get(get(K2_12714, NM(207), SITE(5119)), NM(104), SITE(5120)), G.BLACK3_1158, Value(0.4)}; invoke(t8195, NM(556), SITE(5121), t8196, uint32_t(3)); }); }), Value(0.5)}; invoke(t8193, NM(555), SITE(5122), t8194, uint32_t(2)); }); }); set(P15_12717, NM(633), t8197, SITE(5123)); t8197; });
(void)f564(K2_12714, P15_12717, 6.0, 27.0, 157.0, ({ const Value t8198[] = {Value(0.86)}; call(G.stone_1248, undefined, t8198, uint32_t(1)); }));
(void)({ const Value t8199 = P15_12717; ({ const Value t8200[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12718}; invoke(t8199, NM(476), SITE(5124), t8200, uint32_t(5)); }); });
(void)({ const Value t8201 = P15_12717; ({ const Value t8202[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t8203 = P15_12717; ({ const Value t8204[] = {G.LEAD2_1240}; invoke(t8203, NM(565), SITE(5125), t8204, uint32_t(1)); }); })}; invoke(t8201, NM(562), SITE(5126), t8202, uint32_t(2)); }); });
if (less(get(P15_12717, NM(302), SITE(5127)), Value(0.8), 1)) {
(void)({ const Value t8205 = P15_12717; ({ const Value t8206[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12717, NM(302), SITE(5128))))))}; invoke(t8205, NM(210), SITE(5129), t8206, uint32_t(3)); }); });
}
Value l_12721 = Value(array()); Value pin_12722 = Value(array()); Value fly3_12723 = Value(array());
{ double e_12724 = 0.0;
for (; (e_12724 < 13.0); (e_12724 = (e_12724 + 1.0))) {
{
double a2_12725 = (36.0 + (e_12724 * 7.4));
if (((a2_12725 > 71.0) && (a2_12725 < 92.0))) {
continue;
}
(void)({ const Value t8208 = l_12721; ({ const Value t8209[] = {listed({Value((a2_12725 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t8208, NM(2), SITE(5130), t8209, uint32_t(1)); }); });
if (less(get(P15_12717, NM(302), SITE(5131)), Value(1.4), 1)) {
(void)({ const Value t8210 = l_12721; ({ const Value t8211[] = {listed({Value((a2_12725 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t8210, NM(2), SITE(5132), t8211, uint32_t(1)); }); });
}
(void)({ const Value t8212 = pin_12722; ({ const Value t8213[] = {listed({Value(a2_12725), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t8212, NM(2), SITE(5133), t8213, uint32_t(1)); }); });
(void)({ const Value t8214 = fly3_12723; ({ const Value t8215[] = {listed({listed({Value(a2_12725), Value(34.0)}), listed({Value((a2_12725 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12725 - 0.1)), Value(28.0)}), listed({Value((a2_12725 + 0.2)), Value(38.0)})})}; invoke(t8214, NM(2), SITE(5134), t8215, uint32_t(2)); }); });
}
} }
(void)({ const Value t8216[] = {P15_12717, l_12721, glass3_12719}; call(G.arches_1244, undefined, t8216, uint32_t(3)); });
(void)({ const Value t8217 = P15_12717; ({ const Value t8218[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12718}; invoke(t8217, NM(476), SITE(5135), t8218, uint32_t(5)); }); });
(void)({ const Value t8219 = P15_12717; ({ const Value t8220[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t8221 = P15_12717; ({ const Value t8222[] = {G.LEAD2_1240}; invoke(t8221, NM(565), SITE(5136), t8222, uint32_t(1)); }); })}; invoke(t8219, NM(562), SITE(5137), t8220, uint32_t(2)); }); });
(void)({ const Value t8223[] = {P15_12717, (truthy(lengthOf(({ const Value t8228 = l_12721; ({ const Value t8229[] = {Value(function(w567, "", 1, {}, 2))}; invoke(t8228, NM(70), SITE(5141), t8229, uint32_t(1)); }); }), SITE(5142))) ? ({ const Value t8224 = l_12721; ({ const Value t8225[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t8224, NM(70), SITE(5138), t8225, uint32_t(1)); }); }) : ({ const Value t8226 = global(NM(122), SITE(5139)); ({ const Value t8227[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w569, "", 2, {}, 2))}; invoke(t8226, NM(123), SITE(5140), t8227, uint32_t(2)); }); })), glass3_12719}; call(G.arches_1244, undefined, t8223, uint32_t(3)); });
{ double e_12730 = 0.0;
for (; (e_12730 < 13.0); (e_12730 = (e_12730 + 1.0))) {
{
double a2_12731 = (36.0 + (e_12730 * 7.4));
if (((a2_12731 > 71.0) && (a2_12731 < 92.0))) {
continue;
}
(void)({ const Value t8231 = P15_12717; ({ const Value t8232[] = {Value((a2_12731 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12718, Value(less(get(P15_12717, NM(302), SITE(5143)), Value(1.2), 1))}; invoke(t8231, NM(476), SITE(5144), t8232, uint32_t(6)); }); });
}
} }
(void)({ const Value t8233 = P15_12717; ({ const Value t8234[] = {fly3_12723, S210_12720, Value(Jmax(1.2, (0.8 * num(get(P15_12717, NM(302), SITE(5145))))))}; invoke(t8233, NM(210), SITE(5146), t8234, uint32_t(3)); }); });
(void)({ const Value t8235[] = {P15_12717, pin_12722, S210_12720}; call(G.spikes_1245, undefined, t8235, uint32_t(3)); });
(void)({ const Value t8236 = P15_12717; ({ const Value t8237[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12718}; invoke(t8236, NM(476), SITE(5147), t8237, uint32_t(5)); }); });
(void)({ const Value t8238 = P15_12717; ({ const Value t8239[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12718}; invoke(t8238, NM(562), SITE(5148), t8239, uint32_t(2)); }); });
(void)({ const Value t8240[] = {P15_12717, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12719}; call(G.arches_1244, undefined, t8240, uint32_t(3)); });
(void)({ const Value t8241[] = {P15_12717, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12720}; call(G.spikes_1245, undefined, t8241, uint32_t(3)); });
if (less(get(P15_12717, NM(302), SITE(5149)), Value(1.2), 1)) {
{
(void)({ const Value t8242 = P15_12717; ({ const Value t8243[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12720, Value(1.2)}; invoke(t8242, NM(210), SITE(5150), t8243, uint32_t(3)); }); });
(void)({ const Value t8244 = P15_12717; ({ const Value t8245[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12719}; invoke(t8244, NM(349), SITE(5151), t8245, uint32_t(4)); }); });
}
}
(void)({ const Value t8246 = P15_12717; ({ const Value t8247[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12718}; invoke(t8246, NM(562), SITE(5152), t8247, uint32_t(2)); }); });
(void)({ const Value t8248 = P15_12717; ({ const Value t8249[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t8250 = P15_12717; ({ const Value t8251[] = {G.LEAD2_1240}; invoke(t8250, NM(565), SITE(5153), t8251, uint32_t(1)); }); })}; invoke(t8248, NM(562), SITE(5154), t8249, uint32_t(2)); }); });
(void)({ const Value t8252[] = {P15_12717, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12719}; call(G.arches_1244, undefined, t8252, uint32_t(3)); });
(void)({ const Value t8253 = P15_12717; ({ const Value t8254[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12718}; invoke(t8253, NM(562), SITE(5155), t8254, uint32_t(2)); }); });
(void)({ const Value t8255[] = {P15_12717, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12719}; call(G.arches_1244, undefined, t8255, uint32_t(3)); });
(void)({ const Value t8256[] = {P15_12717, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12720}; call(G.spikes_1245, undefined, t8256, uint32_t(3)); });
(void)({ const Value t8257 = P15_12717; ({ const Value t8258[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1240}; invoke(t8257, NM(562), SITE(5156), t8258, uint32_t(2)); }); });
(void)({ const Value t8259[] = {P15_12717, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1240}; call(G.spikes_1245, undefined, t8259, uint32_t(3)); });
(void)f564(K2_12714, P15_12717, 0.0, 29.0, 157.0, s2_12718);
(void)({ const Value t8260 = P15_12717; ({ const Value t8261[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12718}; invoke(t8260, NM(476), SITE(5157), t8261, uint32_t(5)); }); });
(void)({ const Value t8262[] = {P15_12717, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12720}; call(G.spikes_1245, undefined, t8262, uint32_t(3)); });
(void)({ seed2_12716; undefined; });
return undefined;
}
// function 46658
Value w650(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13389 = num(c.fn->held_()[0]); const double w_13384 = num(c.fn->held_()[1]);  Value q2_13393 = c[0]; 
return ({ const Value t9832 = ({ const bool t9829 = equal(get(q2_13393, NM(83), SITE(6110)), TX(616)); !t9829 ? Value(t9829) : ({ Value t9828 = G.ROOM4_1266; element(t9828, get(q2_13393, NM(478), SITE(6111))); }); }); !truthy(t9832) ? t9832 : Value(({ double t9831 = std::fabs(((here3_13389 + (w_13384 / 2.0)) - num(get(q2_13393, NM(103), SITE(6112))))); less(Value(t9831), add(({ Value t9830 = G.ROOM4_1266; element(t9830, get(q2_13393, NM(478), SITE(6113))); }), Value((w_13384 / 2.0))), 0); })); });
}
// function 48789
Value w690(const Call& c) { (void)c;   const Value r4_13527 = c.fn->held_()[0]; const Value L5_13529 = c.fn->held_()[1];  Value __13708 = c[0]; Value i_13709 = c[1]; Value l_13710 = c[2]; 
return Value((({ Value t10531 = ({ Value t10530 = add(i_13709, Value(0.5)); add(t10530, ({ const Value t10528 = r4_13527; ({ const Value t10529[] = {Value((-0.14)), Value(0.14)}; invoke(t10528, NM(664), SITE(6519), t10529, uint32_t(2)); }); })); }); (num(t10531) / num(lengthOf(l_13710, SITE(6520)))); }) * num(L5_13529)));
}
// function 48849
Value w706(const Call& c) { (void)c;   const Value c2_13525 = c.fn->held_()[0]; Box* owners_13483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13757 = c[0]; 
return f780(c2_13525, element(q2_13757, 0.0), owners_13483, seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460);
}
// set8 48962
Value f734(Value x_13839, Value z_13840, double e_13841, Value i_13842, Value was_13830, Value put7_13823, Value what_13824, Box* seed2_13456, Value out10_13822) { 
(void)({ const Value t10661 = was_13830; ({ const Value t10662[] = {x_13839}; invoke(t10661, NM(2), SITE(6621), t10662, uint32_t(1)); }); });
(void)({ const Value t10663[] = {TX(616), x_13839, made(SHAPE(106), {what_13824, z_13840, Value(std::floor((1000000.0 * num(f730(e_13841, i_13842, seed2_13456, out10_13822))))), TX(2)})}; call(put7_13823, undefined, t10663, uint32_t(3)); });
return undefined;
}
// function 48978
Value w738(const Call& c) { (void)c;   Box* x_13853 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13855 = c[0]; 
return Value(((((((equal(get(i_13855, NM(83), SITE(6638)), TX(495)) || equal(get(i_13855, NM(83), SITE(6639)), TX(61))) || equal(get(i_13855, NM(83), SITE(6640)), TX(54))) || equal(get(i_13855, NM(83), SITE(6641)), TX(55))) && ({ Value t10682 = x_13853->v; less(t10682, Value((num(get(i_13855, NM(7), SITE(6642))) - 260.0)), 1); })) && ({ Value t10685 = x_13853->v; less(t10685, add(({ Value t10684 = get(i_13855, NM(7), SITE(6643)); add(t10684, ({ const Value t10683 = get(i_13855, NM(85), SITE(6644)); truthy(t10683) ? t10683 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13855, NM(83), SITE(6645)), TX(616)) || equal(get(i_13855, NM(83), SITE(6646)), TX(623))) && (std::fabs(({ Value t10686 = x_13853->v; (num(t10686) - num(get(i_13855, NM(7), SITE(6647)))); })) < 90.0))));
}
// limb4 50544
Value f877(Value l_14692, double t_14693, Value col_14694, Value c2_14677, Value line10_14681, double w_14680, Value tone3_14682) { 
(void)({ const Value t12291 = TX(225); set(c2_14677, NM(325), t12291, SITE(7955)); t12291; });
(void)({ const Value t12292 = c2_14677; invoke(t12292, NM(119), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12293 = l_14692; ({ const Value t12294[] = {Value(function(w878, "", 2, {c2_14677}, 2))}; invoke(t12293, NM(21), SITE(7957), t12294, uint32_t(1)); }); });
(void)({ const Value t12295 = line10_14681; set(c2_14677, NM(289), t12295, SITE(7958)); t12295; });
(void)({ const double t12296 = (t_14693 + (1.6 * w_14680)); set(c2_14677, NM(290), Value(t12296), SITE(7959)); t12296; });
(void)({ const Value t12297 = c2_14677; invoke(t12297, NM(291), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t12299 = ({ const Value t12298[] = {col_14694}; call(tone3_14682, undefined, t12298, uint32_t(1)); }); set(c2_14677, NM(289), t12299, SITE(7961)); t12299; });
(void)({ const double t12300 = t_14693; set(c2_14677, NM(290), Value(t12300), SITE(7962)); t12300; });
(void)({ const Value t12301 = c2_14677; invoke(t12301, NM(291), SITE(7963), nullptr, uint32_t(0)); });
return undefined;
}
// follow2 52166
Value f895(Value T6_14813, Value o_14814, Value dt_14815) { Globals& G = *now_; 
Value p_14816 = ({ const Value t12520[] = {o_14814}; call(G.partsOf_1688, undefined, t12520, uint32_t(1)); }); double y_14817 = (-(num(({ const Value t12521 = get(T6_14813, NM(4), SITE(8138)); ({ const Value t12522[] = {get(o_14814, NM(103), SITE(8139)), get(o_14814, NM(81), SITE(8140)), get(o_14814, NM(370), SITE(8141))}; invoke(t12521, NM(493), SITE(8142), t12522, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12532 = ({ const Value t12524 = o_14814; Value t12523 = get(t12524, NM(665), SITE(8143)); if (!truthy(t12523)) { t12523 = Value(object()); set(t12524, NM(665), t12523, SITE(8144)); } t12523; }); Value t12533 = get(o_14814, NM(103), SITE(8145)); Value t12534 = get(o_14814, NM(370), SITE(8146)); double t12535 = (0.28 * num((truthy(p_14816) ? get(element(p_14816, 0.0), NM(85), SITE(8147)) : get(o_14814, NM(85), SITE(8148))))); Value t12536 = ({ const Value t12525[] = {o_14814}; call(G.two5_1527, undefined, t12525, uint32_t(1)); }); Value t12537 = ({ const Value t12529 = ({ Value t12527; t12527 = ({ const Value t12528 = p_14816; if (t12528.none()) goto L12526; element(t12528, 1.0); }); L12526: t12527; }); truthy(t12529) ? t12529 : null; }); f894(t12532, t12533, Value(y_14817), t12534, t12535, dt_14815, 0.0, Value(0.0), t12536, t12537, (truthy(({ const Value t12531[] = {o_14814}; call(G.two5_1527, undefined, t12531, uint32_t(1)); })) ? ({ const Value t12530 = get(o_14814, NM(787), SITE(8149)); truthy(t12530) ? t12530 : Value(0.0); }) : null)); });
return get(o_14814, NM(665), SITE(8150));
}
// tame 60796
Value f1154(Value land2_16376) { 
if (truthy(({ const Value t17906 = get(land2_16376, NM(1064), SITE(11339)); truthy(t17906) ? t17906 : get(land2_16376, NM(1065), SITE(11340)); }))) {
return land2_16376;
}
(void)({ const bool t17907 = true; set(land2_16376, NM(1065), Value(t17907), SITE(11341)); t17907; });
for (Keys t17908(get(land2_16376, NM(675), SITE(11342))); t17908.next();) { Value k_16377 = t17908.now();
{
Value R6_16378 = element(get(land2_16376, NM(675), SITE(11343)), k_16377);
if (truthy(get(R6_16378, NM(1065), SITE(11344)))) {
continue;
}
(void)({ const bool t17909 = true; set(R6_16378, NM(1065), Value(t17909), SITE(11345)); t17909; });
for (Walk t17910(listed({TX(1079), TX(1080), TX(1081)})); t17910.next();) { Value n3_16379 = t17910.now();
if (truthy(element(R6_16378, n3_16379))) {
(void)({ const Value t17911 = f1151(element(R6_16378, n3_16379), true); put(R6_16378, n3_16379, t17911); t17911; });
}
}
if (truthy(get(R6_16378, NM(1066), SITE(11346)))) {
(void)({ const Value t17914 = ({ const Value t17912 = get(R6_16378, NM(1066), SITE(11347)); ({ const Value t17913[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17912, NM(16), SITE(11348), t17913, uint32_t(1)); }); }); set(R6_16378, NM(1066), t17914, SITE(11349)); t17914; });
}
if (truthy(get(R6_16378, NM(450), SITE(11350)))) {
(void)({ const Value t17917 = ({ const Value t17915 = get(R6_16378, NM(450), SITE(11351)); ({ const Value t17916[] = {Value(function(w1156, "", 1, {}, 2))}; invoke(t17915, NM(16), SITE(11352), t17916, uint32_t(1)); }); }); set(R6_16378, NM(450), t17917, SITE(11353)); t17917; });
}
if (truthy(get(R6_16378, NM(138), SITE(11354)))) {
(void)({ const Value t17920 = ({ const Value t17918 = get(R6_16378, NM(138), SITE(11355)); ({ const Value t17919[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17918, NM(16), SITE(11356), t17919, uint32_t(1)); }); }); set(R6_16378, NM(138), t17920, SITE(11357)); t17920; });
}
}
}
if (truthy(get(land2_16376, NM(1067), SITE(11358)))) {
(void)f1153(get(land2_16376, NM(1067), SITE(11359)));
}
return land2_16376;
}
Value w1154(const Call& c) { (void)c;  return Value(f1154(c[0])); }
// hits 61319
bool f1179(Value p_16503, Value q2_16504, Value m3_16505, Value n3_16506) { Globals& G = *now_; if (missing(m3_16505)) m3_16505 = Value(0.0); if (missing(n3_16506)) n3_16506 = m3_16505; 
double X_16507 = ({ Value t18118 = get(q2_16504, NM(7), SITE(11465)); (num(t18118) - num(get(p_16503, NM(7), SITE(11466)))); }); double Y_16508 = ({ Value t18119 = get(q2_16504, NM(8), SITE(11467)); (num(t18119) - num(get(p_16503, NM(8), SITE(11468)))); }); Value a2_16509 = add(get(p_16503, NM(60), SITE(11469)), n3_16506); Value b_16510 = add(get(p_16503, NM(129), SITE(11470)), m3_16505);
if ((((X_16507 * X_16507) + (Y_16508 * Y_16508)) > Jpow(num(({ Value t18121 = ({ Value t18120 = add(a2_16509, b_16510); add(t18120, get(q2_16504, NM(60), SITE(11471))); }); add(t18121, get(q2_16504, NM(129), SITE(11472))); })), 2.0))) {
return false;
}
Value C7_16511 = ({ const Value t18122[] = {Value(({ double t18125 = ({ Value t18123 = get(p_16503, NM(186), SITE(11473)); (num(t18123) * num(get(q2_16504, NM(186), SITE(11474)))); }); (t18125 + ({ Value t18124 = get(p_16503, NM(103), SITE(11475)); (num(t18124) * num(get(q2_16504, NM(103), SITE(11476)))); })); }))}; call(G.abs5_2004, undefined, t18122, uint32_t(1)); }); Value S44_16512 = ({ const Value t18126[] = {Value(({ double t18129 = ({ Value t18127 = get(p_16503, NM(186), SITE(11477)); (num(t18127) * num(get(q2_16504, NM(103), SITE(11478)))); }); (t18129 - ({ Value t18128 = get(p_16503, NM(103), SITE(11479)); (num(t18128) * num(get(q2_16504, NM(186), SITE(11480)))); })); }))}; call(G.abs5_2004, undefined, t18126, uint32_t(1)); });
return (((({ Value t18133 = ({ const Value t18130[] = {Value(({ double t18131 = (X_16507 * num(get(p_16503, NM(186), SITE(11481)))); (t18131 + (Y_16508 * num(get(p_16503, NM(103), SITE(11482))))); }))}; call(G.abs5_2004, undefined, t18130, uint32_t(1)); }); less(t18133, ({ Value t18132 = add(a2_16509, Value((num(get(q2_16504, NM(60), SITE(11483))) * num(C7_16511)))); add(t18132, Value((num(get(q2_16504, NM(129), SITE(11484))) * num(S44_16512)))); }), 0); }) && ({ Value t18137 = ({ const Value t18134[] = {Value(({ double t18135 = ((-X_16507) * num(get(p_16503, NM(103), SITE(11485)))); (t18135 + (Y_16508 * num(get(p_16503, NM(186), SITE(11486))))); }))}; call(G.abs5_2004, undefined, t18134, uint32_t(1)); }); less(t18137, ({ Value t18136 = add(b_16510, Value((num(get(q2_16504, NM(60), SITE(11487))) * num(S44_16512)))); add(t18136, Value((num(get(q2_16504, NM(129), SITE(11488))) * num(C7_16511)))); }), 0); })) && ({ Value t18142 = ({ const Value t18138[] = {Value(({ double t18139 = (X_16507 * num(get(q2_16504, NM(186), SITE(11489)))); (t18139 + (Y_16508 * num(get(q2_16504, NM(103), SITE(11490))))); }))}; call(G.abs5_2004, undefined, t18138, uint32_t(1)); }); less(t18142, ({ Value t18141 = ({ Value t18140 = get(q2_16504, NM(60), SITE(11491)); add(t18140, Value((num(a2_16509) * num(C7_16511)))); }); add(t18141, Value((num(b_16510) * num(S44_16512)))); }), 0); })) && ({ Value t18147 = ({ const Value t18143[] = {Value(({ double t18144 = ((-X_16507) * num(get(q2_16504, NM(103), SITE(11492)))); (t18144 + (Y_16508 * num(get(q2_16504, NM(186), SITE(11493))))); }))}; call(G.abs5_2004, undefined, t18143, uint32_t(1)); }); less(t18147, ({ Value t18146 = ({ Value t18145 = get(q2_16504, NM(129), SITE(11494)); add(t18145, Value((num(a2_16509) * num(S44_16512)))); }); add(t18146, Value((num(b_16510) * num(C7_16511)))); }), 0); }));
}
// function 62027
Value w1217(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16613 = c.fn->held_()[0]; const Value p_16618 = c.fn->held_()[1]; const Value css12_16615 = c.fn->held_()[2]; const Value I2_16630 = c.fn->held_()[3]; const Value T6_16608 = c.fn->held_()[4]; const Value n3_16620 = c.fn->held_()[5];   
Value V5_16756 = ({ const Value t18864[] = {add(get(G.IN_2068, NM(149), SITE(11912)), Value(0.28))}; call(box11_16613, undefined, t18864, uint32_t(1)); });
(void)({ const Value t18865 = V5_16756; ({ const Value t18866[] = {Value((num(get(p_16618, NM(790), SITE(11913))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1196(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18865, NM(120), SITE(11914), t18866, uint32_t(5)); }); });
(void)({ const Value t18867 = V5_16756; ({ const Value t18868[] = {Value((num(get(p_16618, NM(790), SITE(11915))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1196(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18867, NM(120), SITE(11916), t18868, uint32_t(6)); }); });
(void)({ const Value t18869 = V5_16756; ({ const Value t18870[] = {Value((num(get(p_16618, NM(790), SITE(11917))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1196(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18869, NM(120), SITE(11918), t18870, uint32_t(6)); }); });
return undefined;
}
// function 62038
Value w1218(const Call& c) { (void)c;     Value e_16759 = c[0]; Value g_16760 = c[1]; 
return Value(({ Value t18871 = element(g_16760, 0.0); (num(t18871) - num(element(e_16759, 0.0))); }));
}
// band7 62546
Value f1226(Value d0_16822, Value d1_16823, Value f3_16824, Value n3_16798, Value N8_16794, Value S44_16788, Value y02_16796, Value c2_16791, Value F6_16795, Value y12_16797, Value M7_16799, Value ym_16800) { 
if (!truthy(n3_16798)) {
{
(void)f1224(listed({listed({({ const Value t19019 = N8_16794; ({ const Value t19020[] = {get(S44_16788, NM(60), SITE(12048))}; invoke(t19019, NM(477), SITE(12049), t19020, uint32_t(1)); }); }), ({ const Value t19021 = N8_16794; ({ const Value t19022[] = {add(y02_16796, d0_16822)}; invoke(t19021, NM(560), SITE(12050), t19022, uint32_t(1)); }); })}), listed({({ const Value t19023 = N8_16794; ({ const Value t19024[] = {get(S44_16788, NM(129), SITE(12051))}; invoke(t19023, NM(477), SITE(12052), t19024, uint32_t(1)); }); }), ({ const Value t19025 = N8_16794; ({ const Value t19026[] = {add(y02_16796, d0_16822)}; invoke(t19025, NM(560), SITE(12053), t19026, uint32_t(1)); }); })}), listed({({ const Value t19027 = N8_16794; ({ const Value t19028[] = {get(S44_16788, NM(129), SITE(12054))}; invoke(t19027, NM(477), SITE(12055), t19028, uint32_t(1)); }); }), ({ const Value t19029 = N8_16794; ({ const Value t19030[] = {add(y02_16796, d1_16823)}; invoke(t19029, NM(560), SITE(12056), t19030, uint32_t(1)); }); })}), listed({({ const Value t19031 = N8_16794; ({ const Value t19032[] = {get(S44_16788, NM(60), SITE(12057))}; invoke(t19031, NM(477), SITE(12058), t19032, uint32_t(1)); }); }), ({ const Value t19033 = N8_16794; ({ const Value t19034[] = {add(y02_16796, d1_16823)}; invoke(t19033, NM(560), SITE(12059), t19034, uint32_t(1)); }); })})}), f3_16824, c2_16791);
return undefined;
}
}
Value p_16825 = f1221(d0_16822, n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796); Value q3_16826 = f1221(d1_16823, n3_16798, F6_16795, S44_16788, y12_16797, M7_16799, ym_16800, N8_16794, y02_16796);
(void)f1224(listed({element(p_16825, 1.0), element(p_16825, 2.0), element(p_16825, 3.0), element(p_16825, 4.0), element(q3_16826, 4.0), element(q3_16826, 3.0), element(q3_16826, 2.0), element(q3_16826, 1.0)}), f3_16824, c2_16791);
return undefined;
}
// function 64906
static Sleeper g1494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17755 = c[0]; 
Value c2_17756 = listed({({ const Value t22333 = S44_17755; ({ const Value t22334[] = {TX(1384), Value((num(get(S44_17755, NM(7), SITE(14181))) - 0.4)), get(S44_17755, NM(493), SITE(14182))}; invoke(t22333, NM(411), SITE(14183), t22334, uint32_t(3)); }); }), ({ const Value t22335 = S44_17755; ({ const Value t22336[] = {TX(1384), add(get(S44_17755, NM(7), SITE(14184)), Value(0.5)), get(S44_17755, NM(493), SITE(14185)), made(SHAPE(280), {TX(863)})}; invoke(t22335, NM(411), SITE(14186), t22336, uint32_t(4)); }); }), ({ const Value t22337 = S44_17755; ({ const Value t22338[] = {TX(1499), get(S44_17755, NM(7), SITE(14187)), add(get(S44_17755, NM(493), SITE(14188)), Value(0.1)), made(SHAPE(280), {({ const Value t22339 = S44_17755; ({ const Value t22340[] = {TX(1284), TX(1282), TX(1283)}; invoke(t22339, NM(1132), SITE(14189), t22340, uint32_t(3)); }); })})}; invoke(t22337, NM(411), SITE(14190), t22338, uint32_t(4)); }); })}); Value a2_17757 = ({ const Value t22341 = S44_17755; ({ const Value t22342[] = {TX(1342), TX(13)}; invoke(t22341, NM(1133), SITE(14191), t22342, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22343 = a2_17757; ({ const Value t22344[] = {Value((num(get(S44_17755, NM(7), SITE(14192))) - 1.0)), get(S44_17755, NM(493), SITE(14193))}; invoke(t22343, NM(1131), SITE(14194), t22344, uint32_t(2)); }); })});
(void)({ const double t22345 = 1.0; set(a2_17757, NM(370), Value(t22345), SITE(14195)); t22345; });
(void)({ const Value t22346 = TX(1320); set(a2_17757, NM(723), t22346, SITE(14196)); t22346; });
Value st6_17758 = ({ const Value t22347 = S44_17755; ({ const Value t22348[] = {TX(1497), Value((num(get(S44_17755, NM(7), SITE(14197))) - 1.0)), add(get(S44_17755, NM(493), SITE(14198)), Value(0.02)), made(SHAPE(280), {TX(489)})}; invoke(t22347, NM(411), SITE(14199), t22348, uint32_t(4)); }); });
{ double i_17759 = 0.0;
for (; (i_17759 < 3.0); (i_17759 = (i_17759 + 1.0))) {
{
Value b_17760 = ({ const Value t22350 = S44_17755; ({ const Value t22351[] = {TX(1131), TX(9)}; invoke(t22350, NM(1133), SITE(14200), t22351, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22352 = S44_17755; ({ const Value t22353[] = {({ const Value t22354 = b_17760; ({ const Value t22355[] = {add(get(S44_17755, NM(7), SITE(14201)), Value(1.2)), get(S44_17755, NM(493), SITE(14202))}; invoke(t22354, NM(1131), SITE(14203), t22355, uint32_t(2)); }); }), ({ const Value t22356 = a2_17757; ({ const Value t22357[] = {({ const Value t22358 = S44_17755; ({ const Value t22359[] = {TX(1320), TX(1464), TX(1465)}; invoke(t22358, NM(1132), SITE(14204), t22359, uint32_t(3)); }); }), Value(7.0)}; invoke(t22356, NM(1135), SITE(14205), t22357, uint32_t(2)); }); })}; invoke(t22352, NM(292), SITE(14206), t22353, uint32_t(2)); }); })});
(void)({ const double t22360 = (-1.0); set(b_17760, NM(370), Value(t22360), SITE(14207)); t22360; });
(void)(co_await Each{({ const Value t22361 = b_17760; ({ const Value t22362[] = {TX(925), Value(1.5)}; invoke(t22361, NM(1135), SITE(14208), t22362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22363 = b_17760; ({ const Value t22364[] = {TX(117), Value(1.5)}; invoke(t22363, NM(1135), SITE(14209), t22364, uint32_t(2)); }); })});
(void)({ const Value t22365 = S44_17755; ({ const Value t22366[] = {TX(1405), Value((-24.0)), b_17760}; invoke(t22365, NM(1117), SITE(14210), t22366, uint32_t(3)); }); });
(void)({ const Value t22367 = TX(1286); set(b_17760, NM(84), t22367, SITE(14211)); t22367; });
(void)({ const Value t22368 = TX(1500); set(b_17760, NM(512), t22368, SITE(14212)); t22368; });
(void)(co_await Each{({ const Value t22369 = b_17760; ({ const Value t22370[] = {TX(1122), ({ const Value t22371 = S44_17755; ({ const Value t22372[] = {Value(4.0), Value(8.0)}; invoke(t22371, NM(126), SITE(14213), t22372, uint32_t(2)); }); })}; invoke(t22369, NM(1135), SITE(14214), t22370, uint32_t(2)); }); })});
(void)({ const Value t22373 = S44_17755; ({ const Value t22374[] = {({ const Value t22375 = b_17760; ({ const Value t22376[] = {Value(1.0)}; invoke(t22375, NM(143), SITE(14215), t22376, uint32_t(1)); }); })}; invoke(t22373, NM(453), SITE(14216), t22374, uint32_t(1)); }); });
}
} }
(void)({ const double t22377 = 0.0; set(a2_17757, NM(723), Value(t22377), SITE(14217)); t22377; });
(void)(co_await Each{({ const Value t22378 = a2_17757; ({ const Value t22379[] = {TX(1178), Value(3.0)}; invoke(t22378, NM(1135), SITE(14218), t22379, uint32_t(2)); }); })});
(void)({ const Value t22380 = c2_17756; ({ const Value t22381[] = {Value(function(w1495, "", 1, {}, 2))}; invoke(t22380, NM(21), SITE(14219), t22381, uint32_t(1)); }); });
(void)({ const bool t22382 = true; set(st6_17758, NM(1139), Value(t22382), SITE(14220)); t22382; });
(void)(co_await Each{({ const Value t22383 = a2_17757; ({ const Value t22384[] = {Value((-1.0))}; invoke(t22383, NM(143), SITE(14221), t22384, uint32_t(1)); }); })});
co_return undefined;
}
Value w1494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64953
Value w1500(const Call& c) { (void)c;     Value S44_17768 = c[0]; 
return ({ const Value t22422 = S44_17768; ({ const Value t22423[] = {Value(3.0), Value(4.0)}; invoke(t22422, NM(1132), SITE(14253), t22423, uint32_t(2)); }); });
}
// function 66113
Value w1642(const Call& c) { (void)c;   const Value S44_18092 = c.fn->held_()[0];  Value a2_18096 = c[0]; Value i_18097 = c[1]; 
return ({ const Value t25008 = Value(function(w1643, "", 0, {a2_18096, S44_18092, i_18097}, 0)); call(t25008, undefined, nullptr, uint32_t(0)); });
}
// function 67212
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18450 = c[0]; 
Value o_18451 = ({ const Value t27209 = S44_18450; ({ const Value t27210[] = {({ const Value t27211 = S44_18450; ({ const Value t27212[] = {TX(1165), TX(1119), TX(1168)}; invoke(t27211, NM(1132), SITE(17417), t27212, uint32_t(3)); }); }), TX(13)}; invoke(t27209, NM(1133), SITE(17418), t27210, uint32_t(2)); }); }); Value d_18452 = ({ const Value t27213 = S44_18450; ({ const Value t27214[] = {({ const Value t27215 = S44_18450; ({ const Value t27216[] = {TX(1410), TX(1587), TX(1719)}; invoke(t27215, NM(1132), SITE(17419), t27216, uint32_t(3)); }); }), o_18451, made(SHAPE(274), {Value(false)})}; invoke(t27213, NM(1134), SITE(17420), t27214, uint32_t(3)); }); }); Value b_18453 = ({ const Value t27217 = S44_18450; ({ const Value t27218[] = {TX(1400), Value(0.0), Value((num(get(S44_18450, NM(493), SITE(17421))) - 0.04)), made(SHAPE(280), {TX(1416)})}; invoke(t27217, NM(411), SITE(17422), t27218, uint32_t(4)); }); });
(void)({ const bool t27219 = true; set(b_18453, NM(1162), Value(t27219), SITE(17423)); t27219; });
(void)(co_await Each{({ const Value t27220 = o_18451; ({ const Value t27221[] = {Value((num(get(S44_18450, NM(7), SITE(17424))) - 3.0)), get(S44_18450, NM(493), SITE(17425)), G.slow2_2157}; invoke(t27220, NM(1131), SITE(17426), t27221, uint32_t(3)); }); })});
(void)({ const double t27222 = 1.0; set(o_18451, NM(370), Value(t27222), SITE(17427)); t27222; });
{ double i_18454 = 0.0;
for (; ({ double t27226 = i_18454; less(Value(t27226), ({ const Value t27224 = S44_18450; ({ const Value t27225[] = {Value(2.0), Value(3.0)}; invoke(t27224, NM(1132), SITE(17428), t27225, uint32_t(2)); }); }), 0); }); (i_18454 = (i_18454 + 1.0))) {
{
(void)({ const Value t27227 = add(get(o_18451, NM(7), SITE(17429)), Value(0.3)); set(b_18453, NM(7), t27227, SITE(17430)); t27227; });
(void)({ const double t27228 = 1.1; set(b_18453, NM(145), Value(t27228), SITE(17431)); t27228; });
(void)({ const bool t27229 = false; set(b_18453, NM(1162), Value(t27229), SITE(17432)); t27229; });
Value to2_18455 = ({ Value t27232 = get(S44_18450, NM(7), SITE(17433)); add(t27232, ({ const Value t27230 = S44_18450; ({ const Value t27231[] = {Value(1.6), Value(3.2)}; invoke(t27230, NM(126), SITE(17434), t27231, uint32_t(2)); }); })); }); Value high4_18456 = ({ const Value t27233 = S44_18450; ({ const Value t27234[] = {Value(1.6), Value(2.6)}; invoke(t27233, NM(126), SITE(17435), t27234, uint32_t(2)); }); });
(void)({ const bool t27235 = true; set(d_18452, NM(1136), Value(t27235), SITE(17436)); t27235; });
(void)(co_await Each{({ const Value t27236 = o_18451; ({ const Value t27237[] = {TX(1390), Value(0.5)}; invoke(t27236, NM(1135), SITE(17437), t27237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27238 = S44_18450; ({ const Value t27239[] = {({ const Value t27240[] = {S44_18450, b_18453, to2_18455, Value(0.0), high4_18456}; call(G.lob_7519, undefined, t27240, uint32_t(5)); }), ({ const Value t27241 = d_18452; ({ const Value t27242[] = {Value((num(to2_18455) - 1.0)), Value((num(get(S44_18450, NM(493), SITE(17438))) - 0.1)), made(SHAPE(271), {Value(Jmax(1.2, ({ double t27244 = (num(to2_18455) - num(get(d_18452, NM(7), SITE(17439)))); (t27244 / num(({ const Value t27243[] = {Value(1.1), Value(0.0), high4_18456}; call(G.flight_2160, undefined, t27243, uint32_t(3)); }))); })))})}; invoke(t27241, NM(1131), SITE(17440), t27242, uint32_t(3)); }); })}; invoke(t27238, NM(292), SITE(17441), t27239, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27245 = d_18452; ({ const Value t27246[] = {Value((num(to2_18455) - 0.3)), Value((num(get(S44_18450, NM(493), SITE(17442))) - 0.1))}; invoke(t27245, NM(1131), SITE(17443), t27246, uint32_t(2)); }); })});
(void)({ const double t27247 = 0.9; set(d_18452, NM(990), Value(t27247), SITE(17444)); t27247; });
(void)(co_await Each{({ const Value t27248 = S44_18450; ({ const Value t27249[] = {Value(0.6)}; invoke(t27248, NM(1074), SITE(17445), t27249, uint32_t(1)); }); })});
(void)({ const double t27250 = 0.0; set(d_18452, NM(990), Value(t27250), SITE(17446)); t27250; });
(void)({ const bool t27251 = true; set(b_18453, NM(1162), Value(t27251), SITE(17447)); t27251; });
(void)(co_await Each{({ const Value t27252 = d_18452; ({ const Value t27253[] = {add(get(o_18451, NM(7), SITE(17448)), Value(0.7)), Value((num(get(S44_18450, NM(493), SITE(17449))) - 0.1)), made(SHAPE(271), {Value(2.4)})}; invoke(t27252, NM(1131), SITE(17450), t27253, uint32_t(3)); }); })});
(void)({ const double t27254 = (-1.0); set(d_18452, NM(370), Value(t27254), SITE(17451)); t27254; });
(void)(co_await Each{({ const Value t27255 = o_18451; ({ const Value t27256[] = {TX(1235), Value(1.6)}; invoke(t27255, NM(1135), SITE(17452), t27256, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27257 = true; set(b_18453, NM(1139), Value(t27257), SITE(17453)); t27257; });
(void)({ const bool t27258 = false; set(d_18452, NM(1136), Value(t27258), SITE(17454)); t27258; });
(void)(co_await Each{({ const Value t27259 = o_18451; ({ const Value t27260[] = {Value((-1.0)), G.slow2_2157}; invoke(t27259, NM(143), SITE(17455), t27260, uint32_t(2)); }); })});
co_return undefined;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67489
Value w1810(const Call& c) { (void)c;     Value a2_18547 = c[0]; 
return ({ const Value t27898 = a2_18547; ({ const Value t27899[] = {TX(1179), Value(2.0)}; invoke(t27898, NM(1135), SITE(17840), t27899, uint32_t(2)); }); });
}
// bought 67788
static Sleeper g1830(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18628 = c[0]; Value a2_18629 = c[1]; Value car3_18630 = c[2]; 
Value k_18631 = ({ const Value t28349 = S44_18628; ({ const Value t28350[] = {TX(1074), TX(1739), TX(780), TX(1566), TX(496), TX(305), TX(1074), TX(1139), TX(1740)}; invoke(t28349, NM(1132), SITE(18156), t28350, uint32_t(9)); }); });
if (equal(k_18631, TX(1739))) {
{
const Value t28352 = listOf(({ const Value t28351[] = {S44_18628}; call(G.snack_2171, undefined, t28351, uint32_t(1)); })); Value has10_18632 = element(t28352, 0.0); Value pose4_18633 = element(t28352, 1.0);
(void)({ const Value t28353 = has10_18632; set(a2_18629, NM(84), t28353, SITE(18157)); t28353; });
(void)({ const Value t28356 = ({ const Value t28354 = S44_18628; ({ const Value t28355[] = {TX(809), TX(887), TX(1299), TX(865)}; invoke(t28354, NM(1132), SITE(18158), t28355, uint32_t(4)); }); }); set(a2_18629, NM(512), t28356, SITE(18159)); t28356; });
if (truthy(({ const Value t28357 = S44_18628; ({ const Value t28358[] = {Value(0.6)}; invoke(t28357, NM(124), SITE(18160), t28358, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28359 = a2_18629; ({ const Value t28360[] = {pose4_18633, ({ const Value t28361 = S44_18628; ({ const Value t28362[] = {Value(5.0), Value(14.0)}; invoke(t28361, NM(126), SITE(18161), t28362, uint32_t(2)); }); })}; invoke(t28359, NM(1135), SITE(18162), t28360, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18631, TX(1074))) {
{
(void)({ const Value t28363 = TX(1074); set(a2_18629, NM(84), t28363, SITE(18163)); t28363; });
(void)(co_await Each{({ const Value t28364 = a2_18629; ({ const Value t28365[] = {TX(1121), ({ const Value t28366 = S44_18628; ({ const Value t28367[] = {Value(4.0), Value(12.0)}; invoke(t28366, NM(126), SITE(18164), t28367, uint32_t(2)); }); })}; invoke(t28364, NM(1135), SITE(18165), t28365, uint32_t(2)); }); })});
if (truthy(({ const Value t28368 = S44_18628; ({ const Value t28369[] = {Value(0.12)}; invoke(t28368, NM(124), SITE(18166), t28369, uint32_t(1)); }); }))) {
{
(void)({ const Value t28370 = S44_18628; ({ const Value t28371[] = {TX(1440), Value((-24.0)), a2_18629}; invoke(t28370, NM(1117), SITE(18167), t28371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28372 = a2_18629; ({ const Value t28373[] = {TX(1133), Value(2.4)}; invoke(t28372, NM(1135), SITE(18168), t28373, uint32_t(2)); }); })});
(void)({ const Value t28374 = S44_18628; ({ const Value t28375[] = {TX(1449), add(get(a2_18629, NM(7), SITE(18169)), Value(0.2)), get(a2_18629, NM(493), SITE(18170)), Value(60.0), made(SHAPE(287), {Value(0.2)})}; invoke(t28374, NM(1144), SITE(18171), t28375, uint32_t(5)); }); });
(void)({ const Value t28376 = ({ 0.0; undefined; }); set(a2_18629, NM(84), t28376, SITE(18172)); t28376; });
}
}
}
} else {
if (equal(k_18631, TX(780))) {
(void)({ const double t28377 = 1.0; set(a2_18629, NM(508), Value(t28377), SITE(18173)); t28377; });
} else {
if (equal(k_18631, TX(1566))) {
{
(void)({ const Value t28378 = TX(1566); set(a2_18629, NM(84), t28378, SITE(18174)); t28378; });
}
} else {
if (equal(k_18631, TX(496))) {
(void)({ const Value t28379 = TX(1259); set(a2_18629, NM(84), t28379, SITE(18175)); t28379; });
} else {
if (equal(k_18631, TX(1139))) {
{
(void)({ const Value t28380 = TX(1139); set(a2_18629, NM(84), t28380, SITE(18176)); t28380; });
(void)(co_await Each{({ const Value t28381 = a2_18629; ({ const Value t28382[] = {TX(1381), ({ const Value t28383 = S44_18628; ({ const Value t28384[] = {Value(3.0), Value(7.0)}; invoke(t28383, NM(126), SITE(18177), t28384, uint32_t(2)); }); })}; invoke(t28381, NM(1135), SITE(18178), t28382, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28387 = equal(k_18631, TX(1740)); !t28387 ? Value(t28387) : ({ const Value t28385 = S44_18628; ({ const Value t28386[] = {Value(0.4)}; invoke(t28385, NM(124), SITE(18179), t28386, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28388 = TX(1740); set(a2_18629, NM(84), t28388, SITE(18180)); t28388; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28389 = a2_18629; ({ const Value t28390[] = {add(get(car3_18630, NM(7), SITE(18181)), Value(0.3)), get(car3_18630, NM(271), SITE(18182)), made(SHAPE(278), {Value(false)})}; invoke(t28389, NM(1131), SITE(18183), t28390, uint32_t(3)); }); })});
(void)({ const Value t28391 = ({ 0.0; undefined; }); set(a2_18629, NM(84), t28391, SITE(18184)); t28391; });
(void)({ const double t28392 = 0.0; set(a2_18629, NM(508), Value(t28392), SITE(18185)); t28392; });
co_return undefined;
}
Value w1830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69306
static Sleeper g1891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18819 = c[0]; 
Value l_18820 = ({ const Value t29514[] = {S44_18819, listed({TX(1119), TX(1342), TX(1399), TX(1368)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2176, undefined, t29514, uint32_t(5)); }); Value w_18821 = ({ const Value t29515 = S44_18819; ({ const Value t29516[] = {TX(1126), TX(9)}; invoke(t29515, NM(1133), SITE(18919), t29516, uint32_t(2)); }); }); Value s2_18822 = ({ const Value t29517 = S44_18819; ({ const Value t29518[] = {TX(1582), add(get(S44_18819, NM(7), SITE(18920)), Value(3.0)), get(S44_18819, NM(493), SITE(18921))}; invoke(t29517, NM(411), SITE(18922), t29518, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29519 = S44_18819; ({ Arr* t29520 = array(2); t29520->push(({ const Value t29521 = w_18821; ({ const Value t29522[] = {add(get(S44_18819, NM(7), SITE(18923)), Value(2.6)), get(S44_18819, NM(493), SITE(18924))}; invoke(t29521, NM(1131), SITE(18925), t29522, uint32_t(2)); }); })); spread(t29520, ({ const Value t29523 = l_18820; ({ const Value t29524[] = {Value(function(w1892, "", 2, {S44_18819}, 2))}; invoke(t29523, NM(16), SITE(18926), t29524, uint32_t(1)); }); })); const Value t29520r = invoke(t29519, NM(292), SITE(18927), t29520->a, uint32_t(t29520->n)); keep(t29520); t29520r; }); })});
(void)({ const double t29525 = (-1.0); set(w_18821, NM(370), Value(t29525), SITE(18928)); t29525; });
(void)({ const Value t29526 = S44_18819; ({ const Value t29527[] = {TX(1592), Value((-20.0)), s2_18822}; invoke(t29526, NM(1117), SITE(18929), t29527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29528 = w_18821; ({ const Value t29529[] = {TX(286), Value(2.4)}; invoke(t29528, NM(1135), SITE(18930), t29529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29530 = S44_18819; ({ Arr* t29531 = array(2); t29531->push(({ const Value t29532 = w_18821; ({ const Value t29533[] = {TX(925), Value(3.0)}; invoke(t29532, NM(1135), SITE(18931), t29533, uint32_t(2)); }); })); spread(t29531, ({ const Value t29534 = l_18820; ({ const Value t29535[] = {Value(function(w1893, "", 1, {}, 2))}; invoke(t29534, NM(16), SITE(18932), t29535, uint32_t(1)); }); })); const Value t29531r = invoke(t29530, NM(292), SITE(18933), t29531->a, uint32_t(t29531->n)); keep(t29531); t29531r; }); })});
(void)(co_await Each{({ const Value t29536 = S44_18819; ({ Arr* t29537 = array(2); t29537->push(({ const Value t29538 = w_18821; ({ const Value t29539[] = {TX(1376), Value(7.0), made(SHAPE(182), {TX(1139)})}; invoke(t29538, NM(1135), SITE(18934), t29539, uint32_t(3)); }); })); spread(t29537, ({ const Value t29540 = l_18820; ({ const Value t29541[] = {Value(function(w1894, "", 1, {S44_18819}, 2))}; invoke(t29540, NM(16), SITE(18935), t29541, uint32_t(1)); }); })); const Value t29537r = invoke(t29536, NM(292), SITE(18936), t29537->a, uint32_t(t29537->n)); keep(t29537); t29537r; }); })});
(void)({ const bool t29542 = true; set(s2_18822, NM(1139), Value(t29542), SITE(18937)); t29542; });
(void)(co_await Each{({ const Value t29543 = w_18821; ({ const Value t29544[] = {TX(1261), Value(1.6)}; invoke(t29543, NM(1135), SITE(18938), t29544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29545 = S44_18819; ({ Arr* t29546 = array(1); spread(t29546, ({ const Value t29547 = l_18820; ({ const Value t29548[] = {Value(function(w1895, "", 1, {S44_18819}, 2))}; invoke(t29547, NM(16), SITE(18939), t29548, uint32_t(1)); }); })); const Value t29546r = invoke(t29545, NM(292), SITE(18940), t29546->a, uint32_t(t29546->n)); keep(t29546); t29546r; }); })});
(void)(co_await Each{({ const Value t29549 = S44_18819; ({ Arr* t29550 = array(2); t29550->push(({ const Value t29551 = w_18821; invoke(t29551, NM(715), SITE(18941), nullptr, uint32_t(0)); })); spread(t29550, ({ const Value t29552 = l_18820; ({ const Value t29553[] = {Value(function(w1896, "", 1, {}, 2))}; invoke(t29552, NM(16), SITE(18942), t29553, uint32_t(1)); }); })); const Value t29550r = invoke(t29549, NM(292), SITE(18943), t29550->a, uint32_t(t29550->n)); keep(t29550); t29550r; }); })});
co_return undefined;
}
Value w1891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lit8 72643
Value f1967(Value col2_19275, double a2_19276, Value css12_19251, double g_19246, Value mixc18_19252, Value L5_19253, double thin4_19258) { Globals& G = *now_; 
return ({ const Value t30772[] = {((g_19246 > 0.02) ? ({ const Value t30773[] = {({ const Value t30774 = L5_19253; ({ const Value t30775[] = {col2_19275}; invoke(t30774, NM(193), SITE(20081), t30775, uint32_t(1)); }); }), ({ const Value t30776[] = {col2_19275, G.LAMP2_2261, Value(0.35)}; call(mixc18_19252, undefined, t30776, uint32_t(3)); }), Value(Jmin(1.0, g_19246))}; call(mixc18_19252, undefined, t30773, uint32_t(3)); }) : ({ const Value t30777 = L5_19253; ({ const Value t30778[] = {col2_19275}; invoke(t30777, NM(193), SITE(20082), t30778, uint32_t(1)); }); })), Value((a2_19276 * thin4_19258))}; call(css12_19251, undefined, t30772, uint32_t(2)); });
}
// function 79509
Value w2125(const Call& c) { (void)c;   const Value o_20875 = c.fn->held_()[0]; const Value c2_20876 = c.fn->held_()[1];  Value p_21013 = c[0]; Value x_21014 = c[1]; Value y_21015 = c[2]; Value k_21016 = c[3]; 
if (equal(get(p_21013, NM(152), SITE(21769)), TX(85))) {
(void)f2123(p_21013, x_21014, y_21015, k_21016, true, o_20875, c2_20876);
}
return undefined;
}
// function 80087
Value w2160(const Call& c) { (void)c;   const Value z_21228 = c.fn->held_()[0]; const Value w_21229 = c.fn->held_()[1]; const Value noise4_21201 = c.fn->held_()[2]; const Value sd_21205 = c.fn->held_()[3];  Value X_21232 = c[0]; 
return ({ Value t34371 = add(z_21228, w_21229); add(t34371, Value((0.16 * num(({ const Value t34370[] = {sd_21205, Value((1750.0 + double(i32(num(z_21228)) | i32(0.0)))), Value((num(X_21232) / 19.0))}; call(noise4_21201, undefined, t34370, uint32_t(3)); }))))); });
}
// holes2 80124
Value f2169(double w_21299, Value a2_21300, Value b_21301, Value smear_21261, Value A_3_21279) { Globals& G = *now_; 
Value l_21302 = Value(array());
if (less(smear_21261, Value(5.0), 0)) {
{
{ double j_21303 = std::floor((num(a2_21300) / G.CELL6_1813));
for (; less(Value(({ double t34483 = j_21303; (t34483 * G.CELL6_1813); })), b_21301, 0); (j_21303 = (j_21303 + 1.0))) {
for (Walk t34484(({ const Value t34485 = A_3_21279; ({ const Value t34486[] = {Value(j_21303), Value(w_21299)}; invoke(t34485, NM(1425), SITE(22196), t34486, uint32_t(2)); }); })); t34484.next();) { Value g_21304 = t34484.now();
if ((less(element(g_21304, 1.0), a2_21300, 1) && less(element(g_21304, 0.0), b_21301, 0))) {
(void)({ const Value t34487 = l_21302; ({ const Value t34488[] = {g_21304}; invoke(t34487, NM(2), SITE(22197), t34488, uint32_t(1)); }); });
}
}
} }
}
}
return l_21302;
}
// function 80263
Value w2215(const Call& c) { (void)c;   const Value z0_21425 = c.fn->held_()[0]; const Value Q6_21264 = c.fn->held_()[1]; const Value c2_21252 = c.fn->held_()[2]; const Value PX_21253 = c.fn->held_()[3]; const Value X0_21266 = c.fn->held_()[4]; const Value dX_21268 = c.fn->held_()[5]; const Value PY_21254 = c.fn->held_()[6]; const Value P15_21269 = c.fn->held_()[7]; const double a2_21427 = num(c.fn->held_()[8]);  Value i_21431 = c[0]; Value n3_21432 = c[1]; 
Value z_21433 = ({ const Value t34628[] = {element(Q6_21264, i_21431)}; call(z0_21425, undefined, t34628, uint32_t(1)); });
(void)({ const Value t34629 = c2_21252; const Value t34630 = element(t34629, (truthy(n3_21432) ? TX(257) : TX(258))); ({ const Value t34631[] = {({ const Value t34632[] = {add(X0_21266, Value((num(i_21431) * num(dX_21268)))), z_21433}; call(PX_21253, undefined, t34632, uint32_t(2)); }), ({ const Value t34633[] = {add(element(P15_21269, i_21431), Value(a2_21427)), z_21433}; call(PY_21254, undefined, t34633, uint32_t(2)); })}; call(t34630, t34629, t34631, uint32_t(2)); }); });
return undefined;
}
// zw 80283
double f2220(Value q2_21441) { 
return (({ double t34634 = f2207(q2_21441); (t34634 + f2208(q2_21441)); }) / 2.0);
}
Value w2220(const Call& c) { (void)c;  return Value(f2220(c[0])); }
// edge9 82548
Value f2291(double dir_22544, Value own__22539, Box* s2_22148, double wide4_22538) { 
double q2_22545 = 0.0;
{ double i_22548 = 1.0;
for (; (i_22548 <= 8.0); (i_22548 = (i_22548 + 1.0))) {
if (({ Value t37565 = ({ const Value t37563[] = {add(s2_22148->v, Value((((dir_22544 * wide4_22538) * i_22548) / 8.0)))}; call(own__22539, undefined, t37563, uint32_t(1)); }); !equal(t37565, ({ const Value t37564[] = {s2_22148->v}; call(own__22539, undefined, t37564, uint32_t(1)); })); })) {
{
(void)(q2_22545 = i_22548);
break;
}
}
} }
if (!truthy(q2_22545)) {
return null;
}
double lo_22546 = ((wide4_22538 * (q2_22545 - 1.0)) / 8.0); double hi_22547 = ((wide4_22538 * q2_22545) / 8.0);
{ double i_22549 = 0.0;
for (; (i_22549 < 9.0); (i_22549 = (i_22549 + 1.0))) {
{
double m3_22550 = (({ double t37567 = lo_22546; (t37567 + hi_22547); }) / 2.0);
if (({ Value t37570 = ({ const Value t37568[] = {add(s2_22148->v, Value((dir_22544 * m3_22550)))}; call(own__22539, undefined, t37568, uint32_t(1)); }); !equal(t37570, ({ const Value t37569[] = {s2_22148->v}; call(own__22539, undefined, t37569, uint32_t(1)); })); })) { (void)(hi_22547 = m3_22550);
 } else { (void)(lo_22546 = m3_22550);
 }
}
} }
return add(s2_22148->v, Value((dir_22544 * hi_22547)));
}
// bushes 83564
Value f2347(Value z_23007, Value zz_23008, double q0_23009, double w2_23010, double m3_23011, Value world_22127, Box* land2_22143) { Globals& G = *now_; 
double tall2_23012 = ({ double t38572 = (equal(get(get(world_22127, NM(104), SITE(24590)), NM(80), SITE(24591)), TX(509)) ? 1.9 : (equal(get(get(world_22127, NM(104), SITE(24588)), NM(80), SITE(24589)), TX(560)) ? 1.2 : 1.0)); (t38572 * (equal(zz_23008, z_23007) ? 1.0 : 0.8)); }); Value H7_23013 = ({ const Value t38573 = land2_22143->v; ({ const Value t38574[] = {Value((q0_23009 * w2_23010)), zz_23008}; invoke(t38573, NM(81), SITE(24592), t38574, uint32_t(2)); }); }); Value on14_23014 = Value(array()); Value y_23015 = Value(array()); Value out11_23016 = made(SHAPE(466), {H7_23013, listed({Value(array()), Value(array())})});
(void)(G.BEND_2682 = Value(0.0));
Value raw_23017 = Value(array());
{ double i_23018 = 0.0;
for (; (i_23018 < 40.0); (i_23018 = (i_23018 + 1.0))) {
{
double X_23019 = (((q0_23009 + i_23018) - 7.0) * w2_23010); Value k2_23020 = ({ const Value t38576[] = {Value(({ double t38577 = (num(zz_23008) - 36.0); (t38577 - num(f833(world_22127, Value(X_23019), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38576, uint32_t(3)); });
(void)({ double t38585 = i_23018; ({ const Value t38584 = (((((less(k2_23020, Value(0.0), 1) && !truthy(({ const Value t38578 = get(land2_22143->v, NM(615), SITE(24593)); ({ const Value t38579[] = {Value(X_23019), zz_23008}; invoke(t38578, NM(754), SITE(24594), t38579, uint32_t(2)); }); }))) && less(({ const Value t38580 = land2_22143->v; ({ const Value t38581[] = {Value(X_23019), zz_23008}; invoke(t38580, NM(599), SITE(24595), t38581, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38582 = land2_22143->v; ({ const Value t38583[] = {Value(X_23019), zz_23008}; invoke(t38582, NM(137), SITE(24596), t38583, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2389(X_23019, zz_23008, land2_22143))) ? k2_23020 : Value(0.0)); put(raw_23017, Value(t38585), t38584); t38584; }); });
}
} }
{ double i_23021 = 0.0;
for (; (i_23021 < 26.0); (i_23021 = (i_23021 + 1.0))) {
{
Value sum5_23022 = Value(0.0);
{ double e_23023 = 1.0;
for (; (e_23023 < 14.0); (e_23023 = (e_23023 + 1.0))) {
(void)(sum5_23022 = ({ Value t38589 = sum5_23022; add(t38589, element(raw_23017, ({ double t38588 = i_23021; (t38588 + e_23023); }))); }));
} }
(void)({ double t38592 = i_23021; ({ const double t38591 = (less(element(raw_23017, (i_23021 + 7.0)), Value(0.0), 1) ? ({ Value t38590 = element(raw_23017, (i_23021 + 7.0)); Jmin(num(t38590), Jmax(0.0, (((num(sum5_23022) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_23014, Value(t38592), Value(t38591)); t38591; }); });
(void)({ double t38596 = i_23021; ({ const double t38595 = (less(element(on14_23014, i_23021), Value(0.0), 1) ? (num(({ const Value t38593 = land2_22143->v; ({ const Value t38594[] = {Value(((q0_23009 + i_23021) * w2_23010)), zz_23008}; invoke(t38593, NM(81), SITE(24597), t38594, uint32_t(2)); }); })) - num(H7_23013)) : 0.0); put(y_23015, Value(t38596), Value(t38595)); t38595; }); });
}
} }
{ Box* e_23024 = box(Value(0.0));
for (bool t38597 = false;; t38597 = true) { if (t38597) { e_23024 = box(e_23024->v); (e_23024->v = Value((num(e_23024->v) + 1.0)));
 } if (!less(e_23024->v, Value(2.0), 0)) break;
{
Value h5_23025 = ({ const Value t38598 = on14_23014; ({ const Value t38599[] = {Value(function(w2348, "", 2, {Value(q0_23009), Value(w2_23010), Value(reinterpret_cast<uint64_t>(e_23024), 0), Value(tall2_23012), world_22127, zz_23008}, 2))}; invoke(t38598, NM(16), SITE(24598), t38599, uint32_t(1)); }); });
{ double i_23029 = 0.0; double from4_23030 = (-1.0);
for (; (i_23029 <= 26.0); (i_23029 = (i_23029 + 1.0))) {
{
if (((i_23029 < 26.0) && less(element(h5_23025, i_23029), Value(0.25), 3))) {
{
if ((from4_23030 < 0.0)) {
(void)(from4_23030 = i_23029);
}
continue;
}
}
if (((from4_23030 >= 0.0) && (({ double t38601 = i_23029; (t38601 - from4_23030); }) > 1.0))) {
{
Value l_23031 = listed({listed({Value((from4_23030 * w2_23010)), Value((num(element(y_23015, from4_23030)) - (2.0 / m3_23011)))})});
{ double q2_23032 = from4_23030;
for (; ({ double t38603 = q2_23032; (t38603 < i_23029); }); (q2_23032 = (q2_23032 + 1.0))) {
(void)({ const Value t38604 = l_23031; ({ const Value t38605[] = {listed({Value(((q2_23032 - 0.28) * w2_23010)), ({ Value t38608 = element(y_23015, q2_23032); add(t38608, Value(({ Value t38607 = element(h5_23025, q2_23032); (num(t38607) * (0.72 + (0.2 * num(({ const Value t38606[] = {get(world_22127, NM(492), SITE(24599)), Value(783.0), Value((q0_23009 + q2_23032)), e_23024->v}; call(G.hash_268, undefined, t38606, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_23032 + 0.2) * w2_23010)), ({ Value t38609 = element(y_23015, q2_23032); add(t38609, element(h5_23025, q2_23032)); })})}; invoke(t38604, NM(2), SITE(24600), t38605, uint32_t(2)); }); });
} }
{ double q2_23033 = (i_23029 - 1.0);
for (; ({ double t38611 = q2_23033; (t38611 > from4_23030); }); (q2_23033 = (q2_23033 - 1.0))) {
(void)({ const Value t38612 = l_23031; ({ const Value t38613[] = {listed({Value((q2_23033 * w2_23010)), Value((num(element(y_23015, q2_23033)) - (2.0 / m3_23011)))})}; invoke(t38612, NM(2), SITE(24601), t38613, uint32_t(1)); }); });
} }
(void)({ const Value t38615 = ({ Value t38614 = get(out11_23016, NM(117), SITE(24602)); element(t38614, e_23024->v); }); ({ const Value t38616[] = {l_23031}; invoke(t38615, NM(2), SITE(24603), t38616, uint32_t(1)); }); });
}
}
(void)(from4_23030 = (-1.0));
}
} }
}
} }
(void)({ const Value t38619 = ({ const Value t38617 = get(out11_23016, NM(117), SITE(24604)); ({ const Value t38618[] = {Value(function(w2349, "", 1, {}, 2))}; invoke(t38617, NM(16), SITE(24605), t38618, uint32_t(1)); }); }); set(out11_23016, NM(302), t38619, SITE(24606)); t38619; });
return out11_23016;
}
// shrubs 84027
Value f2393(Value z_23317, Value sets2_23318, Box* land2_22143, Box* f3_22146, Box* dz_22138, Box* s2_22148, Box* carX_22156, Value box11_22126, Box* right2_22160, Value world_22127, Box* blocked_22283, Box* PX_22161, Box* PY_22162, Box* smear_22227, Box* mo_22132, Box* L5_22183, Box* airy2_22224, Box* LEAFS2_22211, Box* tone3_22226, Box* frost_22216, Box* WX_22184, Box* c2_22125, Box* tunnels_22279, Box* stations_22280, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* here3_22153, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Box* behind6_22168, Box* sunX_22167, Box* w_22130) { Globals& G = *now_; 
Value C7_23319 = ({ const Value t39284 = land2_22143->v; Value t39283 = get(t39284, NM(1542), SITE(24953)); if (!truthy(t39283)) { t39283 = construct(global(NM(679), SITE(24955)), nullptr, uint32_t(0)); set(t39284, NM(1542), t39283, SITE(24954)); } t39283; }); Value tiny_23320 = ({ const Value t39286 = G.drawRoad_7626; Value t39285 = get(t39286, NM(1543), SITE(24956)); if (!truthy(t39285)) { t39285 = construct(global(NM(679), SITE(24958)), nullptr, uint32_t(0)); set(t39286, NM(1543), t39285, SITE(24957)); } t39285; });
for (Walk t39287((less(z_23317, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23317, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23317, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39287.next();) { Value zz_23324 = t39287.now();
{
double m3_23325 = (num(f3_22146->v) / num(add(zz_23324, dz_22138->v))); double G23_23326 = (6.2 + (Jmax(0.0, (num(zz_23324) - 60.0)) * 0.035));
Value K2_23327 = ({ const Value t39288 = C7_23319; ({ const Value t39289[] = {zz_23324}; invoke(t39288, NM(75), SITE(24959), t39289, uint32_t(1)); }); });
if (!truthy(K2_23327)) {
(void)({ const Value t39290 = C7_23319; ({ const Value t39291[] = {zz_23324, (K2_23327 = made(SHAPE(411), {({ const Value t39293 = ({ const Value t39292[] = {Value(1024.0)}; construct(global(NM(1407), SITE(24960)), t39292, uint32_t(1)); }); ({ const Value t39294[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39293, NM(204), SITE(24961), t39294, uint32_t(1)); }); }), Value(array())}))}; invoke(t39290, NM(76), SITE(24962), t39291, uint32_t(2)); }); });
}
double a2_23328 = std::floor(((num(s2_22148->v) - (((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(24963)))) + 60.0) / m3_23325)) / G23_23326)); double b_23329 = std::ceil((num(add(s2_22148->v, Value((((num(right2_22160->v) - num(carX_22156->v)) + 60.0) / m3_23325)))) / G23_23326));
{ Box* q2_23330 = box(Value(a2_23328));
for (bool t39295 = false;; t39295 = true) { if (t39295) { q2_23330 = box(q2_23330->v); (q2_23330->v = Value((num(q2_23330->v) + 1.0)));
 } if (!less(q2_23330->v, Value(b_23329), 2)) break;
{
double at19_23331 = double(i32(num(q2_23330->v)) & i32(1023.0));
if (({ Value t39296 = element(get(K2_23327, NM(495), SITE(24964)), at19_23331); !equal(t39296, q2_23330->v); })) {
{
(void)({ Value t39298 = get(K2_23327, NM(495), SITE(24965)); ({ const Value t39297 = q2_23330->v; put(t39298, Value(at19_23331), t39297); t39297; }); });
double X_23341 = (num(({ Value t39299 = add(q2_23330->v, Value(0.5)); add(t39299, Value((0.6 * (num(f2394(0.0, world_22127, q2_23330, zz_23324)) - 0.5)))); })) * G23_23326); Value T7_23342 = ({ const Value t39300[] = {world_22127, Value(X_23341)}; call(G.shrubsAt_1502, undefined, t39300, uint32_t(2)); }); Value u_23343 = f2394(1.0, world_22127, q2_23330, zz_23324); Value k2_23344 = ({ const Value t39303 = T7_23342; !truthy(t39303) ? t39303 : ({ const Value t39301 = element(T7_23342, 1.0); ({ const Value t39302[] = {Value(function(w2395, "", 1, {u_23343}, 2))}; invoke(t39301, NM(208), SITE(24966), t39302, uint32_t(1)); }); }); });
(void)({ const Value t39304 = null; put(get(K2_23327, NM(296), SITE(24967)), Value(at19_23331), t39304); t39304; });
if (truthy(({ const Value t39314 = ({ const Value t39311 = ({ const bool t39308 = ((((!truthy(T7_23342) || (({ Value t39305 = f2394(2.0, world_22127, q2_23330, zz_23324); (num(t39305) * num(element(T7_23342, 0.0))); }) > 3.3)) || less(zz_23324, add(f2632(Value(X_23341), world_22127), Value(2.5)), 0)) || (less(element(k2_23344, 3.0), Value(2.3), 1) && less(zz_23324, Value(62.0), 0))) || f2645(Value(X_23341), tunnels_22279, stations_22280)); t39308 ? Value(t39308) : ({ const Value t39306 = get(land2_22143->v, NM(615), SITE(24968)); ({ const Value t39307[] = {Value(X_23341), zz_23324}; invoke(t39306, NM(754), SITE(24969), t39307, uint32_t(2)); }); }); }); truthy(t39311) ? t39311 : Value(less(({ const Value t39309 = land2_22143->v; ({ const Value t39310[] = {Value(X_23341), zz_23324}; invoke(t39309, NM(599), SITE(24970), t39310, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39314) ? t39314 : lengthOf(({ const Value t39312 = world_22127; ({ const Value t39313[] = {Value((X_23341 - 3.0)), Value((X_23341 + 3.0)), TX(492)}; invoke(t39312, NM(100), SITE(24971), t39313, uint32_t(3)); }); }), SITE(24972)); }))) {
continue;
}
(void)({ Value t39319 = get(K2_23327, NM(296), SITE(24974)); ({ const Value t39318 = made(SHAPE(470), {Value(X_23341), ({ const Value t39315 = land2_22143->v; ({ const Value t39316[] = {Value(X_23341), zz_23324}; invoke(t39315, NM(81), SITE(24973), t39316, uint32_t(2)); }); }), element(k2_23344, 0.0), ({ const Value t39317[] = {element(k2_23344, 2.0), element(k2_23344, 3.0), f2394(3.0, world_22127, q2_23330, zz_23324)}; call(G.mix3_265, undefined, t39317, uint32_t(3)); }), f2394(4.0, world_22127, q2_23330, zz_23324), Value(double(i32((num(f2394(5.0, world_22127, q2_23330, zz_23324)) * 3.0)) | i32(0.0)))}); put(t39319, Value(at19_23331), t39318); t39318; }); });
}
}
Value o_23332 = element(get(K2_23327, NM(296), SITE(24975)), at19_23331);
if ((!truthy(o_23332) || !truthy(({ Value t39320 = G.SHAPES2_2673; element(t39320, get(o_23332, NM(91), SITE(24976))); })))) {
continue;
}
double tall2_23333 = (num(get(o_23332, NM(227), SITE(24977))) * m3_23325); Value px3_23334 = f2588(get(o_23332, NM(477), SITE(24978)), zz_23324, carX_22156, s2_22148, f3_22146, dz_22138); Value l_23335 = ({ Value t39321 = G.SHAPES2_2673; element(t39321, get(o_23332, NM(91), SITE(24979))); }); Value sh4_23336 = element(l_23335, std::floor(({ Value t39322 = get(o_23332, NM(1132), SITE(24980)); (num(t39322) * num(lengthOf(l_23335, SITE(24981)))); })));
if ((less(px3_23334, Value((num(get(box11_22126, NM(7), SITE(24982))) - tall2_23333)), 0) || less(px3_23334, add(right2_22160->v, Value(tall2_23333)), 1))) {
continue;
}
Value key7_23337 = ({ Value t39325 = get(o_23332, NM(91), SITE(24983)); add(t39325, ({ const Value t39323 = global(NM(1544), SITE(24984)); ({ const Value t39324[] = {add(Value(48.0), get(o_23332, NM(632), SITE(24985)))}; invoke(t39323, NM(1545), SITE(24986), t39324, uint32_t(1)); }); })); }); Value to2_23338 = ((tall2_23333 < (truthy(get(sh4_23336, NM(1546), SITE(24987))) ? 40.0 : 14.0)) ? tiny_23320 : sets2_23318);
Value d_23339 = ({ const Value t39326 = to2_23338; ({ const Value t39327[] = {key7_23337}; invoke(t39326, NM(75), SITE(24988), t39327, uint32_t(1)); }); });
if (!truthy(d_23339)) {
(void)({ const Value t39328 = to2_23338; ({ const Value t39329[] = {key7_23337, (d_23339 = Value(array()))}; invoke(t39328, NM(76), SITE(24989), t39329, uint32_t(2)); }); });
}
(void)({ const Value t39330 = d_23339; ({ const Value t39331[] = {({ const Value t39335 = ({ const Value t39334 = ({ const bool t39332 = (tall2_23333 < 8.0); !t39332 ? Value(t39332) : get(sh4_23336, NM(57), SITE(24990)); }); truthy(t39334) ? t39334 : ({ const bool t39333 = (tall2_23333 < 40.0); !t39333 ? Value(t39333) : get(sh4_23336, NM(1546), SITE(24991)); }); }); truthy(t39335) ? t39335 : sh4_23336; }), px3_23334, Value((f2589(get(o_23332, NM(542), SITE(24992)), zz_23324, yh_22158, H0_22155, f3_22146, dz_22138) + 1.0)), Value(tall2_23333), q2_23330->v}; invoke(t39330, NM(2), SITE(24993), t39331, uint32_t(5)); }); });
}
} }
}
}
double blur3_23321 = ({ double t39336 = (num(smear_22227->v) * num(f3_22146->v)); (t39336 / num(add(z_23317, dz_22138->v))); }); Value soft9_23322 = (truthy(({ const Value t39339 = mo_22132->v; !truthy(t39339) ? t39339 : Value(less(z_23317, Value(200.0), 0)); })) ? ({ const Value t39337 = mo_22132->v; ({ const Value t39338[] = {Value((num(f3_22146->v) / num(add(z_23317, dz_22138->v))))}; invoke(t39337, NM(211), SITE(24994), t39338, uint32_t(1)); }); }) : Value(0.0)); double tk_23323 = ((blur3_23321 < 12.0) ? ({ double t39340 = (num(get(L5_22183->v, NM(1443), SITE(24995))) * (1.0 - (blur3_23321 / 12.0))); (t39340 * (1.0 - (0.6 * f2607(z_23317, st6_22128, here3_22153)))); }) : 0.0);
for (Walk t39341(tiny_23320); t39341.next();) { const Value t39342 = listOf(t39341.now()); Value key7_23347 = element(t39342, 0.0); Value l_23348 = element(t39342, 1.0);
{
if (!truthy(lengthOf(l_23348, SITE(24996)))) {
continue;
}
Value name_23349 = ({ const Value t39343 = key7_23347; ({ const Value t39344[] = {Value(0.0), Value((-1.0))}; invoke(t39343, NM(74), SITE(24997), t39344, uint32_t(2)); }); }); double u_23350 = (0.86 + (0.14 * (num(({ const Value t39345 = key7_23347; ({ const Value t39346[] = {Value((num(lengthOf(key7_23347, SITE(24998))) - 1.0))}; invoke(t39345, NM(513), SITE(24999), t39346, uint32_t(1)); }); })) - 48.0))); Value leaf4_23351 = ({ const Value t39347 = element(LEAFS2_22211->v, name_23349); truthy(t39347) ? t39347 : get(LEAFS2_22211->v, NM(15), SITE(25000)); }); Value day17_23352 = ({ const Value t39348 = L5_22183->v; ({ const Value t39349[] = {({ const Value t39350 = leaf4_23351; ({ const Value t39351[] = {Value(function(w2396, "", 1, {Value(u_23350)}, 2))}; invoke(t39350, NM(16), SITE(25001), t39351, uint32_t(1)); }); })}; invoke(t39348, NM(193), SITE(25002), t39349, uint32_t(1)); }); }); Value paint4_23353 = ({ const Value t39352[] = {f2609(z_23317, f2605(day17_23352, Value(0.45), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25003)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25004))))))}; call(G.mixc3_2567, undefined, t39352, uint32_t(3)); });
if (less(soft9_23322, Value(1.5), 1)) {
{
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39353 = WX_22184->v; ({ const Value t39354[] = {carX_22156->v, Value(0.0), name_23349}; invoke(t39353, NM(708), SITE(25005), t39354, uint32_t(3)); }); }));
}
(void)({ const Value t39355[] = {c2_22125->v, G.css2_2566, G.area4_2683, l_23348, soft9_23322, paint4_23353, name_23349}; call(G.soften_339, undefined, t39355, uint32_t(7)); });
(void)(G.BEND_2682 = Value(0.0));
(void)({ const double t39356 = 0.0; set(l_23348, NM(82), Value(t39356), SITE(25006)); t39356; });
continue;
}
}
for (Walk t39357((((tk_23323 > 0.02) && !truthy(get(element(l_23348, 0.0), NM(162), SITE(25007)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39357.next();) { Value e_23355 = t39357.now();
{
(void)({ const Value t39358 = c2_22125->v; invoke(t39358, NM(119), SITE(25008), nullptr, uint32_t(0)); });
{ double i_23356 = 0.0;
for (; ({ double t39360 = i_23356; less(Value(t39360), lengthOf(l_23348, SITE(25009)), 0); }); (void)(i_23356 = (i_23356 + 5.0))) {
{
Value T7_23357 = element(l_23348, (i_23356 + 3.0)); double v2_23358 = ({ double t39361 = (num(e_23355) * tk_23323); (t39361 * Jmin(2.4, (0.7 + (num(T7_23357) * 0.016)))); });
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39362 = WX_22184->v; ({ const Value t39363[] = {element(l_23348, (i_23356 + 1.0)), element(l_23348, (i_23356 + 4.0)), name_23349}; invoke(t39362, NM(708), SITE(25010), t39363, uint32_t(3)); }); }));
}
(void)({ const Value t39364[] = {c2_22125->v, element(l_23348, i_23356), Value(({ Value t39365 = element(l_23348, (i_23356 + 1.0)); (num(t39365) - (v2_23358 * f2591(element(l_23348, (i_23356 + 1.0)), behind6_22168, sunX_22167, w_22130))); })), add(element(l_23348, (i_23356 + 2.0)), Value((v2_23358 * 0.45))), T7_23357, Value((1.0 + (blur3_23321 / ((num(T7_23357) * 0.5) + 4.0))))}; call(G.area4_2683, undefined, t39364, uint32_t(6)); });
}
} }
(void)({ Value t39372 = c2_22125->v; ({ const Value t39371 = ({ const Value t39366[] = {(truthy(e_23355) ? ({ const Value t39367[] = {paint4_23353, ({ const Value t39368[] = {({ const Value t39369 = L5_22183->v; ({ const Value t39370[] = {leaf4_23351}; invoke(t39369, NM(66), SITE(25011), t39370, uint32_t(1)); }); }), get(L5_22183->v, NM(349), SITE(25012)), Value(0.68)}; call(G.mixc3_2567, undefined, t39368, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23323)))}; call(G.mixc3_2567, undefined, t39367, uint32_t(3)); }) : paint4_23353)}; call(G.css2_2566, undefined, t39366, uint32_t(1)); }); set(t39372, NM(27), t39371, SITE(25013)); t39371; }); });
(void)({ const Value t39373[] = {Value(function(w2397, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39373, uint32_t(1)); });
}
}
(void)(G.BEND_2682 = Value(0.0));
(void)({ const double t39374 = 0.0; set(l_23348, NM(82), Value(t39374), SITE(25014)); t39374; });
}
}
return undefined;
}
// function 84861
Value w2444(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23756 = num(c.fn->held_()[2]); const double m3_23605 = num(c.fn->held_()[3]); Box* y_23607 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23757 = num(c.fn->held_()[5]);  const Value t40584 = listOf(c[0]); Value a2_23759 = element(t40584, 0.0); Value b_23760 = element(t40584, 1.0); Value j_23761 = c[1]; 
return ({ const Value t40585 = c2_22125->v; const Value t40586 = element(t40585, (truthy(j_23761) ? TX(257) : TX(258))); ({ const Value t40587[] = {({ Value t40588 = X_23606->v; add(t40588, Value((((num(a2_23759) * W9_23756) * 0.5) * m3_23605))); }), Value(({ Value t40589 = y_23607->v; (num(t40589) - ((num(b_23760) * T7_23757) * m3_23605)); }))}; call(t40586, t40585, t40587, uint32_t(2)); }); });
}
// high4 85672
double f2506(Value X_24153, Value up__24141, Value tip2_24143) { 
return (num(up__24141) * num((truthy(tip2_24143) ? ({ const Value t41672[] = {X_24153}; call(tip2_24143, undefined, t41672, uint32_t(1)); }) : Value(1.0))));
}
// draw5 85914
Value f2525(Value e_24278, Box* PX_22161, Value X_24279, Value z_24282, Box* PY_22162, Value world_22127, double m3_24283, Value far8_24275, Box* hot3_22377, Box* smear_22227, Box* mo_22132, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* c2_22125, Value box11_22126, Box* right2_22160, Box* land2_22143, Box* s2_22148, Box* v_22135, Box* vel_22134, Box* f3_22146, Box* k_22145, Box* dz_22138, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* carX_22156, Box* highK_22194) { 
return ({ Value t41980 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t41981 = get(e_24278, NM(83), SITE(26531)); Value t41982 = f2588(X_24279, z_24282, carX_22156, s2_22148, f3_22146, dz_22138); double t41983 = f2589(({ const Value t41978 = world_22127; ({ const Value t41979[] = {X_24279}; invoke(t41978, NM(42), SITE(26532), t41979, uint32_t(1)); }); }), z_24282, yh_22158, H0_22155, f3_22146, dz_22138); f1964(t41980, t41981, t41982, t41983, m3_24283, far8_24275, f2693(X_24279, lamps4_22196, lampK_22193, glare2_22200, own9_22133, highK_22194), num(smear_22227->v), mo_22132->v, e_24278); });
}
Value w2525(const Call& c) { (void)c; const Value e_24278 = c.fn->held_()[0]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_24279 = c.fn->held_()[2]; const Value z_24282 = c.fn->held_()[3]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22127 = c.fn->held_()[5]; const double m3_24283 = num(c.fn->held_()[6]); const Value far8_24275 = c.fn->held_()[7]; Box* hot3_22377 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value st6_22128 = c.fn->held_()[11]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value box11_22126 = c.fn->held_()[20]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* highK_22194 = reinterpret_cast<Box*>(c.fn->held_()[87].b); return Value(f2525(e_24278, PX_22161, X_24279, z_24282, PY_22162, world_22127, m3_24283, far8_24275, hot3_22377, smear_22227, mo_22132, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233, carX_22156, highK_22194)); }
// function 86144
Value w2539(const Call& c) { (void)c;   Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24405 = c[0]; 
return listed({({ Value t42367 = element(q2_24405, 0.0); f2588(t42367, element(q2_24405, 2.0), carX_22156, s2_22148, f3_22146, dz_22138); }), Value((({ Value t42368 = element(q2_24405, 1.0); f2589(t42368, element(q2_24405, 2.0), yh_22158, H0_22155, f3_22146, dz_22138); }) + 0.6))});
}
// lamped 82699
Value f2636(Value p_24921, Value q2_24922, double k2_24923) { Globals& G = *now_; 
return (truthy(k2_24923) ? ({ const Value t43466[] = {p_24921, ({ const Value t43467[] = {({ const Value t43468[] = {q2_24922}; call(G.hex5_2565, undefined, t43468, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2093, undefined, t43467, uint32_t(2)); }), Value((0.7 * k2_24923))}; call(G.mixc3_2567, undefined, t43466, uint32_t(3)); }) : p_24921);
}
// function 88006
Value w2748(const Call& c) { (void)c;   const Value c2_25442 = c.fn->held_()[0];  Value p_25464 = c[0]; 
return ({ const Value t44314 = c2_25442; ({ Arr* t44315 = array(1); spread(t44315, p_25464); const Value t44315r = invoke(t44314, NM(276), SITE(28083), t44315->a, uint32_t(t44315->n)); keep(t44315); t44315r; }); });
}
// function 90302
Value w2800(const Call& c) { (void)c;     Value q2_25809 = c[0]; 
return Value((truthy(get(q2_25809, NM(1638), SITE(28553))) ? 1.0 : 0.0));
}
// Y 91490
Value w2836(const Call& c) { (void)c;   const Value P15_25981 = c.fn->held_()[0];  Value q2_26020 = c[0]; 
return ({ const Value t45518 = P15_25981; ({ const Value t45519[] = {add(q2_26020, Value(0.26))}; invoke(t45518, NM(560), SITE(28830), t45519, uint32_t(1)); }); });
}
// function 91838
Value w2847(const Call& c) { (void)c;   const Value c2_26096 = c.fn->held_()[0];  const Value t45650 = listOf(c[0]); Value x_26107 = element(t45650, 0.0); Value y_26108 = element(t45650, 1.0); Value e_26109 = c[1]; 
return ({ const Value t45651 = c2_26096; const Value t45652 = element(t45651, (truthy(e_26109) ? TX(257) : TX(258))); ({ const Value t45653[] = {x_26107, y_26108}; call(t45652, t45651, t45653, uint32_t(2)); }); });
}
// function 91979
Value w2864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26260 = c.fn->held_()[0]; const Value x02_26256 = c.fn->held_()[1]; const Value SP_26258 = c.fn->held_()[2]; const Value Y_26259 = c.fn->held_()[3]; const Value d_26267 = c.fn->held_()[4]; const Value sd_26263 = c.fn->held_()[5]; const Value i0_26254 = c.fn->held_()[6]; const double m3_26264 = num(c.fn->held_()[7]); const Value z_26253 = c.fn->held_()[8];  Value a2_26272 = c[0]; Value b_26273 = c[1]; 
{ Value e_26274 = a2_26272;
for (; less(e_26274, b_26273, 2); (e_26274 = Value((num(e_26274) + 1.0)))) {
(void)({ const Value t45866 = c2_26260; const Value t45867 = element(t45866, (equal(e_26274, a2_26272) ? TX(258) : TX(257))); ({ const Value t45868[] = {add(x02_26256, Value((num(e_26274) * num(SP_26258)))), Value(({ double t45872 = ({ Value t45871 = element(Y_26259, e_26274); (num(t45871) - (({ double t45870 = Jmin(1.0, (num(element(d_26267, e_26274)) * 5.0)); (t45870 * (3.0 + (7.0 * num(({ const Value t45869[] = {sd_26263, Value(1816.0), add(i0_26254, e_26274)}; call(G.hash_268, undefined, t45869, uint32_t(3)); }))))); }) * m3_26264)); }); (t45872 + (((Jmin(1.0, num(element(d_26267, e_26274))) * num(z_26253)) * 0.02) * m3_26264)); }))}; call(t45867, t45866, t45868, uint32_t(2)); }); });
} }
{ Value e_26275 = b_26273;
for (; less(e_26275, a2_26272, 3); (e_26275 = Value((num(e_26275) - 1.0)))) {
(void)({ const Value t45874 = c2_26260; ({ const Value t45875[] = {add(x02_26256, Value((num(e_26275) * num(SP_26258)))), ({ Value t45876 = element(Y_26259, e_26275); add(t45876, Value((((Jmin(1.0, (num(element(d_26267, e_26275)) * 2.2)) * num(z_26253)) * 0.085) * m3_26264))); })}; invoke(t45874, NM(276), SITE(29065), t45875, uint32_t(2)); }); });
} }
(void)({ const Value t45877 = c2_26260; invoke(t45877, NM(277), SITE(29066), nullptr, uint32_t(0)); });
return undefined;
}
// at19 101176
Value f3098(double a2_27889, double v_27890, Value l1_27874, Value r12_27875, Value l2_27876, Value r22_27877, Value ya_27878, Value yb_27879, Value yc_27880, Value yd_27881) { Globals& G = *now_; 
return listed({({ const Value t49355[] = {({ const Value t49356[] = {l1_27874, r12_27875, Value(a2_27889)}; call(G.mix3_265, undefined, t49356, uint32_t(3)); }), ({ const Value t49357[] = {l2_27876, r22_27877, Value(a2_27889)}; call(G.mix3_265, undefined, t49357, uint32_t(3)); }), Value(v_27890)}; call(G.mix3_265, undefined, t49355, uint32_t(3)); }), ({ const Value t49358[] = {({ const Value t49359[] = {ya_27878, yb_27879, Value(a2_27889)}; call(G.mix3_265, undefined, t49359, uint32_t(3)); }), ({ const Value t49360[] = {yc_27880, yd_27881, Value(a2_27889)}; call(G.mix3_265, undefined, t49360, uint32_t(3)); }), Value(v_27890)}; call(G.mix3_265, undefined, t49358, uint32_t(3)); })});
}
// function 103748
Value w3193(const Call& c) { (void)c;     Value q2_28759 = c[0]; 
return ({ const Value t51202 = get(q2_28759, NM(1700), SITE(32227)); truthy(t51202) ? t51202 : Value(0.0); });
}
// function 104013
Value w3211(const Call& c) { (void)c;   const double a2_28939 = num(c.fn->held_()[0]); const double w_28938 = num(c.fn->held_()[1]); const double top3_28937 = num(c.fn->held_()[2]);  Value __28942 = c[0]; Value e_28943 = c[1]; 
return listed({listed({Value((a2_28939 + ((w_28938 * num(add(e_28943, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28939 + ((w_28938 * num(add(e_28943, Value(1.0)))) / 6.0))), Value(top3_28937)})});
}
// clayhouse 105735
Value f3267(Value K2_29432, Value P15_29433, Value r4_29434, Value mat5_29435, Value i_29436, Value W9_29437, Value X_29438) { Globals& G = *now_; 
if (less(({ const Value t52673[] = {Value(1.0)}; call(r4_29434, undefined, t52673, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52678 = (less(({ const Value t52674[] = {Value(2.0)}; call(r4_29434, undefined, t52674, uint32_t(1)); }), Value(0.5), 0) ? TX(2228) : TX(2176)); Value t52679 = add(X_29438, Value(4.0)); double t52680 = (6.0 + (2.0 * num(({ const Value t52675[] = {Value(3.0)}; call(r4_29434, undefined, t52675, uint32_t(1)); })))); double t52681 = double(i32(num(i_29436)) & i32(15.0)); Value t52682 = ({ 0.0; undefined; }); f2999(K2_29432, t52678, t52679, Value(61.0), Value(t52680), Value(t52681), mat5_29435, t52682, ({ const Value t52676 = P15_29433; ({ const Value t52677[] = {Value(0.0)}; invoke(t52676, NM(560), SITE(32959), t52677, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29439 = (less(({ const Value t52685[] = {Value(4.0)}; call(r4_29434, undefined, t52685, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29437, Value(0.03)) : Value(({ double t52684 = (num(W9_29437) - 0.6); (t52684 - (1.4 * num(({ const Value t52683[] = {Value(4.0)}; call(r4_29434, undefined, t52683, uint32_t(1)); })))); }))); Value h4_29440 = (truthy(({ const double t52689 = double(i32(num(i_29436)) & i32(1.0)); !truthy(t52689) ? Value(t52689) : Value(less(({ const Value t52688[] = {Value(5.0)}; call(r4_29434, undefined, t52688, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52686[] = {Value(6.0)}; call(r4_29434, undefined, t52686, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52687[] = {Value(6.0)}; call(r4_29434, undefined, t52687, uint32_t(1)); })))))); Value Q6_29441 = ({ Obj* t52690 = object(3); copyInto(t52690, P15_29433); t52690->put(NM(477), Value(function(w3268, "X", 1, {P15_29433, w_29439}, 2))); t52690->put(NM(560), get(P15_29433, NM(560), SITE(32960))); Value{t52690}; });
(void)({ Q6_29441; undefined; });
if (less(({ const Value t52691[] = {Value(7.0)}; call(r4_29434, undefined, t52691, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3074(K2_29432, P15_29433, Value(function(w3269, "", 1, {r4_29434}, 2)), mat5_29435, i_29436, w_29439, X_29438, TX(2229));
return undefined;
}
}
Value q2_29442 = ({ const Value t52692[] = {K2_29432, ({ const Value t52693 = P15_29433; ({ const Value t52694[] = {Value((num(w_29439) / 2.0))}; invoke(t52693, NM(477), SITE(32961), t52694, uint32_t(1)); }); }), ({ const Value t52695 = P15_29433; ({ const Value t52696[] = {Value(0.0)}; invoke(t52695, NM(560), SITE(32962), t52696, uint32_t(1)); }); }), get(P15_29433, NM(302), SITE(32963)), get(P15_29433, NM(190), SITE(32964))}; call(G.pen5_3186, undefined, t52692, uint32_t(5)); });
(void)({ Value t52699 = ({ Value t52698 = G.MUD_3319; element(t52698, double(i32((num(({ const Value t52697[] = {Value(20.0)}; call(r4_29434, undefined, t52697, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3246(K2_29432, q2_29442, mat5_29435, r4_29434, w_29439, h4_29440, t52699, less(get(P15_29433, NM(302), SITE(32965)), Value(3.0), 1)); });
if (less(h4_29440, Value(6.0), 1)) {
{
{ double e_29445 = 0.0;
for (; (e_29445 < 4.0); (e_29445 = (e_29445 + 1.0))) {
{
(void)({ const Value t52701 = q2_29442; ({ const Value t52702[] = {listed({listed({Value(({ double t52704 = (((-num(w_29439)) / 2.0) + 0.5); (t52704 + (({ double t52703 = e_29445; (t52703 * (num(w_29439) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52706 = (((-num(w_29439)) / 2.0) + 0.6); (t52706 + (({ double t52705 = e_29445; (t52705 * (num(w_29439) - 1.4)); }) / 3.0)); })), add(h4_29440, Value(0.9))}), listed({Value(({ double t52708 = (((-num(w_29439)) / 2.0) + 0.9); (t52708 + (({ double t52707 = e_29445; (t52707 * (num(w_29439) - 1.4)); }) / 3.0)); })), add(h4_29440, Value(1.2))}), listed({Value(({ double t52710 = (((-num(w_29439)) / 2.0) + 1.0); (t52710 + (({ double t52709 = e_29445; (t52709 * (num(w_29439) - 1.4)); }) / 3.0)); })), add(h4_29440, Value(0.9))}), listed({Value(({ double t52712 = (((-num(w_29439)) / 2.0) + 1.1); (t52712 + (({ double t52711 = e_29445; (t52711 * (num(w_29439) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52713[] = {({ const Value t52716 = ({ Value t52715 = G.MUD_3319; element(t52715, double(i32((num(({ const Value t52714[] = {Value(20.0)}; call(r4_29434, undefined, t52714, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52717[] = {Value(function(w3270, "", 1, {}, 2))}; invoke(t52716, NM(16), SITE(32966), t52717, uint32_t(1)); }); })}; call(mat5_29435, undefined, t52713, uint32_t(1)); }), Value(less(get(P15_29433, NM(302), SITE(32967)), Value(3.0), 1))}; invoke(t52701, NM(562), SITE(32968), t52702, uint32_t(3)); }); });
{ double k_29447 = 0.0;
for (; (k_29447 < 2.0); (k_29447 = (k_29447 + 1.0))) {
(void)({ const Value t52719 = q2_29442; ({ const Value t52720[] = {listed({listed({listed({Value(({ double t52722 = (((-num(w_29439)) / 2.0) + 0.5); (t52722 + (({ double t52721 = e_29445; (t52721 * (num(w_29439) - 1.4)); }) / 3.0)); })), Value((num(h4_29440) * (0.5 + (0.3 * k_29447))))}), listed({Value(({ double t52724 = (((-num(w_29439)) / 2.0) + 1.5); (t52724 + (({ double t52723 = e_29445; (t52723 * (num(w_29439) - 1.4)); }) / 3.0)); })), Value((num(h4_29440) * (0.5 + (0.3 * k_29447))))})})}), ({ const Value t52725[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29435, undefined, t52725, uint32_t(1)); }), Value(1.3)}; invoke(t52719, NM(210), SITE(32969), t52720, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3267(const Call& c) { (void)c;  return Value(f3267(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ok2 109749
bool f3292(double X_29685, Value K2_29661) { Globals& G = *now_; 
return less(({ const Value t53202[] = {K2_29661, Value(X_29685), TX(2237)}; call(G.share5_3457, undefined, t53202, uint32_t(3)); }), Value(0.6), 1);
}
// function 111998
Value w3345(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30144 = c.fn->held_()[0]; const Value PX_30148 = c.fn->held_()[1]; const double z1_30156 = num(c.fn->held_()[2]); const Value PY_30149 = c.fn->held_()[3]; const Value K2_30143 = c.fn->held_()[4];  Value X_30167 = c[0]; Value i_30168 = c[1]; 
return ({ const Value t54154 = c2_30144; const Value t54155 = element(t54154, (truthy(i_30168) ? TX(257) : TX(258))); ({ const Value t54156[] = {({ const Value t54157[] = {X_30167, Value(z1_30156)}; call(PX_30148, undefined, t54157, uint32_t(2)); }), ({ const Value t54158[] = {({ const Value t54159[] = {K2_30143, X_30167}; call(G.levOf_3525, undefined, t54159, uint32_t(2)); }), Value(z1_30156)}; call(PY_30149, undefined, t54158, uint32_t(2)); })}; call(t54155, t54154, t54156, uint32_t(2)); }); });
}
// airLevel 115276
Value f3390(Value w_30622, Value s2_30623, Value still13_30624) { Globals& G = *now_; 
Value q2_30625 = ({ const Value t55337[] = {w_30622, s2_30623}; call(G.lockAt_3601, undefined, t55337, uint32_t(2)); });
if (!truthy(q2_30625)) {
return Value((truthy(still13_30624) ? (truthy(({ const Value t55338[] = {w_30622, s2_30623}; call(still13_30624, undefined, t55338, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30626 = ({ const Value t55339[] = {w_30622, q2_30625}; call(G.lockState_3609, undefined, t55339, uint32_t(2)); }); const Value t55341 = listOf(({ const Value t55340[] = {q2_30625}; call(G.ends3_3604, undefined, t55340, uint32_t(1)); })); Value lo_30627 = element(t55341, 0.0); Value hi_30628 = element(t55341, 1.0); Value i_30630 = ({ const Value t55342[] = {q2_30625, s2_30623}; call(G.roomAt_3605, undefined, t55342, uint32_t(2)); });
Value p_30631 = f3391(i_30630, lo_30627, q2_30625, hi_30628, S44_30626);
{ double k_30633 = 0.0;
for (; ({ double t55344 = k_30633; less(Value(t55344), lengthOf(get(q2_30625, NM(1715), SITE(34413)), SITE(34414)), 0); }); (k_30633 = (k_30633 + 1.0))) {
{
double d_30634 = (num(s2_30623) - num(({ Value t55345 = get(q2_30625, NM(1715), SITE(34415)); element(t55345, k_30633); })));
if (((std::fabs(d_30634) < 5.0) && less(({ Value t55346 = get(S44_30626, NM(171), SITE(34416)); element(t55346, k_30633); }), Value(0.0), 1))) {
(void)(p_30631 = ({ const Value t55347[] = {p_30631, ({ const Value t55348[] = {f3391(Value((k_30633 - 1.0)), lo_30627, q2_30625, hi_30628, S44_30626), f3391(Value(k_30633), lo_30627, q2_30625, hi_30628, S44_30626), ({ const Value t55349[] = {Value((0.5 + (d_30634 / 10.0)))}; call(G.clamp4_264, undefined, t55349, uint32_t(1)); })}; call(G.mix3_265, undefined, t55348, uint32_t(3)); }), ({ Value t55350 = get(S44_30626, NM(171), SITE(34417)); element(t55350, k_30633); })}; call(G.mix3_265, undefined, t55347, uint32_t(3)); }));
}
}
} }
return p_30631;
}
// has 115309
Value w3396(const Call& c) { (void)c;   const Value free4_30680 = c.fn->held_()[0]; Box* S44_30646 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30678 = c.fn->held_()[2]; const Value under13_30653 = c.fn->held_()[3];  Value o_30681 = c[0]; 
return ({ const bool t55690 = !!truthy(({ Value t55684; t55684 = ({ const Value t55685 = free4_30680; if (t55685.none()) goto L55683; ({ const Value t55686[] = {o_30681}; invoke(t55685, NM(84), SITE(34689), t55686, uint32_t(1)); }); }); L55683: t55684; })); t55690 ? Value(t55690) : ({ const bool t55689 = less(element(get(S44_30646->v, NM(171), SITE(34690)), k_30678), Value(0.97), 3); !t55689 ? Value(t55689) : ({ const Value t55687 = element(under13_30653, k_30678); ({ const Value t55688[] = {o_30681}; invoke(t55687, NM(84), SITE(34691), t55688, uint32_t(1)); }); }); }); });
}
// put 116873
Value w3424(const Call& c) { (void)c;   const Value U2_30833 = c.fn->held_()[0]; const double X_30835 = num(c.fn->held_()[1]); const double z_30836 = num(c.fn->held_()[2]);  Value k_30859 = c[0]; Value x_30860 = c[1]; Value dz_30861 = c[2]; Value w_30862 = c[3]; Value h4_30863 = c[4]; Value t55878 = c[5]; if (t55878.undef()) t55878 = Value(0.0); Value sd_30864 = t55878; 
return ({ const Value t55879 = U2_30833; ({ const Value t55880[] = {add(TX(2297), k_30859), add(Value(X_30835), x_30860), add(Value(z_30836), dz_30861), w_30862, h4_30863, sd_30864, Value(function(w3425, "", 1, {k_30859, w_30862, h4_30863, sd_30864}, 2))}; invoke(t55879, NM(1147), SITE(34833), t55880, uint32_t(7)); }); });
}
// function 116921
Value w3431(const Call& c) { (void)c;     Value v2_30919 = c[0]; 
return Value((num(v2_30919) * 0.7));
}
// function 117705
Value w3522(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31435 = c.fn->held_()[0]; const double X_31440 = num(c.fn->held_()[1]); const Value r4_31439 = c.fn->held_()[2];   
return ({ const Value t57222 = U2_31435; ({ const Value t57223[] = {TX(2326), Value(X_31440), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57224[] = {Value(1.0)}; call(r4_31439, undefined, t57224, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3653, NM(1746), SITE(35694))}; invoke(t57222, NM(1147), SITE(35695), t57223, uint32_t(7)); }); });
}
// Y 118464
Value f3594(Value p_31968, Value K2_31937, Value G23_31947) { 
return ({ const Value t58708 = K2_31937; ({ const Value t58709[] = {add(G23_31947, element(p_31968, 2.0)), element(p_31968, 1.0)}; invoke(t58708, NM(593), SITE(36569), t58709, uint32_t(2)); }); });
}
// PY 118619
Value w3618(const Call& c) { (void)c;     Value h4_32092 = c[0]; 
return Value((-num(h4_32092)));
}
// kerb 119611
Value f3677(Value K2_32596, Value q2_32597) { Globals& G = *now_; 
const Value t59869 = K2_32596; needObject(t59869); Value c2_32598 = get(t59869, NM(186), SITE(37293)); Value PX_32599 = get(t59869, NM(592), SITE(37294)); Value PY_32600 = get(t59869, NM(593), SITE(37295)); Value f3_32601 = get(t59869, NM(116), SITE(37296)); Value dz_32602 = get(t59869, NM(587), SITE(37297)); double a2_32604 = ({ Value t59870 = get(q2_32597, NM(60), SITE(37298)); Jmax(num(t59870), (num(get(K2_32596, NM(498), SITE(37299))) - 3.0)); }); double b_32605 = ({ Value t59871 = get(q2_32597, NM(129), SITE(37300)); Jmin(num(t59871), num(add(get(K2_32596, NM(499), SITE(37301)), Value(3.0)))); });
if ((b_32605 <= a2_32604)) {
return undefined;
}
(void)({ double t59874 = (num(G.Z0_3759) - 0.1); f3679(t59874, 0.0, Value(26.9), 0.0, ({ const Value t59872[] = {K2_32596, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59873[] = {K2_32596}; call(G.soft5_3768, undefined, t59873, uint32_t(1)); }))))}; call(G.lit5_3769, undefined, t59872, uint32_t(3)); }), c2_32598, PX_32599, a2_32604, PY_32600, b_32605, K2_32596); });
(void)f3679(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59875[] = {K2_32596, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3769, undefined, t59875, uint32_t(3)); }), c2_32598, PX_32599, a2_32604, PY_32600, b_32605, K2_32596);
(void)({ const Value t59876 = c2_32598; invoke(t59876, NM(119), SITE(37302), nullptr, uint32_t(0)); });
{ double X_32615 = std::ceil(a2_32604);
for (; (X_32615 < b_32605); (void)(X_32615 = (X_32615 + 1.0))) {
{
(void)({ const Value t59878 = c2_32598; ({ const Value t59879[] = {({ const Value t59880[] = {Value(X_32615), Value(28.0)}; call(PX_32599, undefined, t59880, uint32_t(2)); }), ({ const Value t59881[] = {f3678(X_32615, K2_32596), Value(28.0)}; call(PY_32600, undefined, t59881, uint32_t(2)); })}; invoke(t59878, NM(326), SITE(37303), t59879, uint32_t(2)); }); });
(void)({ const Value t59882 = c2_32598; ({ const Value t59883[] = {({ const Value t59884[] = {Value((X_32615 + 0.6)), Value(27.0)}; call(PX_32599, undefined, t59884, uint32_t(2)); }), ({ const Value t59885[] = {f3678(X_32615, K2_32596), Value(27.0)}; call(PY_32600, undefined, t59885, uint32_t(2)); })}; invoke(t59882, NM(276), SITE(37304), t59883, uint32_t(2)); }); });
}
} }
(void)({ const Value t59889 = ({ const Value t59886 = K2_32596; ({ const Value t59887[] = {G.BLACK18_3764, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59888[] = {get(K2_32596, NM(645), SITE(37305))}; call(G.clamp4_264, undefined, t59888, uint32_t(1)); }))))))}; invoke(t59886, NM(555), SITE(37306), t59887, uint32_t(2)); }); }); set(c2_32598, NM(289), t59889, SITE(37307)); t59889; });
(void)({ const double t59890 = 1.0; set(c2_32598, NM(290), Value(t59890), SITE(37308)); t59890; });
(void)({ const Value t59891 = c2_32598; invoke(t59891, NM(291), SITE(37309), nullptr, uint32_t(0)); });
(void)({ Value t59894 = G.Z1_3760; f3679(36.3, 0.22, t59894, 0.22, ({ const Value t59892[] = {K2_32596, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59893[] = {K2_32596}; call(G.soft5_3768, undefined, t59893, uint32_t(1)); }))))}; call(G.lit5_3769, undefined, t59892, uint32_t(3)); }), c2_32598, PX_32599, a2_32604, PY_32600, b_32605, K2_32596); });
(void)f3679(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59895[] = {K2_32596, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59896[] = {K2_32596}; call(G.soft5_3768, undefined, t59896, uint32_t(1)); }))))}; call(G.lit5_3769, undefined, t59895, uint32_t(3)); }), c2_32598, PX_32599, a2_32604, PY_32600, b_32605, K2_32596);
double m3_32607 = (num(f3_32601) / num(add(Value(36.4), dz_32602))); double calm2_32608 = (1.0 - (0.8 * num(({ const Value t59897[] = {get(K2_32596, NM(645), SITE(37310))}; call(G.clamp4_264, undefined, t59897, uint32_t(1)); }))));
(void)({ const Value t59898 = c2_32598; invoke(t59898, NM(119), SITE(37311), nullptr, uint32_t(0)); });
for (Walk t59899(listed({Value(0.8), Value(1.25)})); t59899.next();) { Value h4_32616 = t59899.now();
{
(void)({ const Value t59900 = c2_32598; ({ const Value t59901[] = {({ const Value t59902[] = {Value(a2_32604), Value(36.4)}; call(PX_32599, undefined, t59902, uint32_t(2)); }), ({ const Value t59903[] = {add(f3678(a2_32604, K2_32596), h4_32616), Value(36.4)}; call(PY_32600, undefined, t59903, uint32_t(2)); })}; invoke(t59900, NM(326), SITE(37312), t59901, uint32_t(2)); }); });
(void)({ const Value t59904 = c2_32598; ({ const Value t59905[] = {({ const Value t59906[] = {Value(b_32605), Value(36.4)}; call(PX_32599, undefined, t59906, uint32_t(2)); }), ({ const Value t59907[] = {add(f3678(b_32605, K2_32596), h4_32616), Value(36.4)}; call(PY_32600, undefined, t59907, uint32_t(2)); })}; invoke(t59904, NM(276), SITE(37313), t59905, uint32_t(2)); }); });
}
}
{ double X_32617 = (std::ceil((a2_32604 / 2.4)) * 2.4);
for (; (X_32617 < b_32605); (void)(X_32617 = (X_32617 + 2.4))) {
{
(void)({ const Value t59909 = c2_32598; ({ const Value t59910[] = {({ const Value t59911[] = {Value(X_32617), Value(36.4)}; call(PX_32599, undefined, t59911, uint32_t(2)); }), ({ const Value t59912[] = {add(f3678(X_32617, K2_32596), Value(0.2)), Value(36.4)}; call(PY_32600, undefined, t59912, uint32_t(2)); })}; invoke(t59909, NM(326), SITE(37314), t59910, uint32_t(2)); }); });
(void)({ const Value t59913 = c2_32598; ({ const Value t59914[] = {({ const Value t59915[] = {Value(X_32617), Value(36.4)}; call(PX_32599, undefined, t59915, uint32_t(2)); }), ({ const Value t59916[] = {add(f3678(X_32617, K2_32596), Value(1.25)), Value(36.4)}; call(PY_32600, undefined, t59916, uint32_t(2)); })}; invoke(t59913, NM(276), SITE(37315), t59914, uint32_t(2)); }); });
}
} }
(void)({ const Value t59919 = ({ const Value t59917[] = {K2_32596, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59918[] = {K2_32596}; call(G.soft5_3768, undefined, t59918, uint32_t(1)); })))), null, Value((0.8 * calm2_32608))}; call(G.lit5_3769, undefined, t59917, uint32_t(5)); }); set(c2_32598, NM(289), t59919, SITE(37316)); t59919; });
(void)({ const double t59920 = Jmax(1.0, (0.05 * m3_32607)); set(c2_32598, NM(290), Value(t59920), SITE(37317)); t59920; });
(void)({ const Value t59921 = c2_32598; invoke(t59921, NM(291), SITE(37318), nullptr, uint32_t(0)); });
return undefined;
}
// Hs 121007
double f3738(double u_33078, Value R6_33066, Value h4_33072) { 
return (((num(R6_33066) * num(h4_33072)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_33078 * u_33078)))));
}
// function 121392
Value w3749(const Call& c) { (void)c;   const Value c2_33136 = c.fn->held_()[0];  Value p_33153 = c[0]; Value e_33154 = c[1]; 
return ({ const Value t61060 = c2_33136; const Value t61061 = element(t61060, (truthy(e_33154) ? TX(257) : TX(258))); ({ const Value t61062[] = {element(p_33153, 0.0), element(p_33153, 1.0)}; call(t61061, t61060, t61062, uint32_t(2)); }); });
}
// function 121593
Value w3758(const Call& c) { (void)c;   const double i_33186 = num(c.fn->held_()[0]); const Value K2_33182 = c.fn->held_()[1];  Value q2_33201 = c[0]; 
return Value((!equal(q2_33201, Value(f3756((i_33186 - 1.0), K2_33182))) && !equal(q2_33201, Value(f3756((i_33186 + 1.0), K2_33182)))));
}
// pagoda 124169
Value f3938(Value K2_34495, Value P15_34496, double x_34497, double H7_34498, double n3_34499, Value o_34500) { Globals& G = *now_; if (missing(H7_34498)) H7_34498 = 32.0; if (missing(n3_34499)) n3_34499 = 5.0; if (missing(o_34500)) o_34500 = Value(object()); 
Value f3_34501 = ({ const Value t64191[] = {K2_34495}; call(G.near6_3183, undefined, t64191, uint32_t(1)); }); Value red_34502 = get(o_34500, NM(24), SITE(39710)); Value s2_34503 = ({ const Value t64192 = get(o_34500, NM(103), SITE(39711)); truthy(t64192) ? t64192 : Value(1.0); }); Value tile2_34504 = ({ const Value t64193[] = {({ const Value t64196 = get(o_34500, NM(1775), SITE(39712)); truthy(t64196) ? t64196 : ({ Value t64195 = G.TILE5_4012; element(t64195, ({ const Value t64194[] = {s2_34503, Value(3.0)}; call(G.mod2_3970, undefined, t64194, uint32_t(2)); })); }); })}; call(f3_34501, undefined, t64193, uint32_t(1)); }); double body3_34505 = (H7_34498 * 0.7); double sh4_34506 = (body3_34505 / (n3_34499 + 0.2));
Box* y_34507 = box(Value(1.0));
(void)({ const Value t64197 = P15_34496; ({ const Value t64198[] = {Value((x_34497 - (H7_34498 * 0.15))), Value(0.0), Value((H7_34498 * 0.3)), Value(1.0), ({ const Value t64199[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34501, undefined, t64199, uint32_t(1)); })}; invoke(t64197, NM(476), SITE(39713), t64198, uint32_t(5)); }); });
{ double e_34511 = 0.0;
for (; (e_34511 < n3_34499); (e_34511 = (e_34511 + 1.0))) {
{
double k_34512 = (1.0 - (e_34511 * 0.085)); double w_34513 = ((H7_34498 * 0.19) * k_34512); double h4_34514 = (sh4_34506 * (truthy(e_34511) ? 0.5 : 0.62));
(void)({ const Value t64201 = P15_34496; ({ const Value t64202[] = {Value((x_34497 - (w_34513 / 2.0))), y_34507->v, Value(w_34513), Value(h4_34514), ({ const Value t64203[] = {G.PLASTER4_4014}; call(f3_34501, undefined, t64203, uint32_t(1)); })}; invoke(t64201, NM(476), SITE(39714), t64202, uint32_t(5)); }); });
Value wood5_34515 = ({ const Value t64204[] = {(truthy(red_34502) ? G.VERM_3901 : element(G.WOOD5_4013, 1.0))}; call(f3_34501, undefined, t64204, uint32_t(1)); });
(void)({ const Value t64205 = P15_34496; ({ const Value t64206[] = {({ const Value t64207 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64208[] = {Value(function(w3939, "", 1, {Value(x_34497), Value(w_34513), Value(reinterpret_cast<uint64_t>(y_34507), 0), Value(h4_34514)}, 2))}; invoke(t64207, NM(16), SITE(39715), t64208, uint32_t(1)); }); }), wood5_34515, Value(Jmax(1.0, (0.3 * num(get(P15_34496, NM(302), SITE(39716))))))}; invoke(t64205, NM(210), SITE(39717), t64206, uint32_t(3)); }); });
(void)({ const Value t64209 = P15_34496; ({ const Value t64210[] = {Value((x_34497 - (w_34513 * 0.16))), y_34507->v, Value((w_34513 * 0.32)), Value((h4_34514 * 0.74)), ({ const Value t64211 = K2_34495; ({ const Value t64212[] = {({ const Value t64213 = K2_34495; ({ const Value t64214[] = {({ const Value t64215 = get(K2_34495, NM(207), SITE(39718)); ({ const Value t64216[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64215, NM(193), SITE(39719), t64216, uint32_t(1)); }); }), G.WARM25_3897, Value(({ double t64218 = (0.6 * num(({ const Value t64217[] = {K2_34495}; call(G.eve3_3916, undefined, t64217, uint32_t(1)); }))); (t64218 * (truthy(e_34511) ? 0.3 : 1.0)); }))}; invoke(t64213, NM(556), SITE(39720), t64214, uint32_t(3)); }); })}; invoke(t64211, NM(555), SITE(39721), t64212, uint32_t(1)); }); }), Value(false)}; invoke(t64209, NM(476), SITE(39722), t64210, uint32_t(6)); }); });
if (truthy(e_34511)) {
{
(void)({ const Value t64219 = P15_34496; ({ const Value t64220[] = {Value((x_34497 - (w_34513 * 0.66))), Value((num(y_34507->v) - 0.1)), Value((w_34513 * 1.32)), Value(0.24), wood5_34515, Value(false)}; invoke(t64219, NM(476), SITE(39723), t64220, uint32_t(6)); }); });
(void)({ const Value t64221 = P15_34496; ({ const Value t64222[] = {listed({listed({listed({Value((x_34497 - (w_34513 * 0.66))), add(y_34507->v, Value(0.8))}), listed({Value((x_34497 + (w_34513 * 0.66))), add(y_34507->v, Value(0.8))})})}), wood5_34515, Value(1.0)}; invoke(t64221, NM(210), SITE(39724), t64222, uint32_t(3)); }); });
}
}
(void)({ const Value t64223[] = {K2_34495, P15_34496, Value(x_34497), Value((w_34513 * 1.06)), Value((num(add(y_34507->v, Value(h4_34514))) - 0.1)), Value((sh4_34506 * 0.16)), red_34502}; call(G.brackets_4021, undefined, t64223, uint32_t(7)); });
(void)(y_34507->v = add(y_34507->v, Value((h4_34514 + (sh4_34506 * 0.08)))));
(void)({ const Value t64224[] = {K2_34495, P15_34496, Value(x_34497), Value(w_34513), y_34507->v, Value((sh4_34506 * ((e_34511 == (n3_34499 - 1.0)) ? 0.5 : 0.34))), tile2_34504, made(SHAPE(629), {TX(607), Value(((H7_34498 * 0.1) * k_34512)), Value((H7_34498 * 0.013)), Value(0.7), (truthy(red_34502) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3925, undefined, t64224, uint32_t(8)); });
(void)(y_34507->v = ({ Value t64225 = y_34507->v; add(t64225, Value((sh4_34506 * ((e_34511 == (n3_34499 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34508 = ({ const Value t64226[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34501, undefined, t64226, uint32_t(1)); }); double top3_34509 = H7_34498; Value l_34510 = Value(array());
(void)({ const Value t64227 = P15_34496; ({ const Value t64228[] = {listed({listed({listed({Value(x_34497), y_34507->v}), listed({Value(x_34497), Value(top3_34509)})})}), q2_34508, Value(Jmax(1.2, (0.22 * num(get(P15_34496, NM(302), SITE(39725))))))}; invoke(t64227, NM(210), SITE(39726), t64228, uint32_t(3)); }); });
{ double e_34517 = 0.0;
for (; (e_34517 < 9.0); (e_34517 = (e_34517 + 1.0))) {
(void)({ const Value t64230 = l_34510; ({ const Value t64231[] = {listed({listed({Value((x_34497 - ((H7_34498 * 0.017) * (1.0 - (e_34517 * 0.05))))), ({ Value t64233 = add(y_34507->v, Value(1.0)); add(t64233, Value((({ double t64232 = ((top3_34509 - num(y_34507->v)) - 3.0); (t64232 * e_34517); }) / 9.0))); })}), listed({Value((x_34497 + ((H7_34498 * 0.017) * (1.0 - (e_34517 * 0.05))))), ({ Value t64235 = add(y_34507->v, Value(1.0)); add(t64235, Value((({ double t64234 = ((top3_34509 - num(y_34507->v)) - 3.0); (t64234 * e_34517); }) / 9.0))); })})})}; invoke(t64230, NM(2), SITE(39727), t64231, uint32_t(1)); }); });
} }
(void)({ const Value t64236 = P15_34496; ({ const Value t64237[] = {l_34510, q2_34508, Value(Jmax(1.0, (0.24 * num(get(P15_34496, NM(302), SITE(39728))))))}; invoke(t64236, NM(210), SITE(39729), t64237, uint32_t(3)); }); });
(void)({ const Value t64238 = P15_34496; ({ const Value t64239[] = {Value(x_34497), Value(top3_34509), Value((H7_34498 * 0.008)), q2_34508, Value(false)}; invoke(t64238, NM(349), SITE(39730), t64239, uint32_t(5)); }); });
return undefined;
}
// function 126090
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35154 = c.fn->held_()[0];  Value X_35168 = c[0]; 
return ({ const Value t66235[] = {K2_35154, X_35168, Value((-1.0))}; call(G.deckAt2_4055, undefined, t66235, uint32_t(3)); });
}
// function 129357
Value w4061(const Call& c) { (void)c;   const Value kind3_35544 = c.fn->held_()[0];  Value q2_35560 = c[0]; 
return ({ const Value t66959 = element(q2_35560, kind3_35544); truthy(t66959) ? t66959 : Value(0.0); });
}
// function 129487
Value w4082(const Call& c) { (void)c;     Value R7_35752 = c[0]; 
return get(R7_35752, NM(479), SITE(41213));
}
// function 132177
Value w4397(const Call& c) { (void)c;     Value p_37995 = c[0]; Value q2_37996 = c[1]; 
return Value((num(p_37995) - num(q2_37996)));
}
// P15 132533
Value f4436(double u_38365, double v_38366, double x02_38360, double d_38318, double y12_38362, Box* frame5_38296) { 
return listed({Value((x02_38360 - ((d_38318 * u_38365) * 0.52))), Value((((y12_38362 - 0.02) - (v_38366 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38365 * 5.0)), frame5_38296->v))))))});
}
// joint3 134709
Value f4454(Value X_38513, double f3_38514, double w_38515, Value out10_38494, Value L5_38495, Value R6_38496) { if (missing(f3_38514)) f3_38514 = 0.62; if (missing(w_38515)) w_38515 = 0.06; 
return ({ const Value t71794 = out10_38494; ({ const Value t71795[] = {made(SHAPE(684), {listed({listed({X_38513, L5_38495}), listed({X_38513, R6_38496})}), Value(w_38515), listed({Value(f3_38514), Value(f3_38514), Value(f3_38514)})})}; invoke(t71794, NM(2), SITE(44171), t71795, uint32_t(1)); }); });
}
// g 134735
double f4458(double n3_38541, Value h4_38530) { 
return (0.22 * (num(({ const Value t71855[] = {Value(10.0), Value(n3_38541)}; call(h4_38530, undefined, t71855, uint32_t(2)); })) - 0.5));
}
// canopy4 135477
Value f4551(Value s2_39277, Value o_39278, Value g_39279, Value R6_39266, Value W9_39267, Value box11_39264, double IN3_39272, Value L5_39257, Value a2_39261, Value roof6_39270, Value sc_39258, Value flat12_39263, Value top3_39271) { Globals& G = *now_; 
Value y_39280 = add(g_39279, Value(2.4)); Value pole3_39281 = (truthy(get(R6_39266, NM(1110), SITE(44609))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4553(W9_39267, 0.8));
for (Walk t72826(listed({Value((-1.5)), Value(1.5)})); t72826.next();) { Value x2_39289 = t72826.now();
for (Walk t72827(listed({Value((-1.02)), Value(1.02)})); t72827.next();) { Value z2_39290 = t72827.now();
(void)({ const Value t72828[] = {Value((num(add(s2_39277, x2_39289)) - 0.05)), add(add(s2_39277, x2_39289), Value(0.05)), Value((num(add(o_39278, z2_39290)) - 0.05)), add(add(o_39278, z2_39290), Value(0.05)), Value((num(g_39279) - IN3_39272)), y_39280, pole3_39281}; call(box11_39264, undefined, t72828, uint32_t(7)); });
}
}
if (truthy(get(R6_39266, NM(1110), SITE(44610)))) {
{
double N8_39291 = 6.0; Value c2_39293 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39295 = 0.0;
for (; (e2_39295 < N8_39291); (e2_39295 = (e2_39295 + 1.0))) {
{
double u_39296 = (((e2_39295 / N8_39291) * 2.0) - 1.0); double v_39297 = ((((e2_39295 + 1.0) / N8_39291) * 2.0) - 1.0); Value s0_39298 = add(s2_39277, Value((u_39296 * 1.95))); Value s1_39299 = add(s2_39277, Value((v_39297 * 1.95))); Value q0_39300 = f4552(u_39296, g_39279); Value q1_39301 = f4552(v_39297, g_39279); double k_39302 = (0.9 + (0.1 * double(i32(e2_39295) & i32(1.0))));
(void)({ const Value t72830 = L5_39257; ({ const Value t72831[] = {({ const Value t72832[] = {s0_39298, Value((num(o_39278) - 1.25)), add(q0_39300, Value(0.36))}; call(a2_39261, undefined, t72832, uint32_t(3)); }), ({ const Value t72833[] = {s0_39298, add(o_39278, Value(1.25)), add(q0_39300, Value(0.36))}; call(a2_39261, undefined, t72833, uint32_t(3)); }), ({ const Value t72834[] = {s1_39299, add(o_39278, Value(1.25)), add(q1_39301, Value(0.36))}; call(a2_39261, undefined, t72834, uint32_t(3)); }), ({ const Value t72835[] = {s1_39299, Value((num(o_39278) - 1.25)), add(q1_39301, Value(0.36))}; call(a2_39261, undefined, t72835, uint32_t(3)); }), f4553(c2_39293, (k_39302 * 1.08)), Value(3.0)}; invoke(t72830, NM(1069), SITE(44611), t72831, uint32_t(6)); }); });
(void)({ const Value t72836 = L5_39257; ({ const Value t72837[] = {({ const Value t72838[] = {s1_39299, Value((num(o_39278) - 1.25)), q1_39301}; call(a2_39261, undefined, t72838, uint32_t(3)); }), ({ const Value t72839[] = {s1_39299, add(o_39278, Value(1.25)), q1_39301}; call(a2_39261, undefined, t72839, uint32_t(3)); }), ({ const Value t72840[] = {s0_39298, add(o_39278, Value(1.25)), q0_39300}; call(a2_39261, undefined, t72840, uint32_t(3)); }), ({ const Value t72841[] = {s0_39298, Value((num(o_39278) - 1.25)), q0_39300}; call(a2_39261, undefined, t72841, uint32_t(3)); }), f4553(c2_39293, 0.9), Value(G.CEIL_4287)}; invoke(t72836, NM(1069), SITE(44612), t72837, uint32_t(6)); }); });
for (Walk t72842(listed({Value((-1.25)), Value(1.25)})); t72842.next();) { Value z2_39303 = t72842.now();
(void)({ const Value t72843 = L5_39257; ({ const Value t72844[] = {({ const Value t72845[] = {s1_39299, add(o_39278, z2_39303), q1_39301}; call(a2_39261, undefined, t72845, uint32_t(3)); }), ({ const Value t72846[] = {s0_39298, add(o_39278, z2_39303), q0_39300}; call(a2_39261, undefined, t72846, uint32_t(3)); }), ({ const Value t72847[] = {s0_39298, add(o_39278, z2_39303), add(q0_39300, Value(0.36))}; call(a2_39261, undefined, t72847, uint32_t(3)); }), ({ const Value t72848[] = {s1_39299, add(o_39278, z2_39303), add(q1_39301, Value(0.36))}; call(a2_39261, undefined, t72848, uint32_t(3)); }), f4553(c2_39293, (k_39302 * 0.86)), Value(3.0)}; invoke(t72843, NM(1069), SITE(44613), t72844, uint32_t(6)); }); });
}
}
} }
for (Walk t72849(listed({Value((-1.95)), Value(1.95)})); t72849.next();) { Value x2_39304 = t72849.now();
(void)({ const Value t72850 = L5_39257; ({ const Value t72851[] = {({ const Value t72852[] = {add(s2_39277, x2_39304), Value((num(o_39278) - 1.25)), f4552(1.0, g_39279)}; call(a2_39261, undefined, t72852, uint32_t(3)); }), ({ const Value t72853[] = {add(s2_39277, x2_39304), add(o_39278, Value(1.25)), f4552(1.0, g_39279)}; call(a2_39261, undefined, t72853, uint32_t(3)); }), ({ const Value t72854[] = {add(s2_39277, x2_39304), add(o_39278, Value(1.25)), add(f4552(1.0, g_39279), Value(0.36))}; call(a2_39261, undefined, t72854, uint32_t(3)); }), ({ const Value t72855[] = {add(s2_39277, x2_39304), Value((num(o_39278) - 1.25)), add(f4552(1.0, g_39279), Value(0.36))}; call(a2_39261, undefined, t72855, uint32_t(3)); }), f4553(c2_39293, 0.8), Value(3.0)}; invoke(t72850, NM(1069), SITE(44614), t72851, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39266, NM(239), SITE(44615)), TX(606))) {
{
(void)({ const Value t72856[] = {Value((num(s2_39277) - 2.15)), add(s2_39277, Value(2.15)), Value((num(o_39278) - 1.3)), add(o_39278, Value(1.3)), y_39280, add(y_39280, Value(0.2)), roof6_39270}; call(box11_39264, undefined, t72856, uint32_t(7)); });
if (less(get(sc_39258, NM(613), SITE(44616)), Value(0.2), 1)) {
(void)({ const Value t72857[] = {Value((num(s2_39277) - 2.15)), add(s2_39277, Value(2.15)), Value((num(o_39278) - 1.3)), add(o_39278, Value(1.3)), top3_39271, add(y_39280, Value(0.22))}; call(flat12_39263, undefined, t72857, uint32_t(6)); });
}
return undefined;
}
}
double x_39282 = 2.3; double z_39283 = 1.4; double th2_39284 = (equal(get(R6_39266, NM(239), SITE(44617)), TX(1112)) ? 0.16 : 0.08); double h4_39285 = (equal(get(R6_39266, NM(239), SITE(44618)), TX(1112)) ? 1.05 : 0.72); double r4_39286 = (equal(get(R6_39266, NM(239), SITE(44619)), TX(1112)) ? 0.7 : 1.6); Value e_39287 = add(y_39280, Value(th2_39284)); Value t_39288 = add(e_39287, Value(h4_39285));
(void)({ const Value t72858[] = {Value((num(s2_39277) - x_39282)), add(s2_39277, Value(x_39282)), Value((num(o_39278) - z_39283)), add(o_39278, Value(z_39283)), y_39280, e_39287, f4553(roof6_39270, 0.62)}; call(box11_39264, undefined, t72858, uint32_t(7)); });
(void)({ const Value t72859 = L5_39257; ({ const Value t72860[] = {({ const Value t72861[] = {add(s2_39277, Value(x_39282)), Value((num(o_39278) - z_39283)), e_39287}; call(a2_39261, undefined, t72861, uint32_t(3)); }), ({ const Value t72862[] = {Value((num(s2_39277) - x_39282)), Value((num(o_39278) - z_39283)), e_39287}; call(a2_39261, undefined, t72862, uint32_t(3)); }), ({ const Value t72863[] = {Value((num(s2_39277) - r4_39286)), o_39278, t_39288}; call(a2_39261, undefined, t72863, uint32_t(3)); }), ({ const Value t72864[] = {add(s2_39277, Value(r4_39286)), o_39278, t_39288}; call(a2_39261, undefined, t72864, uint32_t(3)); }), top3_39271, Value(3.0)}; invoke(t72859, NM(1069), SITE(44620), t72860, uint32_t(6)); }); });
(void)({ const Value t72865 = L5_39257; ({ const Value t72866[] = {({ const Value t72867[] = {Value((num(s2_39277) - x_39282)), add(o_39278, Value(z_39283)), e_39287}; call(a2_39261, undefined, t72867, uint32_t(3)); }), ({ const Value t72868[] = {add(s2_39277, Value(x_39282)), add(o_39278, Value(z_39283)), e_39287}; call(a2_39261, undefined, t72868, uint32_t(3)); }), ({ const Value t72869[] = {add(s2_39277, Value(r4_39286)), o_39278, t_39288}; call(a2_39261, undefined, t72869, uint32_t(3)); }), ({ const Value t72870[] = {Value((num(s2_39277) - r4_39286)), o_39278, t_39288}; call(a2_39261, undefined, t72870, uint32_t(3)); }), f4553(top3_39271, 0.82), Value(3.0)}; invoke(t72865, NM(1069), SITE(44621), t72866, uint32_t(6)); }); });
for (Walk t72871(listed({Value((-1.0)), Value(1.0)})); t72871.next();) { Value k_39305 = t72871.now();
(void)({ const Value t72872 = L5_39257; ({ const Value t72873[] = {({ const Value t72874[] = {add(s2_39277, Value((num(k_39305) * x_39282))), Value((num(o_39278) - z_39283)), e_39287}; call(a2_39261, undefined, t72874, uint32_t(3)); }), ({ const Value t72875[] = {add(s2_39277, Value((num(k_39305) * x_39282))), add(o_39278, Value(z_39283)), e_39287}; call(a2_39261, undefined, t72875, uint32_t(3)); }), ({ const Value t72876[] = {add(s2_39277, Value((num(k_39305) * r4_39286))), o_39278, t_39288}; call(a2_39261, undefined, t72876, uint32_t(3)); }), ({ const Value t72877[] = {add(s2_39277, Value((num(k_39305) * r4_39286))), o_39278, t_39288}; call(a2_39261, undefined, t72877, uint32_t(3)); }), f4553(top3_39271, 0.9), Value(3.0)}; invoke(t72872, NM(1069), SITE(44622), t72873, uint32_t(6)); }); });
}
if (equal(get(R6_39266, NM(239), SITE(44623)), TX(617))) {
(void)({ const Value t72878[] = {Value(((num(s2_39277) - r4_39286) - 0.15)), add(add(s2_39277, Value(r4_39286)), Value(0.15)), Value((num(o_39278) - 0.09)), add(o_39278, Value(0.09)), Value((num(t_39288) - 0.05)), add(t_39288, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39264, undefined, t72878, uint32_t(7)); });
}
return undefined;
}
// roof6 137798
Value w4625(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39695 = c.fn->held_()[0]; const Value c1_39696 = c.fn->held_()[1]; const Value s2_39711 = c.fn->held_()[2]; Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39722 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39692 = c.fn->held_()[6]; Box* over25_39729 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39694 = c.fn->held_()[8]; const Value card5_39690 = c.fn->held_()[9]; Box* ex_39718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39719 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39701 = c.fn->held_()[12]; const Value V5_39693 = c.fn->held_()[13]; Box* at19_39717 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39689 = c.fn->held_()[15];  Value r5_39732 = c[0]; Value wall6_39733 = c[1]; 
if (equal(get(r5_39732, NM(83), SITE(45760)), TX(143))) {
return undefined;
}
Value rp_39734 = (({ Value t74014 = get(r5_39732, NM(158), SITE(45763)); !equal(t74014, ({ 0.0; undefined; })); }) ? get(r5_39732, NM(124), SITE(45761)) : f4620(get(r5_39732, NM(124), SITE(45762)), cut3_39694, c0_39695, c1_39696));
if (!truthy(rp_39734)) {
return undefined;
}
double X0_39735 = Jmax(num(get(r5_39732, NM(321), SITE(45764))), num(c0_39695)); double X1_39736 = Jmin(num(get(r5_39732, NM(322), SITE(45765))), num(c1_39696)); bool hill2_39737 = ({ Value t74015 = get(r5_39732, NM(158), SITE(45766)); !equal(t74015, ({ 0.0; undefined; })); }); Value o_39738 = (hill2_39737 ? Value(0.0) : ({ const Value t74016[] = {Value((({ Value t74017 = get(r5_39732, NM(4), SITE(45767)); (num(t74017) - num(get(s2_39711, NM(4), SITE(45768)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t74016, uint32_t(3)); })); Value rise_39739 = get(r5_39732, NM(140), SITE(45769)); Value back6_39740 = ({ const Value t74019 = get(r5_39732, NM(158), SITE(45770)); !t74019.none() ? t74019 : Value(({ Value t74018 = add(Value((num(D11_39724->v) / 2.0)), o_39738); Jmin(num(t74018), ((1.2 * num(get(r5_39732, NM(140), SITE(45771)))) + 0.3)); })); }); Value rear2_39741 = (hill2_39737 ? back6_39740 : Value((num(add(D11_39724->v, Value((2.0 * num(o_39738))))) - num(back6_39740)))); Value bf_39742 = Value(function(w4626, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), o_39738, r5_39732, rise_39739, back6_39740}, 2)); Value bb_39743 = Value(function(w4627, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), o_39738, r5_39732, rise_39739, rear2_39741}, 2)); double g_39744 = Jhypot(num(rise_39739), num(back6_39740)); Value rc2_39745 = (hill2_39737 ? col_39722->v : ({ const Value t74024 = f4656(r5_39732, card5_39690, tone3_39692); truthy(t74024) ? t74024 : ({ const Value t74020 = tone3_39692; ({ const Value t74021[] = {Value((num(({ Value t74022 = get(r5_39732, NM(321), SITE(45772)); add(t74022, get(r5_39732, NM(322), SITE(45773))); })) / 2.0)), ({ Value t74023 = get(r5_39732, NM(368), SITE(45774)); add(t74023, Value((0.3 * num(get(r5_39732, NM(140), SITE(45775)))))); })}; invoke(t74020, NM(1132), SITE(45776), t74021, uint32_t(2)); }); }); })); Value C7_39746 = ({ const Value t74025 = get(tone3_39692, NM(561), SITE(45777)); truthy(t74025) ? t74025 : rc2_39745; }); Value uv_39747 = Value(function(w4628, "uv", 2, {r5_39732, Value(g_39744), rise_39739}, 2));
(void)({ const double t74026 = 0.0; set(over25_39729->v, NM(82), Value(t74026), SITE(45778)); t74026; });
(void)({ const double t74027 = 0.0; set(over25_39729->v, NM(1077), Value(t74027), SITE(45779)); t74027; });
(void)({ Value t74031 = ({ double t74028 = (num(back6_39740) / g_39744); f4654(Value(0.0), t74028, ((-num(rise_39739)) / g_39744), ex_39718, eb_39719); }); f4659(rp_39734, bf_39742, t74031, (hill2_39737 ? ({ const Value t74029 = get(s2_39711, NM(186), SITE(45780)); truthy(t74029) ? t74029 : rc2_39745; }) : ({ const Value t74030 = get(r5_39732, NM(186), SITE(45781)); truthy(t74030) ? t74030 : rc2_39745; })), U2_39701, over25_39729, s2_39711, f3_39689, V5_39693, at19_39717); });
for (Walk t74032(({ const Value t74033[] = {rp_39734}; call(G.pieces2_4517, undefined, t74033, uint32_t(1)); })); t74032.next();) { Value q2_39755 = t74032.now();
(void)({ Value t74037 = ({ const Value t74034 = q2_39755; ({ const Value t74035[] = {Value(function(w4629, "", 1, {bb_39743, Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), o_39738, r5_39732, rise_39739, rear2_39741}, 2))}; invoke(t74034, NM(16), SITE(45782), t74035, uint32_t(1)); }); }); double t74038 = G.ROOF6_4526; f4657(t74037, t74038, C7_39746, ({ double t74036 = (num(back6_39740) / g_39744); f4654(Value(0.0), t74036, (num(rise_39739) / g_39744), ex_39718, eb_39719); }), uv_39747, undefined, V5_39693, at19_39717); });
}
Value tp_39748 = ({ const Value t74039[] = {get(r5_39732, NM(124), SITE(45783)), Value((num(get(r5_39732, NM(369), SITE(45784))) - 0.02))}; call(G.span5_4499, undefined, t74039, uint32_t(2)); });
if (truthy(({ const bool t74040 = (hill2_39737 && less(back6_39740, Value(((num(D11_39724->v) / 2.0) - 0.1)), 0)); !t74040 ? Value(t74040) : tp_39748; }))) {
(void)({ Value t74043 = listed({listed({element(tp_39748, 0.0), get(r5_39732, NM(369), SITE(45785)), add(B14_39723->v, back6_39740)}), listed({element(tp_39748, 1.0), get(r5_39732, NM(369), SITE(45786)), add(B14_39723->v, back6_39740)}), listed({element(tp_39748, 1.0), get(r5_39732, NM(369), SITE(45787)), Value((num(add(B14_39723->v, D11_39724->v)) - num(back6_39740)))}), listed({element(tp_39748, 0.0), get(r5_39732, NM(369), SITE(45788)), Value((num(add(B14_39723->v, D11_39724->v)) - num(back6_39740)))})}); double t74044 = G.PLAIN6_4527; Value t74045 = ({ const Value t74042 = get(tone3_39692, NM(561), SITE(45789)); truthy(t74042) ? t74042 : ({ const Value t74041[] = {col_39722->v, Value(1.05)}; call(G.dark4_4530, undefined, t74041, uint32_t(2)); }); }); f4657(t74043, t74044, t74045, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39693, at19_39717); });
}
if (!hill2_39737) {
(void)({ Value t74047 = listed({listed({Value(X0_39735), get(r5_39732, NM(368), SITE(45790)), Value((num(B14_39723->v) - num(o_39738)))}), listed({Value(X1_39736), get(r5_39732, NM(368), SITE(45791)), Value((num(B14_39723->v) - num(o_39738)))}), listed({Value(X1_39736), get(r5_39732, NM(368), SITE(45792)), add(add(B14_39723->v, D11_39724->v), o_39738)}), listed({Value(X0_39735), get(r5_39732, NM(368), SITE(45793)), add(add(B14_39723->v, D11_39724->v), o_39738)})}); double t74048 = G.PLAIN6_4527; Value t74049 = ({ const Value t74046[] = {col_39722->v, Value(0.42)}; call(G.dark4_4530, undefined, t74046, uint32_t(2)); }); f4657(t74047, t74048, t74049, f4654(Value(0.0), (-1.0), 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
Value ys_39749 = ({ const Value t74056 = ({ const Value t74054 = ({ Arr* t74050 = array(1); spread(t74050, ({ const Value t74051[] = {({ const Value t74052 = get(r5_39732, NM(124), SITE(45794)); ({ const Value t74053[] = {Value(function(w4630, "", 1, {}, 2))}; invoke(t74052, NM(16), SITE(45795), t74053, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45796)), t74051, uint32_t(1)); })); Value{t74050}; }); ({ const Value t74055[] = {Value(function(w4631, "", 2, {}, 2))}; invoke(t74054, NM(78), SITE(45797), t74055, uint32_t(1)); }); }); ({ const Value t74057[] = {Value(function(w4632, "", 3, {}, 2))}; invoke(t74056, NM(70), SITE(45798), t74057, uint32_t(1)); }); });
if (less(lengthOf(ys_39749, SITE(45799)), Value(2.0), 0)) {
return undefined;
}
Value lv_39750 = ({ const Value t74058 = ys_39749; ({ const Value t74059[] = {Value(function(w4633, "", 2, {r5_39732, ys_39749}, 2))}; invoke(t74058, NM(16), SITE(45800), t74059, uint32_t(1)); }); });
for (Walk t74060(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74060.next();) { const Value t74061 = listOf(t74060.now()); Value i_39765 = element(t74061, 0.0); Value sx_39766 = element(t74061, 1.0);
{
if ((truthy(i_39765) ? less(get(r5_39732, NM(322), SITE(45801)), c1_39696, 1) : less(get(r5_39732, NM(321), SITE(45802)), c0_39695, 0))) {
continue;
}
Value hip_39767 = ({ const bool t74063 = hill2_39737; t74063 ? Value(t74063) : ({ const Value t74062[] = {r5_39732, i_39765}; call(G.hips_4531, undefined, t74062, uint32_t(2)); }); });
{ double k_39768 = 0.0;
for (; ({ double t74065 = (k_39768 + 1.0); less(Value(t74065), lengthOf(lv_39750, SITE(45803)), 0); }); (k_39768 = (k_39768 + 1.0))) {
{
const Value t74066 = listOf(element(lv_39750, k_39768)); Value ya_39769 = element(t74066, 0.0); Value a2_39770 = element(t74066, 1.0); const Value t74067 = listOf(element(lv_39750, (k_39768 + 1.0))); Value yb_39771 = element(t74067, 0.0); Value b_39772 = element(t74067, 1.0); Value q2_39773 = listed({listed({element(a2_39770, i_39765), ya_39769, Value(f4626(ya_39769, B14_39723, o_39738, r5_39732, rise_39739, back6_39740))}), listed({element(a2_39770, i_39765), ya_39769, Value(f4627(ya_39769, B14_39723, D11_39724, o_39738, r5_39732, rise_39739, rear2_39741))}), listed({element(b_39772, i_39765), yb_39771, Value(f4627(yb_39771, B14_39723, D11_39724, o_39738, r5_39732, rise_39739, rear2_39741))}), listed({element(b_39772, i_39765), yb_39771, Value(f4626(yb_39771, B14_39723, o_39738, r5_39732, rise_39739, back6_39740))})});
if (truthy(hip_39767)) {
{
double h4_39774 = (num(yb_39771) - num(ya_39769)); double d_39775 = (num(sx_39766) * ({ Value t74068 = element(a2_39770, i_39765); (num(t74068) - num(element(b_39772, i_39765))); })); double e_39776 = ({ const double t74069 = Jhypot(h4_39774, d_39775); truthy(t74069) ? t74069 : 1.0; });
(void)({ double t74070 = G.ROOF6_4526; Value t74071 = f4654(Value(((num(sx_39766) * h4_39774) / e_39776)), (d_39775 / e_39776), 0.0, ex_39718, eb_39719); f4657(q2_39773, t74070, C7_39746, t74071, Value(function(w4634, "", 3, {r5_39732, Value(g_39744), rise_39739}, 2)), undefined, V5_39693, at19_39717); });
}
} else {
for (Walk t74072(listed({bf_39742, bb_39743})); t74072.next();) { Value t_39780 = t74072.now();
(void)({ Value t74078 = listed({listed({element(a2_39770, i_39765), Value((num(ya_39769) - 0.24)), ({ const Value t74073[] = {ya_39769}; call(t_39780, undefined, t74073, uint32_t(1)); })}), listed({element(a2_39770, i_39765), ya_39769, ({ const Value t74074[] = {ya_39769}; call(t_39780, undefined, t74074, uint32_t(1)); })}), listed({element(b_39772, i_39765), yb_39771, ({ const Value t74075[] = {yb_39771}; call(t_39780, undefined, t74075, uint32_t(1)); })}), listed({element(b_39772, i_39765), Value((num(yb_39771) - 0.24)), ({ const Value t74076[] = {yb_39771}; call(t_39780, undefined, t74076, uint32_t(1)); })})}); double t74079 = G.PLAIN6_4527; Value t74080 = ({ const Value t74077[] = {rc2_39745, Value(0.78)}; call(G.dark4_4530, undefined, t74077, uint32_t(2)); }); f4657(t74078, t74079, t74080, f4654(sx_39766, 0.0, 0.0, ex_39718, eb_39719), undefined, undefined, V5_39693, at19_39717); });
}
}
}
} }
if (!truthy(hip_39767)) {
{
Value x_39781 = element(({ const Value t74082 = ({ const Value t74081[] = {get(s2_39711, NM(124), SITE(45804)), Value((num(get(s2_39711, NM(369), SITE(45805))) - 0.06))}; call(G.span5_4499, undefined, t74081, uint32_t(2)); }); truthy(t74082) ? t74082 : listed({get(s2_39711, NM(321), SITE(45806)), get(s2_39711, NM(322), SITE(45807))}); }), i_39765); double e_39782 = ({ Value t74083 = get(r5_39732, NM(368), SITE(45808)); Jmin(num(t74083), num(get(s2_39711, NM(369), SITE(45809)))); });
(void)({ const Value t74084[] = {listed({listed({x_39781, Value(e_39782), B14_39723->v}), listed({x_39781, Value(e_39782), add(B14_39723->v, D11_39724->v)}), listed({x_39781, Value((num(get(r5_39732, NM(369), SITE(45810))) - 0.12)), add(add(Value((num(B14_39723->v) - num(o_39738))), back6_39740), Value(0.01))}), listed({x_39781, Value((num(get(r5_39732, NM(369), SITE(45811))) - 0.12)), Value((num(add(Value((num(B14_39723->v) - num(o_39738))), back6_39740)) - 0.01))})}), x_39781, sx_39766}; call(wall6_39733, undefined, t74084, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 137810
Value w4630(const Call& c) { (void)c;     Value q2_39757 = c[0]; 
return Value((Jround((num(element(q2_39757, 1.0)) * 20.0)) / 20.0));
}
// disc2 139897
Value f4844(double X_40993, Value o_40994, Value y_40995, double r4_40996, Value c2_40997, Value L5_40911, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { 
{ double i_40998 = 0.0;
for (; (i_40998 < 6.0); (i_40998 = (i_40998 + 1.0))) {
{
double t_40999 = ((i_40998 * M_PI) / 3.0); double u_41000 = (t_40999 + (M_PI / 3.0));
(void)({ const Value t76266 = L5_40911; ({ const Value t76267[] = {f4845(t_40999, 1.0, X_40993, o_40994, r4_40996, y_40995, out10_40912, cache2_40917, sc_40910, S03_40914), f4845(u_41000, 1.0, X_40993, o_40994, r4_40996, y_40995, out10_40912, cache2_40917, sc_40910, S03_40914), f4845(u_41000, 0.02, X_40993, o_40994, r4_40996, y_40995, out10_40912, cache2_40917, sc_40910, S03_40914), f4845(t_40999, 0.02, X_40993, o_40994, r4_40996, y_40995, out10_40912, cache2_40917, sc_40910, S03_40914), c2_40997, Value(2.0)}; invoke(t76266, NM(1069), SITE(47367), t76267, uint32_t(6)); }); });
}
} }
return undefined;
}
// board7 139958
Value f4861(Value text2_41139, Value warn_41140) { 
Value c2_41141 = ({ const Value t76328 = global(NM(5), SITE(47386)); ({ const Value t76329[] = {TX(19)}; invoke(t76328, NM(41), SITE(47387), t76329, uint32_t(1)); }); });
(void)({ const double t76330 = 256.0; set(c2_41141, NM(29), Value(t76330), SITE(47388)); t76330; });
(void)({ const double t76331 = 128.0; set(c2_41141, NM(42), Value(t76331), SITE(47389)); t76331; });
Value x_41142 = ({ const Value t76332 = c2_41141; ({ const Value t76333[] = {TX(20)}; invoke(t76332, NM(43), SITE(47390), t76333, uint32_t(1)); }); });
(void)({ const Value t76334 = (truthy(warn_41140) ? TX(2681) : TX(2682)); set(x_41142, NM(27), t76334, SITE(47391)); t76334; });
(void)({ const Value t76335 = x_41142; ({ const Value t76336[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76335, NM(46), SITE(47392), t76336, uint32_t(4)); }); });
(void)({ const Value t76337 = TX(2683); set(x_41142, NM(289), t76337, SITE(47393)); t76337; });
(void)({ const double t76338 = 6.0; set(x_41142, NM(290), Value(t76338), SITE(47394)); t76338; });
(void)({ const Value t76339 = x_41142; ({ const Value t76340[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76339, NM(637), SITE(47395), t76340, uint32_t(4)); }); });
(void)({ const Value t76341 = TX(2684); set(x_41142, NM(27), t76341, SITE(47396)); t76341; });
(void)({ const Value t76342 = TX(2685); set(x_41142, NM(26), t76342, SITE(47397)); t76342; });
(void)({ const Value t76343 = TX(11); set(x_41142, NM(31), t76343, SITE(47398)); t76343; });
(void)({ const Value t76344 = TX(2625); set(x_41142, NM(1897), t76344, SITE(47399)); t76344; });
(void)({ const Value t76345 = x_41142; ({ const Value t76346[] = {text2_41139, Value(128.0), Value(69.0)}; invoke(t76345, NM(33), SITE(47400), t76346, uint32_t(3)); }); });
return c2_41141;
}
Value w4861(const Call& c) { (void)c;  return Value(f4861(c[0], c[1])); }
// deck3 140623
Value f4943(Value sc_41738, Value L5_41739, Value at19_41740, Value out10_41741, Value q2_41742) { Globals& G = *now_; 
Value w_41743 = get(sc_41738, NM(4), SITE(48067)); double S44_41744 = 34.0; double H7_41745 = 13.0; Value S03_41746 = get(out10_41741, NM(103), SITE(48068)); Value S110_41747 = add(S03_41746, get(out10_41741, NM(85), SITE(48069))); Value kept17_41748 = ({ const Value t77288 = sc_41738; Value t77287 = get(t77288, NM(1940), SITE(48070)); if (!truthy(t77287)) { t77287 = construct(global(NM(679), SITE(48072)), nullptr, uint32_t(0)); set(t77288, NM(1940), t77287, SITE(48071)); } t77287; });
Value runs5_41749 = ({ const Value t77289 = kept17_41748; ({ const Value t77290[] = {get(q2_41742, NM(60), SITE(48073))}; invoke(t77289, NM(75), SITE(48074), t77290, uint32_t(1)); }); });
if (!truthy(runs5_41749)) {
{
(void)(runs5_41749 = Value(array()));
Value list5_41750 = ({ const Value t77291 = w_41743; ({ const Value t77292[] = {Value((num(get(q2_41742, NM(60), SITE(48075))) - 200.0)), add(get(q2_41742, NM(129), SITE(48076)), Value(200.0))}; invoke(t77291, NM(100), SITE(48077), t77292, uint32_t(2)); }); }); Value K2_41751 = made(SHAPE(734), {w_41743, Value(function(w4944, "clearOf", 2, {list5_41750}, 2))});
Value a2_41752 = null;
{ double X_41755 = (std::floor((num(get(q2_41742, NM(60), SITE(48078))) / S44_41744)) * S44_41744);
for (; ({ double t77294 = X_41755; less(Value(t77294), add(get(q2_41742, NM(129), SITE(48079)), Value(S44_41744)), 2); }); (void)(X_41755 = (X_41755 + S44_41744))) {
{
Value on14_41756 = ({ const Value t77295[] = {K2_41751, Value((X_41755 + (S44_41744 / 2.0)))}; call(G.deckAt_4006, undefined, t77295, uint32_t(2)); });
if (truthy(({ const Value t77296 = on14_41756; !truthy(t77296) ? t77296 : Value(equal(a2_41752, null)); }))) {
(void)(a2_41752 = Value(X_41755));
}
if ((!truthy(on14_41756) && !equal(a2_41752, null))) {
{
if ((({ double t77297 = X_41755; (t77297 - num(a2_41752)); }) > 400.0)) {
(void)({ const Value t77298 = runs5_41749; ({ const Value t77299[] = {listed({a2_41752, Value(X_41755)})}; invoke(t77298, NM(2), SITE(48080), t77299, uint32_t(1)); }); });
}
(void)(a2_41752 = null);
}
}
}
} }
if (less(get(kept17_41748, NM(111), SITE(48081)), Value(20.0), 1)) {
(void)({ const Value t77300 = kept17_41748; invoke(t77300, NM(530), SITE(48082), nullptr, uint32_t(0)); });
}
(void)({ const Value t77301 = kept17_41748; ({ const Value t77302[] = {get(q2_41742, NM(60), SITE(48083)), runs5_41749}; invoke(t77301, NM(76), SITE(48084), t77302, uint32_t(2)); }); });
}
}
for (Walk t77303(runs5_41749); t77303.next();) { const Value t77304 = listOf(t77303.now()); Value a0_41757 = element(t77304, 0.0); Value b0_41758 = element(t77304, 1.0);
{
double x02_41759 = Jmax(num(a0_41757), num(S03_41746)); double x12_41760 = Jmin(num(b0_41758), num(S110_41747));
if (((x12_41760 - x02_41759) < 0.5)) {
continue;
}
Value hh_41761 = Value(function(w4945, "hh", 1, {Value(H7_41745), a0_41757, b0_41758}, 2)); Value near14_41762 = Value(function(w4946, "near14", 1, {hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2)); Value far8_41763 = Value(function(w4947, "far8", 1, {}, 2)); Value low9_41764 = Value(function(w4948, "low9", 1, {hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2)); Value P15_41765 = ({ const Value t77305[] = {sc_41738, out10_41741, Value(x02_41759), Value(x12_41760)}; call(G.cuts_4670, undefined, t77305, uint32_t(4)); });
{ double e_41770 = 0.0;
for (; ({ double t77307 = (e_41770 + 1.0); less(Value(t77307), lengthOf(P15_41765, SITE(48085)), 0); }); (e_41770 = (e_41770 + 1.0))) {
{
Value a2_41771 = element(P15_41765, e_41770); Value b_41772 = element(P15_41765, (e_41770 + 1.0)); Value up6_41774 = Value(function(w4950, "up6", 1, {hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2));
(void)f4949(near14_41762, low9_41764, up6_41774, near14_41762, G.CEMENT2_4665, L5_41739, at19_41740, a2_41771, b_41772);
(void)({ Value t77309 = Value(function(w4951, "", 1, {near14_41762, hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2)); f4949(near14_41762, up6_41774, up6_41774, t77309, ({ const Value t77308[] = {G.CEMENT2_4665, Value(1.08)}; call(G.sh2_4668, undefined, t77308, uint32_t(2)); }), L5_41739, at19_41740, a2_41771, b_41772); });
(void)({ Value t77311 = Value(function(w4952, "", 1, {near14_41762, hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2)); Value t77312 = Value(function(w4953, "", 1, {near14_41762, hh_41761, Value(H7_41745), a0_41757, b0_41758}, 2)); f4949(t77311, hh_41761, up6_41774, t77312, ({ const Value t77310[] = {G.CEMENT2_4665, Value(0.7)}; call(G.sh2_4668, undefined, t77310, uint32_t(2)); }), L5_41739, at19_41740, a2_41771, b_41772); });
(void)f4949(near14_41762, hh_41761, hh_41761, far8_41763, listed({Value(96.0), Value(96.0), Value(98.0)}), L5_41739, at19_41740, a2_41771, b_41772);
(void)f4949(far8_41763, low9_41764, up6_41774, far8_41763, ({ const Value t77313[] = {G.CEMENT2_4665, Value(0.8)}; call(G.sh2_4668, undefined, t77313, uint32_t(2)); }), L5_41739, at19_41740, a2_41771, b_41772);
if (((f4948(get(a2_41771, NM(103), SITE(48086)), hh_41761, H7_41745, a0_41757, b0_41758) > 0.0) || (f4948(get(b_41772, NM(103), SITE(48087)), hh_41761, H7_41745, a0_41757, b0_41758) > 0.0))) {
(void)f4949(near14_41762, low9_41764, low9_41764, far8_41763, ({ const Value t77314[] = {G.CEMENT2_4665, Value(0.46)}; call(G.sh2_4668, undefined, t77314, uint32_t(2)); }), L5_41739, at19_41740, a2_41771, b_41772);
}
}
} }
{ double X_41784 = ((std::ceil((x02_41759 / S44_41744)) * S44_41744) + 0.0);
for (; (X_41784 < x12_41760); (void)(X_41784 = (X_41784 + S44_41744))) {
{
double h4_41785 = f4945(Value((X_41784 + (S44_41744 / 2.0))), H7_41745, a0_41757, b0_41758); Value p_41786 = ({ const Value t77316 = sc_41738; ({ const Value t77317[] = {Value(({ double t77318 = (num(S110_41747) - 0.1); Jmin(t77318, (X_41784 + (S44_41744 / 2.0))); })), out10_41741}; invoke(t77316, NM(178), SITE(48088), t77317, uint32_t(2)); }); }); double o_41787 = (f4947(p_41786) + 1.0);
if ((h4_41785 > 5.4)) {
{
(void)({ const Value t77319 = sc_41738; ({ const Value t77320[] = {L5_41739, p_41786, at19_41740, Value(o_41787), Value(1.9), Value((h4_41785 - 1.6)), Value(1.9), G.CEMENT2_4665}; invoke(t77319, NM(1068), SITE(48089), t77320, uint32_t(8)); }); });
(void)({ const Value t77321 = sc_41738; ({ const Value t77322[] = {L5_41739, p_41786, at19_41740, Value(((({ double t77323 = f4946(p_41786, hh_41761, H7_41745, a0_41757, b0_41758); (t77323 + f4947(p_41786)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_4665, Value((h4_41785 - 2.7))}; invoke(t77321, NM(1068), SITE(48090), t77322, uint32_t(9)); }); });
(void)({ const Value t77324 = sc_41738; ({ const Value t77325[] = {L5_41739, p_41786, at19_41740, Value(o_41787), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t77324, NM(1068), SITE(48091), t77325, uint32_t(8)); }); });
}
}
Value n3_41788 = ({ const Value t77326 = sc_41738; ({ const Value t77327[] = {Value(X_41784), out10_41741}; invoke(t77326, NM(178), SITE(48092), t77327, uint32_t(2)); }); }); double y_41789 = f4945(Value(X_41784), H7_41745, a0_41757, b0_41758); double z_41790 = (f4946(n3_41788, hh_41761, H7_41745, a0_41757, b0_41758) - 0.15);
(void)({ const Value t77328 = sc_41738; ({ const Value t77329[] = {L5_41739, n3_41788, at19_41740, Value(z_41790), Value(0.14), Value(7.4), Value(0.14), G.GREY4_4666, Value((y_41789 + 1.0))}; invoke(t77328, NM(1068), SITE(48093), t77329, uint32_t(9)); }); });
(void)({ const Value t77330 = sc_41738; ({ const Value t77331[] = {L5_41739, n3_41788, at19_41740, Value((z_41790 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_4666, Value((y_41789 + 8.3))}; invoke(t77330, NM(1068), SITE(48094), t77331, uint32_t(9)); }); });
(void)({ const Value t77332 = get(out10_41741, NM(197), SITE(48095)); ({ const Value t77333[] = {made(SHAPE(660), {({ const Value t77334[] = {n3_41788, Value((z_41790 + 1.3)), add(add(get(n3_41788, NM(542), SITE(48096)), Value(y_41789)), Value(8.2))}; call(at19_41740, undefined, t77334, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t77332, NM(2), SITE(48097), t77333, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at20 144936
Value f5207(double e_43193, Value r4_43194, double x_43195, Value G23_43187, double N8_43189, Value a2_43188) { 
double t_43196 = ((num(({ Value t79739 = element(get(G23_43187, NM(60), SITE(49448)), 0.0); add(t79739, Value(((({ Value t79738 = element(get(G23_43187, NM(60), SITE(49449)), 1.0); (num(t79738) - num(element(get(G23_43187, NM(60), SITE(49450)), 0.0))); }) * e_43193) / N8_43189))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43195), ({ Value t79740 = get(a2_43188, NM(61), SITE(49451)); add(t79740, Value((num(r4_43194) * std::sin(t_43196)))); }), ({ Value t79741 = get(a2_43188, NM(7), SITE(49452)); add(t79741, Value((num(r4_43194) * std::cos(t_43196)))); })}), listed({Value(0.0), Value(std::sin(t_43196)), Value(std::cos(t_43196))})});
}
// pic4 145121
Value f5247(Value l_43474, Value which_43475, Value n3_43476, Value N36_43428, Value V32_43427, Value put7_42550, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504, Value V5_42549, Value len3_42508) { Globals& G = *now_; 
double r4_43477 = (equal(which_43475, TX(132)) ? 1.0 : 0.0); Value N8_43478 = f5236(({ const Value t79841[] = {n3_43476}; call(G.norm2_4754, undefined, t79841, uint32_t(1)); }));
for (Walk t79842(f5245(l_43474)); t79842.next();) { Value t_43479 = t79842.now();
for (Walk t79843(({ const Value t79844 = t_43479; ({ const Value t79845[] = {V32_43427}; invoke(t79844, NM(16), SITE(49480), t79845, uint32_t(1)); }); })); t79843.next();) { Value p_43480 = t79843.now();
(void)f5115(p_43480, ({ Value t79846 = (truthy(r4_43477) ? Value((-num(element(p_43480, 0.0)))) : element(p_43480, 0.0)); f5114(t79846, element(p_43480, 1.0), Value(r4_43477), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }), Value(0.25), Value((r4_43477 + 1.0)), N8_43478, V5_42549, len3_42508);
}
}
return undefined;
}
Value w5247(const Call& c) { (void)c; const Value N36_43428 = c.fn->held_()[0]; const Value V32_43427 = c.fn->held_()[1]; const Value put7_42550 = c.fn->held_()[2]; const double tw_42512 = num(c.fn->held_()[3]); const double kE_42514 = num(c.fn->held_()[4]); const double S44_42502 = num(c.fn->held_()[5]); const double sideY_42511 = num(c.fn->held_()[6]); const double th2_42513 = num(c.fn->held_()[7]); const double TT_42504 = num(c.fn->held_()[8]); const Value V5_42549 = c.fn->held_()[9]; const Value len3_42508 = c.fn->held_()[10]; return Value(f5247(c[0], c[1], c[2], N36_43428, V32_43427, put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508)); }
// function 145132
Value w5251(const Call& c) { (void)c;   const Value g_43485 = c.fn->held_()[0];  Value v_43490 = c[0]; Value i_43491 = c[1]; 
return Value((num(v_43490) - (num(element(g_43485, i_43491)) * 0.6)));
}
// at19 145414
Value f5270(double u_43568, double v_43569, double S44_43565, double C7_43566) { 
return glue({({ const Value t79984 = Value(((30.0 + (S44_43565 * u_43568)) + (C7_43566 * v_43569))); ({ const Value t79985[] = {Value(1.0)}; invoke(t79984, NM(437), SITE(49538), t79985, uint32_t(1)); }); }), TX(1), ({ const Value t79986 = Value((((-13.0) + (C7_43566 * u_43568)) - (S44_43565 * v_43569))); ({ const Value t79987[] = {Value(1.0)}; invoke(t79986, NM(437), SITE(49539), t79987, uint32_t(1)); }); })});
}
// untilStop 156517
Value f5429(Value ghost2_44737, Value finish2_44738, Value end2_44739) { 
Value n3_44740 = ({ const Value t82366 = ghost2_44737; ({ const Value t82367[] = {Value(function(w5430, "", 1, {finish2_44738}, 2))}; invoke(t82366, NM(711), SITE(51178), t82367, uint32_t(1)); }); });
if (less(n3_44740, Value(0.0), 0)) {
(void)(n3_44740 = Value((num(lengthOf(ghost2_44737, SITE(51179))) - 1.0)));
}
Value pos_44741 = ({ const Value t82368 = ghost2_44737; ({ const Value t82369[] = {Value(0.0), add(n3_44740, Value(1.0))}; invoke(t82368, NM(74), SITE(51180), t82369, uint32_t(2)); }); });
Value p_44742 = element(pos_44741, n3_44740); double v_44743 = (({ Value t82370 = element(pos_44741, n3_44740); (num(t82370) - num(element(pos_44741, Jmax(0.0, (num(n3_44740) - 1.0))))); }) * 10.0);
double dec_44744 = Jmax(6.9, ({ double t82373 = ({ double t82371 = v_44743; (t82371 * v_44743); }); (t82373 / (2.0 * Jmax(5.0, ({ double t82372 = (num(end2_44739) - 12.0); (t82372 - num(p_44742)); })))); }));
while (((v_44743 > 0.0) && less(lengthOf(pos_44741, SITE(51181)), Value(2400.0), 0))) {
{
(void)(v_44743 = Jmax(0.0, (v_44743 - (dec_44744 * 0.1))));
(void)(p_44742 = ({ Value t82374 = p_44742; add(t82374, Value((v_44743 * 0.1))); }));
(void)({ const Value t82375 = pos_44741; ({ const Value t82376[] = {p_44742}; invoke(t82375, NM(2), SITE(51182), t82376, uint32_t(1)); }); });
}
}
return pos_44741;
}
// function 171275
Value w5551(const Call& c) { (void)c;   Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45696 = c[0]; 
return Value(!equal(get(element(FAULTS2_45603->v, get(x_45696, NM(116), SITE(52616))), NM(1946), SITE(52617)), TX(178)));
}
// function 171311
Value w5559(const Call& c) { (void)c;   const Value f3_45718 = c.fn->held_()[0]; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45702 = c.fn->held_()[2];  Value x2_45719 = c[0]; 
return ({ const Value t84111 = ({ const bool t84110 = (equal(get(x2_45719, NM(116), SITE(52714)), f3_45718) && equal(get(element(FAULTS2_45603->v, f3_45718), NM(1946), SITE(52715)), TX(178))); !t84110 ? Value(t84110) : get(b_45702, NM(400), SITE(52716)); }); !truthy(t84111) ? t84111 : Value(!truthy(f5606(b_45702))); });
}
// u 172896
Value f5712(Value s2_46195, double k_46196, Value stamp3_46164) { Globals& G = *now_; 
return ({ const Value t85248[] = {({ const Value t85249 = get(s2_46195, NM(492), SITE(53878)); truthy(t85249) ? t85249 : Value(1.0); }), ({ const Value t85250[] = {s2_46195}; call(stamp3_46164, undefined, t85250, uint32_t(1)); }), Value((4100.0 + k_46196)), Value(7.0)}; call(G.hash_268, undefined, t85248, uint32_t(4)); });
}
// drop4 173003
double f5741(Value f3_46301, Value v_46302, Value start3_46277) { 
return (looseEqual(v_46302, null) ? 0.0 : Jmax(0.0, (num(element(start3_46277, f3_46301)) - num(v_46302))));
}
// run7 175021
Value w5866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46730 = c[0]; Value name_46731 = c[1]; Value x_46732 = restArgs(c, 2); 
if (!truthy(element(G.A2_5919, name_46731))) {
(void)({ const Value t86923[] = {add(TX(3545), name_46731)}; call(G.stop_5914, undefined, t86923, uint32_t(1)); });
}
(void)({ const Value t86924 = Value(array()); set(s2_46730, NM(2253), t86924, SITE(55353)); t86924; });
(void)eraseName(s2_46730, NM(233));
(void)({ const Value t86925 = G.A2_5919; const Value t86926 = element(t86925, name_46731); ({ Arr* t86927 = array(2); t86927->push(s2_46730); spread(t86927, x_46732); const Value t86927r = call(t86926, t86925, t86927->a, uint32_t(t86927->n)); keep(t86927); t86927r; }); });
return s2_46730;
}
// close 175692
Value f5927(Value s2_46977) { Globals& G = *now_; 
if (truthy(({ const Value t88013 = get(s2_46977, NM(2089), SITE(56524)); !truthy(t88013) ? t88013 : Value(equal(({ Value t88011; t88011 = ({ const Value t88012 = get(get(s2_46977, NM(2254), SITE(56525)), NM(602), SITE(56526)); if (t88012.none()) goto L88010; get(t88012, NM(489), SITE(56527)); }); L88010: t88011; }), TX(3557))); }))) {
(void)({ Value t88016 = get(s2_46977, NM(2089), SITE(56528)); ({ const Value t88015 = ({ const Value t88014[] = {s2_46977}; call(G.stamp2_5842, undefined, t88014, uint32_t(1)); }); set(t88016, NM(575), t88015, SITE(56529)); t88015; }); });
}
Value e_46978 = get(s2_46977, NM(2254), SITE(56530)); Value car3_46979 = ({ const Value t88018 = ({ const Value t88017[] = {s2_46977}; call(G.carOf2_5939, undefined, t88017, uint32_t(1)); }); truthy(t88018) ? t88018 : made(SHAPE(973), {get(e_46978, NM(495), SITE(56531)), Value((-1.0)), Value(array())}); }); Value lines7_46980 = Value(array()); Value c2_46981 = ({ Value t88019 = G.CARS6_5739; element(t88019, get(car3_46979, NM(495), SITE(56532))); });
Value got_46982 = Value(0.0); Value name_46983 = ({ const Value t88020[] = {get(car3_46979, NM(495), SITE(56533)), ({ const Value t88021[] = {e_46978, car3_46979}; call(G.foreign_5751, undefined, t88021, uint32_t(2)); })}; call(G.ours2_5748, undefined, t88020, uint32_t(2)); });
if ((((equal(get(e_46978, NM(83), SITE(56534)), TX(981)) || equal(get(e_46978, NM(83), SITE(56535)), TX(3491))) || equal(get(e_46978, NM(83), SITE(56536)), TX(3356))) || equal(get(e_46978, NM(83), SITE(56537)), TX(3580)))) {
{
if (equal(get(e_46978, NM(83), SITE(56538)), TX(981))) {
(void)f5938(s2_46977, e_46978);
}
double idx_46984 = (truthy(get(e_46978, NM(2265), SITE(56543))) ? 0.0 : Jmax(1.0, ({ double t88023 = ({ Value t88022 = get(e_46978, NM(1172), SITE(56539)); (num(t88022) - num(get(e_46978, NM(15), SITE(56540)))); }); (t88023 + ((equal(get(e_46978, NM(1913), SITE(56541)), TX(2895)) || equal(get(e_46978, NM(1913), SITE(56542)), TX(3306))) ? 0.0 : 1.0)); }))); Value p_46985 = (truthy(({ const Value t88025 = get(e_46978, NM(2234), SITE(56545)); truthy(t88025) ? t88025 : get(e_46978, NM(2265), SITE(56546)); })) ? ({ const Value t88024 = element(get(e_46978, NM(2247), SITE(56544)), idx_46984); truthy(t88024) ? t88024 : Value(0.0); }) : Value(0.0));
if (truthy(p_46985)) {
(void)(got_46982 = f5773(s2_46977, p_46985, undefined, undefined));
}
if (truthy(get(e_46978, NM(2265), SITE(56547)))) {
{
(void)({ const Value t88026[] = {s2_46977, get(e_46978, NM(145), SITE(56548))}; call(G.known3_5809, undefined, t88026, uint32_t(2)); });
Value w_46986 = ({ const Value t88028 = ({ const Value t88027 = get(e_46978, NM(2309), SITE(56549)); truthy(t88027) ? t88027 : get(e_46978, NM(2341), SITE(56550)); }); truthy(t88028) ? t88028 : (truthy(get(e_46978, NM(1576), SITE(56552))) ? TX(2646) : get(e_46978, NM(83), SITE(56551))); });
if (truthy(({ Value t88030; t88030 = ({ const Value t88031 = get(e_46978, NM(2209), SITE(56553)); if (t88031.none()) goto L88029; get(t88031, NM(203), SITE(56554)); }); L88029: t88030; }))) {
{
if (!truthy(({ const Value t88034 = ({ const Value t88032 = global(NM(50), SITE(56555)); ({ const Value t88033[] = {get(s2_46977, NM(2294), SITE(56556))}; invoke(t88032, NM(1415), SITE(56557), t88033, uint32_t(1)); }); }); ({ const Value t88035[] = {global(NM(332), SITE(56558))}; invoke(t88034, NM(73), SITE(56559), t88035, uint32_t(1)); }); }))) {
(void)({ const double t88036 = 1.0; set(get(s2_46977, NM(2157), SITE(56560)), NM(2386), Value(t88036), SITE(56561)); t88036; });
}
}
} else {
if (truthy(get(get(s2_46977, NM(2157), SITE(56562)), NM(2386), SITE(56563)))) {
(void)({ const double t88037 = 0.0; set(get(s2_46977, NM(2157), SITE(56564)), NM(2386), Value(t88037), SITE(56565)); t88037; });
}
}
(void)({ Value t88040 = get(s2_46977, NM(2294), SITE(56567)); ({ const Value t88039 = add(({ const Value t88038 = element(get(s2_46977, NM(2294), SITE(56566)), w_46986); truthy(t88038) ? t88038 : Value(0.0); }), Value(1.0)); put(t88040, w_46986, t88039); t88039; }); });
(void)f5851(s2_46977, TX(264), undefined);
}
}
if (!truthy(get(e_46978, NM(2161), SITE(56568)))) {
(void)f5851(s2_46977, TX(767), undefined);
}
if (truthy(({ const bool t88041 = equal(get(e_46978, NM(83), SITE(56569)), TX(981)); !t88041 ? Value(t88041) : get(e_46978, NM(2265), SITE(56570)); }))) {
(void)({ const Value t88042[] = {s2_46977, e_46978, TX(3154), Value(5.0)}; call(G.gain_5952, undefined, t88042, uint32_t(4)); });
} else {
if (truthy(({ const bool t88043 = equal(get(e_46978, NM(83), SITE(56571)), TX(981)); !t88043 ? Value(t88043) : get(e_46978, NM(2377), SITE(56572)); }))) {
(void)({ const Value t88044[] = {s2_46977, e_46978, TX(3154), Value(2.0)}; call(G.gain_5952, undefined, t88044, uint32_t(4)); });
}
}
(void)({ const Value t88045[] = {s2_46977, f5939(s2_46977, e_46978, car3_46979, got_46982), (truthy(get(e_46978, NM(2265), SITE(56573))) ? TX(3061) : TX(2))}; call(G.note_5805, undefined, t88045, uint32_t(3)); });
}
}
if (equal(get(e_46978, NM(83), SITE(56574)), TX(3554))) {
{
Value g_46987 = get(e_46978, NM(127), SITE(56575)); Value m3_46988 = ({ Value t88046 = get(s2_46977, NM(2180), SITE(56576)); element(t88046, get(g_46987, NM(1914), SITE(56577))); }); Value r4_46989 = ({ Value t88047 = G.RIVALS_5792; element(t88047, get(g_46987, NM(1914), SITE(56578))); });
if (truthy(({ const Value t88048 = get(e_46978, NM(2387), SITE(56579)); !truthy(t88048) ? t88048 : Value(!truthy(get(e_46978, NM(1316), SITE(56580)))); }))) {
{
(void)({ const Value t88049[] = {s2_46977, Value((-3.0))}; call(G.known3_5809, undefined, t88049, uint32_t(2)); });
(void)({ const Value t88050[] = {s2_46977, glue({TX(3745), get(r4_46989, NM(126), SITE(56581)), TX(3746)}), TX(3030)}; call(G.note_5805, undefined, t88050, uint32_t(3)); });
}
} else {
if (truthy(get(g_46987, NM(1027), SITE(56582)))) {
{
(void)({ Value t88052 = get(s2_46977, NM(2157), SITE(56583)); ({ const double t88051 = 1.0; put(t88052, add(TX(2255), get(s2_46977, NM(678), SITE(56584))), Value(t88051)); t88051; }); });
if (truthy(get(e_46978, NM(2265), SITE(56585)))) {
{
Value n3_46990 = f5774(s2_46977, get(r4_46989, NM(495), SITE(56586)), Value(0.35));
(void)({ const double t88053 = 0.0; set(n3_46990, NM(2164), Value(t88053), SITE(56587)); t88053; });
(void)({ const Value t88059 = ({ const Value t88055 = ({ Value t88054 = G.PAINTS_371; element(t88054, get(r4_46989, NM(495), SITE(56588))); }); ({ const Value t88056[] = {({ const Value t88057[] = {get(r4_46989, NM(495), SITE(56589)), ({ const Value t88058[] = {get(r4_46989, NM(126), SITE(56590))}; call(G.idOf_384, undefined, t88058, uint32_t(1)); }), null}; call(G.other_387, undefined, t88057, uint32_t(3)); })}; invoke(t88055, NM(229), SITE(56591), t88056, uint32_t(1)); }); }); set(n3_46990, NM(1227), t88059, SITE(56592)); t88059; });
(void)({ const Value t88060 = get(s2_46977, NM(1512), SITE(56593)); ({ const Value t88061[] = {n3_46990}; invoke(t88060, NM(2), SITE(56594), t88061, uint32_t(1)); }); });
(void)({ const Value t88063 = add(({ const Value t88062[] = {s2_46977}; call(G.stamp2_5842, undefined, t88062, uint32_t(1)); }), Value(8.0)); set(m3_46988, NM(143), t88063, SITE(56595)); t88063; });
(void)({ const double t88064 = 5.0; set(m3_46988, NM(2296), Value(t88064), SITE(56596)); t88064; });
(void)({ const Value t88065[] = {s2_46977, Value(8.0)}; call(G.known3_5809, undefined, t88065, uint32_t(2)); });
(void)({ const Value t88066[] = {s2_46977, glue({TX(3747), get(r4_46989, NM(126), SITE(56597)), TX(3748), get(e_46978, NM(2373), SITE(56598)), TX(67), ({ const Value t88067[] = {({ const Value t88068[] = {r4_46989}; call(G.he_5800, undefined, t88068, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88067, uint32_t(1)); }), TX(3749), ({ const Value t88069[] = {r4_46989}; call(G.his_5801, undefined, t88069, uint32_t(1)); }), TX(67), ({ const Value t88070[] = {get(r4_46989, NM(495), SITE(56599)), TX(3750), TX(3751)}; call(G.by2_5756, undefined, t88070, uint32_t(3)); }), TX(3752), ({ const Value t88071[] = {get(r4_46989, NM(495), SITE(56600))}; call(G.a_5757, undefined, t88071, uint32_t(1)); }), TX(2883)}), TX(3061)}; call(G.note_5805, undefined, t88066, uint32_t(3)); });
}
} else {
{
(void)({ const Value t88074 = ({ const Value t88072 = get(s2_46977, NM(1512), SITE(56601)); ({ const Value t88073[] = {Value(function(w5928, "", 1, {car3_46979}, 2))}; invoke(t88072, NM(70), SITE(56602), t88073, uint32_t(1)); }); }); set(s2_46977, NM(1512), t88074, SITE(56603)); t88074; });
(void)({ const bool t88075 = true; set(e_46978, NM(1139), Value(t88075), SITE(56604)); t88075; });
(void)({ const Value t88076[] = {s2_46977, Value(3.0)}; call(G.known3_5809, undefined, t88076, uint32_t(2)); });
(void)({ const Value t88077[] = {s2_46977, glue({TX(3747), get(r4_46989, NM(126), SITE(56605)), TX(3748), get(e_46978, NM(2373), SITE(56606)), TX(3753), ({ const Value t88078[] = {get(car3_46979, NM(495), SITE(56607)), TX(3750), TX(3751)}; call(G.by2_5756, undefined, t88078, uint32_t(3)); }), TX(3754)}), TX(3030)}; call(G.note_5805, undefined, t88077, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_46978, NM(2265), SITE(56608)))) {
{
(void)(got_46982 = f5773(s2_46977, get(g_46987, NM(2318), SITE(56609)), TX(3755), Value(false)));
(void)({ const Value t88079 = m3_46988; const Value t88081 = get(t88079, NM(2247), SITE(56610)); const double t88082 = (num(t88081) - num(get(g_46987, NM(2318), SITE(56611)))); set(t88079, NM(2247), Value(t88082), SITE(56612)); t88082; });
(void)({ const Value t88084 = add(({ const Value t88083 = get(m3_46988, NM(2388), SITE(56613)); truthy(t88083) ? t88083 : Value(0.0); }), Value(1.0)); set(m3_46988, NM(2388), t88084, SITE(56614)); t88084; });
(void)({ Value t88088 = get(s2_46977, NM(2157), SITE(56617)); ({ const Value t88087 = ({ const Value t88085[] = {add(({ const Value t88086 = get(get(s2_46977, NM(2157), SITE(56615)), NM(1592), SITE(56616)); truthy(t88086) ? t88086 : Value(0.0); }), Value(1.0))}; call(G.r2_5725, undefined, t88085, uint32_t(1)); }); set(t88088, NM(1592), t88087, SITE(56618)); t88087; }); });
(void)({ const Value t88089[] = {s2_46977, Value(1.5)}; call(G.known3_5809, undefined, t88089, uint32_t(2)); });
(void)({ const Value t88092 = ({ Value t88091 = ({ const Value t88090[] = {s2_46977}; call(G.stamp2_5842, undefined, t88090, uint32_t(1)); }); add(t88091, Value((less(get(m3_46988, NM(2388), SITE(56619)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_46988, NM(2298), t88092, SITE(56620)); t88092; });
if (less(get(m3_46988, NM(2388), SITE(56621)), Value(3.0), 3)) {
(void)({ const double t88093 = 0.0; set(m3_46988, NM(2388), Value(t88093), SITE(56622)); t88093; });
}
(void)({ const Value t88094[] = {s2_46977, ({ Value t88106 = ({ const Value t88095[] = {s2_46977, TX(3756), listed({glue({TX(3474), ({ const Value t88096[] = {got_46982}; call(G.money_5728, undefined, t88096, uint32_t(1)); }), TX(3757), get(r4_46989, NM(126), SITE(56623)), TX(3758), get(e_46978, NM(2373), SITE(56624))}), glue({get(r4_46989, NM(126), SITE(56625)), TX(2834), ({ const Value t88097[] = {get(g_46987, NM(2318), SITE(56626))}; call(G.money_5728, undefined, t88097, uint32_t(1)); }), TX(3759), get(e_46978, NM(2373), SITE(56627)), TX(67), ({ const Value t88098[] = {({ const Value t88099[] = {r4_46989}; call(G.he_5800, undefined, t88099, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88098, uint32_t(1)); }), TX(3760)}), glue({TX(3761), get(r4_46989, NM(126), SITE(56628)), TX(3038), get(e_46978, NM(2373), SITE(56629)), TX(67), ({ const Value t88100[] = {got_46982}; call(G.money_5728, undefined, t88100, uint32_t(1)); }), TX(3762)})})}; call(G.say3_5737, undefined, t88095, uint32_t(3)); }); add(t88106, (({ Value t88105 = get(m3_46988, NM(2298), SITE(56630)); less(t88105, add(({ const Value t88104[] = {s2_46977}; call(G.stamp2_5842, undefined, t88104, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t88101[] = {({ const Value t88102[] = {r4_46989}; call(G.he_5800, undefined, t88102, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88101, uint32_t(1)); }), TX(3763), ({ const Value t88103[] = {r4_46989}; call(G.he_5800, undefined, t88103, uint32_t(1)); }), TX(3764)}) : TX(2))); }), TX(3061)}; call(G.note_5805, undefined, t88094, uint32_t(3)); });
}
} else {
{
(void)f5772(s2_46977, Value((-num(get(g_46987, NM(2318), SITE(56631))))), TX(3755));
(void)({ const Value t88107 = m3_46988; const Value t88109 = get(t88107, NM(2247), SITE(56632)); const Value t88110 = add(t88109, get(g_46987, NM(2318), SITE(56633))); set(t88107, NM(2247), t88110, SITE(56634)); t88110; });
(void)({ const double t88111 = 0.0; set(m3_46988, NM(2388), Value(t88111), SITE(56635)); t88111; });
(void)({ const Value t88113 = add(({ const Value t88112[] = {s2_46977}; call(G.stamp2_5842, undefined, t88112, uint32_t(1)); }), Value(1.0)); set(m3_46988, NM(2298), t88113, SITE(56636)); t88113; });
(void)({ const Value t88114[] = {s2_46977, ({ const Value t88115[] = {s2_46977, TX(3765), listed({glue({TX(3766), ({ const Value t88116[] = {get(g_46987, NM(2318), SITE(56637))}; call(G.money_5728, undefined, t88116, uint32_t(1)); }), TX(3103), get(r4_46989, NM(126), SITE(56638)), TX(3038), get(e_46978, NM(2373), SITE(56639))}), glue({get(r4_46989, NM(126), SITE(56640)), TX(3767), ({ const Value t88117[] = {get(g_46987, NM(2337), SITE(56641))}; call(G.sec5_5730, undefined, t88117, uint32_t(1)); }), TX(3038), (less(get(r4_46989, NM(2335), SITE(56643)), Value(0.05), 1) ? add(add(TX(3768), ({ const Value t88118[] = {get(g_46987, NM(2337), SITE(56642))}; call(G.sec5_5730, undefined, t88118, uint32_t(1)); })), TX(3038)) : TX(3769)), get(e_46978, NM(2373), SITE(56644)), TX(67), ({ const Value t88119[] = {get(g_46987, NM(2318), SITE(56645))}; call(G.money_5728, undefined, t88119, uint32_t(1)); }), TX(3770)}), glue({TX(3771), ({ const Value t88120[] = {get(g_46987, NM(2318), SITE(56646))}; call(G.money_5728, undefined, t88120, uint32_t(1)); }), TX(3038), get(e_46978, NM(2373), SITE(56647)), TX(67), ({ const Value t88121[] = {({ const Value t88122[] = {r4_46989}; call(G.he_5800, undefined, t88122, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88121, uint32_t(1)); }), TX(3772)})})}; call(G.say3_5737, undefined, t88115, uint32_t(3)); }), TX(3030)}; call(G.note_5805, undefined, t88114, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_46978, NM(83), SITE(56648)), TX(3553))) {
{
Value l_46992 = ({ const Value t88125 = ({ const Value t88123 = get(e_46978, NM(2103), SITE(56649)); ({ const Value t88124[] = {Value(function(w5929, "", 1, {}, 2))}; invoke(t88123, NM(70), SITE(56650), t88124, uint32_t(1)); }); }); ({ const Value t88126[] = {Value(function(w5930, "", 1, {}, 2))}; invoke(t88125, NM(16), SITE(56651), t88126, uint32_t(1)); }); });
Value best0_46993 = ({ const Value t88127 = get(e_46978, NM(2345), SITE(56652)); !t88127.none() ? t88127 : Value(99.0); });
if (truthy(({ const Value t88136 = lengthOf(l_46992, SITE(56653)); !truthy(t88136) ? t88136 : Value((({ Value t88130 = ({ const Value t88128 = global(NM(14), SITE(56654)); ({ Arr* t88129 = array(1); spread(t88129, l_46992); const Value t88129r = invoke(t88128, NM(134), SITE(56655), t88129->a, uint32_t(t88129->n)); keep(t88129); t88129r; }); }); less(t88130, Value((num(best0_46993) - 0.03)), 0); }) || (({ Value t88135 = ({ const Value t88131 = global(NM(14), SITE(56656)); ({ Arr* t88132 = array(1); spread(t88132, l_46992); const Value t88132r = invoke(t88131, NM(130), SITE(56657), t88132->a, uint32_t(t88132->n)); keep(t88132); t88132r; }); }); (num(t88135) - num(({ const Value t88133 = global(NM(14), SITE(56658)); ({ Arr* t88134 = array(1); spread(t88134, l_46992); const Value t88134r = invoke(t88133, NM(134), SITE(56659), t88134->a, uint32_t(t88134->n)); keep(t88134); t88134r; }); }))); }) > 0.45))); }))) {
{
double best2_46996 = num(({ const Value t88137 = global(NM(14), SITE(56660)); ({ Arr* t88138 = array(1); spread(t88138, l_46992); const Value t88138r = invoke(t88137, NM(134), SITE(56661), t88138->a, uint32_t(t88138->n)); keep(t88138); t88138r; }); })); double sp_46997 = (num(({ const Value t88139 = global(NM(14), SITE(56662)); ({ Arr* t88140 = array(1); spread(t88140, l_46992); const Value t88140r = invoke(t88139, NM(130), SITE(56663), t88140->a, uint32_t(t88140->n)); keep(t88140); t88140r; }); })) - best2_46996);
(void)({ const Value t88141[] = {s2_46977, ({ const Value t88142[] = {s2_46977, TX(3553), listed({glue({TX(3773), lengthOf(l_46992, SITE(56664)), TX(3774), (less(lengthOf(l_46992, SITE(56665)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3775), name_46983, TX(3776), ({ const Value t88143[] = {Value(best2_46996)}; call(G.sec5_5730, undefined, t88143, uint32_t(1)); }), (less(lengthOf(l_46992, SITE(56666)), Value(2.0), 1) ? glue({TX(3777), ({ const Value t88144[] = {Value(sp_46997)}; call(G.sec5_5730, undefined, t88144, uint32_t(1)); })}) : TX(2)), TX(2883)}), glue({TX(3778), ({ const Value t88145[] = {Value(best2_46996)}; call(G.sec5_5730, undefined, t88145, uint32_t(1)); }), TX(3779), name_46983, TX(3038), (truthy(get(e_46978, NM(2348), SITE(56667))) ? TX(3780) : TX(3781))}), glue({lengthOf(l_46992, SITE(56668)), TX(3774), (less(lengthOf(l_46992, SITE(56669)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2982), ({ const Value t88146[] = {Value(best2_46996)}; call(G.sec5_5730, undefined, t88146, uint32_t(1)); }), TX(3782)})})}; call(G.say3_5737, undefined, t88142, uint32_t(3)); })}; call(G.note_5805, undefined, t88141, uint32_t(2)); });
}
}
if (truthy(({ const Value t88149 = get(e_46978, NM(2161), SITE(56670)); !truthy(t88149) ? t88149 : Value(!truthy(({ const Value t88147 = get(e_46978, NM(2252), SITE(56671)); ({ const Value t88148[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t88147, NM(73), SITE(56672), t88148, uint32_t(1)); }); }))); }))) {
(void)({ const Value t88150[] = {s2_46977, glue({TX(3209), name_46983, TX(3783), ({ const Value t88154 = ({ Value t88152; t88152 = ({ const Value t88153 = get(e_46978, NM(1884), SITE(56673)); if (t88153.none()) goto L88151; element(t88153, 0.0); }); L88151: t88152; }); truthy(t88154) ? t88154 : TX(2); })}), TX(3030)}; call(G.note_5805, undefined, t88150, uint32_t(3)); });
}
}
}
if (equal(get(e_46978, NM(83), SITE(56674)), TX(3551))) {
{
Value d_46999 = (equal(get(e_46978, NM(1454), SITE(56675)), Value(4.0)) ? TX(3784) : TX(3785));
if (truthy(get(e_46978, NM(2265), SITE(56676)))) {
{
(void)(got_46982 = f5773(s2_46977, Value((750.0 + (num(get(c2_46981, NM(2260), SITE(56677))) * 0.004))), undefined, undefined));
(void)({ const Value t88155[] = {s2_46977, Value(6.0)}; call(G.known3_5809, undefined, t88155, uint32_t(2)); });
(void)({ const Value t88156[] = {s2_46977, glue({TX(3786), d_46999, TX(3787), ({ const Value t88157[] = {get(car3_46979, NM(495), SITE(56678))}; call(G.a_5757, undefined, t88157, uint32_t(1)); }), TX(3788), ({ const Value t88158[] = {get(({ Value t88159 = get(s2_46977, NM(1219), SITE(56679)); element(t88159, glue({get(car3_46979, NM(495), SITE(56680)), TX(2883), get(e_46978, NM(1454), SITE(56681))})); }), NM(2104), SITE(56682)), Value(3.0)}; call(G.sec5_5730, undefined, t88158, uint32_t(2)); }), TX(3038), ({ const Value t88160[] = {got_46982}; call(G.money_5728, undefined, t88160, uint32_t(1)); }), TX(3789)}), TX(3061)}; call(G.note_5805, undefined, t88156, uint32_t(3)); });
}
} else {
(void)({ const Value t88161[] = {s2_46977, glue({TX(3790), d_46999, TX(3038), ({ const Value t88162 = get(e_46978, NM(2373), SITE(56683)); truthy(t88162) ? t88162 : TX(3791); })})}; call(G.note_5805, undefined, t88161, uint32_t(2)); });
}
}
}
if (equal(get(e_46978, NM(83), SITE(56684)), TX(767))) {
{
Value bent2_47000 = ({ const Value t88163 = get(e_46978, NM(2252), SITE(56685)); ({ const Value t88164[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t88163, NM(73), SITE(56686), t88164, uint32_t(1)); }); });
if (truthy(({ const bool t88165 = !truthy(bent2_47000); !t88165 ? Value(t88165) : get(e_46978, NM(1316), SITE(56687)); }))) {
{
(void)(got_46982 = f5773(s2_46977, ({ Value t88166 = get(e_46978, NM(2247), SITE(56688)); element(t88166, (truthy(get(e_46978, NM(2265), SITE(56689))) ? 0.0 : 1.0)); }), TX(3351), Value(false)));
(void)({ const Value t88167[] = {s2_46977, Value((truthy(get(e_46978, NM(2265), SITE(56690))) ? 8.0 : 5.0))}; call(G.known3_5809, undefined, t88167, uint32_t(2)); });
(void)({ const Value t88168[] = {s2_46977, glue({TX(3792), name_46983, TX(3038), (truthy(get(({ const Value t88172 = get(e_46978, NM(2103), SITE(56694)); ({ const Value t88173[] = {Value((-1.0))}; invoke(t88172, NM(81), SITE(56695), t88173, uint32_t(1)); }); }), NM(2104), SITE(56696))) ? add(({ const Value t88169[] = {get(({ const Value t88170 = get(e_46978, NM(2103), SITE(56691)); ({ const Value t88171[] = {Value((-1.0))}; invoke(t88170, NM(81), SITE(56692), t88171, uint32_t(1)); }); }), NM(2104), SITE(56693))}; call(G.sec5_5730, undefined, t88169, uint32_t(1)); }), TX(3793)) : TX(2)), (truthy(get(e_46978, NM(2265), SITE(56697))) ? TX(3794) : TX(3795)), TX(3796), ({ const Value t88174[] = {get(e_46978, NM(2035), SITE(56698))}; call(G.carName_5745, undefined, t88174, uint32_t(1)); }), TX(3038), ({ const Value t88175[] = {s2_46977, TX(767), listed({TX(3797), TX(3798), TX(3799)})}; call(G.say3_5737, undefined, t88175, uint32_t(3)); })}), TX(3061)}; call(G.note_5805, undefined, t88168, uint32_t(3)); });
}
} else {
(void)({ const Value t88176[] = {s2_46977, glue({TX(3800), name_46983, TX(3801)}), TX(3030)}; call(G.note_5805, undefined, t88176, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88181 = ({ const Value t88180 = ({ const Value t88179 = ({ const Value t88178 = ({ const Value t88177 = get(e_46978, NM(2161), SITE(56699)); !truthy(t88177) ? t88177 : Value(!truthy(get(e_46978, NM(1139), SITE(56700)))); }); !truthy(t88178) ? t88178 : Value(!truthy(get(e_46978, NM(1123), SITE(56701)))); }); !truthy(t88179) ? t88179 : c2_46981; }); !truthy(t88180) ? t88180 : Value(!equal(get(c2_46981, NM(83), SITE(56702)), TX(3355))); }); !truthy(t88181) ? t88181 : Value(!truthy(get(car3_46979, NM(2181), SITE(56703)))); }))) {
{
(void)f5772(s2_46977, Value((-G.TOW3_5788)), TX(3303));
(void)({ const Value t88182 = lines7_46980; ({ const Value t88183[] = {glue({TX(3802), ({ const Value t88184[] = {Value(G.TOW3_5788)}; call(G.money_5728, undefined, t88184, uint32_t(1)); }), TX(2883)})}; invoke(t88182, NM(2), SITE(56704), t88183, uint32_t(1)); }); });
if (!equal(get(e_46978, NM(83), SITE(56705)), TX(3553))) {
(void)({ const Value t88185[] = {s2_46977, ({ const Value t88192 = glue({TX(3803), ({ const Value t88186[] = {Value(G.TOW3_5788)}; call(G.money_5728, undefined, t88186, uint32_t(1)); }), TX(3038), ({ const Value t88191 = ({ Value t88188; t88188 = ({ const Value t88189 = get(e_46978, NM(1884), SITE(56706)); if (t88189.none()) goto L88187; ({ const Value t88190[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88189, NM(208), SITE(56707), t88190, uint32_t(1)); }); }); L88187: t88188; }); truthy(t88191) ? t88191 : TX(2); })}); invoke(t88192, NM(328), SITE(56708), nullptr, uint32_t(0)); }), TX(3030)}; call(G.note_5805, undefined, t88185, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88196 = ({ const Value t88193 = get(e_46978, NM(2161), SITE(56709)); !truthy(t88193) ? t88193 : get(car3_46979, NM(2181), SITE(56710)); }); !truthy(t88196) ? t88196 : Value(!truthy(({ const Value t88194 = get(e_46978, NM(2252), SITE(56711)); ({ const Value t88195[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88194, NM(73), SITE(56712), t88195, uint32_t(1)); }); }))); }))) {
{
Value b_47004 = f5919(s2_46977, car3_46979, Value((num(({ const Value t88200 = ({ Value t88198; t88198 = ({ const Value t88199 = c2_46981; if (t88199.none()) goto L88197; get(t88199, NM(2148), SITE(56713)); }); L88197: t88198; }); truthy(t88200) ? t88200 : Value(0.0); })) * 0.25)));
(void)({ const Value t88201[] = {s2_46977, glue({TX(3804), (truthy(get(e_46978, NM(87), SITE(56714))) ? TX(3805) : TX(3685)), TX(67), name_46983, TX(3038), (truthy(b_47004) ? glue({({ const Value t88202[] = {b_47004}; call(G.money_5728, undefined, t88202, uint32_t(1)); }), TX(3806)}) : TX(3689))}), TX(3030)}; call(G.note_5805, undefined, t88201, uint32_t(3)); });
if (truthy(b_47004)) {
(void)({ const Value t88203 = lines7_46980; ({ const Value t88204[] = {glue({({ const Value t88205[] = {b_47004}; call(G.money_5728, undefined, t88205, uint32_t(1)); }), TX(3807)})}; invoke(t88203, NM(2), SITE(56715), t88204, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t88207 = ({ const Value t88206 = get(s2_46977, NM(2211), SITE(56716)); !truthy(t88206) ? t88206 : Value(equal(get(e_46978, NM(1576), SITE(56717)), TX(49))); }); !truthy(t88207) ? t88207 : Value(!truthy(get(e_46978, NM(1903), SITE(56718)))); }))) {
(void)({ Value t88209 = get(get(s2_46977, NM(2211), SITE(56720)), NM(116), SITE(56721)); ({ const Value t88208 = get(e_46978, NM(2234), SITE(56719)); set(t88209, NM(90), t88208, SITE(56722)); t88208; }); });
}
if (truthy(get(e_46978, NM(2375), SITE(56723)))) {
{
Value m3_47005 = get(get(s2_46977, NM(2180), SITE(56724)), NM(2389), SITE(56725));
(void)({ const double t88210 = 5.0; set(m3_47005, NM(2296), Value(t88210), SITE(56726)); t88210; });
(void)({ const Value t88211[] = {s2_46977, TX(3808)}; call(G.note_5805, undefined, t88211, uint32_t(2)); });
}
}
if (truthy(({ const Value t88214 = get(e_46978, NM(1063), SITE(56727)); !truthy(t88214) ? t88214 : Value(!truthy(({ const Value t88212 = get(e_46978, NM(2252), SITE(56728)); ({ const Value t88213[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88212, NM(73), SITE(56729), t88213, uint32_t(1)); }); }))); }))) {
{
({ const Value t88215 = s2_46977; const Value t88217 = get(t88215, NM(1970), SITE(56730)); const double t88218 = (num(t88217) + 1.0); set(t88215, NM(1970), Value(t88218), SITE(56731)); t88218; });
if (less(get(s2_46977, NM(1970), SITE(56732)), Value(8.0), 3)) {
{
(void)({ const double t88219 = 0.0; set(s2_46977, NM(1970), Value(t88219), SITE(56733)); t88219; });
(void)({ const double t88220 = Jmax(0.0, (num(get(s2_46977, NM(2285), SITE(56734))) - 1.0)); set(s2_46977, NM(2285), Value(t88220), SITE(56735)); t88220; });
}
}
}
}
if (truthy(({ const Value t88226 = ({ const Value t88224 = ({ const Value t88221 = get(s2_46977, NM(2102), SITE(56736)); !truthy(t88221) ? t88221 : Value(equal(get(e_46978, NM(2251), SITE(56737)), TX(3614))); }); !truthy(t88224) ? t88224 : ({ const Value t88222 = listed({TX(3553), TX(3554)}); ({ const Value t88223[] = {get(e_46978, NM(83), SITE(56738))}; invoke(t88222, NM(443), SITE(56739), t88223, uint32_t(1)); }); }); }); !truthy(t88226) ? t88226 : ({ const Value t88225 = get(e_46978, NM(2161), SITE(56740)); truthy(t88225) ? t88225 : get(e_46978, NM(2209), SITE(56741)); }); }))) {
(void)({ const Value t88227 = lines7_46980; ({ const Value t88228[] = {TX(3809)}; invoke(t88227, NM(2), SITE(56742), t88228, uint32_t(1)); }); });
}
(void)({ const Value t88242 = made(SHAPE(974), {({ const Value t88229 = get(e_46978, NM(2209), SITE(56743)); truthy(t88229) ? t88229 : null; }), (truthy(get(e_46978, NM(1568), SITE(56751))) ? (truthy(get(e_46978, NM(2265), SITE(56744))) ? TX(3810) : TX(3811)) : (truthy(({ const bool t88232 = equal(get(e_46978, NM(83), SITE(56748)), TX(3554)); !t88232 ? Value(t88232) : ({ const Value t88230 = get(e_46978, NM(2103), SITE(56749)); ({ const Value t88231[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t88230, NM(73), SITE(56750), t88231, uint32_t(1)); }); }); })) ? (truthy(get(e_46978, NM(2265), SITE(56747))) ? TX(2881) : (truthy(get(get(e_46978, NM(127), SITE(56745)), NM(1027), SITE(56746))) ? TX(3812) : TX(3813))) : TX(2))), ({ const Value t88233[] = {get(e_46978, NM(2253), SITE(56752))}; call(G.added_5806, undefined, t88233, uint32_t(1)); }), get(e_46978, NM(91), SITE(56753)), Value(!!truthy(get(e_46978, NM(2265), SITE(56754)))), ({ const Value t88234 = get(e_46978, NM(2373), SITE(56755)); truthy(t88234) ? t88234 : TX(2); }), ({ Arr* t88235 = array(2); spread(t88235, ({ const Value t88236 = get(e_46978, NM(1884), SITE(56756)); truthy(t88236) ? t88236 : Value(array()); })); spread(t88235, lines7_46980); Value{t88235}; }), got_46982, get(e_46978, NM(2234), SITE(56757)), ({ const Value t88239 = ({ const Value t88237 = get(e_46978, NM(2103), SITE(56758)); ({ const Value t88238[] = {Value((-8.0))}; invoke(t88237, NM(74), SITE(56759), t88238, uint32_t(1)); }); }); ({ const Value t88240[] = {Value(function(w5937, "", 1, {e_46978}, 2))}; invoke(t88239, NM(16), SITE(56760), t88240, uint32_t(1)); }); }), ({ const Value t88241 = get(e_46978, NM(1870), SITE(56761)); truthy(t88241) ? t88241 : TX(2); })}); set(s2_46977, NM(2221), t88242, SITE(56762)); t88242; });
if (truthy(({ const Value t88248 = get(s2_46977, NM(2102), SITE(56763)); !truthy(t88248) ? t88248 : ({ const bool t88247 = !truthy(({ const Value t88243 = listed({TX(3553), TX(3554)}); ({ const Value t88244[] = {get(e_46978, NM(83), SITE(56764))}; invoke(t88243, NM(443), SITE(56765), t88244, uint32_t(1)); }); })); t88247 ? Value(t88247) : ({ const bool t88246 = equal(get(e_46978, NM(2251), SITE(56766)), TX(3614)); !t88246 ? Value(t88246) : ({ const Value t88245 = get(e_46978, NM(2161), SITE(56767)); truthy(t88245) ? t88245 : get(e_46978, NM(2209), SITE(56768)); }); }); }); }))) {
(void)({ const Value t88249 = null; set(s2_46977, NM(2102), t88249, SITE(56769)); t88249; });
}
(void)({ const Value t88250 = null; set(s2_46977, NM(2254), t88250, SITE(56770)); t88250; });
return undefined;
}
// function 175754
Value w5930(const Call& c) { (void)c;     Value x_46995 = c[0]; 
return get(x_46995, NM(2104), SITE(56772));
}
// function 175771
Value w5932(const Call& c) { (void)c;     Value x_47001 = c[0]; 
return ({ const Value t88253 = regex(TX(3814), ""); ({ const Value t88254[] = {x_47001}; invoke(t88253, NM(72), SITE(56774), t88254, uint32_t(1)); }); });
}
// endWeek 175848
Value f5943(Value s2_47042) { Globals& G = *now_; 
if ((!truthy(get(s2_47042, NM(2284), SITE(56895))) && (Jmod(num(get(s2_47042, NM(2135), SITE(56896))), 2.0) == 0.0))) {
for (Walk t88366(({ const Value t88367 = global(NM(50), SITE(56897)); ({ const Value t88368[] = {G.CLASSES_5775}; invoke(t88367, NM(112), SITE(56898), t88368, uint32_t(1)); }); })); t88366.next();) { Value c2_47043 = t88366.now();
{
Value w_47044 = f5791(s2_47042, c2_47043);
if (truthy(({ const Value t88372 = ({ const bool t88370 = equal(c2_47043, ({ const Value t88369[] = {s2_47042}; call(G.classFor_5904, undefined, t88369, uint32_t(1)); })); !t88370 ? Value(t88370) : lengthOf(get(s2_47042, NM(1512), SITE(56899)), SITE(56900)); }); !truthy(t88372) ? t88372 : ({ const Value t88371[] = {s2_47042, Value(0.4)}; call(G.hit_5735, undefined, t88371, uint32_t(2)); }); }))) {
(void)({ const Value t88373[] = {s2_47042, glue({TX(3877), ({ const Value t88374[] = {s2_47042, w_47044}; call(G.nameOf2_5848, undefined, t88374, uint32_t(2)); }), TX(3878), get(element(G.CLASSES_5775, c2_47043), NM(91), SITE(56901)), TX(2883)})}; call(G.note_5805, undefined, t88373, uint32_t(2)); });
}
}
}
}
(void)({ Value t88378 = get(s2_47042, NM(2157), SITE(56904)); ({ const Value t88377 = ({ const Value t88375[] = {Value((num(({ const Value t88376 = get(get(s2_47042, NM(2157), SITE(56902)), NM(1592), SITE(56903)); truthy(t88376) ? t88376 : Value(0.0); })) * 0.88))}; call(G.r2_5725, undefined, t88375, uint32_t(1)); }); set(t88378, NM(1592), t88377, SITE(56905)); t88377; }); });
(void)({ const Value t88379 = null; set(s2_47042, NM(2102), t88379, SITE(56906)); t88379; });
if (truthy(get(s2_47042, NM(2189), SITE(56907)))) {
{
double v_47045 = ({ Value t88381 = get(get(s2_47042, NM(2189), SITE(56908)), NM(12), SITE(56909)); Jmin(num(t88381), num(({ const Value t88380[] = {get(s2_47042, NM(2189), SITE(56910))}; call(G.weekly_5930, undefined, t88380, uint32_t(1)); }))); });
(void)({ const Value t88382 = get(s2_47042, NM(2189), SITE(56911)); const Value t88384 = get(t88382, NM(12), SITE(56912)); const double t88385 = (num(t88384) - v_47045); set(t88382, NM(12), Value(t88385), SITE(56913)); t88385; });
(void)f5772(s2_47042, Value((-v_47045)), TX(3353));
if (less(get(get(s2_47042, NM(2189), SITE(56914)), NM(12), SITE(56915)), Value(0.0), 2)) {
{
(void)({ const Value t88386 = null; set(s2_47042, NM(2189), t88386, SITE(56916)); t88386; });
(void)({ const Value t88387[] = {s2_47042, TX(3879), TX(3061)}; call(G.note_5805, undefined, t88387, uint32_t(3)); });
}
}
}
}
{
Value n3_47046 = lengthOf(({ const Value t88388 = get(s2_47042, NM(1512), SITE(56917)); ({ const Value t88389[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88388, NM(70), SITE(56918), t88389, uint32_t(1)); }); }), SITE(56919));
if (less(n3_47046, Value(1.0), 1)) {
(void)f5772(s2_47042, Value(((-20.0) * (num(n3_47046) - 1.0))), TX(3880));
}
}
(void)({ const Value t88390[] = {s2_47042, Value((less(get(s2_47042, NM(91), SITE(56920)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5809, undefined, t88390, uint32_t(2)); });
for (Keys t88391(get(s2_47042, NM(2180), SITE(56921))); t88391.next();) { Value id_47048 = t88391.now();
{
Value m3_47049 = element(get(s2_47042, NM(2180), SITE(56922)), id_47048); Value r4_47050 = element(G.RIVALS_5792, id_47048);
(void)({ const double t88394 = ({ Value t88393 = get(r4_47050, NM(2247), SITE(56923)); Jmin(num(t88393), num(({ Value t88392 = get(m3_47049, NM(2247), SITE(56924)); add(t88392, Value((num(get(r4_47050, NM(2247), SITE(56925))) * 0.08))); }))); }); set(m3_47049, NM(2247), Value(t88394), SITE(56926)); t88394; });
double p_47051 = (equal(id_47048, TX(2649)) ? 0.1 : ((equal(id_47048, TX(3881)) || equal(id_47048, TX(3495))) ? 0.05 : 0.018));
if (truthy(({ const Value t88401 = ({ const bool t88398 = ({ Value t88396 = get(m3_47049, NM(143), SITE(56927)); less(t88396, ({ const Value t88395[] = {s2_47042}; call(G.stamp2_5842, undefined, t88395, uint32_t(1)); }), 2); }); !t88398 ? Value(t88398) : ({ const Value t88397[] = {s2_47042, Value(p_47051)}; call(G.hit_5735, undefined, t88397, uint32_t(2)); }); }); !truthy(t88401) ? t88401 : Value(!truthy(({ const Value t88399 = G.TALE_5997; ({ const Value t88400[] = {s2_47042, id_47048}; invoke(t88399, NM(2217), SITE(56928), t88400, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88404 = ({ Value t88403 = add(({ const Value t88402[] = {s2_47042}; call(G.stamp2_5842, undefined, t88402, uint32_t(1)); }), Value(1.0)); add(t88403, Value(std::floor((f5760(s2_47042) * 3.0)))); }); set(m3_47049, NM(143), t88404, SITE(56929)); t88404; });
if (truthy(({ const bool t88407 = less(({ Value t88405 = get(m3_47049, NM(4), SITE(56930)); add(t88405, get(m3_47049, NM(117), SITE(56931))); }), Value(0.0), 1); !t88407 ? Value(t88407) : ({ const Value t88406[] = {s2_47042, Value(0.5)}; call(G.hit_5735, undefined, t88406, uint32_t(2)); }); }))) {
(void)({ const Value t88408[] = {s2_47042, ({ const Value t88409[] = {s2_47042, TX(3882), listed({glue({get(r4_47050, NM(126), SITE(56932)), TX(3409), ({ const Value t88410[] = {get(r4_47050, NM(495), SITE(56933))}; call(G.carName_5745, undefined, t88410, uint32_t(1)); }), TX(3883)}), glue({TX(3884), get(r4_47050, NM(126), SITE(56934)), TX(3885)}), glue({get(r4_47050, NM(126), SITE(56935)), TX(3886), ({ const Value t88411[] = {get(r4_47050, NM(495), SITE(56936))}; call(G.carName_5745, undefined, t88411, uint32_t(1)); }), TX(3887)})})}; call(G.say3_5737, undefined, t88409, uint32_t(3)); })}; call(G.note_5805, undefined, t88408, uint32_t(2)); });
}
}
}
}
}
for (Walk t88412(({ Arr* t88413 = array(1); spread(t88413, get(s2_47042, NM(1512), SITE(56937))); Value{t88413}; })); t88412.next();) { Value c2_47052 = t88412.now();
if (truthy(({ const Value t88416 = get(c2_47052, NM(2188), SITE(56938)); !truthy(t88416) ? t88416 : Value(({ Value t88415 = get(c2_47052, NM(2188), SITE(56939)); less(t88415, ({ const Value t88414[] = {s2_47042}; call(G.stamp2_5842, undefined, t88414, uint32_t(1)); }), 2); })); }))) {
{
Value v_47053 = ({ const Value t88417[] = {c2_47052, ({ Arr* t88418 = array(2); t88418->push(s2_47042); spread(t88418, ({ const Value t88419[] = {c2_47052}; call(G.advert_5867, undefined, t88419, uint32_t(1)); })); const Value t88418r = call(G.between5_5734, undefined, t88418->a, uint32_t(t88418->n)); keep(t88418); t88418r; })}; call(G.ofWorth_5868, undefined, t88417, uint32_t(2)); });
(void)f5772(s2_47042, v_47053, TX(3572));
(void)({ const Value t88422 = ({ const Value t88420 = get(s2_47042, NM(1512), SITE(56940)); ({ const Value t88421[] = {Value(function(w5945, "", 1, {c2_47052}, 2))}; invoke(t88420, NM(70), SITE(56941), t88421, uint32_t(1)); }); }); set(s2_47042, NM(1512), t88422, SITE(56942)); t88422; });
(void)({ const Value t88423[] = {s2_47042, ({ const Value t88424[] = {s2_47042, TX(3888), listed({glue({TX(3212), ({ const Value t88425[] = {get(c2_47052, NM(495), SITE(56943))}; call(G.the_5749, undefined, t88425, uint32_t(1)); }), TX(3448), ({ const Value t88426[] = {v_47053}; call(G.money_5728, undefined, t88426, uint32_t(1)); }), TX(3889)}), glue({({ const Value t88427[] = {get(c2_47052, NM(495), SITE(56944))}; call(G.The_5750, undefined, t88427, uint32_t(1)); }), TX(3890), ({ const Value t88428[] = {v_47053}; call(G.money_5728, undefined, t88428, uint32_t(1)); }), TX(3891)}), glue({({ const Value t88429[] = {v_47053}; call(G.money_5728, undefined, t88429, uint32_t(1)); }), TX(3448), ({ const Value t88430[] = {get(c2_47052, NM(495), SITE(56945))}; call(G.the_5749, undefined, t88430, uint32_t(1)); }), TX(3892)})})}; call(G.say3_5737, undefined, t88424, uint32_t(3)); })}; call(G.note_5805, undefined, t88423, uint32_t(2)); });
}
}
}
(void)f5851(s2_47042, TX(3166), undefined);
(void)({ const Value t88431 = G.W8_5994; ({ const Value t88432[] = {s2_47042}; invoke(t88431, NM(1768), SITE(56946), t88432, uint32_t(1)); }); });
(void)({ const Value t88433 = G.TALE_5997; ({ const Value t88434[] = {s2_47042}; invoke(t88433, NM(1768), SITE(56947), t88434, uint32_t(1)); }); });
(void)({ const Value t88435 = null; set(s2_47042, NM(244), t88435, SITE(56948)); t88435; });
if (({ Value t88436 = get(s2_47042, NM(2135), SITE(56949)); less(t88436, Value(G.WEEKS_5722), 3); })) {
{
(void)f5946(s2_47042);
return undefined;
}
}
({ const Value t88437 = s2_47042; const Value t88439 = get(t88437, NM(2135), SITE(56950)); const double t88440 = (num(t88439) + 1.0); set(t88437, NM(2135), Value(t88440), SITE(56951)); t88440; });
(void)f5831(s2_47042);
return undefined;
}
// function 175958
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47068 = c.fn->held_()[0];  Value c3_47080 = c[0]; 
return ({ const Value t88593 = ({ const Value t88592[] = {s2_47068, c3_47080}; call(G.ready6_5840, undefined, t88592, uint32_t(2)); }); truthy(t88593) ? t88593 : Value(less(get(c3_47080, NM(2001), SITE(57109)), Value(20.0), 1)); });
}
// function 176084
Value w5984(const Call& c) { (void)c;     Value r4_47146 = c[0]; 
return Value(!truthy(get(r4_47146, NM(442), SITE(57351))));
}
// function 177793
Value w6103(const Call& c) { (void)c;   const Value P15_47555 = c.fn->held_()[0];  Value p2_47571 = c[0]; 
return ({ const Value t89838 = p2_47571; ({ const Value t89839[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47555, NM(81), SITE(58024)), NM(796), SITE(58025)), NM(4), SITE(58026)), Value(0.1)), Value(0.05), TX(4217)}; invoke(t89838, NM(61), SITE(58027), t89839, uint32_t(5)); }); });
}
// function 178173
Value w6140(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47695 = c[0]; 
return ({ const Value t90078[] = {p2_47695, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2441, undefined, t90078, uint32_t(2)); });
}
// hang3 178521
Value f6165(Value id_47809, Value f3_47810, Value p_47760, Value X_47755, Value B14_47759, Value k_47754, Value P15_47752) { 
Value q3_47811 = f6164(id_47809, P15_47752);
if (truthy(q3_47811)) {
(void)({ const Value t90318 = p_47760; ({ const Value t90319[] = {({ const Value t90320[] = {get(q3_47811, NM(7), SITE(58292))}; call(X_47755, undefined, t90320, uint32_t(1)); }), Value((num(B14_47759) - (num(get(q3_47811, NM(8), SITE(58293))) * num(k_47754)))), f3_47810}; invoke(t90318, NM(81), SITE(58294), t90319, uint32_t(3)); }); });
}
return undefined;
}
// function 178536
Value w6169(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47753 = c.fn->held_()[0];  Value p2_47816 = c[0]; 
(void)({ const Value t90339 = p2_47816; ({ const Value t90340[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4304)}; invoke(t90339, NM(61), SITE(58304), t90340, uint32_t(5)); }); });
{ double r4_47817 = 0.0;
for (; (r4_47817 < 4.0); (r4_47817 = (r4_47817 + 1.0))) {
{ double c2_47818 = 0.0;
for (; (c2_47818 < 6.0); (c2_47818 = (c2_47818 + 1.0))) {
{
double n3_47819 = ({ double t90343 = (r4_47817 * 6.0); (t90343 + c2_47818); }); double a2_47820 = (0.01 + (c2_47818 * 0.198)); double b_47821 = (0.5 - (r4_47817 * 0.163)); bool out10_47822 = equal(Value(n3_47819), ({ const Value t90344 = get(s2_47753, NM(137), SITE(58305)); !t90344.none() ? t90344 : Value(9.0); }));
(void)({ const Value t90345 = p2_47816; ({ const Value t90346[] = {Value(a2_47820), Value(b_47821), Value(0.186), Value(0.15), ({ const Value t90347 = p2_47816; ({ const Value t90348[] = {Value(0.0), Value(b_47821), Value(0.0), Value((b_47821 + 0.15)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(4306)})}; invoke(t90347, NM(127), SITE(58306), t90348, uint32_t(6)); }); })}; invoke(t90345, NM(61), SITE(58307), t90346, uint32_t(5)); }); });
(void)({ const Value t90349 = p2_47816; ({ const Value t90350[] = {Value((a2_47820 + 0.025)), Value((b_47821 + 0.075)), Value(0.136), Value(0.048), TX(4307), TX(4308), Value(0.005)}; invoke(t90349, NM(61), SITE(58308), t90350, uint32_t(7)); }); });
(void)({ const Value t90351 = p2_47816; ({ const Value t90352[] = {element(G.LABEL_6106, n3_47819), Value((a2_47820 + 0.093)), Value((b_47821 + 0.087)), Value((less(lengthOf(element(G.LABEL_6106, n3_47819), SITE(58309)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4309)}; invoke(t90351, NM(174), SITE(58310), t90352, uint32_t(5)); }); });
(void)({ const Value t90353 = p2_47816; ({ const Value t90354[] = {Value((a2_47820 + 0.093)), Value((b_47821 + 0.035)), Value(0.012), G.BRASS_6088}; invoke(t90353, NM(171), SITE(58311), t90354, uint32_t(4)); }); });
if (out10_47822) {
{
(void)({ const Value t90355 = p2_47816; ({ const Value t90356[] = {Value((a2_47820 - 0.006)), Value((b_47821 - 0.012)), Value(0.198), Value(0.03), TX(4310)}; invoke(t90355, NM(61), SITE(58312), t90356, uint32_t(5)); }); });
(void)({ const Value t90357 = p2_47816; ({ const Value t90358[] = {Value(a2_47820), Value((b_47821 + 0.138)), Value(0.186), Value(0.02), TX(4311), Value(0.0)}; invoke(t90357, NM(61), SITE(58313), t90358, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 181598
Value w6423(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48579 = truthy(c.fn->held_()[0]); const Value t_48588 = c.fn->held_()[1]; const Value G23_48578 = c.fn->held_()[2];  Value p_48596 = c[0]; 
if ((v_48579 && less(t_48588, Value(5.4), 1))) {
{
(void)({ const Value t92642[] = {p_48596, Value((num(get(G23_48578, NM(2148), SITE(59530))) - 0.52)), ({ const Value t92643[] = {t_48588, Value(5.4), Value(8.5)}; call(G.S37_6214, undefined, t92643, uint32_t(3)); }), t_48588}; call(G.glitter_6245, undefined, t92642, uint32_t(4)); });
double f3_48597 = Jmod((num(t_48588) * 1.1), 1.0);
(void)({ const Value t92644 = p_48596; ({ const Value t92645[] = {Value((num(get(G23_48578, NM(2148), SITE(59531))) - 0.51)), ({ const Value t92646[] = {Value(0.21), Value(0.015), Value((f3_48597 * f3_48597))}; call(G.mix24_6209, undefined, t92646, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92644, NM(549), SITE(59532), t92645, uint32_t(6)); }); });
}
}
return undefined;
}
// at 181634
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48618 = num(c.fn->held_()[0]); const Value X_48617 = c.fn->held_()[1]; const Value G23_48616 = c.fn->held_()[2]; const Value d_48614 = c.fn->held_()[3]; const Value pitch_48622 = c.fn->held_()[4]; const double len3_48619 = num(c.fn->held_()[5]);  Value t_48625 = c[0]; 
Value run9_48626 = ({ const Value t92668[] = {t_48625, Value(0.6), Value(dies_48618)}; call(G.on7_6215, undefined, t92668, uint32_t(3)); }); Value bad_48627 = ({ const Value t92669[] = {t_48625, Value((dies_48618 - 1.6)), Value(dies_48618)}; call(G.on7_6215, undefined, t92669, uint32_t(3)); }); double hop2_48628 = Jmax(0.0, (1.0 - (std::fabs((num(t_48625) - dies_48618)) * 7.0))); double j_48629 = (truthy(run9_48626) ? ({ double t92670 = (truthy(bad_48627) ? 0.016 : 0.007); (t92670 * std::sin((num(t_48625) * (truthy(bad_48627) ? 47.0 : 83.0)))); }) : 0.0); Value y_48630 = ({ Value t92671 = listed({listed({Value(0.0), X_48617, TX(1209)}), listed({Value(3.4), X_48617, TX(4714)}), listed({Value((dies_48618 + 0.4)), X_48617, TX(500)}), listed({Value(10.6), Value((num(X_48617) - 0.3)), TX(4391)}), listed({Value(12.0), Value((num(X_48617) - 0.3)), TX(1122)}), listed({Value(14.4), Value((num(X_48617) - 0.3)), TX(1375)})}); f6113(t_48625, TX(3154), t92671, made(SHAPE(273), {Value((-1.0))})); }); Value z_48631 = ({ Value t92672 = listed({listed({Value(0.0), add(X_48617, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48617, Value(0.85)), TX(1261)}), listed({Value((dies_48618 - 0.5)), add(X_48617, Value(0.85)), TX(500)}), listed({Value((dies_48618 + 0.4)), add(X_48617, Value(0.85)), TX(1382)}), listed({Value(11.4), add(X_48617, Value(0.85)), TX(1442)})}); f6113(t_48625, TX(3070), t92672, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(y_48630, NM(361), SITE(59556)), TX(4714))) {
{
(void)({ const Value t92673 = TX(500); set(y_48630, NM(361), t92673, SITE(59557)); t92673; });
(void)({ const Value t92674 = made(SHAPE(1065), {Value(((-0.18) + (0.05 * std::sin((num(t_48625) * 9.0)))))}); set(y_48630, NM(876), t92674, SITE(59558)); t92674; });
}
}
if (truthy(({ const Value t92675[] = {t_48625, Value(10.7), Value(12.0)}; call(G.on7_6215, undefined, t92675, uint32_t(3)); }))) {
(void)({ double t92678 = (num(get(G23_48616, NM(166), SITE(59559))) - 0.02); f6114(y_48630, Value(t92678), ({ const Value t92676[] = {Value(0.3), Value(1.1), ({ const Value t92677[] = {t_48625, Value(11.3), Value(12.0)}; call(G.S37_6214, undefined, t92677, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92676, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1067), {({ Obj* t92679 = object(4); copyInto(t92679, ({ const Value t92680[] = {d_48614}; call(G.low7_6236, undefined, t92680, uint32_t(1)); })); t92679->put(NM(98), run9_48626); t92679->put(NM(2449), Value(j_48629)); t92679->put(NM(380), Value((num(pitch_48622) - (0.02 * hop2_48628)))); Value{t92679}; }), listed({z_48631, y_48630}), listed({({ const Value t92681[] = {d_48614, G23_48616, Value((num(pitch_48622) - (0.02 * hop2_48628))), Value(0.0), Value(j_48629), made(SHAPE(1068), {Value(f6429(t_48625, dies_48618))})}; call(G.ghost_6239, undefined, t92681, uint32_t(6)); })}), ({ const Value t92684 = ({ const Value t92682 = listed({Value(9.2), Value(9.9)}); ({ const Value t92683[] = {Value(function(w6432, "", 1, {t_48625}, 2))}; invoke(t92682, NM(70), SITE(59560), t92683, uint32_t(1)); }); }); ({ const Value t92685[] = {Value(function(w6433, "", 1, {G23_48616}, 2))}; invoke(t92684, NM(16), SITE(59561), t92685, uint32_t(1)); }); }), made(SHAPE(1055), {Value(({ Value t92688 = ({ const Value t92686[] = {t_48625, Value(1.6), Value(3.0)}; call(G.S37_6214, undefined, t92686, uint32_t(3)); }); (num(t92688) * (1.0 - num(({ const Value t92687[] = {t_48625, Value(12.0), Value(13.5)}; call(G.S37_6214, undefined, t92687, uint32_t(3)); })))); }))}), Value(function(w6436, "fx", 2, {t_48625, Value(dies_48618), G23_48616, d_48614, Value(len3_48619)}, 2)), listed({Value(function(w6437, "", 1, {t_48625, X_48617}, 2))})});
}
// function 182302
Value w6601(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49229 = truthy(c.fn->held_()[0]);  Value p2_49236 = c[0]; 
return ({ const Value t93768[] = {p2_49236, made(SHAPE(1008), {Value(fresh5_49229)})}; call(G.clutch_2439, undefined, t93768, uint32_t(2)); });
}
// function 185052
Value w6714(const Call& c) { (void)c;   const Value n3_49712 = c.fn->held_()[0];  Value c2_49725 = c[0]; 
return Value(!truthy(({ const Value t94680 = get(n3_49712, NM(1512), SITE(60902)); ({ const Value t94681[] = {Value(function(w6715, "", 1, {c2_49725}, 2))}; invoke(t94680, NM(73), SITE(60903), t94681, uint32_t(1)); }); })));
}
// at 185111
Value w6728(const Call& c) { (void)c;   const Value G23_49757 = c.fn->held_()[0]; const Value small11_49763 = c.fn->held_()[1]; const Value who3_49764 = c.fn->held_()[2]; const Value a2_49759 = c.fn->held_()[3]; const Value d_49755 = c.fn->held_()[4]; const bool first4_49758 = truthy(c.fn->held_()[5]); const double stop2_49760 = num(c.fn->held_()[6]);  Value t_49767 = c[0]; 
double g_49768 = f6726(t_49767, stop2_49760); Value y_49769 = (less(t_49767, Value(5.0), 1) ? made(SHAPE(1174), {TX(3154), ({ Value t94724 = get(G23_49757, NM(186), SITE(60944)); add(t94724, Value((truthy(small11_49763) ? 0.1 : 0.0))); }), Value(1.0), TX(1236), TX(4898), Value((num(t_49767) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1175), {made(SHAPE(1176), {Value(g_49768), Value((g_49768 / num(get(get(G23_49757, NM(149), SITE(60945)), NM(61), SITE(60946))))), Value((g_49768 / num(get(get(G23_49757, NM(149), SITE(60947)), NM(61), SITE(60948))))), Value(0.0), Value(true), Value((less(t_49767, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49767, Value(4.1), 0) ? (0.003 * std::sin((num(t_49767) * 90.0))) : 0.0))}), ({ Arr* t94725 = array(2); spread(t94725, (truthy(y_49769) ? listed({y_49769}) : Value(array()))); spread(t94725, ({ const Value t94726 = who3_49764; ({ const Value t94727[] = {Value(function(w6729, "", 2, {a2_49759, t_49767}, 2))}; invoke(t94726, NM(16), SITE(60949), t94727, uint32_t(1)); }); })); Value{t94725}; }), made(SHAPE(1177), {get(d_49755, NM(2104), SITE(60950)), Value((first4_49758 ? 0.06 : (less(t_49767, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 190917
Value w6791(const Call& c) { (void)c;     Value p2_50066 = c[0]; 
return ({ const Value t95334 = p2_50066; ({ const Value t95335[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95336 = p2_50066; ({ const Value t95337[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95336, NM(127), SITE(61415), t95337, uint32_t(7)); }); })}; invoke(t95334, NM(61), SITE(61416), t95335, uint32_t(5)); }); });
}
// function 196624
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value k_50323 = c[0]; 
return glue({TX(2999), Value(((num(k_50323) * 4.0) + 0.5)), TX(2987), Value((11.0 - (2.5 * num(k_50323)))), TX(5189), Value((4.0 + (2.5 * num(k_50323)))), TX(5190), Value((less(k_50323, get(G.S43_6782, NM(702), SITE(62543)), 2) ? 1.0 : 0.28)), TX(3001)});
}
// function 327
Value w6977(const Call& c) { (void)c;   const Value F6_50597 = c.fn->held_()[0];  Value id_50601 = c[0]; 
return ({ const Value t98175 = get(F6_50597, NM(872), SITE(64469)); ({ const Value t98176[] = {id_50601}; invoke(t98175, NM(2575), SITE(64470), t98176, uint32_t(1)); }); });
}
// firm 428
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value x_50626 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64632)), Value(0.4), 1) && less(get(x_50626, NM(25), SITE(64633)), Value(0.0), 1)) ? ({ const Value t98300[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64631))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98300, uint32_t(1)); }) : Value(0.0));
}
// label 513
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value x_50665 = c[0]; Value t_50666 = c[1]; Value px3_50667 = c[2]; Value py2_50668 = c[3]; Value t98368 = c[4]; if (t98368.undef()) t98368 = Value(11.0); Value size2_50669 = t98368; Value t98369 = c[5]; if (t98369.undef()) t98369 = get(G.C_30, NM(215), SITE(64689)); Value color_50670 = t98369; Value t98370 = c[6]; if (t98370.undef()) t98370 = TX(13); Value align_50671 = t98370; Value t98371 = c[7]; if (t98371.undef()) t98371 = Value(500.0); Value w_50672 = t98371; 
(void)({ const Value t98373 = ({ const Value t98372[] = {size2_50669, w_50672}; call(G.F_31, undefined, t98372, uint32_t(2)); }); set(x_50665, NM(26), t98373, SITE(64690)); t98373; });
(void)({ const Value t98374 = color_50670; set(x_50665, NM(27), t98374, SITE(64691)); t98374; });
(void)({ const Value t98375 = align_50671; set(x_50665, NM(31), t98375, SITE(64692)); t98375; });
(void)({ const Value t98376[] = {x_50665, t_50666, px3_50667, py2_50668}; call(G.ink_55, undefined, t98376, uint32_t(4)); });
(void)({ const Value t98377 = TX(13); set(x_50665, NM(31), t98377, SITE(64693)); t98377; });
return undefined;
}
// nook 703
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50759 = c[0]; Value y_50760 = c[1]; 
Value o_50761 = ({ const Value t98539 = G.nk_72; ({ const Value t98540[] = {get(c2_50759, NM(80), SITE(64838))}; invoke(t98539, NM(75), SITE(64839), t98540, uint32_t(1)); }); }); Value key7_50762 = glue({y_50760, TX(1), get(c2_50759, NM(29), SITE(64840)), TX(1), get(c2_50759, NM(42), SITE(64841)), TX(1), global(NM(9), SITE(64842)), TX(1), global(NM(10), SITE(64843)), TX(1), get(G.HUD_71, NM(551), SITE(64844)), TX(1), get(get(global(NM(5), SITE(64845)), NM(6), SITE(64846)), NM(2565), SITE(64847))});
if ((equal(({ Value t98542; t98542 = ({ const Value t98543 = o_50761; if (t98543.none()) goto L98541; get(t98543, NM(221), SITE(64848)); }); L98541: t98542; }), key7_50762) && (({ const Value t98544 = o_50761; const Value t98546 = get(t98544, NM(12), SITE(64849)); const double t98547 = (num(t98546) - 1.0); set(t98544, NM(12), Value(t98547), SITE(64850)); t98547; }) > 0.0))) {
return get(o_50761, NM(296), SITE(64851));
}
Value R6_50763 = ({ const Value t98548 = c2_50759; invoke(t98548, NM(11), SITE(64852), nullptr, uint32_t(0)); }); double e_50764 = (({ Value t98549 = global(NM(10), SITE(64853)); (num(t98549) - num(get(R6_50763, NM(13), SITE(64854)))); }) - num(y_50760)); bool round14_50765 = (less(({ const Value t98550[] = {get(({ const Value t98551[] = {get(global(NM(5), SITE(64857)), NM(6), SITE(64858))}; call(global(NM(2658), SITE(64856)), undefined, t98551, uint32_t(1)); }), NM(2708), SITE(64859))}; call(global(NM(352), SITE(64855)), undefined, t98550, uint32_t(1)); }), Value(0.0), 1) && (e_50764 < 62.0)); double bite_50766 = (round14_50765 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50764)), 2.0)))) + 3.0) : 0.0);
Value v_50767 = listed({Value(Jmax(0.0, (bite_50766 - num(get(R6_50763, NM(12), SITE(64860)))))), Value(Jmax(0.0, (bite_50766 - ({ Value t98552 = global(NM(9), SITE(64861)); (num(t98552) - num(get(R6_50763, NM(595), SITE(64862)))); }))))});
(void)({ const Value t98553 = G.nk_72; ({ const Value t98554[] = {get(c2_50759, NM(80), SITE(64863)), made(SHAPE(1263), {key7_50762, v_50767, Value(90.0)})}; invoke(t98553, NM(76), SITE(64864), t98554, uint32_t(2)); }); });
return v_50767;
}
// worry 936
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value k_50934 = c[0]; Value v_50935 = c[1]; Value warn_50936 = c[2]; Value alarm_50937 = c[3]; 
return (equal(k_50934, TX(3302)) ? (less(v_50935, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(65133)) : (less(v_50935, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(65134)) : get(G.C_30, NM(211), SITE(65135)))) : (truthy(({ const Value t98908 = alarm_50937; !truthy(t98908) ? t98908 : Value(less(v_50935, alarm_50937, 3)); })) ? get(G.C_30, NM(24), SITE(65136)) : (truthy(({ const Value t98907 = warn_50936; !truthy(t98907) ? t98907 : Value(less(v_50935, warn_50936, 3)); })) ? get(G.C_30, NM(32), SITE(65137)) : get(G.C_30, NM(211), SITE(65138)))));
}
// function 971
Value w7083(const Call& c) { (void)c;     Value c2_50962 = c[0]; 
return element(c2_50962, 0.0);
}
// at 976
Value w7084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50963 = c[0]; 
Value k_50964 = element(c2_50963, 0.0);
return ({ const Value t99000 = G.GROUPED_118; ({ const Value t99001[] = {((equal(k_50964, TX(5227)) || equal(k_50964, TX(1663))) ? TX(2680) : k_50964)}; invoke(t99000, NM(229), SITE(65198), t99001, uint32_t(1)); }); });
}
// function 1224
Value w7118(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51143 = c.fn->held_()[0]; const double ch2_51139 = num(c.fn->held_()[1]); const Value t_51115 = c.fn->held_()[2]; const Value cw_51129 = c.fn->held_()[3]; const Value x_51114 = c.fn->held_()[4]; const Value B14_51116 = c.fn->held_()[5]; const Value fz_51140 = c.fn->held_()[6]; const Value desk_51124 = c.fn->held_()[7]; const Value grey2_51144 = c.fn->held_()[8];  const Value t99420 = listOf(c[0]); Value k_51167 = element(t99420, 0.0); Value name_51168 = element(t99420, 1.0); Value unit5_51169 = element(t99420, 2.0); Value dec_51170 = element(t99420, 3.0); Value top3_51171 = element(t99420, 4.0); Value warn_51172 = element(t99420, 5.0); Value alarm_51173 = element(t99420, 6.0); Value t99421 = element(t99420, 7.0); if (t99421.undef()) t99421 = Value(0.0); Value lowest_51174 = t99421; Value t99422 = element(t99420, 8.0); if (t99422.undef()) t99422 = Value(1.0); Value mul3_51175 = t99422; Value t99423 = element(t99420, 9.0); if (t99423.undef()) t99423 = Value(0.0); Value plus2_51176 = t99423; Value i_51177 = c[1]; 
const Value t99425 = listOf(({ const Value t99424[] = {i_51177}; call(at19_51143, undefined, t99424, uint32_t(1)); })); Value px3_51178 = element(t99425, 0.0); Value py2_51179 = element(t99425, 1.0); double y_51180 = (num(add(py2_51179, Value(ch2_51139))) - 6.0); Value v_51181 = add(Value((num(({ const Value t99426 = element(t_51115, k_51167); !t99426.none() ? t99426 : Value(0.0); })) * num(mul3_51175))), plus2_51176); double p_51183 = f7119(v_51181, lowest_51174, top3_51171, cw_51129); double z_51184 = f7119((less(lowest_51174, Value(0.0), 0) ? Value(0.0) : lowest_51174), lowest_51174, top3_51171, cw_51129); Value c2_51185 = (truthy(({ const Value t99430 = ({ const bool t99428 = equal(k_51167, TX(5407)); !t99428 ? Value(t99428) : get(G.EYE_113, NM(680), SITE(65654)); }); !truthy(t99430) ? t99430 : ({ const Value t99429[] = {t_51115, get(self, NM(1141), SITE(65655))}; call(G.thirsty_92, undefined, t99429, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65653)) : ({ const Value t99427[] = {k_51167, v_51181, warn_51172, alarm_51173}; call(G.worry_119, undefined, t99427, uint32_t(4)); }));
if (less(({ const Value t99434 = (truthy(({ const Value t99432 = G.RUN_91; ({ const Value t99433[] = {k_51167}; invoke(t99432, NM(443), SITE(65656), t99433, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99431[] = {c2_51185}; call(G.still_115, undefined, t99431, uint32_t(1)); })); set(x_51114, NM(30), t99434, SITE(65657)); t99434; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99435[] = {x_51114, name_51168, px3_51178, Value(((y_51180 - 5.0) - (truthy(B14_51116) ? (num(fz_51140) * 1.02) : (truthy(desk_51124) ? ((num(fz_51140) * 0.72) + 6.0) : (num(fz_51140) * 0.85))))), Value((truthy(desk_51124) ? 12.5 : 11.5)), grey2_51144}; call(G.label_60, undefined, t99435, uint32_t(6)); });
(void)({ const Value t99437 = ({ const Value t99436[] = {Value(10.5)}; call(G.F_31, undefined, t99436, uint32_t(1)); }); set(x_51114, NM(26), t99437, SITE(65658)); t99437; });
(void)({ const Value t99438[] = {x_51114, unit5_51169, add(px3_51178, cw_51129), Value((y_51180 - 4.5)), Value((truthy(desk_51124) ? 11.5 : 10.5)), grey2_51144, TX(9)}; call(G.label_60, undefined, t99438, uint32_t(7)); });
(void)({ Value t99443 = ({ const Value t99439[] = {({ const Value t99440 = get(self, NM(989), SITE(65659)); ({ const Value t99441[] = {k_51167, v_51181, Value((num(top3_51171) - num(lowest_51174))), dec_51170}; invoke(t99440, NM(81), SITE(65660), t99441, uint32_t(4)); }); }), dec_51170}; call(G.fix_32, undefined, t99439, uint32_t(2)); }); Value t99444 = ({ const Value t99442[] = {fz_51140, Value(600.0)}; call(G.F_31, undefined, t99442, uint32_t(2)); }); f4(x_51114, t99443, px3_51178, Value((y_51180 - 4.5)), t99444, (equal(c2_51185, get(G.C_30, NM(211), SITE(65662))) ? get(G.C_30, NM(39), SITE(65661)) : c2_51185), TX(13)); });
(void)({ const Value t99445 = TX(5447); set(x_51114, NM(27), t99445, SITE(65663)); t99445; });
(void)({ const Value t99446 = x_51114; ({ const Value t99447[] = {px3_51178, Value(y_51180), cw_51129, Value(2.0)}; invoke(t99446, NM(46), SITE(65664), t99447, uint32_t(4)); }); });
(void)({ const Value t99448 = c2_51185; set(x_51114, NM(27), t99448, SITE(65665)); t99448; });
(void)({ const Value t99449 = x_51114; ({ const Value t99450[] = {add(px3_51178, Value(Jmin(p_51183, z_51184))), Value(y_51180), Value(std::fabs((p_51183 - z_51184))), Value(2.0)}; invoke(t99449, NM(46), SITE(65666), t99450, uint32_t(4)); }); });
(void)({ const Value t99451 = get(G.C_30, NM(39), SITE(65667)); set(x_51114, NM(27), t99451, SITE(65668)); t99451; });
(void)({ const Value t99452 = x_51114; ({ const Value t99453[] = {Value((num(add(px3_51178, Value(p_51183))) - 1.0)), Value((y_51180 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99452, NM(46), SITE(65669), t99453, uint32_t(4)); }); });
return undefined;
}
// Y 1395
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51283 = num(c.fn->held_()[0]); const Value k_51282 = c.fn->held_()[1]; const double H7_51270 = num(c.fn->held_()[2]);  Value v_51288 = c[0]; 
return Value((y02_51283 - (num(({ const Value t99713[] = {Value((num(v_51288) / num(element(get(self, NM(13), SITE(65904)), k_51282))))}; call(G.clamp_34, undefined, t99713, uint32_t(1)); })) * (H7_51270 - 20.0))));
}
// mph 1510
bool f7161(Value U2_51353) { 
return equal(get(U2_51353, NM(126), SITE(65995)), TX(1106));
}
// back 2286
Value w7224(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51355 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value TAU90_51352 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51791 = c[0]; Value S44_51792 = c[1]; Value D11_51793 = c[2]; 
Value x_51794 = get(p_51791, NM(7), SITE(66633)); Value W9_51795 = TX(5803);
(void)({ const Value t100932 = p_51791; ({ const Value t100933[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100934 = p_51791; ({ const Value t100935[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5693), TX(5804), TX(5805)}; invoke(t100934, NM(335), SITE(66634), t100935, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t100932, NM(581), SITE(66635), t100933, uint32_t(5)); }); });
for (Walk t100936(listed({Value((-70.0)), Value(70.0)})); t100936.next();) { Value X_51796 = t100936.now();
{
(void)({ const Value t100937 = p_51791; ({ const Value t100938[] = {X_51796, Value((-30.0)), Value(68.0), TX(4852)}; invoke(t100937, NM(349), SITE(66636), t100938, uint32_t(4)); }); });
(void)({ const Value t100939 = p_51791; ({ const Value t100940[] = {X_51796, Value((-30.0)), Value(66.6), Value(2.0), TX(5806)}; invoke(t100939, NM(48), SITE(66637), t100940, uint32_t(5)); }); });
(void)({ const Value t100941 = p_51791; ({ const Value t100942[] = {X_51796, Value((-30.0)), Value(63.0), TX(5807), TX(5526)}; invoke(t100941, NM(914), SITE(66638), t100942, uint32_t(5)); }); });
}
}
(void)({ const Value t100943 = p_51791; ({ const Value t100944[] = {S44_51792, Value(59.0), made(SHAPE(1297), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51795, W9_51795, TX(5808)}), TX(5529)})}; invoke(t100943, NM(2747), SITE(66639), t100944, uint32_t(3)); }); });
(void)({ const Value t100945 = p_51791; ({ const Value t100946[] = {S44_51792, get(S44_51792, NM(24), SITE(66640)), get(S44_51792, NM(130), SITE(66641)), Value(47.5), Value(7.0), TX(5809)}; invoke(t100945, NM(1116), SITE(66642), t100946, uint32_t(6)); }); });
(void)({ const Value t100947 = p_51791; ({ const Value t100948[] = {S44_51792, Value(42.6), Value(9.6), W9_51795, made(SHAPE(1298), {DIN3_51355, TX(5530)})}; invoke(t100947, NM(2748), SITE(66643), t100948, uint32_t(5)); }); });
(void)({ const Value t100949 = p_51791; ({ const Value t100950[] = {add(TX(5780), get(S44_51792, NM(2749), SITE(66644))), Value(70.0), Value((-48.0)), Value(6.6), TX(5532), made(SHAPE(1301), {Value(40.0)})}; invoke(t100949, NM(440), SITE(66645), t100950, uint32_t(6)); }); });
(void)f7170(p_51791, (-70.0), (-30.0), 59.0, f7159(D11_51793, TOP17_51364, bodyOf3_51354), undefined, figured_51372, LEAN0_51362, U2_51353);
(void)({ const Value t100951 = p_51791; ({ const Value t100952[] = {get(U2_51353, NM(126), SITE(66646)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5532)}; invoke(t100951, NM(440), SITE(66647), t100952, uint32_t(5)); }); });
(void)({ const Value t100953 = p_51791; ({ const Value t100954[] = {Value(70.0), Value(6.0), Value(17.5), TX(5698)}; invoke(t100953, NM(349), SITE(66648), t100954, uint32_t(4)); }); });
(void)({ const Value t100955 = p_51791; ({ const Value t100956[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5810)}; invoke(t100955, NM(48), SITE(66649), t100956, uint32_t(5)); }); });
{ double i_51797 = 0.0;
for (; (i_51797 < 12.0); (i_51797 = (i_51797 + 1.0))) {
{
double a2_51798 = ((i_51797 * num(TAU90_51352)) / 12.0); double c2_51799 = std::cos(a2_51798); double t_51800 = std::sin(a2_51798);
(void)({ const Value t100958 = p_51791; ({ const Value t100959[] = {W9_51795, Value((truthy(Jmod(i_51797, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51799 * 15.6))), Value((6.0 + (t_51800 * 15.6))), Value((70.0 + (c2_51799 * (truthy(Jmod(i_51797, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51800 * (truthy(Jmod(i_51797, 3.0)) ? 13.0 : 11.6))))}; invoke(t100958, NM(49), SITE(66650), t100959, uint32_t(6)); }); });
}
} }
(void)({ const Value t100960 = p_51791; ({ const Value t100961[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t100962 = p_51791; ({ const Value t100963[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5811), TX(5812), TX(5813)}; invoke(t100962, NM(335), SITE(66651), t100963, uint32_t(7)); }); }), TX(5526), Value(1.2)}; invoke(t100960, NM(476), SITE(66652), t100961, uint32_t(8)); }); });
(void)({ const Value t100964 = x_51794; invoke(t100964, NM(35), SITE(66653), nullptr, uint32_t(0)); });
(void)({ const Value t100965 = x_51794; invoke(t100965, NM(121), SITE(66654), nullptr, uint32_t(0)); });
{ double i_51801 = 0.0;
for (; (i_51801 < 24.0); (i_51801 = (i_51801 + 1.0))) {
(void)({ const Value t100967 = p_51791; ({ const Value t100968[] = {TX(5814), Value(0.8), Value((-146.0)), Value((49.0 + (i_51801 * 2.2))), Value(146.0), Value((49.0 + (i_51801 * 2.2)))}; invoke(t100967, NM(49), SITE(66655), t100968, uint32_t(6)); }); });
} }
{ double i_51802 = 0.0;
for (; (i_51802 < 134.0); (i_51802 = (i_51802 + 1.0))) {
(void)({ const Value t100970 = p_51791; ({ const Value t100971[] = {TX(5815), Value(0.7), Value(((-146.0) + (i_51802 * 2.2))), Value(48.0), Value(((-146.0) + (i_51802 * 2.2))), Value(100.0)}; invoke(t100970, NM(49), SITE(66656), t100971, uint32_t(6)); }); });
} }
(void)({ const Value t100972 = x_51794; invoke(t100972, NM(40), SITE(66657), nullptr, uint32_t(0)); });
for (Walk t100973(get(self, NM(1257), SITE(66658))); t100973.next();) { const Value t100974 = listOf(t100973.now()); Value X_51803 = element(t100974, 0.0); Value y_51804 = element(t100974, 1.0); Value n3_51805 = element(t100974, 2.0);
{
(void)({ const Value t100975 = p_51791; ({ const Value t100976[] = {X_51803, y_51804, Value(22.6), TX(5526)}; invoke(t100975, NM(349), SITE(66659), t100976, uint32_t(4)); }); });
(void)({ const Value t100977 = p_51791; ({ const Value t100978[] = {X_51803, y_51804, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51805, TX(5526), Value(1.6), W9_51795, Value(7.2), Value(0.5), (equal(n3_51805, TX(5494)) ? TX(5529) : null)})}; invoke(t100977, NM(461), SITE(66660), t100978, uint32_t(6)); }); });
}
}
(void)({ const Value t100979 = p_51791; ({ const Value t100980[] = {Value(0.0), Value(72.0), Value(13.0), TX(5772)}; invoke(t100979, NM(349), SITE(66661), t100980, uint32_t(4)); }); });
(void)({ const Value t100981 = p_51791; ({ const Value t100982[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5816)}; invoke(t100981, NM(48), SITE(66662), t100982, uint32_t(5)); }); });
(void)({ const Value t100983 = p_51791; ({ const Value t100984[] = {TX(5817), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t100983, NM(49), SITE(66663), t100984, uint32_t(6)); }); });
return undefined;
}
// back 3009
Value w7283(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52235 = c[0]; Value S44_52236 = c[1]; Value D11_52237 = c[2]; 
Value W9_52238 = TX(5771); Value st6_52239 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102047 = p_52235; ({ const Value t102048[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t102049 = p_52235; ({ const Value t102050[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6008), TX(6009), TX(6010)}; invoke(t102049, NM(335), SITE(67293), t102050, uint32_t(7)); }); }), TX(6011), Value(1.4)}; invoke(t102047, NM(581), SITE(67294), t102048, uint32_t(5)); }); });
{ double i_52240 = 0.0;
for (; (i_52240 < 60.0); (i_52240 = (i_52240 + 1.0))) {
(void)({ const Value t102052 = p_52235; ({ const Value t102053[] = {TX(6012), Value(0.7), Value(((-180.0) + Jmod((i_52240 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52240 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52240 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52240 * 37.0), 14.0)))}; invoke(t102052, NM(49), SITE(67295), t102053, uint32_t(6)); }); });
} }
(void)({ const Value t102054 = p_52235; ({ const Value t102055[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5543), TX(6013), Value(1.0)}; invoke(t102054, NM(581), SITE(67296), t102055, uint32_t(5)); }); });
for (Walk t102056(({ Arr* t102058 = array(3); t102058->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t102058->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t102058, ({ const Value t102059 = get(self, NM(1257), SITE(67297)); ({ const Value t102060[] = {Value(function(w7284, "", 1, {}, 2))}; invoke(t102059, NM(16), SITE(67298), t102060, uint32_t(1)); }); })); Value{t102058}; })); t102056.next();) { const Value t102057 = listOf(t102056.now()); Value x_52242 = element(t102057, 0.0); Value y_52243 = element(t102057, 1.0); Value r4_52244 = element(t102057, 2.0);
{
(void)({ const Value t102061 = p_52235; ({ const Value t102062[] = {x_52242, y_52243, r4_52244, Value(1.4), TX(6014)}; invoke(t102061, NM(48), SITE(67299), t102062, uint32_t(5)); }); });
(void)({ const Value t102063 = p_52235; ({ const Value t102064[] = {x_52242, y_52243, Value((num(r4_52244) - 1.0)), TX(5684)}; invoke(t102063, NM(349), SITE(67300), t102064, uint32_t(4)); }); });
}
}
(void)({ const Value t102065 = p_52235; ({ const Value t102066[] = {S44_52236, get(S44_52236, NM(24), SITE(67301)), get(S44_52236, NM(130), SITE(67302)), Value(52.4), Value(4.0), TX(5950)}; invoke(t102065, NM(1116), SITE(67303), t102066, uint32_t(6)); }); });
(void)({ const Value t102067 = p_52235; ({ const Value t102068[] = {S44_52236, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52238, W9_52238, TX(6015)}), Value(5.0), TX(5794)})}; invoke(t102067, NM(2747), SITE(67304), t102068, uint32_t(3)); }); });
(void)({ const Value t102069 = p_52235; ({ const Value t102070[] = {S44_52236, Value(40.0), Value(10.6), W9_52238, made(SHAPE(1298), {st6_52239, TX(5794)})}; invoke(t102069, NM(2748), SITE(67305), t102070, uint32_t(5)); }); });
(void)({ const Value t102071 = p_52235; ({ const Value t102072[] = {add(add(TX(5533), get(S44_52236, NM(2749), SITE(67306))), TX(5952)), Value(58.0), Value(22.0), Value(6.0), TX(5949), made(SHAPE(1301), {Value(44.0)})}; invoke(t102071, NM(440), SITE(67307), t102072, uint32_t(6)); }); });
(void)({ const Value t102073[] = {p_52235, Value((-58.0)), Value(4.0), Value(55.0), f7159(D11_52237, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52239, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51372, undefined, t102073, uint32_t(6)); });
(void)({ const Value t102074 = p_52235; ({ const Value t102075[] = {get(U2_51353, NM(126), SITE(67308)), Value((-58.0)), Value(22.0), Value(6.4), TX(5949)}; invoke(t102074, NM(440), SITE(67309), t102075, uint32_t(5)); }); });
for (Walk t102076(({ const Value t102079 = get(self, NM(1257), SITE(67310)); invoke(t102079, NM(71), SITE(67311), nullptr, uint32_t(0)); })); t102076.next();) { const Value t102077 = listOf(t102076.now()); Value i_52245 = element(t102077, 0.0); const Value t102078 = listOf(element(t102077, 1.0)); Value X_52246 = element(t102078, 0.0); Value y_52247 = element(t102078, 1.0); Value n3_52248 = element(t102078, 2.0); Value a2_52249 = element(t102078, 3.0); Value b_52250 = element(t102078, 4.0); Value r4_52251 = element(t102078, 5.0);
{
double f3_52252 = (num(r4_52251) / 26.0);
{ double k_52253 = 0.0;
for (; (k_52253 <= 8.0); (k_52253 = (k_52253 + 1.0))) {
{
Value w_52254 = ({ const Value t102081[] = {Value(((-120.0) + (30.0 * k_52253)))}; call(clk2_51342, undefined, t102081, uint32_t(1)); }); double c2_52255 = std::cos(num(w_52254)); double s2_52256 = std::sin(num(w_52254)); bool q2_52257 = (Jmod(k_52253, 4.0) == 0.0);
(void)({ const Value t102082 = p_52235; ({ const Value t102083[] = {((less(i_52245, Value(2.0), 0) ? (k_52253 == 8.0) : (equal(i_52245, Value(4.0)) && (k_52253 == 0.0))) ? TX(5953) : W9_52238), Value((q2_52257 ? 1.9 : 1.0)), add(X_52246, Value((c2_52255 * num(r4_52251)))), add(y_52247, Value((s2_52256 * num(r4_52251)))), add(X_52246, Value(((c2_52255 * (q2_52257 ? 20.0 : 22.6)) * f3_52252))), add(y_52247, Value(((s2_52256 * (q2_52257 ? 20.0 : 22.6)) * f3_52252)))}; invoke(t102082, NM(49), SITE(67312), t102083, uint32_t(6)); }); });
}
} }
if (truthy(n3_52248)) {
{
(void)({ const Value t102084 = p_52235; ({ const Value t102085[] = {a2_52249, Value((num(X_52246) - (14.0 * f3_52252))), add(y_52247, Value((14.0 * f3_52252))), Value(6.0), W9_52238, ({ Obj* t102086 = object(2); copyInto(t102086, st6_52239); t102086->put(NM(1961), Value((16.0 * f3_52252))); Value{t102086}; })}; invoke(t102084, NM(2746), SITE(67313), t102085, uint32_t(6)); }); });
(void)({ const Value t102087 = p_52235; ({ const Value t102088[] = {b_52250, add(X_52246, Value((14.0 * f3_52252))), add(y_52247, Value((14.0 * f3_52252))), Value(6.0), W9_52238, ({ Obj* t102089 = object(2); copyInto(t102089, st6_52239); t102089->put(NM(1961), Value((16.0 * f3_52252))); Value{t102089}; })}; invoke(t102087, NM(2746), SITE(67314), t102088, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102090 = p_52235; ({ const Value t102091[] = {a2_52249, Value((num(X_52246) - 10.0)), add(y_52247, Value(8.0)), Value(6.4), W9_52238, made(SHAPE(186), {Value(5.0)})}; invoke(t102090, NM(440), SITE(67315), t102091, uint32_t(6)); }); });
(void)({ const Value t102092 = p_52235; ({ const Value t102093[] = {b_52250, add(X_52246, Value(10.0)), add(y_52247, Value(8.0)), Value(6.4), W9_52238, made(SHAPE(186), {Value(5.0)})}; invoke(t102092, NM(440), SITE(67316), t102093, uint32_t(6)); }); });
}
}
(void)({ const Value t102094 = p_52235; ({ const Value t102095[] = {({ const Value t102096 = n3_52248; truthy(t102096) ? t102096 : TX(5490); }), X_52246, add(y_52247, Value((21.5 * f3_52252))), Value(5.0), TX(5949), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102094, NM(440), SITE(67317), t102095, uint32_t(6)); }); });
}
}
return undefined;
}
// hear 4413
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52766 = c[0]; Value px3_52767 = c[1]; Value py2_52768 = c[2]; 
Value q2_52769 = get(self, NM(774), SITE(67975));
if (truthy(({ const Value t103236 = ({ const Value t103233 = q2_52769; !truthy(t103233) ? t103233 : Value(!equal(s2_52766, TX(2))); }); !truthy(t103236) ? t103236 : Value(({ double t103235 = ({ double t103234 = (num(px3_52767) - num(get(q2_52769, NM(7), SITE(67976)))); Jhypot(t103234, (num(py2_52768) - num(get(q2_52769, NM(8), SITE(67977))))); }); less(Value(t103235), get(q2_52769, NM(61), SITE(67978)), 0); })); }))) {
{
if (({ Value t103237 = Value(toStr(s2_52766)); equal(t103237, get(q2_52769, NM(1114), SITE(67979))); })) {
(void)({ const double t103238 = 1.0; set(q2_52769, NM(2763), Value(t103238), SITE(67980)); t103238; });
}
if (({ Value t103239 = Value(toStr(s2_52766)); equal(t103239, get(q2_52769, NM(38), SITE(67981))); })) {
(void)({ const double t103240 = 1.0; set(q2_52769, NM(2764), Value(t103240), SITE(67982)); t103240; });
}
}
}
return undefined;
}
// function 4937
Value w7426(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53169 = c[0]; 
return ({ const Value t103945 = self; ({ const Value t103946[] = {q2_53169}; invoke(t103945, NM(186), SITE(68470), t103946, uint32_t(1)); }); });
}
// back 5760
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value p_53527 = c[0]; Value S44_53528 = c[1]; 
double q2_53529 = 97.0; double c2_53530 = 44.0; Value O2_53531 = listed({Value((-c2_53530)), Value((-q2_53529)), Value(c2_53530), Value((-q2_53529)), Value(q2_53529), Value((-c2_53530)), Value(q2_53529), Value(c2_53530), Value(c2_53530), Value(q2_53529), Value((-c2_53530)), Value(q2_53529), Value((-q2_53529)), Value(c2_53530), Value((-q2_53529)), Value((-c2_53530))});
(void)({ const Value t105229 = p_53527; ({ const Value t105230[] = {O2_53531, Value(7.0), TX(5823), TX(6028), Value(1.4)}; invoke(t105229, NM(581), SITE(69280), t105230, uint32_t(5)); }); });
(void)({ const Value t105231 = p_53527; ({ const Value t105232[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6398)}; invoke(t105231, NM(2756), SITE(69281), t105232, uint32_t(5)); }); });
for (Walk t105233(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105233.next();) { const Value t105234 = listOf(t105233.now()); Value a2_53532 = element(t105234, 0.0); Value b_53533 = element(t105234, 1.0);
{
(void)({ const Value t105235 = p_53527; ({ const Value t105236[] = {Value((num(a2_53532) * 68.0)), Value((num(b_53533) * 68.0)), Value(8.6), TX(6335)}; invoke(t105235, NM(349), SITE(69282), t105236, uint32_t(4)); }); });
(void)({ const Value t105237 = p_53527; ({ const Value t105238[] = {Value((num(a2_53532) * 68.0)), Value((num(b_53533) * 68.0)), Value(6.4), Value(((num(a2_53532) * num(b_53533)) * 0.8))}; invoke(t105237, NM(2758), SITE(69283), t105238, uint32_t(4)); }); });
}
}
(void)({ const Value t105239 = p_53527; ({ const Value t105240[] = {Value(0.0), Value(0.0), Value(87.0), TX(5515)}; invoke(t105239, NM(349), SITE(69284), t105240, uint32_t(4)); }); });
(void)({ const Value t105241 = p_53527; ({ const Value t105242[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5770)}; invoke(t105241, NM(48), SITE(69285), t105242, uint32_t(5)); }); });
(void)({ const Value t105243 = p_53527; ({ const Value t105244[] = {Value(0.0), Value(0.0), Value(83.0), TX(6399), TX(6400)}; invoke(t105243, NM(914), SITE(69286), t105244, uint32_t(5)); }); });
(void)({ const Value t105245 = p_53527; ({ const Value t105246[] = {S44_53528, Value(77.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6401), Value(0.0), TX(6402)})})}; invoke(t105245, NM(2747), SITE(69287), t105246, uint32_t(3)); }); });
(void)({ const Value t105247 = p_53527; ({ const Value t105248[] = {S44_53528, Value(50.0), Value(18.0), TX(6401), made(SHAPE(1313), {G.AIR2_171})}; invoke(t105247, NM(2748), SITE(69288), t105248, uint32_t(5)); }); });
(void)({ const Value t105249 = p_53527; ({ const Value t105250[] = {TX(6403), Value((-4.0)), Value(27.0), Value(10.5), TX(6401), made(SHAPE(1345), {TX(5978), Value(700.0), Value(44.0)})}; invoke(t105249, NM(39), SITE(69289), t105250, uint32_t(6)); }); });
(void)({ const Value t105251 = p_53527; ({ const Value t105252[] = {(equal(get(S44_53528, NM(2749), SITE(69290)), Value(100.0)) ? TX(6404) : TX(6405)), Value((-5.0)), Value(38.5), Value(6.4), TX(6402), made(SHAPE(1364), {TX(5978), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105251, NM(440), SITE(69291), t105252, uint32_t(6)); }); });
(void)({ const Value t105253 = p_53527; ({ const Value t105254[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4856), TX(6406)}; invoke(t105253, NM(476), SITE(69292), t105254, uint32_t(7)); }); });
return undefined;
}
// live 6248
Value w7544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53762 = c[0]; Value S44_53763 = c[1]; Value D11_53764 = c[2]; Value v_53765 = c[3]; 
(void)({ const Value t105917[] = {Value(34.0), Value(function(w7545, "", 2, {v_53765, S44_53763, p_53762, self}, 2))}; call(G.rowOf_175, undefined, t105917, uint32_t(2)); });
double k_53766 = (truthy(get(v_53765, NM(72), SITE(69722))) ? 1.0 : (truthy(get(v_53765, NM(220), SITE(69721))) ? ({ Value t105918 = get(v_53765, NM(1992), SITE(69718)); (num(t105918) / num(get(get(D11_53764, NM(1141), SITE(69719)), NM(2535), SITE(69720)))); }) : 0.0));
(void)({ const Value t105919[] = {Value(20.0), Value(function(w7546, "", 2, {Value(k_53766), p_53762, self}, 2))}; call(G.rowOf_175, undefined, t105919, uint32_t(2)); });
(void)({ const Value t105920 = p_53762; ({ const Value t105921[] = {get(v_53765, NM(1114), SITE(69723)), Value(38.0), Value(30.0), Value(29.0), TX(6527), TX(6525), made(SHAPE(1333), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105920, NM(2753), SITE(69724), t105921, uint32_t(7)); }); });
(void)({ const Value t105922 = p_53762; ({ const Value t105923[] = {get(v_53765, NM(2754), SITE(69725)), Value(32.0), Value(55.0), Value(9.0), TX(6523)}; invoke(t105922, NM(39), SITE(69726), t105923, uint32_t(5)); }); });
(void)({ const Value t105924 = p_53762; ({ const Value t105925[] = {get(v_53765, NM(38), SITE(69727)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105926 = v_53765; ({ const Value t105927[] = {TX(6527), TX(6528)}; invoke(t105926, NM(190), SITE(69728), t105927, uint32_t(2)); }); }), TX(6525), made(SHAPE(1370), {Value(0.2)})}; invoke(t105924, NM(2753), SITE(69729), t105925, uint32_t(7)); }); });
return undefined;
}
// function 8007
Value w7738(const Call& c) { (void)c;     Value c2_54635 = c[0]; 
return Value(equal(element(c2_54635, 0.0), TX(5463)));
}
// tank 8022
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value i_54645 = c[0]; Value C7_54646 = c[1]; 
Value c2_54647 = ({ const Value t108083 = ({ const Value t108082[] = {i_54645}; call(G.norm_225, undefined, t108082, uint32_t(1)); }); ({ const Value t108084[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t108083, NM(208), SITE(71609), t108084, uint32_t(1)); }); }); Value D11_54648 = ({ const Value t108085[] = {i_54645, C7_54646}; call(G.chief_236, undefined, t108085, uint32_t(2)); });
return (truthy(c2_54647) ? listed({Value(({ Value t108086 = get(c2_54647, NM(7), SITE(71610)); (num(t108086) - num((truthy(get(c2_54647, NM(476), SITE(71613))) ? Value((num(element(get(c2_54647, NM(476), SITE(71611)), 0.0)) / 2.0)) : get(c2_54647, NM(61), SITE(71612))))); })), ({ Value t108087 = get(c2_54647, NM(7), SITE(71614)); add(t108087, (truthy(get(c2_54647, NM(476), SITE(71617))) ? Value((num(element(get(c2_54647, NM(476), SITE(71615)), 0.0)) / 2.0)) : get(c2_54647, NM(61), SITE(71616)))); })}) : (truthy(({ const Value t108088 = G.TOLD_232; ({ const Value t108089[] = {i_54645}; invoke(t108088, NM(84), SITE(71620), t108089, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54648, NM(7), SITE(71618))) - 4.0)), add(get(D11_54648, NM(7), SITE(71619)), Value(4.0))}) : null));
}
// function 8825
Value w7845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109365 = false; set(self, NM(1136), Value(t109365), SITE(72865)); t109365; });
return undefined;
}
// say 8933
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55144 = c[0]; 
(void)({ const Value t109447 = self; invoke(t109447, NM(442), SITE(72947), nullptr, uint32_t(0)); });
(void)({ const Value t109448 = words2_55144; set(self, NM(2867), t109448, SITE(72948)); t109448; });
(void)({ const double t109449 = 6.0; set(self, NM(12), Value(t109449), SITE(72949)); t109449; });
return undefined;
}
// pace 9864
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55413 = c[0]; Value dt_55414 = c[1]; 
Value v_55415 = ((less(dt_55414, Value(0.0), 1) && !looseEqual(get(self, NM(2877), SITE(73347)), null)) ? ({ const Value t110058[] = {Value(((num(pos_55413) - num(get(self, NM(2877), SITE(73346)))) / num(dt_55414))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t110058, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t110059 = pos_55413; set(self, NM(2877), t110059, SITE(73348)); t110059; });
(void)({ const Value t110064 = ({ Value t110063 = ({ const Value t110060 = get(self, NM(2300), SITE(73349)); truthy(t110060) ? t110060 : Value(0.0); }); add(t110063, Value(({ double t110062 = (num(v_55415) - num(({ const Value t110061 = get(self, NM(2300), SITE(73350)); truthy(t110061) ? t110061 : Value(0.0); }))); (t110062 * (1.0 - std::exp(((-num(dt_55414)) * 12.0)))); }))); }); set(self, NM(2300), t110064, SITE(73351)); t110064; });
return get(self, NM(2300), SITE(73352));
}
// smear 9875
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55418 = c[0]; 
return Value((truthy(({ const Value t110066 = get(self, NM(220), SITE(73355)); !truthy(t110066) ? t110066 : ({ const Value t110065[] = {TX(6829)}; call(G.lively_327, undefined, t110065, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73354)))) * 0.02) * num(k_55418)) : 0.0));
}
// function 10506
Value w7971(const Call& c) { (void)c;   const Value g_55844 = c.fn->held_()[0];  const Value t110787 = listOf(c[0]); Value c2_55845 = element(t110787, 0.0); Value p_55846 = element(t110787, 1.0); 
return ({ const Value t110788 = g_55844; ({ const Value t110789[] = {p_55846, c2_55845}; invoke(t110788, NM(45), SITE(73907), t110789, uint32_t(2)); }); });
}
// paintOf 10590
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value i_55887 = c[0]; Value t110876 = c[1]; if (t110876.undef()) t110876 = Value(0.0); Value v_55888 = t110876; 
return (equal(Value(kindOf(v_55888)), TX(523)) ? (truthy(({ const Value t110885 = v_55888; ({ const Value t110886[] = {TX(4767)}; invoke(t110885, NM(201), SITE(73959), t110886, uint32_t(1)); }); })) ? ({ const Value t110880 = ({ Value t110879 = G.WILD_374; element(t110879, ({ const Value t110877 = v_55888; ({ const Value t110878[] = {Value(2.0)}; invoke(t110877, NM(74), SITE(73957), t110878, uint32_t(1)); }); })); }); truthy(t110880) ? t110880 : element(element(G.PAINTS_371, i_55887), 0.0); }) : ({ const Value t110881[] = {i_55887, ({ const Value t110884 = ({ const Value t110882 = G.PLAIN2_376; ({ const Value t110883[] = {Value(function(w7981, "", 1, {v_55888}, 2))}; invoke(t110882, NM(208), SITE(73958), t110883, uint32_t(1)); }); }); truthy(t110884) ? t110884 : made(SHAPE(1415), {TX(6900), v_55888, G.SILVER_361, TX(6837)}); })}; call(G.keeps_377, undefined, t110881, uint32_t(2)); })) : ({ const Value t110893 = ({ Value t110888; t110888 = ({ const Value t110889 = element(G.PAINTS_371, i_55887); if (t110889.none()) goto L110887; element(t110889, v_55888); }); L110887: t110888; }); truthy(t110893) ? t110893 : ({ Value t110891; t110891 = ({ const Value t110892 = element(G.PAINTS_371, i_55887); if (t110892.none()) goto L110890; element(t110892, 0.0); }); L110890: t110891; }); }));
}
// top 10722
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55985 = c[0]; Value w_55986 = c[1]; Value h4_55987 = c[2]; 
(void)({ const Value t111029 = P15_55985; ({ const Value t111030[] = {({ const Value t111031[] = {Value((-9.0)), Value((-9.0)), add(w_55986, Value(9.0)), add(h4_55987, Value(9.0))}; call(G.bx_400, undefined, t111031, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t111029, NM(116), SITE(74000), t111030, uint32_t(2)); }); });
return undefined;
}
// p 11032
Value f8034(Value x_56093, double y_56094, Value z_56095, Value y12_56087, Value y02_56084, Value x12_56086, Value lift6_56090) { 
return listed({x_56093, add((truthy(y_56094) ? y12_56087 : y02_56084), (equal(x_56093, x12_56086) ? lift6_56090 : Value(0.0))), z_56095});
}
// roof 11060
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56131 = c[0]; Value x02_56132 = c[1]; Value x12_56133 = c[2]; Value y_56134 = c[3]; Value w_56135 = c[4]; Value up6_56136 = c[5]; Value k_56137 = c[6]; Value drop4_56138 = c[7]; Value k2_56139 = c[8]; 
double N8_56140 = 6.0; Value l_56142 = ({ const Value t111181 = global(NM(122), SITE(74052)); ({ const Value t111182[] = {made(SHAPE(6), {Value((N8_56140 + 1.0))}), Value(function(w8041, "", 2, {Value(N8_56140), w_56135, y_56134, up6_56136}, 2))}; invoke(t111181, NM(123), SITE(74053), t111182, uint32_t(2)); }); }); double mid6_56143 = (num(add(x02_56132, x12_56133)) / 2.0); double rise_56144 = 3.0;
(void)({ const Value t111183[] = {K2_56131, listed({listed({x02_56132, l_56142}), listed({Value(mid6_56143), ({ const Value t111184 = l_56142; ({ const Value t111185[] = {Value(function(w8042, "", 1, {Value(rise_56144)}, 2))}; invoke(t111184, NM(16), SITE(74054), t111185, uint32_t(1)); }); })}), listed({x12_56133, l_56142})}), k_56137, listed({Value(mid6_56143), Value((num(y_56134) - 60.0))})}; call(G.skin_436, undefined, t111183, uint32_t(4)); });
(void)({ const Value t111186[] = {Value(function(w8043, "", 1, {K2_56131, x02_56132, y_56134, drop4_56138, w_56135, x12_56133, Value(mid6_56143), Value(rise_56144), k2_56139}, 2))}; call(G.both_434, undefined, t111186, uint32_t(1)); });
for (Walk t111187(listed({listed({x02_56132, Value((-1.0))}), listed({x12_56133, Value(1.0)})})); t111187.next();) { const Value t111188 = listOf(t111187.now()); Value x_56151 = element(t111188, 0.0); Value n3_56152 = element(t111188, 1.0);
{ double i_56153 = 0.0;
for (; (i_56153 < N8_56140); (i_56153 = (i_56153 + 1.0))) {
(void)({ const Value t111190[] = {K2_56131, listed({listed({x_56151, Value((num(y_56134) - num(drop4_56138))), element(element(l_56142, i_56153), 0.0)}), listed({x_56151, Value((num(y_56134) - num(drop4_56138))), element(element(l_56142, (i_56153 + 1.0)), 0.0)}), listed({x_56151, element(element(l_56142, (i_56153 + 1.0)), 1.0), element(element(l_56142, (i_56153 + 1.0)), 0.0)}), listed({x_56151, element(element(l_56142, i_56153), 1.0), element(element(l_56142, i_56153), 0.0)})}), k2_56139, listed({n3_56152, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111190, uint32_t(4)); });
} }
}
return undefined;
}
// function 11197
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56187 = c.fn->held_()[0];  Value s2_56203 = c[0]; 
return ({ const Value t111390[] = {K2_56187, listed({Value(100.0), Value(21.0), Value((num(s2_56203) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56203) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111390, uint32_t(5)); });
}
// nose 11835
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56376 = c[0]; 
(void)({ const Value t111913 = P15_56376; ({ const Value t111914[] = {TX(6970), Value(2.6), TX(70), Value(1.0)}; invoke(t111913, NM(128), SITE(74258), t111914, uint32_t(4)); }); });
(void)f97(P15_56376, TX(6971), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111915 = P15_56376; ({ const Value t111916[] = {TX(143), ({ const Value t111917[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111917, uint32_t(4)); })}; invoke(t111915, NM(133), SITE(74259), t111916, uint32_t(2)); }); });
(void)({ const Value t111918[] = {P15_56376, ({ const Value t111919[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111919, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111918, uint32_t(4)); });
(void)({ const Value t111920 = P15_56376; ({ const Value t111921[] = {({ const Value t111922[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111922, uint32_t(4)); }), TX(70)}; invoke(t111920, NM(129), SITE(74260), t111921, uint32_t(2)); }); });
(void)f107(P15_56376, 62.0, 32.0, 3.4);
return undefined;
}
// back 12182
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56457 = c[0]; 
for (Walk t112207(listed({Value(30.0)})); t112207.next();) { Value x_56458 = t112207.now();
(void)({ const Value t112208 = P15_56457; ({ const Value t112209[] = {glue({TX(89), x_56458, TX(6985), x_56458, TX(6986)}), Value(1.4), TX(70), Value(0.95)}; invoke(t112208, NM(128), SITE(74357), t112209, uint32_t(4)); }); });
}
(void)({ const Value t112210[] = {P15_56457, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6987), Value(true), Value(1.6), TX(119)}; call(G.lam_7253, undefined, t112210, uint32_t(6)); });
(void)({ const Value t112211 = P15_56457; ({ const Value t112212[] = {({ const Value t112213[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t112213, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112211, NM(117), SITE(74358), t112212, uint32_t(4)); }); });
(void)({ const Value t112214 = P15_56457; ({ const Value t112215[] = {({ const Value t112216[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112216, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112214, NM(117), SITE(74359), t112215, uint32_t(4)); }); });
(void)({ const Value t112217 = P15_56457; ({ const Value t112218[] = {({ const Value t112219[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112219, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t112217, NM(127), SITE(74360), t112218, uint32_t(4)); }); });
(void)({ const Value t112220 = P15_56457; ({ const Value t112221[] = {({ const Value t112222[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t112222, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t112220, NM(116), SITE(74361), t112221, uint32_t(3)); }); });
(void)({ const Value t112223 = P15_56457; ({ const Value t112224[] = {TX(287), ({ const Value t112225[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t112225, uint32_t(5)); })}; invoke(t112223, NM(133), SITE(74362), t112224, uint32_t(2)); }); });
(void)({ const Value t112226 = P15_56457; ({ const Value t112227[] = {({ const Value t112228[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t112228, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t112226, NM(116), SITE(74363), t112227, uint32_t(3)); }); });
return undefined;
}
// function 12697
Value w8184(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56542 = c.fn->held_()[0];   
(void)({ const Value t112899 = P15_56542; ({ const Value t112900[] = {({ const Value t112901[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_445, undefined, t112901, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t112899, NM(116), SITE(74543), t112900, uint32_t(2)); }); });
(void)({ const Value t112902 = P15_56542; ({ const Value t112903[] = {({ const Value t112904[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112904, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112902, NM(116), SITE(74544), t112903, uint32_t(3)); }); });
return undefined;
}
// function 12948
Value w8203(const Call& c) { (void)c;   const Value P15_56581 = c.fn->held_()[0]; const Value s2_56582 = c.fn->held_()[1];   
return ({ double t113153 = ((-num(s2_56582)) * 38.0); Value t113154 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t113155 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56581, Value(t113153), Value(172.0), 1.0, t113154, t113155, ({ 0.0; undefined; }), Value(true)); });
}
// first 15309
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57029 = c[0]; Value back6_57030 = c[1]; 
Value r4_57031 = ({ const Value t115737[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115737, uint32_t(7)); });
if (truthy(back6_57030)) {
{
if (!truthy(get(get(P15_57029, NM(171), SITE(75476)), NM(1189), SITE(75477)))) {
{
(void)({ const Value t115738 = P15_57029; ({ const Value t115739[] = {({ const Value t115740[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115740, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115738, NM(116), SITE(75478), t115739, uint32_t(2)); }); });
(void)({ const Value t115741 = P15_57029; ({ const Value t115742[] = {({ const Value t115743[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115743, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115741, NM(116), SITE(75479), t115742, uint32_t(3)); }); });
}
}
(void)({ const Value t115744[] = {P15_57029, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115744, uint32_t(3)); });
(void)({ const Value t115745 = P15_57029; ({ const Value t115746[] = {({ const Value t115747[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115747, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115745, NM(129), SITE(75480), t115746, uint32_t(2)); }); });
(void)({ const Value t115748[] = {P15_57029, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115748, uint32_t(3)); });
(void)({ const Value t115749[] = {P15_57029, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115749, uint32_t(3)); });
for (Walk t115750(listed({Value(142.0), Value(168.0)})); t115750.next();) { Value y_57032 = t115750.now();
(void)({ const Value t115751 = P15_57029; ({ const Value t115752[] = {glue({TX(7203), y_57032, TX(7204), y_57032}), Value(2.0), TX(152), Value(0.9)}; invoke(t115751, NM(128), SITE(75481), t115752, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115753 = P15_57029; ({ const Value t115754[] = {({ const Value t115755[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115755, uint32_t(5)); }), TX(120)}; invoke(t115753, NM(129), SITE(75482), t115754, uint32_t(2)); }); });
(void)({ const Value t115756 = P15_57029; ({ const Value t115757[] = {TX(7205), Value(1.0), TX(70), Value(0.4)}; invoke(t115756, NM(128), SITE(75483), t115757, uint32_t(4)); }); });
(void)({ const Value t115758 = P15_57029; ({ const Value t115759[] = {r4_57031, TX(120)}; invoke(t115758, NM(116), SITE(75484), t115759, uint32_t(2)); }); });
(void)({ const Value t115760 = P15_57029; ({ const Value t115761[] = {r4_57031, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115760, NM(127), SITE(75485), t115761, uint32_t(4)); }); });
(void)({ const Value t115762 = P15_57029; ({ const Value t115763[] = {r4_57031, Value(0.6), TX(123), Value(0.7)}; invoke(t115762, NM(117), SITE(75486), t115763, uint32_t(4)); }); });
(void)({ const Value t115764 = P15_57029; ({ const Value t115765[] = {({ const Value t115766[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115766, uint32_t(5)); }), TX(165)}; invoke(t115764, NM(116), SITE(75487), t115765, uint32_t(2)); }); });
{ double x_57033 = 10.0;
for (; (x_57033 < 80.0); (void)(x_57033 = (x_57033 + 14.0))) {
(void)({ const Value t115768 = P15_57029; ({ const Value t115769[] = {({ const Value t115770[] = {Value(x_57033), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115770, uint32_t(3)); }), ((Jmod(x_57033, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115768, NM(129), SITE(75488), t115769, uint32_t(2)); }); });
} }
return undefined;
}
// rear 16793
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57329 = c[0]; 
Value B14_57330 = ({ const Value t117829[] = {G.S3_586, TX(7521)}; call(G.hull_578, undefined, t117829, uint32_t(2)); });
(void)({ const Value t117830 = P15_57329; ({ const Value t117831[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117830, NM(150), SITE(76159), t117831, uint32_t(3)); }); });
(void)({ const Value t117832 = P15_57329; ({ const Value t117833[] = {({ const Value t117834[] = {TX(7522)}; call(G.m_577, undefined, t117834, uint32_t(1)); }), TX(70)}; invoke(t117832, NM(116), SITE(76160), t117833, uint32_t(2)); }); });
(void)({ const Value t117835 = P15_57329; ({ const Value t117836[] = {B14_57330}; invoke(t117835, NM(116), SITE(76161), t117836, uint32_t(1)); }); });
(void)({ const Value t117837[] = {P15_57329, B14_57330, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117837, uint32_t(6)); });
(void)({ const Value t117838[] = {P15_57329, B14_57330, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117838, uint32_t(6)); });
(void)({ const Value t117839 = P15_57329; ({ const Value t117840[] = {({ const Value t117841[] = {TX(7523)}; call(G.s_576, undefined, t117841, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117839, NM(135), SITE(76162), t117840, uint32_t(4)); }); });
Value K2_57331 = ({ const Value t117842[] = {TX(7524)}; call(G.m_577, undefined, t117842, uint32_t(1)); });
(void)({ const Value t117843 = P15_57329; ({ const Value t117844[] = {K2_57331, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117843, NM(116), SITE(76163), t117844, uint32_t(2)); }); });
(void)({ const Value t117845 = P15_57329; ({ const Value t117846[] = {K2_57331, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117845, NM(127), SITE(76164), t117846, uint32_t(4)); }); });
(void)({ const Value t117847 = P15_57329; ({ const Value t117848[] = {K2_57331, Value(0.4), TX(123), Value(0.8)}; invoke(t117847, NM(117), SITE(76165), t117848, uint32_t(4)); }); });
{ double i_57337 = 0.0;
for (; (i_57337 < 5.0); (i_57337 = (i_57337 + 1.0))) {
{
double y_57338 = (91.8 + (i_57337 * 2.9)); double a2_57339 = (34.4 - (i_57337 * 1.5)); Value L6_57340 = ({ const Value t117850[] = {glue({Value(a2_57339), TX(1), Value((y_57338 + 1.6)), TX(7304), Value(({ double t117851 = (45.6 + (i_57337 * 0.2)); (t117851 - ((i_57337 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57338), TX(7304), Value(({ double t117852 = (45.8 + (i_57337 * 0.2)); (t117852 - ((i_57337 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57338 + 1.2)), TX(7304), Value((a2_57339 - 0.6)), TX(1), Value((y_57338 + 3.0)), TX(7305)})}; call(G.s_576, undefined, t117850, uint32_t(1)); });
(void)({ const Value t117853 = P15_57329; ({ const Value t117854[] = {L6_57340, TX(70)}; invoke(t117853, NM(129), SITE(76166), t117854, uint32_t(2)); }); });
(void)({ const Value t117855 = P15_57329; ({ const Value t117856[] = {glue({TX(89), Value(a2_57339), TX(1), Value((y_57338 + 1.5)), TX(69), Value(({ double t117857 = (45.4 + (i_57337 * 0.2)); (t117857 - ((i_57337 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57338 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117855, NM(128), SITE(76167), t117856, uint32_t(4)); }); });
}
} }
Value A3_57332 = ({ const Value t117858[] = {TX(7525)}; call(G.m_577, undefined, t117858, uint32_t(1)); });
(void)({ const Value t117859 = P15_57329; ({ const Value t117860[] = {A3_57332, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117859, NM(116), SITE(76168), t117860, uint32_t(2)); }); });
(void)({ const Value t117861 = P15_57329; ({ const Value t117862[] = {A3_57332, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117861, NM(127), SITE(76169), t117862, uint32_t(4)); }); });
(void)({ const Value t117863 = P15_57329; ({ const Value t117864[] = {({ const Value t117865[] = {TX(7526)}; call(G.m_577, undefined, t117865, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117863, NM(116), SITE(76170), t117864, uint32_t(2)); }); });
{ double x_57341 = (-20.0);
for (; (x_57341 < 21.0); (void)(x_57341 = (x_57341 + 3.2))) {
(void)({ const Value t117867 = P15_57329; ({ const Value t117868[] = {glue({TX(89), Value(x_57341), TX(7527), Value((x_57341 * 0.94)), TX(7528)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117867, NM(117), SITE(76171), t117868, uint32_t(4)); }); });
} }
(void)({ const Value t117869 = P15_57329; ({ const Value t117870[] = {({ const Value t117871[] = {TX(7529)}; call(G.m_577, undefined, t117871, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117869, NM(116), SITE(76172), t117870, uint32_t(2)); }); });
(void)({ const Value t117872 = P15_57329; ({ const Value t117873[] = {({ const Value t117874[] = {TX(7529)}; call(G.m_577, undefined, t117874, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117872, NM(127), SITE(76173), t117873, uint32_t(4)); }); });
(void)({ const Value t117875 = P15_57329; ({ const Value t117876[] = {TX(7530), Value(0.4), TX(70), Value(0.7)}; invoke(t117875, NM(128), SITE(76174), t117876, uint32_t(4)); }); });
(void)({ const Value t117877 = P15_57329; ({ const Value t117878[] = {TX(7531), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117877, NM(128), SITE(76175), t117878, uint32_t(4)); }); });
(void)({ const Value t117879 = P15_57329; ({ const Value t117880[] = {({ const Value t117881[] = {TX(7532)}; call(G.m_577, undefined, t117881, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117879, NM(116), SITE(76176), t117880, uint32_t(2)); }); });
(void)({ const Value t117882 = P15_57329; ({ const Value t117883[] = {A3_57332, Value(0.5), TX(70), Value(0.9)}; invoke(t117882, NM(117), SITE(76177), t117883, uint32_t(4)); }); });
(void)({ const Value t117884 = P15_57329; ({ const Value t117885[] = {({ const Value t117886[] = {TX(7533)}; call(G.s_576, undefined, t117886, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117884, NM(135), SITE(76178), t117885, uint32_t(4)); }); });
Value L5_57333 = ({ const Value t117887[] = {TX(7534)}; call(G.m_577, undefined, t117887, uint32_t(1)); });
(void)({ const Value t117888 = P15_57329; ({ const Value t117889[] = {L5_57333}; invoke(t117888, NM(116), SITE(76179), t117889, uint32_t(1)); }); });
(void)({ const Value t117890 = P15_57329; ({ const Value t117891[] = {L5_57333, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117890, NM(127), SITE(76180), t117891, uint32_t(4)); }); });
(void)({ const Value t117892 = P15_57329; ({ const Value t117893[] = {TX(7535), Value(0.5), TX(123), Value(0.85)}; invoke(t117892, NM(128), SITE(76181), t117893, uint32_t(4)); }); });
(void)({ const Value t117894 = P15_57329; ({ const Value t117895[] = {({ const Value t117896[] = {TX(7536)}; call(G.s_576, undefined, t117896, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117894, NM(117), SITE(76182), t117895, uint32_t(4)); }); });
(void)({ const Value t117897 = P15_57329; ({ const Value t117898[] = {({ const Value t117899[] = {TX(7537)}; call(G.m_577, undefined, t117899, uint32_t(1)); }), TX(70)}; invoke(t117897, NM(116), SITE(76183), t117898, uint32_t(2)); }); });
(void)({ const Value t117900 = P15_57329; ({ const Value t117901[] = {TX(287), ({ const Value t117902[] = {TX(7538)}; call(G.m_577, undefined, t117902, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117900, NM(133), SITE(76184), t117901, uint32_t(3)); }); });
Value G23_57334 = ({ const Value t117903[] = {TX(7539)}; call(G.m_577, undefined, t117903, uint32_t(1)); });
(void)({ const Value t117904 = P15_57329; ({ const Value t117905[] = {G23_57334, TX(70)}; invoke(t117904, NM(116), SITE(76185), t117905, uint32_t(2)); }); });
(void)({ const Value t117906 = P15_57329; ({ const Value t117907[] = {G23_57334, Value(0.4), TX(123), Value(0.8)}; invoke(t117906, NM(117), SITE(76186), t117907, uint32_t(4)); }); });
{ double r4_57342 = 0.0;
for (; (r4_57342 < 4.0); (r4_57342 = (r4_57342 + 1.0))) {
{ double q2_57343 = 0.0;
for (; (q2_57343 < 18.0); (q2_57343 = (q2_57343 + 1.0))) {
{
double x_57344 = (q2_57343 * 4.4); double y_57345 = ({ double t117910 = (68.4 + (r4_57342 * 2.7)); (t117910 + (truthy(double(i32(q2_57343) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57345 < (70.8 - (Jmax(0.0, (x_57344 - 40.0)) * 0.27))) || (x_57344 > (74.5 - (Jmax(0.0, (y_57345 - 70.0)) * 1.1)))) || (y_57345 > (77.4 - (Jmax(0.0, (x_57344 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117911 = P15_57329; const Value t117912 = element(t117911, (truthy(x_57344) ? TX(7380) : TX(2562))); ({ const Value t117913[] = {glue({TX(89), Value((x_57344 - 1.6)), TX(1), Value((y_57345 + 1.35)), TX(69), Value((x_57344 + 1.6)), TX(1), Value((y_57345 + 1.35)), TX(69), Value((x_57344 + 2.8)), TX(1), Value(y_57345), TX(69), Value((x_57344 + 1.6)), TX(1), Value((y_57345 - 1.35)), TX(69), Value((x_57344 - 1.6)), TX(1), Value((y_57345 - 1.35)), TX(69), Value((x_57344 - 2.8)), TX(1), Value(y_57345), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117912, t117911, t117913, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117914 = P15_57329; ({ const Value t117915[] = {({ const Value t117916[] = {TX(7540)}; call(G.s_576, undefined, t117916, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117914, NM(128), SITE(76187), t117915, uint32_t(4)); }); });
(void)({ const Value t117917 = P15_57329; ({ const Value t117918[] = {({ const Value t117919[] = {TX(7541)}; call(G.s_576, undefined, t117919, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t117917, NM(129), SITE(76188), t117918, uint32_t(2)); }); });
(void)({ const Value t117920 = P15_57329; ({ const Value t117921[] = {({ const Value t117922[] = {TX(7541)}; call(G.s_576, undefined, t117922, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t117920, NM(135), SITE(76189), t117921, uint32_t(4)); }); });
(void)({ const Value t117923 = P15_57329; ({ const Value t117924[] = {TX(144), ({ const Value t117925[] = {TX(7542)}; call(G.s_576, undefined, t117925, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t117923, NM(133), SITE(76190), t117924, uint32_t(3)); }); });
(void)({ const Value t117926 = P15_57329; ({ const Value t117927[] = {TX(143), ({ const Value t117928[] = {TX(7543)}; call(G.s_576, undefined, t117928, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t117926, NM(133), SITE(76191), t117927, uint32_t(3)); }); });
(void)({ const Value t117929 = P15_57329; ({ const Value t117930[] = {TX(60), ({ const Value t117931[] = {TX(7544)}; call(G.s_576, undefined, t117931, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t117929, NM(133), SITE(76192), t117930, uint32_t(3)); }); });
(void)({ const Value t117932 = P15_57329; ({ const Value t117933[] = {({ const Value t117934[] = {TX(7544)}; call(G.s_576, undefined, t117934, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6946), Value(0.35)}), listed({Value(0.5), TX(6946), Value(0.0)})})}; invoke(t117932, NM(135), SITE(76193), t117933, uint32_t(4)); }); });
(void)({ const Value t117935 = P15_57329; ({ const Value t117936[] = {({ const Value t117937[] = {TX(7545)}; call(G.s_576, undefined, t117937, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t117935, NM(135), SITE(76194), t117936, uint32_t(4)); }); });
(void)({ const Value t117938 = P15_57329; ({ const Value t117939[] = {({ const Value t117940[] = {TX(7546)}; call(G.s_576, undefined, t117940, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t117938, NM(135), SITE(76195), t117939, uint32_t(4)); }); });
(void)({ const Value t117941[] = {P15_57329, B14_57330, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t117941, uint32_t(6)); });
(void)({ const Value t117942 = P15_57329; ({ const Value t117943[] = {({ const Value t117944[] = {TX(7547)}; call(G.s_576, undefined, t117944, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t117942, NM(117), SITE(76196), t117943, uint32_t(4)); }); });
(void)({ const Value t117945 = P15_57329; ({ const Value t117946[] = {({ const Value t117947[] = {TX(7548)}; call(G.s_576, undefined, t117947, uint32_t(1)); }), TX(6946)}; invoke(t117945, NM(129), SITE(76197), t117946, uint32_t(2)); }); });
(void)({ const Value t117948 = P15_57329; ({ const Value t117949[] = {({ const Value t117950[] = {TX(7548)}; call(G.s_576, undefined, t117950, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117948, NM(128), SITE(76198), t117949, uint32_t(4)); }); });
Value D11_57335 = ({ const Value t117951[] = {TX(7549)}; call(G.m_577, undefined, t117951, uint32_t(1)); });
(void)({ const Value t117952 = P15_57329; ({ const Value t117953[] = {D11_57335, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t117952, NM(116), SITE(76199), t117953, uint32_t(2)); }); });
(void)({ const Value t117954 = P15_57329; ({ const Value t117955[] = {D11_57335, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t117954, NM(127), SITE(76200), t117955, uint32_t(4)); }); });
(void)({ const Value t117956 = P15_57329; ({ const Value t117957[] = {({ const Value t117958[] = {TX(7550)}; call(G.s_576, undefined, t117958, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117956, NM(117), SITE(76201), t117957, uint32_t(4)); }); });
(void)({ const Value t117959 = P15_57329; ({ const Value t117960[] = {({ const Value t117961[] = {TX(7551)}; call(G.s_576, undefined, t117961, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117959, NM(128), SITE(76202), t117960, uint32_t(4)); }); });
(void)({ const Value t117962 = P15_57329; ({ const Value t117963[] = {({ const Value t117964[] = {TX(7552)}; call(G.m_577, undefined, t117964, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t117962, NM(116), SITE(76203), t117963, uint32_t(2)); }); });
(void)({ const Value t117965 = P15_57329; ({ const Value t117966[] = {({ const Value t117967[] = {TX(7553)}; call(G.m_577, undefined, t117967, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t117965, NM(127), SITE(76204), t117966, uint32_t(4)); }); });
(void)({ const Value t117968 = P15_57329; ({ const Value t117969[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t117968, NM(136), SITE(76205), t117969, uint32_t(4)); }); });
(void)({ const Value t117970 = P15_57329; ({ const Value t117971[] = {({ const Value t117972[] = {TX(7554)}; call(G.s_576, undefined, t117972, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117970, NM(129), SITE(76206), t117971, uint32_t(2)); }); });
(void)({ const Value t117973 = P15_57329; ({ const Value t117974[] = {({ const Value t117975[] = {TX(7554)}; call(G.s_576, undefined, t117975, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t117973, NM(135), SITE(76207), t117974, uint32_t(4)); }); });
(void)({ const Value t117976 = P15_57329; ({ const Value t117977[] = {({ const Value t117978[] = {TX(7555)}; call(G.s_576, undefined, t117978, uint32_t(1)); }), TX(70)}; invoke(t117976, NM(129), SITE(76208), t117977, uint32_t(2)); }); });
(void)({ const Value t117979 = P15_57329; ({ const Value t117980[] = {({ const Value t117981[] = {TX(7556)}; call(G.s_576, undefined, t117981, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117979, NM(128), SITE(76209), t117980, uint32_t(4)); }); });
(void)({ const Value t117982 = P15_57329; ({ const Value t117983[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t117982, NM(153), SITE(76210), t117983, uint32_t(4)); }); });
(void)({ const Value t117984 = P15_57329; ({ const Value t117985[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t117984, NM(153), SITE(76211), t117985, uint32_t(4)); }); });
(void)({ const Value t117986 = P15_57329; ({ const Value t117987[] = {({ const Value t117988[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t117988, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117986, NM(128), SITE(76212), t117987, uint32_t(4)); }); });
(void)({ const Value t117989 = P15_57329; ({ const Value t117990[] = {({ const Value t117991[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t117991, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117989, NM(128), SITE(76213), t117990, uint32_t(4)); }); });
Value U2_57336 = ({ const Value t117992[] = {TX(7557)}; call(G.m_577, undefined, t117992, uint32_t(1)); });
(void)({ const Value t117993 = P15_57329; ({ const Value t117994[] = {U2_57336, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t117993, NM(116), SITE(76214), t117994, uint32_t(2)); }); });
(void)({ const Value t117995 = P15_57329; ({ const Value t117996[] = {U2_57336, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t117995, NM(127), SITE(76215), t117996, uint32_t(4)); }); });
for (Walk t117997(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t117997.next();) { const Value t117998 = listOf(t117997.now()); Value x_57346 = element(t117998, 0.0); Value y_57347 = element(t117998, 1.0);
{
(void)({ const Value t117999 = P15_57329; ({ const Value t118000[] = {glue({TX(89), x_57346, TX(1), y_57347, TX(7558)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t117999, NM(128), SITE(76216), t118000, uint32_t(4)); }); });
(void)({ const Value t118001 = P15_57329; ({ const Value t118002[] = {glue({TX(89), add(x_57346, Value(0.8)), TX(1), y_57347, TX(7558)}), Value(0.5), TX(70), Value(0.9)}; invoke(t118001, NM(128), SITE(76217), t118002, uint32_t(4)); }); });
(void)({ const Value t118003 = P15_57329; ({ const Value t118004[] = {glue({TX(89), Value((num(x_57346) - 0.7)), TX(1), y_57347, TX(7558)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t118003, NM(128), SITE(76218), t118004, uint32_t(4)); }); });
}
}
for (Walk t118005(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t118005.next();) { const Value t118006 = listOf(t118005.now()); Value x_57348 = element(t118006, 0.0); Value y_57349 = element(t118006, 1.0);
(void)({ const Value t118007 = P15_57329; ({ const Value t118008[] = {({ const Value t118009[] = {x_57348, y_57349, Value(0.9)}; call(G.ring_579, undefined, t118009, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t118007, NM(128), SITE(76219), t118008, uint32_t(4)); }); });
}
return undefined;
}
// formsOf 19234
Value w8544(const Call& c) { Globals& G = *now_; (void)c;     Value i_57799 = c[0]; 
return ({ const Value t121201 = G.kept2_606; const Value t121202 = i_57799; Value t121200 = element(t121201, t121202); if (t121200.none()) { t121200 = ({ const Value t121204 = ({ const Value t121203 = element(G.FORMS_605, i_57799); truthy(t121203) ? t121203 : Value(array()); }); ({ const Value t121205[] = {Value(function(w8545, "", 1, {i_57799}, 2))}; invoke(t121204, NM(16), SITE(77351), t121205, uint32_t(1)); }); }); put(t121201, t121202, t121200); } t121200; });
}
// function 20014
Value w8610(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57990 = c.fn->held_()[0];  Value v_57999 = c[0]; 
return ({ const Value t121572[] = {add(at19_57990, element(v_57999, 2.0)), element(v_57999, 1.0), element(v_57999, 4.0)}; call(G.st2_657, undefined, t121572, uint32_t(3)); });
}
// function 20214
Value w8631(const Call& c) { (void)c;     Value q2_58050 = c[0]; 
return ({ const Value t121705 = ({ const Value t121703 = q2_58050; ({ const Value t121704[] = {TX(1)}; invoke(t121703, NM(20), SITE(77637), t121704, uint32_t(1)); }); }); ({ const Value t121706[] = {global(NM(305), SITE(77638))}; invoke(t121705, NM(16), SITE(77639), t121706, uint32_t(1)); }); });
}
// tailAt 24006
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value i_58190 = c[0]; 
if (truthy(element(G.TAILS_715, i_58190))) {
return element(G.TAILS_715, i_58190);
}
Value best2_58191 = null;
for (Walk t122000(({ const Value t122001 = get(element(G.D_685, i_58190), NM(394), SITE(77821)); ({ const Value t122002[] = {TX(243)}; invoke(t122001, NM(20), SITE(77822), t122002, uint32_t(1)); }); })); t122000.next();) { Value part3_58192 = t122000.now();
{
Value b_58193 = ({ const Value t122009 = ({ const Value t122003 = regex(TX(8173), ""); ({ const Value t122004[] = {part3_58192}; invoke(t122003, NM(72), SITE(77823), t122004, uint32_t(1)); }); }); !truthy(t122009) ? t122009 : ({ const Value t122007 = ({ const Value t122005 = part3_58192; ({ const Value t122006[] = {regex(TX(8174), "g")}; invoke(t122005, NM(309), SITE(77824), t122006, uint32_t(1)); }); }); ({ const Value t122008[] = {global(NM(305), SITE(77825))}; invoke(t122007, NM(16), SITE(77826), t122008, uint32_t(1)); }); }); });
if (truthy(b_58193)) {
{
Value q2_58197 = listed({({ Value t122010 = element(b_58193, 0.0); add(t122010, Value((num(element(b_58193, 2.0)) / 2.0))); }), ({ Value t122011 = element(b_58193, 1.0); add(t122011, Value((num(element(b_58193, 3.0)) / 2.0))); })});
if ((!truthy(best2_58191) || ({ Value t122012 = element(q2_58197, 0.0); less(t122012, element(best2_58191, 0.0), 0); }))) {
(void)(best2_58191 = q2_58197);
}
continue;
}
}
Value n3_58194 = ({ const Value t122016 = ({ const Value t122015 = ({ const Value t122013 = part3_58192; ({ const Value t122014[] = {regex(TX(256), "g")}; invoke(t122013, NM(309), SITE(77827), t122014, uint32_t(1)); }); }); truthy(t122015) ? t122015 : Value(array()); }); ({ const Value t122017[] = {Value(function(w8677, "", 1, {}, 2))}; invoke(t122016, NM(16), SITE(77828), t122017, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58194, SITE(77829)))) {
continue;
}
double x_58195 = ({ Value t122020 = ({ const Value t122018 = n3_58194; ({ const Value t122019[] = {Value(function(w8678, "", 2, {}, 2)), Value(0.0)}; invoke(t122018, NM(132), SITE(77830), t122019, uint32_t(2)); }); }); (num(t122020) / num(lengthOf(n3_58194, SITE(77831)))); }); double y_58196 = ({ Value t122023 = ({ const Value t122021 = n3_58194; ({ const Value t122022[] = {Value(function(w8679, "", 2, {}, 2)), Value(0.0)}; invoke(t122021, NM(132), SITE(77832), t122022, uint32_t(2)); }); }); (num(t122023) / num(lengthOf(n3_58194, SITE(77833)))); });
if ((!truthy(best2_58191) || less(Value(x_58195), element(best2_58191, 0.0), 0))) {
(void)(best2_58191 = listed({Value(x_58195), Value(y_58196)}));
}
}
}
return ({ Value t122025 = G.TAILS_715; ({ const Value t122024 = best2_58191; put(t122025, i_58190, t122024); t122024; }); });
}
// rear 25531
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58388 = c[0]; 
(void)({ const Value t122335 = P15_58388; ({ const Value t122336[] = {({ const Value t122337[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122337, uint32_t(4)); }), TX(70)}; invoke(t122335, NM(116), SITE(77943), t122336, uint32_t(2)); }); });
(void)({ const Value t122338 = P15_58388; ({ const Value t122339[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122338, NM(150), SITE(77944), t122339, uint32_t(3)); }); });
(void)({ const Value t122340[] = {P15_58388, ({ const Value t122341[] = {G.E41r_757}; call(G.half_737, undefined, t122341, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122340, uint32_t(6)); });
(void)({ const Value t122342 = P15_58388; ({ const Value t122343[] = {({ const Value t122344[] = {TX(8183)}; call(G.run2_740, undefined, t122344, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122342, NM(128), SITE(77945), t122343, uint32_t(4)); }); });
(void)({ const Value t122345 = P15_58388; ({ const Value t122346[] = {({ const Value t122347[] = {TX(8184)}; call(G.half_737, undefined, t122347, uint32_t(1)); }), TX(70)}; invoke(t122345, NM(116), SITE(77946), t122346, uint32_t(2)); }); });
(void)({ const Value t122348 = P15_58388; ({ const Value t122349[] = {({ const Value t122350[] = {TX(8185)}; call(G.half_737, undefined, t122350, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122348, NM(127), SITE(77947), t122349, uint32_t(4)); }); });
Value S44_58389 = ({ const Value t122351[] = {TX(8186)}; call(G.half_737, undefined, t122351, uint32_t(1)); });
(void)({ const Value t122352 = P15_58388; ({ const Value t122353[] = {({ const Value t122354[] = {TX(8187)}; call(G.half_737, undefined, t122354, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122352, NM(116), SITE(77948), t122353, uint32_t(3)); }); });
(void)({ const Value t122355 = P15_58388; ({ const Value t122356[] = {S44_58389}; invoke(t122355, NM(116), SITE(77949), t122356, uint32_t(1)); }); });
(void)({ const Value t122357 = P15_58388; ({ const Value t122358[] = {S44_58389, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122357, NM(127), SITE(77950), t122358, uint32_t(4)); }); });
(void)({ const Value t122359 = P15_58388; ({ const Value t122360[] = {({ const Value t122361[] = {TX(8188)}; call(G.arch_738, undefined, t122361, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122359, NM(117), SITE(77951), t122360, uint32_t(4)); }); });
(void)({ const Value t122362 = P15_58388; ({ const Value t122363[] = {({ const Value t122364[] = {TX(8189)}; call(G.run2_740, undefined, t122364, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122362, NM(128), SITE(77952), t122363, uint32_t(4)); }); });
(void)({ const Value t122365 = P15_58388; ({ const Value t122366[] = {({ const Value t122367[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122367, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122365, NM(116), SITE(77953), t122366, uint32_t(3)); }); });
(void)({ const Value t122368 = P15_58388; ({ const Value t122369[] = {TX(287), ({ const Value t122370[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122370, uint32_t(5)); }), TX(6946)}; invoke(t122368, NM(133), SITE(77954), t122369, uint32_t(3)); }); });
(void)({ const Value t122371 = P15_58388; ({ const Value t122372[] = {({ const Value t122373[] = {TX(8190)}; call(G.half_737, undefined, t122373, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122371, NM(127), SITE(77955), t122372, uint32_t(4)); }); });
(void)({ const Value t122374 = P15_58388; ({ const Value t122375[] = {({ const Value t122376[] = {TX(8191)}; call(G.arch_738, undefined, t122376, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122374, NM(117), SITE(77956), t122375, uint32_t(4)); }); });
(void)({ const Value t122377 = P15_58388; ({ const Value t122378[] = {({ const Value t122379[] = {TX(8192)}; call(G.run2_740, undefined, t122379, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122377, NM(128), SITE(77957), t122378, uint32_t(4)); }); });
(void)({ const Value t122380 = P15_58388; ({ const Value t122381[] = {({ const Value t122382[] = {TX(8193)}; call(G.run2_740, undefined, t122382, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122380, NM(128), SITE(77958), t122381, uint32_t(4)); }); });
Value H7_58390 = ({ const Value t122383[] = {TX(8194)}; call(G.half_737, undefined, t122383, uint32_t(1)); });
(void)({ const Value t122384 = P15_58388; ({ const Value t122385[] = {H7_58390, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t122384, NM(127), SITE(77959), t122385, uint32_t(4)); }); });
(void)({ const Value t122386 = P15_58388; ({ const Value t122387[] = {H7_58390, Value(0.35), TX(123), Value(0.35)}; invoke(t122386, NM(117), SITE(77960), t122387, uint32_t(4)); }); });
(void)({ const Value t122388 = P15_58388; ({ const Value t122389[] = {({ const Value t122390[] = {TX(8195)}; call(G.arch_738, undefined, t122390, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122388, NM(117), SITE(77961), t122389, uint32_t(4)); }); });
(void)({ const Value t122391 = P15_58388; ({ const Value t122392[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122391, NM(136), SITE(77962), t122392, uint32_t(4)); }); });
Value G23_58391 = ({ const Value t122393[] = {TX(8196)}; call(G.half_737, undefined, t122393, uint32_t(1)); });
(void)({ const Value t122394 = P15_58388; ({ const Value t122395[] = {G23_58391}; invoke(t122394, NM(116), SITE(77963), t122395, uint32_t(1)); }); });
(void)({ const Value t122396 = P15_58388; ({ const Value t122397[] = {G23_58391, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122396, NM(127), SITE(77964), t122397, uint32_t(4)); }); });
(void)({ const Value t122398 = P15_58388; ({ const Value t122399[] = {({ const Value t122400[] = {TX(8197)}; call(G.arch_738, undefined, t122400, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122398, NM(117), SITE(77965), t122399, uint32_t(4)); }); });
Value L5_58392 = TX(8198);
(void)({ const Value t122401 = P15_58388; ({ const Value t122402[] = {({ const Value t122403[] = {TX(8199)}; call(G.shut_739, undefined, t122403, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122401, NM(129), SITE(77966), t122402, uint32_t(2)); }); });
(void)({ const Value t122404 = P15_58388; ({ const Value t122405[] = {({ const Value t122406[] = {L5_58392}; call(G.shut_739, undefined, t122406, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122404, NM(129), SITE(77967), t122405, uint32_t(2)); }); });
(void)({ const Value t122407 = P15_58388; ({ const Value t122408[] = {({ const Value t122409[] = {L5_58392}; call(G.shut_739, undefined, t122409, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122407, NM(135), SITE(77968), t122408, uint32_t(4)); }); });
for (Walk t122410(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122410.next();) { Value y_58395 = t122410.now();
(void)({ const Value t122411 = P15_58388; ({ const Value t122412[] = {glue({TX(8200), y_58395, TX(8201)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122411, NM(128), SITE(77969), t122412, uint32_t(4)); }); });
}
(void)({ const Value t122413 = P15_58388; ({ const Value t122414[] = {TX(60), ({ const Value t122415[] = {TX(8202)}; call(G.shut_739, undefined, t122415, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122413, NM(133), SITE(77970), t122414, uint32_t(3)); }); });
(void)({ const Value t122416 = P15_58388; ({ const Value t122417[] = {TX(143), ({ const Value t122418[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122418, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122416, NM(133), SITE(77971), t122417, uint32_t(3)); }); });
(void)({ const Value t122419 = P15_58388; ({ const Value t122420[] = {({ const Value t122421[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122421, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122419, NM(128), SITE(77972), t122420, uint32_t(4)); }); });
(void)({ const Value t122422 = P15_58388; ({ const Value t122423[] = {({ const Value t122424[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122424, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122422, NM(128), SITE(77973), t122423, uint32_t(4)); }); });
(void)({ const Value t122425 = P15_58388; ({ const Value t122426[] = {({ const Value t122427[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122427, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122425, NM(128), SITE(77974), t122426, uint32_t(4)); }); });
(void)({ const Value t122428 = P15_58388; ({ const Value t122429[] = {({ const Value t122430[] = {TX(8203)}; call(G.shut_739, undefined, t122430, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122428, NM(129), SITE(77975), t122429, uint32_t(2)); }); });
(void)({ const Value t122431 = P15_58388; ({ const Value t122432[] = {({ const Value t122433[] = {L5_58392}; call(G.shut_739, undefined, t122433, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122431, NM(135), SITE(77976), t122432, uint32_t(4)); }); });
(void)({ const Value t122434 = P15_58388; ({ const Value t122435[] = {({ const Value t122436[] = {TX(8204)}; call(G.run2_740, undefined, t122436, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122434, NM(128), SITE(77977), t122435, uint32_t(4)); }); });
(void)({ const Value t122437 = P15_58388; ({ const Value t122438[] = {({ const Value t122439[] = {TX(8205)}; call(G.half_737, undefined, t122439, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122437, NM(127), SITE(77978), t122438, uint32_t(4)); }); });
(void)({ const Value t122440 = P15_58388; ({ const Value t122441[] = {({ const Value t122442[] = {TX(8206)}; call(G.half_737, undefined, t122442, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122440, NM(127), SITE(77979), t122441, uint32_t(4)); }); });
(void)({ const Value t122443 = P15_58388; ({ const Value t122444[] = {({ const Value t122445[] = {TX(8207)}; call(G.shut_739, undefined, t122445, uint32_t(1)); }), TX(70)}; invoke(t122443, NM(129), SITE(77980), t122444, uint32_t(2)); }); });
(void)({ const Value t122446 = P15_58388; ({ const Value t122447[] = {({ const Value t122448[] = {TX(8207)}; call(G.shut_739, undefined, t122448, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122446, NM(135), SITE(77981), t122447, uint32_t(4)); }); });
(void)({ const Value t122449 = P15_58388; ({ const Value t122450[] = {({ const Value t122451[] = {TX(8208)}; call(G.run2_740, undefined, t122451, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122449, NM(128), SITE(77982), t122450, uint32_t(4)); }); });
Value D11_58393 = ({ const Value t122452[] = {TX(8209)}; call(G.half_737, undefined, t122452, uint32_t(1)); });
(void)({ const Value t122453 = P15_58388; ({ const Value t122454[] = {D11_58393, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122453, NM(116), SITE(77983), t122454, uint32_t(2)); }); });
(void)({ const Value t122455 = P15_58388; ({ const Value t122456[] = {D11_58393, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122455, NM(127), SITE(77984), t122456, uint32_t(4)); }); });
(void)({ const Value t122457 = P15_58388; ({ const Value t122458[] = {({ const Value t122459[] = {TX(8210)}; call(G.arch_738, undefined, t122459, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122457, NM(117), SITE(77985), t122458, uint32_t(4)); }); });
(void)({ const Value t122460 = P15_58388; ({ const Value t122461[] = {({ const Value t122462[] = {TX(8211)}; call(G.half_737, undefined, t122462, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122460, NM(116), SITE(77986), t122461, uint32_t(2)); }); });
(void)({ const Value t122463 = P15_58388; ({ const Value t122464[] = {({ const Value t122465[] = {TX(8212)}; call(G.arch_738, undefined, t122465, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122463, NM(117), SITE(77987), t122464, uint32_t(4)); }); });
(void)({ const Value t122466 = P15_58388; ({ const Value t122467[] = {({ const Value t122468[] = {TX(8213)}; call(G.half_737, undefined, t122468, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122466, NM(127), SITE(77988), t122467, uint32_t(4)); }); });
Value T6_58394 = ({ const Value t122469[] = {TX(8214)}; call(G.half_737, undefined, t122469, uint32_t(1)); });
(void)({ const Value t122470 = P15_58388; ({ const Value t122471[] = {T6_58394, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122470, NM(116), SITE(77989), t122471, uint32_t(2)); }); });
(void)({ const Value t122472 = P15_58388; ({ const Value t122473[] = {T6_58394, Value(0.4), TX(70), Value(0.8)}; invoke(t122472, NM(117), SITE(77990), t122473, uint32_t(4)); }); });
(void)({ const Value t122474 = P15_58388; ({ const Value t122475[] = {({ const Value t122476[] = {TX(8215)}; call(G.half_737, undefined, t122476, uint32_t(1)); }), TX(70)}; invoke(t122474, NM(116), SITE(77991), t122475, uint32_t(2)); }); });
{ double y_58396 = 20.0;
for (; (y_58396 < 31.0); (void)(y_58396 = (y_58396 + 1.5))) {
(void)({ const Value t122478 = P15_58388; ({ const Value t122479[] = {glue({TX(89), ({ const Value t122480[] = {Value(((-16.4) - ((y_58396 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122480, uint32_t(1)); }), TX(1), Value(y_58396), TX(7340), ({ const Value t122481[] = {Value((16.4 + ((y_58396 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122481, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122478, NM(117), SITE(77992), t122479, uint32_t(4)); }); });
} }
{ double x_58397 = (-15.0);
for (; (x_58397 <= 15.0); (void)(x_58397 = (x_58397 + 1.9))) {
(void)({ const Value t122483 = P15_58388; ({ const Value t122484[] = {glue({TX(89), Value(x_58397), TX(8216)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122483, NM(117), SITE(77993), t122484, uint32_t(4)); }); });
} }
(void)({ const Value t122485 = P15_58388; ({ const Value t122486[] = {({ const Value t122487[] = {TX(8217)}; call(G.shut_739, undefined, t122487, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122485, NM(129), SITE(77994), t122486, uint32_t(2)); }); });
for (Walk t122488(listed({Value((-1.0)), Value(1.0)})); t122488.next();) { Value s2_58398 = t122488.now();
{
(void)({ const Value t122489 = P15_58388; ({ const Value t122490[] = {({ const Value t122491[] = {Value((num(s2_58398) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122491, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122489, NM(116), SITE(77995), t122490, uint32_t(3)); }); });
(void)({ const Value t122492 = P15_58388; ({ const Value t122493[] = {Value((num(s2_58398) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122492, NM(153), SITE(77996), t122493, uint32_t(5)); }); });
(void)({ const Value t122494 = P15_58388; ({ const Value t122495[] = {({ const Value t122496[] = {Value((num(s2_58398) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122496, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122494, NM(117), SITE(77997), t122495, uint32_t(4)); }); });
}
}
(void)({ const Value t122497 = P15_58388; ({ const Value t122498[] = {({ const Value t122499[] = {TX(8218)}; call(G.run2_740, undefined, t122499, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122497, NM(128), SITE(77998), t122498, uint32_t(4)); }); });
return undefined;
}
// mirror 28257
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58953 = c[0]; Value x_58954 = c[1]; Value y_58955 = c[2]; Value t126885 = c[3]; if (t126885.undef()) t126885 = Value(34.0); Value w_58956 = t126885; Value t126886 = c[4]; if (t126886.undef()) t126886 = Value(9.0); Value h4_58957 = t126886; 
(void)(y_58955 = add(y_58955, Value(7.0)));
(void)({ const Value t126887 = P15_58953; ({ const Value t126888[] = {({ const Value t126889[] = {x_58954, add(({ Value t126890 = y_58955; add(t126890, Value((num(h4_58957) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126889, uint32_t(4)); }), TX(70)}; invoke(t126887, NM(116), SITE(79494), t126888, uint32_t(2)); }); });
(void)({ const Value t126891 = P15_58953; ({ const Value t126892[] = {({ const Value t126893[] = {x_58954, y_58955, w_58956, h4_58957, Value(3.0)}; call(G.box5_806, undefined, t126893, uint32_t(5)); }), TX(70)}; invoke(t126891, NM(116), SITE(79495), t126892, uint32_t(2)); }); });
(void)({ const Value t126894 = P15_58953; ({ const Value t126895[] = {({ const Value t126896[] = {x_58954, y_58955, Value((num(w_58956) - 2.4)), Value((num(h4_58957) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126896, uint32_t(5)); }), Value(({ Value t126897 = y_58955; (num(t126897) - (num(h4_58957) / 2.0)); })), ({ Value t126898 = y_58955; add(t126898, Value((num(h4_58957) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126894, NM(127), SITE(79496), t126895, uint32_t(4)); }); });
return undefined;
}
// bonnet 29967
Value w8944(const Call& c) { (void)c;     Value P15_59426 = c[0]; 
Value d_59427 = TX(9589);
(void)({ const Value t129745 = P15_59426; ({ const Value t129746[] = {d_59427, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129745, NM(127), SITE(80638), t129746, uint32_t(4)); }); });
(void)({ const Value t129747 = P15_59426; ({ const Value t129748[] = {TX(9590), Value(0.5), TX(123), Value(0.5)}; invoke(t129747, NM(117), SITE(80639), t129748, uint32_t(4)); }); });
(void)({ const Value t129749 = P15_59426; ({ const Value t129750[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129749, NM(117), SITE(80640), t129750, uint32_t(4)); }); });
return undefined;
}
// dash 30730
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59568 = c[0]; 
(void)({ const Value t131103[] = {P15_59568, TX(9864), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t131103, uint32_t(6)); });
Value p_59569 = TX(9865);
(void)({ const Value t131104 = P15_59568; ({ const Value t131105[] = {p_59569, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t131104, NM(116), SITE(81154), t131105, uint32_t(2)); }); });
(void)({ const Value t131106 = P15_59568; ({ const Value t131107[] = {p_59569, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t131106, NM(127), SITE(81155), t131107, uint32_t(4)); }); });
(void)({ const Value t131108 = P15_59568; ({ const Value t131109[] = {p_59569, Value(0.7), TX(70), Value(0.9)}; invoke(t131108, NM(117), SITE(81156), t131109, uint32_t(4)); }); });
(void)({ const Value t131110 = P15_59568; ({ const Value t131111[] = {({ const Value t131112[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t131112, uint32_t(3)); }), TX(70)}; invoke(t131110, NM(116), SITE(81157), t131111, uint32_t(2)); }); });
{ double i_59570 = 0.0;
for (; (i_59570 < 4.0); (i_59570 = (i_59570 + 1.0))) {
{
(void)({ const Value t131114 = P15_59568; ({ const Value t131115[] = {({ const Value t131116[] = {Value((18.6 + (i_59570 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t131116, uint32_t(5)); }), TX(70)}; invoke(t131114, NM(116), SITE(81158), t131115, uint32_t(2)); }); });
(void)({ const Value t131117 = P15_59568; ({ const Value t131118[] = {({ const Value t131119[] = {Value((19.2 + (i_59570 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t131119, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t131117, NM(116), SITE(81159), t131118, uint32_t(2)); }); });
}
} }
(void)({ const Value t131120 = P15_59568; ({ const Value t131121[] = {TX(9866), Value(0.5), TX(70), Value(0.8)}; invoke(t131120, NM(117), SITE(81160), t131121, uint32_t(4)); }); });
(void)({ const Value t131122 = P15_59568; ({ const Value t131123[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t131122, NM(117), SITE(81161), t131123, uint32_t(4)); }); });
(void)({ const Value t131124 = P15_59568; ({ const Value t131125[] = {TX(9868), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t131124, NM(127), SITE(81162), t131125, uint32_t(4)); }); });
(void)({ const Value t131126[] = {P15_59568, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t131126, uint32_t(5)); });
return undefined;
}
// front 31389
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59721 = c[0]; 
(void)({ const Value t132211 = P15_59721; ({ const Value t132212[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t132211, NM(150), SITE(81591), t132212, uint32_t(3)); }); });
(void)({ const Value t132213 = P15_59721; ({ const Value t132214[] = {TX(10077), TX(70)}; invoke(t132213, NM(116), SITE(81592), t132214, uint32_t(2)); }); });
Value O2_59722 = ({ const Value t132215[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t132215, uint32_t(1)); });
(void)({ const Value t132216[] = {P15_59721, O2_59722, Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t132216, uint32_t(5)); });
(void)({ const Value t132217[] = {P15_59721, ({ const Value t132218[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t132218, uint32_t(1)); }), ({ const Value t132219[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132219, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t132217, uint32_t(5)); });
(void)({ const Value t132220 = P15_59721; ({ const Value t132221[] = {TX(10078), Value(1.0), TX(70)}; invoke(t132220, NM(117), SITE(81593), t132221, uint32_t(3)); }); });
(void)({ const Value t132222 = P15_59721; ({ const Value t132223[] = {TX(10079), Value(1.0), TX(70)}; invoke(t132222, NM(117), SITE(81594), t132223, uint32_t(3)); }); });
(void)({ const Value t132224 = P15_59721; ({ const Value t132225[] = {({ const Value t132226[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t132226, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t132224, NM(127), SITE(81595), t132225, uint32_t(4)); }); });
(void)({ const Value t132227[] = {P15_59721, TX(10080), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t132227, uint32_t(5)); });
for (Walk t132228(listed({Value(1.0)})); t132228.next();) { Value x_59728 = t132228.now();
(void)({ const Value t132229 = P15_59721; ({ const Value t132230[] = {TX(10081), Value(0.5), TX(281), Value(0.7)}; invoke(t132229, NM(128), SITE(81596), t132230, uint32_t(4)); }); });
}
(void)({ const Value t132231 = P15_59721; ({ const Value t132232[] = {TX(10082), Value(0.95), TX(70), Value(0.85)}; invoke(t132231, NM(117), SITE(81597), t132232, uint32_t(4)); }); });
(void)({ const Value t132233 = P15_59721; ({ const Value t132234[] = {TX(10083), Value(0.6), TX(70), Value(0.75)}; invoke(t132233, NM(128), SITE(81598), t132234, uint32_t(4)); }); });
(void)({ const Value t132235 = P15_59721; ({ const Value t132236[] = {TX(10084), Value(0.4), TX(123), Value(0.55)}; invoke(t132235, NM(128), SITE(81599), t132236, uint32_t(4)); }); });
(void)({ const Value t132237[] = {P15_59721, TX(10085), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; call(G.side3_843, undefined, t132237, uint32_t(5)); });
Value L5_59723 = TX(10086);
(void)({ const Value t132238 = P15_59721; ({ const Value t132239[] = {TX(10087), TX(113), Value(0.45)}; invoke(t132238, NM(129), SITE(81600), t132239, uint32_t(3)); }); });
(void)({ const Value t132240 = P15_59721; ({ const Value t132241[] = {TX(10088), Value(0.4), TX(281), Value(0.5)}; invoke(t132240, NM(128), SITE(81601), t132241, uint32_t(4)); }); });
(void)({ const Value t132242 = P15_59721; ({ const Value t132243[] = {L5_59723, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t132242, NM(129), SITE(81602), t132243, uint32_t(2)); }); });
Value i_59724 = TX(10089);
(void)({ const Value t132244 = P15_59721; ({ const Value t132245[] = {i_59724, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t132244, NM(129), SITE(81603), t132245, uint32_t(2)); }); });
(void)({ const Value t132246 = P15_59721; ({ const Value t132247[] = {i_59724, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132246, NM(135), SITE(81604), t132247, uint32_t(4)); }); });
(void)({ const Value t132248 = P15_59721; ({ const Value t132249[] = {TX(10090), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132248, NM(129), SITE(81605), t132249, uint32_t(2)); }); });
(void)({ const Value t132250 = P15_59721; ({ const Value t132251[] = {({ const Value t132252[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132252, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132250, NM(129), SITE(81606), t132251, uint32_t(2)); }); });
(void)({ const Value t132253 = P15_59721; ({ const Value t132254[] = {({ const Value t132255[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132255, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132253, NM(128), SITE(81607), t132254, uint32_t(4)); }); });
(void)({ const Value t132256 = P15_59721; ({ const Value t132257[] = {({ const Value t132258[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132258, uint32_t(3)); }), TX(70)}; invoke(t132256, NM(129), SITE(81608), t132257, uint32_t(2)); }); });
(void)({ const Value t132259 = P15_59721; ({ const Value t132260[] = {TX(117), ({ const Value t132261[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132261, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132259, NM(133), SITE(81609), t132260, uint32_t(3)); }); });
if (!truthy(({ const Value t132262[] = {P15_59721, TX(117)}; call(G.on_841, undefined, t132262, uint32_t(2)); }))) {
(void)({ const Value t132263 = P15_59721; ({ const Value t132264[] = {({ const Value t132265[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132265, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132263, NM(129), SITE(81610), t132264, uint32_t(3)); }); });
}
(void)({ const Value t132266 = P15_59721; ({ const Value t132267[] = {TX(7019), ({ const Value t132268[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132268, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132266, NM(133), SITE(81611), t132267, uint32_t(3)); }); });
(void)({ const Value t132269 = P15_59721; ({ const Value t132270[] = {({ const Value t132271[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132271, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132269, NM(129), SITE(81612), t132270, uint32_t(3)); }); });
(void)({ const Value t132272 = P15_59721; ({ const Value t132273[] = {TX(143), TX(10091), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132272, NM(133), SITE(81613), t132273, uint32_t(3)); }); });
for (Walk t132274(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132274.next();) { Value x_59729 = t132274.now();
(void)({ const Value t132275 = P15_59721; ({ const Value t132276[] = {glue({TX(89), x_59729, TX(9017), add(x_59729, Value(0.6)), TX(10092)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132275, NM(128), SITE(81614), t132276, uint32_t(4)); }); });
}
(void)({ const Value t132277 = P15_59721; ({ const Value t132278[] = {TX(10093), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132277, NM(128), SITE(81615), t132278, uint32_t(4)); }); });
(void)({ const Value t132279 = P15_59721; ({ const Value t132280[] = {TX(10094), TX(92), Value(0.22)}; invoke(t132279, NM(129), SITE(81616), t132280, uint32_t(3)); }); });
(void)({ const Value t132281 = P15_59721; ({ const Value t132282[] = {L5_59723, Value(0.5), TX(70), Value(0.85)}; invoke(t132281, NM(128), SITE(81617), t132282, uint32_t(4)); }); });
(void)({ const Value t132283 = P15_59721; ({ const Value t132284[] = {({ const Value t132285[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132285, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132283, NM(127), SITE(81618), t132284, uint32_t(4)); }); });
(void)({ const Value t132286 = P15_59721; ({ const Value t132287[] = {TX(10095), TX(281), Value(0.55)}; invoke(t132286, NM(129), SITE(81619), t132287, uint32_t(3)); }); });
(void)({ const Value t132288 = P15_59721; ({ const Value t132289[] = {TX(10095), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t132288, NM(135), SITE(81620), t132289, uint32_t(4)); }); });
(void)({ const Value t132290 = P15_59721; ({ const Value t132291[] = {TX(10096), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132290, NM(128), SITE(81621), t132291, uint32_t(4)); }); });
Value e_59725 = TX(10097);
(void)({ const Value t132292 = P15_59721; ({ const Value t132293[] = {e_59725, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132292, NM(127), SITE(81622), t132293, uint32_t(4)); }); });
(void)({ const Value t132294 = P15_59721; ({ const Value t132295[] = {TX(10098), Value(0.4), TX(123), Value(0.5)}; invoke(t132294, NM(128), SITE(81623), t132295, uint32_t(4)); }); });
Value m3_59726 = TX(10099);
(void)({ const Value t132296 = P15_59721; ({ const Value t132297[] = {m3_59726, TX(70)}; invoke(t132296, NM(116), SITE(81624), t132297, uint32_t(2)); }); });
for (Walk t132298(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132298.next();) { const Value t132299 = listOf(t132298.now()); Value y_59730 = element(t132299, 0.0); Value x_59731 = element(t132299, 1.0);
(void)({ const Value t132300 = P15_59721; ({ const Value t132301[] = {glue({TX(89), Value((-num(x_59731))), TX(1), add(y_59730, Value(0.4)), TX(10100), Value((num(y_59730) - 0.4)), TX(7111), Value((num(y_59730) - 0.4)), TX(67), x_59731, TX(1), add(y_59730, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132300, NM(117), SITE(81625), t132301, uint32_t(4)); }); });
}
(void)({ const Value t132302 = P15_59721; ({ const Value t132303[] = {TX(10101), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132302, NM(128), SITE(81626), t132303, uint32_t(4)); }); });
(void)({ const Value t132304 = P15_59721; ({ const Value t132305[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132304, NM(128), SITE(81627), t132305, uint32_t(4)); }); });
(void)({ const Value t132306 = P15_59721; ({ const Value t132307[] = {m3_59726, Value(0.5), TX(70), Value(0.8)}; invoke(t132306, NM(117), SITE(81628), t132307, uint32_t(4)); }); });
Value b_59727 = TX(10103);
(void)({ const Value t132308 = P15_59721; ({ const Value t132309[] = {b_59727, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132308, NM(127), SITE(81629), t132309, uint32_t(4)); }); });
(void)({ const Value t132310 = P15_59721; ({ const Value t132311[] = {TX(10104), Value(0.35), TX(123), Value(0.4)}; invoke(t132310, NM(117), SITE(81630), t132311, uint32_t(4)); }); });
(void)({ const Value t132312 = P15_59721; ({ const Value t132313[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132312, NM(136), SITE(81631), t132313, uint32_t(4)); }); });
return undefined;
}
// draw 35203
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60838 = c[0]; Value L5_60839 = c[1]; Value X_60840 = c[2]; 
const Value t139124 = listOf(({ const Value t139123[] = {P15_60838, L5_60839, X_60840, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139123, uint32_t(4)); })); Value x_60841 = element(t139124, 0.0); Value y_60842 = element(t139124, 1.0);
for (Walk t139125(listed({Value(1.0), Value((-1.0))})); t139125.next();) { Value s2_60843 = t139125.now();
(void)({ const Value t139126[] = {P15_60838, listed({listed({Value((num(s2_60843) * 15.6)), Value((num(y_60842) * 0.56))}), listed({Value((num(s2_60843) * 26.0)), Value((num(y_60842) * 0.84))}), listed({Value((num(s2_60843) * 5.0)), Value((num(y_60842) * 0.84))}), listed({Value((num(s2_60843) * 13.6)), Value((num(y_60842) * 0.56))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139126, uint32_t(3)); });
}
(void)({ const Value t139127[] = {P15_60838, listed({listed({Value((-7.0)), Value((num(y_60842) * 0.52))}), listed({Value(7.0), Value((num(y_60842) * 0.52))}), listed({Value(1.0), Value((num(y_60842) * 0.74))}), listed({Value((-1.0)), Value((num(y_60842) * 0.74))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139127, uint32_t(3)); });
(void)({ const Value t139128[] = {P15_60838, listed({listed({Value(15.0), Value((num(y_60842) * 0.08))}), listed({Value(42.0), Value((num(y_60842) * 0.08))}), listed({Value(42.0), Value((num(y_60842) * 0.19))}), listed({Value(15.0), Value((num(y_60842) * 0.19))})}), made(SHAPE(1485), {Value(1.7)})}; call(G.hole3_930, undefined, t139128, uint32_t(3)); });
(void)({ const Value t139129[] = {P15_60838, listed({listed({Value(42.0), Value((num(y_60842) * 0.905))}), listed({Value(66.0), Value((num(y_60842) * 0.905))}), listed({Value(66.0), Value((num(y_60842) * 0.955))}), listed({Value(42.0), Value((num(y_60842) * 0.955))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139129, uint32_t(3)); });
(void)({ const Value t139130[] = {P15_60838, Value((num(x_60841) * 0.55)), Value((num(y_60842) * 0.34)), Value((num(y_60842) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t139130, uint32_t(8)); });
for (Walk t139131(listed({Value(0.8)})); t139131.next();) { Value e_60844 = t139131.now();
{
(void)({ const Value t139132 = P15_60838; ({ const Value t139133[] = {({ const Value t139134[] = {Value(((num(x_60841) * num(e_60844)) - 2.0)), Value((num(y_60842) - 9.0)), Value(((num(x_60841) * num(e_60844)) + 2.0)), Value((num(y_60842) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t139134, uint32_t(5)); }), TX(116)}; invoke(t139132, NM(129), SITE(84116), t139133, uint32_t(2)); }); });
(void)({ const Value t139135 = P15_60838; ({ const Value t139136[] = {glue({TX(89), ({ const Value t139137[] = {Value(((num(x_60841) * num(e_60844)) - 1.4))}; call(G.N3_922, undefined, t139137, uint32_t(1)); }), TX(1), ({ const Value t139138[] = {Value((num(y_60842) - 7.0))}; call(G.N3_922, undefined, t139138, uint32_t(1)); }), TX(11321)}), Value(0.5), TX(70), Value(0.9)}; invoke(t139135, NM(128), SITE(84117), t139136, uint32_t(4)); }); });
}
}
(void)({ const Value t139139[] = {P15_60838, ({ const Value t139140[] = {Value((num(x_60841) * 0.8)), Value(0.0), Value((num(x_60841) * 0.78)), Value((num(y_60842) - 12.0))}; call(G.two3_935, undefined, t139140, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139139, uint32_t(3)); });
return undefined;
}
// draw 35220
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60848 = c[0]; Value L5_60849 = c[1]; Value X_60850 = c[2]; 
const Value t139143 = listOf(({ const Value t139142[] = {P15_60848, L5_60849, X_60850, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t139142, uint32_t(4)); })); Value x_60851 = element(t139143, 0.0); Value y_60852 = element(t139143, 1.0);
(void)({ const Value t139144[] = {P15_60848, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1488), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t139144, uint32_t(8)); });
if (!truthy(get(get(P15_60848, NM(171), SITE(84118)), NM(655), SITE(84119)))) {
(void)({ const Value t139145 = P15_60848; ({ const Value t139146[] = {({ const Value t139147[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t139147, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t139145, NM(127), SITE(84120), t139146, uint32_t(4)); }); });
}
(void)({ x_60851; undefined; });
(void)({ y_60852; undefined; });
return undefined;
}
// draw 35257
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60873 = c[0]; Value L5_60874 = c[1]; Value X_60875 = c[2]; 
Value q2_60876 = ({ const Value t139208[] = {Value((num(L5_60874) * 0.5))}; call(X_60875, undefined, t139208, uint32_t(1)); });
(void)({ const Value t139209[] = {P15_60873, Value((num(q2_60876) * 0.52)), Value((num(q2_60876) * 0.44)), Value(4.0), Value((num(L5_60874) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1488), {Value((num(L5_60874) * 0.3)), Value((num(L5_60874) * 0.5))})}; call(G.swell_923, undefined, t139209, uint32_t(8)); });
(void)({ const Value t139210[] = {P15_60873, Value((num(q2_60876) * 0.72)), Value((num(L5_60874) * 0.3)), Value((num(L5_60874) * 0.62)), Value((num(q2_60876) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t139210, uint32_t(6)); });
(void)({ const Value t139211[] = {P15_60873, listed({listed({Value((-31.0)), Value((num(L5_60874) * 0.42))}), listed({Value(31.0), Value((num(L5_60874) * 0.42))}), listed({Value(35.0), Value((num(L5_60874) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60874) * 0.6))})}), made(SHAPE(1490), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t139211, uint32_t(3)); });
(void)({ const Value t139212 = P15_60873; ({ const Value t139213[] = {glue({TX(89), ({ const Value t139214[] = {Value((-num(q2_60876)))}; call(G.N3_922, undefined, t139214, uint32_t(1)); }), TX(1), ({ const Value t139215[] = {Value((num(L5_60874) * 0.8))}; call(G.N3_922, undefined, t139215, uint32_t(1)); }), TX(69), ({ const Value t139216[] = {q2_60876}; call(G.N3_922, undefined, t139216, uint32_t(1)); }), TX(1), ({ const Value t139217[] = {Value((num(L5_60874) * 0.8))}; call(G.N3_922, undefined, t139217, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139212, NM(117), SITE(84126), t139213, uint32_t(4)); }); });
(void)({ const Value t139218 = P15_60873; ({ const Value t139219[] = {glue({TX(89), ({ const Value t139220[] = {Value((num(q2_60876) * 0.46))}; call(G.N3_922, undefined, t139220, uint32_t(1)); }), TX(6915), ({ const Value t139221[] = {Value((num(q2_60876) * 0.46))}; call(G.N3_922, undefined, t139221, uint32_t(1)); }), TX(1), ({ const Value t139222[] = {Value((num(L5_60874) * 0.8))}; call(G.N3_922, undefined, t139222, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t139218, NM(128), SITE(84127), t139219, uint32_t(4)); }); });
for (Walk t139223(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t139223.next();) { const Value t139224 = listOf(t139223.now()); Value x_60877 = element(t139224, 0.0); Value y_60878 = element(t139224, 1.0);
(void)({ const Value t139225 = P15_60873; ({ const Value t139226[] = {({ const Value t139227[] = {Value(((num(q2_60876) * num(x_60877)) - 1.5)), Value(((num(L5_60874) * num(y_60878)) - 1.5)), Value(((num(q2_60876) * num(x_60877)) + 1.5)), Value(((num(L5_60874) * num(y_60878)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t139227, uint32_t(5)); }), TX(116)}; invoke(t139225, NM(129), SITE(84128), t139226, uint32_t(2)); }); });
}
return undefined;
}
// d 35664
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61183 = c[0]; Value t139880 = c[1]; if (t139880.undef()) t139880 = Value(true); Value shut3_61184 = t139880; Value t139881 = c[2]; if (t139881.undef()) t139881 = Value(0.0); Value o_61185 = t139881; 
return ({ const Value t139882 = self; ({ const Value t139883[] = {({ const Value t139885 = (equal(Value(kindOf(t_61183)), TX(523)) ? ({ const Value t139884[] = {t_61183}; call(G.list2_948, undefined, t139884, uint32_t(1)); }) : t_61183); ({ const Value t139886[] = {Value(function(w9229, "", 1, {o_61185, self}, 2))}; invoke(t139885, NM(16), SITE(84244), t139886, uint32_t(1)); }); }), shut3_61184}; invoke(t139882, NM(124), SITE(84245), t139883, uint32_t(2)); }); });
}
// function 36542
Value w9308(const Call& c) { (void)c;   const Value x_61516 = c.fn->held_()[0]; const double m3_61510 = num(c.fn->held_()[1]); const Value y_61517 = c.fn->held_()[2];  const Value t141129 = listOf(c[0]); Value a2_61518 = element(t141129, 0.0); Value b_61519 = element(t141129, 1.0); 
return listed({add(add(add(x_61516, Value(1.2)), Value(m3_61510)), a2_61518), add(y_61517, b_61519)});
}
// door 37116
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61632 = c[0]; 
(void)({ const Value t141834 = D11_61632; ({ const Value t141835[] = {TX(11338), Value(0.5), TX(70), Value(0.7)}; invoke(t141834, NM(117), SITE(85210), t141835, uint32_t(4)); }); });
{ double k_61634 = (-20.0);
for (; (k_61634 < 80.0); (void)(k_61634 = (k_61634 + 3.0))) {
{
(void)({ const Value t141837 = D11_61632; ({ const Value t141838[] = {listed({listed({Value(k_61634), Value(6.0)}), listed({Value((k_61634 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141837, NM(117), SITE(85211), t141838, uint32_t(4)); }); });
(void)({ const Value t141839 = D11_61632; ({ const Value t141840[] = {listed({listed({Value((k_61634 + 24.0)), Value(6.0)}), listed({Value(k_61634), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141839, NM(117), SITE(85212), t141840, uint32_t(4)); }); });
}
} }
Value I2_61633 = TX(11564);
(void)({ const Value t141841 = D11_61632; ({ const Value t141842[] = {I2_61633, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141841, NM(116), SITE(85213), t141842, uint32_t(2)); }); });
(void)({ const Value t141843 = D11_61632; ({ const Value t141844[] = {I2_61633, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141843, NM(48), SITE(85214), t141844, uint32_t(4)); }); });
(void)({ const Value t141845 = D11_61632; ({ const Value t141846[] = {TX(11565), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141845, NM(117), SITE(85215), t141846, uint32_t(5)); }); });
(void)({ const Value t141847 = D11_61632; ({ const Value t141848[] = {TX(11566), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141847, NM(117), SITE(85216), t141848, uint32_t(5)); }); });
(void)({ const Value t141849[] = {D11_61632, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141849, uint32_t(6)); });
(void)({ const Value t141850 = D11_61632; ({ const Value t141851[] = {TX(11567), Value(0.4), TX(70), Value(0.8)}; invoke(t141850, NM(117), SITE(85217), t141851, uint32_t(4)); }); });
for (Walk t141852(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141852.next();) { const Value t141853 = listOf(t141852.now()); Value b_61635 = element(t141853, 0.0); Value h4_61636 = element(t141853, 1.0);
(void)({ const Value t141854 = D11_61632; ({ const Value t141855[] = {({ const Value t141856 = D11_61632; ({ const Value t141857[] = {b_61635, h4_61636, Value(0.8)}; invoke(t141856, NM(15), SITE(85218), t141857, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141854, NM(116), SITE(85219), t141855, uint32_t(3)); }); });
}
return undefined;
}
// at3 37474
Value w9357(const Call& c) { (void)c;     Value H7_61690 = c[0]; Value u_61691 = c[1]; Value w_61692 = c[2]; 
double d_61693 = (({ double t142115 = (num(element(H7_61690, 6.0)) * num(u_61691)); (t142115 + (num(element(H7_61690, 7.0)) * num(w_61692))); }) + 1.0);
return listed({Value((num(({ double t142117 = ({ double t142116 = (num(element(H7_61690, 0.0)) * num(u_61691)); (t142116 + (num(element(H7_61690, 1.0)) * num(w_61692))); }); add(Value(t142117), element(H7_61690, 2.0)); })) / d_61693)), Value((num(({ double t142119 = ({ double t142118 = (num(element(H7_61690, 3.0)) * num(u_61691)); (t142118 + (num(element(H7_61690, 4.0)) * num(w_61692))); }); add(Value(t142119), element(H7_61690, 5.0)); })) / d_61693))});
}
// stroke 38305
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61927 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (equal(q2_61927, ({ 0.0; undefined; }))) { (void)({ const Value t142474 = get(G.P_1053, NM(291), SITE(85605)); ({ const Value t142475[] = {self}; invoke(t142474, NM(516), SITE(85606), t142475, uint32_t(1)); }); });
 } else { (void)({ const Value t142476 = get(G.P_1053, NM(291), SITE(85607)); ({ const Value t142477[] = {self, q2_61927}; invoke(t142476, NM(516), SITE(85608), t142477, uint32_t(2)); }); });
 }
return undefined;
}
// fillRect 38376
Value w9445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61943 = c[0]; Value y_61944 = c[1]; Value w_61945 = c[2]; Value h4_61946 = c[3]; 
(void)({ const Value t142506 = get(G.P_1053, NM(46), SITE(85637)); ({ const Value t142507[] = {self, x_61943, y_61944, w_61945, h4_61946}; invoke(t142506, NM(516), SITE(85638), t142507, uint32_t(5)); }); });
if (truthy(({ const double t142508 = G.off_1061; truthy(t142508) ? Value(t142508) : Value((((num(h4_61946) * num(G.ky_1064)) < 6.0) && ((num(h4_61946) * num(G.ky_1064)) > (-6.0)))); }))) {
return undefined;
}
Value a2_61947 = G.x0_1056; Value b_61948 = G.y0_1057; Value d_61949 = G.x1_1058; Value e_61950 = G.y1_1059;
(void)(G.x0_1056 = Value(Jmin(num(x_61943), num(add(x_61943, w_61945)))));
(void)(G.y0_1057 = Value(Jmin(num(y_61944), num(add(y_61944, h4_61946)))));
(void)(G.x1_1058 = add(G.x0_1056, Value(std::fabs(num(w_61945)))));
(void)(G.y1_1059 = add(G.y0_1057, Value(std::fabs(num(h4_61946)))));
(void)f412(true);
(void)(G.x0_1056 = a2_61947);
(void)(G.y0_1057 = b_61948);
(void)(G.x1_1058 = d_61949);
(void)(G.y1_1059 = e_61950);
return undefined;
}
// function 38566
Value w9463(const Call& c) { (void)c;   const double a2_62028 = num(c.fn->held_()[0]); const double b_62029 = num(c.fn->held_()[1]);  Value s2_62031 = c[0]; 
return Value((less(s2_62031, Value((a2_62028 - 14.0)), 1) && less(s2_62031, Value((b_62029 + 14.0)), 0)));
}
// function 40455
Value w9588(const Call& c) { (void)c;   const Value K2_62627 = c.fn->held_()[0];  Value q2_62628 = c[0]; 
return ({ const Value t143625 = K2_62627; ({ const Value t143626[] = {({ const Value t143627 = K2_62627; ({ const Value t143628[] = {({ const Value t143629 = get(K2_62627, NM(207), SITE(86524)); ({ const Value t143630[] = {q2_62628}; invoke(t143629, NM(193), SITE(86525), t143630, uint32_t(1)); }); }), get(get(K2_62627, NM(207), SITE(86526)), NM(104), SITE(86527)), Value(0.14)}; invoke(t143627, NM(556), SITE(86528), t143628, uint32_t(3)); }); })}; invoke(t143625, NM(555), SITE(86529), t143626, uint32_t(1)); }); });
}
// frisian 40699
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62799 = c[0]; Value i_62800 = c[1]; Value T6_62801 = c[2]; 
const Value t144119 = T6_62801; needObject(t144119); Value r4_62802 = get(t144119, NM(61), SITE(86837)); Value m3_62803 = get(T6_62801, NM(302), SITE(86838)); Value P15_62804 = ({ const Value t144120[] = {K2_62799, get(T6_62801, NM(477), SITE(86839)), add(get(T6_62801, NM(8), SITE(86840)), Value(1.0)), m3_62803, get(T6_62801, NM(49), SITE(86841)), Value((less(({ const Value t144121[] = {Value(1.0)}; call(r4_62802, undefined, t144121, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144120, uint32_t(6)); }); Value brick2_62805 = ({ const Value t144122 = T6_62801; ({ const Value t144123[] = {(less(({ const Value t144124[] = {Value(2.0)}; call(r4_62802, undefined, t144124, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t144122, NM(559), SITE(86842), t144123, uint32_t(1)); }); }); Value reed3_62806 = (less(get(K2_62799, NM(613), SITE(86845)), Value(0.4), 1) ? ({ const Value t144125 = T6_62801; ({ const Value t144126[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t144125, NM(559), SITE(86843), t144126, uint32_t(1)); }); }) : ({ const Value t144127 = T6_62801; ({ const Value t144128[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t144127, NM(559), SITE(86844), t144128, uint32_t(1)); }); })); double w_62807 = 19.0;
(void)({ Value t144130 = get(K2_62799, NM(186), SITE(86846)); ({ const double t144129 = (less(m3_62803, Value(2.5), 1) ? 1.0 : 0.8); set(t144130, NM(290), Value(t144129), SITE(86847)); t144129; }); });
(void)({ const Value t144131 = P15_62804; ({ const Value t144132[] = {Value(0.0), Value((-0.3)), Value(w_62807), Value(3.0), brick2_62805}; invoke(t144131, NM(476), SITE(86848), t144132, uint32_t(5)); }); });
(void)({ const Value t144133[] = {K2_62799, P15_62804, Value(0.0), Value(w_62807), Value(2.5), Value(8.6), Value(2.6), reed3_62806, Value(0.0)}; call(G.longRoof_1195, undefined, t144133, uint32_t(9)); });
(void)({ const Value t144134 = P15_62804; ({ const Value t144135[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62805}; invoke(t144134, NM(562), SITE(86849), t144135, uint32_t(2)); }); });
(void)({ const Value t144136 = P15_62804; ({ const Value t144137[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62806}; invoke(t144136, NM(562), SITE(86850), t144137, uint32_t(2)); }); });
if (less(m3_62803, Value(0.9), 1)) {
{
(void)({ const Value t144138 = P15_62804; ({ const Value t144139[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t144140 = T6_62801; ({ const Value t144141[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t144140, NM(559), SITE(86851), t144141, uint32_t(1)); }); })}; invoke(t144138, NM(476), SITE(86852), t144139, uint32_t(5)); }); });
for (Walk t144142(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t144142.next();) { Value a2_62808 = t144142.now();
(void)({ const Value t144143 = P15_62804; ({ const Value t144144[] = {a2_62808, Value(0.9), Value(1.4), Value(1.2), ({ const Value t144145[] = {K2_62799, ({ const Value t144146[] = {Value(double(i32((num(a2_62808) * 9.0)) | i32(0.0)))}; call(r4_62802, undefined, t144146, uint32_t(1)); })}; call(G.pane5_1194, undefined, t144145, uint32_t(2)); })}; invoke(t144143, NM(476), SITE(86853), t144144, uint32_t(5)); }); });
}
(void)({ const Value t144147 = P15_62804; ({ const Value t144148[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t144149[] = {K2_62799, ({ const Value t144150[] = {Value(40.0)}; call(r4_62802, undefined, t144150, uint32_t(1)); })}; call(G.pane5_1194, undefined, t144149, uint32_t(2)); })}; invoke(t144147, NM(476), SITE(86854), t144148, uint32_t(5)); }); });
}
}
(void)({ const Value t144151 = P15_62804; ({ const Value t144152[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62805}; invoke(t144151, NM(476), SITE(86855), t144152, uint32_t(5)); }); });
if (less(({ const Value t144153[] = {Value(6.0)}; call(r4_62802, undefined, t144153, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t144154 = K2_62799; needObject(t144154); Value c2_62809 = get(t144154, NM(186), SITE(86856));
(void)({ const Value t144159 = ({ const Value t144155 = T6_62801; ({ const Value t144156[] = {({ const Value t144157 = K2_62799; ({ const Value t144158[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t144157, NM(584), SITE(86857), t144158, uint32_t(2)); }); })}; invoke(t144155, NM(559), SITE(86858), t144156, uint32_t(1)); }); }); set(c2_62809, NM(27), t144159, SITE(86859)); t144159; });
(void)({ const Value t144160 = c2_62809; invoke(t144160, NM(119), SITE(86860), nullptr, uint32_t(0)); });
{ double e_62810 = 0.0;
for (; (e_62810 < 6.0); (e_62810 = (e_62810 + 1.0))) {
(void)({ const Value t144162 = c2_62809; ({ const Value t144163[] = {({ const Value t144164 = P15_62804; ({ const Value t144165[] = {Value(((-3.0) - (e_62810 * 2.3)))}; invoke(t144164, NM(477), SITE(86861), t144165, uint32_t(1)); }); }), ({ const Value t144166 = P15_62804; ({ const Value t144167[] = {add(Value(1.6), ({ const Value t144168[] = {Value((20.0 + e_62810))}; call(r4_62802, undefined, t144168, uint32_t(1)); }))}; invoke(t144166, NM(560), SITE(86862), t144167, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t144169[] = {Value((30.0 + e_62810))}; call(r4_62802, undefined, t144169, uint32_t(1)); }))) * num(m3_62803))), Value(0.0), Value(G.TAU11_1188)}; invoke(t144162, NM(275), SITE(86863), t144163, uint32_t(5)); }); });
} }
(void)({ const Value t144170 = c2_62809; invoke(t144170, NM(204), SITE(86864), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 42017
Value w9727(const Call& c) { (void)c;     Value r4_63518 = c[0]; 
return (less(r4_63518, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// land_ 43429
Value w9907(const Call& c) { (void)c;     Value K2_64322 = c[0]; Value z_64323 = c[1]; Value q2_64324 = c[2]; Value t148023 = c[3]; if (t148023.undef()) t148023 = Value(1.0); Value a2_64325 = t148023; 
return ({ const Value t148024 = K2_64322; ({ const Value t148025[] = {({ const Value t148026 = K2_64322; ({ const Value t148027[] = {z_64323, ({ const Value t148028 = K2_64322; ({ const Value t148029[] = {({ const Value t148030 = get(K2_64322, NM(207), SITE(89361)); ({ const Value t148031[] = {q2_64324}; invoke(t148030, NM(193), SITE(89362), t148031, uint32_t(1)); }); }), a2_64325}; invoke(t148028, NM(584), SITE(89363), t148029, uint32_t(2)); }); })}; invoke(t148026, NM(372), SITE(89364), t148027, uint32_t(2)); }); })}; invoke(t148024, NM(555), SITE(89365), t148025, uint32_t(1)); }); });
}
// settlement 44784
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64849 = c[0]; Value i_64850 = c[1]; Value T6_64851 = c[2]; 
double n3_64852 = (4.0 + double(i32((num(({ const Value t149787 = T6_64851; ({ const Value t149788[] = {Value(1.0)}; invoke(t149787, NM(61), SITE(90678), t149788, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64853 = double(i32((num(({ const Value t149789 = T6_64851; ({ const Value t149790[] = {Value(2.0)}; invoke(t149789, NM(61), SITE(90679), t149790, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64854 = 0.0;
for (; (e_64854 < n3_64852); (e_64854 = (e_64854 + 1.0))) {
{
Value P15_64855 = f477(K2_64849, T6_64851, made(SHAPE(1561), {Value(((e_64854 - (n3_64852 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64856 = ({ Value t149792 = get(i_64850, NM(492), SITE(90680)); add(t149792, Value((e_64854 * 7.0))); }); Value wall6_64857 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64853);
(void)({ const Value t149793 = P15_64855; ({ const Value t149794[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64857, G.TILE_1161, Value(1.6)}; invoke(t149793, NM(282), SITE(90681), t149794, uint32_t(8)); }); });
(void)({ const Value t149795 = P15_64855; ({ const Value t149796[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64853) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64857)}; invoke(t149795, NM(562), SITE(90682), t149796, uint32_t(2)); }); });
(void)({ const Value t149797 = P15_64855; ({ const Value t149798[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64856, made(SHAPE(81), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149797, NM(569), SITE(90683), t149798, uint32_t(10)); }); });
(void)({ const Value t149799 = P15_64855; ({ const Value t149800[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64856, Value(1.0))}; invoke(t149799, NM(569), SITE(90684), t149800, uint32_t(9)); }); });
(void)({ const Value t149801 = P15_64855; ({ const Value t149802[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149801, NM(476), SITE(90685), t149802, uint32_t(5)); }); });
(void)({ const Value t149803 = P15_64855; ({ const Value t149804[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149803, NM(476), SITE(90686), t149804, uint32_t(5)); }); });
if ((less(({ const Value t149805[] = {s2_64856, Value(3.0)}; call(G.hash_268, undefined, t149805, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64849, NM(561), SITE(90687))))) {
(void)({ const Value t149806 = P15_64855; ({ const Value t149807[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149808[] = {get(get(K2_64849, NM(501), SITE(90688)), NM(490), SITE(90689)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149808, uint32_t(3)); })))), Value(5.0)}; invoke(t149806, NM(573), SITE(90690), t149807, uint32_t(7)); }); });
}
if (less(get(T6_64851, NM(302), SITE(90691)), Value(1.6), 1)) {
(void)({ const Value t149809 = P15_64855; ({ const Value t149810[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149809, NM(562), SITE(90692), t149810, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// abbey 45097
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65021 = c[0]; Value i_65022 = c[1]; Value T6_65023 = c[2]; 
Value P15_65024 = f477(K2_65021, T6_65023, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t150302 = T6_65023; ({ const Value t150303[] = {Value(1.0)}; invoke(t150302, NM(61), SITE(90992), t150303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65025 = element(listed({(less(({ const Value t150304 = T6_65023; ({ const Value t150305[] = {Value(2.0)}; invoke(t150304, NM(61), SITE(90993), t150305, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_65026 = (less(({ const Value t150306 = T6_65023; ({ const Value t150307[] = {Value(3.0)}; invoke(t150306, NM(61), SITE(90994), t150307, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1376 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t150308 = P15_65024; ({ const Value t150309[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_65025, G.TILE_1161, Value(3.0)}; invoke(t150308, NM(282), SITE(90995), t150309, uint32_t(8)); }); });
(void)({ const Value t150310 = P15_65024; ({ const Value t150311[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_65022, NM(492), SITE(90996))}; invoke(t150310, NM(569), SITE(90997), t150311, uint32_t(9)); }); });
(void)({ const Value t150312 = P15_65024; ({ const Value t150313[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_65025, G.TILE_1161, Value(3.0)}; invoke(t150312, NM(282), SITE(90998), t150313, uint32_t(8)); }); });
(void)({ const Value t150314 = P15_65024; ({ const Value t150315[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_65022, NM(492), SITE(90999)), Value(1.0))}; invoke(t150314, NM(569), SITE(91000), t150315, uint32_t(9)); }); });
(void)({ const Value t150316 = P15_65024; ({ const Value t150317[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_65025, G.TILE_1161, Value(0.0)}; invoke(t150316, NM(282), SITE(91001), t150317, uint32_t(8)); }); });
for (Walk t150318(listed({Value((-13.0)), Value(14.0)})); t150318.next();) { Value a2_65027 = t150318.now();
{
(void)({ const Value t150319 = P15_65024; ({ const Value t150320[] = {a2_65027, Value(0.0), Value(9.0), Value(38.0), wall6_65025}; invoke(t150319, NM(476), SITE(91002), t150320, uint32_t(5)); }); });
(void)({ const Value t150321 = P15_65024; ({ const Value t150322[] = {listed({listed({listed({Value((num(a2_65027) - 0.4)), Value(21.0)}), listed({add(a2_65027, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_65027) - 0.4)), Value(31.0)}), listed({add(a2_65027, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_65023, NM(302), SITE(91003))))))}; invoke(t150321, NM(210), SITE(91004), t150322, uint32_t(3)); }); });
(void)({ const Value t150323 = P15_65024; ({ const Value t150324[] = {listed({listed({Value((num(a2_65027) - 0.6)), Value(38.0)}), listed({Value((num(a2_65027) - 0.8)), Value(41.0)}), listed({add(a2_65027, Value(1.4)), Value(46.0)}), listed({add(a2_65027, Value(3.0)), Value(47.6)}), listed({add(a2_65027, Value(3.0)), Value(50.0)}), listed({add(a2_65027, Value(4.5)), Value(56.0)}), listed({add(a2_65027, Value(6.0)), Value(50.0)}), listed({add(a2_65027, Value(6.0)), Value(47.6)}), listed({add(a2_65027, Value(7.6)), Value(46.0)}), listed({add(a2_65027, Value(9.8)), Value(41.0)}), listed({add(a2_65027, Value(9.6)), Value(38.0)})}), cap5_65026}; invoke(t150323, NM(562), SITE(91005), t150324, uint32_t(2)); }); });
(void)({ const Value t150325 = P15_65024; ({ const Value t150326[] = {add(a2_65027, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_65022, NM(492), SITE(91006)), a2_65027), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150325, NM(569), SITE(91007), t150326, uint32_t(10)); }); });
(void)({ const Value t150327 = P15_65024; ({ const Value t150328[] = {add(a2_65027, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t150327, NM(349), SITE(91008), t150328, uint32_t(5)); }); });
}
}
(void)({ const Value t150329 = P15_65024; ({ const Value t150330[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_65025}; invoke(t150329, NM(562), SITE(91009), t150330, uint32_t(2)); }); });
(void)({ const Value t150331 = P15_65024; ({ const Value t150332[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t150331, NM(476), SITE(91010), t150332, uint32_t(5)); }); });
(void)({ const Value t150333 = P15_65024; ({ const Value t150334[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_65022, NM(492), SITE(91011)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150333, NM(569), SITE(91012), t150334, uint32_t(10)); }); });
(void)({ const Value t150335 = P15_65024; ({ const Value t150336[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t150335, NM(567), SITE(91013), t150336, uint32_t(3)); }); });
(void)({ const Value t150337 = P15_65024; ({ const Value t150338[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150337, NM(567), SITE(91014), t150338, uint32_t(3)); }); });
(void)({ const Value t150339 = P15_65024; ({ const Value t150340[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150339, NM(567), SITE(91015), t150340, uint32_t(3)); }); });
return undefined;
}
// warm 46788
Value w10136(const Call& c) { (void)c;     Value e_65955 = c[0]; 
return Value(((less(get(e_65955, NM(613), SITE(92493)), Value(0.3), 0) && less(get(e_65955, NM(614), SITE(92494)), Value(84.0), 1)) && less(get(e_65955, NM(614), SITE(92495)), Value(304.0), 0)));
}
// adcolumn 47691
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66257 = c[0]; Value q2_66258 = c[1]; Value T6_66259 = c[2]; 
Value P15_66260 = f477(K2_66257, T6_66259, undefined);
(void)({ const Value t153500 = T6_66259; ({ const Value t153501[] = {get(T6_66259, NM(7), SITE(92934)), get(T6_66259, NM(8), SITE(92935)), Value(1.0)}; invoke(t153500, NM(239), SITE(92936), t153501, uint32_t(3)); }); });
(void)({ const Value t153502 = P15_66260; ({ const Value t153503[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t153502, NM(570), SITE(92937), t153503, uint32_t(5)); }); });
{ double e_66261 = 0.0;
for (; (e_66261 < 5.0); (e_66261 = (e_66261 + 1.0))) {
(void)({ const Value t153505 = P15_66260; ({ const Value t153506[] = {Value(((-0.62) + (Jmod(e_66261, 2.0) * 0.6))), Value((0.35 + (double(i32(e_66261) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t153508 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t153508, Jmod(double(i32(num(({ double t153507 = e_66261; add(Value(t153507), get(q2_66258, NM(495), SITE(92938))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t153505, NM(476), SITE(92939), t153506, uint32_t(6)); }); });
} }
(void)({ const Value t153509 = P15_66260; ({ const Value t153510[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t153509, NM(562), SITE(92940), t153510, uint32_t(2)); }); });
if (truthy(({ const Value t153511[] = {K2_66257}; call(G.out_1443, undefined, t153511, uint32_t(1)); }))) {
(void)({ const Value t153512 = K2_66257; ({ const Value t153513[] = {({ Obj* t153514 = object(2); copyInto(t153514, q2_66258); t153514->put(NM(103), add(get(q2_66258, NM(103), SITE(92941)), Value(3.0))); Value{t153514}; }), Value(26.0), Value(1.2), ({ const Value t153515 = K2_66257; ({ const Value t153516[] = {get(q2_66258, NM(495), SITE(92942))}; invoke(t153515, NM(631), SITE(92943), t153516, uint32_t(1)); }); }), TX(966), null}; invoke(t153512, NM(1603), SITE(92944), t153513, uint32_t(6)); }); });
}
return undefined;
}
// function 47875
Value w10217(const Call& c) { (void)c;     Value __66374 = c[0]; Value e_66375 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66375) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66375) * 0.525)))))});
}
// species 48163
Value w10240(const Call& c) { (void)c;     Value r4_66505 = c[0]; 
return (less(r4_66505, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// feelOf 48442
Value w10249(const Call& c) { (void)c;     Value R6_66518 = c[0]; 
return (truthy(get(R6_66518, NM(2200), SITE(93372))) ? get(R6_66518, NM(2200), SITE(93368)) : (truthy(({ const Value t154216 = get(R6_66518, NM(706), SITE(93370)); truthy(t154216) ? t154216 : get(R6_66518, NM(699), SITE(93371)); })) ? TX(364) : (less(get(R6_66518, NM(707), SITE(93369)), Value(0.64), 3) ? TX(11797) : TX(265))));
}
// skis 50014
Value w10339(const Call& c) { (void)c;     Value c2_66756 = c[0]; Value a2_66757 = c[1]; Value b_66758 = c[2]; Value y_66759 = c[3]; 
for (Walk t154556(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t154556.next();) { const Value t154557 = listOf(t154556.now()); Value u_66760 = element(t154557, 0.0); Value d_66761 = element(t154557, 1.0);
{
(void)({ const Value t154558 = c2_66756; ({ const Value t154559[] = {add(Value((num(a2_66757) - 0.1)), d_66761), add(add(y_66759, Value(0.1)), u_66760)}; invoke(t154558, NM(326), SITE(93524), t154559, uint32_t(2)); }); });
(void)({ const Value t154560 = c2_66756; ({ const Value t154561[] = {Value((num(add(b_66758, Value(0.25))) - num(d_66761))), add(add(y_66759, Value(0.1)), u_66760)}; invoke(t154560, NM(276), SITE(93525), t154561, uint32_t(2)); }); });
(void)({ const Value t154562 = c2_66756; ({ const Value t154563[] = {Value((num(add(b_66758, Value(0.4))) - num(d_66761))), add(add(y_66759, Value(0.1)), u_66760), Value((num(add(b_66758, Value(0.46))) - num(d_66761))), add(add(y_66759, Value(0.2)), u_66760)}; invoke(t154562, NM(327), SITE(93526), t154563, uint32_t(4)); }); });
}
}
(void)({ const Value t154564 = c2_66756; ({ const Value t154565[] = {add(a2_66757, Value(0.3)), y_66759}; invoke(t154564, NM(326), SITE(93527), t154565, uint32_t(2)); }); });
(void)({ const Value t154566 = c2_66756; ({ const Value t154567[] = {add(a2_66757, Value(0.3)), add(y_66759, Value(0.26))}; invoke(t154566, NM(276), SITE(93528), t154567, uint32_t(2)); }); });
(void)({ const Value t154568 = c2_66756; ({ const Value t154569[] = {Value((num(b_66758) - 0.2)), y_66759}; invoke(t154568, NM(326), SITE(93529), t154569, uint32_t(2)); }); });
(void)({ const Value t154570 = c2_66756; ({ const Value t154571[] = {Value((num(b_66758) - 0.2)), add(y_66759, Value(0.26))}; invoke(t154570, NM(276), SITE(93530), t154571, uint32_t(2)); }); });
return undefined;
}
// y 52880
Value w10561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67833 = c[0]; Value t157222 = c[1]; if (t157222.undef()) t157222 = get(get(self, NM(790), SITE(96204)), NM(732), SITE(96205)); Value q2_67834 = t157222; 
return Value(({ Value t157224 = ({ const Value t157223[] = {q2_67834, out10_67833}; call(G.oursAt_297, undefined, t157223, uint32_t(2)); }); (num(t157224) / G.LANE_288); }));
}
// nerve 53264
Value w10587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68022 = c[0]; 
return ({ const Value t157791 = o_68022; Value t157790 = get(t157791, NM(3048), SITE(96761)); if (t157790.none()) { t157790 = Value((0.04 + (0.34 * num(({ const Value t157792 = get(self, NM(790), SITE(96763)); invoke(t157792, NM(1387), SITE(96764), nullptr, uint32_t(0)); }))))); set(t157791, NM(3048), t157790, SITE(96762)); } t157790; });
}
// bite 56449
Value w10838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69457 = c[0]; Value l_69458 = c[1]; Value d_69459 = c[2]; Value side8_69460 = c[3]; Value near14_69461 = c[4]; Value far8_69462 = c[5]; Value j_69463 = c[6]; Value u_69464 = c[7]; Value put7_69465 = c[8]; 
if (truthy(({ const bool t162052 = less(side8_69460, Value(0.0), 1); !t162052 ? Value(t162052) : ({ const Value t162050 = get(({ const Value t162048 = self; ({ const Value t162049[] = {Value(((num(j_69463) * G.CELL6_1813) + 1.0))}; invoke(t162048, NM(1481), SITE(101173), t162049, uint32_t(1)); }); }), NM(1154), SITE(101174)); ({ const Value t162051[] = {Value(function(w10839, "", 1, {X_69457, l_69458}, 2))}; invoke(t162050, NM(73), SITE(101175), t162051, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_69466 = ({ const Value t162053[] = {Value(5.0), ({ const Value t162054[] = {Value((num(l_69458) / 0.5))}; call(G.round7_1821, undefined, t162054, uint32_t(1)); })}; call(G.max2_1823, undefined, t162053, uint32_t(2)); }); Value out10_69467 = Value(array()); Value back6_69468 = Value(array()); Value id_69469 = ({ const Value t162055[] = {Value((num(u_69464) * 9999.0))}; call(G.floor_1820, undefined, t162055, uint32_t(1)); });
{ double i_69471 = 0.0;
for (; less(Value(i_69471), n3_69466, 2); (i_69471 = (i_69471 + 1.0))) {
{
Value s2_69472 = add(X_69457, Value(((num(l_69458) * i_69471) / num(n3_69466)))); Value e_69473 = (less(side8_69460, Value(0.0), 1) ? Value((num(({ const Value t162057[] = {s2_69472}; call(near14_69461, undefined, t162057, uint32_t(1)); })) - 0.02)) : add(({ const Value t162058[] = {s2_69472}; call(far8_69462, undefined, t162058, uint32_t(1)); }), Value(0.02))); double k_69474 = ({ double t162065 = (Jpow(num(({ const Value t162059[] = {Value(((M_PI * i_69471) / num(n3_69466)))}; call(G.sin2_1825, undefined, t162059, uint32_t(1)); })), 0.6) * num(d_69459)); (t162065 * ({ double t162064 = (0.5 + (0.35 * num(({ const Value t162060 = self; ({ const Value t162061[] = {Value(206.0), add(id_69469, j_69463), Value(i_69471)}; invoke(t162060, NM(140), SITE(101176), t162061, uint32_t(3)); }); })))); (t162064 + (0.6 * num(({ const Value t162062 = self; ({ const Value t162063[] = {Value(206.0), add(id_69469, j_69463), Value(double(i32(i_69471) >> (u32(2.0) & 31)))}; invoke(t162062, NM(140), SITE(101177), t162063, uint32_t(3)); }); })))); })); });
(void)({ const Value t162066 = out10_69467; ({ const Value t162067[] = {listed({s2_69472, e_69473})}; invoke(t162066, NM(2), SITE(101178), t162067, uint32_t(1)); }); });
if (truthy(({ const double t162068 = i_69471; !truthy(t162068) ? Value(t162068) : Value(less(Value(i_69471), n3_69466, 0)); }))) {
(void)({ const Value t162069 = back6_69468; ({ const Value t162070[] = {listed({s2_69472, add(e_69473, Value((num(side8_69460) * k_69474)))})}; invoke(t162069, NM(1185), SITE(101179), t162070, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t162071[] = {({ Arr* t162072 = array(2); spread(t162072, out10_69467); spread(t162072, back6_69468); Value{t162072}; })}; call(put7_69465, undefined, t162071, uint32_t(1)); });
return undefined;
}
// sneeze 56619
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_69632 = c[0]; 
Value a2_69633 = ({ const Value t162366[] = {t_69632, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162366, uint32_t(3)); }); double j_69634 = ({ Value t162369 = ({ const Value t162367[] = {t_69632, Value(1.0), Value(1.12)}; call(G.ease3_1852, undefined, t162367, uint32_t(3)); }); (num(t162369) * (1.0 - num(({ const Value t162368[] = {t_69632, Value(1.3), Value(1.9)}; call(G.ease3_1852, undefined, t162368, uint32_t(3)); })))); });
return made(SHAPE(1696), {Value(((((-0.12) * num(a2_69633)) * (1.0 - j_69634)) + (0.5 * j_69634))), ({ const Value t162370[] = {G.D4_1855, listed({Value(0.13), Value(0.1)}), a2_69633}; call(G.mid2_1854, undefined, t162370, uint32_t(3)); }), G.E_1856, Value(((((-0.35) * num(a2_69633)) * (1.0 - j_69634)) + (0.5 * j_69634)))});
}
// hx2 61550
Value w11167(const Call& c) { (void)c;     Value v_70448 = c[0]; 
return (equal(Value(kindOf(v_70448)), TX(523)) ? ({ const Value t163928 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163929[] = {Value(function(w11168, "", 1, {v_70448}, 2))}; invoke(t163928, NM(16), SITE(102164), t163929, uint32_t(1)); }); }) : v_70448);
}
// store 62150
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70595 = c[0]; Value i_70596 = c[1]; Value B14_70597 = c[2]; Value T6_70598 = c[3]; 
Value P15_70599 = get(T6_70598, NM(876), SITE(102597)); Value wood5_70600 = (truthy(double(i32(num(get(i_70596, NM(492), SITE(102598)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70601 = (truthy(double(i32(num(get(i_70596, NM(492), SITE(102599)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70602 = ({ const Value t164446 = listed({TX(11886), TX(11887), TX(11888), TX(11889), TX(11890)}); ({ const Value t164447[] = {get(i_70596, NM(650), SITE(102600))}; invoke(t164446, NM(443), SITE(102601), t164447, uint32_t(1)); }); });
(void)({ const Value t164448 = B14_70597; ({ const Value t164449[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t164450[] = {wood5_70600}; call(P15_70599, undefined, t164450, uint32_t(1)); })}; invoke(t164448, NM(120), SITE(102602), t164449, uint32_t(5)); }); });
if (less(get(B14_70597, NM(302), SITE(102603)), Value(6.0), 1)) {
(void)({ const Value t164451 = B14_70597; ({ const Value t164452[] = {({ const Value t164453[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2079, undefined, t164453, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164451, NM(210), SITE(102604), t164452, uint32_t(3)); }); });
}
(void)({ const Value t164454 = B14_70597; ({ const Value t164455[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t164456[] = {K2_70595, T6_70598, tin_70601}; call(G.top2_2081, undefined, t164456, uint32_t(3)); })}; invoke(t164454, NM(581), SITE(102605), t164455, uint32_t(2)); }); });
(void)({ const Value t164457 = B14_70597; ({ const Value t164458[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t164459[] = {(truthy(double(i32(num(get(i_70596, NM(492), SITE(102606)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70599, undefined, t164459, uint32_t(1)); }), Value(false)}; invoke(t164457, NM(581), SITE(102607), t164458, uint32_t(3)); }); });
(void)({ const Value t164460 = B14_70597; ({ const Value t164461[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t164462[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70599, undefined, t164462, uint32_t(1)); }), Value(false)}; invoke(t164460, NM(581), SITE(102608), t164461, uint32_t(3)); }); });
(void)({ const Value t164463 = T6_70598; ({ const Value t164464[] = {B14_70597}; invoke(t164463, NM(673), SITE(102609), t164464, uint32_t(1)); }); });
(void)({ const Value t164465 = B14_70597; ({ const Value t164466[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t164467[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70599, undefined, t164467, uint32_t(1)); })}; invoke(t164465, NM(581), SITE(102610), t164466, uint32_t(2)); }); });
if (less(get(B14_70597, NM(302), SITE(102611)), Value(6.0), 1)) {
(void)({ const Value t164468 = B14_70597; ({ const Value t164469[] = {({ const Value t164470[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2080, undefined, t164470, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164468, NM(210), SITE(102612), t164469, uint32_t(3)); }); });
}
(void)({ const Value t164471 = B14_70597; ({ const Value t164472[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t164473[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70599, undefined, t164473, uint32_t(1)); })}; invoke(t164471, NM(581), SITE(102613), t164472, uint32_t(2)); }); });
(void)({ const Value t164474[] = {K2_70595, B14_70597, T6_70598, (truthy(post2_70602) ? TX(11891) : TX(11892)), Value((-1.0)), Value(4.05), Value((truthy(post2_70602) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2078, undefined, t164474, uint32_t(8)); });
(void)({ const Value t164475 = B14_70597; ({ const Value t164476[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t164475, NM(210), SITE(102614), t164476, uint32_t(4)); }); });
for (Walk t164477(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t164477.next();) { const Value t164478 = listOf(t164477.now()); Value x_70603 = element(t164478, 0.0); Value u_70604 = element(t164478, 1.0);
(void)({ const Value t164479 = B14_70597; ({ const Value t164480[] = {listed({listed({listed({x_70603, Value(0.0)}), listed({add(x_70603, u_70604), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70597, NM(302), SITE(102615)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t164479, NM(210), SITE(102616), t164480, uint32_t(4)); }); });
}
(void)({ const Value t164481 = B14_70597; ({ const Value t164482[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t164483[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70599, undefined, t164483, uint32_t(1)); })}; invoke(t164481, NM(120), SITE(102617), t164482, uint32_t(5)); }); });
for (Walk t164484(listed({listed({Value((-7.7)), Value(0.55)})})); t164484.next();) { const Value t164485 = listOf(t164484.now()); Value x_70605 = element(t164485, 0.0); Value r4_70606 = element(t164485, 1.0);
{
(void)({ const Value t164486 = B14_70597; ({ const Value t164487[] = {x_70605, r4_70606, r4_70606, ({ const Value t164488[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70599, undefined, t164488, uint32_t(1)); })}; invoke(t164486, NM(349), SITE(102618), t164487, uint32_t(4)); }); });
(void)({ const Value t164489 = B14_70597; ({ const Value t164490[] = {x_70605, r4_70606, Value((num(r4_70606) - 0.11)), ({ const Value t164491[] = {wood5_70600}; call(P15_70599, undefined, t164491, uint32_t(1)); })}; invoke(t164489, NM(349), SITE(102619), t164490, uint32_t(4)); }); });
(void)({ const Value t164492 = B14_70597; ({ const Value t164493[] = {({ const Value t164494 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164495[] = {Value(function(w11215, "", 1, {x_70605, r4_70606}, 2))}; invoke(t164494, NM(16), SITE(102620), t164495, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164492, NM(210), SITE(102621), t164493, uint32_t(4)); }); });
}
}
(void)({ const Value t164496 = B14_70597; ({ const Value t164497[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164498[] = {G.CREAM4_2074}; call(P15_70599, undefined, t164498, uint32_t(1)); }), Value(false)}; invoke(t164496, NM(581), SITE(102622), t164497, uint32_t(3)); }); });
(void)({ const Value t164499 = B14_70597; ({ const Value t164500[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164499, NM(210), SITE(102623), t164500, uint32_t(4)); }); });
(void)({ const Value t164501 = B14_70597; ({ const Value t164502[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164503[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70599, undefined, t164503, uint32_t(1)); })}; invoke(t164501, NM(120), SITE(102624), t164502, uint32_t(5)); }); });
(void)({ const Value t164504 = B14_70597; ({ const Value t164505[] = {TX(11893), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164506 = K2_70595; ({ const Value t164507[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164506, NM(555), SITE(102625), t164507, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164504, NM(39), SITE(102626), t164505, uint32_t(7)); }); });
if (!truthy(get(T6_70598, NM(682), SITE(102627)))) {
{
Value W9_70608 = ({ const Value t164508[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70599, undefined, t164508, uint32_t(1)); });
(void)({ const Value t164509 = B14_70597; ({ const Value t164510[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70597, NM(302), SITE(102628)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164509, NM(210), SITE(102629), t164510, uint32_t(4)); }); });
(void)({ const Value t164511 = B14_70597; ({ const Value t164512[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70608}; invoke(t164511, NM(120), SITE(102630), t164512, uint32_t(5)); }); });
(void)({ const Value t164513 = B14_70597; ({ const Value t164514[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164513, NM(210), SITE(102631), t164514, uint32_t(4)); }); });
(void)({ const Value t164515 = B14_70597; ({ const Value t164516[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164517[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70599, undefined, t164517, uint32_t(1)); })}; invoke(t164515, NM(581), SITE(102632), t164516, uint32_t(2)); }); });
Value q2_70609 = ({ const Value t164518[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70599, undefined, t164518, uint32_t(1)); });
(void)({ const Value t164519 = B14_70597; ({ const Value t164520[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70609}; invoke(t164519, NM(581), SITE(102633), t164520, uint32_t(2)); }); });
(void)({ const Value t164521 = B14_70597; ({ const Value t164522[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164523[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70599, undefined, t164523, uint32_t(1)); })}; invoke(t164521, NM(581), SITE(102634), t164522, uint32_t(2)); }); });
for (Walk t164524(listed({Value((-14.6)), Value((-11.1))})); t164524.next();) { Value x_70610 = t164524.now();
(void)({ const Value t164525 = B14_70597; ({ const Value t164526[] = {x_70610, Value(0.34), Value(0.34), ({ const Value t164527[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70599, undefined, t164527, uint32_t(1)); })}; invoke(t164525, NM(349), SITE(102635), t164526, uint32_t(4)); }); });
}
(void)({ const Value t164528 = B14_70597; ({ const Value t164529[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164530[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70599, undefined, t164530, uint32_t(1)); }), Value(false)}; invoke(t164528, NM(120), SITE(102636), t164529, uint32_t(6)); }); });
if (equal(get(i_70596, NM(650), SITE(102637)), TX(11894))) {
(void)({ const Value t164531 = B14_70597; ({ const Value t164532[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70597, NM(302), SITE(102638)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164531, NM(210), SITE(102639), t164532, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164533 = B14_70597; ({ const Value t164534[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70597, NM(302), SITE(102640)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164533, NM(210), SITE(102641), t164534, uint32_t(4)); }); });
for (Walk t164535(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164535.next();) { const Value t164536 = listOf(t164535.now()); Value x_70611 = element(t164536, 0.0); Value y_70612 = element(t164536, 1.0);
{ double e_70613 = 0.0;
for (; (e_70613 < 7.0); (e_70613 = (e_70613 + 1.0))) {
{
double a2_70614 = ((-1.6) + (e_70613 * 0.53));
(void)({ const Value t164538 = B14_70597; ({ const Value t164539[] = {listed({listed({Value((num(x_70611) - 0.06)), y_70612}), listed({add(x_70611, Value((0.42 * std::sin(a2_70614)))), add(y_70612, Value((0.42 * std::cos(a2_70614))))}), listed({add(x_70611, Value(0.06)), y_70612})}), ({ const Value t164540[] = {(truthy(double(i32(e_70613) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70599, undefined, t164540, uint32_t(1)); }), Value(false)}; invoke(t164538, NM(581), SITE(102642), t164539, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// passhotel 62228
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70632 = c[0]; Value i_70633 = c[1]; Value B14_70634 = c[2]; Value T6_70635 = c[3]; 
Value P15_70636 = get(T6_70635, NM(876), SITE(102679)); Value wall6_70637 = ({ Value t164619 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164619, Jmod(num(get(i_70633, NM(492), SITE(102680))), 3.0)); }); Value foot8_70638 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70639 = ({ Value t164620 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164620, Jmod(double(i32(num(get(i_70633, NM(492), SITE(102681)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70640 = ({ const Value t164621[] = {K2_70632, T6_70635, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2081, undefined, t164621, uint32_t(3)); });
(void)({ const Value t164622 = B14_70634; ({ const Value t164623[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164624[] = {wall6_70637}; call(P15_70636, undefined, t164624, uint32_t(1)); })}; invoke(t164622, NM(120), SITE(102682), t164623, uint32_t(5)); }); });
(void)({ const Value t164625 = B14_70634; ({ const Value t164626[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164627[] = {foot8_70638}; call(P15_70636, undefined, t164627, uint32_t(1)); }), Value(false)}; invoke(t164625, NM(120), SITE(102683), t164626, uint32_t(6)); }); });
(void)({ const Value t164628 = B14_70634; ({ const Value t164629[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70640}; invoke(t164628, NM(581), SITE(102684), t164629, uint32_t(2)); }); });
{ double e_70642 = 0.0;
for (; (e_70642 < 4.0); (e_70642 = (e_70642 + 1.0))) {
{
double x_70643 = (3.9 + (e_70642 * 2.5));
if ((e_70642 == 3.0)) {
{
(void)({ const Value t164631 = B14_70634; ({ const Value t164632[] = {Value((x_70643 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164633[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70636, undefined, t164633, uint32_t(1)); })}; invoke(t164631, NM(120), SITE(102685), t164632, uint32_t(5)); }); });
(void)({ const Value t164634 = B14_70634; ({ const Value t164635[] = {listed({listed({listed({Value((x_70643 + 0.8)), Value(0.0)}), listed({Value((x_70643 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164634, NM(210), SITE(102686), t164635, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164636 = B14_70634; ({ const Value t164637[] = {Value(x_70643), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164638[] = {K2_70632, T6_70635, Value((0.2 + (0.2 * e_70642)))}; call(G.lit4_2077, undefined, t164638, uint32_t(3)); })}; invoke(t164636, NM(120), SITE(102687), t164637, uint32_t(5)); }); });
for (Walk t164639(listed({Value((-0.42)), Value(1.1)})); t164639.next();) { Value u_70644 = t164639.now();
(void)({ const Value t164640 = B14_70634; ({ const Value t164641[] = {add(Value(x_70643), u_70644), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164642[] = {shut3_70639}; call(P15_70636, undefined, t164642, uint32_t(1)); }), Value(false)}; invoke(t164640, NM(120), SITE(102688), t164641, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164643 = B14_70634; ({ const Value t164644[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164645[] = {wall6_70637}; call(P15_70636, undefined, t164645, uint32_t(1)); })}; invoke(t164643, NM(120), SITE(102689), t164644, uint32_t(5)); }); });
(void)({ const Value t164646 = B14_70634; ({ const Value t164647[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164648[] = {foot8_70638}; call(P15_70636, undefined, t164648, uint32_t(1)); }), Value(false)}; invoke(t164646, NM(120), SITE(102690), t164647, uint32_t(6)); }); });
(void)({ const Value t164649 = B14_70634; ({ const Value t164650[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70640}; invoke(t164649, NM(581), SITE(102691), t164650, uint32_t(2)); }); });
(void)({ const Value t164651 = B14_70634; ({ const Value t164652[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164653[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70636, undefined, t164653, uint32_t(1)); })}; invoke(t164651, NM(120), SITE(102692), t164652, uint32_t(5)); }); });
(void)({ const Value t164654 = T6_70635; ({ const Value t164655[] = {B14_70634}; invoke(t164654, NM(673), SITE(102693), t164655, uint32_t(1)); }); });
{ double f3_70645 = 0.0;
for (; (f3_70645 < 2.0); (f3_70645 = (f3_70645 + 1.0))) {
{ double e_70646 = 0.0;
for (; (e_70646 < 5.0); (e_70646 = (e_70646 + 1.0))) {
{
double x_70647 = ((-8.6) + (e_70646 * 2.35)); double y_70648 = (4.15 + (f3_70645 * 2.35));
(void)({ const Value t164658 = B14_70634; ({ const Value t164659[] = {Value(x_70647), Value(y_70648), Value(1.0), Value(1.35), ({ const Value t164660[] = {K2_70632, T6_70635, add(Value(0.1), ({ const Value t164661[] = {get(i_70633, NM(492), SITE(102694)), Value(e_70646), Value(f3_70645)}; call(G.hash_268, undefined, t164661, uint32_t(3)); }))}; call(G.lit4_2077, undefined, t164660, uint32_t(3)); })}; invoke(t164658, NM(120), SITE(102695), t164659, uint32_t(5)); }); });
(void)({ const Value t164662 = B14_70634; ({ const Value t164663[] = {listed({listed({listed({Value((x_70647 + 0.5)), Value(y_70648)}), listed({Value((x_70647 + 0.5)), Value((y_70648 + 1.35))})})}), Value(0.7)}; invoke(t164662, NM(210), SITE(102696), t164663, uint32_t(2)); }); });
for (Walk t164664(listed({Value((-0.42)), Value(1.0)})); t164664.next();) { Value u_70649 = t164664.now();
(void)({ const Value t164665 = B14_70634; ({ const Value t164666[] = {add(Value(x_70647), u_70649), Value(y_70648), Value(0.42), Value(1.35), ({ const Value t164667[] = {shut3_70639}; call(P15_70636, undefined, t164667, uint32_t(1)); }), Value(false)}; invoke(t164665, NM(120), SITE(102697), t164666, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70641 = ({ const Value t164668[] = {get(K2_70632, NM(500), SITE(102698)), get(i_70633, NM(103), SITE(102699))}; call(G.peopleAt_991, undefined, t164668, uint32_t(2)); });
(void)({ const Value t164669[] = {K2_70632, B14_70634, T6_70635, ({ Value t164670 = listed({TX(11897), TX(11898), ((equal(who3_70641, TX(1157)) || equal(who3_70641, TX(1175))) ? TX(11899) : TX(11900))}); element(t164670, Jmod(double(i32(num(get(i_70633, NM(492), SITE(102700)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2078, undefined, t164669, uint32_t(8)); });
if (!truthy(get(T6_70635, NM(682), SITE(102701)))) {
{
double w_70650 = (-Jsign(num(({ const Value t164674 = ({ Value t164672; t164672 = ({ const Value t164673 = get(K2_70632, NM(501), SITE(102702)); if (t164673.none()) goto L164671; get(t164673, NM(578), SITE(102703)); }); L164671: t164672; }); truthy(t164674) ? t164674 : Value(1.0); })))); double t_70651 = (num(get(K2_70632, NM(502), SITE(102704))) * 3.0);
Value red_70652 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70653 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70654 = (equal(who3_70641, TX(1157)) || equal(who3_70641, TX(1175))); bool south_70655 = (equal(who3_70641, TX(1115)) || equal(who3_70641, TX(760)));
(void)({ const Value t164675 = listed({listed({Value((-11.4)), (south_70655 ? listed({WH_70653, red_70652}) : listed({red_70652, WH_70653, red_70652}))}), listed({Value((-15.0)), (south_70655 ? null : listed({red_70652, WH_70653, red_70652}))})}); ({ const Value t164676[] = {Value(function(w11220, "", 2, {B14_70634, Value(t_70651), Value(w_70650), P15_70636, Value(swiss_70654), red_70652, WH_70653}, 2))}; invoke(t164675, NM(21), SITE(102705), t164676, uint32_t(1)); }); });
(void)({ const Value t164677 = B14_70634; ({ const Value t164678[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164677, NM(120), SITE(102706), t164678, uint32_t(5)); }); });
{ double e_70673 = 0.0;
for (; (e_70673 < 4.0); (e_70673 = (e_70673 + 1.0))) {
{ double g_70674 = 0.0;
for (; ({ double t164681 = g_70674; (t164681 < (9.0 - e_70673)); }); (g_70674 = (g_70674 + 1.0))) {
(void)({ const Value t164682 = B14_70634; ({ const Value t164683[] = {Value(({ double t164684 = (14.8 + (g_70674 * 0.28)); (t164684 + (e_70673 * 0.14)); })), Value((0.16 + (e_70673 * 0.26))), Value(0.14), ({ const Value t164685[] = {(truthy(double(i32(e_70673) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70636, undefined, t164685, uint32_t(1)); })}; invoke(t164682, NM(349), SITE(102707), t164683, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70632, NM(613), SITE(102708)), Value(0.4), 0)) {
(void)({ const Value t164686[] = {B14_70634, T6_70635, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2082, undefined, t164686, uint32_t(4)); });
}
}
}
return undefined;
}
// stall 63864
Value w11341(const Call& c) { (void)c;     Value o_71207 = c[0]; Value t166548 = c[1]; if (t166548.undef()) t166548 = TX(1122); Value eat_71208 = t166548; 
return Value(function(w11342, "", 1, {o_71207, eat_71208}, 0));
}
// me 69925
Value w11520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1088), SITE(106364)), NM(1062), SITE(106365));
}
// q2 69940
Value w11525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71773 = c[0]; 
return element(l_71773, double(i32(({ Value t169684 = ({ const Value t169683 = self; invoke(t169683, NM(61), SITE(106452), nullptr, uint32_t(0)); }); (num(t169684) * num(lengthOf(l_71773, SITE(106453)))); })) | i32(0.0)));
}
// loop 70133
Value w11557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71843 = c[0]; Value a2_71844 = c[1]; Value t169874 = c[2]; if (t169874.undef()) t169874 = Value((-16.0)); Value dB_71845 = t169874; 
Value q2_71846 = made(SHAPE(1791), {k_71843, dB_71845, a2_71844, self});
(void)({ const Value t169875 = get(get(self, NM(1088), SITE(106610)), NM(3159), SITE(106611)); ({ const Value t169876[] = {q2_71846}; invoke(t169875, NM(307), SITE(106612), t169876, uint32_t(1)); }); });
return Value(function(w11558, "", 0, {q2_71846, self}, 2));
}
// function 70480
Value w11608(const Call& c) { (void)c;     Value a2_72007 = c[0]; Value b_72008 = c[1]; 
return Value(({ const double t170497 = ({ Value t170495 = element(get(a2_72007, NM(140), SITE(107242)), 0.0); (num(t170495) - num(element(get(b_72008, NM(140), SITE(107243)), 0.0))); }); truthy(t170497) ? t170497 : ({ Value t170496 = element(get(a2_72007, NM(140), SITE(107244)), 1.0); (num(t170496) - num(element(get(b_72008, NM(140), SITE(107245)), 1.0))); }); }));
}
// function 70568
Value w11629(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72089 = c.fn->held_()[0]; const Value P15_72081 = c.fn->held_()[1]; const Value b_72090 = c.fn->held_()[2];  const Value t170654 = c[0]; needObject(t170654); Value e_72091 = get(t170654, NM(476), SITE(107418)); 
double X_72092 = ({ Value t170655 = add(a2_72089, P15_72081); (num(t170655) - num(get(e_72091, NM(7), SITE(107419)))); }); double Y_72093 = ({ double t170656 = (30.0 - num(b_72090)); (t170656 - num(get(e_72091, NM(8), SITE(107420)))); });
return Value((({ Value t170659 = ({ const Value t170657[] = {Value(({ double t170658 = (X_72092 * num(get(e_72091, NM(186), SITE(107421)))); (t170658 + (Y_72093 * num(get(e_72091, NM(103), SITE(107422))))); }))}; call(G.abs8_2202, undefined, t170657, uint32_t(1)); }); less(t170659, add(get(e_72091, NM(60), SITE(107423)), Value(0.25)), 0); }) && ({ Value t170662 = ({ const Value t170660[] = {Value(({ double t170661 = (Y_72093 * num(get(e_72091, NM(186), SITE(107424)))); (t170661 - (X_72092 * num(get(e_72091, NM(103), SITE(107425))))); }))}; call(G.abs8_2202, undefined, t170660, uint32_t(1)); }); less(t170662, add(get(e_72091, NM(129), SITE(107426)), Value(0.25)), 0); })));
}
// frisbee 71174
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72719 = c[0]; Value a2_72720 = c[1]; Value x_72721 = c[2]; Value y_72722 = c[3]; Value m3_72723 = c[4]; Value t_72724 = c[5]; 
return ({ const Value t171640 = ({ const Value t171639[] = {K2_72719, a2_72720, x_72721, y_72722, m3_72723}; call(G.pen2_2224, undefined, t171639, uint32_t(5)); }); ({ const Value t171641[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171642[] = {TX(1416)}; call(t_72724, undefined, t171642, uint32_t(1)); })}; invoke(t171640, NM(564), SITE(107983), t171641, uint32_t(5)); }); });
}
// hang 71397
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72807 = c[0]; Value x_72808 = c[1]; Value y_72809 = c[2]; Value m3_72810 = c[3]; Value d_72811 = c[4]; Value o_72812 = c[5]; 
double k_72813 = Jmax(num(m3_72810), 0.55);
(void)({ const Value t171929 = ({ const Value t171926 = o_72812; ({ const Value t171927[] = {({ Value t171928 = G.HUES_2231; element(t171928, double(i32((num(get(o_72812, NM(1201), SITE(108248))) * 5.0)) | i32(0.0))); })}; invoke(t171926, NM(178), SITE(108249), t171927, uint32_t(1)); }); }); set(c2_72807, NM(27), t171929, SITE(108250)); t171929; });
(void)({ const Value t171930 = c2_72807; invoke(t171930, NM(119), SITE(108251), nullptr, uint32_t(0)); });
(void)({ const Value t171931 = c2_72807; ({ const Value t171932[] = {add(x_72808, Value(((num(d_72811) * 2.0) * k_72813))), Value((num(y_72809) - (2.3 * k_72813)))}; invoke(t171931, NM(326), SITE(108252), t171932, uint32_t(2)); }); });
(void)({ const Value t171933 = c2_72807; ({ const Value t171934[] = {Value((num(x_72808) - ((num(d_72811) * 2.6) * k_72813))), Value((num(y_72809) - (3.5 * k_72813)))}; invoke(t171933, NM(276), SITE(108253), t171934, uint32_t(2)); }); });
(void)({ const Value t171935 = c2_72807; ({ const Value t171936[] = {Value((num(x_72808) - ((num(d_72811) * 1.5) * k_72813))), Value((num(y_72809) - (2.3 * k_72813)))}; invoke(t171935, NM(276), SITE(108254), t171936, uint32_t(2)); }); });
(void)({ const Value t171937 = c2_72807; invoke(t171937, NM(277), SITE(108255), nullptr, uint32_t(0)); });
(void)({ const Value t171938 = c2_72807; invoke(t171938, NM(204), SITE(108256), nullptr, uint32_t(0)); });
(void)({ const Value t171939 = get(o_72812, NM(190), SITE(108257)); set(c2_72807, NM(289), t171939, SITE(108258)); t171939; });
(void)({ const double t171940 = 0.7; set(c2_72807, NM(290), Value(t171940), SITE(108259)); t171940; });
(void)({ const Value t171941 = c2_72807; invoke(t171941, NM(119), SITE(108260), nullptr, uint32_t(0)); });
(void)({ const Value t171942 = c2_72807; ({ const Value t171943[] = {add(x_72808, Value(((num(d_72811) * 0.3) * k_72813))), Value((num(y_72809) - (2.4 * k_72813)))}; invoke(t171942, NM(326), SITE(108261), t171943, uint32_t(2)); }); });
(void)({ const Value t171944 = c2_72807; ({ const Value t171945[] = {add(x_72808, Value(((num(d_72811) * 0.5) * k_72813))), Value((num(y_72809) - (0.3 * k_72813)))}; invoke(t171944, NM(276), SITE(108262), t171945, uint32_t(2)); }); });
(void)({ const Value t171946 = c2_72807; ({ const Value t171947[] = {Value((num(x_72808) - ((num(d_72811) * 0.1) * k_72813))), Value((num(y_72809) - (0.2 * k_72813)))}; invoke(t171946, NM(276), SITE(108263), t171947, uint32_t(2)); }); });
(void)({ const Value t171948 = c2_72807; ({ const Value t171949[] = {add(x_72808, Value(((num(d_72811) * 0.1) * k_72813))), Value((num(y_72809) - (2.4 * k_72813)))}; invoke(t171948, NM(276), SITE(108264), t171949, uint32_t(2)); }); });
(void)({ const Value t171950 = c2_72807; invoke(t171950, NM(291), SITE(108265), nullptr, uint32_t(0)); });
(void)({ const double t171951 = Jmax(1.0, (0.32 * k_72813)); set(c2_72807, NM(290), Value(t171951), SITE(108266)); t171951; });
(void)({ const Value t171952 = c2_72807; invoke(t171952, NM(119), SITE(108267), nullptr, uint32_t(0)); });
(void)({ const Value t171953 = c2_72807; ({ const Value t171954[] = {Value((num(x_72808) - ((num(d_72811) * 1.2) * k_72813))), Value((num(y_72809) - (0.55 * k_72813)))}; invoke(t171953, NM(326), SITE(108268), t171954, uint32_t(2)); }); });
(void)({ const Value t171955 = c2_72807; ({ const Value t171956[] = {add(x_72808, Value(((num(d_72811) * 0.5) * k_72813))), Value((num(y_72809) - (0.75 * k_72813)))}; invoke(t171955, NM(276), SITE(108269), t171956, uint32_t(2)); }); });
(void)({ const Value t171957 = c2_72807; invoke(t171957, NM(291), SITE(108270), nullptr, uint32_t(0)); });
return undefined;
}
// fires 72803
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2436;
}
// function 74098
Value w11949(const Call& c) { (void)c;     Value a2_73750 = c[0]; Value q2_73751 = c[1]; 
return Value(double(i32(num(({ double t173616 = (num(a2_73750) * 31.0); add(Value(t173616), ({ const Value t173614 = q2_73751; ({ const Value t173615[] = {Value(0.0)}; invoke(t173614, NM(513), SITE(108988), t173615, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// onto 74336
Value w11963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73843 = c[0]; 
return (less(get(q2_73843, NM(456), SITE(109305)), Value(0.0), 1) ? Value((G.FORMS3_2343 + 1.0)) : (({ Value t173914 = get(q2_73843, NM(655), SITE(109304)); less(t173914, Value(G.FORMS3_2343), 0); }) ? Value(({ double t173913 = G.FORMS3_2343; Jmin(t173913, ({ Value t173912 = add(get(q2_73843, NM(655), SITE(109301)), Value(1.0)); Jmax(num(t173912), std::ceil(num(get(q2_73843, NM(428), SITE(109302))))); })); })) : get(q2_73843, NM(655), SITE(109303))));
}
// at19 76190
Value w12075(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74391 = c.fn->held_()[0]; const Value y_74392 = c.fn->held_()[1];  Value X_74416 = c[0]; 
return add(({ const Value t175948 = K2_74391; ({ const Value t175949[] = {({ const Value t175950 = self; ({ const Value t175951[] = {K2_74391, add(get(y_74392, NM(477), SITE(111155)), X_74416), get(y_74392, NM(493), SITE(111156))}; invoke(t175950, NM(640), SITE(111157), t175951, uint32_t(3)); }); }), get(y_74392, NM(493), SITE(111158))}; invoke(t175948, NM(593), SITE(111159), t175949, uint32_t(2)); }); }), Value(1.0));
}
// herd 76953
Value w12135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74769 = c[0]; 
return ({ const Value t177014 = get(self, NM(110), SITE(112028)); ({ const Value t177015[] = {o_74769}; invoke(t177014, NM(1575), SITE(112029), t177015, uint32_t(1)); }); });
}
// function 77101
Value w12149(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74894 = c[0]; 
return Value((num(element(get(R6_74841, NM(1506), SITE(112279)), i_74894)) - 0.1));
}
// drops 77461
Value w12177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75261 = c[0]; Value A3_75262 = c[1]; 
const Value t177895 = K2_75261; needObject(t177895); Value c2_75263 = get(t177895, NM(186), SITE(112830)); Value box11_75264 = get(t177895, NM(476), SITE(112831)); Value t177896 = get(t177895, NM(4), SITE(112832)); if (t177896.undef()) t177896 = get(box11_75264, NM(4), SITE(112833)); Value w_75265 = t177896; Value css12_75266 = get(t177895, NM(555), SITE(112834)); Value mixc18_75267 = get(t177895, NM(556), SITE(112835)); Value L5_75268 = get(t177895, NM(207), SITE(112836)); Value here3_75269 = get(t177895, NM(501), SITE(112837)); Value f3_75270 = get(t177895, NM(116), SITE(112838)); Value dz_75271 = get(t177895, NM(587), SITE(112839)); Value vel_75272 = get(t177895, NM(1523), SITE(112840)); Value WHITE36_75273 = get(t177895, NM(1229), SITE(112841)); Value LAMP11_75274 = get(t177895, NM(1447), SITE(112842)); Value PX_75275 = get(t177895, NM(592), SITE(112843)); Value PY_75276 = get(t177895, NM(593), SITE(112844)); Value world_75277 = get(t177895, NM(500), SITE(112845)); Value time_75278 = get(t177895, NM(502), SITE(112846)); Value v_75279 = get(t177895, NM(296), SITE(112847)); Value r4_75280 = get(here3_75269, NM(489), SITE(112848)); Value q2_75281 = get(here3_75269, NM(1106), SITE(112849)); Value W_2_75282 = get(box11_75264, NM(4), SITE(112850)); Value H7_75283 = get(box11_75264, NM(140), SITE(112851)); double big4_75284 = ({ double t177897 = std::sqrt(((num(W_2_75282) * num(H7_75283)) / 100000.0)); (t177897 * num(get(self, NM(802), SITE(112852)))); });
(void)({ w_75265; undefined; });
(void)({ v_75279; undefined; });
Value own9_75285 = ({ const Value t177898 = get(get(K2_75261, NM(268), SITE(112853)), NM(296), SITE(112854)); truthy(t177898) ? t177898 : Value(0.0); }); Value speed_75286 = ({ Value t177901 = ({ const Value t177899 = self; ({ const Value t177900[] = {own9_75285}; invoke(t177899, NM(446), SITE(112855), t177900, uint32_t(1)); }); }); add(t177901, get(here3_75269, NM(578), SITE(112856))); }); double climb_75287 = (num(own9_75285) * num(({ const Value t177902 = get(here3_75269, NM(674), SITE(112857)); truthy(t177902) ? t177902 : Value(0.0); }))); Value sky3_75288 = ({ const Value t177903 = self; ({ const Value t177904[] = {K2_75261}; invoke(t177903, NM(3248), SITE(112858), t177904, uint32_t(1)); }); });
(void)({ vel_75272; undefined; });
(void)({ W_2_75282; undefined; });
if (less(q2_75281, Value(0.97), 0)) {
{
double a2_75292 = (num(r4_75280) * (1.0 - num(q2_75281))); double fall3_75293 = 8.5; Value expo_75294 = ({ const Value t177907 = ({ const Value t177905[] = {Value((1.15 * num(({ const Value t177906 = get(self, NM(1168), SITE(112859)); truthy(t177906) ? t177906 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t177905, uint32_t(3)); }); set(self, NM(3249), t177907, SITE(112860)); t177907; });
for (Walk t177908(listed({listed({Value(((40.0 + (200.0 * a2_75292)) * big4_75284)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75292)) * big4_75284) * num(({ const Value t177910[] = {Value(a2_75292), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t177910, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75292))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75292)) * big4_75284) * num(({ const Value t177911[] = {Value(a2_75292), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177911, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75292))), Value(1.3)})})); t177908.next();) { const Value t177909 = listOf(t177908.now()); Value n4_75297 = element(t177909, 0.0); Value z0_75298 = element(t177909, 1.0); Value z1_75299 = element(t177909, 2.0); Value al_75300 = element(t177909, 3.0); Value lw_75301 = element(t177909, 4.0);
{
(void)({ const Value t177912 = c2_75263; invoke(t177912, NM(119), SITE(112861), nullptr, uint32_t(0)); });
double N8_75302 = Jround((num(n4_75297) * num(({ const Value t177913 = sky3_75288; ({ const Value t177914[] = {Value((num(add(z0_75298, z1_75299)) / 2.0))}; invoke(t177913, NM(147), SITE(112862), t177914, uint32_t(1)); }); }))));
{ double i_75303 = 0.0;
for (; (i_75303 < N8_75302); (i_75303 = (i_75303 + 1.0))) {
{
double k_75304 = (0.78 + (0.44 * num(({ const Value t177916[] = {Value(14.0), Value(i_75303), z0_75298}; call(G.hash_268, undefined, t177916, uint32_t(3)); })))); Value p_75305 = ({ const Value t177917 = sky3_75288; ({ const Value t177918[] = {add(z0_75298, Value(({ double t177920 = (num(z1_75299) - num(z0_75298)); (t177920 * num(({ const Value t177919[] = {Value(12.0), Value(i_75303), z0_75298}; call(G.hash_268, undefined, t177919, uint32_t(3)); }))); }))), ({ const Value t177921[] = {Value(13.0), Value(i_75303), z0_75298}; call(G.hash_268, undefined, t177921, uint32_t(3)); }), add(Value((i_75303 * 200.0)), z0_75298), Value(k_75304), Value(0.0), Value(0.0)}; invoke(t177917, NM(81), SITE(112863), t177918, uint32_t(6)); }); });
if (!truthy(p_75305)) {
continue;
}
double dx_75306 = ({ double t177922 = (num(speed_75286) * num(expo_75294)); (t177922 * num(get(p_75305, NM(302), SITE(112864)))); }); double dy_75307 = ({ double t177923 = (((fall3_75293 * k_75304) + climb_75287) * num(expo_75294)); (t177923 * num(get(p_75305, NM(302), SITE(112865)))); }); Value q3_75308 = ({ const Value t177924[] = {Value(dx_75306), Value(dy_75307), Value(84.0)}; call(G.cut2_2400, undefined, t177924, uint32_t(3)); });
(void)({ const Value t177925 = c2_75263; ({ const Value t177926[] = {get(p_75305, NM(7), SITE(112866)), get(p_75305, NM(8), SITE(112867))}; invoke(t177925, NM(326), SITE(112868), t177926, uint32_t(2)); }); });
(void)({ const Value t177927 = c2_75263; ({ const Value t177928[] = {({ Value t177929 = get(p_75305, NM(7), SITE(112869)); add(t177929, Value((dx_75306 * num(q3_75308)))); }), Value(({ Value t177930 = get(p_75305, NM(8), SITE(112870)); (num(t177930) - (dy_75307 * num(q3_75308))); }))}; invoke(t177927, NM(276), SITE(112871), t177928, uint32_t(2)); }); });
}
} }
(void)({ const Value t177933 = ({ const Value t177931[] = {({ const Value t177932[] = {get(L5_75268, NM(49), SITE(112872)), WHITE36_75273, Value(0.4)}; call(mixc18_75267, undefined, t177932, uint32_t(3)); }), Value((num(al_75300) * (0.65 + (0.5 * a2_75292))))}; call(css12_75266, undefined, t177931, uint32_t(2)); }); set(c2_75263, NM(289), t177933, SITE(112873)); t177933; });
(void)({ const Value t177934 = lw_75301; set(c2_75263, NM(290), t177934, SITE(112874)); t177934; });
(void)({ const Value t177935 = c2_75263; invoke(t177935, NM(291), SITE(112875), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75262, NM(197), SITE(112876)), Value(0.02), 1) && less(get(L5_75268, NM(65), SITE(112877)), Value(0.02), 1))) {
{
double n4_75309 = Jround((230.0 * a2_75292)); Value X_75310 = ({ Value t177936 = get(K2_75261, NM(1062), SITE(112878)); add(t177936, Value((num(get(A3_75262, NM(85), SITE(112879))) * 0.5))); }); double G23_75311 = 22.0; double U2_75312 = 3.2;
(void)({ const Value t177937 = c2_75263; invoke(t177937, NM(119), SITE(112880), nullptr, uint32_t(0)); });
{ double i_75313 = 0.0;
for (; (i_75313 < n4_75309); (i_75313 = (i_75313 + 1.0))) {
{
const Value t177941 = listOf(({ const Value t177939[] = {({ const Value t177940[] = {Value(15.0), Value(i_75313)}; call(G.hash_268, undefined, t177940, uint32_t(2)); }), Value(G23_75311), add(get(self, NM(1304), SITE(112881)), X_75310)}; call(G.pass_2398, undefined, t177939, uint32_t(3)); })); Value d_75314 = element(t177941, 0.0); Value j_75315 = element(t177941, 1.0); double k_75316 = (0.78 + (0.44 * num(({ const Value t177942[] = {Value(16.0), Value(i_75313)}; call(G.hash_268, undefined, t177942, uint32_t(2)); })))); const Value t177945 = listOf(({ const Value t177943[] = {({ const Value t177944[] = {Value(17.0), Value(i_75313), j_75315}; call(G.hash_268, undefined, t177944, uint32_t(3)); }), Value(U2_75312), Value((num(get(self, NM(1798), SITE(112882))) * k_75316))}; call(G.pass_2398, undefined, t177943, uint32_t(3)); })); Value u_75317 = element(t177945, 0.0);
if (((less(d_75314, Value(0.3), 0) || ({ Value t177948 = ({ const Value t177946[] = {Value(19.0), Value(i_75313)}; call(G.hash_268, undefined, t177946, uint32_t(2)); }); less(t177948, ({ const Value t177947[] = {d_75314, Value(5.0), Value(G23_75311)}; call(G.ease_267, undefined, t177947, uint32_t(3)); }), 0); })) || less(u_75317, Value((0.7 + (0.1 * num(d_75314)))), 1))) {
continue;
}
Value z_75318 = ({ Value t177950 = get(A3_75262, NM(1522), SITE(112883)); add(t177950, Value((3.0 * (num(({ const Value t177949[] = {Value(18.0), Value(i_75313)}; call(G.hash_268, undefined, t177949, uint32_t(2)); })) - 0.5)))); }); double m3_75319 = (num(f3_75270) / num(add(z_75318, dz_75271))); Value x_75320 = ({ const Value t177951[] = {add(X_75310, d_75314), z_75318}; call(PX_75275, undefined, t177951, uint32_t(2)); }); Value y_75321 = ({ const Value t177952[] = {add(({ const Value t177953 = world_75277; ({ const Value t177954[] = {add(X_75310, d_75314)}; invoke(t177953, NM(42), SITE(112884), t177954, uint32_t(1)); }); }), u_75317), z_75318}; call(PY_75276, undefined, t177952, uint32_t(2)); }); double dx_75322 = ((num(speed_75286) * 0.014) * m3_75319); double dy_75323 = (((fall3_75293 * k_75316) * 0.014) * m3_75319); Value q3_75324 = ({ const Value t177955[] = {Value(dx_75322), Value(dy_75323), Value(15.0)}; call(G.cut2_2400, undefined, t177955, uint32_t(3)); });
(void)({ const Value t177956 = c2_75263; ({ const Value t177957[] = {x_75320, y_75321}; invoke(t177956, NM(326), SITE(112885), t177957, uint32_t(2)); }); });
(void)({ const Value t177958 = c2_75263; ({ const Value t177959[] = {add(x_75320, Value((dx_75322 * num(q3_75324)))), Value((num(y_75321) - (dy_75323 * num(q3_75324))))}; invoke(t177958, NM(276), SITE(112886), t177959, uint32_t(2)); }); });
}
} }
(void)({ const Value t177962 = ({ const Value t177960[] = {LAMP11_75274, Value(({ double t177961 = (0.5 * num(get(L5_75268, NM(65), SITE(112887)))); (t177961 * Jmin(1.0, num(get(A3_75262, NM(197), SITE(112888))))); }))}; call(css12_75266, undefined, t177960, uint32_t(2)); }); set(c2_75263, NM(289), t177962, SITE(112889)); t177962; });
(void)({ const double t177963 = 1.0; set(c2_75263, NM(290), Value(t177963), SITE(112890)); t177963; });
(void)({ const Value t177964 = c2_75263; invoke(t177964, NM(291), SITE(112891), nullptr, uint32_t(0)); });
}
}
double P15_75295 = (((num(w_75265) * 62.0) / num(f3_75270)) + 6.0); double n3_75296 = Jround((((74.0 * a2_75292) * big4_75284) * Jmax(1.0, (P15_75295 / ({ Value t177965 = get(K2_75261, NM(499), SITE(112892)); (num(t177965) - num(get(K2_75261, NM(498), SITE(112893)))); })))));
if ((n3_75296 > 2.0)) {
{
(void)({ const Value t177966 = c2_75263; invoke(t177966, NM(119), SITE(112894), nullptr, uint32_t(0)); });
{ double i_75325 = 0.0;
for (; (i_75325 < n3_75296); (i_75325 = (i_75325 + 1.0))) {
{
Value u_75326 = ({ double t177969 = (num(time_75278) * 7.0); add(Value(t177969), ({ const Value t177968[] = {Value(18.0), Value(i_75325)}; call(G.hash_268, undefined, t177968, uint32_t(2)); })); }); double j_75327 = std::floor(num(u_75326)); double e_75328 = (num(u_75326) - j_75327); double z_75329 = (27.0 + (8.4 * num(({ const Value t177970[] = {Value(19.0), Value(i_75325), Value(j_75327)}; call(G.hash_268, undefined, t177970, uint32_t(3)); })))); Value X_75330 = ({ Value t177973 = get(K2_75261, NM(498), SITE(112895)); add(t177973, Value(Jmod((Jmod(({ double t177972 = (num(({ const Value t177971[] = {Value(20.0), Value(i_75325), Value(j_75327)}; call(G.hash_268, undefined, t177971, uint32_t(3)); })) * P15_75295); (t177972 - num(get(K2_75261, NM(498), SITE(112896)))); }), P15_75295) + P15_75295), P15_75295))); }); Value x_75331 = ({ const Value t177974[] = {X_75330, Value(z_75329)}; call(PX_75275, undefined, t177974, uint32_t(2)); }); Value y_75332 = (truthy(get(K2_75261, NM(175), SITE(112900))) ? ({ const Value t177975[] = {element(get(K2_75261, NM(175), SITE(112897)), 1.0), element(get(K2_75261, NM(175), SITE(112898)), 0.0), Value(((z_75329 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t177975, uint32_t(3)); }) : ({ const Value t177976[] = {({ const Value t177977 = world_75277; ({ const Value t177978[] = {X_75330}; invoke(t177977, NM(42), SITE(112899), t177978, uint32_t(1)); }); }), Value(z_75329)}; call(PY_75276, undefined, t177976, uint32_t(2)); }));
(void)({ const Value t177979 = c2_75263; ({ const Value t177980[] = {Value((num(x_75331) - (1.6 * e_75328))), Value((num(y_75332) - (1.8 * e_75328)))}; invoke(t177979, NM(326), SITE(112901), t177980, uint32_t(2)); }); });
(void)({ const Value t177981 = c2_75263; ({ const Value t177982[] = {Value((num(x_75331) - 0.4)), y_75332}; invoke(t177981, NM(276), SITE(112902), t177982, uint32_t(2)); }); });
(void)({ const Value t177983 = c2_75263; ({ const Value t177984[] = {add(x_75331, Value((1.6 * e_75328))), Value((num(y_75332) - (1.8 * e_75328)))}; invoke(t177983, NM(276), SITE(112903), t177984, uint32_t(2)); }); });
}
} }
(void)({ const Value t177987 = ({ const Value t177985[] = {({ const Value t177986[] = {get(L5_75268, NM(49), SITE(112904)), WHITE36_75273, Value(0.5)}; call(mixc18_75267, undefined, t177986, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75292))))}; call(css12_75266, undefined, t177985, uint32_t(2)); }); set(c2_75263, NM(289), t177987, SITE(112905)); t177987; });
(void)({ const double t177988 = 0.7; set(c2_75263, NM(290), Value(t177988), SITE(112906)); t177988; });
(void)({ const Value t177989 = c2_75263; invoke(t177989, NM(291), SITE(112907), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75281, Value(0.03), 1)) {
{
double a2_75333 = (num(r4_75280) * num(q2_75281)); Value st6_75334 = get(here3_75269, NM(1282), SITE(112908)); Value expo_75335 = ({ const Value t177992 = ({ const Value t177990[] = {Value((1.05 * num(({ const Value t177991 = get(self, NM(1168), SITE(112909)); truthy(t177991) ? t177991 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75334)))), Value(0.036)}; call(G.clamp4_264, undefined, t177990, uint32_t(3)); }); set(self, NM(3249), t177992, SITE(112910)); t177992; }); double fall3_75336 = (less(q2_75281, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75281)) * num(st6_75334))) : 8.5);
Value snow2_75337 = ({ const Value t177993[] = {({ const Value t177994[] = {get(L5_75268, NM(579), SITE(112911)), WHITE36_75273, Value(0.5)}; call(mixc18_75267, undefined, t177994, uint32_t(3)); }), WHITE36_75273, Value((0.3 + (0.5 * num(get(L5_75268, NM(576), SITE(112912))))))}; call(mixc18_75267, undefined, t177993, uint32_t(3)); }); double lit8_75338 = (0.55 + (0.45 * Jmax(num(get(L5_75268, NM(576), SITE(112913))), 0.4)));
(void)({ const Value t177995 = TX(225); set(c2_75263, NM(325), t177995, SITE(112914)); t177995; });
for (Walk t177996(listed({listed({Value(((60.0 + (270.0 * a2_75333)) * big4_75284)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75333)) * big4_75284)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75333)) * big4_75284)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t177996.next();) { const Value t177997 = listOf(t177996.now()); Value n3_75339 = element(t177997, 0.0); Value z0_75340 = element(t177997, 1.0); Value z1_75341 = element(t177997, 2.0); Value size2_75342 = element(t177997, 3.0); Value al_75343 = element(t177997, 4.0);
{
double N8_75344 = Jround((num(n3_75339) * num(({ const Value t177998 = sky3_75288; ({ const Value t177999[] = {Value((num(add(z0_75340, z1_75341)) / 2.0))}; invoke(t177998, NM(147), SITE(112915), t177999, uint32_t(1)); }); })))); double len3_75345 = ({ double t178000 = ((Jhypot(num(speed_75286), (fall3_75336 + climb_75287)) * num(expo_75335)) * num(f3_75270)); (t178000 / num(add(Value((num(add(z0_75340, z1_75341)) / 2.0)), dz_75271))); });
{ double e_75346 = 0.0;
for (; (e_75346 < 3.0); (e_75346 = (e_75346 + 1.0))) {
{
double w2_75347 = (num(size2_75342) * num(({ Value t178002 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t178002, e_75346); })));
(void)({ const Value t178003 = c2_75263; invoke(t178003, NM(119), SITE(112916), nullptr, uint32_t(0)); });
{ double i_75348 = e_75346;
for (; (i_75348 < N8_75344); (void)(i_75348 = (i_75348 + 3.0))) {
{
Value k_75349 = ({ Value t178007 = ({ Value t178005 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t178005, e_75346); }); add(t178007, Value((0.2 * (num(({ const Value t178006[] = {Value(35.0), Value(i_75348)}; call(G.hash_268, undefined, t178006, uint32_t(2)); })) - 0.5)))); }); Value p_75350 = ({ const Value t178008 = sky3_75288; ({ const Value t178009[] = {add(z0_75340, Value(({ double t178011 = (num(z1_75341) - num(z0_75340)); (t178011 * num(({ const Value t178010[] = {Value(32.0), Value(i_75348), z0_75340}; call(G.hash_268, undefined, t178010, uint32_t(3)); }))); }))), ({ const Value t178012[] = {Value(33.0), Value(i_75348), z0_75340}; call(G.hash_268, undefined, t178012, uint32_t(3)); }), add(add(Value((i_75348 * 200.0)), z0_75340), Value(7.0)), k_75349, Value((std::sin(({ double t178014 = (num(time_75278) * (0.8 + (0.6 * num(({ const Value t178013[] = {Value(36.0), Value(i_75348)}; call(G.hash_268, undefined, t178013, uint32_t(2)); }))))); (t178014 + i_75348); })) * 0.5)), Value((std::sin(({ double t178016 = (num(time_75278) * (0.7 + (0.5 * num(({ const Value t178015[] = {Value(37.0), Value(i_75348)}; call(G.hash_268, undefined, t178015, uint32_t(2)); }))))); (t178016 + (i_75348 * 1.7)); })) * 0.3))}; invoke(t178008, NM(81), SITE(112917), t178009, uint32_t(6)); }); });
if (!truthy(p_75350)) {
continue;
}
double dx_75351 = ({ double t178017 = (num(speed_75286) * num(expo_75335)); (t178017 * num(get(p_75350, NM(302), SITE(112918)))); }); double dy_75352 = ({ double t178018 = (((fall3_75336 * num(k_75349)) + climb_75287) * num(expo_75335)); (t178018 * num(get(p_75350, NM(302), SITE(112919)))); }); Value l_75353 = ({ const Value t178019[] = {Value(dx_75351), Value(dy_75352), Value(42.0)}; call(G.cut2_2400, undefined, t178019, uint32_t(3)); });
(void)({ const Value t178020 = c2_75263; ({ const Value t178021[] = {Value((num(get(p_75350, NM(7), SITE(112920))) - 0.01)), get(p_75350, NM(8), SITE(112921))}; invoke(t178020, NM(326), SITE(112922), t178021, uint32_t(2)); }); });
(void)({ const Value t178022 = c2_75263; ({ const Value t178023[] = {({ Value t178024 = get(p_75350, NM(7), SITE(112923)); add(t178024, Value((dx_75351 * num(l_75353)))); }), Value(({ Value t178025 = get(p_75350, NM(8), SITE(112924)); (num(t178025) - (dy_75352 * num(l_75353))); }))}; invoke(t178022, NM(276), SITE(112925), t178023, uint32_t(2)); }); });
}
} }
(void)({ const Value t178028 = ({ const Value t178026[] = {snow2_75337, Value(({ double t178027 = (num(al_75343) * lit8_75338); (t178027 * f12178(w2_75347, len3_75345)); }))}; call(css12_75266, undefined, t178026, uint32_t(2)); }); set(c2_75263, NM(289), t178028, SITE(112926)); t178028; });
(void)({ const double t178029 = w2_75347; set(c2_75263, NM(290), Value(t178029), SITE(112927)); t178029; });
(void)({ const Value t178030 = c2_75263; invoke(t178030, NM(291), SITE(112928), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178031 = TX(241); set(c2_75263, NM(325), t178031, SITE(112929)); t178031; });
if ((less(get(A3_75262, NM(197), SITE(112930)), Value(0.02), 1) && less(get(L5_75268, NM(65), SITE(112931)), Value(0.02), 1))) {
{
double n3_75354 = Jround((260.0 * a2_75333)); Value X0_75355 = ({ Value t178032 = get(K2_75261, NM(1062), SITE(112932)); add(t178032, Value((num(get(A3_75262, NM(85), SITE(112933))) * 0.5))); }); double G23_75356 = 26.0; double U2_75357 = 3.4; double trail2_75358 = ({ double t178033 = (num(speed_75286) * num(expo_75335)); (t178033 * num(get(A3_75262, NM(1062), SITE(112934)))); });
(void)({ const Value t178034 = TX(225); set(c2_75263, NM(325), t178034, SITE(112935)); t178034; });
for (Walk t178035(listed({Value(0.0), Value(1.0)})); t178035.next();) { Value far8_75359 = t178035.now();
{
(void)({ const Value t178036 = c2_75263; invoke(t178036, NM(119), SITE(112936), nullptr, uint32_t(0)); });
{ double i_75361 = 0.0;
for (; (i_75361 < n3_75354); (i_75361 = (i_75361 + 1.0))) {
{
const Value t178042 = listOf(({ const Value t178038[] = {({ const Value t178039[] = {Value(15.0), Value(i_75361)}; call(G.hash_268, undefined, t178039, uint32_t(2)); }), Value(G23_75356), add(Value(({ Value t178041 = get(self, NM(1304), SITE(112937)); (num(t178041) - (std::sin(({ double t178040 = (num(time_75278) * 1.1); (t178040 + i_75361); })) * 0.3)); })), X0_75355)}; call(G.pass_2398, undefined, t178038, uint32_t(3)); })); Value d_75362 = element(t178042, 0.0); Value j_75363 = element(t178042, 1.0);
if ((({ bool t178043 = less(d_75362, Value(11.0), 1); !(t178043 == !!truthy(far8_75359)); }) || less(d_75362, Value(0.3), 0))) {
continue;
}
if (({ Value t178046 = ({ const Value t178044[] = {Value(19.0), Value(i_75361)}; call(G.hash_268, undefined, t178044, uint32_t(2)); }); less(t178046, Value((0.5 * num(({ const Value t178045[] = {d_75362, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t178045, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75364 = (0.8 + (0.4 * num(({ const Value t178047[] = {Value(18.0), Value(i_75361)}; call(G.hash_268, undefined, t178047, uint32_t(2)); })))); const Value t178050 = listOf(({ const Value t178048[] = {({ const Value t178049[] = {Value(17.0), Value(i_75361), j_75363}; call(G.hash_268, undefined, t178049, uint32_t(3)); }), Value(U2_75357), Value((num(get(self, NM(1798), SITE(112938))) * k_75364))}; call(G.pass_2398, undefined, t178048, uint32_t(3)); })); Value u_75365 = element(t178050, 0.0);
if (less(u_75365, Value((0.75 + (0.1 * num(d_75362)))), 1)) {
continue;
}
Value z_75366 = ({ Value t178052 = get(A3_75262, NM(1522), SITE(112939)); add(t178052, Value((3.0 * (num(({ const Value t178051[] = {Value(16.0), Value(i_75361)}; call(G.hash_268, undefined, t178051, uint32_t(2)); })) - 0.5)))); }); double m3_75367 = (num(f3_75270) / num(add(z_75366, dz_75271))); Value x_75368 = ({ const Value t178053[] = {add(X0_75355, d_75362), z_75366}; call(PX_75275, undefined, t178053, uint32_t(2)); }); Value y_75369 = ({ const Value t178054[] = {add(({ const Value t178055 = world_75277; ({ const Value t178056[] = {add(X0_75355, d_75362)}; invoke(t178055, NM(42), SITE(112940), t178056, uint32_t(1)); }); }), u_75365), z_75366}; call(PY_75276, undefined, t178054, uint32_t(2)); });
double dx_75370 = ((num(speed_75286) * num(expo_75335)) * m3_75367); double dy_75371 = (((fall3_75336 * k_75364) * num(expo_75335)) * m3_75367); Value l_75372 = ({ const Value t178057[] = {Value(dx_75370), Value(dy_75371), Value(26.0)}; call(G.cut2_2400, undefined, t178057, uint32_t(3)); });
(void)({ const Value t178058 = c2_75263; ({ const Value t178059[] = {Value((num(x_75368) - 0.01)), y_75369}; invoke(t178058, NM(326), SITE(112941), t178059, uint32_t(2)); }); });
(void)({ const Value t178060 = c2_75263; ({ const Value t178061[] = {add(x_75368, Value((dx_75370 * num(l_75372)))), Value((num(y_75369) - (dy_75371 * num(l_75372))))}; invoke(t178060, NM(276), SITE(112942), t178061, uint32_t(2)); }); });
}
} }
double w2_75360 = (truthy(far8_75359) ? 0.8 : 1.15);
(void)({ const Value t178067 = ({ const Value t178062[] = {({ const Value t178063[] = {LAMP11_75274, WHITE36_75273, Value(0.35)}; call(mixc18_75267, undefined, t178063, uint32_t(3)); }), Value(({ double t178066 = ({ double t178065 = ({ double t178064 = (truthy(far8_75359) ? 0.55 : 0.95); (t178064 * num(get(L5_75268, NM(65), SITE(112943)))); }); (t178065 * Jmin(1.0, num(get(A3_75262, NM(197), SITE(112944))))); }); (t178066 * f12178(w2_75360, trail2_75358)); }))}; call(css12_75266, undefined, t178062, uint32_t(2)); }); set(c2_75263, NM(289), t178067, SITE(112945)); t178067; });
(void)({ const double t178068 = w2_75360; set(c2_75263, NM(290), Value(t178068), SITE(112946)); t178068; });
(void)({ const Value t178069 = c2_75263; invoke(t178069, NM(291), SITE(112947), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178070 = TX(241); set(c2_75263, NM(325), t178070, SITE(112948)); t178070; });
}
}
if (less(st6_75334, Value(0.25), 1)) {
{
Value col_75373 = ({ const Value t178071[] = {get(L5_75268, NM(579), SITE(112949)), WHITE36_75273, Value((0.35 * num(get(L5_75268, NM(576), SITE(112950)))))}; call(mixc18_75267, undefined, t178071, uint32_t(3)); }); double a22_75374 = (a2_75333 * num(({ const Value t178072[] = {st6_75334, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t178072, uint32_t(3)); })));
{ double i_75375 = 0.0;
for (; (i_75375 < 6.0); (i_75375 = (i_75375 + 1.0))) {
{
double G23_75376 = (70.0 + (40.0 * num(({ const Value t178074[] = {Value(43.0), Value(i_75375)}; call(G.hash_268, undefined, t178074, uint32_t(2)); })))); const Value t178078 = listOf(({ const Value t178075[] = {({ const Value t178076[] = {Value(42.0), Value(i_75375)}; call(G.hash_268, undefined, t178076, uint32_t(2)); }), Value(G23_75376), ({ Value t178077 = get(self, NM(103), SITE(112951)); add(t178077, get(self, NM(1304), SITE(112952))); })}; call(G.pass_2398, undefined, t178075, uint32_t(3)); })); Value d_75377 = element(t178078, 0.0); Value j_75378 = element(t178078, 1.0); double X_75379 = (num(d_75377) - (G23_75376 * 0.4)); double z_75380 = (24.0 + (18.0 * num(({ const Value t178079[] = {Value(41.0), Value(i_75375), j_75378}; call(G.hash_268, undefined, t178079, uint32_t(3)); })))); double m3_75381 = (num(f3_75270) / num(add(Value(z_75380), dz_75271))); Value q3_75382 = ({ const Value t178080[] = {Value(44.0), Value(i_75375), j_75378}; call(G.hash_268, undefined, t178080, uint32_t(3)); });
(void)({ Value t178084 = add(get(A3_75262, NM(1288), SITE(112953)), Value((X_75379 * m3_75381))); Value t178085 = ({ const Value t178081[] = {({ Value t178082 = add(get(here3_75269, NM(42), SITE(112954)), Value(0.3)); add(t178082, Value((0.5 * num(q3_75382)))); }), Value(z_75380)}; call(PY_75276, undefined, t178081, uint32_t(2)); }); double t178086 = ((7.0 + (11.0 * num(q3_75382))) * m3_75381); f2044(c2_75263, t178084, t178085, Value(t178086), Value(((0.6 + (0.8 * num(({ const Value t178083[] = {Value(45.0), Value(i_75375), j_75378}; call(G.hash_268, undefined, t178083, uint32_t(3)); })))) * m3_75381)), col_75373, Value((0.5 * a22_75374))); });
}
} }
}
}
}
}
return undefined;
}
// clutch 78120
Value w12226(const Call& c) { (void)c;     Value p_75723 = c[0]; Value t178664 = c[1]; if (t178664.undef()) t178664 = Value(object()); Value s2_75724 = t178664; 
(void)({ const Value t178665 = p_75723; ({ const Value t178666[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75724, NM(1394), SITE(113354))) ? TX(12098) : TX(4513))}; invoke(t178665, NM(549), SITE(113355), t178666, uint32_t(5)); }); });
(void)({ const Value t178667 = p_75723; ({ const Value t178668[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1829)}; invoke(t178667, NM(549), SITE(113356), t178668, uint32_t(5)); }); });
for (Walk t178669(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178669.next();) { Value a2_75725 = t178669.now();
(void)({ const Value t178670 = p_75723; ({ const Value t178671[] = {Value(0.008), a2_75725, Value(0.007), TX(4147), Value(0.0)}; invoke(t178670, NM(171), SITE(113357), t178671, uint32_t(5)); }); });
}
return undefined;
}
// function 78451
Value w12268(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75872 = c.fn->held_()[0]; const Value f3_75873 = c.fn->held_()[1]; const Value d_75874 = c.fn->held_()[2]; const Value w_75875 = c.fn->held_()[3];  Value p2_75880 = c[0]; 
return ({ const Value t179243[] = {p2_75880, s2_75872, f3_75873, d_75874, w_75875}; call(G.head3_2468, undefined, t179243, uint32_t(5)); });
}
// lamp3 78541
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value p_75923 = c[0]; 
(void)({ const Value t179365 = p_75923; ({ const Value t179366[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4381)}; invoke(t179365, NM(61), SITE(113735), t179366, uint32_t(5)); }); });
(void)({ const Value t179367 = p_75923; ({ const Value t179368[] = {TX(12234), TX(12235), TX(1840), Value(0.01)}; invoke(t179367, NM(550), SITE(113736), t179368, uint32_t(4)); }); });
(void)({ const Value t179369 = p_75923; ({ const Value t179370[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2409), G.STEEL4_2418, Value(0.008)}; invoke(t179369, NM(275), SITE(113737), t179370, uint32_t(7)); }); });
return undefined;
}
// key 78876
Value w12334(const Call& c) { (void)c;      
return TX(12309);
}
// function 79102
Value w12368(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76166 = c.fn->held_()[0];  Value x_76167 = c[0]; Value i_76168 = c[1]; 
return ({ const Value t179812[] = {add(Value((num(s2_76166) * 7.0)), i_76168), add(x_76167, Value((0.03 * (num(({ const Value t179813[] = {s2_76166, i_76168}; call(G.hash_268, undefined, t179813, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2524, undefined, t179812, uint32_t(3)); });
}
// sunFor 80580
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value l_76613 = c[0]; 
if (less(l_76613, element(G.LX_2586, 0.0), 2)) {
return Value((-18.0));
}
double a2_76614 = 0.0; double b_76615 = (num(lengthOf(G.LX_2586, SITE(114490))) - 1.0);
if (less(l_76613, ({ Value t180615 = G.LX_2586; element(t180615, b_76615); }), 3)) {
return Value(66.0);
}
while ((({ double t180616 = b_76615; (t180616 - a2_76614); }) > 1.0)) {
{
double m3_76616 = double(i32(({ double t180617 = a2_76614; (t180617 + b_76615); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2586, m3_76616), l_76613, 2)) { (void)(a2_76614 = m3_76616);
 } else { (void)(b_76615 = m3_76616);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180623 = a2_76614; (t180623 + ({ double t180622 = (num(l_76613) - num(({ Value t180618 = G.LX_2586; element(t180618, a2_76614); }))); (t180622 / ({ Value t180621 = ({ Value t180619 = G.LX_2586; element(t180619, b_76615); }); (num(t180621) - num(({ Value t180620 = G.LX_2586; element(t180620, a2_76614); }))); })); })); }))));
}
// lampAt 80932
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value e_76631 = c[0]; Value r4_76632 = c[1]; Value from4_76633 = c[2]; Value to2_76634 = c[3]; Value t180650 = c[4]; if (t180650.undef()) t180650 = Value(0.16); Value soft9_76635 = t180650; 
Value u_76636 = ({ const Value t180651[] = {Value(((num(({ const Value t180652[] = {from4_76633, to2_76634, r4_76632}; call(G.mix3_265, undefined, t180652, uint32_t(3)); })) - num(e_76631)) / num(soft9_76635)))}; call(G.clamp4_264, undefined, t180651, uint32_t(1)); });
return (less(u_76636, Value(0.0), 2) ? Value(0.0) : (less(u_76636, Value(1.0), 3) ? Value(1.0) : ({ const Value t180653[] = {u_76636}; call(G.S12_2603, undefined, t180653, uint32_t(1)); })));
}
// watercastle 87280
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77425 = c[0]; Value i_77426 = c[1]; Value T6_77427 = c[2]; 
Value R6_77428 = ({ const Value t182402[] = {K2_77425}; call(G.river3_2705, undefined, t182402, uint32_t(1)); });
if (!truthy(R6_77428)) {
return undefined;
}
Value B14_77429 = ({ const Value t182403[] = {get(K2_77425, NM(500), SITE(115565)), get(i_77426, NM(103), SITE(115566))}; call(G.far3_1205, undefined, t182403, uint32_t(2)); }); Value z_77430 = ({ const Value t182404[] = {Value((150.0 + (230.0 * num(({ const Value t182405 = T6_77427; ({ const Value t182406[] = {Value(6.0)}; invoke(t182405, NM(61), SITE(115567), t182406, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77429) - 60.0)))}; call(G.clamp4_264, undefined, t182404, uint32_t(3)); });
if ((less(B14_77429, Value(200.0), 0) || ({ Value t182409 = ({ const Value t182407 = get(K2_77425, NM(104), SITE(115568)); ({ const Value t182408[] = {get(i_77426, NM(103), SITE(115569)), z_77430}; invoke(t182407, NM(81), SITE(115570), t182408, uint32_t(2)); }); }); less(t182409, Value((num(get(R6_77428, NM(702), SITE(115571))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77431 = ({ Value t182410 = get(K2_77425, NM(116), SITE(115572)); (num(t182410) / num(add(z_77430, get(K2_77425, NM(587), SITE(115573))))); }); Value P15_77432 = ({ Value t182418 = ({ Obj* t182411 = object(4); copyInto(t182411, T6_77427); t182411->put(NM(477), ({ const Value t182412 = K2_77425; ({ const Value t182413[] = {get(i_77426, NM(103), SITE(115574)), z_77430}; invoke(t182412, NM(592), SITE(115575), t182413, uint32_t(2)); }); })); t182411->put(NM(8), ({ const Value t182414 = K2_77425; ({ const Value t182415[] = {get(R6_77428, NM(702), SITE(115576)), z_77430}; invoke(t182414, NM(593), SITE(115577), t182415, uint32_t(2)); }); })); t182411->put(NM(302), Value(m3_77431)); Value{t182411}; }); f477(K2_77425, t182418, made(SHAPE(273), {Value((less(({ const Value t182416 = T6_77427; ({ const Value t182417[] = {Value(1.0)}; invoke(t182416, NM(61), SITE(115578), t182417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77433 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77434 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t182419 = P15_77432; ({ const Value t182420[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2708}; invoke(t182419, NM(562), SITE(115579), t182420, uint32_t(2)); }); });
(void)({ const Value t182421 = P15_77432; ({ const Value t182422[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77433}; invoke(t182421, NM(476), SITE(115580), t182422, uint32_t(5)); }); });
(void)({ const Value t182423 = P15_77432; ({ const Value t182424[] = {listed({({ const Value t182425 = global(NM(122), SITE(115581)); ({ const Value t182426[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12574, "", 2, {}, 2))}; invoke(t182425, NM(123), SITE(115582), t182426, uint32_t(2)); }); })}), s2_77433, Value(Jmax(1.0, (0.7 * m3_77431)))}; invoke(t182423, NM(210), SITE(115583), t182424, uint32_t(3)); }); });
(void)({ const Value t182427 = P15_77432; ({ const Value t182428[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77426, NM(492), SITE(115584)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182427, NM(569), SITE(115585), t182428, uint32_t(10)); }); });
(void)({ const Value t182429 = P15_77432; ({ const Value t182430[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77426, NM(492), SITE(115586)), Value(5.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182429, NM(569), SITE(115587), t182430, uint32_t(10)); }); });
(void)({ const Value t182431 = P15_77432; ({ const Value t182432[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77426, NM(492), SITE(115588)), Value(6.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182431, NM(569), SITE(115589), t182432, uint32_t(10)); }); });
for (Walk t182433(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t182433.next();) { const Value t182434 = listOf(t182433.now()); Value a2_77437 = element(t182434, 0.0); Value w_77438 = element(t182434, 1.0); Value h4_77439 = element(t182434, 2.0);
{
(void)({ const Value t182435 = P15_77432; ({ const Value t182436[] = {a2_77437, Value(1.0), w_77438, h4_77439, s2_77433}; invoke(t182435, NM(570), SITE(115590), t182436, uint32_t(5)); }); });
(void)({ const Value t182437 = P15_77432; ({ const Value t182438[] = {listed({listed({Value((num(a2_77437) - 1.0)), add(h4_77439, Value(1.0))}), listed({add(a2_77437, Value((num(w_77438) / 2.0))), add(h4_77439, Value(9.0))}), listed({add(add(a2_77437, w_77438), Value(1.0)), add(h4_77439, Value(1.0))})}), ({ const Value t182439 = P15_77432; ({ const Value t182440[] = {tile2_77434}; invoke(t182439, NM(565), SITE(115591), t182440, uint32_t(1)); }); })}; invoke(t182437, NM(562), SITE(115592), t182438, uint32_t(2)); }); });
}
}
(void)({ const Value t182441 = P15_77432; ({ const Value t182442[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77433}; invoke(t182441, NM(476), SITE(115593), t182442, uint32_t(5)); }); });
(void)({ const Value t182443 = P15_77432; ({ const Value t182444[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t182445 = P15_77432; ({ const Value t182446[] = {tile2_77434}; invoke(t182445, NM(565), SITE(115594), t182446, uint32_t(1)); }); })}; invoke(t182443, NM(562), SITE(115595), t182444, uint32_t(2)); }); });
(void)({ const Value t182447 = P15_77432; ({ const Value t182448[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77433, tile2_77434, Value(2.0), Value(0.6)}; invoke(t182447, NM(282), SITE(115596), t182448, uint32_t(9)); }); });
(void)({ const Value t182449 = P15_77432; ({ const Value t182450[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77433, tile2_77434, Value(1.0), Value(0.6)}; invoke(t182449, NM(282), SITE(115597), t182450, uint32_t(9)); }); });
for (Walk t182451(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t182451.next();) { const Value t182452 = listOf(t182451.now()); Value a2_77440 = element(t182452, 0.0); Value b_77441 = element(t182452, 1.0);
(void)({ const Value t182453 = P15_77432; ({ const Value t182454[] = {a2_77440, b_77441, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77426, NM(492), SITE(115598)), a2_77440), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182453, NM(569), SITE(115599), t182454, uint32_t(10)); }); });
}
(void)({ const Value t182455 = P15_77432; ({ const Value t182456[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77426, NM(492), SITE(115600)), Value(2.0))}; invoke(t182455, NM(569), SITE(115601), t182456, uint32_t(9)); }); });
(void)({ const Value t182457 = P15_77432; ({ const Value t182458[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77431)))}; invoke(t182457, NM(210), SITE(115602), t182458, uint32_t(3)); }); });
(void)({ const Value t182459 = P15_77432; ({ const Value t182460[] = {({ const Value t182461 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t182462[] = {Value(function(w12575, "", 1, {}, 2))}; invoke(t182461, NM(16), SITE(115603), t182462, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77431)))}; invoke(t182459, NM(210), SITE(115604), t182460, uint32_t(3)); }); });
(void)({ const Value t182463 = P15_77432; ({ const Value t182464[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t182463, NM(562), SITE(115605), t182464, uint32_t(2)); }); });
(void)({ const Value t182465 = P15_77432; ({ const Value t182466[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t182465, NM(567), SITE(115606), t182466, uint32_t(3)); }); });
(void)({ const Value t182467 = P15_77432; ({ const Value t182468[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77432, NM(190), SITE(115607)), Value(0.9)}; invoke(t182467, NM(210), SITE(115608), t182468, uint32_t(3)); }); });
(void)({ const Value t182469 = P15_77432; ({ const Value t182470[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182469, NM(562), SITE(115609), t182470, uint32_t(3)); }); });
(void)({ const Value t182471[] = {K2_77425, P15_77432, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1168, undefined, t182471, uint32_t(5)); });
return undefined;
}
// function 87616
Value w12599(const Call& c) { (void)c;   const Value a2_77650 = c.fn->held_()[0]; const double flat12_77653 = num(c.fn->held_()[1]);  Value q2_77663 = c[0]; 
return Value((({ Value t183107 = element(q2_77663, 0.0); less(t183107, add(a2_77650, Value((flat12_77653 * 0.4))), 1); }) && less(element(q2_77663, 1.0), Value((-15.0)), 1)));
}
// function 88876
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value e_78317 = c[0]; 
return ({ const Value t184581 = ({ const Value t184580[] = {e_78317}; call(G.open3_2787, undefined, t184580, uint32_t(1)); }); !truthy(t184581) ? t184581 : Value(less(get(get(e_78317, NM(501), SITE(116949)), NM(42), SITE(116950)), Value(1450.0), 1)); });
}
// disc2 89332
Value f12799(double a2_78589, Value P15_78586) { 
(void)({ const Value t185152 = P15_78586; ({ const Value t185153[] = {Value((a2_78589 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t185152, NM(476), SITE(117298), t185153, uint32_t(5)); }); });
(void)({ const Value t185154 = P15_78586; ({ const Value t185155[] = {listed({listed({listed({Value(a2_78589), Value(0.2)}), listed({Value((a2_78589 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t185154, NM(210), SITE(117299), t185155, uint32_t(3)); }); });
return undefined;
}
// trunk2 89929
Value w12861(const Call& c) { (void)c;     Value x_78814 = c[0]; Value y02_78815 = c[1]; Value y12_78816 = c[2]; Value w_78817 = c[3]; 
Value l_78818 = listed({listed({Value((num(x_78814) - num(w_78817))), y02_78815})});
{ double i_78819 = 0.0;
for (; (i_78819 <= 5.0); (i_78819 = (i_78819 + 1.0))) {
{
double a2_78820 = (M_PI * (1.0 - (i_78819 / 5.0)));
(void)({ const Value t185642 = l_78818; ({ const Value t185643[] = {listed({add(x_78814, Value((std::cos(a2_78820) * num(w_78817)))), Value(({ double t185644 = (num(y12_78816) - num(w_78817)); (t185644 + (std::sin(a2_78820) * num(w_78817))); }))})}; invoke(t185642, NM(2), SITE(117596), t185643, uint32_t(1)); }); });
}
} }
(void)({ const Value t185645 = l_78818; ({ const Value t185646[] = {listed({add(x_78814, w_78817), y02_78815})}; invoke(t185645, NM(2), SITE(117597), t185646, uint32_t(1)); }); });
return l_78818;
}
// function 90503
Value w12897(const Call& c) { (void)c;   const Value P15_78978 = c.fn->held_()[0];  const Value t185930 = listOf(c[0]); Value x_78989 = element(t185930, 0.0); Value y_78990 = element(t185930, 1.0); 
return listed({({ const Value t185931 = P15_78978; ({ const Value t185932[] = {x_78989}; invoke(t185931, NM(477), SITE(117696), t185932, uint32_t(1)); }); }), ({ const Value t185933 = P15_78978; ({ const Value t185934[] = {y_78990}; invoke(t185933, NM(560), SITE(117697), t185934, uint32_t(1)); }); })});
}
// function 90946
Value w12928(const Call& c) { (void)c;   const Value P15_79224 = c.fn->held_()[0]; const Value K2_79216 = c.fn->held_()[1]; const Value L5_79221 = c.fn->held_()[2];  Value d_79234 = c[0]; Value share9_79235 = c[1]; 
return ({ const Value t186914 = P15_79224; ({ const Value t186915[] = {(less(d_79234, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t186916 = K2_79216; ({ const Value t186917[] = {({ const Value t186918 = get(K2_79216, NM(207), SITE(118282)); ({ const Value t186919[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186918, NM(193), SITE(118283), t186919, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79221, NM(575), SITE(118284)))))) * num(share9_79235)))}; invoke(t186916, NM(555), SITE(118285), t186917, uint32_t(2)); }); }), Value(false)}; invoke(t186914, NM(562), SITE(118286), t186915, uint32_t(3)); }); });
}
// hitcher 91225
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79458 = c[0]; Value q2_79459 = c[1]; Value T6_79460 = c[2]; 
Value P15_79461 = ({ const Value t187571[] = {K2_79458, q2_79459, T6_79460}; call(G.straight2_2876, undefined, t187571, uint32_t(3)); }); Value o_79462 = ({ const Value t187572 = K2_79458; ({ const Value t187573[] = {get(q2_79459, NM(495), SITE(118778))}; invoke(t187572, NM(631), SITE(118779), t187573, uint32_t(1)); }); }); Value word5_79463 = ({ Value t187574 = listed({TX(12576), TX(12577), TX(12578), TX(12579), TX(12580)}); element(t187574, Jmod(num(get(q2_79459, NM(495), SITE(118780))), 5.0)); });
(void)({ const Value t187575 = K2_79458; ({ const Value t187576[] = {get(q2_79459, NM(103), SITE(118781)), get(q2_79459, NM(493), SITE(118782)), ({ Obj* t187577 = object(5); copyInto(t187577, o_79462); t187577->put(NM(297), Value((less(({ const Value t187578 = T6_79460; ({ const Value t187579[] = {Value(2.0)}; invoke(t187578, NM(61), SITE(118783), t187579, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187577->put(NM(469), ({ Value t187580 = G.HATS2_2877; element(t187580, Jmod(num(get(q2_79459, NM(495), SITE(118784))), 4.0)); })); t187577->put(NM(361), ((std::fabs(({ Value t187581 = get(q2_79459, NM(103), SITE(118785)); (num(t187581) - num(get(K2_79458, NM(103), SITE(118786)))); })) < 70.0) ? TX(1413) : TX(500))); t187577->put(NM(370), Value((-1.0))); Value{t187577}; })}; invoke(t187575, NM(505), SITE(118787), t187576, uint32_t(3)); }); });
(void)({ const Value t187582 = P15_79461; ({ const Value t187583[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187584 = T6_79460; ({ const Value t187585[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187584, NM(204), SITE(118788), t187585, uint32_t(1)); }); })}; invoke(t187582, NM(562), SITE(118789), t187583, uint32_t(2)); }); });
(void)({ const Value t187586 = P15_79461; ({ const Value t187587[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187588 = T6_79460; ({ const Value t187589[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187588, NM(204), SITE(118790), t187589, uint32_t(1)); }); })}; invoke(t187586, NM(562), SITE(118791), t187587, uint32_t(2)); }); });
(void)({ const Value t187590 = P15_79461; ({ const Value t187591[] = {word5_79463, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187592 = K2_79458; ({ const Value t187593[] = {G.BLACK9_2832, Value(0.85)}; invoke(t187592, NM(555), SITE(118792), t187593, uint32_t(2)); }); })}; invoke(t187590, NM(39), SITE(118793), t187591, uint32_t(5)); }); });
return undefined;
}
// mailboxes 91238
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79470 = c[0]; Value q2_79471 = c[1]; Value T6_79472 = c[2]; 
Value P15_79473 = ({ const Value t187612[] = {K2_79470, q2_79471, T6_79472}; call(G.straight2_2876, undefined, t187612, uint32_t(3)); }); double n3_79474 = (3.0 + double(i32((num(({ const Value t187613 = T6_79472; ({ const Value t187614[] = {Value(1.0)}; invoke(t187613, NM(61), SITE(118806), t187614, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t187615[] = {K2_79470, P15_79473, Value(0.2), Value(0.95)}; call(G.post_2882, undefined, t187615, uint32_t(4)); });
(void)({ const Value t187616[] = {K2_79470, P15_79473, Value(((n3_79474 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2882, undefined, t187616, uint32_t(4)); });
(void)({ const Value t187617 = P15_79473; ({ const Value t187618[] = {Value((-0.1)), Value(0.92), Value(((n3_79474 * 0.62) + 0.1)), Value(0.09), ({ const Value t187619 = T6_79472; ({ const Value t187620[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t187619, NM(204), SITE(118807), t187620, uint32_t(1)); }); })}; invoke(t187617, NM(476), SITE(118808), t187618, uint32_t(5)); }); });
{ double j_79475 = 0.0;
for (; (j_79475 < n3_79474); (j_79475 = (j_79475 + 1.0))) {
{
double a2_79476 = (j_79475 * 0.62);
(void)({ const Value t187622 = P15_79473; ({ const Value t187623[] = {listed({listed({Value(a2_79476), Value(1.02)}), listed({Value(a2_79476), Value(1.26)}), listed({Value((a2_79476 + 0.08)), Value(1.36)}), listed({Value((a2_79476 + 0.36)), Value(1.36)}), listed({Value((a2_79476 + 0.46)), Value(1.26)}), listed({Value((a2_79476 + 0.46)), Value(1.02)})}), ({ const Value t187624 = T6_79472; ({ const Value t187625[] = {({ Value t187628 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t187628, double(i32((num(({ const Value t187626 = T6_79472; ({ const Value t187627[] = {Value((5.0 + j_79475))}; invoke(t187626, NM(61), SITE(118809), t187627, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187624, NM(204), SITE(118810), t187625, uint32_t(1)); }); })}; invoke(t187622, NM(562), SITE(118811), t187623, uint32_t(2)); }); });
if (less(({ const Value t187629 = T6_79472; ({ const Value t187630[] = {Value((20.0 + j_79475))}; invoke(t187629, NM(61), SITE(118812), t187630, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187631 = P15_79473; ({ const Value t187632[] = {listed({listed({listed({Value((a2_79476 + 0.4)), Value(1.2)}), listed({Value((a2_79476 + 0.4)), Value(1.5)}), listed({Value((a2_79476 + 0.28)), Value(1.5)})})}), ({ const Value t187633 = T6_79472; ({ const Value t187634[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t187633, NM(204), SITE(118813), t187634, uint32_t(1)); }); }), Value(1.6)}; invoke(t187631, NM(210), SITE(118814), t187632, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 91624
Value w13004(const Call& c) { (void)c;     Value a2_79650 = c[0]; 
return listed({listed({a2_79650, Value(0.0)}), listed({a2_79650, Value(2.7)})});
}
// function 92541
Value w13080(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79956 = c.fn->held_()[0];  Value K2_79957 = c[0]; Value i_79958 = c[1]; Value T6_79959 = c[2]; 
if (!truthy(({ const Value t188594[] = {K2_79957, i_79958}; call(G.wet3_2781, undefined, t188594, uint32_t(2)); }))) {
return ({ const Value t188595[] = {K2_79957, i_79958, T6_79959}; call(f3_79956, undefined, t188595, uint32_t(3)); });
}
Value z_79960 = add(({ const Value t188596[] = {get(K2_79957, NM(500), SITE(119386)), get(i_79958, NM(103), SITE(119387))}; call(G.far3_1205, undefined, t188596, uint32_t(2)); }), Value(24.0));
if (less(z_79960, Value(200.0), 0)) {
return undefined;
}
double m3_79961 = ({ Value t188597 = get(K2_79957, NM(116), SITE(119388)); (num(t188597) / num(add(z_79960, get(K2_79957, NM(587), SITE(119389))))); });
(void)({ const Value t188598[] = {K2_79957, ({ Obj* t188599 = object(2); copyInto(t188599, i_79958); t188599->put(NM(493), z_79960); Value{t188599}; }), ({ Obj* t188600 = object(5); copyInto(t188600, T6_79959); t188600->put(NM(477), ({ const Value t188601 = K2_79957; ({ const Value t188602[] = {get(i_79958, NM(103), SITE(119390)), z_79960}; invoke(t188601, NM(592), SITE(119391), t188602, uint32_t(2)); }); })); t188600->put(NM(8), add(({ const Value t188603 = K2_79957; ({ const Value t188604[] = {({ const Value t188605 = get(K2_79957, NM(104), SITE(119392)); ({ const Value t188606[] = {get(i_79958, NM(103), SITE(119393)), z_79960}; invoke(t188605, NM(81), SITE(119394), t188606, uint32_t(2)); }); }), z_79960}; invoke(t188603, NM(593), SITE(119395), t188604, uint32_t(2)); }); }), Value(1.0))); t188600->put(NM(302), Value(m3_79961)); t188600->put(NM(559), ({ const Value t188607[] = {K2_79957, z_79960}; call(G.near23_2768, undefined, t188607, uint32_t(2)); })); Value{t188600}; })}; call(f3_79956, undefined, t188598, uint32_t(3)); });
return undefined;
}
// fighter 93694
Value w13150(const Call& c) { (void)c;     Value P15_80193 = c[0]; Value a2_80194 = c[1]; Value b_80195 = c[2]; Value t188929 = c[3]; if (t188929.undef()) t188929 = Value(1.0); Value k_80196 = t188929; Value t188930 = c[4]; if (t188930.undef()) t188930 = Value(0.0); Value up6_80197 = t188930; 
Value R6_80198 = Value(function(w13151, "R6", 2, {a2_80194, up6_80197, k_80196, b_80195}, 2)); Value q2_80199 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t188931 = P15_80193; ({ const Value t188932[] = {({ const Value t188933 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t188934[] = {Value(function(w13152, "", 1, {R6_80198}, 2))}; invoke(t188933, NM(16), SITE(119587), t188934, uint32_t(1)); }); }), q2_80199}; invoke(t188931, NM(562), SITE(119588), t188932, uint32_t(2)); }); });
(void)({ const Value t188935 = P15_80193; ({ const Value t188936[] = {({ const Value t188937 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t188938[] = {Value(function(w13153, "", 1, {R6_80198}, 2))}; invoke(t188937, NM(16), SITE(119589), t188938, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t188935, NM(562), SITE(119590), t188936, uint32_t(2)); }); });
(void)({ const Value t188939 = P15_80193; ({ const Value t188940[] = {({ const Value t188941 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t188942[] = {Value(function(w13154, "", 1, {R6_80198}, 2))}; invoke(t188941, NM(16), SITE(119591), t188942, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t188939, NM(562), SITE(119592), t188940, uint32_t(2)); }); });
(void)({ const Value t188943 = P15_80193; ({ const Value t188944[] = {({ const Value t188945 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t188946[] = {Value(function(w13155, "", 1, {R6_80198}, 2))}; invoke(t188945, NM(16), SITE(119593), t188946, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t188943, NM(562), SITE(119594), t188944, uint32_t(3)); }); });
if (!truthy(up6_80197)) {
for (Walk t188947(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t188947.next();) { const Value t188948 = listOf(t188947.now()); Value x_80206 = element(t188948, 0.0); Value r4_80207 = element(t188948, 1.0);
{
(void)({ const Value t188949 = P15_80193; ({ const Value t188950[] = {listed({listed({({ const Value t188951[] = {x_80206, Value(1.4)}; call(R6_80198, undefined, t188951, uint32_t(2)); }), ({ const Value t188952[] = {x_80206, r4_80207}; call(R6_80198, undefined, t188952, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_80193, NM(302), SITE(119595)))) * num(k_80196))))}; invoke(t188949, NM(210), SITE(119596), t188950, uint32_t(3)); }); });
(void)({ const Value t188953 = P15_80193; ({ Arr* t188954 = array(4); spread(t188954, ({ const Value t188955[] = {x_80206, r4_80207}; call(R6_80198, undefined, t188955, uint32_t(2)); })); t188954->push(Value((num(r4_80207) * num(k_80196)))); t188954->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t188954->push(Value(false)); const Value t188954r = invoke(t188953, NM(349), SITE(119597), t188954->a, uint32_t(t188954->n)); keep(t188954); t188954r; }); });
}
}
}
return undefined;
}
// oldlodge 94535
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80696 = c[0]; Value i_80697 = c[1]; Value T6_80698 = c[2]; 
Value o_80699 = ({ const Value t190431[] = {K2_80696, i_80697, T6_80698, Value(18.0)}; call(G.across_2711, undefined, t190431, uint32_t(4)); });
if (!truthy(o_80699)) {
return undefined;
}
Value P15_80700 = ({ const Value t190432[] = {K2_80696, get(o_80699, NM(790), SITE(120490)), made(SHAPE(1567), {Value(Jmax(1.0, (0.9 / num(get(get(o_80699, NM(790), SITE(120491)), NM(302), SITE(120492)))))), Value((less(({ const Value t190433 = T6_80698; ({ const Value t190434[] = {Value(1.0)}; invoke(t190433, NM(61), SITE(120493), t190434, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190432, uint32_t(3)); }); Value wood5_80701 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t190435(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t190435.next();) { const Value t190436 = listOf(t190435.now()); Value a2_80702 = element(t190436, 0.0); Value w_80703 = element(t190436, 1.0); Value h4_80704 = element(t190436, 2.0);
{
(void)({ const Value t190437 = P15_80700; ({ const Value t190438[] = {a2_80702, Value((-1.0)), w_80703, h4_80704, Value(8.0), wood5_80701, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t190437, NM(282), SITE(120494), t190438, uint32_t(9)); }); });
(void)({ const Value t190439 = P15_80700; ({ const Value t190440[] = {add(a2_80702, Value(2.0)), Value(1.4), Value(double(i32((num(w_80703) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80697, NM(492), SITE(120495)), a2_80702)}; invoke(t190439, NM(569), SITE(120496), t190440, uint32_t(9)); }); });
}
}
for (Walk t190441(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t190441.next();) { Value a2_80705 = t190441.now();
{
(void)({ const Value t190442 = P15_80700; ({ const Value t190443[] = {a2_80705, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t190442, NM(476), SITE(120497), t190443, uint32_t(5)); }); });
if (less(get(get(K2_80696, NM(501), SITE(120498)), NM(490), SITE(120499)), Value(8.0), 0)) {
(void)({ const Value t190444 = P15_80700; ({ const Value t190445[] = {add(a2_80705, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t190444, NM(573), SITE(120500), t190445, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190446 = P15_80700; ({ const Value t190447[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t190446, NM(476), SITE(120501), t190447, uint32_t(5)); }); });
{ double e_80706 = 0.0;
for (; (e_80706 < 9.0); (e_80706 = (e_80706 + 1.0))) {
(void)({ const Value t190449 = P15_80700; ({ const Value t190450[] = {Value(((-66.0) + (e_80706 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t190451[] = {get(i_80697, NM(492), SITE(120502)), Value(e_80706)}; call(G.hash_268, undefined, t190451, uint32_t(2)); }))))), TX(537), Value(e_80706)}; invoke(t190449, NM(574), SITE(120503), t190450, uint32_t(5)); }); });
} }
(void)({ const Value t190452 = P15_80700; ({ const Value t190453[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190452, NM(476), SITE(120504), t190453, uint32_t(5)); }); });
(void)({ const Value t190454[] = {K2_80696, P15_80700, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t190454, uint32_t(6)); });
return undefined;
}
// function 94581
Value w13234(const Call& c) { (void)c;     Value __80729 = c[0]; Value e_80730 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80730) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80730) * 3.0))), Value(1.4)})});
}
// lowjets 95291
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81215 = c[0]; Value q2_81216 = c[1]; Value T6_81217 = c[2]; 
double w_81218 = 900.0; double t_81219 = Jmod(({ double t191762 = (num(get(K2_81215, NM(502), SITE(121318))) * 150.0); (t191762 + (num(({ const Value t191760 = T6_81217; ({ const Value t191761[] = {Value(1.0)}; invoke(t191760, NM(61), SITE(121319), t191761, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81220 = (less(({ const Value t191763 = T6_81217; ({ const Value t191764[] = {Value(2.0)}; invoke(t191763, NM(61), SITE(121320), t191764, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81221 = 0.0;
for (; (e_81221 < 2.0); (e_81221 = (e_81221 + 1.0))) {
{
Value X_81222 = ({ Value t191766 = get(q2_81216, NM(103), SITE(121321)); add(t191766, Value((d_81220 * ((t_81219 - w_81218) - (e_81221 * 46.0))))); }); double a2_81223 = std::fabs((num(X_81222) - num(get(q2_81216, NM(103), SITE(121322)))));
if ((a2_81223 > w_81218)) {
continue;
}
const Value t191775 = listOf(listed({({ const Value t191767 = K2_81215; ({ const Value t191768[] = {X_81222, get(q2_81216, NM(493), SITE(121323))}; invoke(t191767, NM(592), SITE(121324), t191768, uint32_t(2)); }); }), ({ const Value t191769 = K2_81215; ({ const Value t191770[] = {({ Value t191774 = ({ Value t191773 = add(({ const Value t191771 = get(K2_81215, NM(104), SITE(121325)); ({ const Value t191772[] = {X_81222, get(q2_81216, NM(493), SITE(121326))}; invoke(t191771, NM(81), SITE(121327), t191772, uint32_t(2)); }); }), Value(46.0)); add(t191773, Value((6.0 * std::sin((num(X_81222) / 160.0))))); }); add(t191774, Value((e_81221 * 7.0))); }), get(q2_81216, NM(493), SITE(121328))}; invoke(t191769, NM(593), SITE(121329), t191770, uint32_t(2)); }); })})); Value x_81224 = element(t191775, 0.0); Value y_81225 = element(t191775, 1.0); Value P15_81226 = ({ Value t191777 = ({ Obj* t191776 = object(3); copyInto(t191776, T6_81217); t191776->put(NM(7), x_81224); t191776->put(NM(8), y_81225); Value{t191776}; }); f477(K2_81215, t191777, made(SHAPE(273), {Value(d_81220)})); });
(void)({ const Value t191778 = get(K2_81215, NM(186), SITE(121330)); const Value t191780 = get(t191778, NM(30), SITE(121331)); const double t191781 = (num(t191780) * (1.0 - num(({ const Value t191782[] = {Value(a2_81223), Value((w_81218 * 0.8)), Value(w_81218)}; call(G.ease_267, undefined, t191782, uint32_t(3)); })))); set(t191778, NM(30), Value(t191781), SITE(121332)); t191781; });
(void)({ const Value t191783 = P15_81226; ({ const Value t191784[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t191783, NM(562), SITE(121333), t191784, uint32_t(2)); }); });
(void)({ const Value t191785 = P15_81226; ({ const Value t191786[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t191785, NM(562), SITE(121334), t191786, uint32_t(2)); }); });
(void)({ const Value t191787 = P15_81226; ({ const Value t191788[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t191787, NM(562), SITE(121335), t191788, uint32_t(3)); }); });
if (less(get(get(K2_81215, NM(207), SITE(121336)), NM(65), SITE(121337)), Value(0.2), 1)) {
{
(void)({ const Value t191789 = P15_81226; ({ const Value t191790[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t191789, NM(133), SITE(121338), t191790, uint32_t(5)); }); });
(void)({ const Value t191791 = P15_81226; ({ const Value t191792[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t191791, NM(133), SITE(121339), t191792, uint32_t(5)); }); });
}
}
(void)({ const Value t191793 = get(K2_81215, NM(186), SITE(121340)); const Value t191795 = get(t191793, NM(30), SITE(121341)); const double t191796 = (num(t191795) / Jmax(0.001, (1.0 - num(({ const Value t191797[] = {Value(a2_81223), Value((w_81218 * 0.8)), Value(w_81218)}; call(G.ease_267, undefined, t191797, uint32_t(3)); }))))); set(t191793, NM(30), Value(t191796), SITE(121342)); t191796; });
}
} }
return undefined;
}
// muledeer 95777
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81500 = c[0]; Value q2_81501 = c[1]; Value T6_81502 = c[2]; 
(void)({ const Value t192465[] = {K2_81500, q2_81501, (less(({ const Value t192466 = T6_81502; ({ const Value t192467[] = {Value(2.0)}; invoke(t192466, NM(61), SITE(121739), t192467, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2032) : TX(2031)), Value((2.0 + double(i32((num(({ const Value t192468 = T6_81502; ({ const Value t192469[] = {Value(1.0)}; invoke(t192468, NM(61), SITE(121740), t192469, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1994), {TX(2031), listed({TX(12884), TX(12915)}), Value(0.86)})}; call(G.flock_3026, undefined, t192465, uint32_t(6)); });
return undefined;
}
// prairiedogs 96118
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81716 = c[0]; Value q2_81717 = c[1]; Value T6_81718 = c[2]; 
Value P15_81719 = f477(K2_81716, T6_81718, undefined); Value hide_81720 = ({ const Value t192985[] = {Value(std::sin(num(({ double t192986 = (num(get(K2_81716, NM(502), SITE(122058))) * 0.17); add(Value(t192986), get(q2_81717, NM(495), SITE(122059))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t192985, uint32_t(3)); });
{ double e_81721 = 0.0;
for (; (e_81721 < 6.0); (e_81721 = (e_81721 + 1.0))) {
{
Value a2_81722 = ({ double t192990 = ((e_81721 - 2.5) * 1.7); add(Value(t192990), ({ const Value t192988 = T6_81718; ({ const Value t192989[] = {Value(e_81721)}; invoke(t192988, NM(61), SITE(122060), t192989, uint32_t(1)); }); })); }); bool up6_81723 = (std::sin(({ double t192991 = (num(get(K2_81716, NM(502), SITE(122061))) * 0.3); (t192991 + (e_81721 * 2.0)); })) > 0.3);
(void)({ const Value t192992 = P15_81719; ({ const Value t192993[] = {listed({listed({Value((num(a2_81722) - 0.6)), Value(0.0)}), listed({Value((num(a2_81722) - 0.25)), Value(0.2)}), listed({add(a2_81722, Value(0.25)), Value(0.2)}), listed({add(a2_81722, Value(0.6)), Value(0.0)})}), ({ const Value t192994 = K2_81716; ({ const Value t192995[] = {({ const Value t192996 = get(K2_81716, NM(207), SITE(122062)); ({ const Value t192997[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t192996, NM(193), SITE(122063), t192997, uint32_t(1)); }); }), Value(0.5)}; invoke(t192994, NM(584), SITE(122064), t192995, uint32_t(2)); }); })}; invoke(t192992, NM(562), SITE(122065), t192993, uint32_t(2)); }); });
if ((less(hide_81720, Value(0.5), 0) || (e_81721 == 1.0))) {
(void)({ const Value t192998 = K2_81716; ({ const Value t192999[] = {((up6_81723 || (e_81721 == 1.0)) ? TX(11694) : TX(1189)), add(add(get(q2_81717, NM(103), SITE(122066)), a2_81722), Value(0.1)), get(q2_81717, NM(493), SITE(122067)), made(SHAPE(2008), {Value((truthy(double(i32(e_81721) & i32(1.0))) ? 1.0 : (-1.0))), TX(12958), Value(0.72), Value(({ Value t193002 = element(({ const Value t193000 = T6_81718; ({ const Value t193001[] = {add(get(q2_81717, NM(103), SITE(122068)), a2_81722)}; invoke(t193000, NM(81), SITE(122069), t193001, uint32_t(1)); }); }), 1.0); (num(t193002) - (0.14 * num(get(T6_81718, NM(302), SITE(122070))))); }))})}; invoke(t192998, NM(1156), SITE(122071), t192999, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// bulbs 96377
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81899 = c[0]; Value P15_81900 = c[1]; Value a2_81901 = c[2]; Value b_81902 = c[3]; Value d_81903 = c[4]; Value e_81904 = c[5]; Value n3_81905 = c[6]; Value t193445 = c[7]; if (t193445.undef()) t193445 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_81906 = t193445; Value t193446 = c[8]; if (t193446.undef()) t193446 = Value(1.6); Value r4_81907 = t193446; Value t193447 = c[9]; if (t193447.undef()) t193447 = Value(2.4); Value v_81908 = t193447; 
if (less(get(get(K2_81899, NM(207), SITE(122369)), NM(65), SITE(122370)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t193448[] = {K2_81899, P15_81900, Value(function(w13444, "", 2, {n3_81905, a2_81901, d_81903, b_81902, e_81904, v_81908, r4_81907, q2_81906}, 2))}; call(G.alive_2620, undefined, t193448, uint32_t(3)); });
return undefined;
}
// at19 96679
Value f13468(double a2_82095, double b_82096, Value u_82097, double vx_82087, double vy_82088) { Globals& G = *now_; 
return listed({({ const Value t194136[] = {Value(a2_82095), Value(vx_82087), u_82097}; call(G.mix3_265, undefined, t194136, uint32_t(3)); }), ({ const Value t194137[] = {Value(b_82096), Value(vy_82088), u_82097}; call(G.mix3_265, undefined, t194137, uint32_t(3)); })});
}
// ripple 98855
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83267 = c[0]; Value x_83268 = c[1]; Value y_83269 = c[2]; Value w_83270 = c[3]; Value t196455 = c[4]; if (t196455.undef()) t196455 = Value(3.0); Value n3_83271 = t196455; 
const Value t196456 = K2_83267; needObject(t196456); Value c2_83272 = get(t196456, NM(186), SITE(124075));
(void)({ const Value t196459 = ({ const Value t196457 = K2_83267; ({ const Value t196458[] = {G.WHITE12_3097, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83267, NM(207), SITE(124076)), NM(576), SITE(124077)))))))}; invoke(t196457, NM(555), SITE(124078), t196458, uint32_t(2)); }); }); set(c2_83272, NM(289), t196459, SITE(124079)); t196459; });
(void)({ const double t196460 = 0.8; set(c2_83272, NM(290), Value(t196460), SITE(124080)); t196460; });
(void)({ const Value t196461 = c2_83272; invoke(t196461, NM(119), SITE(124081), nullptr, uint32_t(0)); });
{ double e_83273 = 0.0;
for (; less(Value(e_83273), n3_83271, 0); (e_83273 = (e_83273 + 1.0))) {
{
Value u_83274 = ({ Value t196463 = get(K2_83267, NM(502), SITE(124082)); f417(t196463, 0.3, e_83273, n3_83271, undefined); });
(void)({ const Value t196464 = c2_83272; ({ const Value t196465[] = {Value((num(x_83268) - (num(w_83270) * num(add(Value(0.6), u_83274))))), add(y_83269, Value((num(u_83274) * 3.0)))}; invoke(t196464, NM(326), SITE(124083), t196465, uint32_t(2)); }); });
(void)({ const Value t196466 = c2_83272; ({ const Value t196467[] = {add(x_83268, Value((num(w_83270) * num(add(Value(0.6), u_83274))))), add(y_83269, Value((num(u_83274) * 3.0)))}; invoke(t196466, NM(276), SITE(124084), t196467, uint32_t(2)); }); });
}
} }
(void)({ const Value t196468 = c2_83272; invoke(t196468, NM(291), SITE(124085), nullptr, uint32_t(0)); });
return undefined;
}
// function 99055
Value w13741(const Call& c) { (void)c;   const Value K2_83396 = c.fn->held_()[0]; const Value k_83400 = c.fn->held_()[1]; const Value i_83397 = c.fn->held_()[2];   
{ double j_83401 = 0.0;
for (; (j_83401 < 5.0); (j_83401 = (j_83401 + 1.0))) {
(void)({ const Value t196898 = K2_83396; ({ const Value t196899[] = {k_83400, Value(({ double t196901 = (num(get(i_83397, NM(103), SITE(124387))) - 9.5); (t196901 + ({ double t196900 = j_83401; (t196900 * (equal(k_83400, TX(1685)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83397, NM(493), SITE(124388))) - 1.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83401) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t196902 = (num(get(K2_83396, NM(502), SITE(124389))) * 0.3); (t196902 + (j_83401 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13078), TX(13078), ({ Value t196903 = get(K2_83396, NM(502), SITE(124390)); add(t196903, Value(j_83401)); }), Value(double(i32(j_83401) & i32(3.0)))})}; invoke(t196898, NM(1156), SITE(124391), t196899, uint32_t(4)); }); });
} }
return undefined;
}
// set7 100866
Value w13923(const Call& c) { (void)c;     Value n3_84203 = c[0]; Value f3_84204 = c[1]; 
return ({ const Value t199362 = global(NM(122), SITE(125971)); ({ const Value t199363[] = {made(SHAPE(6), {n3_84203}), Value(function(w13924, "", 2, {f3_84204}, 2))}; invoke(t199362, NM(123), SITE(125972), t199363, uint32_t(2)); }); });
}
// bloom 100881
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84222 = c[0]; Value s2_84223 = c[1]; Value x_84224 = c[2]; Value y_84225 = c[3]; Value rx_84226 = c[4]; Value ry_84227 = c[5]; Value a2_84228 = c[6]; Value b_84229 = c[7]; 
{ double e_84230 = 0.0;
for (; (e_84230 < 11.0); (e_84230 = (e_84230 + 1.0))) {
{
Value q2_84231 = ({ double t199383 = (e_84230 * 2.4); add(Value(t199383), ({ const Value t199382[] = {s2_84223, Value(e_84230)}; call(G.hash_268, undefined, t199382, uint32_t(2)); })); }); double d_84232 = std::sqrt(((e_84230 + 0.5) / 11.0)); double k_84233 = (0.24 + (0.14 * num(({ const Value t199384[] = {s2_84223, Value(e_84230), Value(3.0)}; call(G.hash_268, undefined, t199384, uint32_t(3)); }))));
(void)({ const Value t199385 = P15_84222; ({ const Value t199386[] = {({ const Value t199387[] = {add(s2_84223, Value(e_84230)), add(x_84224, Value((((std::cos(num(q2_84231)) * num(rx_84226)) * d_84232) * 0.86))), add(y_84225, Value((((std::sin(num(q2_84231)) * num(ry_84227)) * d_84232) * 0.86))), Value((num(rx_84226) * k_84233)), Value(((num(ry_84227) * k_84233) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t199387, uint32_t(7)); }), (truthy(Jmod(e_84230, 3.0)) ? a2_84228 : b_84229), Value(false)}; invoke(t199385, NM(562), SITE(125980), t199386, uint32_t(3)); }); });
}
} }
return undefined;
}
// areca 100926
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84275 = c[0]; 
Value m3_84276 = listed({({ const Value t199437[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3196, undefined, t199437, uint32_t(6)); })});
{ double i_84278 = 0.0;
for (; (i_84278 < 7.0); (i_84278 = (i_84278 + 1.0))) {
{
double u_84279 = (i_84278 / 6.0); Value a2_84280 = ({ const Value t199439[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84279)}; call(G.mix3_265, undefined, t199439, uint32_t(3)); });
(void)({ const Value t199440 = m3_84276; ({ const Value t199441[] = {({ const Value t199442[] = {Value(0.0), Value(0.8), a2_84280, Value((0.17 + (0.03 * num(({ const Value t199443[] = {s2_84275, Value(i_84278)}; call(G.hash_268, undefined, t199443, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3200, undefined, t199442, uint32_t(6)); })}; invoke(t199440, NM(2), SITE(125993), t199441, uint32_t(1)); }); });
}
} }
(void)({ const Value t199444 = m3_84276; ({ const Value t199445[] = {({ const Value t199446[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3196, undefined, t199446, uint32_t(5)); })}; invoke(t199444, NM(2), SITE(125994), t199445, uint32_t(1)); }); });
Value g_84277 = ({ const Value t199447[] = {m3_84276}; call(G.many3_3195, undefined, t199447, uint32_t(1)); });
(void)({ const Value t199448 = element(m3_84276, 0.0); set(g_84277, NM(52), t199448, SITE(125995)); t199448; });
return g_84277;
}
// oilpalm 103518
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85566 = c[0]; 
Value bark2_85567 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85568 = listed({bark2_85567});
{ double i_85570 = 0.0;
for (; (i_85570 < 13.0); (i_85570 = (i_85570 + 1.0))) {
{
double u_85571 = (i_85570 / 12.0); Value a2_85572 = ({ Value t202977 = ({ const Value t202975[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85571)}; call(G.mix3_265, undefined, t202975, uint32_t(3)); }); add(t202977, Value((0.1 * (num(({ const Value t202976[] = {s2_85566, Value(i_85570)}; call(G.hash_268, undefined, t202976, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202978 = m3_85568; ({ const Value t202979[] = {({ const Value t202980[] = {Value(0.0), Value(0.48), a2_85572, Value((0.5 + (0.08 * num(({ const Value t202981[] = {s2_85566, Value(i_85570), Value(2.0)}; call(G.hash_268, undefined, t202981, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85572)))))), Value(0.055), Value(4.0)}; call(G.frond_3200, undefined, t202980, uint32_t(7)); })}; invoke(t202978, NM(2), SITE(128281), t202979, uint32_t(1)); }); });
}
} }
Value g_85569 = ({ const Value t202982[] = {m3_85568}; call(G.many3_3195, undefined, t202982, uint32_t(1)); });
(void)({ const Value t202983 = bark2_85567; set(g_85569, NM(52), t202983, SITE(128282)); t202983; });
(void)({ const double t202984 = 14.0; set(g_85569, NM(56), Value(t202984), SITE(128283)); t202984; });
(void)({ const Value t202985 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85569, NM(57), t202985, SITE(128284)); t202985; });
return g_85569;
}
// berrystall 105005
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86280 = c[0]; Value q2_86281 = c[1]; Value T6_86282 = c[2]; 
Value P15_86283 = ({ const Value t205062[] = {K2_86280, get(T6_86282, NM(7), SITE(129478)), get(T6_86282, NM(8), SITE(129479)), get(T6_86282, NM(302), SITE(129480)), get(T6_86282, NM(190), SITE(129481))}; call(G.pen5_3186, undefined, t205062, uint32_t(5)); }); Value f3_86284 = get(T6_86282, NM(204), SITE(129482)); const Value t205063 = K2_86280; needObject(t205063); Value L5_86285 = get(t205063, NM(207), SITE(129483));
(void)({ const Value t205064 = T6_86282; ({ const Value t205065[] = {get(T6_86282, NM(7), SITE(129484)), get(T6_86282, NM(8), SITE(129485)), Value(2.4)}; invoke(t205064, NM(239), SITE(129486), t205065, uint32_t(3)); }); });
(void)({ const double t205066 = 0.9; set(get(K2_86280, NM(186), SITE(129487)), NM(290), Value(t205066), SITE(129488)); t205066; });
(void)({ const Value t205067 = P15_86283; ({ const Value t205068[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t205069[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86284, undefined, t205069, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86282, NM(302), SITE(129489))))))}; invoke(t205067, NM(210), SITE(129490), t205068, uint32_t(3)); }); });
{ double e_86286 = 0.0;
for (; (e_86286 < 8.0); (e_86286 = (e_86286 + 1.0))) {
(void)({ const Value t205071 = P15_86283; ({ const Value t205072[] = {listed({listed({Value(((-2.6) + (e_86286 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86286 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86286 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86286 * 0.65))), Value(2.3)})}), ({ const Value t205073[] = {(truthy(double(i32(e_86286) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86284, undefined, t205073, uint32_t(1)); }), Value(false)}; invoke(t205071, NM(562), SITE(129491), t205072, uint32_t(3)); }); });
} }
(void)({ const Value t205074 = P15_86283; ({ const Value t205075[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t205074, NM(210), SITE(129492), t205075, uint32_t(1)); }); });
(void)({ const Value t205076 = K2_86280; ({ const Value t205077[] = {add(get(q2_86281, NM(103), SITE(129493)), Value(0.5)), add(get(q2_86281, NM(493), SITE(129494)), Value(0.4)), ({ Obj* t205078 = object(4); copyInto(t205078, ({ const Value t205079 = K2_86280; ({ const Value t205080[] = {get(q2_86281, NM(495), SITE(129495))}; invoke(t205079, NM(631), SITE(129496), t205080, uint32_t(1)); }); })); t205078->put(NM(370), Value((-1.0))); t205078->put(NM(297), Value(3.0)); t205078->put(NM(361), TX(500)); Value{t205078}; })}; invoke(t205076, NM(505), SITE(129497), t205077, uint32_t(3)); }); });
(void)({ const Value t205081 = P15_86283; ({ const Value t205082[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t205083[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86284, undefined, t205083, uint32_t(1)); })}; invoke(t205081, NM(476), SITE(129498), t205082, uint32_t(5)); }); });
{ double j_86287 = 0.0;
for (; (j_86287 < 4.0); (j_86287 = (j_86287 + 1.0))) {
{
(void)({ const Value t205085 = P15_86283; ({ const Value t205086[] = {Value(((-1.9) + j_86287)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t205087[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86284, undefined, t205087, uint32_t(1)); })}; invoke(t205085, NM(476), SITE(129499), t205086, uint32_t(5)); }); });
{ double e_86288 = 0.0;
for (; (e_86288 < 5.0); (e_86288 = (e_86288 + 1.0))) {
(void)({ const Value t205089 = P15_86283; ({ const Value t205090[] = {Value(({ double t205091 = ((-1.76) + j_86287); (t205091 + (e_86288 * 0.13)); })), Value((1.02 + (double(i32(e_86288) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t205092[] = {((j_86287 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86287 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86284, undefined, t205092, uint32_t(1)); }), Value(false)}; invoke(t205089, NM(349), SITE(129500), t205090, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t205093 = T6_86282; ({ const Value t205094[] = {Value(1.0)}; invoke(t205093, NM(61), SITE(129501), t205094, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205095 = K2_86280; ({ const Value t205096[] = {Value((num(get(q2_86281, NM(103), SITE(129502))) - 3.0)), get(q2_86281, NM(493), SITE(129503)), ({ Obj* t205097 = object(3); copyInto(t205097, ({ const Value t205098 = K2_86280; ({ const Value t205099[] = {add(get(q2_86281, NM(495), SITE(129504)), Value(2.0))}; invoke(t205098, NM(631), SITE(129505), t205099, uint32_t(1)); }); })); t205097->put(NM(370), Value(1.0)); t205097->put(NM(84), TX(1074)); Value{t205097}; })}; invoke(t205095, NM(505), SITE(129506), t205096, uint32_t(3)); }); });
}
if (less(get(L5_86285, NM(65), SITE(129507)), Value(0.01), 1)) {
(void)({ const Value t205100[] = {K2_86280, P15_86283, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3263, Value(1.0), Value(1.8)}; call(G.lampRow_3246, undefined, t205100, uint32_t(6)); });
}
return undefined;
}
// noviceride 105163
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86391 = c[0]; Value q2_86392 = c[1]; Value T6_86393 = c[2]; 
double dir_86394 = (less(({ const Value t205428 = T6_86393; ({ const Value t205429[] = {Value(1.0)}; invoke(t205428, NM(61), SITE(129733), t205429, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86395 = (Jmod((Jmod(({ double t205432 = (num(get(K2_86391, NM(502), SITE(129734))) * 0.7); (t205432 + (num(({ const Value t205430 = T6_86393; ({ const Value t205431[] = {Value(2.0)}; invoke(t205430, NM(61), SITE(129735), t205431, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86396 = get(T6_86393, NM(204), SITE(129736)); Value a2_86397 = get(get(K2_86391, NM(186), SITE(129737)), NM(30), SITE(129738));
(void)({ Value t205435 = get(K2_86391, NM(186), SITE(129739)); ({ const double t205434 = (num(a2_86397) * num(({ const Value t205433[] = {Value(std::fabs(u_86395)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t205433, uint32_t(3)); }))); set(t205435, NM(30), Value(t205434), SITE(129740)); t205434; }); });
{ double j_86398 = 0.0;
for (; (j_86398 < 3.0); (j_86398 = (j_86398 + 1.0))) {
{
Value X_86399 = ({ Value t205437 = get(q2_86392, NM(103), SITE(129741)); add(t205437, Value((dir_86394 * (u_86395 - (j_86398 * 4.0))))); }); const Value t205439 = listOf(({ const Value t205438[] = {K2_86391, X_86399, get(q2_86392, NM(493), SITE(129742))}; call(G.foot4_3237, undefined, t205438, uint32_t(3)); })); Value x_86400 = element(t205439, 0.0); Value y_86401 = element(t205439, 1.0); Value m3_86402 = element(t205439, 2.0); Value P15_86403 = ({ const Value t205440[] = {K2_86391, x_86400, y_86401, m3_86402, get(T6_86393, NM(190), SITE(129743)), Value(dir_86394)}; call(G.pen5_3186, undefined, t205440, uint32_t(6)); });
(void)({ const Value t205441 = K2_86391; ({ const Value t205442[] = {TX(1431), X_86399, get(q2_86392, NM(493), SITE(129744)), made(SHAPE(2098), {Value(dir_86394), Value(((u_86395 * 1.5) + j_86398)), ({ Value t205443 = listed({TX(1487), TX(12534), TX(13187)}); element(t205443, j_86398); }), ({ Value t205444 = get(K2_86391, NM(502), SITE(129745)); add(t205444, Value(j_86398)); }), Value(0.84)})}; invoke(t205441, NM(1156), SITE(129746), t205442, uint32_t(4)); }); });
(void)({ const Value t205445 = P15_86403; ({ const Value t205446[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t205447[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86396, undefined, t205447, uint32_t(1)); })}; invoke(t205445, NM(747), SITE(129747), t205446, uint32_t(2)); }); });
(void)({ const Value t205448 = P15_86403; ({ const Value t205449[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t205450[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86396, undefined, t205450, uint32_t(1)); })}; invoke(t205448, NM(562), SITE(129748), t205449, uint32_t(2)); }); });
(void)({ const Value t205451 = P15_86403; ({ const Value t205452[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t205453[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86396, undefined, t205453, uint32_t(1)); })}; invoke(t205451, NM(349), SITE(129749), t205452, uint32_t(4)); }); });
(void)({ const Value t205454 = P15_86403; ({ const Value t205455[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t205456[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86396, undefined, t205456, uint32_t(1)); })}; invoke(t205454, NM(562), SITE(129750), t205455, uint32_t(2)); }); });
(void)({ const Value t205457 = K2_86391; ({ const Value t205458[] = {Value((num(X_86399) - (dir_86394 * 0.9))), Value((num(get(q2_86392, NM(493), SITE(129751))) - 0.3)), ({ Obj* t205459 = object(3); copyInto(t205459, ({ const Value t205460 = K2_86391; ({ const Value t205461[] = {({ Value t205462 = get(q2_86392, NM(495), SITE(129752)); add(t205462, Value(j_86398)); })}; invoke(t205460, NM(631), SITE(129753), t205461, uint32_t(1)); }); })); t205459->put(NM(496), Value(((u_86395 * 4.2) + j_86398))); t205459->put(NM(370), Value(dir_86394)); Value{t205459}; })}; invoke(t205457, NM(505), SITE(129754), t205458, uint32_t(3)); }); });
(void)({ const Value t205463 = P15_86403; ({ const Value t205464[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86393, NM(190), SITE(129755)), Value(1.2)}; invoke(t205463, NM(210), SITE(129756), t205464, uint32_t(3)); }); });
(void)({ const Value t205465 = P15_86403; ({ const Value t205466[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t205467[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86396, undefined, t205467, uint32_t(1)); })}; invoke(t205465, NM(747), SITE(129757), t205466, uint32_t(2)); }); });
}
} }
{ double j_86404 = 0.0;
for (; (j_86404 < 3.0); (j_86404 = (j_86404 + 1.0))) {
{
(void)({ const Value t205469 = K2_86391; ({ const Value t205470[] = {({ Value t205471 = get(q2_86392, NM(103), SITE(129758)); add(t205471, Value((dir_86394 * ((u_86395 + 3.4) + (j_86404 * 1.2))))); }), get(q2_86392, NM(493), SITE(129759)), ({ Obj* t205472 = object(3); copyInto(t205472, ({ const Value t205473 = K2_86391; ({ const Value t205474[] = {({ Value t205475 = add(get(q2_86392, NM(495), SITE(129760)), Value(5.0)); add(t205475, Value(j_86404)); })}; invoke(t205473, NM(631), SITE(129761), t205474, uint32_t(1)); }); })); t205472->put(NM(496), Value(((u_86395 * 4.2) + j_86404))); t205472->put(NM(370), Value(dir_86394)); Value{t205472}; })}; invoke(t205469, NM(505), SITE(129762), t205470, uint32_t(3)); }); });
const Value t205478 = listOf(({ const Value t205476[] = {K2_86391, ({ Value t205477 = get(q2_86392, NM(103), SITE(129763)); add(t205477, Value((dir_86394 * ((u_86395 + 3.4) + (j_86404 * 1.2))))); }), get(q2_86392, NM(493), SITE(129764))}; call(G.foot4_3237, undefined, t205476, uint32_t(3)); })); Value x_86405 = element(t205478, 0.0); Value y_86406 = element(t205478, 1.0); Value m3_86407 = element(t205478, 2.0); Value P15_86408 = ({ const Value t205479[] = {K2_86391, x_86405, y_86406, m3_86407, get(T6_86393, NM(190), SITE(129765)), Value(dir_86394)}; call(G.pen5_3186, undefined, t205479, uint32_t(6)); });
if ((j_86404 < 2.0)) {
(void)({ const Value t205480 = P15_86408; ({ const Value t205481[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t205482[] = {(truthy(j_86404) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86396, undefined, t205482, uint32_t(1)); })}; invoke(t205480, NM(349), SITE(129766), t205481, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205483 = a2_86397; set(get(K2_86391, NM(186), SITE(129767)), NM(30), t205483, SITE(129768)); t205483; });
return undefined;
}
// flip2 105281
Value w14220(const Call& c) { (void)c;     Value T6_86457 = c[0]; Value t205564 = c[1]; if (t205564.undef()) t205564 = Value(1.0); Value n3_86458 = t205564; 
return Value((less(({ const Value t205565 = T6_86457; ({ const Value t205566[] = {n3_86458}; invoke(t205565, NM(61), SITE(129836), t205566, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// ridge4 105290
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86472 = c[0]; Value k_86473 = c[1]; Value x_86474 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205587[] = {sd_86472, k_86473, x_86474}; call(G.noise_269, undefined, t205587, uint32_t(3)); })))));
}
// function 105903
Value w14256(const Call& c) { (void)c;   const Value a2_86665 = c.fn->held_()[0]; const double d_86671 = num(c.fn->held_()[1]);  Value __86672 = c[0]; Value e_86673 = c[1]; 
return listed({add(a2_86665, Value((d_86671 * f14254(((num(e_86673) * 100.0) / 12.0))))), Value(((num(e_86673) * 100.0) / 12.0))});
}
// function 106690
Value w14339(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87248 = c.fn->held_()[0]; const Value q2_87249 = c.fn->held_()[1]; const double dir_87251 = num(c.fn->held_()[2]); const Value u_87252 = c.fn->held_()[3]; const Value T6_87250 = c.fn->held_()[4]; const Value f3_87254 = c.fn->held_()[5];   
(void)({ Value t207841 = ({ Value t207840 = get(q2_87249, NM(103), SITE(131174)); add(t207840, Value((dir_87251 * num(add(u_87252, Value(2.2)))))); }); Value t207842 = get(q2_87249, NM(493), SITE(131175)); Value t207843 = get(q2_87249, NM(495), SITE(131176)); f3275(K2_87248, t207841, t207842, t207843, Value(dir_87251), Value((num(u_87252) * 4.0))); });
{ double j_87255 = 0.0;
for (; (j_87255 < 2.0); (j_87255 = (j_87255 + 1.0))) {
{
Value X_87256 = ({ Value t207845 = get(q2_87249, NM(103), SITE(131177)); add(t207845, Value((dir_87251 * (num(u_87252) - (j_87255 * 2.8))))); }); const Value t207847 = listOf(({ const Value t207846[] = {K2_87248, X_87256, get(q2_87249, NM(493), SITE(131178))}; call(G.foot4_3237, undefined, t207846, uint32_t(3)); })); Value x_87257 = element(t207847, 0.0); Value y_87258 = element(t207847, 1.0); Value m3_87259 = element(t207847, 2.0); Value P15_87260 = ({ const Value t207848[] = {K2_87248, x_87257, y_87258, m3_87259, get(T6_87250, NM(190), SITE(131179)), Value(dir_87251)}; call(G.pen5_3186, undefined, t207848, uint32_t(6)); });
(void)({ const Value t207849 = K2_87248; ({ const Value t207850[] = {TX(13053), X_87256, get(q2_87249, NM(493), SITE(131180)), made(SHAPE(2111), {Value(dir_87251), Value(({ double t207851 = (num(u_87252) * 1.8); (t207851 + j_87255); })), ({ Value t207852 = get(K2_87248, NM(502), SITE(131181)); add(t207852, Value(j_87255)); }), (truthy(j_87255) ? TX(13191) : TX(13190)), Value(1.14)})}; invoke(t207849, NM(1156), SITE(131182), t207850, uint32_t(4)); }); });
(void)({ const Value t207853 = P15_87260; ({ const Value t207854[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t207855[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87254, undefined, t207855, uint32_t(1)); })}; invoke(t207853, NM(747), SITE(131183), t207854, uint32_t(2)); }); });
(void)({ const Value t207856 = P15_87260; ({ const Value t207857[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87250, NM(190), SITE(131184)), Value(0.7)}; invoke(t207856, NM(210), SITE(131185), t207857, uint32_t(3)); }); });
}
} }
return undefined;
}
// soup 108077
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87474 = c[0]; 
const Value t208133 = S44_87474; needObject(t208133); Value P15_87475 = get(t208133, NM(876), SITE(131293)); Value mat5_87476 = get(t208133, NM(559), SITE(131294)); Value K2_87477 = get(t208133, NM(1199), SITE(131295));
(void)({ const Value t208134[] = {S44_87474, Value((-1.2)), ({ const Value t208135 = S44_87474; ({ const Value t208136[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t208135, NM(1132), SITE(131296), t208136, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7700, undefined, t208134, uint32_t(4)); });
(void)({ const Value t208137[] = {S44_87474, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3373, undefined, t208137, uint32_t(4)); });
(void)({ const Value t208138 = P15_87475; ({ const Value t208139[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t208140 = K2_87477; ({ const Value t208141[] = {({ const Value t208142 = K2_87477; ({ const Value t208143[] = {({ const Value t208144 = get(K2_87477, NM(207), SITE(131297)); ({ const Value t208145[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t208144, NM(193), SITE(131298), t208145, uint32_t(1)); }); }), G.WARM14_3146, Value(({ double t208146 = (0.7 * num(get(S44_87474, NM(66), SITE(131299)))); (t208146 * num(get(S44_87474, NM(143), SITE(131300)))); }))}; invoke(t208142, NM(556), SITE(131301), t208143, uint32_t(3)); }); }), Value(0.7)}; invoke(t208140, NM(555), SITE(131302), t208141, uint32_t(2)); }); })}; invoke(t208138, NM(476), SITE(131303), t208139, uint32_t(5)); }); });
(void)({ const Value t208147 = P15_87475; ({ const Value t208148[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t208149[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87476, undefined, t208149, uint32_t(1)); })}; invoke(t208147, NM(562), SITE(131304), t208148, uint32_t(2)); }); });
(void)({ const Value t208150 = S44_87474; ({ const Value t208151[] = {Value(function(w14419, "", 0, {S44_87474}, 2))}; invoke(t208150, NM(233), SITE(131305), t208151, uint32_t(1)); }); });
(void)f3069(S44_87474, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t208152 = S44_87474; ({ const Value t208153[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t208152, NM(1669), SITE(131306), t208153, uint32_t(3)); }); });
return undefined;
}
// function 108367
Value w14463(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87601 = c.fn->held_()[0]; const Value sd_87603 = c.fn->held_()[1];  Value i_87604 = c[0]; Value X_87605 = c[1]; Value m3_87606 = c[2]; 
double b_87607 = std::floor((num(i_87604) / 5.0)); double j_87608 = Jmod((Jmod(num(i_87604), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208537[] = {K2_87601, X_87605}; call(G.isTown_3377, undefined, t208537, uint32_t(2)); })) || !truthy(({ const Value t208538[] = {K2_87601, add(X_87605, Value(2.2)), Value(2.4)}; call(G.room3_3380, undefined, t208538, uint32_t(3)); }))) || ((j_87608 == 4.0) && less(({ const Value t208539[] = {sd_87603, Value(3341.0), Value(b_87607)}; call(G.hash_268, undefined, t208539, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208542 = ({ const Value t208540[] = {K2_87601, X_87605}; call(G.isTown_3377, undefined, t208540, uint32_t(2)); }); !truthy(t208542) ? t208542 : ({ const Value t208541[] = {K2_87601, add(X_87605, Value(2.2)), Value(3.0)}; call(G.room3_3380, undefined, t208541, uint32_t(3)); }); }))) {
(void)({ const Value t208543[] = {K2_87601, add(X_87605, Value(2.0)), m3_87606, i_87604}; call(G.tree2_3387, undefined, t208543, uint32_t(4)); });
}
return undefined;
}
}
(void)f3276(K2_87601, i_87604, X_87605, m3_87606);
return undefined;
}
// g 110570
double f14630(double u_88445) { 
return (std::sin((((u_88445 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// rocketpark 110701
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88538 = c[0]; Value i_88539 = c[1]; Value T6_88540 = c[2]; 
Value P15_88541 = ({ const Value t211129[] = {K2_88538, i_88539, T6_88540}; call(G.begin_3433, undefined, t211129, uint32_t(3)); }); Value w_88542 = ({ const Value t211130 = T6_88540; ({ const Value t211131[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t211130, NM(559), SITE(132997), t211131, uint32_t(1)); }); }); Value b_88543 = ({ const Value t211132 = T6_88540; ({ const Value t211133[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t211132, NM(559), SITE(132998), t211133, uint32_t(1)); }); }); Value o_88544 = ({ const Value t211134 = T6_88540; ({ const Value t211135[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t211134, NM(559), SITE(132999), t211135, uint32_t(1)); }); });

(void)f14638((-26.0), 1.7, 34.0, w_88542, P15_88541, b_88543);
(void)f14638((-13.0), 1.5, 28.0, w_88542, P15_88541, b_88543);
(void)f14638((-2.0), 1.2, 22.0, o_88544, P15_88541, b_88543);
(void)f14638(8.0, 2.0, 40.0, w_88542, P15_88541, b_88543);
(void)f14638(19.0, 1.1, 18.0, w_88542, P15_88541, b_88543);
(void)({ const Value t211136 = P15_88541; ({ const Value t211137[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t211138 = T6_88540; ({ const Value t211139[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t211138, NM(559), SITE(133000), t211139, uint32_t(1)); }); })}; invoke(t211136, NM(476), SITE(133001), t211137, uint32_t(5)); }); });
(void)({ const Value t211140 = P15_88541; ({ const Value t211141[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t211142 = T6_88540; ({ const Value t211143[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t211142, NM(559), SITE(133002), t211143, uint32_t(1)); }); })}; invoke(t211140, NM(562), SITE(133003), t211141, uint32_t(2)); }); });
(void)({ const Value t211144 = P15_88541; ({ const Value t211145[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t211146 = T6_88540; ({ const Value t211147[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t211146, NM(559), SITE(133004), t211147, uint32_t(1)); }); })}; invoke(t211144, NM(476), SITE(133005), t211145, uint32_t(5)); }); });
(void)({ const Value t211148 = P15_88541; ({ const Value t211149[] = {TX(13388), Value(50.0), Value(5.0), Value(3.0), ({ const Value t211150 = K2_88538; ({ const Value t211151[] = {({ const Value t211152 = K2_88538; ({ const Value t211153[] = {({ const Value t211154 = get(K2_88538, NM(207), SITE(133006)); ({ const Value t211155[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t211154, NM(193), SITE(133007), t211155, uint32_t(1)); }); }), get(get(K2_88538, NM(207), SITE(133008)), NM(104), SITE(133009)), Value(0.1)}; invoke(t211152, NM(556), SITE(133010), t211153, uint32_t(3)); }); })}; invoke(t211150, NM(555), SITE(133011), t211151, uint32_t(1)); }); })}; invoke(t211148, NM(39), SITE(133012), t211149, uint32_t(5)); }); });
(void)({ const Value t211156[] = {K2_88538, P15_88541, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3422, Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t211156, uint32_t(6)); });
return undefined;
}
// cattle 111294
Value w14703(const Call& c) { (void)c;     Value K2_88993 = c[0]; Value q2_88994 = c[1]; Value T6_88995 = c[2]; 
double n3_88996 = (3.0 + double(i32((num(({ const Value t212406 = T6_88995; ({ const Value t212407[] = {Value(1.0)}; invoke(t212406, NM(61), SITE(133849), t212407, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_88997 = 0.0;
for (; (j_88997 < n3_88996); (j_88997 = (j_88997 + 1.0))) {
{
Value X_88998 = ({ Value t212412 = ({ Value t212409 = get(q2_88994, NM(103), SITE(133850)); add(t212409, Value(((j_88997 - (n3_88996 / 2.0)) * 6.0))); }); add(t212412, Value((3.0 * num(({ const Value t212410 = T6_88995; ({ const Value t212411[] = {Value((30.0 + j_88997))}; invoke(t212410, NM(61), SITE(133851), t212411, uint32_t(1)); }); }))))); }); Value z_88999 = ({ Value t212415 = get(q2_88994, NM(493), SITE(133852)); add(t212415, Value((8.0 * num(({ const Value t212413 = T6_88995; ({ const Value t212414[] = {Value((20.0 + j_88997))}; invoke(t212413, NM(61), SITE(133853), t212414, uint32_t(1)); }); }))))); });
(void)({ const Value t212416 = K2_88993; ({ const Value t212417[] = {TX(906), X_88998, z_88999, made(SHAPE(2130), {Value((less(({ const Value t212418 = T6_88995; ({ const Value t212419[] = {Value((4.0 + j_88997))}; invoke(t212418, NM(61), SITE(133854), t212419, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212420 = (num(get(K2_88993, NM(502), SITE(133855))) * 0.16); (t212420 + (j_88997 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t212422 = listed({TX(1407), TX(1487), TX(13440), TX(13441)}); element(t212422, double(i32(num(({ Value t212421 = get(q2_88994, NM(495), SITE(133856)); add(t212421, Value(j_88997)); }))) & i32(3.0))); }), ({ Value t212423 = get(K2_88993, NM(502), SITE(133857)); add(t212423, Value(j_88997)); })})}; invoke(t212416, NM(1156), SITE(133858), t212417, uint32_t(4)); }); });
if (less(({ const Value t212424 = T6_88995; ({ const Value t212425[] = {Value((40.0 + j_88997))}; invoke(t212424, NM(61), SITE(133859), t212425, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212426 = K2_88993; ({ const Value t212427[] = {TX(13141), add(X_88998, Value(1.6)), Value((num(z_88999) - 0.5)), made(SHAPE(1933), {Value(1.0), TX(13438)})}; invoke(t212426, NM(1156), SITE(133860), t212427, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// dark3 111791
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89142 = c[0]; Value a2_89143 = c[1]; 
return ({ const Value t212894 = K2_89142; ({ const Value t212895[] = {G.BLACK16_3490, a2_89143}; invoke(t212894, NM(555), SITE(134195), t212895, uint32_t(2)); }); });
}
// levOf 111905
Value w14756(const Call& c) { (void)c;     Value K2_89273 = c[0]; Value X_89274 = c[1]; 
return ({ Value t213099 = ({ const Value t213096 = ({ const Value t213095 = ({ Value t213088; t213088 = ({ const Value t213090 = get(({ Value t213089 = get(K2_89273, NM(646), SITE(134271)); element(t213089, get(K2_89273, NM(647), SITE(134272))); }), NM(701), SITE(134273)); if (t213090.none()) goto L213087; get(t213090, NM(702), SITE(134274)); }); L213087: t213088; }); truthy(t213095) ? t213095 : ({ Value t213092; t213092 = ({ const Value t213094 = get(({ Value t213093 = get(K2_89273, NM(646), SITE(134275)); element(t213093, get(K2_89273, NM(649), SITE(134276))); }), NM(701), SITE(134277)); if (t213094.none()) goto L213091; get(t213094, NM(702), SITE(134278)); }); L213091: t213092; }); }); truthy(t213096) ? t213096 : Value(0.0); }); add(t213099, Value(Jmax(0.0, (num(({ const Value t213097 = get(K2_89273, NM(500), SITE(134279)); ({ const Value t213098[] = {X_89274}; invoke(t213097, NM(42), SITE(134280), t213098, uint32_t(1)); }); })) - 5.5)))); });
}
// function 112994
Value w14808(const Call& c) { (void)c;     Value x_89666 = c[0]; 
return listed({listed({x_89666, Value(0.0)}), listed({x_89666, Value(3.4)})});
}
// function 113254
Value w14838(const Call& c) { (void)c;     Value __89878 = c[0]; Value e_89879 = c[1]; 
return listed({Value(((-66.0) + (num(e_89879) * 15.0))), Value((8.0 + (double(i32(num(e_89879)) & i32(1.0)) * 6.0)))});
}
// S16 113928
Value w14911(const Call& c) { (void)c;     Value w_90364 = c[0]; Value d_90365 = c[1]; Value h4_90366 = c[2]; Value m3_90367 = restArgs(c, 3); 
return made(SHAPE(2094), {listed({w_90364, d_90365, h4_90366}), Value(1.0), m3_90367});
}
// function 114017
Value w14919(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90387 = c.fn->held_()[0]; const Value w_90388 = c.fn->held_()[1];  Value q2_90389 = c[0]; 
return ({ const Value t216617 = ({ const bool t216614 = equal(get(q2_90389, NM(83), SITE(136166)), TX(616)); !t216614 ? Value(t216614) : ({ Value t216613 = G.ROOM9_3556; element(t216613, get(q2_90389, NM(478), SITE(136167))); }); }); !truthy(t216617) ? t216617 : Value(({ double t216616 = std::fabs((num(X_90387) - num(get(q2_90389, NM(103), SITE(136168))))); less(Value(t216616), add(({ Value t216615 = G.ROOM9_3556; element(t216615, get(q2_90389, NM(478), SITE(136169))); }), w_90388), 0); })); });
}
// small7 114083
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90408 = c[0]; Value name_90409 = c[1]; Value X_90410 = c[2]; Value z_90411 = c[3]; Value seed2_90412 = c[4]; 
double m3_90413 = ({ Value t216652 = get(K2_90408, NM(116), SITE(136196)); (num(t216652) / num(add(z_90411, get(K2_90408, NM(587), SITE(136197))))); }); Value y_90414 = ({ const Value t216653 = K2_90408; ({ const Value t216654[] = {({ const Value t216655 = get(K2_90408, NM(104), SITE(136198)); ({ const Value t216656[] = {X_90410, z_90411}; invoke(t216655, NM(81), SITE(136199), t216656, uint32_t(2)); }); }), z_90411}; invoke(t216653, NM(593), SITE(136200), t216654, uint32_t(2)); }); }); Value x_90415 = ({ const Value t216657 = K2_90408; ({ const Value t216658[] = {X_90410, z_90411}; invoke(t216657, NM(592), SITE(136201), t216658, uint32_t(2)); }); }); Value mat5_90416 = ({ const Value t216659[] = {K2_90408}; call(G.near6_3183, undefined, t216659, uint32_t(1)); });
if ((less(x_90415, Value((num(get(get(K2_90408, NM(476), SITE(136202)), NM(7), SITE(136203))) - 90.0)), 0) || less(x_90415, add(get(K2_90408, NM(595), SITE(136204)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216661; t216661 = ({ const Value t216662 = get(G.view6_3482, NM(1562), SITE(136205)); const Value t216663 = element(t216662, name_90409); if (t216663.none()) goto L216660; ({ const Value t216664[] = {K2_90408, made(SHAPE(2135), {X_90410, z_90411, seed2_90412, name_90409, Value(function(w14925, "r", 1, {seed2_90412}, 2))}), made(SHAPE(2136), {Value(function(w14926, "r", 1, {seed2_90412}, 2)), Value(m3_90413), x_90415, y_90414, mat5_90416, ({ const Value t216665 = K2_90408; ({ const Value t216666[] = {get(K2_90408, NM(49), SITE(136206)), Value(0.7)}; invoke(t216665, NM(555), SITE(136207), t216666, uint32_t(2)); }); }), ({ const Value t216667 = K2_90408; ({ const Value t216668[] = {get(K2_90408, NM(49), SITE(136208)), Value(0.7)}; invoke(t216667, NM(555), SITE(136209), t216668, uint32_t(2)); }); }), Value(function(w14927, "shade", 0, {}, 0)), Value(function(w14928, "at", 1, {K2_90408, z_90411}, 2)), Value(function(w14929, "field", 1, {K2_90408, z_90411}, 2))})}; call(t216663, t216662, t216664, uint32_t(3)); }); }); L216660: t216661; });
return undefined;
}
// lockAt 115246
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value w_90621 = c[0]; Value s2_90622 = c[1]; 
for (Walk t217018(({ const Value t217020 = ({ const Value t217019[] = {w_90621, s2_90622}; call(G.spot2_3600, undefined, t217019, uint32_t(2)); }); truthy(t217020) ? t217020 : Value(array()); })); t217018.next();) { Value q2_90623 = t217018.now();
if ((less(s2_90622, get(q2_90623, NM(60), SITE(136450)), 3) && less(s2_90622, get(q2_90623, NM(129), SITE(136451)), 2))) {
return q2_90623;
}
}
return null;
}
// bed 116354
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91246 = c[0]; Value w_91247 = c[1]; Value h4_91248 = c[2]; Value sd_91249 = c[3]; 
(void)({ const Value t218178 = B14_91246; ({ const Value t218179[] = {Value(((-num(w_91247)) / 2.0)), Value(0.0), w_91247, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t218178, NM(476), SITE(137035), t218179, uint32_t(5)); }); });
{ double i_91250 = 0.0;
for (; ({ double t218181 = i_91250; (t218181 < ((num(w_91247) / 0.5) - 0.5)); }); (i_91250 = (i_91250 + 1.0))) {
{
double x_91251 = ({ double t218182 = (((-num(w_91247)) / 2.0) + 0.3); (t218182 + (i_91250 * 0.5)); }); double k_91252 = Jmod(num(sd_91249), 4.0);
if ((k_91252 == 0.0)) {
{
(void)({ const Value t218183 = B14_91246; ({ const Value t218184[] = {Value(x_91251), Value(0.44), Value(0.2), element(G.LEAFS_3642, 1.0)}; invoke(t218183, NM(349), SITE(137036), t218184, uint32_t(4)); }); });
(void)({ const Value t218185 = B14_91246; ({ const Value t218186[] = {Value(x_91251), Value(0.5), Value(0.12), element(G.LEAFS_3642, 3.0)}; invoke(t218185, NM(349), SITE(137037), t218186, uint32_t(4)); }); });
}
} else {
if ((k_91252 == 1.0)) {
{
(void)({ const Value t218187 = B14_91246; ({ const Value t218188[] = {listed({listed({Value(x_91251), Value(0.3)}), listed({Value(x_91251), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t218187, NM(49), SITE(137038), t218188, uint32_t(3)); }); });
(void)({ const Value t218189 = B14_91246; ({ const Value t218190[] = {Value((x_91251 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91249, Value(i_91250)), Value(1.0)}; invoke(t218189, NM(97), SITE(137039), t218190, uint32_t(6)); }); });
(void)({ const Value t218191 = B14_91246; ({ const Value t218192[] = {Value((x_91251 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218191, NM(349), SITE(137040), t218192, uint32_t(4)); }); });
(void)({ const Value t218193 = B14_91246; ({ const Value t218194[] = {Value((x_91251 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218193, NM(349), SITE(137041), t218194, uint32_t(4)); }); });
}
} else {
if ((k_91252 == 2.0)) {
{
(void)({ const Value t218195 = B14_91246; ({ const Value t218196[] = {listed({listed({Value(x_91251), Value(0.3)}), listed({Value((x_91251 - 0.12)), Value(0.75)})}), element(G.LEAFS_3642, 3.0), Value(0.06)}; invoke(t218195, NM(49), SITE(137042), t218196, uint32_t(3)); }); });
(void)({ const Value t218197 = B14_91246; ({ const Value t218198[] = {listed({listed({Value(x_91251), Value(0.3)}), listed({Value((x_91251 + 0.12)), Value(0.8)})}), element(G.LEAFS_3642, 3.0), Value(0.06)}; invoke(t218197, NM(49), SITE(137043), t218198, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t218199 = B14_91246; ({ const Value t218200[] = {Value(x_91251), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t218199, NM(349), SITE(137044), t218200, uint32_t(4)); }); });
(void)({ const Value t218201 = B14_91246; ({ const Value t218202[] = {Value((x_91251 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3642, 0.0)}; invoke(t218201, NM(349), SITE(137045), t218202, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// orchard 116552
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91359 = c[0]; 
for (Walk t218476(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t218476.next();) { Value x_91360 = t218476.now();
(void)({ const Value t218477 = E2_91359; ({ const Value t218478[] = {x_91360, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91359, NM(495), SITE(137177)))) & i32(1.0)) * 3.0)))}; invoke(t218477, NM(574), SITE(137178), t218478, uint32_t(5)); }); });
}
(void)({ const Value t218479 = get(E2_91359, NM(876), SITE(137179)); ({ const Value t218480[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t218481 = E2_91359; ({ const Value t218482[] = {G.POST2_3676}; invoke(t218481, NM(178), SITE(137180), t218482, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91359, NM(302), SITE(137181))))))}; invoke(t218479, NM(210), SITE(137182), t218480, uint32_t(3)); }); });
if (less(get(E2_91359, NM(1136), SITE(137183)), Value(0.3), 1)) {
{
(void)({ const Value t218483 = E2_91359; ({ const Value t218484[] = {Value(1.0), Value(0.95), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t218483, NM(425), SITE(137184), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = E2_91359; ({ const Value t218486[] = {Value(2.0), Value(2.2), made(SHAPE(2150), {TX(1375), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t218485, NM(425), SITE(137185), t218486, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 116984
Value w15214(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91540 = c.fn->held_()[0]; const Value h4_91541 = c.fn->held_()[1];  Value X_91545 = c[0]; 
return Value((num(({ const Value t218917 = w_91540; ({ const Value t218918[] = {({ const Value t218919[] = {X_91545, get(h4_91541, NM(60), SITE(137501)), get(h4_91541, NM(129), SITE(137502))}; call(G.clamp4_264, undefined, t218919, uint32_t(3)); })}; invoke(t218917, NM(42), SITE(137503), t218918, uint32_t(1)); }); })) - 0.3));
}
// spot3 117743
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91640 = c[0]; Value Q6_91641 = c[1]; Value U2_91642 = c[2]; Value X_91643 = c[3]; Value z_91644 = c[4]; 
double m3_91645 = ({ Value t219084 = get(K2_91640, NM(116), SITE(137636)); (num(t219084) / num(add(z_91644, get(K2_91640, NM(587), SITE(137637))))); });
return listed({({ const Value t219085[] = {K2_91640, ({ const Value t219086 = K2_91640; ({ const Value t219087[] = {X_91643, z_91644}; invoke(t219086, NM(592), SITE(137638), t219087, uint32_t(2)); }); }), ({ const Value t219088 = K2_91640; ({ const Value t219089[] = {add(({ const Value t219090 = Q6_91641; ({ const Value t219091[] = {X_91643}; invoke(t219090, NM(640), SITE(137639), t219091, uint32_t(1)); }); }), Value(0.3)), z_91644}; invoke(t219088, NM(593), SITE(137640), t219089, uint32_t(2)); }); }), Value(m3_91645), ({ const Value t219092 = K2_91640; ({ const Value t219093[] = {get(K2_91640, NM(49), SITE(137641)), Value(0.7)}; invoke(t219092, NM(555), SITE(137642), t219093, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t219085, uint32_t(5)); }), Value(m3_91645), Value(function(w15256, "", 1, {K2_91640, U2_91642}, 2))});
}
// base5 119114
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91732 = c[0]; Value col_91733 = c[1]; Value low9_91734 = c[2]; 
(void)({ const Value t219231 = B14_91732; ({ const Value t219232[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91734, Value(0.3)}; invoke(t219231, NM(476), SITE(137747), t219232, uint32_t(6)); }); });
(void)({ const Value t219233 = B14_91732; ({ const Value t219234[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3761 - 1.2)), col_91733, Value(0.0)}; invoke(t219233, NM(476), SITE(137748), t219234, uint32_t(6)); }); });
for (Walk t219235(listed({Value(2.9), Value(4.7)})); t219235.next();) { Value y_91735 = t219235.now();
(void)({ const Value t219236 = B14_91732; ({ const Value t219237[] = {listed({listed({Value((-6.0)), y_91735}), listed({Value(6.0), y_91735})}), null, Value(0.0), Value(0.22)}; invoke(t219236, NM(49), SITE(137749), t219237, uint32_t(4)); }); });
}
(void)({ const Value t219238 = B14_91732; ({ const Value t219239[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t219238, NM(476), SITE(137750), t219239, uint32_t(6)); }); });
return undefined;
}
// racks 119239
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91792 = c[0]; Value w_91793 = c[1]; Value h4_91794 = c[2]; Value sd_91795 = c[3]; 
(void)({ const Value t219408[] = {B14_91792, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3775, undefined, t219408, uint32_t(3)); });
(void)({ const Value t219409 = B14_91792; ({ const Value t219410[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219409, NM(476), SITE(137816), t219410, uint32_t(5)); }); });
(void)({ const Value t219411 = B14_91792; ({ const Value t219412[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219411, NM(476), SITE(137817), t219412, uint32_t(5)); }); });
(void)({ const Value t219413 = B14_91792; ({ const Value t219414[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t219413, NM(49), SITE(137818), t219414, uint32_t(3)); }); });
Value C7_91796 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91797 = 0.0;
for (; (i_91797 < 9.0); (i_91797 = (i_91797 + 1.0))) {
{
if (less(({ const Value t219416[] = {sd_91795, Value(7.0), Value(i_91797)}; call(G.hash_268, undefined, t219416, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91798 = ((-4.7) + (i_91797 * 1.16)); Value q2_91799 = element(C7_91796, Jmod(num(add(sd_91795, Value((i_91797 * 3.0)))), 7.0)); double k_91800 = (less(({ const Value t219417[] = {sd_91795, Value(9.0), Value(i_91797)}; call(G.hash_268, undefined, t219417, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t219418 = B14_91792; ({ const Value t219419[] = {listed({listed({Value(x_91798), Value(3.5)}), listed({Value(x_91798), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t219418, NM(49), SITE(137819), t219419, uint32_t(3)); }); });
(void)({ const Value t219420 = B14_91792; ({ const Value t219421[] = {listed({listed({Value((x_91798 - (0.3 * k_91800))), Value(3.3)}), listed({Value((x_91798 - (0.4 * k_91800))), Value((3.3 - (0.8 * k_91800)))}), listed({Value((x_91798 - (0.24 * k_91800))), Value((3.3 - (0.8 * k_91800)))}), listed({Value((x_91798 - (0.2 * k_91800))), Value((3.3 - (0.7 * k_91800)))}), listed({Value((x_91798 - (0.2 * k_91800))), Value((3.3 - (1.9 * k_91800)))}), listed({Value((x_91798 - 0.02)), Value((3.3 - (1.9 * k_91800)))}), listed({Value(x_91798), Value((3.3 - (1.1 * k_91800)))}), listed({Value((x_91798 + 0.02)), Value((3.3 - (1.9 * k_91800)))}), listed({Value((x_91798 + (0.2 * k_91800))), Value((3.3 - (1.9 * k_91800)))}), listed({Value((x_91798 + (0.2 * k_91800))), Value((3.3 - (0.7 * k_91800)))}), listed({Value((x_91798 + (0.24 * k_91800))), Value((3.3 - (0.8 * k_91800)))}), listed({Value((x_91798 + (0.4 * k_91800))), Value((3.3 - (0.8 * k_91800)))}), listed({Value((x_91798 + (0.3 * k_91800))), Value(3.3)})}), q2_91799, Value(0.3)}; invoke(t219420, NM(562), SITE(137820), t219421, uint32_t(3)); }); });
(void)({ const Value t219422 = B14_91792; ({ const Value t219423[] = {Value(x_91798), Value(1.3), Value(0.19), (truthy(get(B14_91792, NM(126), SITE(137821))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t219422, NM(349), SITE(137822), t219423, uint32_t(5)); }); });
(void)({ const Value t219424 = B14_91792; ({ const Value t219425[] = {Value((x_91798 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219424, NM(476), SITE(137823), t219425, uint32_t(5)); }); });
(void)({ const Value t219426 = B14_91792; ({ const Value t219427[] = {Value((x_91798 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219426, NM(476), SITE(137824), t219427, uint32_t(5)); }); });
}
} }
(void)({ const Value t219428 = B14_91792; ({ const Value t219429[] = {(less(sd_91795, Value(15.0), 1) ? TX(13630) : (less(sd_91795, Value(7.0), 1) ? TX(13631) : TX(13632))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219428, NM(39), SITE(137825), t219429, uint32_t(5)); }); });
(void)({ const Value t219430 = B14_91792; ({ const Value t219431[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91795, Value(0.8)}; invoke(t219430, NM(97), SITE(137826), t219431, uint32_t(6)); }); });
(void)({ const Value t219432[] = {B14_91792, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3774, undefined, t219432, uint32_t(2)); });
return undefined;
}
// function 120395
Value w15374(const Call& c) { (void)c;     Value v_92228 = c[0]; 
return Value((num(v_92228) * 0.86));
}
// relay 121281
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92553 = c[0]; Value i_92554 = c[1]; Value T6_92555 = c[2]; 
Value P15_92556 = ({ const Value t221562[] = {K2_92553, i_92554, T6_92555}; call(G.begin2_3850, undefined, t221562, uint32_t(3)); }); Value mat5_92557 = ({ const Value t221563[] = {K2_92553, T6_92555}; call(G.matOf_3867, undefined, t221563, uint32_t(2)); });
(void)({ const Value t221564 = P15_92556; ({ const Value t221565[] = {f3743(P15_92556, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221564, NM(210), SITE(139065), t221565, uint32_t(3)); }); });
for (Walk t221566(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221566.next();) { const Value t221567 = listOf(t221566.now()); Value y_92558 = element(t221567, 0.0); Value a2_92559 = element(t221567, 1.0); Value R6_92560 = element(t221567, 2.0);
(void)({ double t221569 = (less(a2_92559, Value(1.0), 0) ? 2.0 : (-2.0)); f3741(K2_92553, P15_92556, t221569, y_92558, R6_92560, a2_92559, ({ const Value t221568[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92557, undefined, t221568, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221570[] = {K2_92553, P15_92556, Value(0.0), Value(53.0)}; call(G.blinker_3868, undefined, t221570, uint32_t(4)); });
(void)({ const Value t221571 = P15_92556; ({ const Value t221572[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221573[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92557, undefined, t221573, uint32_t(1)); })}; invoke(t221571, NM(476), SITE(139066), t221572, uint32_t(5)); }); });
(void)({ const Value t221574 = P15_92556; ({ const Value t221575[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221576[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92557, undefined, t221576, uint32_t(1)); })}; invoke(t221574, NM(476), SITE(139067), t221575, uint32_t(5)); }); });
return undefined;
}
// function 121946
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value o_92839 = c[0]; Value w_92840 = c[1]; Value s2_92841 = c[2]; 
for (Walk t222207(G.NONE4_3894); t222207.next();) { Value k_92842 = t222207.now();
if (equal(Value(kindOf(element(o_92839, k_92842))), TX(1960))) {
(void)({ const double t222208 = 0.0; put(o_92839, k_92842, Value(t222208)); t222208; });
}
}
(void)({ const bool t222209 = false; set(o_92839, NM(561), Value(t222209), SITE(139454)); t222209; });
(void)({ const double t222210 = 4000000.0; set(o_92839, NM(531), Value(t222210), SITE(139455)); t222210; });
(void)({ const Value t222212 = ({ const Value t222211[] = {w_92840, s2_92841}; call(G.roofOver_3621, undefined, t222211, uint32_t(2)); }); set(o_92839, NM(565), t222212, SITE(139456)); t222212; });
(void)({ const bool t222213 = !!truthy(get(o_92839, NM(565), SITE(139457))); set(o_92839, NM(756), Value(t222213), SITE(139458)); t222213; });
return undefined;
}
// span4 121981
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value d_92862 = c[0]; Value a2_92863 = c[1]; Value b_92864 = c[2]; Value c2_92865 = c[3]; Value e_92866 = c[4]; 
return Value(({ Value t222237 = ({ const Value t222235[] = {d_92862, a2_92863, b_92864}; call(G.ease_267, undefined, t222235, uint32_t(3)); }); (num(t222237) * (1.0 - num(({ const Value t222236[] = {d_92862, c2_92865, e_92866}; call(G.ease_267, undefined, t222236, uint32_t(3)); })))); }));
}
// lit6 122044
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92913 = c[0]; Value q2_92914 = c[1]; Value t222305 = c[2]; if (t222305.undef()) t222305 = Value(1.0); Value on14_92915 = t222305; Value t222306 = c[3]; if (t222306.undef()) t222306 = Value(1.0); Value a2_92916 = t222306; 
const Value t222307 = K2_92913; needObject(t222307); Value L5_92917 = get(t222307, NM(207), SITE(139507)); Value n3_92918 = ({ const Value t222308[] = {Value((num(({ const Value t222309[] = {K2_92913}; call(G.eve3_3916, undefined, t222309, uint32_t(1)); })) * num(on14_92915)))}; call(G.clamp4_264, undefined, t222308, uint32_t(1)); });
return ({ const Value t222310 = K2_92913; ({ const Value t222311[] = {({ const Value t222312 = K2_92913; ({ const Value t222313[] = {({ const Value t222314 = K2_92913; ({ const Value t222315[] = {({ const Value t222316 = L5_92917; ({ const Value t222317[] = {q2_92914}; invoke(t222316, NM(193), SITE(139508), t222317, uint32_t(1)); }); }), get(L5_92917, NM(104), SITE(139509)), Value(0.1)}; invoke(t222314, NM(556), SITE(139510), t222315, uint32_t(3)); }); }), ({ const Value t222318 = K2_92913; ({ const Value t222319[] = {q2_92914, G.WHITE25_3896, Value(0.16)}; invoke(t222318, NM(556), SITE(139511), t222319, uint32_t(3)); }); }), n3_92918}; invoke(t222312, NM(556), SITE(139512), t222313, uint32_t(3)); }); }), a2_92916}; invoke(t222310, NM(555), SITE(139513), t222311, uint32_t(2)); }); });
}
// mirror8 123251
Value w15601(const Call& c) { (void)c;     Value K2_93460 = c[0]; Value x_93461 = c[1]; Value y_93462 = c[2]; Value w_93463 = c[3]; Value h4_93464 = c[4]; Value q2_93465 = c[5]; Value a2_93466 = c[6]; 
if (less(a2_93466, Value(0.02), 0)) {
return undefined;
}
const Value t223245 = K2_93460; needObject(t223245); Value c2_93467 = get(t223245, NM(186), SITE(139944)); Value g_93468 = ({ const Value t223246 = c2_93467; ({ const Value t223247[] = {Value(0.0), y_93462, Value(0.0), add(y_93462, h4_93464)}; invoke(t223246, NM(301), SITE(139945), t223247, uint32_t(4)); }); });
(void)({ const Value t223248 = g_93468; ({ const Value t223249[] = {Value(0.0), ({ const Value t223250 = K2_93460; ({ const Value t223251[] = {q2_93465, a2_93466}; invoke(t223250, NM(555), SITE(139946), t223251, uint32_t(2)); }); })}; invoke(t223248, NM(45), SITE(139947), t223249, uint32_t(2)); }); });
(void)({ const Value t223252 = g_93468; ({ const Value t223253[] = {Value(1.0), ({ const Value t223254 = K2_93460; ({ const Value t223255[] = {q2_93465, Value(0.0)}; invoke(t223254, NM(555), SITE(139948), t223255, uint32_t(2)); }); })}; invoke(t223252, NM(45), SITE(139949), t223253, uint32_t(2)); }); });
(void)({ const Value t223256 = g_93468; set(c2_93467, NM(27), t223256, SITE(139950)); t223256; });
(void)({ const Value t223257 = c2_93467; ({ const Value t223258[] = {Value((num(x_93461) - (num(w_93463) / 2.0))), y_93462, w_93463, h4_93464}; invoke(t223257, NM(46), SITE(139951), t223258, uint32_t(4)); }); });
return undefined;
}
// sawmill 125398
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93970 = c[0]; Value i_93971 = c[1]; Value T6_93972 = c[2]; 
Value P15_93973 = ({ const Value t224370[] = {K2_93970, T6_93972}; call(G.at10_4024, undefined, t224370, uint32_t(2)); }); Value f3_93974 = ({ const Value t224371[] = {K2_93970}; call(G.near6_3183, undefined, t224371, uint32_t(1)); }); Value s2_93975 = get(i_93971, NM(492), SITE(140503));
(void)({ const Value t224372 = P15_93973; ({ const Value t224373[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t224374[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_93974, undefined, t224374, uint32_t(1)); })}; invoke(t224372, NM(476), SITE(140504), t224373, uint32_t(5)); }); });
(void)({ const Value t224375 = P15_93973; ({ const Value t224376[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t224377[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_93974, undefined, t224377, uint32_t(1)); })}; invoke(t224375, NM(476), SITE(140505), t224376, uint32_t(5)); }); });
(void)({ const Value t224378 = P15_93973; ({ const Value t224379[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t224380[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_93974, undefined, t224380, uint32_t(1)); })}; invoke(t224378, NM(562), SITE(140506), t224379, uint32_t(2)); }); });
{ double j_93976 = 0.0;
for (; (j_93976 < 3.0); (j_93976 = (j_93976 + 1.0))) {
{
double a2_93977 = ((-26.0) + (j_93976 * 5.2));
{ double y_93978 = 0.0;
for (; (y_93978 < 4.0); (y_93978 = (y_93978 + 1.0))) {
{ double e_93979 = 0.0;
for (; ({ double t224384 = e_93979; (t224384 < (5.0 - y_93978)); }); (e_93979 = (e_93979 + 1.0))) {
(void)({ const Value t224385 = P15_93973; ({ const Value t224386[] = {Value(({ double t224387 = (a2_93977 + (e_93979 * 0.92)); (t224387 + (y_93978 * 0.46)); })), Value((0.46 + (y_93978 * 0.8))), Value(0.45), ({ const Value t224388[] = {({ const Value t224389 = K2_93970; ({ const Value t224390[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t224391[] = {s2_93975, Value(j_93976), Value(({ double t224392 = (y_93978 * 5.0); (t224392 + e_93979); }))}; call(G.hash_268, undefined, t224391, uint32_t(3)); })}; invoke(t224389, NM(556), SITE(140507), t224390, uint32_t(3)); }); })}; call(f3_93974, undefined, t224388, uint32_t(1)); })}; invoke(t224385, NM(349), SITE(140508), t224386, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_93980 = 0.0;
for (; (e_93980 < 4.0); (e_93980 = (e_93980 + 1.0))) {
{
double a2_93981 = (14.5 + (e_93980 * 3.4));
(void)({ const Value t224394 = P15_93973; ({ const Value t224395[] = {Value(a2_93981), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t224396 = T6_93972; ({ const Value t224397[] = {Value(e_93980)}; invoke(t224396, NM(61), SITE(140509), t224397, uint32_t(1)); }); })), ({ const Value t224398[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_93974, undefined, t224398, uint32_t(1)); })}; invoke(t224394, NM(476), SITE(140510), t224395, uint32_t(5)); }); });
(void)({ const Value t224399 = P15_93973; ({ const Value t224400[] = {({ const Value t224401 = global(NM(122), SITE(140511)); ({ const Value t224402[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15691, "", 2, {Value(a2_93981)}, 2))}; invoke(t224401, NM(123), SITE(140512), t224402, uint32_t(2)); }); }), ({ const Value t224403[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_93974, undefined, t224403, uint32_t(1)); }), Value(0.8)}; invoke(t224399, NM(210), SITE(140513), t224400, uint32_t(3)); }); });
}
} }
(void)({ const Value t224404[] = {K2_93970, add(get(i_93971, NM(103), SITE(140514)), Value(4.0)), Value((num(get(i_93971, NM(493), SITE(140515))) - 3.0)), TX(2528), Value(1.0), s2_93975}; call(G.park3_4027, undefined, t224404, uint32_t(6)); });
(void)({ const Value t224405[] = {K2_93970, P15_93973, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_93975}; call(G.steam_3965, undefined, t224405, uint32_t(8)); });
return undefined;
}
// zengarden 125795
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94254 = c[0]; Value i_94255 = c[1]; Value T6_94256 = c[2]; 
Value P15_94257 = ({ const Value t225320[] = {K2_94254, T6_94256}; call(G.at10_4024, undefined, t225320, uint32_t(2)); }); Value f3_94258 = ({ const Value t225321[] = {K2_94254}; call(G.near6_3183, undefined, t225321, uint32_t(1)); }); Value s2_94259 = get(i_94255, NM(492), SITE(140998));
(void)({ const Value t225322 = P15_94257; ({ const Value t225323[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225324[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94258, undefined, t225324, uint32_t(1)); })}; invoke(t225322, NM(476), SITE(140999), t225323, uint32_t(5)); }); });
(void)({ const Value t225325 = P15_94257; ({ const Value t225326[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225327[] = {element(G.TILE5_4012, 0.0)}; call(f3_94258, undefined, t225327, uint32_t(1)); })}; invoke(t225325, NM(562), SITE(141000), t225326, uint32_t(2)); }); });
(void)({ const Value t225328[] = {K2_94254, P15_94257, listed({listed({Value((-13.0)), Value(7.0), TX(2477)}), listed({Value((-4.0)), Value(8.0), TX(2439)}), listed({Value(9.0), Value(7.0), TX(1820)}), listed({Value(14.0), Value(9.0), TX(2439)})}), s2_94259}; call(G.trees_4029, undefined, t225328, uint32_t(4)); });
(void)({ const Value t225329 = P15_94257; ({ const Value t225330[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225331[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94258, undefined, t225331, uint32_t(1)); })}; invoke(t225329, NM(476), SITE(141001), t225330, uint32_t(5)); }); });
(void)({ const Value t225332 = P15_94257; ({ const Value t225333[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225334[] = {element(G.TILE5_4012, 0.0)}; call(f3_94258, undefined, t225334, uint32_t(1)); })}; invoke(t225332, NM(562), SITE(141002), t225333, uint32_t(2)); }); });
(void)({ const Value t225335 = P15_94257; ({ const Value t225336[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t225337[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94258, undefined, t225337, uint32_t(1)); })}; invoke(t225335, NM(562), SITE(141003), t225336, uint32_t(2)); }); });
Value l_94260 = Value(array());
{ double e_94261 = 1.0;
for (; (e_94261 < 8.0); (e_94261 = (e_94261 + 1.0))) {
(void)({ const Value t225339 = l_94260; ({ const Value t225340[] = {listed({listed({Value(((-15.0) - (e_94261 * 0.31))), Value((0.3 - (e_94261 * 0.19)))}), listed({Value((15.0 + (e_94261 * 0.31))), Value((0.3 - (e_94261 * 0.19)))})})}; invoke(t225339, NM(2), SITE(141004), t225340, uint32_t(1)); }); });
} }
(void)({ const Value t225341 = P15_94257; ({ const Value t225342[] = {l_94260, ({ const Value t225343[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94258, undefined, t225343, uint32_t(1)); }), Value(0.8)}; invoke(t225341, NM(210), SITE(141005), t225342, uint32_t(3)); }); });
for (Walk t225344(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t225344.next();) { const Value t225345 = listOf(t225344.now()); Value a2_94262 = element(t225345, 0.0); Value b_94263 = element(t225345, 1.0); Value r4_94264 = element(t225345, 2.0);
{
(void)({ const Value t225346 = P15_94257; ({ const Value t225347[] = {({ const Value t225348[] = {s2_94259, a2_94262, Value((num(b_94263) - 0.2)), Value((num(r4_94264) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3199, undefined, t225348, uint32_t(7)); }), ({ const Value t225349[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94258, undefined, t225349, uint32_t(1)); }), Value(false)}; invoke(t225346, NM(562), SITE(141006), t225347, uint32_t(3)); }); });
(void)({ const Value t225350 = P15_94257; ({ const Value t225351[] = {({ const Value t225352[] = {add(s2_94259, a2_94262), a2_94262, add(b_94263, Value((num(r4_94264) * 0.4))), r4_94264, Value((num(r4_94264) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3199, undefined, t225352, uint32_t(7)); }), ({ const Value t225353[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94258, undefined, t225353, uint32_t(1)); })}; invoke(t225350, NM(562), SITE(141007), t225351, uint32_t(2)); }); });
}
}
return undefined;
}
// boat3 125961
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94361 = c[0]; Value P15_94362 = c[1]; Value s2_94363 = c[2]; Value q2_94364 = c[3]; 
Value b_94365 = ({ Value t225634 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225634, ({ const Value t225633[] = {s2_94363, Value(3.0)}; call(G.mod2_3970, undefined, t225633, uint32_t(2)); })); });
(void)({ const Value t225635 = P15_94362; ({ const Value t225636[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225637[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94364, undefined, t225637, uint32_t(1)); })}; invoke(t225635, NM(747), SITE(141143), t225636, uint32_t(2)); }); });
(void)({ const Value t225638 = P15_94362; ({ const Value t225639[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225640[] = {b_94365}; call(q2_94364, undefined, t225640, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94362, NM(302), SITE(141144))))))}; invoke(t225638, NM(210), SITE(141145), t225639, uint32_t(3)); }); });
(void)({ const Value t225641 = P15_94362; ({ const Value t225642[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225643[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94364, undefined, t225643, uint32_t(1)); })}; invoke(t225641, NM(476), SITE(141146), t225642, uint32_t(5)); }); });
(void)({ const Value t225644 = P15_94362; ({ const Value t225645[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225646[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94364, undefined, t225646, uint32_t(1)); }), Value(false)}; invoke(t225644, NM(476), SITE(141147), t225645, uint32_t(6)); }); });
(void)({ const Value t225647 = P15_94362; ({ const Value t225648[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225649[] = {b_94365}; call(q2_94364, undefined, t225649, uint32_t(1)); }), Value(false)}; invoke(t225647, NM(476), SITE(141148), t225648, uint32_t(6)); }); });
(void)({ const Value t225650 = P15_94362; ({ const Value t225651[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225652[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94364, undefined, t225652, uint32_t(1)); }), Value(1.0)}; invoke(t225650, NM(210), SITE(141149), t225651, uint32_t(3)); }); });
{ double e_94366 = 0.0;
for (; (e_94366 < 4.0); (e_94366 = (e_94366 + 1.0))) {
(void)({ const Value t225654 = P15_94362; ({ const Value t225655[] = {Value(((-3.6) + (e_94366 * 1.1))), Value((3.4 + (0.33 * e_94366))), Value(0.22), ({ const Value t225656 = K2_94361; ({ const Value t225657[] = {({ const Value t225658 = K2_94361; ({ const Value t225659[] = {({ const Value t225660 = get(K2_94361, NM(207), SITE(141150)); ({ const Value t225661[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225660, NM(193), SITE(141151), t225661, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225662[] = {K2_94361}; call(G.eve3_3916, undefined, t225662, uint32_t(1)); })}; invoke(t225658, NM(556), SITE(141152), t225659, uint32_t(3)); }); })}; invoke(t225656, NM(555), SITE(141153), t225657, uint32_t(1)); }); }), Value(false)}; invoke(t225654, NM(349), SITE(141154), t225655, uint32_t(5)); }); });
} }
if (less(({ const Value t225663[] = {K2_94361}; call(G.eve3_3916, undefined, t225663, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225664[] = {K2_94361, ({ const Value t225665 = P15_94362; ({ const Value t225666[] = {Value((-1.6))}; invoke(t225665, NM(477), SITE(141155), t225666, uint32_t(1)); }); }), ({ const Value t225667 = P15_94362; ({ const Value t225668[] = {Value(3.0)}; invoke(t225667, NM(560), SITE(141156), t225668, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94362, NM(302), SITE(141157))))), G.WARM25_3897, Value((0.3 * num(({ const Value t225669[] = {K2_94361}; call(G.eve3_3916, undefined, t225669, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t225664, uint32_t(6)); });
}
return undefined;
}
// foxes 126010
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94417 = c[0]; Value P15_94418 = c[1]; Value x_94419 = c[2]; Value d_94420 = c[3]; 
for (Walk t225754(listed({Value((-1.0)), Value(1.0)})); t225754.next();) { Value e_94421 = t225754.now();
{
Value a2_94422 = add(x_94419, Value((num(e_94421) * 1.5))); Value f3_94423 = ({ const Value t225756 = ({ const Value t225755[] = {K2_94417}; call(G.near6_3183, undefined, t225755, uint32_t(1)); }); ({ const Value t225757[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t225756, undefined, t225757, uint32_t(1)); }); });
(void)({ const Value t225758 = P15_94418; ({ const Value t225759[] = {Value((num(a2_94422) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t225761 = ({ const Value t225760[] = {K2_94417}; call(G.near6_3183, undefined, t225760, uint32_t(1)); }); ({ const Value t225762[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t225761, undefined, t225762, uint32_t(1)); }); })}; invoke(t225758, NM(476), SITE(141198), t225759, uint32_t(5)); }); });
(void)({ const Value t225763 = P15_94418; ({ const Value t225764[] = {listed({listed({Value((num(a2_94422) - ((0.3 * num(e_94421)) * num(d_94420)))), Value(0.9)}), listed({Value((num(a2_94422) - ((0.5 * num(e_94421)) * num(d_94420)))), Value(1.5)}), listed({Value((num(a2_94422) - ((0.3 * num(e_94421)) * num(d_94420)))), Value(1.9)}), listed({Value((num(a2_94422) - ((0.16 * num(e_94421)) * num(d_94420)))), Value(1.5)}), listed({a2_94422, Value(1.7)}), listed({add(a2_94422, Value(((0.06 * num(e_94421)) * num(d_94420)))), Value(2.05)}), listed({add(a2_94422, Value(((0.14 * num(e_94421)) * num(d_94420)))), Value(1.94)}), listed({add(a2_94422, Value(((0.24 * num(e_94421)) * num(d_94420)))), Value(2.04)}), listed({add(a2_94422, Value(((0.4 * num(e_94421)) * num(d_94420)))), Value(1.76)}), listed({add(a2_94422, Value(((0.2 * num(e_94421)) * num(d_94420)))), Value(1.6)}), listed({add(a2_94422, Value(((0.24 * num(e_94421)) * num(d_94420)))), Value(0.9)})}), f3_94423}; invoke(t225763, NM(562), SITE(141199), t225764, uint32_t(2)); }); });
(void)({ const Value t225765 = P15_94418; ({ const Value t225766[] = {Value((num(a2_94422) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t225768 = ({ const Value t225767[] = {K2_94417}; call(G.near6_3183, undefined, t225767, uint32_t(1)); }); ({ const Value t225769[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t225768, undefined, t225769, uint32_t(1)); }); }), Value(false)}; invoke(t225765, NM(476), SITE(141200), t225766, uint32_t(6)); }); });
}
}
return undefined;
}
// add9 127344
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value name_95295 = c[0]; Value q2_95296 = c[1]; Value can5_95297 = c[2]; 
for (Walk t228208(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t228208.next();) { Value k_95298 = t228208.now();
if (equal(Value(kindOf(element(q2_95296, k_95298))), TX(523))) {
(void)({ const Value t228210 = ({ const Value t228209[] = {element(q2_95296, k_95298)}; call(G.P29_4086, undefined, t228209, uint32_t(1)); }); put(q2_95296, k_95298, t228210); t228210; });
}
}
(void)({ const Value t228212 = G.CARS_1592; const Value t228213 = name_95295; Value t228211 = element(t228212, t228213); if (!truthy(t228211)) { t228211 = q2_95296; put(t228212, t228213, t228211); } t228211; });
(void)({ const Value t228215 = G.CAN_1626; const Value t228216 = name_95295; Value t228214 = element(t228215, t228216); if (!truthy(t228214)) { t228214 = can5_95297; put(t228215, t228216, t228214); } t228214; });
return undefined;
}
// function 127534
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95376 = c[0]; Value X_95377 = c[1]; 
double m3_95378 = ({ Value t228439 = get(K2_95376, NM(116), SITE(142724)); (num(t228439) / num(add(Value(62.0), get(K2_95376, NM(587), SITE(142725))))); }); Value P15_95379 = ({ const Value t228440[] = {K2_95376, ({ const Value t228441 = K2_95376; ({ const Value t228442[] = {X_95377, Value(62.0)}; invoke(t228441, NM(592), SITE(142726), t228442, uint32_t(2)); }); }), ({ const Value t228443 = K2_95376; ({ const Value t228444[] = {({ const Value t228445 = get(K2_95376, NM(500), SITE(142727)); ({ const Value t228446[] = {X_95377}; invoke(t228445, NM(42), SITE(142728), t228446, uint32_t(1)); }); }), Value(62.0)}; invoke(t228443, NM(593), SITE(142729), t228444, uint32_t(2)); }); }), Value(m3_95378)}; call(G.pen6_3907, undefined, t228440, uint32_t(4)); });
(void)({ const double t228447 = 0.9; set(get(K2_95376, NM(186), SITE(142730)), NM(290), Value(t228447), SITE(142731)); t228447; });
(void)f3935(K2_95376, P15_95379, 0.0, 28.0, made(SHAPE(643), {Value(1.0), TX(2497)}));
return undefined;
}
// walk 128566
Value w15968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95584 = c[0]; Value a2_95585 = c[1]; Value b_95586 = c[2]; 
const Value t228738 = listOf(q2_95584); Value h4_95587 = element(t228738, 0.0); Value k_95588 = element(t228738, 1.0); Value x_95589 = element(t228738, 2.0); Value z_95590 = element(t228738, 3.0); Value was_95591 = ({ const Value t228739 = self; ({ const Value t228740[] = {a2_95585}; invoke(t228739, NM(3386), SITE(142864), t228740, uint32_t(1)); }); });
{ Value s2_95592 = add(a2_95585, Value(G.STEP9_4142));
for (; ({ Value t228743 = s2_95592; less(t228743, add(b_95586, Value(0.01)), 2); }); (void)(s2_95592 = ({ Value t228741 = s2_95592; add(t228741, Value(G.STEP9_4142)); }))) {
{
Value want_95593 = ({ const Value t228744 = self; ({ const Value t228745[] = {s2_95592}; invoke(t228744, NM(3386), SITE(142865), t228745, uint32_t(1)); }); }); Value h0_95594 = h4_95587;
(void)(k_95588 = (truthy(get(self, NM(1751), SITE(142866))) ? ({ const Value t228746[] = {h0_95594, want_95593, was_95591}; call(G.steer2_4154, undefined, t228746, uint32_t(3)); }) : ({ const Value t228747[] = {k_95588, h0_95594, want_95593, was_95591}; call(G.turn3_4148, undefined, t228747, uint32_t(4)); })));
(void)(h4_95587 = add(h0_95594, Value(({ Value t228748 = k_95588; (num(t228748) * G.STEP9_4142); }))));
(void)(x_95589 = ({ Value t228750 = x_95589; add(t228750, Value(({ double t228749 = std::sin((num(add(h4_95587, h0_95594)) / 2.0)); (t228749 * G.STEP9_4142); }))); }));
(void)(z_95590 = Value(({ Value t228752 = z_95590; (num(t228752) - ({ double t228751 = std::cos((num(add(h4_95587, h0_95594)) / 2.0)); (t228751 * G.STEP9_4142); })); })));
(void)(was_95591 = want_95593);
}
} }
return listed({h4_95587, k_95588, x_95589, z_95590});
}
// dim5 129563
Value w16062(const Call& c) { (void)c;     Value c2_96009 = c[0]; Value k_96010 = c[1]; 
return listed({Value((num(element(c2_96009, 0.0)) * num(k_96010))), Value((num(element(c2_96009, 1.0)) * num(k_96010))), Value((num(element(c2_96009, 2.0)) * num(k_96010)))});
}
// winds 129663
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value b_96019 = c[0]; 
double turn8_96020 = (less(({ const Value t229526[] = {Value(double(i32(num(get(b_96019, NM(103), SITE(143505)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229526, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16067, "", 1, {Value(turn8_96020)}, 2));
}
// function 130871
Value w16107(const Call& c) { (void)c;   const Value k_96157 = c.fn->held_()[0];  Value v_96158 = c[0]; 
return Value((num(v_96158) * num(k_96157)));
}
// pane8 130965
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96220 = c[0]; Value p_96221 = c[1]; Value t229758 = c[2]; if (t229758.undef()) t229758 = G.LAMP6_4284; Value col_96222 = t229758; 
for (Walk t229759(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229759.next();) { Value n3_96223 = t229759.now();
(void)({ const Value t229760 = L5_96220; ({ const Value t229761[] = {element(p_96221, n3_96223), col_96222, Value(G.CEIL_4287), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t229760, NM(716), SITE(143654), t229761, uint32_t(7)); }); });
}
return undefined;
}
// W9 131673
Value f16197(Value q2_96739, Value o_96717) { 
return listed({Value(Jmod(num(get(q2_96739, NM(103), SITE(144121))), 4000.0)), o_96717});
}
// place9 131771
Value f16209(double X_96831, Value h4_96822, Value l_96821, double end2_96827, Value T6_96816, Value o_96826, Value E2_96817) { Globals& G = *now_; 
double k_96832 = std::floor((X_96831 / 100.0)); Value H7_96833 = ({ const Value t230695 = h4_96822; ({ const Value t230696[] = {Value(k_96832)}; invoke(t230695, NM(75), SITE(144198), t230696, uint32_t(1)); }); });
if ((!truthy(H7_96833) || (std::fabs((X_96831 - num(get(l_96821, NM(103), SITE(144199))))) > end2_96827))) {
return null;
}
double u_96834 = ((X_96831 - (k_96832 * 100.0)) / G.PACE3_4327); double i_96835 = Jmin((num(lengthOf(H7_96833, SITE(144200))) - 2.0), std::floor(u_96834)); Value p_96836 = ({ const Value t230697 = T6_96816; ({ const Value t230698[] = {Value(X_96831), Value(object())}; invoke(t230697, NM(81), SITE(144201), t230698, uint32_t(2)); }); }); Value b_96837 = ({ const Value t230699 = T6_96816; ({ const Value t230700[] = {p_96836, Value(X_96831), o_96826}; invoke(t230699, NM(2466), SITE(144202), t230700, uint32_t(3)); }); });
return listed({Value(({ Value t230702 = ({ Value t230701 = get(p_96836, NM(7), SITE(144203)); add(t230701, element(b_96837, 0.0)); }); (num(t230702) - num(element(E2_96817, 0.0))); })), Value(({ Value t230704 = add(({ const Value t230703[] = {element(H7_96833, i_96835), element(H7_96833, (i_96835 + 1.0)), Value((u_96834 - i_96835))}; call(G.mix3_265, undefined, t230703, uint32_t(3)); }), Value(0.16)); (num(t230704) - num(element(E2_96817, 1.0))); })), Value(({ Value t230706 = ({ Value t230705 = get(p_96836, NM(493), SITE(144204)); add(t230705, element(b_96837, 1.0)); }); (num(t230706) - num(element(E2_96817, 2.0))); }))});
}
// at 132808
Value w16247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97035 = c[0]; Value d_97036 = c[1]; 
(void)({ const Value t230899 = listed({X_97035, d_97036}); set(self, NM(127), t230899, SITE(144311)); t230899; });
return self;
}
// tea 133390
Value w16308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97517 = c[0]; Value d_97518 = c[1]; Value c2_97519 = c[2]; 
(void)({ const Value t231824 = self; ({ const Value t231825[] = {X_97517, d_97518, Value(2.6), c2_97519, made(SHAPE(2256), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t231824, NM(1840), SITE(144746), t231825, uint32_t(5)); }); });
(void)({ const Value t231826 = self; ({ const Value t231827[] = {add(X_97517, Value(0.6)), Value(1.18), Value(0.2), add(d_97518, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231826, NM(349), SITE(144747), t231827, uint32_t(5)); }); });
(void)({ const Value t231828 = self; ({ const Value t231829[] = {add(X_97517, Value(0.78)), Value(1.2), add(d_97518, Value(0.16)), add(X_97517, Value(0.98)), Value(1.32), add(d_97518, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231828, NM(146), SITE(144748), t231829, uint32_t(8)); }); });
{ double i_97520 = 0.0;
for (; (i_97520 < 4.0); (i_97520 = (i_97520 + 1.0))) {
(void)({ const Value t231831 = self; ({ const Value t231832[] = {({ Value t231833 = add(X_97517, Value(1.4)); add(t231833, Value((i_97520 * 0.16))); }), ({ Value t231834 = add(X_97517, Value(1.5)); add(t231834, Value((i_97520 * 0.16))); }), Value(0.97), Value(1.1), add(d_97518, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t231831, NM(621), SITE(144749), t231832, uint32_t(6)); }); });
} }
(void)({ const Value t231835 = get(self, NM(1920), SITE(144750)); ({ const Value t231836[] = {made(SHAPE(2255), {add(X_97517, Value(0.62)), add(d_97518, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t231835, NM(2), SITE(144751), t231836, uint32_t(1)); }); });
return undefined;
}
// palm 133464
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97565 = c[0]; Value d_97566 = c[1]; Value h4_97567 = c[2]; 
(void)({ const Value t231945 = self; ({ const Value t231946[] = {X_97565, d_97566}; invoke(t231945, NM(81), SITE(144805), t231946, uint32_t(2)); }); });
double lean6_97568 = (0.8 * (num(({ const Value t231947 = self; invoke(t231947, NM(61), SITE(144806), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97569 = add(X_97565, Value(((lean6_97568 * num(h4_97567)) * 0.3)));
{ double i_97570 = 0.0;
for (; (i_97570 < 4.0); (i_97570 = (i_97570 + 1.0))) {
{
double u_97571 = (i_97570 / 4.0); double v_97572 = ((i_97570 + 1.0) / 4.0); double w_97573 = (0.17 - (0.02 * i_97570));
(void)({ const Value t231949 = self; ({ const Value t231950[] = {listed({listed({Value((num(f16315(u_97571, X_97565, lean6_97568, h4_97567)) - w_97573)), Value((num(h4_97567) * u_97571)), d_97566}), listed({add(f16315(u_97571, X_97565, lean6_97568, h4_97567), Value(w_97573)), Value((num(h4_97567) * u_97571)), d_97566}), listed({add(f16315(v_97572, X_97565, lean6_97568, h4_97567), Value((w_97573 * 0.9))), Value((num(h4_97567) * v_97572)), d_97566}), listed({Value((num(f16315(v_97572, X_97565, lean6_97568, h4_97567)) - (w_97573 * 0.9))), Value((num(h4_97567) * v_97572)), d_97566})}), ({ const Value t231951[] = {get(G.C2_4380, NM(52), SITE(144807)), Value((truthy(double(i32(i_97570) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4379, undefined, t231951, uint32_t(2)); })}; invoke(t231949, NM(169), SITE(144808), t231950, uint32_t(2)); }); });
}
} }
{ double i_97576 = 0.0;
for (; (i_97576 < 9.0); (i_97576 = (i_97576 + 1.0))) {
{
double a2_97577 = ((((i_97576 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97578 = (2.1 + (0.5 * num(({ const Value t231953 = self; invoke(t231953, NM(61), SITE(144809), nullptr, uint32_t(0)); })))); double x_97579 = (std::cos(a2_97577) * L5_97578); double z_97580 = ((std::sin(a2_97577) * L5_97578) * 0.8); double up6_97581 = (0.35 + (0.3 * num(({ const Value t231954 = self; invoke(t231954, NM(61), SITE(144810), nullptr, uint32_t(0)); })))); double dn_97582 = (0.5 + (0.5 * num(({ const Value t231955 = self; invoke(t231955, NM(61), SITE(144811), nullptr, uint32_t(0)); })))); double w_97583 = 0.26; Value c2_97584 = ({ const Value t231956[] = {get(G.C2_4380, NM(1067), SITE(144812)), Value((0.8 + (0.35 * num(({ const Value t231957 = self; invoke(t231957, NM(61), SITE(144813), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231956, uint32_t(2)); });
(void)({ const Value t231958 = self; ({ const Value t231959[] = {listed({listed({T6_97569, h4_97567, d_97566}), listed({add(T6_97569, Value((x_97579 * 0.5))), Value((num(add(h4_97567, Value(up6_97581))) - w_97583)), add(d_97566, Value((z_97580 * 0.5)))}), listed({add(T6_97569, Value((x_97579 * 0.55))), add(add(h4_97567, Value(up6_97581)), Value((w_97583 * 0.7))), add(d_97566, Value((z_97580 * 0.55)))}), listed({T6_97569, add(h4_97567, Value(0.12)), d_97566})}), c2_97584, Value(3.0), Value(1.0)}; invoke(t231958, NM(169), SITE(144814), t231959, uint32_t(4)); }); });
(void)({ const Value t231960 = self; ({ const Value t231961[] = {listed({listed({add(T6_97569, Value((x_97579 * 0.5))), Value((num(add(h4_97567, Value(up6_97581))) - w_97583)), add(d_97566, Value((z_97580 * 0.5)))}), listed({add(T6_97569, Value(x_97579)), Value(((num(add(h4_97567, Value(up6_97581))) - dn_97582) - 0.3)), add(d_97566, Value(z_97580))}), listed({add(T6_97569, Value(x_97579)), Value(((num(add(h4_97567, Value(up6_97581))) - dn_97582) - 0.2)), add(d_97566, Value(z_97580))}), listed({add(T6_97569, Value((x_97579 * 0.55))), add(add(h4_97567, Value(up6_97581)), Value((w_97583 * 0.7))), add(d_97566, Value((z_97580 * 0.55)))})}), ({ const Value t231962[] = {c2_97584, Value(0.88)}; call(G.dim10_4379, undefined, t231962, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231960, NM(169), SITE(144815), t231961, uint32_t(4)); }); });
}
} }
return undefined;
}
// tar4 135356
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value i_98183 = c[0]; Value s2_98184 = c[1]; 
double d_98185 = (num(s2_98184) - num(get(i_98183, NM(103), SITE(145732))));
return Value(({ double t233742 = (30.0 - num(({ const Value t233740[] = {Value(d_98185)}; call(G.verge_2023, undefined, t233740, uint32_t(1)); }))); (t233742 + (equal(get(i_98183, NM(83), SITE(145733)), TX(54)) ? (5.4 * num(({ const Value t233741[] = {Value(d_98185)}; call(G.bay3_4450, undefined, t233741, uint32_t(1)); }))) : 0.0)); }));
}
// function 136047
Value w16491(const Call& c) { (void)c;   const Value a2_98471 = c.fn->held_()[0]; const Value b_98472 = c.fn->held_()[1];  Value h4_98482 = c[0]; 
return Value((({ Value t234322 = get(h4_98482, NM(129), SITE(146143)); less(t234322, Value((num(a2_98471) - 60.0)), 1); }) && ({ Value t234323 = get(h4_98482, NM(60), SITE(146144)); less(t234323, add(b_98472, Value(60.0)), 0); })));
}
// far 136908
Value w16713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99598 = c[0]; 
Value a2_99599 = ({ const Value t235871 = get(get(self, NM(806), SITE(147106)), NM(60), SITE(147107)); !t235871.none() ? t235871 : get(get(self, NM(806), SITE(147108)), NM(103), SITE(147109)); }); Value b_99600 = ({ const Value t235872 = get(get(self, NM(806), SITE(147110)), NM(129), SITE(147111)); !t235872.none() ? t235872 : get(get(self, NM(806), SITE(147112)), NM(101), SITE(147113)); });
return Value((less(s2_99598, a2_99599, 0) ? (num(a2_99599) - num(s2_99598)) : (less(s2_99598, b_99600, 1) ? (num(s2_99598) - num(b_99600)) : 0.0)));
}
// plate6 137165
Value f16745(double w_99774, double h4_99775, Value t_99776, Value k_99777) { 
return Value(function(w16746, "", 1, {Value(w_99774), Value(h4_99775), t_99776}, 2));
}
// word3 138676
Value w16834(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100042 = c[0]; Value help_100043 = c[1]; Value bike3_100044 = c[2]; Value foot8_100045 = c[3]; 
Value b_100046 = ({ const Value t236585[] = {pos_100042}; call(G.beams2_4549, undefined, t236585, uint32_t(1)); });
if (less(pos_100042, Value(G.ASTRAY_4548), 1)) {
return listed({TX(13896), TX(5298)});
}
if (truthy(get(b_100046, NM(159), SITE(147773)))) {
return listed({glue({(equal(help_100043, Value(2.0)) ? glue({({ const Value t236586 = G.U_21; ({ const Value t236587[] = {TX(2638), pos_100042, Value(1.0)}; invoke(t236586, NM(103), SITE(147774), t236587, uint32_t(3)); }); }), TX(2639)}) : TX(13897)), TX(13898), (truthy(bike3_100044) ? TX(13899) : (truthy(foot8_100045) ? TX(13900) : TX(11813)))}), TX(5298)});
}
if (truthy(get(b_100046, NM(1618), SITE(147775)))) {
return null;
}
if (truthy(get(b_100046, NM(1894), SITE(147776)))) {
return listed({TX(13901), TX(2)});
}
return listed({(equal(help_100043, Value(2.0)) ? glue({TX(13902), ({ const Value t236588 = G.U_21; ({ const Value t236589[] = {TX(2638), Value((-num(pos_100042))), Value(1.0)}; invoke(t236588, NM(103), SITE(147777), t236589, uint32_t(3)); }); })}) : (equal(help_100043, Value(1.0)) ? TX(13903) : TX(13904))), TX(2)});
}
// call 138796
Value w16835(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100047 = c[0]; Value phase2_100048 = c[1]; 
return (less(phase2_100048, Value(1.0), 3) ? TX(2646) : (less(pos_100047, Value(G.WIDE10_4546), 3) ? TX(272) : (less(pos_100047, Value((-G.EARLY_4547)), 3) ? TX(2645) : (less(pos_100047, Value((-1.5)), 1) ? TX(1125) : TX(1794)))));
}
// whole 141566
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100811 = c[0]; Value X_100812 = c[1]; Value z_100813 = c[2]; Value side8_100814 = c[3]; 
if (!truthy(F6_100811)) {
return F6_100811;
}
Value M7_100815 = ({ const Value t238351 = self; Value t238350 = get(t238351, NM(3491), SITE(149084)); if (t238350.none()) { t238350 = construct(global(NM(679), SITE(149086)), nullptr, uint32_t(0)); set(t238351, NM(3491), t238350, SITE(149085)); } t238350; }); Value key7_100816 = (({ Value t238353 = get(F6_100811, NM(117), SITE(149088)); equal(t238353, ({ 0.0; undefined; })); }) ? null : ({ Value t238352 = get(F6_100811, NM(80), SITE(149087)); add(t238352, Value((num(side8_100814) * 0.5))); }));
Value v_100817 = (equal(key7_100816, null) ? ({ 0.0; undefined; }) : ({ const Value t238354 = M7_100815; ({ const Value t238355[] = {key7_100816}; invoke(t238354, NM(75), SITE(149089), t238355, uint32_t(1)); }); }));
if (({ Value t238356 = v_100817; equal(t238356, ({ 0.0; undefined; })); })) {
{
Value l_100818 = get(self, NM(104), SITE(149090)); Value n3_100819 = ({ const Value t238357[] = {z_100813}; call(G.rowOf2_4177, undefined, t238357, uint32_t(1)); }); double z0_100820 = Jmax(57.0, num(({ const Value t238359 = ({ Value t238358 = G.ROWS_3_4176; element(t238358, add(n3_100819, Value(1.0))); }); !t238359.none() ? t238359 : Value(57.0); }))); double z1_100821 = Jmin(num(element(G.ROWS_3_4176, n3_100819)), 2600.0);
if (equal(key7_100816, null)) {
(void)(v_100817 = Value(!f16994(X_100812, z_100813, l_100818, side8_100814)));
} else {
{
(void)(v_100817 = Value(true));
for (Walk t238360(listed({get(F6_100811, NM(117), SITE(149091)), Value((num(({ Value t238361 = get(F6_100811, NM(117), SITE(149092)); add(t238361, get(F6_100811, NM(61), SITE(149093))); })) / 2.0)), get(F6_100811, NM(61), SITE(149094))})); t238360.next();) { Value x_100825 = t238360.now();
for (Walk t238362(listed({Value(z0_100820), Value(((z0_100820 + z1_100821) / 2.0)), Value(z1_100821)})); t238362.next();) { Value y_100826 = t238362.now();
if (truthy(({ const Value t238363 = v_100817; !truthy(t238363) ? t238363 : Value(f16994(x_100825, y_100826, l_100818, side8_100814)); }))) {
(void)(v_100817 = Value(false));
}
}
}
if (less(get(M7_100815, NM(111), SITE(149095)), Value(4000.0), 1)) {
(void)({ const Value t238364 = M7_100815; invoke(t238364, NM(530), SITE(149096), nullptr, uint32_t(0)); });
}
(void)({ const Value t238365 = M7_100815; ({ const Value t238366[] = {key7_100816, v_100817}; invoke(t238365, NM(76), SITE(149097), t238366, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100817) ? F6_100811 : null);
}
// f3 141588
Value w16996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100839 = num(c.fn->held_()[0]); const Value side8_100830 = c.fn->held_()[1]; const Value e_100834 = c.fn->held_()[2]; const Value a2_100837 = c.fn->held_()[3]; const Value b_100838 = c.fn->held_()[4];  Value j_100843 = c[0]; 
return (truthy(v_100839) ? ({ const Value t238390[] = {({ const Value t238391 = self; ({ const Value t238392[] = {j_100843, side8_100830, add(e_100834, a2_100837)}; invoke(t238391, NM(3492), SITE(149109), t238392, uint32_t(3)); }); }), ({ const Value t238393 = self; ({ const Value t238394[] = {j_100843, side8_100830, add(e_100834, b_100838)}; invoke(t238393, NM(3492), SITE(149110), t238394, uint32_t(3)); }); }), Value(v_100839)}; call(G.mix3_265, undefined, t238390, uint32_t(3)); }) : ({ const Value t238395 = self; ({ const Value t238396[] = {j_100843, side8_100830, add(e_100834, a2_100837)}; invoke(t238395, NM(3492), SITE(149111), t238396, uint32_t(3)); }); }));
}
// up6 143730
double f17302(Value e_102639) { 
return ({ double t242384 = ({ Value t242383 = get(e_102639, NM(856), SITE(153146)); (num(t242383) - num(get(e_102639, NM(13), SITE(153147)))); }); (t242384 / num(get(e_102639, NM(3532), SITE(153148)))); });
}
// f 143804
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102679 = c[0]; Value t242453 = c[1]; if (t242453.undef()) t242453 = TX(120); Value col_102680 = t242453; Value t242454 = c[2]; if (t242454.undef()) t242454 = Value(1.0); Value a2_102681 = t242454; 
if (truthy(({ const Value t242455 = get(self, NM(1268), SITE(153201)); !truthy(t242455) ? t242455 : Value(equal(col_102680, TX(120))); }))) {
(void)({ const Value t242457 = element(({ const Value t242456[] = {d_102679}; call(G.path3_4738, undefined, t242456, uint32_t(1)); }), 0.0); set(self, NM(284), t242457, SITE(153202)); t242457; });
}
(void)({ const Value t242458 = self; ({ const Value t242459[] = {element(({ const Value t242460[] = {d_102679}; call(G.path3_4738, undefined, t242460, uint32_t(1)); }), 0.0), col_102680, a2_102681}; invoke(t242458, NM(3560), SITE(153203), t242459, uint32_t(3)); }); });
return undefined;
}
// function 145682
Value w17444(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_103167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_103163 = c.fn->held_()[1]; const Value k_103164 = c.fn->held_()[2];  Value i_103170 = c[0]; Value n3_103171 = c[1]; 
Value mine7_103172 = ({ const Value t243357 = ({ const Value t243356 = get(i_103170, NM(713), SITE(153890)); truthy(t243356) ? t243356 : get(i_103170, NM(302), SITE(153891)); }); truthy(t243357) ? t243357 : Value(0.0); });
if (truthy(({ const Value t243360 = get(i_103170, NM(1077), SITE(153892)); !truthy(t243360) ? t243360 : Value(!equal(({ const Value t243358 = get(e_103167->v, NM(663), SITE(153893)); ({ const Value t243359[] = {n3_103171}; invoke(t243358, NM(75), SITE(153894), t243359, uint32_t(1)); }); }), mine7_103172)); }))) {
{
(void)({ const Value t243361 = get(e_103167->v, NM(663), SITE(153895)); ({ const Value t243362[] = {n3_103171, mine7_103172}; invoke(t243361, NM(76), SITE(153896), t243362, uint32_t(2)); }); });
(void)({ const Value t243363 = self; ({ const Value t243364[] = {TX(13944), get(self, NM(1974), SITE(153897)), map_103163, k_103164, n3_103171, (truthy(({ const Value t243375 = get(i_103170, NM(302), SITE(153922)); truthy(t243375) ? t243375 : get(i_103170, NM(713), SITE(153923)); })) ? made(SHAPE(2379), {f17441(get(i_103170, NM(302), SITE(153898))), f17441(get(i_103170, NM(234), SITE(153899))), f17441(({ Value t243366; t243366 = ({ const Value t243367 = get(i_103170, NM(1821), SITE(153900)); if (t243367.none()) goto L243365; get(t243367, NM(174), SITE(153901)); }); L243365: t243366; })), Value((truthy(get(i_103170, NM(1821), SITE(153910))) ? ({ const double t243371 = ({ double t243370 = ({ Value t243368 = get(get(i_103170, NM(1821), SITE(153902)), NM(369), SITE(153903)); (num(t243368) - num(get(get(i_103170, NM(1821), SITE(153904)), NM(368), SITE(153905)))); }); Jmax(t243370, (({ Value t243369 = get(get(i_103170, NM(1821), SITE(153906)), NM(322), SITE(153907)); (num(t243369) - num(get(get(i_103170, NM(1821), SITE(153908)), NM(321), SITE(153909)))); }) / 2.0)); }); truthy(t243371) ? t243371 : 0.0; }) : 0.0)), f17441(get(i_103170, NM(713), SITE(153911))), f17441(get(i_103170, NM(568), SITE(153912))), get(i_103170, NM(3525), SITE(153913)), get(i_103170, NM(477), SITE(153914)), ({ Value t243373; t243373 = ({ const Value t243374 = get(i_103170, NM(1821), SITE(153915)); if (t243374.none()) goto L243372; get(t243374, NM(66), SITE(153916)); }); L243372: t243373; }), get(i_103170, NM(1822), SITE(153917)), get(i_103170, NM(1888), SITE(153918))}) : (truthy(get(i_103170, NM(1015), SITE(153921))) ? made(SHAPE(2380), {get(i_103170, NM(1015), SITE(153919)), get(i_103170, NM(477), SITE(153920))}) : null))}; invoke(t243363, NM(1177), SITE(153924), t243364, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146255
Value w17508(const Call& c) { (void)c;   const Value x_103387 = c.fn->held_()[0]; const Value PX_103391 = c.fn->held_()[1]; const double r4_103389 = num(c.fn->held_()[2]);  Value X__103393 = c[0]; Value z__103394 = c[1]; 
return add(x_103387, Value(((num(({ const Value t244076[] = {X__103393, z__103394}; call(PX_103391, undefined, t244076, uint32_t(2)); })) - num(x_103387)) * r4_103389)));
}
// function 147390
Value w17593(const Call& c) { (void)c;     Value i_104020 = c[0]; 
return Value(equal(get(i_104020, NM(83), SITE(155789)), TX(495)));
}
// peek 148820
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104540 = c[0]; Value a2_104541 = c[1]; 
(void)({ const Value t246932 = ({ Value t246929 = get(self, NM(3583), SITE(157002)); Value t246930 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t246931 = get(self, NM(4), SITE(157003)); f2277(t246929, t246930, t246931, ({ Obj* t246928 = object(9); copyInto(t246928, st6_104540); t246928->put(NM(1456), null); t246928->put(NM(81), Value(0.5)); t246928->put(NM(603), a2_104541); t246928->put(NM(188), Value(14.0)); t246928->put(NM(1457), Value(1.0)); t246928->put(NM(450), Value(0.0)); t246928->put(NM(256), Value(0.0)); t246928->put(NM(1459), Value(function(w17689, "stamp", 1, {self}, 2))); Value{t246928}; })); }); set(self, NM(1199), t246932, SITE(157004)); t246932; });
return get(self, NM(1199), SITE(157005));
}
// function 149292
Value w17744(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104729 = c.fn->held_()[0]; const Value s2_104692 = c.fn->held_()[1]; const Value yard4_104846 = c.fn->held_()[2]; const Value alive2_104847 = c.fn->held_()[3];   
return ({ const Value t248088 = get(self, NM(1575), SITE(158045)); ({ const Value t248089[] = {self, K2_104729, s2_104692, ({ Arr* t248090 = array(2); spread(t248090, yard4_104846); spread(t248090, alive2_104847); Value{t248090}; })}; invoke(t248088, NM(451), SITE(158046), t248089, uint32_t(4)); }); });
}
// function 149293
Value w17745(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104729 = c.fn->held_()[0]; const Value st6_104688 = c.fn->held_()[1]; const Value s2_104692 = c.fn->held_()[2];   
return ({ const Value t248091 = get(self, NM(505), SITE(158047)); ({ const Value t248092[] = {self, K2_104729, st6_104688, s2_104692}; invoke(t248091, NM(451), SITE(158048), t248092, uint32_t(4)); }); });
}
// gleam 149601
Value w17774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105034 = c[0]; Value y_105035 = c[1]; Value c2_105036 = c[2]; Value a2_105037 = c[3]; 
Value e_105038 = get(self, NM(287), SITE(158514)); double E2_105039 = ({ Value t248557 = element(e_105038, 1.0); (num(t248557) - num(element(y_105035, 1.0))); }); double H7_105040 = ({ Value t248558 = element(p_105034, 1.0); (num(t248558) - num(element(y_105035, 1.0))); });
if (((E2_105039 < 0.2) || (H7_105040 < 0.2))) {
return undefined;
}
double u_105041 = (E2_105039 / (E2_105039 + H7_105040)); double x_105042 = (({ Value t248559 = element(p_105034, 0.0); (num(t248559) - num(element(e_105038, 0.0))); }) * u_105041); double z_105043 = (({ Value t248560 = element(p_105034, 2.0); (num(t248560) - num(element(e_105038, 2.0))); }) * u_105041); double d_105044 = Jhypot(x_105042, z_105043);
if (((d_105044 < 1.0) || (d_105044 > 60.0))) {
return undefined;
}
double r4_105045 = (0.55 + (d_105044 * 0.02)); double k_105046 = (1.0 / ({ const double t248561 = d_105044; truthy(t248561) ? t248561 : 1.0; })); double S44_105047 = (0.5 + (d_105044 * 0.075)); Value q2_105048 = listed({add(element(e_105038, 0.0), Value(x_105042)), add(element(y_105035, 1.0), Value(0.02)), add(element(e_105038, 2.0), Value(z_105043))});
for (Walk t248562(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t248562.next();) { const Value t248563 = listOf(t248562.now()); Value t_105049 = element(t248563, 0.0); Value g_105050 = element(t248563, 1.0);
(void)({ const Value t248564 = self; ({ const Value t248565[] = {listed({({ Value t248566 = element(q2_105048, 0.0); add(t248566, Value((((x_105042 * k_105046) * num(t_105049)) * S44_105047))); }), element(q2_105048, 1.0), ({ Value t248567 = element(q2_105048, 2.0); add(t248567, Value((((z_105043 * k_105046) * num(t_105049)) * S44_105047))); })}), Value((r4_105045 * 1.25)), c2_105036, Value(({ double t248569 = ((num(a2_105037) * 0.2) * num(g_105050)); (t248569 * (1.0 - num(({ const Value t248568[] = {Value(d_105044), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t248568, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t248564, NM(1044), SITE(158515), t248565, uint32_t(5)); }); });
}
return undefined;
}
// shade 149858
Value w17800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105272 = c[0]; Value turn8_105273 = c[1]; Value sh4_105274 = c[2]; Value k_105275 = c[3]; 
Value gl_105276 = get(self, NM(522), SITE(158861)); Value g_105277 = get(gl_105276, NM(127), SITE(158862)); Value l_105278 = get(self, NM(3635), SITE(158863)); double X_105279 = (num(get(sh4_105274, NM(4), SITE(158864))) * 0.66); double Z7_105280 = (num(get(sh4_105274, NM(85), SITE(158865))) * 0.56); Value C7_105281 = listed({Value(0.02), Value(0.022), Value(0.025), k_105275});
double j_105282 = 0.0;
for (Walk t249027(G.CORN2_4962); t249027.next();) { const Value t249028 = listOf(t249027.now()); Value u_105283 = element(t249028, 0.0); Value v_105284 = element(t249028, 1.0);
for (Walk t249029(listed({Value(0.0)})); t249029.next();) { Value q2_105285 = t249029.now();
{
double x_105286 = (num(u_105283) * X_105279); Value z_105287 = ({ double t249031 = (num(v_105284) * Z7_105280); add(Value(t249031), (less(v_105284, Value(0.0), 1) ? ({ const Value t249030 = get(sh4_105274, NM(394), SITE(158866)); truthy(t249030) ? t249030 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105285; undefined; });
(void)({ double t249036 = ({ const double t249034 = j_105282; j_105282 = (t249034 + 1.0); t249034; }); ({ const Value t249035 = ({ Value t249033 = ({ Value t249032 = element(at19_105272, 0.0); add(t249032, Value((num(element(turn8_105273, 0.0)) * x_105286))); }); add(t249033, Value((num(element(turn8_105273, 8.0)) * num(z_105287)))); }); put(l_105278, Value(t249036), t249035); t249035; }); });
(void)({ double t249041 = ({ const double t249039 = j_105282; j_105282 = (t249039 + 1.0); t249039; }); ({ const Value t249040 = ({ Value t249038 = ({ Value t249037 = add(element(at19_105272, 1.0), Value(0.03)); add(t249037, Value((num(element(turn8_105273, 1.0)) * x_105286))); }); add(t249038, Value((num(element(turn8_105273, 9.0)) * num(z_105287)))); }); put(l_105278, Value(t249041), t249040); t249040; }); });
(void)({ double t249046 = ({ const double t249044 = j_105282; j_105282 = (t249044 + 1.0); t249044; }); ({ const Value t249045 = ({ Value t249043 = ({ Value t249042 = element(at19_105272, 2.0); add(t249042, Value((num(element(turn8_105273, 2.0)) * x_105286))); }); add(t249043, Value((num(element(turn8_105273, 10.0)) * num(z_105287)))); }); put(l_105278, Value(t249046), t249045); t249045; }); });
(void)({ const Value t249048 = u_105283; put(l_105278, Value(({ const double t249047 = j_105282; j_105282 = (t249047 + 1.0); t249047; })), t249048); t249048; });
(void)({ const Value t249050 = v_105284; put(l_105278, Value(({ const double t249049 = j_105282; j_105282 = (t249049 + 1.0); t249049; })), t249050); t249050; });
for (Walk t249051(C7_105281); t249051.next();) { Value c2_105288 = t249051.now();
(void)({ const Value t249053 = c2_105288; put(l_105278, Value(({ const double t249052 = j_105282; j_105282 = (t249052 + 1.0); t249052; })), t249053); t249053; });
}
}
}
}
(void)({ const Value t249054 = g_105277; ({ const Value t249055[] = {Value(false)}; invoke(t249054, NM(1828), SITE(158867), t249055, uint32_t(1)); }); });
(void)({ const Value t249056 = gl_105276; ({ const Value t249057[] = {TX(2575)}; invoke(t249056, NM(839), SITE(158868), t249057, uint32_t(1)); }); });
(void)({ const Value t249058 = g_105277; ({ const Value t249059[] = {element(get(get(get(get(gl_105276, NM(124), SITE(158869)), NM(211), SITE(158870)), NM(125), SITE(158871)), NM(81), SITE(158872)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249058, NM(1829), SITE(158873), t249059, uint32_t(4)); }); });
(void)({ const Value t249060 = gl_105276; ({ const Value t249061[] = {TX(2575), l_105278, Value(j_105282)}; invoke(t249060, NM(1015), SITE(158874), t249061, uint32_t(3)); }); });
(void)({ const Value t249062 = gl_105276; ({ const Value t249063[] = {TX(2575), l_105278, Value(j_105282)}; invoke(t249062, NM(1015), SITE(158875), t249063, uint32_t(3)); }); });
(void)({ const Value t249064 = g_105277; ({ const Value t249065[] = {Value(true)}; invoke(t249064, NM(1828), SITE(158876), t249065, uint32_t(1)); }); });
return undefined;
}
// add 150420
Value w17863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105569 = c[0]; Value w_105570 = c[1]; Value r4_105571 = c[2]; Value t249857 = c[3]; if (t249857.undef()) t249857 = Value(0.0); Value kind3_105572 = t249857; Value t249858 = c[4]; if (t249858.undef()) t249858 = Value(0.0); Value life_105573 = t249858; Value t249859 = c[5]; if (t249859.undef()) t249859 = Value(0.0); Value vu_105574 = t249859; Value t249860 = c[6]; if (t249860.undef()) t249860 = Value(0.0); Value vw_105575 = t249860; 
Value i_105576 = get(self, NM(126), SITE(159710));
if (({ Value t249861 = i_105576; less(t249861, Value(G.N5_4989), 3); })) {
{
if (less(r4_105571, Value(0.07), 0)) {
return undefined;
}
(void)(i_105576 = Value(std::floor(({ Value t249863 = ({ const Value t249862 = self; invoke(t249862, NM(1129), SITE(159711), nullptr, uint32_t(0)); }); (num(t249863) * G.N5_4989); }))));
}
} else {
({ const Value t249864 = self; const Value t249866 = get(t249864, NM(126), SITE(159712)); const double t249867 = (num(t249866) + 1.0); set(t249864, NM(126), Value(t249867), SITE(159713)); t249867; });
}
Value D11_105577 = get(self, NM(1079), SITE(159714)); double o_105578 = ({ Value t249868 = i_105576; (num(t249868) * G.S21_4990); });
(void)({ const Value t249869 = u_105569; put(D11_105577, Value(o_105578), t249869); t249869; });
(void)({ const Value t249870 = w_105570; put(D11_105577, Value((o_105578 + 1.0)), t249870); t249870; });
(void)({ const Value t249871 = r4_105571; put(D11_105577, Value((o_105578 + 2.0)), t249871); t249871; });
(void)({ const Value t249873 = ({ const Value t249872 = self; invoke(t249872, NM(1129), SITE(159715), nullptr, uint32_t(0)); }); put(D11_105577, Value((o_105578 + 3.0)), t249873); t249873; });
(void)({ const Value t249874 = vu_105574; put(D11_105577, Value((o_105578 + 4.0)), t249874); t249874; });
(void)({ const Value t249875 = vw_105575; put(D11_105577, Value((o_105578 + 5.0)), t249875); t249875; });
(void)({ const Value t249876 = life_105573; put(D11_105577, Value((o_105578 + 6.0)), t249876); t249876; });
(void)({ const Value t249877 = kind3_105572; put(D11_105577, Value((o_105578 + 7.0)), t249877); t249877; });
(void)({ Value t249879 = get(self, NM(456), SITE(159716)); ({ const double t249878 = (-999.0); put(t249879, Value((num(i_105576) * 4.0)), Value(t249878)); t249878; }); });
return undefined;
}
// function 150852
Value w17886(const Call& c) { (void)c;   const Value l_105897 = c.fn->held_()[0];  const Value t250559 = listOf(c[0]); Value a2_105898 = element(t250559, 0.0); Value b_105899 = element(t250559, 1.0); Value i_105900 = c[1]; 
return (truthy(i_105900) ? ({ const Value t250560 = l_105897; ({ const Value t250561[] = {a2_105898, b_105899}; invoke(t250560, NM(276), SITE(160239), t250561, uint32_t(2)); }); }) : ({ const Value t250562 = l_105897; ({ const Value t250563[] = {a2_105898, b_105899}; invoke(t250562, NM(326), SITE(160240), t250563, uint32_t(2)); }); }));
}
// clamp19 151318
Value w17914(const Call& c) { (void)c;     Value x_106058 = c[0]; Value t250759 = c[1]; if (t250759.undef()) t250759 = Value(0.0); Value a2_106059 = t250759; Value t250760 = c[2]; if (t250760.undef()) t250760 = Value(1.0); Value b_106060 = t250760; 
return (less(x_106058, a2_106059, 0) ? a2_106059 : (less(x_106058, b_106060, 1) ? b_106060 : x_106058));
}
// ease10 151320
Value w17916(const Call& c) { (void)c;     Value x_106064 = c[0]; 
return Value((less(x_106064, Value(0.0), 2) ? 0.0 : (less(x_106064, Value(1.0), 3) ? 1.0 : ({ double t250761 = (num(x_106064) * num(x_106064)); (t250761 * (3.0 - (2.0 * num(x_106064)))); }))));
}
// waveBoth 151504
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value o_106116 = c[0]; Value u_106117 = c[1]; 
(void)({ const Value t250839[] = {o_106116, Value(G.STAND2_5036), Value((-3.0)), Value((-10.0)), TX(1413), TX(1413)}; call(G.pose3_5052, undefined, t250839, uint32_t(6)); });
double s2_106118 = std::sin(((num(u_106117) * G.TAU63_5012) * 1.1));
(void)({ const Value t250840 = o_106116; const Value t250841 = Value(11.0); const Value t250842 = element(t250840, t250841); const Value t250843 = add(t250842, Value((0.14 * s2_106118))); put(t250840, t250841, t250843); t250843; });
(void)({ const Value t250844 = o_106116; const Value t250845 = Value(9.0); const Value t250846 = element(t250844, t250845); const Value t250847 = add(t250846, Value((0.14 * s2_106118))); put(t250844, t250845, t250847); t250847; });
(void)({ const double t250848 = 1.0; put(o_106116, Value(13.0), Value(t250848)); t250848; });
return undefined;
}
// stroll 152136
Value w17970(const Call& c) { (void)c;     Value by3_106257 = c[0]; 
return made(SHAPE(2453), {TX(501), by3_106257});
}
// settles 152404
Value w17998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106366 = c[0]; Value h4_106367 = c[1]; 
return Value((((less(h4_106367, Value(0.35), 1) && (std::sin(((num(kmh_106366) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t251620 = listed({TX(772), TX(4197), TX(558)}); ({ const Value t251621[] = {get(self, NM(83), SITE(161028))}; invoke(t251620, NM(443), SITE(161029), t251621, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106366) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106367)))) : (-1.0)));
}
// fetchCap 152628
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106505 = c[0]; 
Value i_106506 = (truthy(get(self, NM(2209), SITE(161332))) ? get(get(self, NM(2209), SITE(161330)), NM(440), SITE(161331)) : Value((-1.0))); Value x_106507 = (less(i_106506, Value(0.0), 3) ? element(get(self, NM(365), SITE(161333)), i_106506) : Value(NAN)); Value more8_106508 = ((std::fabs((num(x_106507) - num(get(s2_106505, NM(7), SITE(161335))))) < 14.0) ? listed({({ const Value t252150[] = {add(x_106507, Value((less(x_106507, get(s2_106505, NM(7), SITE(161334)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5067, undefined, t252150, uint32_t(1)); }), ({ const Value t252151[] = {TX(1735), Value(1.2)}; call(G.act_5071, undefined, t252151, uint32_t(2)); }), ({ const Value t252152[] = {Value(function(w18024, "", 1, {i_106506, self}, 2))}; call(G.call2_5072, undefined, t252152, uint32_t(1)); }), ({ const Value t252153[] = {Value(90.0), Value(0.4)}; call(G.turn5_5070, undefined, t252153, uint32_t(2)); }), ({ const Value t252154[] = {TX(625), Value(1.2)}; call(G.act_5071, undefined, t252154, uint32_t(2)); }), ({ const Value t252155[] = {Value(180.0), Value(0.4)}; call(G.turn5_5070, undefined, t252155, uint32_t(2)); })}) : listed({({ const Value t252156[] = {Value(90.0), Value(0.4)}; call(G.turn5_5070, undefined, t252156, uint32_t(2)); }), ({ const Value t252157[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t252157, uint32_t(2)); }), ({ const Value t252158[] = {Value(180.0), Value(0.4)}; call(G.turn5_5070, undefined, t252158, uint32_t(2)); })}));
(void)({ const Value t252159 = get(s2_106505, NM(806), SITE(161336)); ({ Arr* t252160 = array(3); t252160->push(add(get(s2_106505, NM(152), SITE(161337)), Value(1.0))); t252160->push(Value(0.0)); spread(t252160, more8_106508); const Value t252160r = invoke(t252159, NM(526), SITE(161338), t252160->a, uint32_t(t252160->n)); keep(t252160); t252160r; }); });
return undefined;
}
// wreck 153336
Value w18052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106825 = c[0]; Value ox_106826 = c[1]; Value y_106827 = c[2]; Value k_106828 = c[3]; Value c2_106829 = c[4]; Value o_106830 = c[5]; 
if (less(get(c2_106829, NM(174), SITE(162449)), Value(2.6), 0)) {
{
(void)({ const Value t253340 = self; ({ const Value t253341[] = {x_106825, ox_106826, y_106827, k_106828, c2_106829, o_106830}; invoke(t253340, NM(1991), SITE(162450), t253341, uint32_t(6)); }); });
return undefined;
}
}
Value g_106831 = get(self, NM(3459), SITE(162451)); Value q2_106832 = ({ const Value t253343 = get(({ const Value t253342 = x_106825; invoke(t253342, NM(548), SITE(162452), nullptr, uint32_t(0)); }), NM(60), SITE(162453)); truthy(t253343) ? t253343 : Value(1.0); }); double W9_106833 = std::ceil(((({ Value t253344 = get(g_106831, NM(166), SITE(162454)); (num(t253344) - num(get(g_106831, NM(394), SITE(162455)))); }) + 1.0) * num(k_106828))); double H7_106834 = std::ceil((num(add(get(g_106831, NM(227), SITE(162456)), Value(1.0))) * num(k_106828)));
Value p_106835 = get(self, NM(1962), SITE(162457));
if (!truthy(p_106835)) {
{
(void)(p_106835 = ({ const Value t253347 = ({ const Value t253345 = global(NM(5), SITE(162458)); ({ const Value t253346[] = {TX(19)}; invoke(t253345, NM(41), SITE(162459), t253346, uint32_t(1)); }); }); set(self, NM(1962), t253347, SITE(162460)); t253347; }));
(void)({ const double t253348 = 0.0; set(p_106835, NM(152), Value(t253348), SITE(162461)); t253348; });
}
}
if ((((std::fabs(((num(get(p_106835, NM(152), SITE(162462))) / num(k_106828)) - 1.0)) > 0.004) || !equal(get(p_106835, NM(806), SITE(162463)), q2_106832)) || !equal(get(p_106835, NM(267), SITE(162464)), c2_106829))) {
{
(void)({ Value t253350 = p_106835; ({ const double t253349 = (W9_106833 * num(q2_106832)); set(t253350, NM(29), Value(t253349), SITE(162465)); t253349; }); });
(void)({ Value t253352 = p_106835; ({ const double t253351 = (H7_106834 * num(q2_106832)); set(t253352, NM(42), Value(t253351), SITE(162466)); t253351; }); });
(void)({ const Value t253353 = k_106828; set(p_106835, NM(152), t253353, SITE(162467)); t253353; });
(void)({ const Value t253354 = q2_106832; set(p_106835, NM(806), t253354, SITE(162468)); t253354; });
(void)({ const Value t253355 = c2_106829; set(p_106835, NM(267), t253355, SITE(162469)); t253355; });
Value z_106836 = ({ const Value t253356 = p_106835; ({ const Value t253357[] = {TX(20)}; invoke(t253356, NM(43), SITE(162470), t253357, uint32_t(1)); }); });
(void)({ const Value t253358 = z_106836; ({ const Value t253359[] = {q2_106832, q2_106832}; invoke(t253358, NM(188), SITE(162471), t253359, uint32_t(2)); }); });
(void)({ const Value t253360 = self; ({ const Value t253361[] = {z_106836, Value(((0.5 - num(get(g_106831, NM(394), SITE(162472)))) * num(k_106828))), Value((H7_106834 - 4.0)), k_106828, c2_106829, o_106830}; invoke(t253360, NM(1991), SITE(162473), t253361, uint32_t(6)); }); });
}
}
(void)({ const Value t253362 = x_106825; ({ const Value t253363[] = {p_106835, Value((Jround(((num(ox_106826) - ((0.5 - num(get(g_106831, NM(394), SITE(162474)))) * num(k_106828))) * num(q2_106832))) / num(q2_106832))), Value((Jround((((num(y_106827) - H7_106834) + 4.0) * num(q2_106832))) / num(q2_106832))), Value((num(get(p_106835, NM(29), SITE(162475))) / num(q2_106832))), Value((num(get(p_106835, NM(42), SITE(162476))) / num(q2_106832)))}; invoke(t253362, NM(47), SITE(162477), t253363, uint32_t(5)); }); });
return undefined;
}
// T6 153547
Value f18062(Value p_106967, Value ox_106949, Value k_106951, Value y_106950, Box* m3_106960) { 
Value X_106968 = add(ox_106949, Value((num(element(p_106967, 0.0)) * num(k_106951)))); double Y_106969 = (num(y_106950) - (num(element(p_106967, 1.0)) * num(k_106951)));
return listed({({ double t253689 = ({ double t253688 = (num(element(m3_106960->v, 0.0)) * num(X_106968)); (t253688 + (num(element(m3_106960->v, 2.0)) * Y_106969)); }); add(Value(t253689), element(m3_106960->v, 4.0)); }), ({ double t253691 = ({ double t253690 = (num(element(m3_106960->v, 1.0)) * num(X_106968)); (t253690 + (num(element(m3_106960->v, 3.0)) * Y_106969)); }); add(Value(t253691), element(m3_106960->v, 5.0)); })});
}
Value w18062(const Call& c) { (void)c; const Value ox_106949 = c.fn->held_()[0]; const Value k_106951 = c.fn->held_()[1]; const Value y_106950 = c.fn->held_()[2]; Box* m3_106960 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18062(c[0], ox_106949, k_106951, y_106950, m3_106960)); }
// T6 153607
Value f18067(Value p_107006, double d_107007, Value P15_106996, Value k_106991, Value hx7_107001, double C1_106999, double S110_107000, double hy2_107002) { 
double X_107008 = (({ Value t253757 = element(p_107006, 0.0); (num(t253757) - num(element(element(P15_106996, 0.0), 0.0))); }) * num(k_106991)); double Y_107009 = ((-({ double t253758 = (num(element(p_107006, 1.0)) - d_107007); (t253758 - num(element(element(P15_106996, 0.0), 1.0))); })) * num(k_106991));
return listed({Value((num(add(hx7_107001, Value((X_107008 * C1_106999)))) - (Y_107009 * S110_107000))), Value(((hy2_107002 + (X_107008 * S110_107000)) + (Y_107009 * C1_106999)))});
}
// set8 154777
Value w18152(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107626 = c.fn->held_()[0];  Value k_107631 = c[0]; Value v_107632 = c[1]; 
if (!equal(element(get(self, NM(3334), SITE(164248)), k_107631), v_107632)) {
(void)({ const Value t255343 = ({ const Value t255342 = v_107632; put(get(self, NM(3334), SITE(164249)), k_107631, t255342); t255342; }); put(S44_107626, k_107631, t255343); t255343; });
}
return undefined;
}
// function 154969
Value w18179(const Call& c) { (void)c;   const Value h4_107756 = c.fn->held_()[0];  Value n3_107758 = c[0]; 
return ({ const Value t255783[] = {({ const Value t255784 = h4_107756; ({ const Value t255785[] = {n3_107758, add(n3_107758, Value(2.0))}; invoke(t255784, NM(74), SITE(164710), t255785, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164709)), undefined, t255783, uint32_t(2)); });
}
// above 155530
Value w18217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108020 = c[0]; Value e_108021 = c[1]; Value y_108022 = c[2]; 
Value cab3_108023 = ({ const Value t256807 = ({ const Value t256802 = get(get(global(NM(5), SITE(165763)), NM(6), SITE(165764)), NM(18), SITE(165765)); ({ const Value t256803[] = {TX(5116)}; invoke(t256802, NM(2096), SITE(165766), t256803, uint32_t(1)); }); }); !truthy(t256807) ? t256807 : ({ Value t256805; t256805 = ({ const Value t256806 = get(self, NM(1600), SITE(165767)); if (t256806.none()) goto L256804; get(t256806, NM(2640), SITE(165768)); }); L256804: t256805; }); });
if (!truthy(cab3_108023)) {
return made(SHAPE(2514), {l_108020, Value((num(e_108021) - num(l_108020))), y_108022, Value((num(e_108021) - num(l_108020)))});
}
Value near14_108024 = ({ const Value t256808 = get(self, NM(1600), SITE(165769)); ({ const Value t256809[] = {l_108020, Value((num(y_108022) - 38.0)), e_108021, y_108022, Value(1.0)}; invoke(t256808, NM(735), SITE(165770), t256809, uint32_t(5)); }); }); Value x_108025 = (less(near14_108024, l_108020, 1) ? add(near14_108024, Value(6.0)) : l_108020);
if (((num(e_108021) - num(x_108025)) >= 200.0)) {
return made(SHAPE(2514), {x_108025, Value((num(e_108021) - num(x_108025))), y_108022, Value((num(e_108021) - num(x_108025)))});
}
return made(SHAPE(2514), {l_108020, Value((num(e_108021) - num(l_108020))), Value(Jmin(num(y_108022), (num(({ const Value t256810[] = {get(self, NM(1600), SITE(165771)), l_108020, e_108021}; call(G.crest_47, undefined, t256810, uint32_t(3)); })) - 8.0))), Value((num(e_108021) - num(l_108020)))});
}
// frame 155543
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108032 = get(self, NM(103), SITE(165781));
if ((({ Value t256819 = get(self, NM(1823), SITE(165782)); equal(t256819, get(q2_108032, NM(4), SITE(165783))); }) && ({ Value t256820 = get(self, NM(2799), SITE(165784)); equal(t256820, get(q2_108032, NM(140), SITE(165785))); }))) {
return get(self, NM(3871), SITE(165786));
}
(void)({ const Value t256821 = get(q2_108032, NM(4), SITE(165787)); set(self, NM(1823), t256821, SITE(165788)); t256821; });
(void)({ const Value t256822 = get(q2_108032, NM(140), SITE(165789)); set(self, NM(2799), t256822, SITE(165790)); t256822; });
Value r0_108033 = ({ const Value t256823 = get(q2_108032, NM(605), SITE(165791)); invoke(t256823, NM(11), SITE(165792), nullptr, uint32_t(0)); }); Value r4_108034 = (truthy(get(q2_108032, NM(394), SITE(165799))) ? made(SHAPE(2519), {get(r0_108033, NM(12), SITE(165793)), get(r0_108033, NM(595), SITE(165794)), get(r0_108033, NM(13), SITE(165795)), get(r0_108033, NM(29), SITE(165796)), Value(({ Value t256824 = get(r0_108033, NM(2095), SITE(165797)); (num(t256824) - num(get(q2_108032, NM(394), SITE(165798)))); }))}) : r0_108033); bool full_108035 = ({ Value t256825 = get(r4_108034, NM(29), SITE(165800)); less(t256825, Value((num(global(NM(9), SITE(165801))) - 2.0)), 3); }); bool wide4_108036 = (full_108035 && less(global(NM(10), SITE(165802)), Value(520.0), 2)); Value hands2_108038 = ({ const Value t256831 = ({ const Value t256826 = get(get(global(NM(5), SITE(165803)), NM(6), SITE(165804)), NM(18), SITE(165805)); ({ const Value t256827[] = {TX(5058)}; invoke(t256826, NM(2096), SITE(165806), t256827, uint32_t(1)); }); }); truthy(t256831) ? t256831 : ({ const bool t256830 = !wide4_108036; !t256830 ? Value(t256830) : ({ const Value t256828 = get(get(global(NM(5), SITE(165807)), NM(6), SITE(165808)), NM(18), SITE(165809)); ({ const Value t256829[] = {TX(1949)}; invoke(t256828, NM(2096), SITE(165810), t256829, uint32_t(1)); }); }); }); });
Value open11_108039 = ({ const bool t256832 = wide4_108036; !t256832 ? Value(t256832) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_108040 = (wide4_108036 ? f18220(TX(5104)) : null); Value R6_108041 = (wide4_108036 ? f18220(TX(5105)) : null); Value both2_108042 = (truthy(({ const Value t256835 = L5_108040; !truthy(t256835) ? t256835 : Value(!truthy(hands2_108038)); })) ? listed({Value(({ Value t256833 = get(L5_108040, NM(595), SITE(165811)); Jmin(num(t256833), num(get(R6_108041, NM(595), SITE(165812)))); })), Value(({ Value t256834 = get(L5_108040, NM(12), SITE(165813)); Jmax(num(t256834), num(get(R6_108041, NM(12), SITE(165814)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(165815))) - 6.0))}));
return ({ const Value t256874 = made(SHAPE(2520), {get(r4_108034, NM(12), SITE(165816)), get(r4_108034, NM(13), SITE(165817)), Value(wide4_108036), hands2_108038, Value(full_108035), Value((truthy(({ const bool t256839 = !wide4_108036; !t256839 ? Value(t256839) : ({ const Value t256837 = get(get(global(NM(5), SITE(165820)), NM(6), SITE(165821)), NM(18), SITE(165822)); ({ const Value t256838[] = {TX(1949)}; invoke(t256837, NM(2096), SITE(165823), t256838, uint32_t(1)); }); }); })) ? ({ Value t256836 = get(f18220(TX(5104)), NM(13), SITE(165818)); (num(t256836) - num(get(r4_108034, NM(13), SITE(165819)))); }) : 0.0)), (truthy(({ const bool t256841 = wide4_108036; !t256841 ? Value(t256841) : hands2_108038; })) ? get(f18220(TX(14102)), NM(12), SITE(165824)) : ({ Value t256840 = element(both2_108042, 0.0); add(t256840, Value(((wide4_108036 && !truthy(hands2_108038)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t256845 = wide4_108036; !t256845 ? Value(t256845) : hands2_108038; })) ? ({ Value t256842 = global(NM(9), SITE(165825)); (num(t256842) - num(get(f18220(TX(14102)), NM(595), SITE(165826)))); }) : ({ double t256844 = ({ Value t256843 = global(NM(9), SITE(165827)); (num(t256843) - num(element(both2_108042, 1.0))); }); (t256844 + ((wide4_108036 && !truthy(hands2_108038)) ? 8.0 : 0.0)); }))), Value((wide4_108036 ? ({ Value t256848 = add(get(f18220(TX(14103)), NM(12), SITE(165828)), Value(2.0)); Jmax(num(t256848), (truthy(({ const Value t256847 = ({ const Value t256846 = open11_108039; !truthy(t256846) ? t256846 : hands2_108038; }); !truthy(t256847) ? t256847 : Value(less(global(NM(9), SITE(165830)), Value(700.0), 0)); })) ? ((num(get(f18220(TX(14103)), NM(595), SITE(165829))) - 2.0) - 240.0) : 0.0)); }) : (full_108035 ? 14.0 : 6.0))), Value((wide4_108036 ? (({ Value t256849 = global(NM(9), SITE(165831)); (num(t256849) - num(get(f18220(TX(14103)), NM(595), SITE(165832)))); }) + 2.0) : (full_108035 ? 14.0 : 6.0))), (wide4_108036 ? get(f18220(TX(14102)), NM(2095), SITE(165833)) : Value(((full_108035 && less(global(NM(9), SITE(165836)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t256850 = get(f18220(TX(14102)), NM(2095), SITE(165834)); (num(t256850) - num(get(r4_108034, NM(13), SITE(165835)))); })) : 0.0))), ({ const Value t256854 = ({ Value t256852; t256852 = ({ const Value t256853 = f18220(TX(14102)); if (t256853.none()) goto L256851; get(t256853, NM(42), SITE(165837)); }); L256851: t256852; }); truthy(t256854) ? t256854 : Value(0.0); }), ({ const Value t256859 = ({ const bool t256858 = wide4_108036; !t256858 ? Value(t256858) : ({ Value t256856; t256856 = ({ const Value t256857 = f18220(TX(14104)); if (t256857.none()) goto L256855; get(t256857, NM(595), SITE(165838)); }); L256855: t256856; }); }); truthy(t256859) ? t256859 : global(NM(9), SITE(165839)); }), Value(0.597), (truthy(open11_108039) ? add(({ Value t256860 = get(f18220(TX(14105)), NM(12), SITE(165840)); add(t256860, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_108036 ? ({ double t256864 = ({ double t256863 = ({ Value t256861 = global(NM(10), SITE(165841)); (num(t256861) - num(get(f18220(TX(14103)), NM(2095), SITE(165842)))); }); (t256863 + (truthy(({ const Value t256862 = open11_108039; !truthy(t256862) ? t256862 : hands2_108038; })) ? 58.0 : 96.0)); }); (t256864 - (less(get(G.HUD_71, NM(551), SITE(165843)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_108036 ? ({ Value t256866 = global(NM(10), SITE(165844)); (num(t256866) - num((truthy(({ const Value t256865 = open11_108039; !truthy(t256865) ? t256865 : hands2_108038; })) ? add(get(f18220(TX(14103)), NM(2095), SITE(165845)), Value(5.0)) : Value((num(get(f18220(TX(14106)), NM(13), SITE(165846))) - 5.0))))); }) : 0.0)), (((wide4_108036 || !truthy(get(G.HUD_71, NM(539), SITE(165858)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t256867 = get(r4_108034, NM(2095), SITE(165847)); (num(t256867) - num(get(f18220(TX(14107)), NM(13), SITE(165848)))); }) - 8.0))) : (truthy(hands2_108038) ? ({ Value t256873 = ({ const Value t256868[] = {({ const Value t256872 = get(({ const Value t256869[] = {({ const Value t256870 = global(NM(5), SITE(165851)); ({ const Value t256871[] = {TX(5192)}; invoke(t256870, NM(2585), SITE(165852), t256871, uint32_t(1)); }); })}; call(global(NM(2658), SITE(165850)), undefined, t256869, uint32_t(1)); }), NM(2708), SITE(165853)); truthy(t256872) ? t256872 : Value(0.0); })}; call(global(NM(352), SITE(165849)), undefined, t256868, uint32_t(1)); }); add(t256873, Value((truthy(get(G.HUD_71, NM(147), SITE(165856))) ? (less(global(NM(10), SITE(165854)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(165855)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(165857)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3871), t256874, SITE(165859)); t256874; });
}
// function 156331
Value w18326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257742 = self; ({ const Value t257743[] = {get(self, NM(495), SITE(166713)), get(self, NM(174), SITE(166714))}; invoke(t257742, NM(2065), SITE(166715), t257743, uint32_t(2)); }); });
}
// show 158821
Value w18531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109187 = get(self, NM(1821), SITE(169181)); Value n3_109188 = get(self, NM(1396), SITE(169182)); const Value t260187 = get(self, NM(60), SITE(169183)); needObject(t260187); Value f3_109189 = get(t260187, NM(116), SITE(169184)); Value speed_109190 = get(t260187, NM(1114), SITE(169185));
if (!truthy(c2_109187)) {
return undefined;
}
if (truthy(({ const Value t260188 = n3_109188; !truthy(t260188) ? t260188 : Value(!truthy(get(c2_109187, NM(12), SITE(169186)))); }))) {
(void)({ const Value t260189 = global(NM(50), SITE(169187)); ({ const Value t260190[] = {c2_109187, ({ const Value t260191 = self; ({ const Value t260192[] = {n3_109188}; invoke(t260191, NM(2250), SITE(169188), t260192, uint32_t(1)); }); }), made(SHAPE(2562), {get(n3_109188, NM(3976), SITE(169189)), get(n3_109188, NM(3977), SITE(169190))})}; invoke(t260189, NM(55), SITE(169191), t260190, uint32_t(3)); }); });
}
bool done2_109191 = (!equal(get(c2_109187, NM(2234), SITE(169192)), null) && ({ Value t260193 = get(c2_109187, NM(2234), SITE(169193)); !equal(t260193, ({ 0.0; undefined; })); })); const Value t260198 = listOf((done2_109191 ? ({ Value t260194 = get(c2_109187, NM(2234), SITE(169194)); Value t260195 = get(c2_109187, NM(2306), SITE(169195)); Value t260196 = get(c2_109187, NM(2307), SITE(169196)); f5456(t260194, t260195, t260196, get(c2_109187, NM(425), SITE(169197))); }) : listed({(!looseEqual(get(get(c2_109187, NM(61), SITE(169200)), NM(2104), SITE(169201)), null) ? glue({({ const Value t260197[] = {get(get(c2_109187, NM(61), SITE(169198)), NM(2104), SITE(169199))}; call(f3_109189, undefined, t260197, uint32_t(1)); })}) : TX(2945)), (truthy(get(c2_109187, NM(12), SITE(169203))) ? TX(2) : glue({TX(14386), get(c2_109187, NM(425), SITE(169202)), TX(2883)}))}))); Value title_109192 = element(t260198, 0.0); Value sub3_109193 = element(t260198, 1.0);
Value rows6_109195 = ({ const Value t260201 = ({ const Value t260199 = listed({listed({TX(14387), Value(0.0)}), listed({TX(5450), Value(1.0)}), listed({TX(5466), Value(2.0)})}); ({ const Value t260200[] = {Value(function(w18533, "", 1, {c2_109187, f3_109189, speed_109190}, 2))}; invoke(t260199, NM(16), SITE(169204), t260200, uint32_t(1)); }); }); ({ const Value t260202[] = {TX(2)}; invoke(t260201, NM(17), SITE(169205), t260202, uint32_t(1)); }); });
Value gone2_109196 = ({ const Value t260204 = ({ const bool t260203 = !looseEqual(get(get(c2_109187, NM(61), SITE(169206)), NM(2104), SITE(169207)), null); !t260203 ? Value(t260203) : get(c2_109187, NM(1892), SITE(169208)); }); !truthy(t260204) ? t260204 : Value(!truthy(element(get(c2_109187, NM(1892), SITE(169209)), 3.0))); }); Value line10_109197 = ({ const Value t260208 = ({ const Value t260206 = listed({sub3_109193, (truthy(gone2_109196) ? TX(14388) : get(c2_109187, NM(147), SITE(169210))), (truthy(get(c2_109187, NM(12), SITE(169217))) ? glue({get(c2_109187, NM(425), SITE(169211)), TX(14389)}) : (truthy(({ const Value t260205 = get(c2_109187, NM(3988), SITE(169215)); !truthy(t260205) ? t260205 : Value(!truthy(get(c2_109187, NM(2536), SITE(169216)))); })) ? glue({get(c2_109187, NM(425), SITE(169212)), TX(14294)}) : (truthy(get(c2_109187, NM(2536), SITE(169214))) ? glue({TX(5143), get(c2_109187, NM(425), SITE(169213)), TX(2883)}) : TX(2))))}); ({ const Value t260207[] = {global(NM(332), SITE(169218))}; invoke(t260206, NM(70), SITE(169219), t260207, uint32_t(1)); }); }); ({ const Value t260209[] = {TX(67)}; invoke(t260208, NM(17), SITE(169220), t260209, uint32_t(1)); }); });
(void)({ const Value t260210 = get(self, NM(60), SITE(169221)); ({ const Value t260211[] = {glue({TX(2944), title_109192, TX(2947), line10_109197, TX(14390), get(c2_109187, NM(425), SITE(169222)), TX(14391), rows6_109195, (truthy(get(c2_109187, NM(2437), SITE(169225))) ? glue({TX(14392), element(get(c2_109187, NM(2437), SITE(169223)), 0.0), TX(2974), element(get(c2_109187, NM(2437), SITE(169224)), 1.0), TX(2856)}) : TX(2)), TX(14393), (truthy(get(c2_109187, NM(12), SITE(169226))) ? TX(2) : TX(14394)), TX(14395), (truthy(({ const Value t260212 = get(c2_109187, NM(2536), SITE(169227)); !truthy(t260212) ? t260212 : Value(!truthy(get(c2_109187, NM(12), SITE(169228)))); })) ? TX(2957) : TX(2)), TX(14396)})}; invoke(t260210, NM(3989), SITE(169229), t260211, uint32_t(1)); }); });
return undefined;
}
// function 159268
Value w18561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109262 = c[0]; 
return ({ const Value t260663 = get(v_109262, NM(51), SITE(169632)); !truthy(t260663) ? t260663 : Value((({ Value t260662 = get(self, NM(174), SITE(169633)); (num(t260662) - num(get(v_109262, NM(123), SITE(169634)))); }) < 1.6)); });
}
// smoke 159361
Value w18571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109289 = c[0]; Value dt_109290 = c[1]; Value then_109291 = c[2]; 
Value n3_109292 = get(self, NM(219), SITE(169774)); bool on14_109293 = ((({ Value t260806 = ({ const Value t260804 = get(t_109289, NM(2787), SITE(169775)); truthy(t260804) ? t260804 : Value(0.0); }); (num(t260806) - num(({ const Value t260805 = get(t_109289, NM(1992), SITE(169776)); truthy(t260805) ? t260805 : Value(0.0); }))); }) > 22.0) && less(({ const Value t260807 = get(t_109289, NM(2875), SITE(169777)); truthy(t260807) ? t260807 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t260809 = (on14_109293 ? add(get(n3_109292, NM(1435), SITE(169778)), dt_109290) : Value(Jmax(0.0, ({ Value t260808 = get(n3_109292, NM(1435), SITE(169779)); (num(t260808) - (3.0 * num(dt_109290))); })))); set(n3_109292, NM(1435), t260809, SITE(169780)); t260809; });
if ((less(get(n3_109292, NM(1435), SITE(169781)), Value(0.9), 1) && !truthy(get(n3_109292, NM(4031), SITE(169782))))) {
{
(void)({ const bool t260810 = true; set(n3_109292, NM(4031), Value(t260810), SITE(169783)); t260810; });
(void)call(then_109291, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109292, NM(1435), SITE(169784)), Value(0.0))) {
(void)({ const bool t260811 = false; set(n3_109292, NM(4031), Value(t260811), SITE(169785)); t260811; });
}
return Value(on14_109293);
}
// function 159662
Value w18617(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109445 = num(c.fn->held_()[0]); const Value g_109443 = c.fn->held_()[1]; const Value S44_109444 = c.fn->held_()[2];  Value c3_109448 = c[0]; 
return Value((((less(get(c3_109448, NM(110), SITE(170341)), Value(top3_109445), 2) && (!truthy(element(element(G.KIND14_5327, g_109443), 3.0)) || (({ Value t261398 = get(c3_109448, NM(111), SITE(170342)); less(t261398, add(S44_109444, Value(1.0)), 2); }) && ({ Value t261399 = get(c3_109448, NM(111), SITE(170343)); less(t261399, Value((num(S44_109444) - 1.0)), 3); })))) && ({ double t261403 = ({ Value t261402 = get(self, NM(617), SITE(170344)); (num(t261402) - num(({ const Value t261401 = ({ Value t261400 = get(self, NM(3180), SITE(170345)); element(t261400, get(c3_109448, NM(80), SITE(170346))); }); !t261401.none() ? t261401 : Value((-99.0)); }))); }); (t261403 > G.AGAIN2_5334); })) && !truthy(({ const Value t261405 = ({ const Value t261404 = element(get(self, NM(1516), SITE(170347)), g_109443); truthy(t261404) ? t261404 : Value(array()); }); ({ const Value t261406[] = {get(c3_109448, NM(80), SITE(170348))}; invoke(t261405, NM(443), SITE(170349), t261406, uint32_t(1)); }); }))));
}
// function 159690
Value w18621(const Call& c) { (void)c;     Value v_109463 = c[0]; 
(void)({ const Value t261481 = null; set(v_109463, NM(870), t261481, SITE(170430)); t261481; });
return undefined;
}
// function 159774
Value w18630(const Call& c) { (void)c;   Box* end2_109487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109482 = c.fn->held_()[1]; const Value f3_109481 = c.fn->held_()[2]; const Value s2_109480 = c.fn->held_()[3];   
{ try {
(void)({ const Value t261560 = end2_109487->v; invoke(t261560, NM(3898), SITE(170513), nullptr, uint32_t(0)); });
(void)({ const Value t261561 = g_109482; invoke(t261561, NM(3898), SITE(170514), nullptr, uint32_t(0)); });
(void)({ const Value t261562 = f3_109481; invoke(t261562, NM(3898), SITE(170515), nullptr, uint32_t(0)); });
(void)({ const Value t261563 = s2_109480; invoke(t261563, NM(3898), SITE(170516), nullptr, uint32_t(0)); });
}
 catch (Thrown& t261559) { (void)t261559; 
} }
return undefined;
}
// function 159949
Value w18677(const Call& c) { (void)c;     Value e_109574 = c[0]; 
return Value((({ double t262024 = ({ double t262021 = ({ bool t262020 = (less(get(e_109574, NM(140), SITE(170832)), Value(1400.0), 1) && less(get(e_109574, NM(140), SITE(170833)), Value(2350.0), 0)); (double(t262020) * num(({ const Value t262018 = e_109574; ({ const Value t262019[] = {TX(14438)}; invoke(t262018, NM(81), SITE(170834), t262019, uint32_t(1)); }); }))); }); (t262021 * num(get(e_109574, NM(4076), SITE(170835)))); }); (t262024 * num(({ const Value t262022 = e_109574; ({ const Value t262023[] = {Value(85.0), Value(150.0)}; invoke(t262022, NM(678), SITE(170836), t262023, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159984
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value e_109606 = c[0]; 
return Value((({ double t262257 = ({ Value t262254 = ({ const Value t262250[] = {e_109606, TX(14449), TX(14447)}; call(G.at16_5343, undefined, t262250, uint32_t(3)); }); (num(t262254) * num(({ Value t262253 = ({ Value t262252 = ({ Value t262251 = get(e_109606, NM(4076), SITE(170947)); add(t262251, get(e_109606, NM(426), SITE(170948))); }); add(t262252, Value((0.15 * num(get(e_109606, NM(576), SITE(170949)))))); }); add(t262253, Value((0.1 * num(get(e_109606, NM(607), SITE(170950)))))); }))); }); (t262257 * num(({ const Value t262255 = e_109606; ({ const Value t262256[] = {Value(40.0), Value(215.0)}; invoke(t262255, NM(678), SITE(170951), t262256, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160004
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109625 = c[0]; 
return Value((({ Value t262375 = ({ Value t262372 = ({ const Value t262370[] = {e_109625, TX(2100)}; call(G.at16_5343, undefined, t262370, uint32_t(2)); }); add(t262372, Value((0.6 * num(({ const Value t262371[] = {e_109625, TX(13077), TX(14452), TX(14450), TX(13073)}; call(G.at16_5343, undefined, t262371, uint32_t(5)); }))))); }); (num(t262375) * num(({ Value t262374 = ({ Value t262373 = get(e_109625, NM(576), SITE(170999)); add(t262373, get(e_109625, NM(426), SITE(171000))); }); add(t262374, Value((0.35 * num(get(e_109625, NM(607), SITE(171001)))))); }))); }) * 0.7));
}
// function 160698
Value w19059(const Call& c) { (void)c;   const Value old3_110072 = c.fn->held_()[0];  Value k2_110085 = c[0]; 
return Value(less(({ const Value t264930[] = {k2_110085}; call(old3_110072, undefined, t264930, uint32_t(1)); }), Value(64.0), 1));
}
// clock 160739
Value w19067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110103 = c[0]; 
Value e_110104 = get(self, NM(549), SITE(172645)); Value h4_110105 = get(o_110103, NM(488), SITE(172646));
if ((looseEqual(h4_110105, null) || !(equal(get(e_110104, NM(104), SITE(172647)), TX(49)) || equal(get(e_110104, NM(104), SITE(172648)), TX(56))))) {
return undefined;
}
double q2_110106 = std::floor(((num(h4_110105) * 4.0) + 0.000001));
if ((equal(get(self, NM(1770), SITE(172649)), null) || (std::fabs((q2_110106 - num(get(self, NM(1770), SITE(172650))))) > 1.0))) {
{
(void)({ const double t264985 = q2_110106; set(self, NM(1770), Value(t264985), SITE(172651)); t264985; });
return undefined;
}
}
if (equal(Value(q2_110106), get(self, NM(1770), SITE(172652)))) {
return undefined;
}
(void)({ const double t264986 = q2_110106; set(self, NM(1770), Value(t264986), SITE(172653)); t264986; });
if (truthy(({ const Value t264991 = ({ const bool t264988 = ({ Value t264987 = get(self, NM(174), SITE(172654)); less(t264987, get(self, NM(1455), SITE(172655)), 0); }); t264988 ? Value(t264988) : get(e_110104, NM(720), SITE(172656)); }); truthy(t264991) ? t264991 : Value(!truthy(lengthOf(({ const Value t264989 = self; ({ const Value t264990[] = {TX(4933)}; invoke(t264989, NM(4101), SITE(172657), t264990, uint32_t(1)); }); }), SITE(172658)))); }))) {
return undefined;
}
Value C7_110107 = element(({ const Value t264994 = ({ const Value t264992 = get(self, NM(479), SITE(172659)); ({ const Value t264993[] = {Value(function(w19068, "", 1, {self}, 2))}; invoke(t264992, NM(70), SITE(172660), t264993, uint32_t(1)); }); }); ({ const Value t264995[] = {Value(function(w19069, "", 2, {self}, 2))}; invoke(t264994, NM(78), SITE(172661), t264995, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_110107)) {
return undefined;
}
double H7_110108 = Jmod((Jmod(std::floor((q2_110106 / 4.0)), 24.0) + 24.0), 24.0); double n3_110109 = Jmod((Jmod(q2_110106, 4.0) + 4.0), 4.0); bool sleep_110110 = (((H7_110108 >= 22.0) || (H7_110108 < 6.0)) && less(({ const Value t264996[] = {get(C7_110107, NM(492), SITE(172662)), Value(41.0)}; call(G.hash_268, undefined, t264996, uint32_t(2)); }), Value(0.55), 0));
if (sleep_110110) {
return undefined;
}
double pitch_110111 = (0.86 + (0.3 * num(({ const Value t264997[] = {get(C7_110107, NM(492), SITE(172663)), Value(40.0)}; call(G.hash_268, undefined, t264997, uint32_t(2)); })))); double hour_110112 = (truthy(n3_110109) ? 0.0 : ({ const double t264998 = Jmod(H7_110108, 12.0); truthy(t264998) ? t264998 : 12.0; })); double small11_110113 = ({ const double t265000 = n3_110109; truthy(t265000) ? t265000 : (less(({ const Value t264999[] = {get(C7_110107, NM(492), SITE(172664)), Value(42.0)}; call(G.hash_268, undefined, t264999, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_110114 = Value(function(w19070, "ring7", 4, {C7_110107, self}, 2)); Value own9_110115 = Value(function(w19072, "own9", 2, {C7_110107, self}, 2)); Value low9_110116 = ({ const Value t265001[] = {TX(4933), Value(46.0)}; call(own9_110115, undefined, t265001, uint32_t(2)); }); Value high4_110117 = ({ const Value t265003 = ({ const Value t265002[] = {TX(14490), Value(47.0)}; call(own9_110115, undefined, t265002, uint32_t(2)); }); truthy(t265003) ? t265003 : low9_110116; });
double w_110118 = 0.4;
{ double i_110132 = 0.0;
for (; (i_110132 < small11_110113); (i_110132 = (i_110132 + 1.0)), (void)(w_110118 = (w_110118 + 1.55))) {
(void)({ const Value t265005[] = {high4_110117, Value(w_110118), Value((pitch_110111 * 1.12)), Value(106.0)}; call(ring7_110114, undefined, t265005, uint32_t(4)); });
} }
if (truthy(small11_110113)) {
(void)(w_110118 = (w_110118 + 1.3));
}
double beat3_110119 = (2.1 + (0.7 * num(({ const Value t265006[] = {get(C7_110107, NM(492), SITE(172665)), Value(43.0)}; call(G.hash_268, undefined, t265006, uint32_t(2)); }))));
{ double i_110133 = 0.0;
for (; (i_110133 < hour_110112); (i_110133 = (i_110133 + 1.0)), (void)(w_110118 = ({ double t265008 = w_110118; (t265008 + (beat3_110119 + (0.02 * num(({ const Value t265007 = self; invoke(t265007, NM(1387), SITE(172666), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t265010[] = {low9_110116, Value(w_110118), Value(pitch_110111), Value(111.0)}; call(ring7_110114, undefined, t265010, uint32_t(4)); });
} }
(void)({ Value t265012; t265012 = ({ const Value t265013 = self; const Value t265014 = get(t265013, NM(2103), SITE(172667)); if (t265014.none()) goto L265011; ({ const Value t265015[] = {made(SHAPE(2596), {get(self, NM(174), SITE(172668)), Value(hour_110112), Value(small11_110113), h4_110105})}; call(t265014, t265013, t265015, uint32_t(1)); }); }); L265011: t265012; });
Value P15_110120 = ({ const Value t265016 = self; ({ const Value t265017[] = {TX(14491)}; invoke(t265016, NM(4101), SITE(172669), t265017, uint32_t(1)); }); }); Value feast_110121 = ({ const bool t265021 = !truthy(n3_110109); !t265021 ? Value(t265021) : ({ const bool t265020 = (((H7_110108 == 18.0) || (H7_110108 == 12.0)) && less(({ const Value t265018[] = {get(C7_110107, NM(492), SITE(172670)), Value(44.0)}; call(G.hash_268, undefined, t265018, uint32_t(2)); }), Value(0.75), 0)); t265020 ? Value(t265020) : ({ const Value t265019 = get(e_110104, NM(4078), SITE(172671)); !truthy(t265019) ? t265019 : Value((H7_110108 == 10.0)); }); }); });
if (truthy(({ const Value t265022 = lengthOf(P15_110120, SITE(172672)); !truthy(t265022) ? t265022 : feast_110121; }))) {
{
(void)(w_110118 = (w_110118 + 4.0));
{ double i_110134 = 0.0;
for (; (i_110134 < 3.0); (i_110134 = (i_110134 + 1.0))) {
{
Value k_110135 = element(P15_110120, ({ double t265026 = double(i32(({ Value t265025 = ({ const Value t265024[] = {get(C7_110107, NM(492), SITE(172673)), Value(45.0)}; call(G.hash_268, undefined, t265024, uint32_t(2)); }); (num(t265025) * num(lengthOf(P15_110120, SITE(172674)))); })) | i32(0.0)); Jmod(t265026, num(lengthOf(P15_110120, SITE(172675)))); }));
(void)({ const Value t265027[] = {k_110135, Value(w_110118), Value(pitch_110111), Value(108.0)}; call(ring7_110114, undefined, t265027, uint32_t(4)); });
(void)(w_110118 = ({ double t265030 = w_110118; (t265030 + ((num(({ const Value t265028 = get(self, NM(171), SITE(172676)); ({ const Value t265029[] = {k_110135}; invoke(t265028, NM(282), SITE(172677), t265029, uint32_t(1)); }); })) / pitch_110111) - 1.6)); }));
}
} }
}
}
(void)({ const Value t265032 = add(({ Value t265031 = get(self, NM(174), SITE(172678)); add(t265031, Value(w_110118)); }), Value(45.0)); set(self, NM(1455), t265032, SITE(172679)); t265032; });
return undefined;
}
// function 161165
Value w19112(const Call& c) { (void)c;     Value v_110305 = c[0]; 
return Value((less(get(v_110305, NM(83), SITE(173319)), Value(10.0), 3) && less(get(v_110305, NM(83), SITE(173320)), Value(13.0), 2)));
}
// set 162190
Value w19213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267219 = c[0]; if (t267219.undef()) t267219 = Value(object()); const Value t267220 = t267219; needObject(t267220); Value level2_110742 = get(t267220, NM(702), SITE(174790)); Value volume_110743 = get(t267220, NM(2549), SITE(174791)); Value mic_110744 = get(t267220, NM(956), SITE(174792)); 
if (!looseEqual(level2_110742, null)) {
(void)({ const Value t267222 = ({ const Value t267221[] = {Value(num(level2_110742)), Value(0.0), Value(1.6)}; call(G.lim6_5397, undefined, t267221, uint32_t(3)); }); set(self, NM(702), t267222, SITE(174793)); t267222; });
}
if (!looseEqual(volume_110743, null)) {
(void)({ const Value t267224 = ({ const Value t267223[] = {Value(num(volume_110743)), Value(0.0), Value(1.6)}; call(G.lim6_5397, undefined, t267223, uint32_t(3)); }); set(self, NM(2549), t267224, SITE(174794)); t267224; });
}
if (!looseEqual(mic_110744, null)) {
(void)({ const Value t267226 = ({ const Value t267225[] = {Value(double(i32(num(mic_110744)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5397, undefined, t267225, uint32_t(3)); }); set(self, NM(956), t267226, SITE(174795)); t267226; });
}
(void)({ const Value t267227 = self; invoke(t267227, NM(639), SITE(174796), nullptr, uint32_t(0)); });
return undefined;
}
// step 162875
Value w19355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111125 = c[0]; Value dt_111126 = c[1]; 
Value v_111127 = (equal(get(get(self, NM(2216), SITE(175691)), NM(83), SITE(175692)), TX(558)) ? Value(0.0) : ({ const Value t268327 = get(t_111125, NM(1523), SITE(175690)); !t268327.none() ? t268327 : Value(0.0); })); double spin_111128 = (equal(get(get(self, NM(2216), SITE(175694)), NM(83), SITE(175695)), TX(558)) ? 0.0 : Jmax(0.0, ((num(({ const Value t268328 = get(t_111125, NM(2787), SITE(175693)); truthy(t268328) ? t268328 : Value(0.0); })) / 3.6) - std::fabs(num(v_111127)))));
(void)({ const Value t268329 = self; const Value t268331 = get(t268329, NM(502), SITE(175696)); const Value t268332 = add(t268331, dt_111126); set(t268329, NM(502), t268332, SITE(175697)); t268332; });
(void)({ const Value t268333 = self; const Value t268335 = get(t268333, NM(474), SITE(175698)); const Value t268336 = add(t268335, Value((num(v_111127) * num(dt_111126)))); set(t268333, NM(474), t268336, SITE(175699)); t268336; });
(void)({ const double t268337 = std::fabs(num(v_111127)); set(self, NM(1114), Value(t268337), SITE(175700)); t268337; });
(void)({ const Value t268338 = self; const Value t268340 = get(t268338, NM(756), SITE(175701)); const Value t268341 = add(t268340, Value(({ double t268344 = ({ Value t268343 = ({ const Value t268342[] = {Value((num(get(self, NM(1114), SITE(175702))) / 30.0))}; call(G.clamp27_5418, undefined, t268342, uint32_t(1)); }); (num(t268343) - num(get(self, NM(756), SITE(175703)))); }); (t268344 * Jmin(1.0, (num(dt_111126) * 0.9))); }))); set(t268338, NM(756), t268341, SITE(175704)); t268341; });
(void)({ const Value t268345 = self; const Value t268347 = get(t268345, NM(1797), SITE(175705)); const Value t268348 = add(t268347, Value((({ double t268349 = (2.0 + (34.0 * num(get(self, NM(756), SITE(175706))))); (t268349 * (less(get(self, NM(756), SITE(175707)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_111126)))); set(t268345, NM(1797), t268348, SITE(175708)); t268348; });
{
Value b_111135 = ({ const Value t268350[] = {Value((num(get(self, NM(756), SITE(175709))) * 1.5))}; call(G.clamp27_5418, undefined, t268350, uint32_t(1)); });
(void)({ const Value t268353 = ({ Value t268352 = ({ const Value t268351 = get(self, NM(1139), SITE(175710)); truthy(t268351) ? t268351 : Value(0.0); }); add(t268352, Value(((9.0 * num(b_111135)) * num(dt_111126)))); }); set(self, NM(1139), t268353, SITE(175711)); t268353; });
(void)({ const Value t268356 = ({ Value t268355 = ({ const Value t268354 = get(self, NM(4170), SITE(175712)); truthy(t268354) ? t268354 : Value(0.0); }); add(t268355, Value(((7.0 + (15.0 * num(b_111135))) * num(dt_111126)))); }); set(self, NM(4170), t268356, SITE(175713)); t268356; });
}
Value push_111129 = ({ const Value t268357[] = {Value((Jmax(0.0, num(({ const Value t268358 = get(t_111125, NM(2), SITE(175714)); truthy(t268358) ? t268358 : Value(0.0); }))) / 0.5))}; call(G.clamp27_5418, undefined, t268357, uint32_t(1)); });
(void)({ const Value t268359 = self; const Value t268361 = get(t268359, NM(818), SITE(175715)); const Value t268362 = add(t268361, Value(({ double t268363 = (num(push_111129) - num(get(self, NM(818), SITE(175716)))); (t268363 * Jmin(1.0, (num(dt_111126) * 6.0))); }))); set(t268359, NM(818), t268362, SITE(175717)); t268362; });
(void)({ const Value t268364 = self; const Value t268366 = get(t268364, NM(524), SITE(175718)); const Value t268367 = add(t268366, Value(({ double t268372 = ({ Value t268371 = ({ const Value t268368[] = {Value((({ Value t268370 = ({ const Value t268369 = get(t_111125, NM(2003), SITE(175719)); truthy(t268369) ? t268369 : Value(0.0); }); (num(t268370) * (less(get(self, NM(1114), SITE(175720)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp27_5418, undefined, t268368, uint32_t(1)); }); (num(t268371) - num(get(self, NM(524), SITE(175721)))); }); (t268372 * Jmin(1.0, (num(dt_111126) / (less(get(t_111125, NM(2003), SITE(175722)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t268364, NM(524), t268367, SITE(175723)); t268367; });
Value want_111130 = (equal(get(get(self, NM(2216), SITE(175725)), NM(83), SITE(175726)), TX(558)) ? Value(0.0) : ({ const Value t268373[] = {Value((num(({ const Value t268374 = get(t_111125, NM(2), SITE(175724)); truthy(t268374) ? t268374 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp27_5418, undefined, t268373, uint32_t(3)); })); double n3_111131 = Jmax(1.0, std::ceil((num(dt_111126) / 0.004))); double e_111132 = (num(dt_111126) / n3_111131);
{ double i_111136 = 0.0;
for (; (i_111136 < n3_111131); (i_111136 = (i_111136 + 1.0))) {
{
(void)({ const Value t268376 = self; const Value t268378 = get(t268376, NM(786), SITE(175727)); const Value t268379 = add(t268378, Value((({ double t268380 = ((num(want_111130) - num(get(self, NM(81), SITE(175728)))) * 380.0); (t268380 - (num(get(self, NM(786), SITE(175729))) * 11.0)); }) * e_111132))); set(t268376, NM(786), t268379, SITE(175730)); t268379; });
(void)({ const Value t268381 = self; const Value t268383 = get(t268381, NM(81), SITE(175731)); const Value t268384 = add(t268383, Value((num(get(self, NM(786), SITE(175732))) * e_111132))); set(t268381, NM(81), t268384, SITE(175733)); t268384; });
}
} }
(void)({ const Value t268385 = v_111127; set(get(self, NM(2216), SITE(175734)), NM(3782), t268385, SITE(175735)); t268385; });
(void)({ Value t268387 = get(self, NM(2216), SITE(175737)); ({ const bool t268386 = less(get(self, NM(1114), SITE(175736)), Value(0.5), 1); set(t268387, NM(1572), Value(t268386), SITE(175738)); t268386; }); });
(void)({ Value t268389 = get(self, NM(2216), SITE(175740)); ({ const double t268388 = (num(get(self, NM(756), SITE(175739))) * 6.5); set(t268389, NM(3805), Value(t268388), SITE(175741)); t268388; }); });
(void)({ const Value t268390 = get(self, NM(2216), SITE(175742)); ({ const Value t268391[] = {({ Obj* t268392 = object(7); copyInto(t268392, t_111125); t268392->put(NM(1992), Value(0.0)); t268392->put(NM(1523), Value(0.0)); t268392->put(NM(2787), Value((spin_111128 * 3.6))); t268392->put(NM(127), ({ const Value t268393[] = {Value((num(({ const Value t268394 = get(t_111125, NM(2), SITE(175743)); truthy(t268394) ? t268394 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp27_5418, undefined, t268393, uint32_t(3)); })); t268392->put(NM(1188), Value(0.0)); t268392->put(NM(1913), Value(0.0)); Value{t268392}; }), dt_111126, ({ Value t268396 = get(({ Value t268395 = G.ART2_708; element(t268395, get(self, NM(495), SITE(175744))); }), NM(166), SITE(175745)); add(t268396, get(self, NM(81), SITE(175746))); })}; invoke(t268390, NM(681), SITE(175747), t268391, uint32_t(3)); }); });
bool full_111133 = (((less(({ const Value t268398 = ({ const Value t268397 = get(t_111125, NM(803), SITE(175748)); !t268397.none() ? t268397 : get(t_111125, NM(2875), SITE(175749)); }); !t268398.none() ? t268398 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2216), SITE(175750)), NM(83), SITE(175751)), TX(558)) || (less(get(t_111125, NM(38), SITE(175752)), Value(0.0), 1) && (spin_111128 < 4.0)))) && !less(get(t_111125, NM(2606), SITE(175753)), Value(0.0), 1)) && less(get(t_111125, NM(2542), SITE(175754)), Value(0.0), 1));
if (full_111133) {
{
if (!truthy(get(self, NM(280), SITE(175755)))) {
{
if (less(lengthOf(({ const Value t268399 = get(self, NM(2052), SITE(175756)); ({ const Value t268400[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t268399, NM(70), SITE(175757), t268400, uint32_t(1)); }); }), SITE(175758)), Value(10.0), 1)) {
(void)({ const Value t268401 = get(self, NM(2052), SITE(175759)); set(self, NM(1290), t268401, SITE(175760)); t268401; });
}
(void)({ const Value t268402 = Value(array()); set(self, NM(2052), t268402, SITE(175761)); t268402; });
}
}
(void)({ const Value t268403 = (truthy(get(self, NM(280), SITE(175763))) ? add(get(self, NM(2054), SITE(175762)), dt_111126) : Value(0.0)); set(self, NM(2054), t268403, SITE(175764)); t268403; });
double n4_111137 = Jround((num(get(t_111125, NM(0), SITE(175765))) / 100.0));
if ((less(get(t_111125, NM(2003), SITE(175766)), Value(0.0), 1) && less(get(self, NM(2054), SITE(175767)), Value(0.3), 1))) {
(void)({ Value t268406 = get(self, NM(2052), SITE(175772)); ({ const Value t268405 = (truthy(element(get(self, NM(2052), SITE(175771)), n4_111137)) ? Value(({ double t268404 = (num(element(get(self, NM(2052), SITE(175768)), n4_111137)) * 0.7); (t268404 + (num(get(t_111125, NM(2003), SITE(175769))) * 0.3)); })) : get(t_111125, NM(2003), SITE(175770))); put(t268406, Value(n4_111137), t268405); t268405; }); });
}
}
}
(void)({ const bool t268407 = full_111133; set(self, NM(280), Value(t268407), SITE(175773)); t268407; });
(void)({ const double t268409 = ((less(get(t_111125, NM(2542), SITE(175775)), Value(0.0), 1) && (full_111133 || ({ Value t268408 = get(t_111125, NM(0), SITE(175776)); less(t268408, Value((num(get(t_111125, NM(2006), SITE(175777))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4092), SITE(175774))) - num(dt_111126)))); set(self, NM(4092), Value(t268409), SITE(175778)); t268409; });
Value m3_111134 = get(self, NM(1782), SITE(175779));
(void)({ const Value t268410 = m3_111134; const Value t268412 = get(t268410, NM(174), SITE(175780)); const double t268413 = (num(t268412) - num(dt_111126)); set(t268410, NM(174), Value(t268413), SITE(175781)); t268413; });
(void)({ const Value t268414 = self; ({ const Value t268415[] = {t_111125, dt_111126}; invoke(t268414, NM(4171), SITE(175782), t268415, uint32_t(2)); }); });
(void)({ const Value t268416 = self; ({ const Value t268417[] = {t_111125, dt_111126}; invoke(t268416, NM(4172), SITE(175783), t268417, uint32_t(2)); }); });
if (((!truthy(get(m3_111134, NM(1688), SITE(175784))) && !truthy(lengthOf(get(m3_111134, NM(806), SITE(175785)), SITE(175786)))) && less(get(m3_111134, NM(174), SITE(175787)), Value(0.0), 2))) {
{
(void)({ const Value t268420 = (truthy(get(self, NM(1077), SITE(175789))) ? TX(1261) : (less(get(self, NM(1114), SITE(175788)), Value(12.0), 1) ? ({ const Value t268418[] = {listed({TX(1209), TX(1396), TX(31), TX(4215)})}; call(G.any_5427, undefined, t268418, uint32_t(1)); }) : ({ const Value t268419[] = {listed({TX(1396), TX(31), TX(1209), TX(4215), TX(1072), TX(31), TX(1442)})}; call(G.any_5427, undefined, t268419, uint32_t(1)); }))); set(m3_111134, NM(361), t268420, SITE(175790)); t268420; });
(void)({ const double t268421 = (truthy(get(self, NM(1077), SITE(175791))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_111134, NM(174), Value(t268421), SITE(175792)); t268421; });
(void)({ const bool t268422 = false; set(self, NM(1077), Value(t268422), SITE(175793)); t268422; });
}
}
if (truthy(({ const Value t268426 = ({ const Value t268425 = ({ const bool t268423 = !full_111133; !t268423 ? Value(t268423) : lengthOf(get(self, NM(2052), SITE(175794)), SITE(175795)); }); !truthy(t268425) ? t268425 : Value(({ Value t268424 = get(t_111125, NM(0), SITE(175796)); less(t268424, Value((num(get(t_111125, NM(2006), SITE(175797))) * 0.9)), 1); })); }); !truthy(t268426) ? t268426 : Value(!truthy(get(self, NM(2250), SITE(175798)))); }))) {
{
(void)({ const bool t268428 = ({ const bool t268427 = true; set(self, NM(2250), Value(t268427), SITE(175799)); t268427; }); set(self, NM(1077), Value(t268428), SITE(175800)); t268428; });
(void)({ const double t268429 = Jmin(num(get(m3_111134, NM(174), SITE(175801))), 0.6); set(m3_111134, NM(174), Value(t268429), SITE(175802)); t268429; });
}
}
if (full_111133) {
(void)({ const bool t268430 = false; set(self, NM(2250), Value(t268430), SITE(175803)); t268430; });
}
return undefined;
}
// foot8 163121
Value f19378(Value a2_111262, Value b_111263, Value l_111264, Value al_111265, Value x_111232, Value k_111235) { if (missing(al_111265)) al_111265 = Value(0.4); 
return ({ double t268986 = Jmax(2.0, (0.07 * num(k_111235))); f2044(x_111232, a2_111262, b_111263, l_111264, Value(t268986), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111265); });
}
Value w19378(const Call& c) { (void)c; const Value x_111232 = c.fn->held_()[0]; const Value k_111235 = c.fn->held_()[1]; return Value(f19378(c[0], c[1], c[2], c[3], x_111232, k_111235)); }
// roofed 164088
Value w19429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t270003; t270003 = ({ const Value t270004 = get(self, NM(3098), SITE(177107)); if (t270004.none()) goto L270002; get(t270004, NM(565), SITE(177108)); }); L270002: t270003; })));
}
// white2 164204
Value f19459(Value q2_111718, Value cover3_111700, Value snow2_111701) { Globals& G = *now_; 
return (less(cover3_111700, Value(0.01), 1) ? ({ const Value t270308[] = {q2_111718, snow2_111701, Value((0.9 * num(cover3_111700)))}; call(G.mixc3_2567, undefined, t270308, uint32_t(3)); }) : q2_111718);
}
// turn6 164943
Value w19554(const Call& c) { Globals& G = *now_; (void)c;     Value x_112278 = c[0]; Value X_112279 = c[1]; Value y_112280 = c[2]; Value s2_112281 = c[3]; Value side8_112282 = c[4]; Value deg_112283 = c[5]; Value c2_112284 = c[6]; 
double a2_112285 = ((num(deg_112283) * M_PI) / 180.0); double r4_112286 = (num(s2_112281) * 0.34); Value P15_112287 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112281) * 0.3))})});
{ double i_112307 = 1.0;
for (; (i_112307 <= 8.0); (i_112307 = (i_112307 + 1.0))) {
{
double q2_112308 = ((a2_112285 * i_112307) / 8.0);
(void)({ const Value t271362 = P15_112287; ({ const Value t271363[] = {listed({Value((r4_112286 * (1.0 - std::cos(q2_112308)))), Value(((num(s2_112281) * 0.3) + (r4_112286 * std::sin(q2_112308))))})}; invoke(t271362, NM(2), SITE(178247), t271363, uint32_t(1)); }); });
}
} }
const Value t271364 = listOf(element(P15_112287, 9.0)); Value px3_112288 = element(t271364, 0.0); Value py2_112289 = element(t271364, 1.0); double dx_112290 = std::sin(a2_112285); double dy_112291 = std::cos(a2_112285); Value ex_112292 = add(px3_112288, Value(((dx_112290 * num(s2_112281)) * 0.12))); Value ey_112293 = add(py2_112289, Value(((dy_112291 * num(s2_112281)) * 0.12))); Value hx7_112294 = add(ex_112292, Value(((dx_112290 * num(s2_112281)) * 0.32))); Value hy2_112295 = add(ey_112293, Value(((dy_112291 * num(s2_112281)) * 0.32))); double W9_112296 = (num(s2_112281) * 0.24); Value H7_112297 = listed({listed({hx7_112294, hy2_112295}), listed({Value((num(ex_112292) - (dy_112291 * W9_112296))), add(ey_112293, Value((dx_112290 * W9_112296)))}), listed({add(ex_112292, Value((dy_112291 * W9_112296))), Value((num(ey_112293) - (dx_112290 * W9_112296)))})}); Value all6_112298 = ({ Arr* t271365 = array(2); spread(t271365, P15_112287); spread(t271365, H7_112297); Value{t271365}; }); double x02_112299 = num(({ const Value t271366 = global(NM(14), SITE(178248)); ({ Arr* t271367 = array(1); spread(t271367, ({ const Value t271368 = all6_112298; ({ const Value t271369[] = {Value(function(w19555, "", 1, {}, 2))}; invoke(t271368, NM(16), SITE(178249), t271369, uint32_t(1)); }); })); const Value t271367r = invoke(t271366, NM(134), SITE(178250), t271367->a, uint32_t(t271367->n)); keep(t271367); t271367r; }); })); double x12_112300 = num(({ const Value t271370 = global(NM(14), SITE(178251)); ({ Arr* t271371 = array(1); spread(t271371, ({ const Value t271372 = all6_112298; ({ const Value t271373[] = {Value(function(w19556, "", 1, {}, 2))}; invoke(t271372, NM(16), SITE(178252), t271373, uint32_t(1)); }); })); const Value t271371r = invoke(t271370, NM(130), SITE(178253), t271371->a, uint32_t(t271371->n)); keep(t271371); t271371r; }); })); double y02_112301 = num(({ const Value t271374 = global(NM(14), SITE(178254)); ({ Arr* t271375 = array(1); spread(t271375, ({ const Value t271376 = all6_112298; ({ const Value t271377[] = {Value(function(w19557, "", 1, {}, 2))}; invoke(t271376, NM(16), SITE(178255), t271377, uint32_t(1)); }); })); const Value t271375r = invoke(t271374, NM(134), SITE(178256), t271375->a, uint32_t(t271375->n)); keep(t271375); t271375r; }); })); double y12_112302 = num(({ const Value t271378 = global(NM(14), SITE(178257)); ({ Arr* t271379 = array(1); spread(t271379, ({ const Value t271380 = all6_112298; ({ const Value t271381[] = {Value(function(w19558, "", 1, {}, 2))}; invoke(t271380, NM(16), SITE(178258), t271381, uint32_t(1)); }); })); const Value t271379r = invoke(t271378, NM(130), SITE(178259), t271379->a, uint32_t(t271379->n)); keep(t271379); t271379r; }); })); double k_112303 = ((Jmin((1.0 / (y12_112302 - y02_112301)), (1.0 / (x12_112300 - x02_112299))) * num(s2_112281)) * 0.9); Value to2_112304 = Value(function(w19559, "to2", 1, {X_112279, s2_112281, side8_112282, Value(x02_112299), Value(x12_112300), Value(k_112303), y_112280, Value(y02_112301), Value(y12_112302)}, 2));
Value sh4_112305 = get(x_112278, NM(37), SITE(178260)); Value sb_112306 = get(x_112278, NM(25), SITE(178261));
(void)({ const Value t271382[] = {x_112278}; call(G.thin_5463, undefined, t271382, uint32_t(1)); });
(void)({ const Value t271384 = ({ const Value t271383 = c2_112284; set(x_112278, NM(27), t271383, SITE(178262)); t271383; }); set(x_112278, NM(289), t271384, SITE(178263)); t271384; });
(void)({ const double t271385 = ((num(s2_112281) * 0.15) * k_112303); set(x_112278, NM(290), Value(t271385), SITE(178264)); t271385; });
(void)({ const Value t271386 = TX(225); set(x_112278, NM(325), t271386, SITE(178265)); t271386; });
(void)({ const Value t271387 = TX(225); set(x_112278, NM(303), t271387, SITE(178266)); t271387; });
(void)({ const Value t271388 = x_112278; invoke(t271388, NM(119), SITE(178267), nullptr, uint32_t(0)); });
(void)({ const Value t271390 = ({ Arr* t271389 = array(2); spread(t271389, P15_112287); t271389->push(listed({ex_112292, ey_112293})); Value{t271389}; }); ({ const Value t271391[] = {Value(function(w19560, "", 2, {to2_112304, x_112278}, 2))}; invoke(t271390, NM(21), SITE(178268), t271391, uint32_t(1)); }); });
(void)({ const Value t271392 = x_112278; invoke(t271392, NM(291), SITE(178269), nullptr, uint32_t(0)); });
(void)({ const Value t271393 = x_112278; invoke(t271393, NM(119), SITE(178270), nullptr, uint32_t(0)); });
(void)({ const Value t271394 = H7_112297; ({ const Value t271395[] = {Value(function(w19561, "", 2, {to2_112304, x_112278}, 2))}; invoke(t271394, NM(21), SITE(178271), t271395, uint32_t(1)); }); });
(void)({ const Value t271396 = x_112278; invoke(t271396, NM(277), SITE(178272), nullptr, uint32_t(0)); });
(void)({ const Value t271397 = x_112278; invoke(t271397, NM(204), SITE(178273), nullptr, uint32_t(0)); });
(void)({ const Value t271398 = TX(241); set(x_112278, NM(325), t271398, SITE(178274)); t271398; });
(void)({ const Value t271399 = sh4_112305; set(x_112278, NM(37), t271399, SITE(178275)); t271399; });
(void)({ const Value t271400 = sb_112306; set(x_112278, NM(25), t271400, SITE(178276)); t271400; });
return undefined;
}
// constructor 165998
Value w19626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272409 = 0.0; set(self, NM(1503), Value(t272409), SITE(179333)); t272409; });
return self;
}
// steel 166654
bool f19687(double x_112914, Value w_112896, Value s2_112891, double dir_112901) { 
return less(get(({ const Value t273273 = w_112896; ({ const Value t273274[] = {add(s2_112891, Value((dir_112901 * x_112914)))}; invoke(t273273, NM(497), SITE(180207), t273274, uint32_t(1)); }); }), NM(763), SITE(180208)), Value(0.02), 1);
}
// function 167321
Value w19729(const Call& c) { (void)c;   const Value type_113167 = c.fn->held_()[0];  Value g2_113176 = c[0]; 
return Value(equal(element(g2_113176, 0.0), type_113167));
}
// strip6 168216
Value w19816(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113482 = c.fn->held_()[0]; const Value x_113471 = c.fn->held_()[1]; const Value w_113473 = c.fn->held_()[2];  Value Y_113506 = c[0]; Value air_113507 = c[1]; 
return ({ const Value t275717 = prof_113482; !truthy(t275717) ? t275717 : ({ const Value t275715 = self; ({ const Value t275716[] = {x_113471, made(SHAPE(2235), {Value(0.0), Y_113506, w_113473, (less(prof_113482, Value(30.0), 0) ? prof_113482 : Value(62.0))}), get(self, NM(500), SITE(182951)), made(SHAPE(343), {air_113507})}; invoke(t275715, NM(4258), SITE(182952), t275716, uint32_t(4)); }); }); });
}
// function 168510
Value w19851(const Call& c) { (void)c;   const double tight2_113702 = num(c.fn->held_()[0]);  Value a2_113707 = c[0]; Value q2_113708 = c[1]; 
return add(a2_113707, Value(f19849(q2_113708, tight2_113702)));
}
// function 168882
Value w19887(const Call& c) { (void)c;   const Value b_113814 = c.fn->held_()[0]; Box* i_113827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_113843 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_113846 = c[0]; 
return Value(({ Value t276788 = get(q2_113846, NM(80), SITE(184154)); equal(t276788, element(b_113814, ({ Value t276787 = add(i_113827->v, Value(1.0)); add(t276787, Value((num(k_113843->v) * 2.0))); }))); }));
}
// function 169753
Value w19988(const Call& c) { Globals& G = *now_; (void)c;     Value b_114260 = c[0]; 
return ({ const Value t277908 = get(b_114260, NM(3036), SITE(185121)); truthy(t277908) ? t277908 : Value(({ Value t277907 = get(b_114260, NM(114), SITE(185122)); less(t277907, Value(G.ON2_5616), 1); })); });
}
// send 170031
Value w20013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114348 = c[0]; Value w_114349 = c[1]; 
(void)({ const Value t278157 = s2_114348; set(self, NM(103), t278157, SITE(185352)); t278157; });
(void)({ const Value t278158 = w_114349; set(self, NM(4), t278158, SITE(185353)); t278158; });
const Value t278159 = listOf(get(self, NM(2333), SITE(185354))); Value a2_114350 = element(t278159, 0.0); Value b_114351 = element(t278159, 1.0); bool quiet4_114352 = (less(s2_114348, Value(0.03), 0) && less(w_114349, Value(0.03), 0)); Value n3_114353 = ({ const Value t278160 = global(NM(218), SITE(185355)); invoke(t278160, NM(219), SITE(185356), nullptr, uint32_t(0)); });
if (((quiet4_114352 && !truthy(a2_114350)) && !truthy(b_114351))) {
return undefined;
}
bool moved2_114354 = ((std::fabs((num(s2_114348) - num(a2_114350))) > 0.04) || (std::fabs((num(w_114349) - num(b_114351))) > 0.04));
if ((quiet4_114352 ? false : ((num(n3_114353) - num(get(self, NM(152), SITE(185357)))) < (moved2_114354 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t278161 = n3_114353; set(self, NM(152), t278161, SITE(185358)); t278161; });
(void)({ const Value t278162 = (quiet4_114352 ? listed({Value(0.0), Value(0.0)}) : listed({s2_114348, w_114349})); set(self, NM(2333), t278162, SITE(185359)); t278162; });
if (truthy(get(self, NM(3866), SITE(185360)))) {
{
{ try {
(void)({ const Value t278164 = get(self, NM(3866), SITE(185361)); ({ const Value t278165[] = {listed({(quiet4_114352 ? Value(0.0) : s2_114348), (quiet4_114352 ? Value(0.0) : w_114349)})}; invoke(t278164, NM(2818), SITE(185362), t278165, uint32_t(1)); }); });
}
 catch (Thrown& t278163) { (void)t278163; 
} }
return undefined;
}
}
Value m3_114355 = ({ Value t278167; t278167 = ({ const Value t278169 = ({ const Value t278168 = get(self, NM(969), SITE(185363)); invoke(t278168, NM(208), SITE(185364), nullptr, uint32_t(0)); }); if (t278169.none()) goto L278166; get(t278169, NM(4301), SITE(185365)); }); L278166: t278167; });
{ try {
if (quiet4_114352) {
(void)({ Value t278172; t278172 = ({ const Value t278175 = ({ const Value t278173 = m3_114355; if (t278173.none()) goto L278171; const Value t278174 = get(t278173, NM(2664), SITE(185366)); if (t278174.none()) goto L278171; call(t278174, t278173, nullptr, uint32_t(0)); }); if (t278175.none()) goto L278171; const Value t278176 = get(t278175, NM(2829), SITE(185367)); if (t278176.none()) goto L278171; ({ const Value t278177[] = {Value(function(w20014, "", 0, {}, 2))}; call(t278176, t278175, t278177, uint32_t(1)); }); }); L278171: t278172; });
} else {
(void)({ Value t278179; t278179 = ({ const Value t278183 = ({ const Value t278180 = m3_114355; if (t278180.none()) goto L278178; const Value t278181 = get(t278180, NM(4302), SITE(185368)); if (t278181.none()) goto L278178; ({ const Value t278182[] = {TX(14904), made(SHAPE(2781), {Value(190.0), s2_114348, w_114349})}; call(t278181, t278180, t278182, uint32_t(2)); }); }); if (t278183.none()) goto L278178; const Value t278184 = get(t278183, NM(2829), SITE(185369)); if (t278184.none()) goto L278178; ({ const Value t278185[] = {Value(function(w20015, "", 0, {}, 2))}; call(t278184, t278183, t278185, uint32_t(1)); }); }); L278178: t278179; });
}
}
 catch (Thrown& t278170) { (void)t278170; 
} }
return undefined;
}
// apart 170253
Value w20026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114403 = c[0]; 
Value T6_114404 = get(self, NM(790), SITE(185470)); Value p_114405 = ({ const Value t278343 = get(T6_114404, NM(4), SITE(185471)); ({ const Value t278344[] = {s2_114403, Value(12.0)}; invoke(t278343, NM(81), SITE(185472), t278344, uint32_t(2)); }); }); Value per_114406 = ({ const Value t278345 = T6_114404; ({ const Value t278346[] = {p_114405}; invoke(t278345, NM(2173), SITE(185473), t278346, uint32_t(1)); }); }); double flow2_114407 = ({ double t278352 = (({ Value t278351 = ({ const Value t278348 = ({ Value t278347 = get(get(T6_114404, NM(790), SITE(185474)), NM(669), SITE(185475)); element(t278347, get(p_114405, NM(695), SITE(185476))); }); truthy(t278348) ? t278348 : Value(200.0); }); (num(t278351) * num(({ const Value t278350 = get(({ Value t278349 = get(get(get(T6_114404, NM(4), SITE(185477)), NM(104), SITE(185478)), NM(675), SITE(185479)); element(t278349, get(p_114405, NM(650), SITE(185480))); }), NM(87), SITE(185481)); !t278350.none() ? t278350 : Value(1.0); }))); }) / 3600.0); (t278352 * num(get(self, NM(87), SITE(185482)))); });
return listed({p_114405, ({ const Value t278353[] = {Value((num(per_114406) / Jmax(0.01, flow2_114407))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t278353, uint32_t(3)); })});
}
// near12 170481
Value w20032(const Call& c) { (void)c;     Value dt_114508 = c[0]; Value t_114509 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114508)) / num(t_114509)))));
}
// signed 171733
Value w20099(const Call& c) { (void)c;     Value x_114755 = c[0]; 
return Value(equal(get(get(x_114755, NM(550), SITE(186908)), NM(2221), SITE(186909)), TX(1679)));
}
// then 171831
Value w20126(const Call& c) { (void)c;     Value x_114780 = c[0]; Value k_114781 = c[1]; 
return (equal(k_114781, TX(1679)) ? listed({listed({TX(248), TX(13614)}), listed({TX(3234), TX(15024), TX(15025)}), listed({TX(2649), TX(15026), TX(4259)}), listed({TX(2), TX(15027)})}) : listed({listed({TX(248), TX(13614)}), listed({TX(2), TX(15028)}), listed({TX(3234), TX(15029), TX(15030)}), listed({TX(2649), TX(15031), TX(15015)})}));
}
// act 171903
Value w20150(const Call& c) { (void)c;     Value x_114800 = c[0]; Value k_114801 = c[1]; 
(void)({ const double t279547 = 1.0; set(get(x_114800, NM(116), SITE(186942)), NM(1714), Value(t279547), SITE(186943)); t279547; });
if (equal(k_114801, TX(566))) {
(void)({ const double t279548 = 1.0; set(get(x_114800, NM(116), SITE(186944)), NM(2227), Value(t279548), SITE(186945)); t279548; });
}
return undefined;
}
// ask 172004
Value w20178(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2680), TX(15218), TX(15219)}), listed({TX(13597), TX(15220), TX(15221)}), listed({TX(52), TX(15222), TX(15223)})})});
}
// none 172183
Value w20242(const Call& c) { (void)c;      
return TX(15449);
}
// then 172204
Value w20247(const Call& c) { Globals& G = *now_; (void)c;     Value x_114884 = c[0]; Value k_114885 = c[1]; 
return (equal(k_114885, TX(3991)) ? listed({listed({TX(2678), TX(15473), TX(3502)}), listed({TX(2), TX(15474)}), listed({TX(2), TX(15475)}), listed({TX(2678), TX(15476), TX(15477)})}) : (equal(k_114885, TX(15468)) ? listed({listed({TX(2), TX(15478)}), listed({TX(2678), TX(15479), TX(15477)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15480)}), listed({TX(2), glue({TX(15481), G.FOOT4_5682, TX(15482)})})}) : listed({listed({TX(2678), TX(15483), TX(15038)}), listed({TX(248), TX(628)}), listed({TX(2), TX(15484), TX(15485)})})));
}
// ask 172336
Value w20278(const Call& c) { (void)c;     Value x_114917 = c[0]; 
return listed({TX(15627), listed({listed({TX(14301), TX(15628), TX(15629)}), listed({TX(3556), TX(15630), TX(15631)})})});
}
// none 172389
Value w20290(const Call& c) { (void)c;     Value x_114932 = c[0]; Value D11_114933 = c[1]; 
(void)({ const Value t279646 = TX(2593); set(get(get(x_114932, NM(103), SITE(187101)), NM(2211), SITE(187102)), NM(101), t279646, SITE(187103)); t279646; });
(void)({ const double t279647 = 1.0; set(get(x_114932, NM(116), SITE(187104)), NM(2229), Value(t279647), SITE(187105)); t279647; });
(void)({ const Value t279648 = D11_114933; ({ const Value t279649[] = {get(x_114932, NM(103), SITE(187106))}; invoke(t279648, NM(2743), SITE(187107), t279649, uint32_t(1)); }); });
return TX(15675);
}
// tease 172401
Value w20292(const Call& c) { (void)c;      
return TX(15676);
}
// function 172631
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value x_115016 = c[0]; 
return Value((!truthy(({ const Value t279715[] = {x_115016}; call(G.open8_5699, undefined, t279715, uint32_t(1)); })) && equal(get(x_115016, NM(1454), SITE(187278)), Value(2.0))));
}
// text 174052
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115374 = c[0]; 
return glue({({ const Value t280316[] = {({ const Value t280317[] = {r4_115374}; call(G.he_5800, undefined, t280317, uint32_t(1)); })}; call(G.cap3_5802, undefined, t280316, uint32_t(1)); }), TX(15956), ({ const Value t280318[] = {({ const Value t280319[] = {r4_115374}; call(G.he_5800, undefined, t280319, uint32_t(1)); })}; call(G.cap3_5802, undefined, t280318, uint32_t(1)); }), TX(15957)});
}
// title 174065
Value w20610(const Call& c) { (void)c;     Value r4_115390 = c[0]; 
return glue({get(r4_115390, NM(126), SITE(187721)), TX(15981)});
}
// function 174071
Value w20633(const Call& c) { (void)c;     Value x_115404 = c[0]; 
return Value(!truthy(get(x_115404, NM(817), SITE(187749))));
}
// function 174331
Value w20687(const Call& c) { (void)c;   const Value c2_115500 = c.fn->held_()[0];  Value g_115503 = c[0]; 
return Value(({ Value t280674 = get(g_115503, NM(1141), SITE(187973)); !equal(t280674, get(c2_115500, NM(80), SITE(187974))); }));
}
// price 174994
Value w20752(const Call& c) { (void)c;      
return Value(750.0);
}
// function 176060
Value w20813(const Call& c) { (void)c;     Value x_115836 = c[0]; 
return get(x_115836, NM(2310), SITE(188873));
}
// briefing 176127
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115859 = c[0]; Value r4_115860 = c[1]; 
return (equal(get(r4_115860, NM(1225), SITE(188960)), TX(3656)) ? TX(16270) : (equal(get(r4_115860, NM(83), SITE(188959)), TX(3551)) ? glue({TX(16264), ({ const Value t281889[] = {get(get(s2_115859, NM(2254), SITE(188946)), NM(986), SITE(188947)), Value(3.0)}; call(G.sec5_5730, undefined, t281889, uint32_t(2)); }), TX(2883)}) : (equal(get(r4_115860, NM(83), SITE(188958)), TX(767)) ? TX(16271) : (truthy(get(r4_115860, NM(211), SITE(188957))) ? TX(16272) : (truthy(get(r4_115860, NM(2304), SITE(188956))) ? glue({TX(16273), ({ const Value t281890[] = {get(r4_115860, NM(2305), SITE(188948))}; call(G.sec5_5730, undefined, t281890, uint32_t(1)); }), TX(2883)}) : (equal(get(r4_115860, NM(83), SITE(188955)), TX(3554)) ? (truthy(get(get(get(s2_115859, NM(2254), SITE(188952)), NM(127), SITE(188953)), NM(1027), SITE(188954))) ? TX(16274) : glue({({ const Value t281891[] = {get(get(get(s2_115859, NM(2254), SITE(188949)), NM(127), SITE(188950)), NM(2318), SITE(188951))}; call(G.money_5728, undefined, t281891, uint32_t(1)); }), TX(16275)})) : TX(16272)))))));
}
// function 176337
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116108 = c.fn->held_()[0];  Value f3_116120 = c[0]; 
return get(({ const Value t283181[] = {f3_116120, get(c2_116108, NM(495), SITE(190293))}; call(G.faultOf_5771, undefined, t283181, uint32_t(2)); }), NM(91), SITE(190294));
}
// annul 176390
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116157 = c[0]; 
Value s2_116158 = ({ const Value t283295[] = {s0_116157}; call(global(NM(2202), SITE(190402)), undefined, t283295, uint32_t(1)); }); Value again4_116159 = ({ const Value t283296 = G.WAY6_5995; ({ const Value t283297[] = {s2_116158}; invoke(t283296, NM(2243), SITE(190403), t283297, uint32_t(1)); }); });
return listed({s2_116158, again4_116159});
}
// thing 176401
Value w20987(const Call& c) { (void)c;     Value s2_116167 = c[0]; Value n3_116168 = c[1]; Value t_116169 = c[2]; 
(void)({ const Value t283307 = ({ const Value t283306 = get(s2_116167, NM(2211), SITE(190412)); Value t283305 = get(t283306, NM(1481), SITE(190410)); if (!truthy(t283305)) { t283305 = Value(array()); set(t283306, NM(1481), t283305, SITE(190411)); } t283305; }); ({ const Value t283308[] = {made(SHAPE(1398), {n3_116168, t_116169})}; invoke(t283307, NM(2), SITE(190413), t283308, uint32_t(1)); }); });
return undefined;
}
// heard 176406
Value w20995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116181 = c[0]; 
return ({ const Value t283324 = G.TALE_5997; ({ const Value t283325[] = {s2_116181}; invoke(t283324, NM(2130), SITE(190425), t283325, uint32_t(1)); }); });
}
// planks 176828
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8346;
}
// function 177852
Value w21156(const Call& c) { (void)c;     Value c2_116616 = c[0]; 
return ({ const Value t284561 = c2_116616; ({ const Value t284562[] = {TX(1089), Value(function(w21157, "", 1, {c2_116616}, 2))}; invoke(t284561, NM(2444), SITE(191871), t284562, uint32_t(2)); }); });
}
// function 179169
Value w21366(const Call& c) { (void)c;     Value q2_117092 = c[0]; 
return Value(!equal(get(q2_117092, NM(2135), SITE(192728)), Value(0.0)));
}
// function 179352
Value w21450(const Call& c) { (void)c;   const Value d_117165 = c.fn->held_()[0];  Value q2_117173 = c[0]; 
return Value((num(q2_117173) * (0.2 + (0.8 * num(d_117165)))));
}
// has9 179836
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value H7_117280 = c[0]; Value k_117281 = c[1]; 
return Value(({ Value t286210 = ({ const Value t286207 = ({ Value t286205; t286205 = ({ const Value t286206 = H7_117280; if (t286206.none()) goto L286204; get(t286206, NM(260), SITE(193159)); }); L286204: t286205; }); !t286207.none() ? t286207 : Value(25.0); }); less(t286210, element(({ const Value t286208 = G.OWNED_6177; ({ const Value t286209[] = {Value(function(w21489, "", 1, {k_117281}, 2))}; invoke(t286208, NM(208), SITE(193160), t286209, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 180449
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117406 = c[0]; 
const Value t286657 = c2_117406; needObject(t286657); Value P15_117407 = get(t286657, NM(876), SITE(193409)); Value V5_117408 = get(t286657, NM(789), SITE(193410)); Value X_117409 = get(t286657, NM(477), SITE(193411)); Value s2_117410 = get(t286657, NM(103), SITE(193412)); Value t_117411 = get(t286657, NM(174), SITE(193413));
if (truthy(({ const Value t286660 = get(s2_117410, NM(4397), SITE(193414)); truthy(t286660) ? t286660 : Value(less(({ const Value t286658[] = {({ const Value t286659 = get(s2_117410, NM(488), SITE(193415)); !t286659.none() ? t286659 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t286658, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117412 = (num(t_117411) * 3.1); Value tube8_117413 = ({ const Value t286661[] = {get(P15_117407, NM(542), SITE(193416)), TX(4502)}; call(G.has9_6178, undefined, t286661, uint32_t(2)); }); Value m3_117414 = (truthy(tube8_117413) ? Value((num(get(P15_117407, NM(186), SITE(193417))) - 1.15)) : get(P15_117407, NM(133), SITE(193418)));
(void)({ const Value t286662 = get(c2_117406, NM(124), SITE(193419)); ({ const Value t286663[] = {({ const Value t286664[] = {add(m3_117414, Value(((0.22 * std::sin(a2_117412)) * std::cos((num(t_117411) * 0.7)))))}; call(X_117409, undefined, t286664, uint32_t(1)); }), Value(({ Value t286667 = get(V5_117408, NM(481), SITE(193420)); (num(t286667) - ({ double t286666 = (({ double t286665 = G.HIGH10_6170; (t286665 - (truthy(tube8_117413) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117412 * 1.7)))); (t286666 * num(get(V5_117408, NM(152), SITE(193421)))); })); })), Value(function(w21534, "", 1, {t_117411}, 2))}; invoke(t286662, NM(81), SITE(193422), t286663, uint32_t(3)); }); });
return undefined;
}
// at 180737
Value w21595(const Call& c) { (void)c;   const Value w_117556 = c.fn->held_()[0];  Value t_117558 = c[0]; 
return made(SHAPE(2943), {({ const Value t287075 = w_117556; ({ const Value t287076[] = {t_117558}; invoke(t287075, NM(81), SITE(193760), t287076, uint32_t(1)); }); })});
}
// turn 183432
Value w21937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118460 = c[0]; Value db5_118461 = c[1]; Value t_118462 = c[2]; Value len3_118463 = c[3]; 
if (!truthy(get(p_118460, NM(4064), SITE(195285)))) {
return undefined;
}
Value d_118464 = ({ const Value t289262 = self; invoke(t289262, NM(1387), SITE(195286), nullptr, uint32_t(0)); });
(void)({ const Value t289263 = p_118460; ({ const Value t289264[] = {Value((num(db5_118461) - (5.0 * num(d_118464)))), t_118462}; invoke(t289263, NM(4063), SITE(195287), t289264, uint32_t(2)); }); });
{ Value q2_118465 = add(Value(0.5), ({ const Value t289268 = self; invoke(t289268, NM(1387), SITE(195289), nullptr, uint32_t(0)); }));
for (; less(q2_118465, len3_118463, 0); (void)(q2_118465 = ({ Value t289266 = q2_118465; add(t289266, Value((0.8 + (1.2 * num(({ const Value t289265 = self; invoke(t289265, NM(1387), SITE(195288), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118466 = (less(({ const Value t289270 = self; invoke(t289270, NM(1387), SITE(195291), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118464 : ({ const Value t289269 = self; invoke(t289269, NM(1387), SITE(195290), nullptr, uint32_t(0)); }));
(void)({ const Value t289271 = p_118460; ({ const Value t289272[] = {Value((num(db5_118461) - (5.0 * num(d_118464)))), add(t_118462, q2_118465)}; invoke(t289271, NM(4064), SITE(195292), t289272, uint32_t(2)); }); });
(void)({ const Value t289273 = p_118460; ({ const Value t289274[] = {Value((num(db5_118461) - (5.0 * num(w_118466)))), add(add(t_118462, q2_118465), Value(0.3))}; invoke(t289273, NM(4064), SITE(195293), t289274, uint32_t(2)); }); });
(void)(d_118464 = w_118466);
}
} }
return undefined;
}
// function 184481
Value w22080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118893 = c[0]; 
return ({ const Value t290920 = p_118893; ({ const Value t290921[] = {get(get(self, NM(2355), SITE(196937)), NM(2183), SITE(196938)), Value(0.0), Value(0.0), Value(0.085), TX(17310)}; invoke(t290920, NM(174), SITE(196939), t290921, uint32_t(5)); }); });
}
// function 184517
Value w22089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118934 = c[0]; 
(void)({ const Value t291006[] = {p2_118934}; call(G.brick_2478, undefined, t291006, uint32_t(1)); });
(void)({ const Value t291007 = p2_118934; ({ const Value t291008[] = {Value(0.04), Value(0.065), Value(function(w22090, "", 1, {}, 2))}; invoke(t291007, NM(664), SITE(197038), t291008, uint32_t(3)); }); });
return undefined;
}
// play 185041
Value w22197(const Call& c) { (void)c;   const Value d_119173 = c.fn->held_()[0];  Value c2_119174 = c[0]; 
return f6699(c2_119174, d_119173);
}
// over 186166
Value w22353(const Call& c) { Globals& G = *now_; (void)c;     Value p_119765 = c[0]; Value c2_119766 = c[1]; 
(void)({ const Value t293080 = ({ Arr* t293079 = array(1); spread(t293079, TX(17587)); Value{t293079}; }); ({ const Value t293081[] = {Value(function(w22354, "", 2, {c2_119766, p_119765}, 2))}; invoke(t293080, NM(21), SITE(198482), t293081, uint32_t(1)); }); });
Value G23_119767 = ({ const Value t293082 = G.bank6_6460; ({ const Value t293083[] = {c2_119766}; invoke(t293082, NM(292), SITE(198483), t293083, uint32_t(1)); }); });
if (less(G23_119767, Value(0.01), 1)) {
(void)({ const Value t293084 = p_119765; ({ const Value t293085[] = {Value((0.5 * num(G23_119767))), Value(function(w22356, "", 1, {}, 2))}; invoke(t293084, NM(1195), SITE(198484), t293085, uint32_t(2)); }); });
}
for (Walk t293086(listed({Value((-5.25)), Value(4.98)})); t293086.next();) { Value a2_119776 = t293086.now();
{
(void)({ const Value t293087 = p_119765; ({ const Value t293088[] = {listed({listed({Value((num(a2_119776) - 0.2)), Value(3.95)}), listed({Value((num(a2_119776) - 0.14)), Value(4.36)}), listed({add(a2_119776, Value(0.14)), Value(4.36)}), listed({add(a2_119776, Value(0.2)), Value(3.95)})}), TX(17588), Value(0.0)}; invoke(t293087, NM(124), SITE(198485), t293088, uint32_t(3)); }); });
(void)({ const Value t293089 = p_119765; ({ const Value t293090[] = {a2_119776, Value(4.15), Value(1.3), G.WARM27_6419, Value(0.5)}; invoke(t293089, NM(524), SITE(198486), t293090, uint32_t(5)); }); });
}
}
Value w_119768 = (({ Value t293093 = get(c2_119766, NM(174), SITE(198488)); less(t293093, Value(G.COME_6453), 1); }) ? ({ const Value t293091 = G.bank6_6460; ({ const Value t293092[] = {c2_119766}; invoke(t293091, NM(474), SITE(198487), t293092, uint32_t(1)); }); }) : null);
if (truthy(({ Value t293095; t293095 = ({ const Value t293096 = w_119768; if (t293096.none()) goto L293094; get(t293096, NM(446), SITE(198489)); }); L293094: t293095; }))) {
(void)({ const Value t293097 = p_119765; ({ const Value t293098[] = {get(w_119768, NM(477), SITE(198490)), Value((-0.42)), Value(function(w22357, "", 1, {}, 2))}; invoke(t293097, NM(664), SITE(198491), t293098, uint32_t(3)); }); });
}
return undefined;
}
// function 187100
Value w22468(const Call& c) { (void)c;   const double w_120280 = num(c.fn->held_()[0]); const double h4_120281 = num(c.fn->held_()[1]); const Value col_120310 = c.fn->held_()[2]; const Value more8_120312 = c.fn->held_()[3]; const Value r4_120309 = c.fn->held_()[4];  Value p_120313 = c[0]; 
return ({ const Value t294511 = p_120313; ({ const Value t294512[] = {Value((-0.012)), Value(0.0), Value(function(w22469, "", 1, {Value(w_120280), Value(h4_120281), col_120310, more8_120312}, 2)), r4_120309}; invoke(t294511, NM(664), SITE(199727), t294512, uint32_t(4)); }); });
}
// function 187169
Value w22482(const Call& c) { (void)c;     Value q2_120340 = c[0]; 
return element(q2_120340, 1.0);
}
// cloud 189716
Value w22830(const Call& c) { Globals& G = *now_; (void)c;     Value p_121513 = c[0]; Value a2_121514 = c[1]; Value b_121515 = c[2]; Value s2_121516 = c[3]; Value t297597 = c[4]; if (t297597.undef()) t297597 = Value(0.5); Value al_121517 = t297597; 
Value x_121518 = get(p_121513, NM(7), SITE(201392));
(void)({ const Value t297598 = glue({TX(18106), Value((num(al_121517) * 0.7)), TX(22)}); set(x_121518, NM(27), t297598, SITE(201393)); t297598; });
(void)({ const Value t297599 = x_121518; invoke(t297599, NM(119), SITE(201394), nullptr, uint32_t(0)); });
{ double i_121519 = 0.0;
for (; (i_121519 < 6.0); (i_121519 = (i_121519 + 1.0))) {
{
Value u_121520 = add(a2_121514, Value((((i_121519 - 2.5) * 0.26) * num(s2_121516)))); Value v_121521 = add(b_121515, Value(({ double t297602 = (0.05 * num(s2_121516)); (t297602 * num(({ const Value t297601[] = {Value((i_121519 * 2.1))}; call(G.sin12_6597, undefined, t297601, uint32_t(1)); }))); }))); double r4_121522 = ((0.2 + (0.1 * num(({ const Value t297603[] = {Value(((i_121519 + 0.5) * 0.52))}; call(G.sin12_6597, undefined, t297603, uint32_t(1)); })))) * num(s2_121516));
(void)({ const Value t297604 = x_121518; ({ const Value t297605[] = {add(u_121520, Value(r4_121522)), v_121521}; invoke(t297604, NM(326), SITE(201395), t297605, uint32_t(2)); }); });
(void)({ const Value t297606 = x_121518; ({ const Value t297607[] = {u_121520, v_121521, Value(r4_121522), Value((r4_121522 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6593}; invoke(t297606, NM(324), SITE(201396), t297607, uint32_t(7)); }); });
}
} }
(void)({ const Value t297608 = x_121518; invoke(t297608, NM(204), SITE(201397), nullptr, uint32_t(0)); });
return undefined;
}
// tint 190593
Value w22987(const Call& c) { (void)c;     Value c2_121963 = c[0]; 
return c2_121963;
}
// linenight 190631
Value w22996(const Call& c) { (void)c;     Value q2_121978 = c[0]; 
return made(SHAPE(1194), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18350), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18351), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1965), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22997, "back", 3, {q2_121978}, 2)), Value(function(w22998, "live", 3, {}, 2)), Value(function(w22999, "over", 3, {}, 2))});
}
// function 191334
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122366 = c[0]; 
return ({ const Value t299958 = p2_122366; ({ const Value t299959[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18509), G.INK22_6594, Value(0.0), Value(0.004)}; invoke(t299958, NM(61), SITE(202461), t299959, uint32_t(8)); }); });
}
// live 191394
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value p_122413 = c[0]; Value t_122414 = c[1]; Value q3_122415 = c[2]; 
double y_122416 = (num(get(q3_122415, NM(542), SITE(202501))) * 0.44);
(void)({ const Value t300041 = p_122413; ({ const Value t300042[] = {Value((-0.1)), Value(y_122416), Value(function(w23137, "", 1, {}, 2)), Value(0.02)}; invoke(t300041, NM(664), SITE(202502), t300042, uint32_t(4)); }); });
(void)({ const Value t300043 = p_122413; ({ const Value t300044[] = {listed({listed({Value(0.4), Value((y_122416 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122415, NM(542), SITE(202503))) * 0.7))})}), TX(4332), Value(0.012)}; invoke(t300043, NM(117), SITE(202504), t300044, uint32_t(3)); }); });
(void)f6784(p_122413, TX(5016), Value(0.14), Value((y_122416 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6647, NM(2213), SITE(202505)));
(void)({ const Value t300045 = p_122413; ({ const Value t300046[] = {listed({listed({Value((-0.1)), Value((y_122416 - 0.32))}), listed({Value(0.12), Value((y_122416 - 0.19))}), listed({Value(0.1), Value((y_122416 - 0.1))}), listed({Value((-0.1)), Value((y_122416 - 0.16))})}), TX(4995), G.INK22_6594, Value(0.003)}; invoke(t300045, NM(124), SITE(202506), t300046, uint32_t(4)); }); });
(void)f6784(p_122413, TX(5016), Value(0.62), Value((y_122416 + 0.24)), Value(0.64), 1.0, ({ Obj* t300047 = object(2); copyInto(t300047, get(G.CUFF_6647, NM(2213), SITE(202507))); t300047->put(NM(370), Value((-1.0))); Value{t300047}; }));
(void)({ const Value t300048 = p_122413; ({ const Value t300049[] = {Value(0.415), Value(((num(get(q3_122415, NM(542), SITE(202508))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4332), G.INK22_6594, Value(0.002), Value(0.001)}; invoke(t300048, NM(61), SITE(202509), t300049, uint32_t(8)); }); });
(void)({ const Value t300050[] = {p_122413, t_122414, Value(0.9), get(q3_122415, NM(542), SITE(202510)), Value(26.0)}; call(G.drops2_6616, undefined, t300050, uint32_t(5)); });
return undefined;
}
// tinnear 191604
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122543 = c[0]; 
return ({ const Value t300375[] = {Value(0.7), Value(0.0), Value(function(w23178, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1120), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12054), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23179, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300375, uint32_t(4)); });
}
// back 192521
Value w23343(const Call& c) { Globals& G = *now_; (void)c;     Value p_123079 = c[0]; Value w_123080 = c[1]; Value h4_123081 = c[2]; Value o_123082 = c[3]; 
(void)({ const Value t301839[] = {p_123079, w_123080, Value(1.0), Value(1.35), TX(18781), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6707, undefined, t301839, uint32_t(8)); });
(void)({ const Value t301840[] = {p_123079, w_123080, Value(0.6), Value(0.8), TX(18782), Value(32.0), Value(6.0)}; call(G.ridge8_6707, undefined, t301840, uint32_t(7)); });
(void)({ const Value t301841 = p_123079; ({ const Value t301842[] = {Value((-0.1)), Value(0.4), add(w_123080, Value(0.2)), Value(0.46), TX(18783), Value(0.0)}; invoke(t301841, NM(61), SITE(203874), t301842, uint32_t(6)); }); });
{ double i_123083 = 0.0;
for (; (i_123083 < 26.0); (i_123083 = (i_123083 + 1.0))) {
(void)({ const Value t301844 = p_123079; ({ const Value t301845[] = {Value((num(({ const Value t301846[] = {Value(33.0), Value(i_123083)}; call(G.hash_268, undefined, t301846, uint32_t(2)); })) * num(w_123080))), Value((0.46 + (0.36 * num(({ const Value t301847[] = {Value(34.0), Value(i_123083)}; call(G.hash_268, undefined, t301847, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_123083, 3.0)) ? TX(18784) : TX(18785)), Value(0.0)}; invoke(t301844, NM(549), SITE(203875), t301845, uint32_t(6)); }); });
} }
for (Walk t301848(listed({listed({Value((num(w_123080) * 0.44)), Value(1.1)}), listed({Value((num(w_123080) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t301848.next();) { const Value t301849 = listOf(t301848.now()); Value a2_123084 = element(t301849, 0.0); Value s2_123085 = element(t301849, 1.0);
{
(void)({ const Value t301850 = p_123079; ({ const Value t301851[] = {listed({listed({a2_123084, Value(0.55)}), listed({add(a2_123084, Value((0.05 * num(s2_123085)))), Value((0.55 + (0.6 * num(s2_123085))))}), listed({Value((num(a2_123084) - (0.2 * num(s2_123085)))), Value((0.55 + (0.98 * num(s2_123085))))})}), TX(16870), Value((0.05 * num(s2_123085)))}; invoke(t301850, NM(570), SITE(203876), t301851, uint32_t(3)); }); });
(void)({ const Value t301852 = p_123079; ({ const Value t301853[] = {listed({listed({add(a2_123084, Value((0.05 * num(s2_123085)))), Value((0.55 + (0.6 * num(s2_123085))))}), listed({add(a2_123084, Value((0.3 * num(s2_123085)))), Value((0.55 + (0.98 * num(s2_123085))))})}), TX(16870), Value((0.045 * num(s2_123085)))}; invoke(t301852, NM(117), SITE(203877), t301853, uint32_t(3)); }); });
for (Walk t301854(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t301854.next();) { const Value t301855 = listOf(t301854.now()); Value x_123086 = element(t301855, 0.0); Value y_123087 = element(t301855, 1.0); Value r4_123088 = element(t301855, 2.0);
(void)({ const Value t301856 = p_123079; ({ const Value t301857[] = {add(a2_123084, Value((num(x_123086) * num(s2_123085)))), Value((0.55 + (num(y_123087) * num(s2_123085)))), Value((num(r4_123088) * num(s2_123085))), Value((0.13 * num(s2_123085))), TX(18786), Value(0.0)}; invoke(t301856, NM(549), SITE(203878), t301857, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 193439
Value w23508(const Call& c) { (void)c;   const Value c2_123477 = c.fn->held_()[0];  Value x_123483 = c[0]; 
return Value(({ Value t303046 = get(x_123483, NM(80), SITE(204720)); equal(t303046, get(c2_123477, NM(695), SITE(204721))); }));
}
// constructor 193863
Value w23673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t304318 = c[0]; if (t304318.undef()) t304318 = ({ const Value t304319[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19155)}; construct(G.ShopVoice_6319, t304319, uint32_t(3)); }); Value v_123840 = t304318; 
(void)({ const Value t304320 = v_123840; set(self, NM(296), t304320, SITE(206068)); t304320; });
(void)({ const Value t304321 = Value(function(w23674, "", 0, {}, 2)); set(self, NM(123), t304321, SITE(206069)); t304321; });
(void)({ const double t304322 = 0.0; set(self, NM(639), Value(t304322), SITE(206070)); t304322; });
(void)({ const Value t304323 = TX(2); set(self, NM(2252), t304323, SITE(206071)); t304323; });
return self;
}
// bestKey 194051
Value w23701(const Call& c) { Globals& G = *now_; (void)c;     Value i_123893 = c[0]; Value t304455 = c[1]; if (t304455.undef()) t304455 = element(({ const Value t304456[] = {i_123893}; call(G.listsOf_5674, undefined, t304456, uint32_t(1)); }), 0.0); Value list5_123894 = t304455; 
Value m3_123895 = lengthOf(({ const Value t304457[] = {get(G.S43_6782, NM(702), SITE(206190)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t304457, uint32_t(2)); }), SITE(206191));
return ({ Value t304461 = ({ Value t304460 = ({ Value t304458 = add(list5_123894, i_123893); add(t304458, (equal(get(G.S43_6782, NM(1454), SITE(206193)), Value(2.0)) ? TX(2) : add(TX(2883), get(G.S43_6782, NM(1454), SITE(206192))))); }); add(t304460, ((equal(get(G.S43_6782, NM(702), SITE(206195)), Value(2.0)) && !truthy(m3_123895)) ? TX(2) : ({ Value t304459 = add(TX(19157), get(G.S43_6782, NM(702), SITE(206194))); add(t304459, (truthy(m3_123895) ? TX(249) : TX(2))); }))); }); add(t304461, call(G.under12_6786, undefined, nullptr, uint32_t(0))); });
}
// rules 195981
Value w23962(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124226 = ({ const Value t306048[] = {get(G.S43_6782, NM(702), SITE(207696)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t306048, uint32_t(2)); }); Value fr_124227 = get(({ Value t306049 = G.LEVELS3_4796; element(t306049, get(G.S43_6782, NM(702), SITE(207697))); }), NM(735), SITE(207698));
return glue({TX(19409), (truthy(get(G.S43_6782, NM(680), SITE(207699))) ? TX(6815) : TX(2)), TX(5142), ({ const Value t306050[] = {get(G.S43_6782, NM(702), SITE(207700)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.levelName_4798, undefined, t306050, uint32_t(2)); }), TX(3038), (truthy(lengthOf(m3_124226, SITE(207701))) ? TX(19410) : TX(19411)), TX(2803), ({ const Value t306051 = Value(function(w23963, "", 1, {}, 2)); ({ const Value t306052[] = {({ const Value t306053 = G.GROUPS_4794; ({ const Value t306054[] = {Value(function(w23964, "", 1, {fr_124227, m3_124226}, 2))}; invoke(t306053, NM(16), SITE(207702), t306054, uint32_t(1)); }); })}; call(t306051, undefined, t306052, uint32_t(1)); }); })});
}
// function 196007
Value w23974(const Call& c) { (void)c;     Value k_124247 = c[0]; 
return element(k_124247, 1.0);
}
// footer 196177
Value w24051(const Call& c) { Globals& G = *now_; (void)c;     Value k_124339 = c[0]; 
return (truthy(({ const bool t306569 = (equal(k_124339, TX(4719)) || equal(k_124339, TX(5092))); t306569 ? Value(t306569) : ({ const Value t306568 = get(G.S43_6782, NM(680), SITE(208140)); !truthy(t306568) ? t306568 : element(G.INRACE_7020, k_124339); }); })) ? TX(2) : glue({TX(19697), k_124339, TX(14228), (truthy(({ const Value t306565 = G.isStd_7081; const Value t306566 = element(t306565, k_124339); call(t306566, t306565, nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5142), (equal(k_124339, TX(5127)) ? add(TX(19698), get(({ Value t306567 = G.LEVELS3_4796; element(t306567, get(G.S43_6782, NM(702), SITE(208138))); }), NM(91), SITE(208139))) : TX(19699)), TX(5145)}));
}
// on 197285
Value w24213(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7170, NM(220), SITE(208932));
}
// function 197347
Value w24253(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307594 = G.tour_7099; ({ const Value t307595[] = {TX(1396), Value(0.0)}; invoke(t307594, NM(761), SITE(208965), t307595, uint32_t(2)); }); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w112, "traffic.js:152 function"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f411, "form.js:11 line3"},
{(const void*)f480, "germanykit.js:7 col"}, {(const void*)w480, "germanykit.js:7 col"},
{(const void*)w556, "germanyview.js:122 function"},
{(const void*)f566, "germanydom.js:22 cathedral"},
{(const void*)w650, "germanyland.js:154 function"},
{(const void*)w690, "road.js:124 function"},
{(const void*)w706, "road.js:143 function"},
{(const void*)f734, "road.js:168 set8"},
{(const void*)w738, "road.js:172 function"},
{(const void*)f877, "roadcars.js:173 limb4"},
{(const void*)f895, "roadsolid.js:19 follow2"},
{(const void*)f1154, "nature.js:20 tame"}, {(const void*)w1154, "nature.js:20 tame"},
{(const void*)f1179, "roadyard.js:36 hits"},
{(const void*)w1217, "stationroom.js:99 function"},
{(const void*)w1218, "stationroom.js:100 function"},
{(const void*)f1226, "stationkinds.js:141 band7"},
{(const void*)g1494, "stationlocal.js:141 function"}, {(const void*)w1494, "stationlocal.js:141 function"},
{(const void*)w1500, "stationlocal.js:148 n"},
{(const void*)w1642, "stationwild.js:56 function"},
{(const void*)g1774, "stationmoonrest.js:17 function"}, {(const void*)w1774, "stationmoonrest.js:17 function"},
{(const void*)w1810, "stationmoonrest.js:41 function"},
{(const void*)g1830, "stationplays.js:46 bought"}, {(const void*)w1830, "stationplays.js:46 bought"},
{(const void*)g1891, "stationmoon.js:33 function"}, {(const void*)w1891, "stationmoon.js:33 function"},
{(const void*)f1967, "roadposts.js:10 lit8"},
{(const void*)w2125, "groundwork.js:25 function"},
{(const void*)w2160, "roadpaint.js:50 function"},
{(const void*)f2169, "roadpaint.js:62 holes2"},
{(const void*)w2215, "roadpaint.js:87 function"},
{(const void*)f2220, "roadpaint.js:89 zw"}, {(const void*)w2220, "roadpaint.js:89 zw"},
{(const void*)f2291, "roadview.js:277 edge9"},
{(const void*)f2347, "roadview.js:452 bushes"},
{(const void*)f2393, "roadview.js:524 shrubs"},
{(const void*)w2444, "roadview.js:611 function"},
{(const void*)f2506, "roadview.js:747 high4"},
{(const void*)f2525, "roadview.js:780 draw5"}, {(const void*)w2525, "roadview.js:780 draw5"},
{(const void*)w2539, "roadview.js:810 function"},
{(const void*)f2636, "roadview.js:308 lamped"},
{(const void*)w2748, "alpsvillage.js:35 function"},
{(const void*)w2800, "nevadaview.js:116 function"},
{(const void*)w2836, "nevadaview.js:327 Y"},
{(const void*)w2847, "nevadaland.js:45 function"},
{(const void*)w2864, "nevadaland.js:66 function"},
{(const void*)f3098, "asiaview.js:103 at19"},
{(const void*)w3193, "asiaplaces.js:69 function"},
{(const void*)w3211, "asiaplaces.js:115 function"},
{(const void*)f3267, "africaplaces.js:112 clayhouse"}, {(const void*)w3267, "africaplaces.js:112 clayhouse"},
{(const void*)f3292, "floridaview.js:90 ok2"},
{(const void*)w3345, "floridaplaces.js:63 function"},
{(const void*)f3390, "moonlock.js:32 airLevel"},
{(const void*)w3396, "moonlock.js:42 has"},
{(const void*)w3424, "moontown.js:143 put"},
{(const void*)w3431, "moontown.js:149 function"},
{(const void*)w3522, "mooncity.js:128 function"},
{(const void*)f3594, "mooncity.js:212 Y"},
{(const void*)w3618, "mooncity.js:247 PY"},
{(const void*)f3677, "moonlockview.js:95 kerb"},
{(const void*)f3738, "dreamview.js:89 Hs"},
{(const void*)w3749, "dreamview.js:131 function"},
{(const void*)w3758, "dreamview.js:174 function"},
{(const void*)f3938, "japantowns.js:19 pagoda"},
{(const void*)w4017, "japanroad.js:16 function"},
{(const void*)w4061, "coarse.js:49 function"},
{(const void*)w4082, "coarse.js:91 function"},
{(const void*)w4397, "borewall.js:9 function"},
{(const void*)f4436, "fans.js:34 P15"},
{(const void*)f4454, "sites.js:312 joint3"},
{(const void*)f4458, "sites.js:315 g"},
{(const void*)f4551, "stop.js:40 canopy4"},
{(const void*)w4625, "form3.js:143 roof6"},
{(const void*)w4630, "form3.js:146 function"},
{(const void*)f4844, "meet.js:61 disc2"},
{(const void*)f4861, "meet.js:77 board7"}, {(const void*)w4861, "meet.js:77 board7"},
{(const void*)f4943, "tokyo.js:31 deck3"},
{(const void*)f5207, "solid.js:114 at20"},
{(const void*)f5247, "solid.js:147 pic4"}, {(const void*)w5247, "solid.js:147 pic4"},
{(const void*)w5251, "solid.js:151 function"},
{(const void*)f5270, "out.js:76 at19"},
{(const void*)f5429, "rival.js:22 untilStop"},
{(const void*)w5551, "builder.js:25 function"},
{(const void*)w5559, "builder.js:31 function"},
{(const void*)f5712, "careerroad.js:18 u"},
{(const void*)f5741, "careerroad.js:48 drop4"},
{(const void*)w5866, "career.js:656 run7"},
{(const void*)f5927, "career.js:830 close"},
{(const void*)w5930, "career.js:843 function"},
{(const void*)w5932, "career.js:845 function"},
{(const void*)f5943, "career.js:869 endWeek"},
{(const void*)w5957, "career.js:892 function"},
{(const void*)w5984, "career.js:930 function"},
{(const void*)w6103, "shopmarta.js:19 function"},
{(const void*)w6140, "shopunder.js:39 function"},
{(const void*)f6165, "shopollie.js:64 hang3"},
{(const void*)w6169, "shopollie.js:66 function"},
{(const void*)w6423, "shopshed.js:201 function"},
{(const void*)w6431, "shopshed.js:216 at"},
{(const void*)w6601, "shopacts.js:76 function"},
{(const void*)w6714, "shopdeal.js:115 function"},
{(const void*)w6728, "shopbig.js:24 at"},
{(const void*)w6791, "storyart.js:153 function"},
{(const void*)w6874, "main.js:528 function"},
{(const void*)w6977, "draw.js:43 function"},
{(const void*)w6986, "draw.js:74 firm"},
{(const void*)w6997, "draw.js:105 label"},
{(const void*)w7019, "draw.js:177 nook"},
{(const void*)w7070, "draw.js:252 worry"},
{(const void*)w7083, "draw.js:256 function"},
{(const void*)w7084, "draw.js:257 at"},
{(const void*)w7118, "draw.js:307 function"},
{(const void*)w7144, "draw.js:363 Y"},
{(const void*)f7161, "dials2.js:12 mph"},
{(const void*)w7224, "dials2.js:164 back"},
{(const void*)w7283, "dials2.js:321 back"},
{(const void*)w7367, "dials.js:38 hear"},
{(const void*)w7426, "dials.js:137 function"},
{(const void*)w7501, "dials.js:300 back"},
{(const void*)w7544, "dials.js:383 live"},
{(const void*)w7738, "clocks.js:215 function"},
{(const void*)w7742, "clocks.js:220 tank"},
{(const void*)w7845, "report.js:47 function"},
{(const void*)w7859, "ready.js:17 say"},
{(const void*)w7921, "motion.js:75 pace"},
{(const void*)w7923, "motion.js:77 smear"},
{(const void*)w7971, "paint.js:84 function"},
{(const void*)w7980, "paint.js:97 paintOf"},
{(const void*)w8010, "loads.js:28 top"},
{(const void*)f8034, "threewheel.js:13 p"},
{(const void*)w8039, "threewheel.js:21 roof"},
{(const void*)w8061, "threewheel.js:49 function"},
{(const void*)w8121, "traffic.js:106 nose"},
{(const void*)w8151, "traffic.js:173 back"},
{(const void*)w8184, "traffic.js:237 function"},
{(const void*)w8203, "traffic.js:269 function"},
{(const void*)w8375, "traffic.js:575 first"},
{(const void*)w8485, "eight.js:224 rear"},
{(const void*)w8544, "carforms.js:378 formsOf"},
{(const void*)w8610, "dusk.js:32 function"},
{(const void*)w8631, "carpipes.js:18 function"},
{(const void*)w8676, "carart.js:1495 tailAt"},
{(const void*)w8733, "young.js:52 rear"},
{(const void*)w8859, "street.js:16 mirror"},
{(const void*)w8944, "icons.js:102 bonnet"},
{(const void*)w8971, "icons.js:431 dash"},
{(const void*)w8993, "icons.js:685 front"},
{(const void*)w9159, "hoods.js:46 draw"},
{(const void*)w9161, "hoods.js:49 draw"},
{(const void*)w9166, "hoods.js:57 draw"},
{(const void*)w9228, "room.js:26 d"},
{(const void*)w9308, "eight.js:75 function"},
{(const void*)w9343, "cars2.js:21 door"},
{(const void*)w9357, "blades.js:27 at3"},
{(const void*)w9432, "form.js:42 stroke"},
{(const void*)w9445, "form.js:46 fillRect"},
{(const void*)w9463, "townside.js:30 function"},
{(const void*)w9588, "germanyview.js:5 function"},
{(const void*)w9608, "germanyview.js:71 frisian"},
{(const void*)w9727, "germanydom.js:105 species"},
{(const void*)w9907, "alpsview.js:107 land_"},
{(const void*)w9975, "germanysights.js:39 settlement"},
{(const void*)w9992, "germanysights.js:79 abbey"},
{(const void*)w10136, "germanyregions.js:7 warm"},
{(const void*)w10199, "germanylittles.js:78 adcolumn"},
{(const void*)w10217, "germanylittles.js:103 function"},
{(const void*)w10240, "europe.js:34 species"},
{(const void*)w10249, "bends.js:8 feelOf"},
{(const void*)w10339, "roadcars.js:80 skis"},
{(const void*)w10561, "roadhand.js:50 y"},
{(const void*)w10587, "roadhand.js:115 nerve"},
{(const void*)w10838, "roadage.js:148 bite"},
{(const void*)w10891, "figure.js:29 sneeze"},
{(const void*)w11167, "moonsuit.js:18 hx2"},
{(const void*)w11214, "stationkinds.js:27 store"},
{(const void*)w11219, "stationkinds.js:51 passhotel"},
{(const void*)w11341, "stationlocal.js:20 stall"},
{(const void*)w11520, "stationlife.js:72 me"},
{(const void*)w11525, "stationlife.js:76 q2"},
{(const void*)w11557, "stationlife.js:110 loop"},
{(const void*)w11608, "stationlife.js:177 function"},
{(const void*)w11629, "stationlife.js:201 function"},
{(const void*)w11730, "stationlife.js:267 frisbee"},
{(const void*)w11747, "roadsky.js:71 hang"},
{(const void*)w11832, "shopthings.js:1 fires"},
{(const void*)w11949, "clouds.js:125 function"},
{(const void*)w11963, "clouds.js:171 onto"},
{(const void*)w12075, "wild.js:83 at19"},
{(const void*)w12135, "weatherview.js:64 herd"},
{(const void*)w12149, "weatherview.js:89 function"},
{(const void*)w12177, "weatherview.js:159 drops"},
{(const void*)w12226, "shopthings.js:85 clutch"},
{(const void*)w12268, "shopthings.js:126 function"},
{(const void*)w12286, "shopthings.js:139 lamp3"},
{(const void*)w12334, "shopwrecks.js:107 key"},
{(const void*)w12368, "cropforms.js:15 function"},
{(const void*)w12436, "light.js:32 sunFor"},
{(const void*)w12444, "light.js:147 lampAt"},
{(const void*)w12573, "alpssights.js:42 watercastle"},
{(const void*)w12599, "alpssights.js:80 function"},
{(const void*)w12744, "alpsregions.js:41 function"},
{(const void*)f12799, "alpslittles.js:77 disc2"},
{(const void*)w12861, "nevadaview.js:30 trunk2"},
{(const void*)w12897, "nevadaview.js:162 function"},
{(const void*)w12928, "nevadaview.js:233 function"},
{(const void*)w12972, "nevadaview.js:284 hitcher"},
{(const void*)w12974, "nevadaview.js:286 mailboxes"},
{(const void*)w13004, "nevadaview.js:351 function"},
{(const void*)w13080, "nevadaland.js:181 function"},
{(const void*)w13150, "nevadasights.js:22 fighter"},
{(const void*)w13229, "nevadasights.js:110 oldlodge"},
{(const void*)w13234, "nevadasights.js:114 function"},
{(const void*)w13317, "nevadalittles.js:44 lowjets"},
{(const void*)w13369, "nevadalittles.js:112 muledeer"},
{(const void*)w13409, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13443, "nevadacity.js:11 bulbs"},
{(const void*)f13468, "nevadacity.js:65 at19"},
{(const void*)w13712, "africaview.js:14 ripple"},
{(const void*)w13741, "africaview.js:39 function"},
{(const void*)w13923, "asiaview.js:33 set7"},
{(const void*)w13928, "asiaview.js:37 bloom"},
{(const void*)w13933, "asiaview.js:43 areca"},
{(const void*)w14108, "asiaplaces.js:14 oilpalm"},
{(const void*)w14196, "asiaplaces.js:231 berrystall"},
{(const void*)w14212, "asiaplaces.js:248 noviceride"},
{(const void*)w14220, "africaplaces.js:7 flip2"},
{(const void*)w14228, "africaplaces.js:17 ridge4"},
{(const void*)w14256, "africaplaces.js:134 function"},
{(const void*)w14339, "africaplaces.js:233 function"},
{(const void*)w14418, "asiabazaar.js:14 soup"},
{(const void*)w14463, "asiabazaar.js:57 function"},
{(const void*)f14630, "floridaview.js:198 g"},
{(const void*)w14637, "floridaview.js:210 rocketpark"},
{(const void*)w14703, "floridaview.js:281 cattle"},
{(const void*)w14732, "floridaplaces.js:7 dark3"},
{(const void*)w14756, "floridaplaces.js:42 levOf"},
{(const void*)w14808, "floridaplaces.js:194 function"},
{(const void*)w14838, "floridaplaces.js:218 function"},
{(const void*)w14911, "floridaplaces.js:300 S16"},
{(const void*)w14919, "floridacity.js:9 function"},
{(const void*)w14924, "floridacity.js:25 small7"},
{(const void*)w15016, "moonlock.js:20 lockAt"},
{(const void*)w15136, "moontown.js:51 bed"},
{(const void*)w15165, "moontown.js:82 orchard"},
{(const void*)w15214, "mooncity.js:15 ground"},
{(const void*)w15255, "mooncity.js:134 spot3"},
{(const void*)w15292, "moonlockview.js:16 base5"},
{(const void*)w15302, "moonlockview.js:27 racks"},
{(const void*)w15374, "moonstation.js:52 function"},
{(const void*)w15436, "dreamview.js:120 relay"},
{(const void*)w15485, "dream.js:69 function"},
{(const void*)w15491, "japankit.js:11 span4"},
{(const void*)w15518, "japankit.js:45 lit6"},
{(const void*)w15601, "japantokyo.js:87 mirror8"},
{(const void*)w15690, "japanplaces.js:42 sawmill"},
{(const void*)w15725, "japanplaces.js:77 zengarden"},
{(const void*)w15737, "japanplaces.js:93 boat3"},
{(const void*)w15744, "japanplaces.js:101 foxes"},
{(const void*)w15885, "japancars.js:6 add9"},
{(const void*)w15901, "japanview.js:7 function"},
{(const void*)w15968, "track.js:24 walk"},
{(const void*)w16062, "bridges.js:5 dim5"},
{(const void*)w16066, "bridges.js:36 winds"},
{(const void*)w16107, "shuto.js:4 function"},
{(const void*)w16115, "roofs.js:17 pane8"},
{(const void*)f16197, "rails.js:30 W9"},
{(const void*)f16209, "rails.js:62 place9"},
{(const void*)w16247, "sites.js:22 at"},
{(const void*)w16308, "sites.js:108 tea"},
{(const void*)w16314, "sites.js:116 palm"},
{(const void*)w16427, "stop.js:10 tar4"},
{(const void*)w16491, "moon.js:23 function"},
{(const void*)w16713, "moon.js:187 far"},
{(const void*)f16745, "moon.js:235 plate6"},
{(const void*)w16834, "lineup.js:8 word3"},
{(const void*)w16835, "lineup.js:25 call"},
{(const void*)w16993, "scene.js:164 whole"},
{(const void*)w16996, "scene.js:168 f3"},
{(const void*)f17302, "sky.js:74 up6"},
{(const void*)w17315, "pen.js:25 f"},
{(const void*)w17444, "maker.js:33 function"},
{(const void*)w17508, "herd.js:42 function"},
{(const void*)w17593, "sunmap.js:25 function"},
{(const void*)w17688, "view.js:9 peek"},
{(const void*)w17744, "view.js:82 function"},
{(const void*)w17745, "view.js:82 function"},
{(const void*)w17774, "view.js:140 gleam"},
{(const void*)w17800, "view.js:200 shade"},
{(const void*)w17863, "glass.js:15 add"},
{(const void*)w17886, "glass.js:92 function"},
{(const void*)w17914, "scene.js:15 clamp19"},
{(const void*)w17916, "scene.js:15 ease10"},
{(const void*)w17933, "scene.js:129 waveBoth"},
{(const void*)w17970, "scene.js:250 stroll"},
{(const void*)w17998, "scene.js:331 settles"},
{(const void*)w18023, "scene.js:405 fetchCap"},
{(const void*)w18052, "scene.js:568 wreck"},
{(const void*)f18062, "scene.js:603 T6"}, {(const void*)w18062, "scene.js:603 T6"},
{(const void*)f18067, "scene.js:609 T6"},
{(const void*)w18152, "ride.js:25 set8"},
{(const void*)w18179, "ride.js:80 function"},
{(const void*)w18217, "strip.js:92 above"},
{(const void*)w18219, "strip.js:94 frame"},
{(const void*)w18326, "garage.js:81 function"},
{(const void*)w18531, "evening.js:117 show"},
{(const void*)w18561, "crowd.js:140 function"},
{(const void*)w18571, "crowd.js:173 smoke"},
{(const void*)w18617, "crowd.js:264 function"},
{(const void*)w18621, "crowd.js:270 function"},
{(const void*)w18630, "crowd.js:285 function"},
{(const void*)w18677, "surroundlife.js:41 function"},
{(const void*)w18709, "surroundlife.js:75 function"},
{(const void*)w18728, "surroundlife.js:95 function"},
{(const void*)w19059, "surround.js:241 function"},
{(const void*)w19067, "surround.js:250 clock"},
{(const void*)w19112, "station.js:62 function"},
{(const void*)w19213, "radio.js:29 set"},
{(const void*)w19355, "stage.js:28 step"},
{(const void*)f19378, "stage.js:83 foot8"}, {(const void*)w19378, "stage.js:83 foot8"},
{(const void*)w19429, "venue.js:36 roofed"},
{(const void*)f19459, "venue.js:76 white2"},
{(const void*)w19554, "board.js:38 turn6"},
{(const void*)w19626, "roadaid.js:87 constructor"},
{(const void*)f19687, "reins.js:55 steel"},
{(const void*)w19729, "tour.js:26 function"},
{(const void*)w19816, "tour.js:229 strip6"},
{(const void*)w19851, "tour.js:290 function"},
{(const void*)w19887, "jpg.js:20 function"},
{(const void*)w19988, "pad.js:59 function"},
{(const void*)w20013, "rumble.js:38 send"},
{(const void*)w20026, "others.js:19 apart"},
{(const void*)w20032, "fed.js:7 near12"},
{(const void*)w20099, "story.js:24 signed"},
{(const void*)w20126, "story.js:80 then"},
{(const void*)w20150, "story.js:122 act"},
{(const void*)w20178, "story.js:174 ask"},
{(const void*)w20242, "story.js:281 none"},
{(const void*)w20247, "story.js:291 then"},
{(const void*)w20278, "story.js:346 ask"},
{(const void*)w20290, "story.js:363 none"},
{(const void*)w20292, "story.js:366 tease"},
{(const void*)w20375, "story.js:514 function"},
{(const void*)w20577, "career.js:487 text"},
{(const void*)w20610, "career.js:497 title"},
{(const void*)w20633, "career.js:503 function"},
{(const void*)w20687, "career.js:564 function"},
{(const void*)w20752, "career.js:643 price"},
{(const void*)w20813, "career.js:913 function"},
{(const void*)w20826, "career.js:950 briefing"},
{(const void*)w20958, "career.js:1052 function"},
{(const void*)w20984, "career.js:1073 annul"},
{(const void*)w20987, "career.js:1074 thing"},
{(const void*)w20995, "career.js:1075 heard"},
{(const void*)w21072, "shoprudy.js:1 planks"},
{(const void*)w21156, "shopmarta.js:35 function"},
{(const void*)w21366, "shopollie.js:181 function"},
{(const void*)w21450, "shopdrive.js:27 function"},
{(const void*)w21488, "shophome.js:12 has9"},
{(const void*)w21533, "shophome.js:90 function"},
{(const void*)w21595, "shophome.js:137 at"},
{(const void*)w21937, "shopvoice.js:64 turn"},
{(const void*)w22080, "shop.js:106 function"},
{(const void*)w22089, "shop.js:112 function"},
{(const void*)w22197, "shopdeal.js:107 play"},
{(const void*)w22353, "firstplaces.js:161 over"},
{(const void*)w22468, "firstevening.js:186 function"},
{(const void*)w22482, "tin.js:16 function"},
{(const void*)w22830, "storyart.js:23 cloud"},
{(const void*)w22987, "storyart.js:131 tint"},
{(const void*)w22996, "storyart.js:133 linenight"},
{(const void*)w23121, "storyart.js:196 function"},
{(const void*)w23136, "storyart.js:201 live"},
{(const void*)w23177, "storyart.js:215 tinnear"},
{(const void*)w23343, "roadcards.js:38 back"},
{(const void*)w23508, "careerview.js:122 function"},
{(const void*)w23673, "storyvoice.js:15 constructor"},
{(const void*)w23701, "main.js:42 bestKey"},
{(const void*)w23962, "main.js:422 rules"},
{(const void*)w23974, "main.js:427 function"},
{(const void*)w24051, "main.js:475 footer"},
{(const void*)w24213, "main.js:631 on"},
{(const void*)w24253, "main.js:635 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
